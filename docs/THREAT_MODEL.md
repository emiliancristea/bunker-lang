# BunkerLang threat model

This compiler is experimental. It does not provide certified execution, memory safety, contract proofs, constant-time behavior or static resource guarantees. See [the ledger](SOUNDNESS_LEDGER.md) for individual gaps.

## Current trust boundary

| Component | Assumption |
| --- | --- |
| Source frontend | The parser, resolver, typechecker, semantic pass and compile-time evaluator may reject valid code or accept invalid code. Some large inputs bypass checks. |
| C backend | The generated C, `bootstrap/runtime.h`, C compiler, system libraries and linker are trusted. A strict C11 seed does not imply every generated program is portable C. |
| Linux native backend | The binary seed, `x86_codegen.bkr`, `native_runtime.bkr`, Linux syscall interface and CPU are trusted. The runtime can make system calls directly. |
| Driver and tests | `build`, `run` and the test harness invoke tools or execute code with the caller's permissions. Use an isolated environment for untrusted inputs. Compiler paths and environment variables are trusted inputs. |
| Bootstrap | The manifests detect changed bytes relative to the checked-in hashes. A party able to change both the artifact and the manifest can change both together. |

CI compares two builds of the compiler through different seeds. This can expose drift between build paths. A defect shared by both paths can survive every comparison. The compiler does not issue proof certificates. Successful checking or recognition of an attribute cannot be used as evidence that a postcondition holds.

## Proposed verification boundary

Everything below describes the [design proposal](ISG_LEAD_ARCHITECTURE.md). These defenses are targets for future work.

### 2.2 Target Phase 2–4 Certified TCB (`bkrc build --certified`)

BunkerLang follows an **untrusted-search / tiny-kernel** split: heavyweight inference, SMT solvers, proof elaborators, caches, and AI coding agents are explicitly **OUTSIDE** the TCB.

#### Components Explicitly OUTSIDE the TCB (Untrusted)

