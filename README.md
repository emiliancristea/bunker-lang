# BunkerLang

BunkerLang is an experimental, self-hosted systems language. Its compiler, `bkrc`, can emit C for a host compiler or write Linux x86-64 executables directly. On Linux x86-64 the compiler can rebuild itself through either path.

**Contract verification is still in development.** The compiler accepts some attributes and checks a subset of ownership rules. It cannot certify program behavior. See the [soundness ledger](docs/SOUNDNESS_LEDGER.md) and [threat model](docs/THREAT_MODEL.md) before relying on its diagnostics.

## Try it

On Linux or macOS with a C compiler, run these commands from the repository root.

```sh
bash bootstrap/build.sh
./bkrc check tests/01_basic_math.bkr
./bkrc run tests/01_basic_math.bkr
```

On Windows with Visual Studio C++ Build Tools, use PowerShell.

```powershell
.\bootstrap\build.bat
.\bkrc.exe check tests\01_basic_math.bkr
.\bkrc.exe run tests\01_basic_math.bkr
```

The example adds 10 and 32. The program prints `Result: 42` through the driver and exits with code `42`. A shell that treats nonzero exit codes as errors will report that value.

```bunker
kernel Math {
    fn add(x: i32, y: i32) -> i32 {
        return x + y;
    }

    fn main() -> i32 {
        return add(10, 32);
    }
}
```

## Build and inspect

| Command | Result |
| --- | --- |
| `bkrc check file.bkr` | Check syntax, names, types and supported semantic rules |
| `bkrc parse file.bkr --ast-json` | Print the syntax tree as JSON |
| `bkrc compile file.bkr -o file.c` | Write C source with compiler reports |
| `bkrc build file.bkr -o app` | Invoke the host C compiler to build a program. Use `app.exe` on Windows |
| `bkrc native file.bkr -o app` | Write a Linux x86-64 ELF executable |
| `bkrc run file.bkr --native` | Build and run on Linux x86-64 without a C compiler |
| `bkrc self-host-check self-host` | Check the eight compiler entry files |

Use `BKR_CC` or `CC` for the host compiler executable and `BKR_RUNTIME_DIR` for the directory containing `runtime.h`. The C seed is checked as strict C11 on Linux. Some programs still generate GNU expressions that MSVC rejects.

## Reproduce the results

The Linux runner reads [expected return values](tests/expected_results.txt) and lists every known failure. A new failure or a known failure that starts passing requires investigation. Windows uses the same fixtures plus 14 separate driver and diagnostic checks.

```sh
# Linux, C path
bash bootstrap/build.sh
./bkrc run tools/test_runner.bkr

# Linux x86-64, no C compiler used for the native bootstrap or suite
CC=/bin/false BKR_CC=/bin/false bash bootstrap/build-native.sh ./bkrc-native
BKRC=./bkrc-native BKR_TEST_RUN_FLAGS=--native BKR_TEST_ONLY_RUN=1 \
  BKR_TEST_KNOWN_FAILURES=tests/native_known_failures.txt \
  ./bkrc-native run --native tools/test_runner.bkr
```

```powershell
# Windows
.\run_tests.ps1 -CCompiler cl.exe
.\run_tests.ps1 -CCompiler clang
```

| Platform and backend | Passing fixtures | Known failures |
| --- | ---: | ---: |
| Linux x86-64, C with GCC | 258 / 309 | [51](tests/known_failures.txt) |
| Linux x86-64, native execution only | 177 / 207 | [30](tests/native_known_failures.txt) |
| Windows x64, C with Clang | 258 / 309 | [51](tests/known_failures.txt) |
| Windows x64, C with MSVC | 223 / 309 | [51 shared](tests/known_failures.txt) + [35 additional](tests/windows_msvc_failures.txt) |

The Linux C total includes 173 programs with the expected exit code, 81 rejected inputs and 4 check-only successes. Rejection alone does not establish the reason. Both transfer fixtures currently fail during parsing, before a contract could be checked. The native suite covers only the 207 executable fixtures.

## Where to look

- [Compiler and runtime](overview.md) and [bootstrap instructions](bootstrap/README.md)
- [Development guide](CONTRIBUTING.md) and [CI workflow](.github/workflows/ci.yml)
- [Current limits](docs/SOUNDNESS_LEDGER.md), [roadmap](ROADMAP.md) and [verification design](docs/ISG_LEAD_ARCHITECTURE.md)
- [Change history](CHANGELOG.md)

## License

Available under [Apache-2.0](LICENSE-APACHE) or [MIT](LICENSE-MIT), at your option. See [LICENSE](LICENSE).
