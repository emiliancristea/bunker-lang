# Contributing to BunkerLang

Start with the [build and test commands](README.md). Run from the repository root. Keep changes to the compiler, generated seeds, fixtures and documentation consistent.

## Tests

- Add a small `tests/*.bkr` fixture. For programs, record the expected process result in [tests/expected_results.txt](tests/expected_results.txt).
- Name an invalid input `*_BAD.bkr` and check the intended diagnostic under a neutral filename. An unrelated syntax error can otherwise make a rejection look successful.
- Investigate every change to a failure list. Remove an entry when its test starts passing. Never add a new failure just to make CI green.
- On Windows, use `.\run_tests.ps1 -CompilerPath .\bkrc.exe -CCompiler cl.exe` and repeat with `clang`. Omitting `-CompilerPath` builds a new compiler. `-StrictAll` treats known failures as failures too.
- Report the test population and backend. Keep the 14 Windows CLI checks separate from the 309 language fixtures.

## Refreshing the compiler seeds

Use a clean Linux x86-64 checkout. Build the current compiler from the checked-in C seed before replacing it. The commands below stage the new artifacts in a temporary directory. Review their differences before committing.

```sh
set -eu
out=$(mktemp -d)
bash bootstrap/build.sh "$out/previous"
"$out/previous" compile self-host/bkrc.bkr -o "$out/stage1.c"
cc -std=c11 -O2 -Ibootstrap "$out/stage1.c" -o "$out/stage1"
"$out/stage1" compile self-host/bkrc.bkr -o "$out/stage2.c"
cc -std=c11 -O2 -Ibootstrap "$out/stage2.c" -o "$out/stage2"
"$out/stage2" compile self-host/bkrc.bkr -o "$out/stage3.c"
cmp "$out/stage1.c" "$out/stage2.c"
cmp "$out/stage2.c" "$out/stage3.c"
cc -std=c11 -pedantic-errors -fsyntax-only -Ibootstrap "$out/stage2.c"
"$out/stage2" native self-host/bkrc.bkr -o "$out/native"
"$out/native" native self-host/bkrc.bkr -o "$out/rebuilt"
cmp "$out/native" "$out/rebuilt"
cmp self-host/runtime.h bootstrap/runtime.h
cp "$out/stage1.c" bootstrap/bkrc-stage1.c
cp "$out/stage2.c" bootstrap/bkrc-stage2.c
install -m 755 "$out/native" bootstrap/bkrc-linux-x86_64
(cd bootstrap && sha256sum bkrc-stage1.c bkrc-stage2.c runtime.h > SHA256SUMS)
(cd bootstrap && sha256sum bkrc-linux-x86_64 > SHA256SUMS.native)
```

Run both suites again from the refreshed seeds. The [CI workflow](.github/workflows/ci.yml) also checks the compiler module boundaries. Changes to the C runtime must update both header copies.

## Review

Explain the behavior, limitations and commands used to test the change. Update the [soundness ledger](docs/SOUNDNESS_LEDGER.md) and [threat model](docs/THREAT_MODEL.md) when a guarantee changes. Keep local settings, absolute workstation paths and session details out of the repository.

Contributions follow the [project license](LICENSE).
