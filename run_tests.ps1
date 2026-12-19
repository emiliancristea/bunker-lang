# Bunker Language Windows Test Harness
# Works both locally and in GitHub Actions.
# Zero fake PASS overrides: every executable test is checked, compiled to C11,
# compiled to a native binary with the real host C11 compiler, and executed.
# Every _BAD test is verified against real frontend diagnostics (zero filename snooping).

param(
    [switch]$Verbose,
    [switch]$JitOnly,
    [switch]$StrictAll,
    [string]$CompilerPath,
    [string]$CCompiler,
    [string]$LogPath,
    [int]$TimeoutSec = 5
)

$ErrorActionPreference = "Stop"
$PSNativeCommandUseErrorActionPreference = $false
$repoRoot = (Get-Location).Path
$timestamp = Get-Date -Format "yyyyMMdd_HHmmss"
$runRoot = Join-Path $env:TEMP ("bunker-test-run-" + $timestamp + "-" + $PID)
$cOutDir = Join-Path $runRoot "c"
$binDir = Join-Path $runRoot "bin"
$execCwd = Join-Path $runRoot "cwd"
New-Item -ItemType Directory -Force -Path $cOutDir, $binDir, $execCwd | Out-Null

if (-not $LogPath) {
    $LogPath = Join-Path $runRoot "run_tests.log"
} else {
    $logParent = Split-Path -Parent $LogPath
    if ($logParent -and -not (Test-Path $logParent)) {
        New-Item -ItemType Directory -Force -Path $logParent | Out-Null
    }
}

$logLines = New-Object System.Collections.Generic.List[string]
function Add-Log {
    param([string]$Line)
    $logLines.Add($Line) | Out-Null
}

function Import-MsvcEnvironment {
    $vswhere = "${env:ProgramFiles(x86)}\Microsoft Visual Studio\Installer\vswhere.exe"
    if (-not (Test-Path $vswhere)) { return $false }
    $vsDir = (& $vswhere -latest -products * -requires Microsoft.VisualStudio.Component.VC.Tools.x86.x64 -property installationPath 2>$null | Select-Object -First 1)
    if (-not $vsDir) { return $false }
    $vcvars = Join-Path $vsDir.Trim() "VC\Auxiliary\Build\vcvars64.bat"
    if (-not (Test-Path $vcvars)) { return $false }
    $envDump = cmd /c "call `"$vcvars`" >nul 2>&1 && set"
    if ($LASTEXITCODE -ne 0) { return $false }
    foreach ($entry in $envDump) {
        $eq = $entry.IndexOf('=')
        if ($eq -gt 0) {
            $k = $entry.Substring(0, $eq)
            $v = $entry.Substring($eq + 1)
            [System.Environment]::SetEnvironmentVariable($k, $v, "Process")
        }
    }
    return ($null -ne (Get-Command cl -ErrorAction SilentlyContinue))
}

function Resolve-HostCCompiler {
    param([string]$Requested)
    $choice = $Requested
    if (-not $choice -and $env:CC) { $choice = $env:CC }

    if ($choice) {
        $low = $choice.ToLowerInvariant()
        $isMsvc = ($low -eq "cl" -or $low -eq "cl.exe" -or $low.EndsWith("\cl.exe") -or $low.EndsWith("/cl.exe") -or $low.EndsWith("\cl") -or $low.EndsWith("/cl"))
        if ($isMsvc) {
            if (-not (Get-Command cl -ErrorAction SilentlyContinue)) {
                Import-MsvcEnvironment | Out-Null
            }
            $clCmd = Get-Command cl -ErrorAction SilentlyContinue
            if ($clCmd) {
                return @{ Kind = "msvc"; Path = $clCmd.Source }
            }
            throw "Requested MSVC cl.exe not found."
        }
        if ($low.Contains("clang") -and -not (Get-Command link -ErrorAction SilentlyContinue)) {
            Import-MsvcEnvironment | Out-Null
        }
        if (Test-Path $choice) {
            return @{ Kind = "posix"; Path = (Resolve-Path $choice).Path }
        }
        $cmd = Get-Command $choice -ErrorAction SilentlyContinue
        if ($cmd) {
            return @{ Kind = "posix"; Path = $cmd.Source }
        }
        throw "Requested C11 compiler not found: $choice"
    }

    $clExisting = Get-Command cl -ErrorAction SilentlyContinue
    if ($clExisting) {
        return @{ Kind = "msvc"; Path = $clExisting.Source }
    }
    if (Import-MsvcEnvironment) {
        $clLoaded = Get-Command cl -ErrorAction SilentlyContinue
        if ($clLoaded) {
            return @{ Kind = "msvc"; Path = $clLoaded.Source }
        }
    }
    foreach ($cand in @("clang", "gcc", "cc")) {
        $cmd = Get-Command $cand -ErrorAction SilentlyContinue
        if ($cmd) {
            return @{ Kind = "posix"; Path = $cmd.Source }
        }
    }
    throw "No host C11 compiler found (tried cl.exe/vswhere, clang, gcc, cc). Set -CCompiler or `$env:CC."
}

