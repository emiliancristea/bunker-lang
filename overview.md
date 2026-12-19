# How the compiler fits together

`self-host/bkrc.bkr` assembles the compiler from the files in [self-host/modules](self-host/modules). Its input is a BunkerLang source file. Start with [the arithmetic example](tests/01_basic_math.bkr).

1. `driver.bkr` reads the file, resolves imports and reports import cycles.
2. `lexer.bkr` and `parser.bkr` produce the syntax tree. `ast.bkr` owns its representation and typed accessors.
3. `resolver.bkr`, `typecheck.bkr`, `semantic.bkr` and `comptime.bkr` contribute diagnostics. A large input can still bypass parts of this analysis. See [SL-001](docs/SOUNDNESS_LEDGER.md).
4. `c_codegen.bkr` emits C with the runtime in `self-host/runtime.h`. The `build` and `run` commands call a host compiler. The native path in `x86_codegen.bkr` emits Linux ELF directly and uses `self-host/native_runtime.bkr`.
5. [tools/test_runner.bkr](tools/test_runner.bkr) evaluates Linux fixtures. [run_tests.ps1](run_tests.ps1) runs the Windows suite, including negative tests under neutral filenames and checks on the compiler itself.

A *fixpoint* means rebuilding the compiler with its own output produces identical bytes. CI compares the generated C across stages and separately compares Linux executables produced through the C and native seeds. Identical output is evidence of reproducibility. The language still has [open safety gaps](docs/SOUNDNESS_LEDGER.md).

The [roadmap](ROADMAP.md) describes the proposed typed intermediate representation, formal contracts, portable certificate checker and additional targets. These are future interfaces.
