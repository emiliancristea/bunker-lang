# Bunker Language

**The first systems programming language designed for human-AI collaborative development.**

> **Division assignment: OPEN.** Under the BUNKER <-> XENO boundary
> (`bunker-app/BUNKER-XENO-BOUNDARY.md`, open item 1), this repo is undecided. A language is
> arguably foundational substrate (Bunker) *and* arguably developer tooling (XENO, alongside
> Agent CLI and XENO Index). It currently sits in the Bunker tree. **Do not assume either
> owner** until the call is made.

```
┌─────────────────────────────────────────────────────┐
│                    VIEW LAYER                        │
│         Declarative UI (Graphics/Embedded)          │
├─────────────────────────────────────────────────────┤
│                   SHELL LAYER                        │
│        Agents + Message Passing (Actor Model)       │
├─────────────────────────────────────────────────────┤
│                  KERNEL LAYER                        │
│     Pure Functions + Verified Math (Rust-killer)    │
└─────────────────────────────────────────────────────┘
```

## Why Bunker?

Research shows that **33.6% of LLM-generated code fails due to type errors**, grammar complexity determines AI generation accuracy, and **formal contracts eliminate hallucinations** through mathematical proof. Bunker is designed from the ground up with these insights—not retrofitted.

| Feature | Rust | C++ | Bunker |
|---------|------|-----|--------|
| Memory Safety | Borrow checker (complex) | Manual | Arena-based (simple) |
| AI Code Generation | Poor (borrow checker confuses LLMs) | Poor (templates) | **Designed for AI** |
| Concurrency | `async`/channels | Threads/locks | Actor model (built-in) |
| Compile-time Computation | Limited const | constexpr | Full `comptime` |
| Formal Verification | External tools | None | Built-in `#[verified]` |
| Error Handling | `Result<T,E>` | Exceptions | `Option<T>` + contracts |

## 6 Killer Features

1. **AI-First Grammar** - LL(1) parseable, flat syntax, no significant whitespace—96% syntax error reduction with grammar-constrained decoding
2. **`comptime` Functions** - Full compile-time execution (like Zig, but integrated)
3. **`defer` Statement** - Deterministic cleanup without RAII complexity
4. **Design-by-Contract** - `#[requires]` and `#[ensures]` with verification—contracts eliminate AI hallucinations
5. **Explicit Sum Types** - No null, no exceptions; `Option<T>` plus bootstrap `Result<T,E>` support
6. **Explicit `copy`** - No hidden copies, move semantics simpler than Rust's borrow checker

## Quick Example

```bunker
// Kernel: Pure, verified computation
kernel Math {
    #[verified]
    #[requires(b != 0)]
    #[ensures(result * b == a)]
    fn divide(a: i32, b: i32) -> i32 {
        return a / b;
    }
}

// Shell: Concurrent agents
shell Counter {
    agent CounterAgent {
        count = 0;

        on receive "increment" {
            count = count + 1;
        }

        on receive "get" {
            send "value" to Requester with value=count;
        }
    }
}

// View: Declarative UI
view CounterApp {
    #[target(graphics)]
    Window {
        title: "Counter";

        Label { text: "Count: " + Counter.CounterAgent.count; }
        Button {
            text: "+";
            on_click: send "increment" to Counter.CounterAgent;
        }
    }
}
```

## The AI Collaboration Workflow

```
Human writes contracts → AI generates code → Compiler verifies → Ship proven-correct code
```

1. **Human** defines contracts (`#[requires]`, `#[ensures]`)—what the code should do
2. **AI** generates implementation proposals
3. **Compiler** verifies contracts are satisfied with mathematical proof
4. If verification fails, AI refines based on counterexamples
5. **Proven-correct code** ships to production

## Toolchain & Bootstrap

Bunker is self-hosted in Bunker (`self-host/`). On Linux x86-64 it builds itself with **no other language at all**: no C compiler, linker or libc. The native backend writes ELF executables directly and the runtime (`self-host/native_runtime.bkr`) is written in Bunker on raw system calls.