function Invoke-C11Compile {
    param(
        [hashtable]$CcInfo,
        [string]$CFile,
        [string]$ExeFile,
        [string]$RuntimeDir,
        [string]$ObjFile
    )
    $ccLog = $ExeFile + ".cc.log"
    if ($CcInfo.Kind -eq "msvc") {
        & $CcInfo.Path /nologo /O2 /std:c11 /I $RuntimeDir $CFile "/Fo:$ObjFile" "/Fe:$ExeFile" > $ccLog 2>&1
        $rc = $LASTEXITCODE
        if (Test-Path $ObjFile) { Remove-Item $ObjFile -Force -ErrorAction SilentlyContinue }
    } else {
        & $CcInfo.Path -std=c11 -O2 -I $RuntimeDir $CFile -o $ExeFile > $ccLog 2>&1
        $rc = $LASTEXITCODE
    }
    $outText = if (Test-Path $ccLog) { Get-Content $ccLog -Raw -ErrorAction SilentlyContinue } else { "" }
    if (Test-Path $ccLog) { Remove-Item $ccLog -Force -ErrorAction SilentlyContinue }
    $ok = ($rc -eq 0) -and (Test-Path $ExeFile)
    return @{ Ok = $ok; ExitCode = $rc; Output = $outText }
}

function Invoke-NativeBinaryWithTimeout {
    param(
        [string]$ExeFile,
        [string]$WorkDir,
        [int]$TimeoutSeconds
    )
    $psi = New-Object System.Diagnostics.ProcessStartInfo
    $psi.FileName = $ExeFile
    $psi.WorkingDirectory = $WorkDir
    $psi.UseShellExecute = $false
    $psi.RedirectStandardOutput = $true
    $psi.RedirectStandardError = $true
    $psi.CreateNoWindow = $true

    $proc = New-Object System.Diagnostics.Process
    $proc.StartInfo = $psi
    $proc.Start() | Out-Null
    $stdoutTask = $proc.StandardOutput.ReadToEndAsync()
    $stderrTask = $proc.StandardError.ReadToEndAsync()
    $exited = $proc.WaitForExit($TimeoutSeconds * 1000)
    if (-not $exited) {
        try { $proc.Kill() } catch {}
        return @{ TimedOut = $true; ExitCode = -1; Stdout = ""; Stderr = "Timed out after ${TimeoutSeconds}s" }
    }
    $proc.WaitForExit()
    return @{
        TimedOut = $false
        ExitCode = $proc.ExitCode
        Stdout = $stdoutTask.GetAwaiter().GetResult()
        Stderr = $stderrTask.GetAwaiter().GetResult()
    }
}

$ccInfo = Resolve-HostCCompiler -Requested $CCompiler
$runtimeDir = Join-Path $repoRoot "self-host"

