---
name: Bug report
about: Report a compiler, runtime, soundness, or test-harness issue
title: '[BUG] '
labels: bug
assignees: ''
---

## Summary
A concise description of the bug.

- [ ] This is a soundness, type-safety, memory-safety, or verification-bypass bug (see `docs/SOUNDNESS_LEDGER.md` and `docs/THREAT_MODEL.md`).

## To Reproduce
1. Build `bkrc` (`bootstrap\build.bat` on Windows or `bash bootstrap/build.sh` on POSIX).
2. Create a minimal `.bkr` reproducer (please use a neutral filename, not `*_BAD.bkr`).
3. Run command:
   ```bash
   ./bkrc check repro.bkr
   # or: ./bkrc compile repro.bkr -o repro.c
   # or: ./bkrc run repro.bkr
   ```

## Minimal Reproducer
```bunker
// Minimal .bkr source
```

## Expected Behavior
What you expected `bkrc` (or the compiled binary / certificate checker) to do.

## Actual Behavior
What actually happened, including exit code and full stdout/stderr output:
```text
Paste full diagnostic / compiler / runtime output here
```

## Environment
- OS: [e.g., Windows 11 x64, Ubuntu 24.04 x64, macOS 15 arm64]
- Host C11 compiler: [e.g., MSVC 19.44, Clang 19, GCC 14]
- Git commit (`git rev-parse --short HEAD`):
- `bootstrap/bkrc-stage1.c` SHA-256 (if modified):

## Additional Context
Add any generated C excerpt, minimal failing counterexample, or related issue links.
