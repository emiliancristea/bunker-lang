# BunkerLang soundness ledger

Eleven entries remain open. The [test matrix](../README.md) counts observed outcomes. Closing a gap requires a focused test showing the right outcome for the right reason. A compiler error on unrelated syntax cannot demonstrate a proof.

## Critical

### SL-001 · Large inputs can skip resolution and typechecking

`report_support.bkr` limits `ast_report_full_walk` to 512 names. Both `resolver.bkr` and `typecheck.bkr` still gate their diagnostic traversal on that reporting budget. Separate diagnostics from optional JSON output. Exercise errors on either side of the limit and check all compiler sources without skipping analysis.

### SL-002 · Type compatibility is too permissive

`semantic.bkr` now detects several collection mismatches and invalid handle uses. The underlying typechecker still admits unknown or erased types. Require exact type compatibility, including calls and returns, and reject malformed programs under neutral filenames.

### SL-003 · Ownership checks are partial

The semantic pass checks immutable bindings and some moves of structs and arrays. Transfers through calls, handle ownership, overlapping borrows and region escape need further work. Exercise each path before claiming ownership safety. Ordinary struct parameters currently have value semantics.

### SL-004 · Contracts have no proof engine

The parser handles some attributes and the semantic checker recognizes `requires` and `ensures`. The two `06_verified_transfer` inputs both trigger `BKR_SELF_PARSE` before any conservation check. `verify.bkr` is not connected to a proof-producing compiler pass. Require the good example to produce a replayable certificate and the bad one to produce a concrete counterexample.

## High

### SL-005 · Bounds and representation mismatches

The two backends still differ in bounds behavior and element representation. In particular, unannotated integer arrays passed to an `[i32; N]` parameter have a reported C storage mismatch. Test reads, writes and calls for agreement on values and out-of-bounds failures.

### SL-006 · Runtime allocation and global state

The C runtime relies on shared, long-lived allocation state. Require scoped reclamation, explicit limits and isolation tests under repeated and concurrent allocation.

### SL-007 · Arithmetic and tagging

The C runtime and generated code need explicit overflow, shift, division and value-tag semantics. Compare edge cases across optimization levels and both backends. Compiler warnings and undefined behavior require independent checks.

### SL-008 · Nonportable C output

The C bootstrap passes the strict seed check, but generated expressions can use GNU extensions. The [MSVC list](../tests/windows_msvc_failures.txt) tracks 35 additional compilation failures, including a nonconstant initializer. Require portable lowering and successful native execution of each fixture.

### SL-011 · Side channels and resource bounds

No compiler guarantee covers secret-dependent control flow, memory access, total stack use or allocation freedom. Enforce those properties transitively before advertising them.

## Medium

### SL-009 · Incomplete types and generic arguments

Collection element tracking now reaches fields and calls. Fully typed generic substitution, slices and fixed-width integer coverage remain incomplete. Require cross-backend agreement for valid and invalid specializations.

### SL-010 · Capability reporting

CLI capability fields can describe a partial implementation as supported. Require executable checks for each reported feature and separate experimental syntax from enforced semantics.

## Closed

### SL-000A · Hardcoded test results and filename-based rejection

The driver now reads source, invokes the compiler and propagates process results. The Linux runner and Windows harness compare actual outcomes to versioned expectations. Windows checks include a renamed invalid program, a valid program with a misleading suffix, a malformed compiler directory and a program that prints a marker and exits 73. Those checks guard against the old shortcuts. They do not establish the diagnostic reason for every rejection in the suite.