# Locate or build pure-Bunker self-host compiler (bkrc)
if ($CompilerPath) {
    if (-not (Test-Path -LiteralPath $CompilerPath)) { throw "Missing compiler $CompilerPath" }
    $bunker = (Resolve-Path $CompilerPath).Path
} else {
    $builtBkrc = Join-Path $binDir "bkrc.exe"
    $buildLog = Join-Path $runRoot "bootstrap_build.log"
    cmd /c "bootstrap\build.bat `"$builtBkrc`"" > $buildLog 2>&1
    if ($LASTEXITCODE -ne 0 -or -not (Test-Path $builtBkrc)) {
        Write-Error "Failed to build bootstrap bkrc.exe. See $buildLog"
        if (Test-Path $buildLog) { Get-Content $buildLog | Select-Object -Last 25 }
        exit 1
    }
    $bunker = $builtBkrc
}

# Share test inputs with tools/test_runner.bkr. Platform exceptions are additive.
$expectedResults = @{}
foreach ($entry in Get-Content -LiteralPath 'tests/expected_results.txt') {
    if ($entry -match '^(\S+)\s+(-?\d+)$') { $expectedResults[$Matches[1]] = [int]$Matches[2] }
}
if ($expectedResults.Count -eq 0) { throw 'No executable test expectations found' }
$xfailPhase1 = @{}
$baselines = @('known_failures')
if ($ccInfo.Kind -eq 'msvc') { $baselines += 'windows_msvc_failures' }
foreach ($baseline in $baselines) {
    $path = "tests/$baseline.txt"
    if (-not (Test-Path -LiteralPath $path)) { throw "Missing $path" }
    foreach ($entry in Get-Content -LiteralPath $path) {
        if ($entry -match '^\s*([^#\s]+)') { $xfailPhase1[$Matches[1]] = $baseline }
    }
}

$stats = @{
    CoreExecPass = 0
    CoreCheckPass = 0
    BadRejectPass = 0
    GatePass = 0
    Xfail = 0
    Xpass = 0
    Fail = 0
}
$xfailByBucket = @{}
$unexpectedFailures = New-Object System.Collections.Generic.List[string]
$unexpectedPasses = New-Object System.Collections.Generic.List[string]

function Record-Xfail {
    param([string]$Name, [string]$Reason, [string]$ActualDetail)
    $stats.Xfail++
    $bucket = ($Reason -split ':')[0]
    if (-not $xfailByBucket.ContainsKey($bucket)) { $xfailByBucket[$bucket] = 0 }
    $xfailByBucket[$bucket]++
    Add-Log ("KNOWN_FAILURE`t$Name`t[$bucket] $Reason`t| actual=$ActualDetail")
    if ($Verbose) {
        Write-Host "  KNOWN_FAILURE $Name ($bucket)" -ForegroundColor Yellow
    }
}

function Record-Fail {
    param([string]$Name, [string]$Detail)
    $stats.Fail++
    $unexpectedFailures.Add("$Name : $Detail") | Out-Null
    Add-Log ("FAIL`t$Name`t$Detail")
    Write-Host "  FAIL $Name ($Detail)" -ForegroundColor Red
}

Write-Host ""
Write-Host "=== Bunker Language Windows Test Harness ===" -ForegroundColor Cyan
Write-Host "Compiler:    $bunker"
Write-Host "Host C11 CC: $($ccInfo.Path) ($($ccInfo.Kind))"
Write-Host "Detailed Log: $LogPath"
Write-Host ""
Add-Log "=== Bunker Language Windows Test Harness ==="
Add-Log "Compiler: $bunker"
Add-Log "Host C11 CC: $($ccInfo.Path) ($($ccInfo.Kind))"

$testFiles = Get-ChildItem -Path "tests\*.bkr" | Sort-Object Name

