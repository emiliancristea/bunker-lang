# BunkerLang roadmap

The [current test matrix](README.md) is the baseline. This roadmap describes work still needed before the language can claim formal verification. The [design proposal](docs/ISG_LEAD_ARCHITECTURE.md) gives details of the intended interfaces and proof rules.

## Current compiler

The C and Linux x86-64 backends both compile the compiler. CI checks the C stages, a native build without a C compiler and agreement between the two paths. The Windows suite also exercises command behavior. Its 14 additional checks are counted separately.

The compiler supports multiple kernels, visibility checks, import-cycle diagnostics, labeled loops, Unicode escapes, block-scoped deferred statements and a subset of compile-time evaluation. Attribute parsing exists, but the transfer fixtures still fail before verification.

## Next engineering work

- Preserve the existing value semantics for ordinary struct parameters while the explicit borrowing design is evaluated. Cases 252, 253, 256, 262, 301 and 302 assume caller-visible mutation. Changing all parameters to references would be a language change.
- Retain the current module visibility rules while resolving tests 190 and 202. Review both the fixture and the specification before changing the expected outcome.
- Investigate untyped integer arrays crossing an `[i32; N]` parameter on the C path, incomplete move checking at calls, slice syntax, collection iteration and generics.
- Check every negative fixture against its intended diagnostic. Keep known failures visible until there is a reproducer and a regression test for the underlying defect.

## Phase 1: Exact Systems Types, Second-Class Borrowing, Scoped Regions, `BKR-MIR` & Strict C11 Runtime v2 (Planned)

**Goal:** Close every bootstrap frontend, type-system, memory-model, and C11 codegen soundness gap (`SL-001`, `SL-002`, `SL-003`, `SL-005`, `SL-006`, `SL-007`, `SL-008`, `SL-009`).

### Phase 1A — Frontend, O(1) Interner & Frozen Surface Tokens
- [ ] Replace O(N) linear string interning in `lexer.bkr` with an O(1) hash-table interner.
- [ ] Freeze `TokenKind`, `NodeKind`, and `TypeKind` ID ranges (`constants.bkr`) for fixed-width signed/unsigned primitives (`i8`..`i128`, `u8`..`u128`, `isize`, `usize`, `f32`, `f64`, `char`), `#` / `@` attributes, contracts (`spec`, `ghost`, `proof`, `forall`, `exists`, `old`, `invariant`, `decreases`), memory/region keywords (`view`, `own`, `borrow`, `region`, `copy`), and `secret`/`declassify`.
- [ ] Parse contract attributes (`#[verified]`, `#[requires(...)]`, `#[ensures(...)]`, `#[no_alloc]`, `#[max_stack(N)]`), generics `<T, const N: usize>`, and refinement/slice/region types.
- [ ] Add compile-time pattern/constant shadowing rejection (`BKR_E_PAT_CONST_SHADOW`) so match patterns can never silently bind a wildcard over an in-scope constant or variant.
- [ ] Split `report_support.bkr` helpers so verbose JSON report dumps stay bounded/flag-gated while semantic passes run unconditionally.

### Phase 1B — Sound Typechecker, Second-Class Lexical Borrows, Scoped Regions & `BKR-MIR`
- [ ] Decouple `resolver.bkr` and `typecheck.bkr` from `ast_report_full_walk` so semantic resolution and typechecking **always** execute on any file size — proving `bkrc` typechecks 100% of its own `2,710-name compiler source (`SL-001`).
- [ ] Delete permissive `TYPE_UNKNOWN` acceptance and implicit `Vec`/`HashMap`/`Option`/`Result` <-> `i64` handle unification (`SL-002`).
- [ ] Implement two-universe ownership (`Copy` vs. affine `Move` + optional `#[must_consume]` linear types), Hylo/Austral second-class lexical borrows (`view`/`mut`/`own`, zero `'a` lifetime annotations, O(N) exclusivity check), and Cyclone lexical-depth `region r { ... }` escape analysis (`SL-003`).
- [ ] Implement `BKR-MIR` typed, monomorphized, alias-free SSA/CFG core IR, Flux-style Tier 1 quantifier-free liquid refinement inference, and `bkrc check --show-spec` for transparent contract auditing.
- [ ] Reject all ownership/borrow/region `_BAD` tests under neutral filenames.