| Untrusted Component | Typical Size | Why Bugs Here Cannot Forge a Certified Proof |
|---|---|---|
| **AI Coding Agents / Human Authors** | Unbounded | Cannot bypass `bkr_certcheck.c` or inject unflagged `trust` steps; `bkrc check --show-spec` exposes exact desugared contracts. |
| **Liquid Refinement & Loop-Invariant Inference** | `2–5k LOC | Acts strictly as a hint generator; inferred predicates are checked via certified obligations. |
| **SMT Solvers (`cvc5`, `Z3`, `Bitwuzla`)** | `500k+ LOC C++ each | Never trusted in `--certified` mode. A solver bug that falsely returns `unsat` cannot produce a valid 4-rule micro-certificate without also breaking `bkr_certcheck.c`. |
| **Alethe / LRAT Proof Elaborator (`cert_elab.bkr`)** | `3–6k LOC | Untrusted translator from solver proof format to 4-rule `BKR_CERT_V1`. Any elaboration bug is caught by `bkr_certcheck.c`. |
| **On-Disk Proof Cache (`.bkr-cache/vc/`)** | Disk state | **Zero-trust cache:** certified cache hits ALWAYS re-run `bkr_certcheck` on the cached `.bkr.cert` in milliseconds rather than trusting a stored pass boolean. |
| **Stage B SIMD Heuristic Planners / Optimizers** | Unbounded | Validated block-by-block against `BKR-MIR` via Sail SMT semantics, producing certificates re-checked by `bkr_certcheck.c`. |

#### Components Explicitly INSIDE the TCB (Minimized & Audited)

| # | TCB Component | Target Size / Artifact | Responsibility & Mitigation Against Bugs |
|---:|---|---|---|
| 1 | **Proof-Certificate Micro-Kernel** | **`< 3,000` LOC hard CI gate** (target `<= 2,650` LOC): `certcheck/bkr_certcheck.c` + `bkr_cert_format.h` + `bkr_certcheck.h` | Pure ISO C11, zero external library dependencies, built-in FIPS 180-4 SHA-256, 4 elementary rules (`LRAT_RUP`, `EUF_CONG`, `FARKAS_LIA` exact BigInt/rational arithmetic, `QUANT_INST`), strict `vc_sha256`/`mir_sha256`/`axiom_digest` binding, **fail-closed** on `trust_count != 0` or any `trust`/`hole`/unknown opcode. Compiled 0-warn under MSVC `/W4 /WX`, Clang/GCC `-std=c11 -Wall -Wextra -Werror -pedantic`, and CompCert `ccomp`; tested against 50+ adversarial forged certificates; re-verified in BunkerLang in Phase 4 (`bkr-self-cert`). |
| 2 | **Surface-to-`BKR-MIR` Spec Lowering** | Small 1-to-1 frontend lowering + `bkrc check --show-spec` | Translates surface contracts and code into `BKR-MIR`. Mitigates Rattle's `40 surface-to-MIR miscompilation class by rejecting Rust-like implicit coercions/macros, banning pattern/const shadowing (`BKR_E_PAT_CONST_SHADOW`), and printing exact fully-qualified desugared contracts via `--show-spec` for human/CI review. |
| 3 | **`BKR-MIR` Semantics, VC Generator & Axiom Set** | `vc_gen.bkr` + pinned standard axiom set (`axiom_digest`) | Translates `BKR-MIR` operational semantics into canonical SMT-LIB2 VCs hashed into `vc_sha256`. Any change to the axiom set changes `axiom_digest`, invalidating old certificates. |
| 4 | **Stage A C11 Backend & Runtime ABI v2** | `c_codegen.bkr` (CompCert-3.18-clean ISO C11) + `runtime.h` ABI v2 + downstream C compiler | Translates `BKR-MIR` to strict ISO C11 and links `runtime.h` ABI v2 (`BkrRegion`, `bkr_checked_*`, `bkr_bounds_check`, `bkr_ct_*`). For maximum assurance, compile Stage A C11 with **CompCert 3.18 `ccomp`** (keeping C compilation inside a formally verified compiler). Compiling Stage A C11 with an unverified host compiler (`clang`, `gcc`, `cl.exe`) explicitly adds that host C compiler to the TCB (differential testing mitigates but does not eliminate unverified C optimizer bugs). |
| 5 | **Stage B Sail ISA Models & Direct Machine Encoder** *(Phase 4, SIMD kernels only)* | Pinned `sail-arm` (ARMv9.4-A), `sail-riscv`, `sail-x86-from-acl2` + silicon-fuzzed AVX2/AVX-512 tables + direct encoder | Defines hardware instruction semantics for SIMD translation validation and emits exact machine-code bytes directly (closing CompCert's unverified OCaml `AsmExpand`/`TargetPrinter` class of bugs). |
| 6 | **Checked FFI Shims & Explicit `#[unsafe_trust]`** | Generated `<module>_ffi_shim.c` + explicit user escape hatches | Runtime checks enforcing BunkerLang preconditions at C FFI entry boundaries. Any `#[unsafe_trust]` block is explicitly recorded in the build's certification manifest and forbidden under zero-trust release gates unless audited. |
| 7 | **Execution Substrate** | Host OS kernel, dynamic loader, CPU silicon/microcode | Ambient platform trust (see §4 Non-Goals). |

---

## 3. Threat Boundaries & Defenses

### 3.1 Adversarial / Buggy Proof Producer
- **Threat:** A compromised or buggy SMT solver (`cvc5`/`Z3`/`Bitwuzla`), buggy proof elaborator, or hallucinating AI agent attempts to certify an invalid program (e.g., by injecting a `trust`/`hole` step, forging a Farkas coefficient overflow beyond `INT64_MAX`, using a cyclic RUP hint, capturing a bound variable in `QUANT_INST`, omitting the empty clause `(cl)`, or proving a different VC than the one bound to `BKR-MIR`).
- **Defense:** `bkr_certcheck.c` recomputes FIPS 180-4 SHA-256 over the embedded canonical VC assertions, verifies exact match against `vc_sha256`, `mir_sha256`, and the locked `axiom_digest`, enforces exact arbitrary-precision BigInt/rational arithmetic in `FARKAS_LIA` (zero floating point, zero 64-bit wraparound), verifies capture-avoiding substitution in `QUANT_INST`, requires derivation of `(cl)`, and fails closed on any nonzero `trust_count` or unrecognized opcode.

### 3.2 Corrupted or Tampered Build & Proof Cache
- **Threat:** Inspired by AnTT's empirical soundness record (where cache bugs caused >50% of all false statements — 21 causes across 5 classes), an attacker or stale filesystem state corrupts `.bkr-cache/vc/` or collides keys across compiler/solver/axiom versions.
- **Defense:**
  1. Cache keys hash `"bkr.vc.cache.v1\0"` + canonical alpha-renamed sorted SMT-LIB2 bytes + exact solver version + `rlimit` (little-endian `u64`) + `bkr_certcheck` SHA-256 + sorted `axiom_digest` (never filenames, timestamps, or module order).
  2. **Zero-Trust Hit Rule:** On a certified cache hit, `bkrc` never trusts a cached `"PASS"` flag; it re-executes `bkr_certcheck` on the cached `<key>.bkr.cert` in milliseconds. A tampered cache entry can cause a cache miss or hard failure, never a false positive.

### 3.3 Foreign Function Interface (FFI) Trust Boundary
- **Threat:** Unverified C, C++, or Rust callers invoke a verified BunkerLang library with `NULL` pointers, aliased mutable buffers, out-of-range lengths, or violated `#[requires]` preconditions — exploiting proof-driven check elision inside the verified core. (In Rattle, crossing FFI drops guarantees back to MIR-only.)
- **Defense:** Every `#[export_c]` entrypoint generates a readable `.h` header (no mangled symbols, explicit `(const T* ptr, size_t len)` slices, pointer-only struct passing) AND a **checked FFI entry shim** (`<module>_ffi_shim.c`) that validates non-null pointers, buffer disjointness, and decidable preconditions at runtime, returning a `BkrFfiStatus` error code before calling into the check-elided verified core. Conversely, calling unverified `extern "C"` code from BunkerLang requires `#[unsafe_trust]` and is tracked in the audit manifest.

### 3.4 Frontend "Proof of the Wrong Program" Boundary
- **Threat:** Surface syntax desugaring silently alters the meaning of a specification relative to what the engineer intended (e.g., Rattle's `Some LIMIT` wildcard binding trap or implicit coercion chains).
- **Defense:** Minimal LL(1) surface grammar with 1-to-1 `BKR-MIR` lowering, zero macro rewrites, zero implicit `Deref` coercions, compile-time `BKR_E_PAT_CONST_SHADOW` rejection when a match binding shadows an in-scope constant or variant, and `bkrc check --show-spec` for inspecting exact resolved contracts.

### 3.5 Side-Channel & Resource-Exhaustion Boundaries (Target Phase 3)
- **Timing & Cache-Index Side Channels:** `secret` IFC types forbid secret-dependent branches, memory indexing (`table[secret_idx]`), and variable-time hardware instructions (`/`/`%`), lower pure secret conditionals to branchless `bkr_ct_select`, automatically run DSE-immune `bkr_ct_zeroize` on drop, and require explicit `declassify(expr, "reason")` sites audited via `--ct-audit`.
- **Stack Overflow & Unbounded Allocation:** Unlike Rattle's `IsCompiledFrom` (which vacuously allows `SIGTRAP` stack overflow at any call), `#[no_alloc]` transitively forbids dynamic heap allocation and `#[max_stack(N)]` statically proves worst-case call-graph stack depth (requiring `#[max_depth(D)]` linked to `#[decreases(m)]` for recursion), certified by `bkr_certcheck`.

### 3.6 Bootstrap & Supply-Chain Integrity
- **Threat:** Opaque binary bootstrap blobs or hidden compiler backdoors.
- **Defense:** The portable path bootstraps from inspectable C11 source (`bootstrap/bkrc-stage1.c`, `bootstrap/runtime.h`) verified by `bootstrap/SHA256SUMS` and `Stage1 == Stage2 == Stage3` deterministic fixpoint builds across diverse host C compilers (MSVC, Clang, GCC, and CompCert on Linux CI). Downstream consumers of certified libraries can re-verify `.bkr.cert` proofs independently using `<3,000`-LOC `bkr_certcheck.h` with zero SMT solvers or compiler installation.

---

## 4. Explicit Non-Goals & Out-of-Scope Threats

Even in target certified mode (Phases 2–4), BunkerLang does **NOT** defend against:
1. **Incorrect User Specifications:** If a user writes an inconsistent or overly weak `#[requires]`/`#[ensures]` contract (or unsound `#[unsafe_trust]` assumption), proving the code satisfies that specification does not prove it matches unstated real-world intent.
2. **Physical & Microarchitectural Side Channels Beyond Architectural Constant-Time:** Power analysis (DPA/SPA), electromagnetic/acoustic emanations, fault injection, Rowhammer, and speculative transient-execution leaks (Spectre/Meltdown/MDS) unless paired with target-specific hardware/OS mitigations.
3. **Hardware Errata & Compromised Host OS:** CPU silicon bugs, microcode vulnerabilities, malicious OS kernels, compromised linkers/loaders, or physical memory tampering.
4. **Trusting-Trust Backdoors in Unverified Host C Compilers:** Partially mitigated by diverse double-compiling across MSVC, Clang, GCC, and CompCert `ccomp`, but an unverified host C compiler remains in the TCB whenever `ccomp` is not used.
5. **Runtime Denial-of-Service in Unannotated Functions:** Functions without `#[no_alloc]`, `#[max_stack(N)]`, and `#[decreases(...)]` termination measures are not proved to terminate or stay within fixed memory/stack bounds.

---

## 5. Reporting Soundness & Security Vulnerabilities

- **Soundness bugs, false-positive proofs, certificate-checker bypasses, or type/memory escapes** are treated as **Critical** defects regardless of severity in typical compilers.
- Please report issues via GitHub Issues (checking the soundness box in the bug report template) or a private disclosure channel for sensitive details.
- Every confirmed soundness issue is assigned a public tracking ID (`SL-xxx`) in [`SOUNDNESS_LEDGER.md`](SOUNDNESS_LEDGER.md) and remains `OPEN` until a neutral-filename adversarial test proves it is closed.