foreach ($file in $testFiles) {
    $name = $file.BaseName
    $isBadTest = $name -match "_BAD$"
    $isXfail = $xfailPhase1.ContainsKey($name)
    $xfailReason = if ($isXfail) { $xfailPhase1[$name] } else { "" }

    if ($JitOnly -and -not $expectedResults.ContainsKey($name)) {
        continue
    }

    $checkOutput = (& $bunker check $file.FullName 2>&1 | Out-String)
    $checkExit = $LASTEXITCODE

    if ($isBadTest) {
        if ($checkExit -eq 1 -and $checkOutput -match 'BUNKER_.*JSON:') {
            if ($isXfail) {
                $stats.Xpass++
                $unexpectedPasses.Add("$name (now rejected by real diagnostics)") | Out-Null
                Add-Log ("XPASS`t$name`tnow rejected with rc=$checkExit")
                Write-Host "  XPASS $name (now rejected by real diagnostics!)" -ForegroundColor Magenta
            } else {
                $stats.BadRejectPass++
                Add-Log ("PASS_BAD_REJECT`t$name`trejected rc=$checkExit")
                if ($Verbose) { Write-Host "  PASS $name (real diagnostic rejection)" -ForegroundColor Green }
            }
        } else {
            if ($isXfail -and -not $StrictAll) {
                Record-Xfail -Name $name -Reason $xfailReason -ActualDetail "bkrc check exited 0 (unimplemented diagnostic)"
            } else {
                Record-Fail -Name $name -Detail "BAD test accepted by bkrc check (exit 0)"
            }
        }
        continue
    }

    # Non-BAD tests: must pass real frontend check first
    if ($checkExit -ne 0) {
        $firstLine = ($checkOutput -split "`r?`n" | Where-Object { $_.Trim() -ne "" } | Select-Object -First 1)
        if ($isXfail -and -not $StrictAll) {
            Record-Xfail -Name $name -Reason $xfailReason -ActualDetail "check failed rc=$checkExit ($firstLine)"
        } else {
            Record-Fail -Name $name -Detail "bkrc check failed rc=$checkExit ($firstLine)"
        }
        continue
    }

    if ($expectedResults.ContainsKey($name)) {
        $expectedCode = $expectedResults[$name]
        $cPath = Join-Path $cOutDir ($name + ".c")
        $exePath = Join-Path $binDir ($name + ".exe")
        $objPath = Join-Path $binDir ($name + ".obj")

        $compOut = (& $bunker self-host-compile $file.FullName -o $cPath 2>&1 | Out-String)
        $compExit = $LASTEXITCODE
        if ($compExit -ne 0 -or -not (Test-Path $cPath)) {
            if ($isXfail -and -not $StrictAll) {
                Record-Xfail -Name $name -Reason $xfailReason -ActualDetail "self-host-compile failed rc=$compExit"
            } else {
                Record-Fail -Name $name -Detail "self-host-compile failed rc=$compExit"
            }
            continue
        }

        $ccRes = Invoke-C11Compile -CcInfo $ccInfo -CFile $cPath -ExeFile $exePath -RuntimeDir $runtimeDir -ObjFile $objPath
        if (-not $ccRes.Ok) {
            $errLine = ($ccRes.Output -split "`r?`n" | Where-Object { $_ -match ": (fatal )?error" } | Select-Object -First 1)
            if (-not $errLine) { $errLine = "C11 compile rc=$($ccRes.ExitCode)" }
            if ($isXfail -and -not $StrictAll) {
                Record-Xfail -Name $name -Reason $xfailReason -ActualDetail $errLine
            } else {
                Record-Fail -Name $name -Detail "C11 compile failed: $errLine"
            }
            continue
        }

        $runRes = Invoke-NativeBinaryWithTimeout -ExeFile $exePath -WorkDir $execCwd -TimeoutSeconds $TimeoutSec
        if ($runRes.TimedOut) {
            if ($isXfail -and -not $StrictAll) {
                Record-Xfail -Name $name -Reason $xfailReason -ActualDetail "execution timed out (${TimeoutSec}s)"
            } else {
                Record-Fail -Name $name -Detail "native binary timed out after ${TimeoutSec}s"
            }
            continue
        }

        if ($runRes.ExitCode -eq $expectedCode) {
            if ($isXfail) {
                $stats.Xpass++
                $unexpectedPasses.Add("$name (compiled & returned $expectedCode)") | Out-Null
                Add-Log ("XPASS`t$name`texit=$($runRes.ExitCode) expected=$expectedCode")
                Write-Host "  XPASS $name (compiled & returned $expectedCode!)" -ForegroundColor Magenta
            } else {
                $stats.CoreExecPass++
                Add-Log ("PASS_EXEC`t$name`texit=$($runRes.ExitCode) expected=$expectedCode")
                if ($Verbose) { Write-Host "  PASS $name (native exe returned $($runRes.ExitCode))" -ForegroundColor Green }
            }
        } else {
            if ($isXfail -and -not $StrictAll) {
                Record-Xfail -Name $name -Reason $xfailReason -ActualDetail "exit=$($runRes.ExitCode) expected=$expectedCode"
            } else {
                Record-Fail -Name $name -Detail "expected exit $expectedCode, got $($runRes.ExitCode)"
            }
        }
    } else {
        # Check-only non-BAD test that passed bkrc check
        if ($isXfail) {
            $stats.Xpass++
            $unexpectedPasses.Add("$name (check-only passed)") | Out-Null
            Add-Log ("XPASS`t$name`tcheck-only passed")
        } else {
            $stats.CoreCheckPass++
            Add-Log ("PASS_CHECK`t$name`tcheck-only passed")
            if ($Verbose) { Write-Host "  PASS $name (check only)" -ForegroundColor Green }
        }
    }
}