### Phase 1C — Strict CompCert-Clean ISO C11 Codegen & `runtime.h` ABI v2
- [ ] Upgrade `runtime.h` to ABI v2: scoped `BkrRegion` allocators (replacing global leaky `g_bkr_arena`), unboxed monomorphized structs/enums/slices/vecs, tagged-struct `Option<T>` (eliminating `(val << 1) | 1` UB), `bkr_checked_*` / `bkr_wrapping_*` arithmetic, trapping `bkr_bounds_check`, and `bkr_ct_*` primitives (`SL-005`, `SL-006`, `SL-007`).
- [ ] Remove `#pragma GCC diagnostic ignored` suppressions from `runtime.h` and eliminate all GNU statement expressions `({ ... })` and range initializers `[0 ... N] = x` from `c_codegen.bkr` (`SL-007`, `SL-008`).
- [ ] Gate: **0 warnings / 0 errors** on MSVC `/std:c11 /W4 /WX`, Clang `-std=c11 -Wall -Wextra -Werror -pedantic`, GCC `-std=c11 -Wall -Wextra -Werror -pedantic`, and CompCert `ccomp` on CompCert-profile modules; all 29 formerly MSVC-XFAIL GNU-stmt-expr tests pass natively on MSVC.

---

## Phase 2: Hybrid SMT Verification, `<3,000`-LOC Certificate Micro-Kernel & Agent-Native Proof UX (Planned)

**Goal:** Wire real formal verification (`SL-004`) with a tiny human-auditable TCB, zero-trust caching, and sub-second agent feedback.

### Phase 2A — Standalone `<3,000`-LOC Proof-Certificate Micro-Kernel (`certcheck/`)
- [ ] Freeze `.bkr.cert` container format (`BKR_CERT_V1`: `magic`, `version`, `mir_sha256`, `vc_sha256`, `axiom_digest`, `trust_count`, 4-rule micro-certificate grammar) in `certcheck/bkr_cert_format.h`.
- [ ] Ship `certcheck/bkr_certcheck.c` + embeddable single-header `certcheck/bkr_certcheck.h` (pure ISO C11, zero external libraries, built-in FIPS 180-4 SHA-256, strictly `< 3,000` LOC combined):
  - Rule 1: `LRAT_RUP` (propositional reverse unit propagation / resolution)
  - Rule 2: `EUF_CONG` (equality & uninterpreted-function congruence)
  - Rule 3: `FARKAS_LIA` (exact arbitrary-precision BigInt/rational Farkas contradiction checking — zero floating point, zero silent 64-bit overflow)
  - Rule 4: `QUANT_INST` (capture-avoiding quantifier instantiation & structural normalization)
  - Fail-closed rejection on `trust_count != 0` or any `trust`/`hole`/unknown opcode.
- [ ] End-to-end verification of real zero-hole `cvc5` / `Bitwuzla` proofs elaborated into `.bkr.cert` with solvers absent from `PATH`, plus 50+/50+ adversarial forged/mutated certificate rejection tests.

### Phase 2B — Atomic VC Generation, Deterministic SMT Portfolio & Zero-Trust Cache
- [ ] Atomic per-obligation VC generator over `BKR-MIR` (`vc.pre.*`, `vc.inv_*`, `vc.bounds.*`, `vc.overflow.*`, `vc.post.*`, `vc.assert.*`) with minimal transitive dependency cone pruning (opaque `spec fn` by default).
- [ ] Deterministic SMT-LIB2 portfolio (`cvc5` primary Alethe, `Bitwuzla` BV/SIMD LRAT, `Z3` counterexample/NIA fallback) governed strictly by deterministic `rlimit` (never wall-clock timeouts) + Mariposa-style `bkrc verify --stability-mutants N`.
- [ ] Untrusted proof elaborator (`cert_elab.bkr`) translating Alethe/LRAT proofs into 4-rule `.bkr.cert` files.
- [ ] Zero-trust content-addressed VC cache (`.bkr-cache/vc/`): cache hits always re-run `bkr_certcheck` in milliseconds rather than trusting a cached pass boolean.
- [ ] `tests/06_verified_transfer.bkr` passes certified (`trust_steps == 0`); `tests/06_verified_transfer_BAD.bkr` fails with a verified concrete counterexample.

### Phase 2C — Agent-Native Proof UX (`bunker.verify.v2` & `bkrc probe`)
- [ ] Emit `bunker.verify.v2` JSON counterexample traces with `BKR-MIR` executable witness classification (`verified_concrete` vs. `spurious_abstract`) and `rlimit` quantifier profiling.
- [ ] Implement `bkrc probe --stdio` JSON-RPC 2.0 daemon (`probe.assert`, `probe.facts`, `probe.reveal_impact`, `probe.suggest_split`) targeting `<200 ms` warm assertion feedback without editing files on disk.
- [ ] Proof-driven check elision in C11 codegen (elide overflow/bounds checks only when the matching VC is proved/certified; report counts via `--emit-elision-report`).

---

## Phase 3: Constant-Time Security, Static Resource Bounds, Verified C-ABI & Deterministic Concurrency (Planned)

**Goal:** Close constant-time, stack-overflow, FFI, and concurrency gaps (`SL-011`).

