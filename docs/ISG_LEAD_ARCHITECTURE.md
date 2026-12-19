# BunkerLang verification architecture

**Design proposal, December 2026.** This document records the proposed verification pipeline and its acceptance criteria. All interfaces, budgets, estimates and proof guarantees below are targets. For the implemented compiler, use the [project overview](../overview.md), [test matrix](../README.md) and [soundness ledger](SOUNDNESS_LEDGER.md).

The design assumes a portable C backend and a separate native path. The current Linux x86-64 backend already emits executables but has no translation validator. The existing semantic pass and compile-time evaluator check a subset of programs. The proposal extends them with a typed intermediate representation and independently checked proofs. Existing line references describe the earlier compiler snapshot and may move.

## Design references

> 1. **Rattle & AnTT:** `github.com/anthropics/rattle@3237c1496bb7` (`README.md`, `THREAT_MODEL_DETAILS.md`, `antt/docs/soundness-record.md`, `examples/zlib/benchmark/README.md`, `examples/ray_tracer/README.md`).
> 2. **Hybrid SMT & Tiny Proof Kernels:** Verus (Lattuada et al., OOPSLA 2023, `arXiv:2303.05491`), VerusBelt (Hance et al., PLDI 2026), Low\*/KaRaMeL/HACL\* (Protzenko et al., ICFP 2017, `arXiv:1703.00053`; `hacl-star@f557259007db`; `karamel@b661e7f4e34c`), Aeneas (Ho & Protzenko, ICFP 2022, `arXiv:2206.07185`), Lean 4 `grind` (`leanprover/reference-manual@bfc4d1d07625`), Flux (Lehmann et al., PLDI 2023, `arXiv:2207.04034`), cvc5 proofs (Barbosa et al., IJCAR 2022), Alethe Spec (2024), live source audits of `ufmg-smite/carcara@f15c332127b2`, `cvc5/ethos@ea487f3da642`, and `cvc5/LFSC@5a127dbbcf9a`.
> 3. **Verified Compilation, Multi-ISA Sail & Constant-Time:** CompCert 3.18 Manual (2026), Leroy (CACM 2009), Monniaux & Boulmé (ESOP 2022, `arXiv:2201.10280`), CakeML (Tan et al., ICFP 2016), Alive2 (Lopes et al., PLDI 2021), Sail (Armstrong et al., POPL 2019; `sail-riscv@63268e3e764e`, `sail-arm@329d5009fe33`, `sail-x86-from-acl2@0c6c023dccc7`), Jasmin (Almeida et al., IEEE S&P 2020, `arXiv:1904.04606`), FaCT (Cauligi et al., PLDI 2019).
> 4. **Zero-Friction Memory Safety:** Hylo (Racordon et al., JOT 2022, `arXiv:2106.12678`; `hylo-lang/hylo@2b7acb126e2f`), Austral Spec (Borretti 2024), Vale (Ovadia 2022–2023), Lobster (`aardappel/lobster@8ec33c1e47f8`), Cyclone Regions (Grossman et al., PLDI 2002).
> 5. **Agent Verification UX & Benchmarks:** AutoVerus/VerusBench (Yang et al., OOPSLA 2025, `arXiv:2409.13082`), VeruSAGE-Bench (Yang et al., NeurIPS 2026 Track, `arXiv:2512.18436`), Mariposa (Zhou et al., FMCAD 2023; `mariposa@8646e7b1c601`), Verus Guide (`verus@a4382713c4ab`), Dafny User Guide (`dafny@2f900a7b5f97`).

## Proposed pipeline


```
  .bkr Source (Minimal LL(1) Grammar: Kernel + Spec/Ghost + Secret + Region)
        │
        ▼
  [1] Lexer + Parser + O(1) Hash Interner + Name/Visibility Resolver
        │   └─► `bkrc check --show-spec` (prints exact desugared contracts; rejects pattern/const collisions)
        ▼
  [2] Strict Type Checker + Liquid Refinement Inference (Flux-style, Tier 1)
        + Two-Universe Ownership + Second-Class Lexical Borrow + Scoped Region Depth Checker
        + `secret` Constant-Time IFC + `#[no_alloc]` / `#[max_stack(N)]` Static Analyzer
        │
        ▼
  [3] BKR-MIR (Typed, Monomorphized, Alias-Free SSA/CFG Core IR — Formal Operational Semantics)
        │
        ├──────────────────────────────────────────────────────────┐
        ▼                                                          ▼
  [4] Atomic VC Generator (Weakest Preconditions)            [5] Dual Backend
        │  ├─ Minimal transitive dependency cone                   ├─ Stage A: CompCert-3.18-Clean C11
        │  ├─ Content-addressed cache (SHA-256)                    │    (-std=c11 -Wall -Wextra -Werror -pedantic)
        │  ├─ `bkrc probe` (<200ms JSON-RPC)                       │    + Proof-Driven Check Elision
        │  └─ `bunker.verify.v2` Concrete CE JSON                  │    + Verified C-ABI `.h` & Checked FFI Shims
        ▼                                                          │
  [4b] Deterministic SMT-LIB2 Portfolio (fixed `rlimit`)           └─ Stage B: Multi-ISA SIMD Kernels
        │  (cvc5 primary [Alethe] | Z3 | Bitwuzla [LRAT])               (x86-64 AVX2/512, ARM64 NEON/SVE, RVV)
        ▼                                                               + Sail Formal ISA SMT-LIB2 Models
  [4c] Untrusted Proof Elaborator -> 4-Rule Micro-Cert                  + Loop-Invariant Translation Validation
        │                                                               + Direct Machine Encoding (no AsmExpand TCB)
        ▼                                                               │
  [4d] `certcheck/bkr_certcheck.c` (<3,000 LOC pure C11 TCB) ◄──────────┘
        (LRAT/RUP + EUF + Exact Farkas + Instantiation/Alpha + VC SHA-256 Binding; fail-closed on `trust`)