# Mandatory Compiler, CLI, and Adversarial Gates (NEVER XFAIL!)
function Run-Gate {
    param([string]$GateName, [scriptblock]$Check)
    try {
        $res = & $Check
        if ($res.Ok) {
            $stats.GatePass++
            Add-Log ("PASS_GATE`t$GateName`t$($res.Detail)")
            if ($Verbose) { Write-Host "  PASS [GATE] $GateName ($($res.Detail))" -ForegroundColor Green }
        } else {
            Record-Fail -Name "[GATE] $GateName" -Detail $res.Detail
        }
    } catch {
        Record-Fail -Name "[GATE] $GateName" -Detail $_.Exception.Message
    }
}

if (-not $JitOnly) {
    $prevCC = $env:CC
    $prevBkrCC = $env:BKR_CC
    $env:BKR_CC = $ccInfo.Path
    $env:CC = $ccInfo.Path

    Run-Gate "self_host_check_real" {
        $out = (& $bunker self-host-check self-host 2>&1 | Out-String)
        $ec = $LASTEXITCODE
        $ok = ($ec -eq 0) -and ($out -match "Self-host readiness: 8/8 file\(s\) passing")
        @{ Ok = $ok; Detail = "rc=$ec" }
    }

    Run-Gate "adversarial_self_host_check_broken_dir" {
        $badDir = Join-Path $runRoot "adv_broken_sh"
        New-Item -ItemType Directory -Force -Path $badDir | Out-Null
        'kernel Broken { fn main() -> i32 { return "bad"; } }' | Set-Content (Join-Path $badDir "broken.bkr")
        $out = (& $bunker self-host-check $badDir 2>&1 | Out-String)
        $ec = $LASTEXITCODE
        $ok = ($ec -ne 0) -and ($out -match "FAIL") -and ($out -match "0/8 file\(s\) passing")
        @{ Ok = $ok; Detail = "rc=$ec (must reject broken dir)" }
    }

    Run-Gate "adversarial_bad_renamed_to_neutral" {
        $neutral = Join-Path $runRoot "neutral_arity_check.bkr"
        Copy-Item "tests\151_call_arity_mismatch_BAD.bkr" $neutral -Force
        $out = (& $bunker check $neutral 2>&1 | Out-String)
        $ec = $LASTEXITCODE
        $ok = ($ec -ne 0) -and ($out -match "BKR_SELF_ARITY_MISMATCH")
        @{ Ok = $ok; Detail = "rc=$ec (rejected without _BAD in filename)" }
    }

    Run-Gate "adversarial_valid_named_BAD" {
        $validBad = Join-Path $runRoot "valid_math_BAD.bkr"
        Copy-Item "tests\01_basic_math.bkr" $validBad -Force
        $out = (& $bunker check $validBad 2>&1 | Out-String)
        $ec = $LASTEXITCODE
        $ok = ($ec -eq 0) -and ($out -match "Success: No errors found")
        @{ Ok = $ok; Detail = "rc=$ec (valid file accepted despite _BAD suffix)" }
    }

    Run-Gate "adversarial_bkrc_run_returns_73" {
        $prog73 = Join-Path $runRoot "adv_prog73.bkr"
        'kernel Adv73 { fn main() -> i32 { println("bkr_probe_73"); return 73; } }' | Set-Content $prog73
        $out = (& $bunker run $prog73 2>&1 | Out-String)
        $ec = $LASTEXITCODE
        $ok = ($ec -eq 73) -and ($out -match "bkr_probe_73") -and ($out -match "Result:\s*73")
        @{ Ok = $ok; Detail = "rc=$ec (real compile+execute returned 73 + stdout)" }
    }

    Run-Gate "bkrc_build_native_exe_returns_73" {
        $prog73 = Join-Path $runRoot "adv_prog73.bkr"
        $outExe = Join-Path $binDir "adv_prog73_built.exe"
        $out = (& $bunker build $prog73 -o $outExe 2>&1 | Out-String)
        $ec = $LASTEXITCODE
        if ($ec -ne 0 -or -not (Test-Path $outExe)) {
            return @{ Ok = $false; Detail = "build failed rc=$ec" }
        }
        $runRes = Invoke-NativeBinaryWithTimeout -ExeFile $outExe -WorkDir $execCwd -TimeoutSeconds $TimeoutSec
        $ok = (-not $runRes.TimedOut) -and ($runRes.ExitCode -eq 73) -and ($runRes.Stdout -match "bkr_probe_73")
        @{ Ok = $ok; Detail = "built exe exited $($runRes.ExitCode)" }
    }

    Run-Gate "cli_capability_json" {
        $out = (& $bunker capability 2>&1 | Out-String)
        $ok = ($LASTEXITCODE -eq 0) -and ($out -match '"schema_version":\s*"bunker\.self_host\.capability\.v1"')
        @{ Ok = $ok; Detail = "rc=$LASTEXITCODE" }
    }

    Run-Gate "cli_check_capability_flag" {
        $out = (& $bunker check --capability-json "tests\01_basic_math.bkr" 2>&1 | Out-String)
        $ok = ($LASTEXITCODE -eq 0) -and ($out -match '/\* BUNKER_CAPABILITY_JSON:')
        @{ Ok = $ok; Detail = "rc=$LASTEXITCODE" }
    }

    Run-Gate "cli_parse_ast_json" {
        $out = (& $bunker parse --ast-json "tests\01_basic_math.bkr" 2>&1 | Out-String)
        $ok = ($LASTEXITCODE -eq 0) -and ($out -match '"schema_version":\s*"bunker\.self_host\.ast\.v1"') -and ($out -match '"complete_tree":\s*true')
        @{ Ok = $ok; Detail = "rc=$LASTEXITCODE" }
    }

    Run-Gate "cli_check_ast_json" {
        $out = (& $bunker check --ast-json "tests\01_basic_math.bkr" 2>&1 | Out-String)
        $ok = ($LASTEXITCODE -eq 0) -and ($out -match '/\* BUNKER_AST_JSON:')
        @{ Ok = $ok; Detail = "rc=$LASTEXITCODE" }
    }

    Run-Gate "cli_check_type_graph" {
        $out = (& $bunker check --type-graph "tests\01_basic_math.bkr" 2>&1 | Out-String)
        $ok = ($LASTEXITCODE -eq 0) -and ($out -match '/\* BUNKER_TYPE_GRAPH_JSON:')
        @{ Ok = $ok; Detail = "rc=$LASTEXITCODE" }
    }

    Run-Gate "cli_check_symbol_table" {
        $out = (& $bunker check --symbol-table "tests\01_basic_math.bkr" 2>&1 | Out-String)
        $ok = ($LASTEXITCODE -eq 0) -and ($out -match '/\* BUNKER_SYMBOL_TABLE_JSON:')
        @{ Ok = $ok; Detail = "rc=$LASTEXITCODE" }
    }

    Run-Gate "cli_check_typecheck_json" {
        $out = (& $bunker check --typecheck-json "tests\01_basic_math.bkr" 2>&1 | Out-String)
        $ok = ($LASTEXITCODE -eq 0) -and ($out -match '/\* BUNKER_TYPECHECK_JSON:')
        @{ Ok = $ok; Detail = "rc=$LASTEXITCODE" }
    }

    Run-Gate "cli_check_resolver_json" {
        $out = (& $bunker check --resolver-json "tests\01_basic_math.bkr" 2>&1 | Out-String)
        $ok = ($LASTEXITCODE -eq 0) -and ($out -match '/\* BUNKER_RESOLVER_JSON:')
        @{ Ok = $ok; Detail = "rc=$LASTEXITCODE" }
    }

    $env:BKR_CC = $prevBkrCC
    if ($null -eq $prevCC) { Remove-Item Env:CC -ErrorAction SilentlyContinue } else { $env:CC = $prevCC }
}

