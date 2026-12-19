## Summary

- Describe what changed and why.

## Checks

- [ ] Built `bkrc` locally via `bootstrap\build.bat` or `bash bootstrap/build.sh`.
- [ ] Ran the Linux suite with `tools/test_runner.bkr` or `.\run_tests.ps1` locally with **0 unexpected failures** (and tested both MSVC and Clang where codegen/runtime changed).
- [ ] Added or updated real `.bkr` fixtures (positive native execution tests and/or neutral-filename negative tests; zero stubbed/toy simulations).
- [ ] If compiler sources in `self-host/` changed and bootstrap seeds were refreshed, verified byte-identical `Stage1 == Stage2 == Stage3` SHA-256 fixpoint and updated `bootstrap/SHA256SUMS`.
- [ ] Updated `docs/SOUNDNESS_LEDGER.md`, `docs/THREAT_MODEL.md`, `ROADMAP.md`, or `CHANGELOG.md` if soundness, TCB, CLI behavior, or milestone status changed.
- [ ] Confirmed pure UNIX LF (`\n`) line endings, zero local filesystem paths, and dual-license compliance (`Apache-2.0 OR MIT`).