```bash
# Linux x86-64: build from the checked-in binary seed, nothing else needed
bash bootstrap/build-native.sh

# Other platforms (or to cross-check): build from the portable C11 seed
bash bootstrap/build.sh        # POSIX, needs gcc or clang
bootstrap\build.bat            # Windows, needs MSVC, gcc or clang
```

CI checks that both paths produce byte-identical compilers.

## Usage

```bash
# Check syntax, imports, and types
./bkrc check myfile.bkr

# Compile Bunker source to portable C11
./bkrc compile myfile.bkr -o myfile.c

# Inspect compiler capabilities (prompt-ready JSON for AI agents)
./bkrc capability

# Parse source and emit AST JSON
./bkrc parse --ast-json myfile.bkr

# Emit type graph, symbol table, and resolver reports
./bkrc check --type-graph myfile.bkr
./bkrc check --symbol-table myfile.bkr
./bkrc check --resolver-json myfile.bkr
```

## Project Structure

```
bunker-lang/
├── self-host/            # Primary self-hosted compiler (100% Pure Bunker)
│   ├── bkrc.bkr          # Main compiler driver entry point
│   └── modules/          # Modular compiler pipeline
│       ├── parser.bkr    # LL(1) recursive descent parser
│       ├── ast.bkr       # Typed AST nodes & spans
│       ├── typecheck.bkr # Semantic analyzer & type checker
│       ├── c_codegen.bkr # C11 emission & runtime ABI mapping
│       ├── resolver.bkr  # Scope intern tables & visibility enforcement
│       ├── shell.bkr     # Pure Bunker Shell & actor runtime
│       ├── view.bkr      # Declarative UI tree & reactive bindings
│       └── verify.bkr    # Contract verification engine
├── bootstrap/            # Bootstrap seeds: native Linux binary and portable C11
│   ├── bkrc-stage1.c     # Canonical Stage 1 C seed
│   ├── bkrc-stage2.c     # Stage 2 C seed (zero-diff fixpoint verification)
│   ├── runtime.h         # Unified C runtime & arena allocator
│   ├── build.sh          # POSIX zero-dependency build script
│   ├── build.bat         # Windows zero-dependency build script
│   └── SHA256SUMS        # Deterministic cryptographic checksums
├── tests/                # 309 acceptance tests, expected_results.txt, known_failures.txt
├── tools/test_runner.bkr # Test runner written in Bunker
├── docs/                 # Canonical language specifications & architecture
├── ROADMAP.md            # Implementation roadmap & completion status
└── README.md
```

## Language Reference

### File Extension
`.bkr` (short for Bunker)

### Three Layers

#### Kernel Layer
Pure, verified functions. No side effects allowed.

```bunker
kernel MyKernel {
    struct Point { x: i32, y: i32 }

    fn add(a: i32, b: i32) -> i32 {
        return a + b;
    }

    comptime fn factorial(n: i32) -> i32 {
        if n <= 1 { return 1; }
        return n * factorial(n - 1);
    }

    // Move semantics: simpler than Rust's borrow checker
    fn process() {
        let a = create_buffer();
        let b = a;          // 'a' is MOVED to 'b'. 'a' is now invalid.
        let c = copy b;     // 'c' is a COPY of 'b'. Both are valid.
        // use_buffer(a);   // ERROR: use of moved value 'a'
    }
}
```

#### Shell Layer
Concurrent agents with message passing.

```bunker
shell MyShell {
    import MyKernel;

    agent Worker {
        state = 0;

        on receive "work" with data: i32 {
            let result = use MyKernel.add with a=state, b=data;
            state = result;
            send "done" to Manager with result=state;
        }
    }
}
```

#### View Layer
Declarative UI for graphics or embedded targets.

```bunker
view MyView {
    #[target(graphics)]
    Window {
        title: "My App";
        width: 800;
        height: 600;

        Button {
            text: "Click Me";
            on_click: send "clicked" to Handler;
        }
    }

    #[target(embedded)]
    Pin {
        id: 13;
        value: led_on;
    }
}
```

### Types