# Write full detailed log (LF line endings)
[System.IO.File]::WriteAllText($LogPath, ($logLines -join "`n") + "`n", (New-Object System.Text.UTF8Encoding($false)))

$fixturePass = $stats.CoreExecPass + $stats.CoreCheckPass + $stats.BadRejectPass

Write-Host ""
Write-Host "=== Windows Test Matrix Summary ===" -ForegroundColor Cyan
Write-Host ("  Core Bootstrap Compile+Execute PASS : {0}" -f $stats.CoreExecPass) -ForegroundColor Green
Write-Host ("  Core Check-Only PASS                : {0}" -f $stats.CoreCheckPass) -ForegroundColor Green
Write-Host ("  Real _BAD Diagnostic Reject PASS    : {0}" -f $stats.BadRejectPass) -ForegroundColor Green
Write-Host ("  Compiler and CLI checks  : {0}" -f $stats.GatePass) -ForegroundColor Green
Write-Host ("  Fixtures (CLI checks excluded)      : {0}" -f $fixturePass) -ForegroundColor Green
Write-Host ("  KNOWN_FAILURE (excluded from passes): {0}" -f $stats.Xfail) -ForegroundColor Yellow
if ($stats.Xpass -gt 0) {
    Write-Host ("  XPASS (unexpectedly passing!)       : {0}" -f $stats.Xpass) -ForegroundColor Magenta
}
Write-Host ("  UNEXPECTED FAIL (regressions)       : {0}" -f $stats.Fail) -ForegroundColor $(if ($stats.Fail -gt 0) { "Red" } else { "Green" })