```

---

### Pillar 1: Exact Systems Type System, Lexical Second-Class Borrowing, Scoped Region Arenas & `BKR-MIR`

#### 1.1 Exact Systems Type System (Replacing `constants.bkr:331-346` & `typecheck.bkr:20-86`)
- **Primitives (exact widths, zero implicit cross-width/sign coercion):**
  - Signed: `i8`, `i16`, `i32`, `i64`, `i128`, `isize`
  - Unsigned: `u8`, `u16`, `u32`, `u64`, `u128`, `usize`
  - Floats: `f32`, `f64` (IEEE 754-2019; NaN/rounding explicit in specs)
  - Core scalars: `bool`, `char` (Unicode scalar `0..=0x10FFFF` excluding surrogates), `()` (unit), `!` (never)
  - Qualifier orthogonal to scalar/array types: `secret T` (Pillar 5)
- **Aggregate & Memory Types (100% unboxed, monomorphized in `BKR-MIR`):**
  - Fixed arrays `[T; N]` (value type; length `N: usize` part of type, never decayed to `T*`).
  - Slices `&[T]` / `&mut [T]` (second-class fat view `{ T* ptr; usize len; }` — stack value, NEVER heap-allocated on an arena like `runtime.h:428-443`).
  - Strings: `str` = immutable UTF-8 slice `&[u8]` (pointer + byte length, NOT NUL-terminated `char*`; O(1) `len()` eliminating `g_bkr_cached_str` at `runtime.h:172`!); `String` = owned `Vec<u8>`.
  - Monomorphized structs `struct S<T, const N: usize>`, tagged-union enums `enum E<T> { A(T), B(u32, u64), C }` (arbitrary arity, stack-allocated C `struct { uint8_t tag; union { ... } payload; }`, eliminating 2-field `BkrEnumBox` heap boxing and `(v << 1) | 1` `Option` UB!), tuples `(T1, T2, ...)`, monomorphized `Vec<T>`, `HashMap<K, V>`, `Option<T>`, `Result<T, E>`.
- **Zero Unsound Coercions:** Delete `typecheck.bkr:21-41,69-74` wholesale. `TYPE_UNKNOWN` is an error sentinel (never silently compatible). `Vec<T>`/`HashMap<K,V>`/`Option<T>`/`Result<T,E>` are NEVER compatible with `i64`. `as` permits only well-defined numeric/enum-tag conversions (explicit `wrapping_add`/`saturating_add`/`checked_add` for arithmetic, `trapping` by default unless proven in-range).

#### 1.2 Two-Universe Ownership + Second-Class Lexical Borrowing (Hylo + Austral Synthesis — Zero `'a`)
- **Two Explicit Universes:**
  - `Copy` (`Free`): primitives, fixed arrays of `Copy`, structs/enums whose fields are all `Copy` and opt-in `copy struct`. Duplicated trivially by value.
  - `Move` (Affine by default; optional `#[must_consume]` Linear for capabilities, locks, file/region handles, ghost tokens): single owner, moved on assignment/transfer, deterministic LIFO destructor on scope exit; `#[must_consume]` values MUST be explicitly consumed on every path (compile error if dropped silently).
- **Second-Class Lexical Views (Zero `'a`, Zero Polonius, Zero Prophecy Variables):**
  - Parameter modes: `view x: T` (immutable shared borrow; default shorthand `&T`), `mut x: T` (exclusive mutable in-place borrow; shorthand `&mut T`), `own x: T` (ownership transfer).
  - Local lexical bindings: `borrow x_ref = expr;` / `borrow mut x_ref = expr;` scoped to the enclosing lexical block (Hylo subscripts / Austral `borrow` blocks).
  - **Hard Non-Escape Law:** `view`/`mut` references are **second-class**: they CANNOT be stored in struct/enum fields, returned past their lexical origin, or captured by escaping closures.
  - **Law of Exclusivity Check (O(N) local pass, ~400 LOC):** At every call `f(mut a, mut b)` or nested borrow block, verify root paths (or disjoint struct fields `mut s.a, mut s.b`) do not overlap.
  - **Verification Superpower:** Because every `mut p: T` argument is guaranteed alias-free and dies at function return, `BKR-MIR` lowers `fn transfer(mut from: Account, mut to: Account, amount: u64)` to a **pure functional transition** `(from_0, to_0, amount) -> (from_1, to_1)`! Zero heap-aliasing SMT axioms, zero RustHorn/VerusBelt prophecy variables, and 100% immune to Rattle's 40+ Polonius corner cases!

#### 1.3 Scoped Region Arenas + `GenPool<T>` (Cyclone + Vale Synthesis)
- **Lexical Region Blocks:**
  ```bunker
  region scratch(buf: mut [u8; 65536]) {     // fixed-buffer #[no_alloc] region!
      let pkt: @[scratch] Packet = alloc(scratch, parse_packet(input));
      process(view pkt);
  } // O(1) deterministic watermark reset on exit — zero heap leak!
  ```