- [ ] First-class `secret` IFC type qualifier: compile-time ban on secret branches, secret memory indices, and variable-time ops (`/`/`%`); branchless `bkr_ct_select` lowering; DSE-immune `bkr_ct_zeroize` on drop; explicit `declassify(expr, "reason")` audit ledger (`--ct-audit`).
- [ ] Transitive `#[no_alloc]` proof enforcing stack/fixed-region-only execution.
- [ ] Static call-graph `#[max_stack(N)]` (and `#[max_depth(D)]` linked to `#[decreases(m)]` for recursion), certified by `bkr_certcheck` to eliminate the vacuous `SIGTRAP` stack-overflow loophole.
- [ ] `#[export_c]` verified `.h` header generator + checked FFI entry shims (`BkrFfiStatus`) validating non-null pointers, slice bounds, disjointness, and decidable preconditions before entering check-elided verified cores.
- [ ] Region-isolated deterministic concurrency (`Channel<own T>` where `T: Send`, deterministic `BkrScheduler` replay, optional `#[rank(k)]` deadlock ordering) + `std::pool::GenPool<T>`, retiring dead `shell.bkr`/`view.bkr` stubs.

---

## Phase 4: Sail-Backed Multi-ISA Verified SIMD, 3 Flagship Proofs & `BunkerBench` (Planned)

**Goal:** Deliver undeniable end-to-end verified systems artifacts, multi-ISA SIMD throughput, and reproducible AI proof-synthesis benchmarks.

- [ ] **Stage B Sail-Backed Multi-ISA Verified SIMD:** Portable explicit SIMD kernels (`x86-64` AVX2/AVX-512, `ARM64` NEON/SVE, `RISC-V` RVV) validated via Sail formal ISA SMT-LIB2 models + loop-invariant translation validation emitting LRAT/Alethe micro-certs checked by `bkr_certcheck.c` + direct verified machine-code encoding.
- [ ] **Flagship 1 — `bkr-deflate`:** Zero-copy `#[no_alloc]` fixed-region binary codec/compressor with `#[max_stack(8192)]`, roundtrip proof against executable reference spec, targeting `>= 1.0x` vs `libdeflate` on fresh 4 KiB chunks across x86-64 and ARM64.
- [ ] **Flagship 2 — `bkr-crypto-vault`:** Constant-time ChaCha20-Poly1305 + X25519 (RFC 8439 / RFC 7748 vectors + Dudect `|t| < 4.5` + static CT proof) + verified double-entry vault ledger + checked C-ABI FFI shim.
- [ ] **Flagship 3 — `bkr-self-cert`:** Self-verified `certcheck.bkr` (`<= 2,650` LOC, `#[no_alloc]`, `#[max_stack(4096)]`) extracted to CompCert-3.18-clean C11 + full `Stage1 == Stage2 == Stage3` SHA-256 fixpoint of `bkrc` on ABI v2.
- [ ] **`BunkerBench` Public Benchmark:** 250-task suite (`BunkerBench-Core` 100 tasks + `BunkerBench-Systems` 150 tasks incl. 75 no-lemma) with reproducible A/B evaluation (`bkrc probe` + `bunker.verify.v2` vs. batch CLI).
- [ ] **Proof-Carrying Supply-Chain Release:** `bkrc build --certified` emits `<name>.c`, `<name>.h`, checked FFI shim, and `<name>.bkr.cert` verifiable downstream via single-header `bkr_certcheck.h` with zero SMT solvers installed.

---

## Public Launch Readiness Checklist

- [ ] 1-command local bootstrap & full test suite (`bash bootstrap/build.sh` or `bootstrap\build.bat`, `<30 s`, 0 warnings on MSVC `/W4 /WX` & Clang `-Wall -Wextra -Werror -pedantic`).
- [ ] `Stage1 == Stage2 == Stage3` byte-identical SHA-256 fixpoint with 100% self-typechecking enabled (`SL-001` closed).
- [ ] `README.md` verified contract examples compile, verify, emit `.bkr.cert`, pass `bkr_certcheck`, and fail with a concrete counterexample when mutated.
- [ ] Zero stubbed tests; 100% of `_BAD` tests fail under neutral filenames without `_BAD`.
- [ ] `wc -l certcheck/bkr_certcheck.c` + headers strictly `< 3,000` LOC verified in CI + 50+/50+ adversarial forged-certificate rejection suite passes.
- [ ] All 3 Flagship Proofs build, benchmark, and verify reproducibly with exact hardware specs and `trust_steps == 0`.
- [ ] Live `BunkerBench` A/B results published with full scripts and raw logs.
- [ ] [`docs/THREAT_MODEL.md`](docs/THREAT_MODEL.md) and [`docs/SOUNDNESS_LEDGER.md`](docs/SOUNDNESS_LEDGER.md) current and verified against `main`.