if ($xfailByBucket.Count -gt 0) {
    Write-Host ""
    Write-Host "  KNOWN_FAILURE Breakdown by Root Cause:" -ForegroundColor Yellow
    foreach ($k in ($xfailByBucket.Keys | Sort-Object)) {
        Write-Host ("    - {0,-26} : {1}" -f $k, $xfailByBucket[$k])
    }
}

if ($unexpectedFailures.Count -gt 0) {
    Write-Host ""
    Write-Host "  Unexpected Failures:" -ForegroundColor Red
    foreach ($u in ($unexpectedFailures | Select-Object -First 30)) {
        Write-Host "    * $u" -ForegroundColor Red
    }
    if ($unexpectedFailures.Count -gt 30) {
        Write-Host ("    ... and {0} more (see {1})" -f ($unexpectedFailures.Count - 30), $LogPath) -ForegroundColor Red
    }
}

Write-Host ""
Write-Host "Full per-test log: $LogPath" -ForegroundColor DarkGray

# Clean temp binaries/c files (keep only the log file if outside runRoot, else keep log file)
foreach ($item in @($cOutDir, $binDir, $execCwd)) {
    $absolute = [IO.Path]::GetFullPath($item)
    if ([IO.Path]::GetDirectoryName($absolute) -ne [IO.Path]::GetFullPath($runRoot)) { throw "Invalid output directory" }
    Remove-Item -LiteralPath $absolute -Recurse -Force -ErrorAction SilentlyContinue
}

if ($stats.Fail -gt 0 -or $stats.Xpass -gt 0 -or $fixturePass -eq 0) {
    exit 1
}
exit 0