- **Static Escape Rule (Lexical Nesting Depth):** Every region binding carries integer lexical depth `d`. A type `@[r] T` (or `Slice<T, @r>`) can flow to target region `@[q]` iff `depth(r) <= depth(q)` (`r` strictly outlives `q`). Returning `@[inner] T` from a `region inner { ... }` block or assigning it into an `@[outer]` slot is a hard compile error checked in one linear pass (zero constraint solver).
- **Cyclic/Graph Escape Hatch (`std::pool::GenPool<T>`):** For AST graphs, ECS entities, or caches, stdlib provides `GenPool<T>` returning `Copy` `GenId<T> { index: u32, gen: u32 }` handles (Vale's generational safety without forcing +10.84% global check overhead onto normal code).

#### 1.4 `BKR-MIR` Typed Core IR & Closing Rattle's Frontend Trust Gap
- **Why `BKR-MIR` Exists:** Today `c_codegen.bkr` translates directly from a `Vec<i64>`-packed AST while `typecheck.bkr` re-infers expression types via `infer_c_expr_ref_type` (`typecheck.bkr:96`). That couples verification, codegen, and syntax into an unformalizable knot.
- **Minimal Formal `BKR-MIR` Grammar (SSA-within-block + explicit CFG):**
  - **Declarations:** `MirFn { id, params: [(Local, Mode, MirType)], ret: MirType, attrs: FnAttrs, spec: MirSpec, locals: [MirType], blocks: [MirBlock] }`.
  - **Statements (exact, side-effect ordered, zero nested compound expressions):** `Assign(Place, Rvalue)`, `CheckedBinOp(Local, Op, Operand, Operand, OverflowMode)`, `BoundsCheck(Operand, Operand)`, `RegionEnter(RegionId, Backing)`, `RegionExit(RegionId)`, `Drop(Place)`, `GhostAssert(Prop)`, `GhostAssume(Prop)`, `Declassify(Local, Operand)`.
  - **Terminators:** `Goto(bb)`, `SwitchInt(Operand, [(val, bb)], default_bb)`, `Call(fn_id, args, ret_place, next_bb)`, `Return`, `Trap(TrapKind)`.
- **Formal Operational Semantics (Small-Step `⟨Σ, R, bb, pc⟩ → ⟨Σ', R', bb', pc'⟩`):** Defined over finite machine bitvectors (`BV8..BV128`), deterministic IEEE-754 floats, disjoint region-tagged memory maps `R: RegionId -> [Byte]`, and explicit `Trap` states (overflow, div-by-zero, OOB, stack-limit). Both VC generation AND C11/SIMD emission consume `BKR-MIR` directly — eliminating divergence between what is proved and what runs.
- **Closing Rattle's Frontend Trust Gap:**
  1. Keep surface-to-MIR lowering **tiny and 1-to-1** (zero Rust `Deref` coercion chains, zero blanket trait impl overlap, zero macro rewrites).
  2. Ship **`bkrc check --show-spec file.bkr`**: prints every resolved, fully-qualified, type-annotated contract expression (`Banking::Account.balance`, `const Math::LIMIT`) in human-readable form.
  3. **Hard Pattern/Constant Collision Error (`BKR_E_PAT_CONST_SHADOW`):** If a match pattern identifier matches an in-scope `const` or enum variant name without explicit `let x` binding syntax, reject at compile time — making Rattle's `Some LIMIT` silent wildcard trap syntactically impossible.

---

### Pillar 2: 3-Tier Hybrid Verification Engine & `<3,000`-LOC Auditable C11 Certificate Kernel

#### 2.1 Verification Surface Syntax (LL(1)-Clean, Zero Ambiguity)
- Lexer adds `#` (`TOK_HASH`), `@` (`TOK_AT`), `spec`, `ghost`, `proof`, `forall`, `exists`, `old`, `invariant`, `decreases`, `secret`, `region`, `view`, `own`, `borrow`, `declassify`.
- **Function contracts & refinements:**
  ```bunker
  spec fn total(a: Account, b: Account) -> int { a.balance as int + b.balance as int }

  #[verified]
  #[requires(amount > 0 && from.balance >= amount && to.balance <= u64::MAX - amount)]
  #[ensures(total(from, to) == total(old(from), old(to)))]
  #[ensures(from.balance == old(from.balance) - amount)]
  #[no_alloc]
  #[max_stack(128)]
  fn transfer(mut from: Account, mut to: Account, amount: u64) {
      from.balance -= amount;
      to.balance += amount;
  }
  ```
- **Mathematical `int` / `nat` / `Seq<T>` / `Map<K,V>`** exist strictly in `spec`/`ghost`/`proof` contexts (erased completely before Stage A/B codegen — zero runtime footprint, verified erasure pass ensures no `ghost` value influences `exec` control flow or outputs).
- **Liquid Refinement Types (Tier 1 — Flux-style):** `type NonZeroU64 = u64{v | v != 0};`, `idx: usize{v | v < buf.len()}` — checked via quantifier-free Horn-clause / fixed-point inference before firing heavy Tier 2 SMT, slashing routine loop-invariant boilerplate from 9%–24% down to ~0%.

#### 2.2 Deterministic SMT-LIB2 Portfolio (Tier 2)
- **Solver Portfolio (zero hard dependency on any single vendor; discovered via `PATH` or `BKR_SMT_DIR` and invoked over standard pipes/files via SMT-LIB 2.6):**
  1. **`cvc5` (Primary Certified Engine — tested against `cvc5 1.5.0`):** Runs with `--produce-proofs --dump-proofs --proof-format-mode=alethe --proof-granularity=dsl-rewrite --proof-alethe-res-pivots --rlimit=<N> --random-seed=0`. Live smoke validation on `cvc5 1.5.0` proved default granularity emits `:rule hole` (`untranslated rewrite`) steps, whereas `--proof-granularity=dsl-rewrite --proof-alethe-res-pivots` eliminates **100% of holes/trust steps** on `QF_LIA` and `QF_BV` queries (emitting explicit `la_generic`, `poly_simp`, `rare_rewrite`, `cong`, `trans`, and pivoted `resolution` closing on `(cl)`).
  2. **`Bitwuzla` (Parallel BV/SIMD Specialist — tested against `Bitwuzla 0.11.1`):** Runs in parallel on pure `QF_BV` / `QF_ABV` / SIMD translation-validation VCs, exporting LRAT proofs via integrated CaDiCaL/Kissat for bit-blasted goals.
  3. **`Z3` (Parallel Counterexample & NIA Fallback — tested against `Z3 5.5.0`):** Runs with `smt.rlimit=<N> smt.random_seed=0` for fast concrete `sat` counterexample synthesis and quantifier/non-linear debugging. Never trusted alone in `--certified` mode without certificate reconstruction!
- **Deterministic `rlimit` & Mariposa Stability Gate:**
  - Wall-clock timeouts are **forbidden** as semantic pass/fail gates; every VC carries an explicit deterministic `rlimit` (default `1_000_000` ticks, overridable via `#[rlimit(N)]`).
  - Canonical SMT-LIB2 emission sorts declarations, assertions, and symbol names deterministically.
  - `bkrc verify --stability-mutants 5` applies Mariposa-style assertion shuffling, symbol renaming, and seed rotation in CI, flagging any VC that flips between `unsat` and `rlimit`/`unknown` as `BKR_W_PROOF_UNSTABLE`.
- **Zero-Dep Bootstrap Preservation:** `bkrc` itself compiles and self-hosts (`Stage1 == Stage2 == Stage3`) using **zero external SMT binaries**; solvers are invoked only when `bkrc verify` or `#[verified]` proof generation runs (and downstream consumers checking certificates need **zero SMT solvers** — only `bkr_certcheck.c`!).

#### 2.3 The `<3,000`-LOC Human-Auditable C11 Proof-Certificate Micro-Kernel (`certcheck/bkr_certcheck.c`)
- **Engineering Constraint Proven by Live Source Measurements:** Full `ufmg-smite/carcara` `src/checker/` is **~11k LOC** (389,599 B across 25 `.rs` files), `cvc5/ethos` `src/` is **~13.7k LOC** (466,184 B), and `cvc5/LFSC` `src/` is **~5.6k LOC** (190,087 B). Putting 90+ coarse Alethe/CPC rules inside a `<3,000`-LOC kernel is mathematically impossible.
- **Architectural Solution — Two-Stage Untrusted-Elaborator / Tiny-Kernel Split:**
  1. **Untrusted Elaborator (`self-host/modules/cert_elab.bkr` or external `carcara elaborate`):** Translates `cvc5` Alethe proofs and `Bitwuzla`/CaDiCaL LRAT proofs into **Bunker Micro-Certificate v1 (`.bkr.cert`)** — a flat, linear sequence of steps over **exactly 4 elementary inference rules** (zero search, zero rewriting heuristics, zero string-theory black boxes).
  2. **Trusted Micro-Kernel (`certcheck/bkr_certcheck.c`, pure ISO C11, zero dependencies, compiles with `cl /W4 /WX` & `clang -std=c11 -Wall -Wextra -Werror -pedantic` & CompCert `ccomp`):**

| Component in `certcheck/bkr_certcheck.c` | Responsibility | Strict LOC Cap |
|---|---|---:|
| 1. **S-Expr / Binary Cert Parser & Canonical DAG Interner** | Hash-consed term DAG, strict bounds checks, static pool allocator (`#[no_alloc]` compatible), zero recursion overflow. | `<= 450` |
| 2. **VC-to-Goal Cryptographic Binding (SHA-256)** | Computes `SHA-256` of canonical SMT-LIB2 VC assertions & checks exact premise match (prevents checking a proof of the wrong VC!). | `<= 250` |
| 3. **Rule 1: Propositional LRAT / RUP Checker** | Linear-time reverse unit propagation & explicit clause-ID hints; covers all SAT, boolean CNF, and bit-blasted BV/SIMD proofs. | `<= 350` |
| 4. **Rule 2: EUF Congruence & Equality Checker** | Reflexivity, symmetry, transitivity chains, and `n`-ary function congruence (`a_i = b_i => f(a) = f(b)`). | `<= 400` |
| 5. **Rule 3: Exact Arbitrary-Precision Farkas LIA/LRA Checker** | Fixed-cap BigInt/exact rational linear combination `Σ c_i · (e_i <= 0)` verifying algebraic sum reduces to `k <= 0` with `k > 0` (contradiction) + Gomory/integer-divisibility cut check. | `<= 700` |
| 6. **Rule 4: Quantifier Instantiation & Alpha-Substitution Checker** | Capture-avoiding substitution verification (`∀x.P(x) => P[t/x]`), de Bruijn alpha-equivalence, and explicit **fail-closed rejection** of any `trust` / `hole` / `sorry` step. | `<= 500` |
| **Total Audited TCB (`bkr_certcheck.c`)** | **100% line-by-line human-auditable; re-verified in BunkerLang in Flagship 3.** | **`<= 2,650` LOC (`< 3,000` hard CI gate)** |

- **Fail-Closed Axiom & Trust Ledger:** Every `.bkr.cert` carries an explicit header listing `axiom_count` and `trust_step_count`. In `--certified` mode (mandatory for release/flagships), `trust_step_count > 0` or any unlisted axiom triggers immediate exit code `1` (`BKR_E_UNCHECKED_SOLVER_TRUST`).

---

### Pillar 3: Agent-Native Closed-Loop Proof Engineering

Directly attacks VeruSAGE-Bench's empirically measured bottleneck (**3% first-try pass, 16+ verifier calls, 7–15 min & $5.6–$96/task**) and Mariposa's **2.6%–5.0% SMT instability**.

#### 3.1 Atomic VC Splitting & Minimal Dependency Cone (Default-On)
- Every `#[verified]` function in `BKR-MIR` is split automatically into **independent atomic VCs**:
  - `vc.pre.<call_site_id>`: callee precondition at call site
  - `vc.inv_entry.<loop_id>` / `vc.inv_step.<loop_id>` / `vc.decreases.<loop_id>`: loop entry, inductive preservation, termination measure
  - `vc.bounds.<stmt_id>` / `vc.overflow.<stmt_id>` / `vc.divzero.<stmt_id>`: safety obligations (driving Pillar 4 check elision!)
  - `vc.post.<clause_id>`: each `#[ensures]` clause independently
  - `vc.assert.<stmt_id>`: each `proof { assert(...); }`
- **Minimal Dependency Cone Pruning:** Each atomic VC includes ONLY: (a) local SSA path conditions, (b) `spec` bodies explicitly `reveal`ed (opaque by default — AnTT/Verus lesson!), and (c) signatures of callees referenced in the cone. Zero unrelated module axioms ever enter a query. All atomic VCs run in parallel across workstation cores.

#### 3.2 Content-Addressed Per-VC Proof Cache (Immune to AnTT's 21 Cache Soundness Bugs)
- Cache directory: `.bkr-cache/vc/<sha256_prefix>/<key>.json` + `<key>.bkr.cert`.
- **Exact Cache Key Formula (NEVER keyed on filenames, timestamps, or module order):**
  ```text
  cache_key = SHA256(
      "bkr.vc.cache.v1\0"
      || canonical_smt2_bytes          // alpha-renamed, sorted declarations/assertions
      || solver_id_and_exact_version   // e.g. "cvc5-1.5.0"
      || rlimit_u64_le                 // deterministic resource budget
      || bkr_certcheck_sha256          // exact hash of cert kernel binary/source
      || sorted_axiom_digest_sha256    // hash of all active axioms/opaque signatures
  )
  ```
- **Zero-Trust Cache Hit Semantics:** On a certified cache hit, `bkrc` **does NOT merely trust a cached `"PASS"` boolean** — it re-runs `bkr_certcheck` on the cached `<key>.bkr.cert` in `<2 ms`! Even if the cache directory is corrupted or tampered with on disk, a forged cache entry can NEVER produce a false-positive proof (permanently eliminating AnTT's #1 soundness failure class!).

#### 3.3 `bunker.verify.v2` Structured Counterexample Trace JSON
Replaces the unwired `bunker.verify.v1` stub (`verify.bkr:285`). Emitted by `bkrc verify --format=json`:
```json
{
  "schema_version": "bunker.verify.v2",
  "function": "Banking::transfer",
  "vc_id": "Banking::transfer::vc.post.0",
  "obligation_kind": "postcond",
  "status": "failed",
  "solver": "cvc5-1.5.0",
  "rlimit_used": 14820,
  "rlimit_budget": 1000000,
  "certified": false,
  "trust_steps": 0,
  "span": { "file": "tests/06_verified_transfer_BAD.bkr", "line": 13, "col": 15, "start": 312, "end": 374 },
  "desugared_goal": "(from'.balance + to'.balance) == (old(from.balance) + old(to.balance))",
  "counterexample": {
    "witness_status": "verified_concrete",
    "inputs": { "from.balance": "100", "to.balance": "20", "amount": "50" },
    "final_state": { "from'.balance": "50", "to'.balance": "20" },
    "failing_path": ["bb0:entry", "bb1:sub_ok -> from.balance = 50", "bb2:return"],
    "evaluated_lhs": "70",
    "evaluated_rhs": "120"
  },
  "quantifier_profile": [],
  "suggested_repair_class": "PostCondFail",
  "repair_hint": "Postcondition violated by -50: `to.balance` was not updated to match deduction from `from.balance`."
}
```
- **Executable Witness Filtering (`verified_concrete` vs `spurious_abstract`):** Whenever the SMT solver returns `sat`, `bkrc` executes the `BKR-MIR` interpreter on the extracted concrete `inputs`. If the concrete run actually violates the assertion, `witness_status = "verified_concrete"` (a real bug in the code!); if the concrete run passes (meaning an opaque `spec fn` or missing loop invariant under-constrained the solver), `witness_status = "spurious_abstract"` and `suggested_repair_class` routes directly to `RevealNeeded` / `InvStrengthen` (eliminating wasted agent edits chasing phantom bugs!).
- **Quantifier Profiler on `rlimit` Exhaustion:** When `status == "rlimit"`, `quantifier_profile` returns the top 5 offending quantifiers ranked by `(instantiations * cost)` with exact source spans.

#### 3.4 `bkrc probe` Live Proof-Step RPC (`<200 ms` Warm Feedback)
Directly solves VeruSAGE-Bench's #1 agent failure mode (agents guessing blindly at what facts the verifier holds):
- **Invocation:** `bkrc probe --stdio` (persistent JSON-RPC 2.0 daemon holding parsed AST, `BKR-MIR`, and warm per-VC solver contexts) OR one-shot `bkrc probe --file foo.bkr --line 42 --assert "i <= buf.len()"`.
- **RPC Methods:**
  1. `probe.assert { file, line, col, expr, rlimit? }` -> `{ status: "proved"|"refuted"|"rlimit", elapsed_ms, counterexample?, used_facts: [...] }` — checks one speculative lemma/assertion against the exact path facts live at `file:line` **without editing disk files or re-verifying the module** (`<200 ms` warm target).
  2. `probe.facts { file, line, col }` -> `{ active_requires, active_invariants, branch_conditions, revealed_specs, opaque_specs }` — lets an AI agent inspect the verifier's exact logical context at any program point.
  3. `probe.reveal_impact { file, line, spec_fn }` -> reports whether revealing `spec_fn` discharges the failing VC and its `rlimit` delta.
  4. `probe.suggest_split { file, fn_name }` -> returns failing atomic VC IDs sorted by dependency depth so agents repair root lemmas before downstream postconditions.

---

### Pillar 4: Dual Backend — CompCert-Clean C11, Verified C-ABI & Sail-Backed Multi-ISA SIMD

#### 4.1 Stage A: Strict Portable, CompCert-3.18-Clean C11 (Zero Warnings, Proof-Driven Elision)
- **Strict ISO C11 Compliance Rules (Replacing `c_codegen.bkr` & `runtime.h:36-39`):**
  - **DELETE** `#pragma GCC diagnostic ignored "-Wint-conversion"` and `"-Wincompatible-pointer-types"` from `runtime.h:36-39`.
  - **BAN** GNU statement expressions `({ ... })` (`c_codegen.bkr:1318,1455,1669`) and GNU range initializers `[0 ... N] = x` (`c_codegen.bkr:1470`): `BKR-MIR` already flattens `match`, expression blocks, and `?` into clean basic-block temporaries + `if`/`switch`/`goto`, emitting 100% ISO C11!
  - **CompCert 3.18 Safe Subset Rules (CompCert 3.18 Manual, 2026):** Emit zero VLAs, zero `setjmp`/`longjmp`, zero unstructured `switch`, zero `long double`, zero C11 `<stdatomic.h>` inside CompCert-profile kernels, and zero by-value structs across external FFI boundaries.
  - **Mandatory Compiler Gate:** Every emitted `.c` file (including `bootstrap/bkrc-stage1.c`) MUST compile with **0 warnings / 0 errors** under:
    - MSVC: `cl /std:c11 /W4 /WX`
    - Clang: `clang -std=c11 -Wall -Wextra -Werror -pedantic`
    - GCC: `gcc -std=c11 -Wall -Wextra -Werror -pedantic`
    - CompCert (CI Linux job): `ccomp -Wall` on CompCert-profile modules.
- **Defined Arithmetic & Proof-Driven Check Elimination:**
  - Every `BKR-MIR` integer op, shift, division, and array/slice index has explicit semantics: default trapping (`bkr_checked_add_i64`, `bkr_bounds_check`), or explicit `wrapping_*` lowered via unsigned two's-complement casts `(int64_t)((uint64_t)a + (uint64_t)b)` (**zero C11 signed overflow UB!**).
  - **Elision Rule:** Codegen emits raw unchecked `a + b` or `arr[i]` **if and only if** the corresponding `BKR-MIR` safety VC (`vc.overflow.*` / `vc.bounds.*`) is marked `PROVED` (and `CERTIFIED` under `--certified` builds). An optional `--emit-elision-report` outputs the exact count of checks statically proved & eliminated vs retained.

#### 4.2 Verified C-ABI `.h` Header Generator & Checked FFI Shims (Closing Rattle's FFI Hole)
- `#[export_c(symbol = "bkr_vault_transfer")]` emits readable, deterministic C11 declarations (no `_v338` mangling!) into `<module>.h` + `<module>_ffi_shim.c`:
  - Slices lower to explicit `(const T* ptr, size_t len)` pairs; structs cross FFI strictly by pointer (avoiding CompCert & platform struct-by-value ABI mismatches).
  - `secret` parameters carry `/* secret */` annotations and opaque wrapper typedefs (FaCT pattern).
  - **Checked FFI Entry Shims:** Unverified C callers CANNOT violate a verified BunkerLang function's `#[requires(...)]`! Every `#[export_c]` generates a thin shim that checks non-null pointers, disjointness, and decidable preconditions at runtime before jumping into the verified (check-elided) BunkerLang core, returning `BkrFfiStatus` error codes instead of UB.

#### 4.3 Stage B: Sail-Backed Multi-ISA Verified SIMD (`x86-64`, `ARM64`, `RISC-V`)
- **Why Not Rattle's x86-Only Path or CakeML's 100k-LOC HOL4 Compiler:** Rattle locked itself to x86-64 Linux 6.18 by hand-writing an ISA model in Lean/AnTT; CakeML spent ~100k HOL4 proof lines before SIMD even entered.
- **BunkerLang's Sail + Translation-Validation Synthesis:**
  1. **Target `#[simd_kernel]` Subset:** Pure, alias-free, bounded-loop `BKR-MIR` functions using portable explicit SIMD types (`u8x16`, `u32x8`, `u64x4`, `u8x64` masked ops) lowered to native codegen for **x86-64 (AVX2 / AVX-512)**, **ARM64 (NEON / SVE)**, and **RISC-V (RVV)**.
  2. **Authoritative Multi-ISA Semantics via Sail -> SMT-LIB2:**
     - **ARM64:** `rems-project/sail-arm` ARMv9.4-A (BSD-3-Clear, validated on ARM's 30k-test AVS).
     - **RISC-V:** `riscv/sail-riscv` (official RISC-V International golden model + RVV).
     - **x86-64:** `rems-project/sail-x86-from-acl2` + explicit hardware-validated AVX2/AVX-512 SMT semantics tables (differentially fuzzed against real Zen 5 / Ice Lake silicon via randomized input vectors).
  3. **Loop-Invariant-Guided Bounded Translation Validation (Alive2 over Alias-Free `BKR-MIR`):** Because `BKR-MIR` already forbids pointer aliasing (Pillar 1) and supplies explicit loop invariants (Pillar 2), Stage B validates each emitted native SIMD kernel block-by-block against its `BKR-MIR` specification via **Bitwuzla / cvc5** (avoiding Alive2's 2,102 SQLite timeouts on messy LLVM IR!) and emits **LRAT/Alethe micro-certificates checked by `bkr_certcheck.c`**.
  4. **Direct Verified Machine Encoding:** Certified SIMD kernels emit exact instruction bytes (object sections `.text.bkr_simd`) directly from the validated instruction sequence, closing CompCert's unverified OCaml `AsmExpand`/`TargetPrinter` TCB bug class (ESOP 2022).

---

### Pillar 5: Security & Resource Proofs

#### 5.1 First-Class `secret` Constant-Time Information-Flow Types (FaCT + Jasmin Synthesis)
- **Type Qualifier:** `secret u8`, `secret u32`, `secret u64`, `secret [u8; 32]`, `secret bool` (lattice `public < secret`; implicit coercion `public -> secret` allowed, `secret -> public` **strictly forbidden** except through explicit `declassify(expr, "audit_reason")`).
- **Compile-Time Constant-Time Enforcement Rules (Hard Type/MIR Errors):**
  1. **No secret-dependent control flow:** `if secret_cond { ... }`, `while secret_cond`, `match secret_val` with side effects or differing path lengths are **rejected** unless pure branchless expressions lowered automatically to constant-time `bkr_ct_select(mask, a, b)` (`cmov` / bitwise mask).
  2. **No secret-dependent memory addresses:** `table[secret_idx]` is a compile error (`BKR_E_CT_SECRET_INDEX`), eliminating cache-timing attacks (AES T-table / S-box leaks).
  3. **No variable-time hardware ops on secrets:** `/` and `%` on `secret` integers are rejected (`BKR_E_CT_VARTIME_OP`); only constant-time bitwise/add/sub/mul/rotl/rotr/select are allowed.
  4. **Dead-Store-Elimination-Immune Zeroization:** Every `secret` owned buffer automatically runs `bkr_ct_zeroize(ptr, len)` (implemented via `volatile uint8_t*` + compiler memory barrier / `SecureZeroMemory` / `explicit_bzero`) on scope exit / `Drop` — closing CVE-2016-0777 & GCC Bug #8537.
  5. **Audited Declassification Ledger & Post-Lowering Verification:** `bkrc verify --ct-audit` lists every `declassify(...)` site in the verification report AND verifies constant-time non-interference (`ct_equiv(low_obs(s1), low_obs(s2))`) on lowered `BKR-MIR` and Stage B native SIMD instructions (checking zero secret register spills where required, Jasmin rule).

#### 5.2 Static Resource Bounds — Eliminating Rattle's Vacuous Stack-Overflow Loophole
- **`#[no_alloc]` (Transitive Zero-Heap-Allocation Proof):**
  - A `#[no_alloc]` function may ONLY call other `#[no_alloc]` functions and may ONLY allocate inside stack frames or **fixed-backing regions** (`region scratch(buf: mut [u8; N])`). Any transitive call to `malloc`, growable `Vec::push`, or dynamic heap region is a compile error (`BKR_E_ALLOC_IN_NO_ALLOC`).
- **`#[max_stack(N)]` (Static Call-Graph Worst-Case Stack Frame Bound):**
  - Directly answers Rattle's Open Question #3 and Margaret Hamilton's overload law.
  - For every `#[max_stack(N)]` function, `BKR-MIR` computes exact worst-case local frame size `frame(f) = Σ aligned_sizeof(locals) + ABI_spill_margin(target)` and verifies across the static call graph:
    - Acyclic calls: `stack(f) = frame(f) + max_{g ∈ callees(f)} stack(g) <= N`.
    - Recursive calls: permitted ONLY when annotated with `#[max_depth(D)]` (discharged as a VC linking `#[decreases(m)]` to `0 <= m <= D`), yielding `stack(f) <= D * frame(f) + callee_tail <= N`.
  - Under `--certified`, the call-graph inequality is emitted as an arithmetic VC and certified by `bkr_certcheck.c`, closing the vacuous `SIGTRAP` soundness loophole!

#### 5.3 Deterministic Region-Isolated Concurrency (Replacing Dead `shell.bkr`)
- Retire the dead `self-host/modules/shell.bkr` & unsynchronized global `g_bkr_arena` (`runtime.h:89`).
- **Actor / Structured-Task Isolation:** Each task/actor owns its own private `BkrRegion` stack (zero shared global allocator, zero lock contention). Cross-task channels (`Channel<T>`) accept **strictly `own T` where `T: Send`** (no `@region` borrows or non-atomic shared references can cross task boundaries).
- **Deterministic Simulation & Replay Scheduler:** In `#[deterministic]` profile (for consensus, vault ledgers, game/physics kernels, and agent tests), tasks execute on a single reproducible FIFO/priority logical-clock scheduler (`BkrScheduler`), guaranteeing bit-identical replay AND static deadlock-freedom checks via optional lock/channel rank ordering (`#[rank(k)]`, inspired by Rattle's `total_if` lock levels).

---

### Pillar 6: Three flagship proofs, `BunkerBench` & Open-Source Launch Plan

#### 6.1 Three Undeniable Flagship Proofs (Designed to Beat Rattle, HACL\* & CakeML on Public Scrutiny)

| Flagship | What It Proves | Why It Beats Competitors | Measurable Acceptance Gate |
|---|---|---|---|
| **1. `bkr-deflate` — Zero-Copy `#[no_alloc]` Binary Codec / Compressor** | Functional roundtrip `decompress(compress(src)) == Ok(src)` against an executable reference twin (`DeflateSpec`), memory/bounds safety, `#[no_alloc]` fixed-region state reuse, `#[max_stack(8192)]`, zero `trust` holes. Uses Rattle's winning split: unverified fast hash-chain/backward-DP planner validated at emission time by a tiny verified emitter contract (`emit_match`). | **Closes Rattle's #1 zlib weakness:** Rattle-zlib scored **0.13x–0.36x** on fresh 4 KiB chunks due to per-call allocation AND works only on x86-64 Linux AVX-512. `bkr-deflate` reuses a fixed `region` scratch buffer (`#[no_alloc]`) AND ships Stage A C11 + Stage B Sail-validated **x86-64 AVX2/512 AND ARM64 NEON** kernels on Windows, Linux, and macOS! | `>= 1.0x` vs `libdeflate` on fresh 4 KiB chunks (beating Rattle's 0.13x–0.36x by 3–7x!) and competitive (`>= 1.0x`) on held-out corpus; 100% VCs certified by `bkr_certcheck` with `trust_steps == 0`. |
| **2. `bkr-crypto-vault` — Constant-Time `ChaCha20-Poly1305` + `X25519` + Verified Vault Ledger** | (a) `secret` IFC constant-time proof (zero secret branches/indices/var-time ops, volatile zeroize) + functional equivalence against RFC 8439 / RFC 7748 reference specs; (b) Verified double-entry ledger state machine proving conservation of funds (`sum(balances) == const`), zero integer overflow, non-negative balances, idempotent replay protection; (c) Auto-generated verified C-ABI `.h` + checked FFI shim callable from C/Rust/Python. | **Combines HACL\* + Jasmin + Verus in ONE language:** Rattle has zero constant-time guarantees and drops proofs at FFI; HACL\* trusts Z3 without certificates and takes a 30–60x CompCert hit; Jasmin cannot write high-level verified ledger state machines. | Passes official RFC 8439 / RFC 7748 test vectors + Dudect statistical timing test (`|t| < 4.5`) + static CT proof + 100% certified by `bkr_certcheck`; C caller test exercises checked FFI shim rejecting invalid/malicious C inputs cleanly. |
| **3. `bkr-self-cert` — Self-Verified Proof Checker (`certcheck.bkr`) + `Stage1 == Stage2 == Stage3` Fixpoint** | Writes the 4-rule certificate micro-kernel (`<= 2,650` LOC) *in BunkerLang itself*, verifies its own memory safety, `#[no_alloc]`, `#[max_stack(4096)]`, and soundness invariants (LRAT RUP validity, EUF congruence preservation, exact Farkas contradiction soundness, fail-closed `trust` rejection), extracts strict CompCert-3.18-clean C11, and proves deterministic `Stage1 == Stage2 == Stage3` SHA-256 fixpoint of `bkrc` (with full self-typechecking enabled — zero `512`-name skip!). | **Directly answers Rattle's bootstrap & kernel trust crisis:** Rattle took 4–6 h on 12 cores / 32 GiB RAM to produce an *unverified* `rattle` binary with an AI-written Rust kernel that had 4 `⊥` bugs. BunkerLang bootstraps in **<30 seconds** on any C11 compiler, self-typechecks 100% of `bkrc`, and cross-checks its own certificate kernel! | `Stage1 == Stage2 == Stage3` byte-identical SHA-256 on Windows (MSVC `/W4 /WX`), Linux (Clang/GCC `-Wall -Wextra -Werror -pedantic`), and CompCert `ccomp`; `bkr_certcheck` passes 100% valid cvc5/Bitwuzla certs and rejects 100% of 50+ adversarial forged/mutated certs. |

#### 6.2 Public AI Proof-Synthesis Benchmark (`BunkerBench`)
Modelled directly on the lessons of `VerusBench` (150 small tasks) + `VeruSAGE-Bench` (849 systems tasks, 460 no-lemma):
- **Tier A (`BunkerBench-Core`, 100 tasks):** Algorithms, bounds/overflow safety, affine/region ownership, liquid refinements, constant-time primitives — fast CI & head-to-head parity vs `VerusBench`.
- **Tier B (`BunkerBench-Systems`, 150 tasks incl. 75 No-Lemma):** Extracted from Flagships 1–3 (binary parsing/encoding, cryptographic field math, ledger invariants, LRAT/Farkas checker lemmas) with realistic ~300–600 LOC context.
- **Public Reproducible Harness (`bench/bunkerbench/`):** Reports per model: `pass@1`, `pass@k`, **Certified Zero-Trust-Hole Rate**, median verifier invocations, median wall-clock seconds, median `$` API token cost, AND an explicit **A/B ablation: with `bkrc probe` + `bunker.verify.v2` vs batch-only CLI** — proving quantitatively whether BunkerLang cuts VeruSAGE-Bench's `$5.6–$96` verification cost by an order of magnitude!

## Integration contracts

1. **`TokenKind` / `NodeKind` / `TypeKind` ID Ranges (`self-host/modules/constants.bkr`):**
   - `TokenKind` `130..179`: Primitive types (`I8..U128`, `Isize`, `Usize`, `F32`, `Char`), `#` (`Hash`), `@` (`At`), `spec`, `ghost`, `proof`, `forall`, `exists`, `old`, `invariant`, `decreases`, `secret`, `region`, `view`, `own`, `borrow`, `declassify`, `copy`.
   - `NodeKind` `45..79`: `Attr`, `SpecFn`, `GhostLet`, `ProofBlock`, `RegionBlock`, `BorrowStmt`, `Declassify`, `SliceType`, `RefinementType`, `GenericParams`.
   - `TypeKind` `20..49`: `I8, I16, I128, Isize, U8, U16, U32, U64, U128, Usize, F32, Char, Slice, RegionPtr, Secret, GenericParam, Tuple, Enum`.
2. **`BKR-MIR` Serialization & In-Memory Contract (`self-host/modules/mir.bkr`):**
   - Clean struct-based `MirModule`, `MirFn`, `MirBlock`, `MirStmt`, `MirTerm`, `MirType`, `MirSpec` (no raw `Vec<i64>` handle punning in new MIR passes).
3. **`runtime.h` ABI v2 (`BKR_RUNTIME_ABI_VERSION_MAJOR 2`):**
   - Keeps v1 bootstrap shims isolated behind `#ifdef BKR_LEGACY_ABI_V1` only during the Stage-1 transition commit, then removes v1 completely once Stage1==Stage2==Stage3 runs on ABI v2!
   - Introduces `BkrRegion`, `BkrRegionMark`, `bkr_region_enter/alloc/reset/destroy`, `bkr_checked_*`, `bkr_wrapping_*`, `bkr_bounds_check`, `bkr_ct_select_*`, `bkr_ct_zeroize`.
4. **Certificate Container (`certcheck/bkr_cert_format.h`) & Verify Envelope (`bunker.verify.v2`):**
   - Frozen S-expr / binary framing for `.bkr.cert` (`BKR_CERT_V1`, 4 rules: `LRAT_RUP`, `EUF_CONG`, `FARKAS_LIA`, `QUANT_INST`) and `bunker.verify.v2` JSON fields defined in Pillar 3.3.

## What must be demonstrated

The [roadmap](../ROADMAP.md) defines the launch criteria. A candidate must preserve the test matrix, run every rejection fixture under a neutral filename, verify the intended reason and rebuild both compiler seeds. A proof checker has to reject tampered inputs even when the solver and authoring tools are absent.