| Type | Description |
|------|-------------|
| `i32`, `i64` | Signed integers |
| `f32`, `f64` | Floating point |
| `bool` | Boolean |
| `str` | String |
| `[T; N]` | Fixed-size array |
| `Option<T>` | Optional value |
| `Result<T, E>` | Explicit success/error value |
| `Vec<T>` | Dynamic array |
| `HashMap<K, V>` | Key-value map |

### Attributes (Design-by-Contract)

| Attribute | Description |
|-----------|-------------|
| `#[verified]` | Function is formally verified |
| `#[requires(expr)]` | Precondition (caller must satisfy) |
| `#[ensures(expr)]` | Postcondition (function guarantees) |
| `#[unsafe_trust]` | Skip verification (escape hatch) |

## Current Status

### Implemented ✅
- [x] Full PEG grammar for all three layers (AI-friendly LL(1))
- [x] Complete AST builder
- [x] Kernel: native x86-64 backend (`bkrc native`, `bkrc run --native`) writes Linux executables with no C compiler, linker or libc; it compiles the compiler itself (native fixpoint). 177/207 run tests pass natively; missing: closures
- [x] Kernel: type checking + C backend; `bkrc run` builds the emitted C with the system C compiler and executes it (the Cranelift JIT went away with the Rust prototype)
- [x] Kernel: structs, arrays, Option<T>, match expressions, defer, type casting, constants
- [x] Kernel: comptime functions with compile-time evaluation
- [x] Kernel: **move semantics** with explicit `copy` (simpler than Rust's borrow checker)
- [x] Shell: agent compiler + message-queue VM + Kernel bridge
- [x] Shell: typed message schemas with compile-time validation
- [x] View: text backend + Windows `#[target(graphics)]` backend
- [x] View: layout containers (`Column`, `Row`, `Grid`) with spacing/padding
- [x] Contracts: `#[requires]`/`#[ensures]` with lightweight verification
- [x] Bootstrap stdlib builtins: file I/O, string methods, `Vec`, `Result`, `HashMap`
- [x] AI diagnostic envelope: schema version, source excerpts, structured suggestions, prompt-ready repair context
- [x] Self-host readiness command (`self-host-check`) for top-level `self-host/*.bkr` sources; 8/8 of those files pass (this command does not enumerate `self-host/modules/`)
- [x] Self-host compile wrapper (`self-host-compile`) that runs modular `self-host/bkrc.bkr` on real `.bkr` input and emits C
- [x] Stage1/stage2 self-compilation for the supported bootstrap subset (CI-certified on `main`)
- [ ] **258 / 309 tests really pass** (`./bkrc run tools/test_runner.bkr`), including all 81 programs that must be rejected. The other 51 are listed in `tests/known_failures.txt`; earlier "320 passing" counts came from a runner that marked every test as passed
- [x] Semantic checks (`self-host/modules/semantic.bkr`): immutable `let` bindings (`let mut` to reassign), use-after-move for structs and arrays, unknown enum variants, enum pattern arity, typed Vec/HashMap/Result values, integers used as collection handles, unknown methods, struct update base types, match arms without values
- [x] String and character escapes (`\n \t \r \0 \\ \\" \' \xHH \u{H...}`, UTF-8 encoded); unknown escapes, surrogates and stray characters are errors
- [x] Labeled loops (`'outer: while ...`, `break 'outer;`, `continue 'outer;`) and bare `{ ... }` block statements
- [x] Kernel unit enums (`enum Color { Red, Green }`, `Color.Red`, exhaustive match)
- [x] Self-host unit-enum match exhaustiveness (`non_exhaustive_match` / `BKR_SELF_EXHAUSTIVENESS`)
- [x] Enum variant payload declarations (`enum Opt { Some(i32), None }`)
- [x] Enum variant payload construction (`Opt.Some(41)` packs as `(payload << 8) | tag`)
- [x] Enum variant payload match bindings (`Opt.Some(x)` extracts `value >> 8`)
- [x] Multi-field enum payload declarations (`enum Pair { Both(i32, i32), Empty }`)
- [x] Multi-field enum payload construction (`Pair.Both(1, 2)` packs as `(a << 20) | (b << 8) | tag`)
- [x] Multi-field enum payload match bindings (`Pair.Both(x, y)` extracts `value >> 20` and `(value >> 8) & 4095`)
- [x] Self-host AST kind APIs typed with `enum NodeKind`
- [x] Self-host lexer token APIs typed with `enum TokenKind`
- [x] Self-host pattern/type kind APIs typed with `enum PatternKind` / `enum TypeKind`
- [x] Self-host spans are `struct AstSpan`, not `Vec<i64>`
- [x] Self-host patterns are `struct AstPattern` records packed at the handle boundary
- [x] Self-host types are `struct AstType` records packed at the handle boundary
- [x] Self-host ident/literal expressions are `struct AstAtom` records packed at the handle boundary
- [x] Self-host binary/unary expressions are `struct AstBinary` / `struct AstUnary` records
- [x] Self-host call expressions are `struct AstCall` records packed at the handle boundary
- [x] Self-host index/field-access expressions are `struct AstIndex` / `struct AstFieldAccess` records
- [x] Self-host let/return statements are `struct AstLet` / `struct AstReturn` records
- [x] Self-host break/continue/block nodes are `struct AstBreak` / `struct AstContinue` / `struct AstBlock` records

### In Progress 🚧
- [x] Z3 SMT verification integration (`--smt` flag, requires Z3 installation) ✅
- [x] Structured JSON error output (`--format=json` for AI feedback loops) ✅
- [x] Prompt-ready AI diagnostic context (`ai_prompt_context.prompt_addition`) ✅
- [ ] More View widgets and reactive polish
- [ ] Coherent standard library beyond bootstrap builtins
- [ ] AI training dataset and benchmarks

> **Note:** Run `/check-update-status` to get a full specification compliance report and gap analysis.

### Planned 📋
- [ ] LLVM backend (alternative to Cranelift)
- [ ] Embedded profile (`--profile=metal`)
- [ ] Language server (LSP)
- [ ] Package manager
- [x] Primary self-hosted compiler (`bkrc`) in 100% pure Bunker, with zero-dependency C11 bootstrap seeds and zero Rust dependencies ✅

## Why Not Existing Languages?

| Language | AI Problem |
|----------|------------|
| **Rust** | Borrow checker "largely undermines the ability of LLMs to generate valid code" |
| **C++** | Templates generate "long and cryptic error messages" that confuse AI |
| **Python** | Dynamic typing means errors surface only at runtime—AI can't predict them |
| **TypeScript** | Optional typing creates boundaries where AI-generated code fails |

Bunker is designed so that **correct code is easy to generate and incorrect code is impossible to compile**.

## Contributing

Contributions welcome! See [ROADMAP.md](ROADMAP.md) for the implementation plan.

## Project Direction (Docs)

- **`docs/SPECIFICATION.md`** - **The Definitive AI-Native Systems Programming Language Specification** - Complete language design covering grammar theory, type systems, memory models, formal verification, agent semantics, and tooling
- **`docs/TECHNICAL_SPEC.md`** - **Complete Technical Specification** - In-depth technical reference covering grammar-constrained decoding, type-constrained generation, ownership models, contracts, agent runtime, and cross-layer integration
- `docs/IMPLEMENTATION_TRACKER.md` - Authoritative production/self-hosting backlog with statuses, priorities, completion gates, and work log
- `docs/VISION.md` - Language design philosophy and AI collaboration insights
- `docs/ARCHITECTURE.md` - Compiler pipeline and runtime design
- `ROADMAP.md` - Implementation phases and milestones

## License

MIT License - see [LICENSE](LICENSE) for details.

## Acknowledgments

- **Cranelift** - Fast code generation
- **Pest** - PEG parser generator
- **Z3** - SMT solver for verification (planned)
- **MoonBit** - Research on AI-friendly language design (ICSE 2024)
- **SPARK/Ada** - Design-by-contract for AI code generation
