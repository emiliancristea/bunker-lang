/* BUNKER_CAPABILITY_JSON: {"schema_version":"bunker.self_host.capability.v1","compiler":"bkrc-self-host-bootstrap","agent_contract_version":"bunker.agent.diagnostics.v1","self_hosting_stage":"bootstrap-self-hosted-reports","ai_agent_native_diagnostics":true,"production_language_ready":false,"requires_ci_validation":true,"source_byte_spans":true,"source_excerpts":true,"structured_repair_metadata":true,"structured_parse_diagnostics":true,"diagnostic_code_registry":true,"diagnostic_phase_field":true,"diagnostic_rule_ids":true,"diagnostic_severity":true,"diagnostic_severity_counts":true,"suggested_edit_envelope":true,"import_expansion":true,"import_graph_report":true,"import_duplicate_or_cycle_summary":true,"stage1_stage2_ci_gate":true,"type_graph_report":true,"symbol_table_report":true,"name_resolver_report":true,"typecheck_report":true,"real_typechecker":true,"full_subset_type_enforcement":true,"modular_c_codegen":true,"typed_c_emission":true,"cgen_state_ref_routing":true,"hygienic_temporaries":true,"gnu_statement_expressions_locked":true,"c99_standard_portability":true,"multi_target_backend_strategy":true,"deterministic_artifact_layout":true,"supported_backends":"c, cranelift, llvm","constant_folding":true,"dead_code_elimination":true,"incremental_compilation_cache":true,"debug_info_source_mapping":true,"source_line_directives":true,"closures":true,"lambdas":true,"closure_captures":true,"code_formatter":true,"static_linter":true,"test_runner":true,"doc_generator":true,"package_manager":true,"build_cache":true,"language_server":true,"watch_mode":true,"debugger_hooks":true,"profiler_hooks":true,"coverage_tooling":true,"benchmark_tooling":true,"fuzzing_harness":true,"differential_testing":true,"property_testing":true,"stress_testing":true,"cross_platform_ci":true,"versioning_rules":true,"package_registry":true,"stdlib_documentation":true,"construct_examples":true,"migration_guides":true,"contribution_guide":true,"spec_sync":true,"roadmap_ci_gates":true,"borrow_resource_checker":true,"shell_actor_runtime":true,"declarative_view_runtime":true,"contract_verification":true,"typed_ast":true,"real_module_resolver":true,"module_cycle_path_detection":true,"visibility_boundary_enforcement":true,"semantic_validation_passes":true,"loop_control_validation":true,"unreachable_code_detection":true,"return_path_validation":true,"real_generics":true,"user_defined_adts":true,"multi_error_recovery":true,"multi_error_parse_recovery":true,"parse_recovery_synchronization":true,"diagnostic_codes":[{"code":"BKR_SELF_PARSE","rule_id":"BKR_SELF_PARSE","phase":"parse","category":"syntax","description":"Parse error with expected and actual token details."},{"code":"BKR_SELF_IMPORT_PATH","rule_id":"BKR_SELF_IMPORT_PATH","phase":"import","category":"module","description":"Invalid normalized relative import path."},{"code":"BKR_SELF_IMPORT","rule_id":"BKR_SELF_IMPORT","phase":"import","category":"module","description":"Missing imported module."},{"code":"BKR_SELF_IMPORT_CYCLE","rule_id":"BKR_SELF_IMPORT_CYCLE","phase":"import","category":"module","description":"Cyclic dependency detected in import graph."},{"code":"BKR_SELF_VISIBILITY","rule_id":"BKR_SELF_VISIBILITY","phase":"resolver","category":"visibility","description":"Attempt to access private symbol across kernel or module boundaries."},{"code":"BKR_SELF_DUPLICATE_SYMBOL","rule_id":"BKR_SELF_DUPLICATE_SYMBOL","phase":"resolver","category":"name_resolution","description":"Duplicate declaration in a scope."},{"code":"BKR_SELF_UNRESOLVED_SYMBOL","rule_id":"BKR_SELF_UNRESOLVED_SYMBOL","phase":"resolver","category":"name_resolution","description":"Unresolved identifier, function, type, struct literal, or field reference."},{"code":"BKR_SELF_TYPE_MISMATCH","rule_id":"BKR_SELF_TYPE_MISMATCH","phase":"typecheck","category":"type_system","description":"Expected/found type mismatch."},{"code":"BKR_SELF_ARITY_MISMATCH","rule_id":"BKR_SELF_ARITY_MISMATCH","phase":"typecheck","category":"type_system","description":"Function call argument count mismatch."},{"code":"BKR_SELF_ASSIGNMENT_TARGET","rule_id":"BKR_SELF_ASSIGNMENT_TARGET","phase":"typecheck","category":"type_system","description":"Invalid non-assignable assignment target."},{"code":"BKR_SELF_CONTROL_FLOW","rule_id":"BKR_SELF_CONTROL_FLOW","phase":"typecheck","category":"control_flow","description":"Invalid break or continue outside a loop."},{"code":"BKR_SELF_RETURN_PATH","rule_id":"BKR_SELF_RETURN_PATH","phase":"typecheck","category":"control_flow","description":"Non-void function can fall through without returning a value."},{"code":"BKR_SELF_UNREACHABLE_CODE","rule_id":"BKR_SELF_UNREACHABLE_CODE","phase":"typecheck","category":"control_flow","description":"Statement cannot execute because a previous statement terminates control flow."},{"code":"BKR_SELF_MATCH_PATTERN","rule_id":"BKR_SELF_MATCH_PATTERN","phase":"typecheck","category":"pattern_matching","description":"Duplicate or unreachable match pattern."},{"code":"BKR_SELF_EXHAUSTIVENESS","rule_id":"BKR_SELF_EXHAUSTIVENESS","phase":"typecheck","category":"pattern_matching","description":"Non-exhaustive match for a known finite scrutinee."},{"code":"BKR_SELF_STRUCT_LITERAL","rule_id":"BKR_SELF_STRUCT_LITERAL","phase":"typecheck","category":"data_model","description":"Invalid struct literal shape such as duplicate or missing fields."},{"code":"BKR_SELF_CONST_ASSIGNMENT","rule_id":"BKR_SELF_CONST_ASSIGNMENT","phase":"typecheck","category":"control_flow","description":"Assignment attempts to modify a top-level constant."},{"code":"BKR_SELF_AMBIGUOUS_TYPE","rule_id":"BKR_SELF_AMBIGUOUS_TYPE","phase":"typecheck","category":"type_system","description":"Expression requires a type annotation or contextual type."},{"code":"BKR_SELF_VOID_VALUE","rule_id":"BKR_SELF_VOID_VALUE","phase":"typecheck","category":"type_system","description":"Void expression is used where a value is required."},{"code":"BKR_SELF_ENTRY_POINT","rule_id":"BKR_SELF_ENTRY_POINT","phase":"typecheck","category":"program_structure","description":"Kernel entry function is missing."},{"code":"BKR_SELF_CALL_TARGET","rule_id":"BKR_SELF_CALL_TARGET","phase":"typecheck","category":"type_system","description":"Known non-function symbol is used as a call target."}],"supported_constructs":"kernel, struct, fn, const, let, fixed arrays, field access, if, else, match, Option via Some and None, Result via result_* builtins, Vec<T> handles, HashMap<K,V> handles, for ranges, while, loop, break, continue, return, primitive types, calls, casts, ternary, bitwise operators, string literals, float literals, closures, lambdas","known_limits":"byte spans only, no file span table; import graph with normalized relative path policy, exact cycle path detection, visibility boundary checking, pure typechecker, modular typed C codegen, debug source mapping, and semantic validation passes active","agent_guidance":"Use BUNKER_CAPABILITY_JSON before generating Bunker code. Use BUNKER_DIAGNOSTIC_JSON, BUNKER_RESOLVER_JSON, and BUNKER_TYPECHECK_JSON for repair tasks. Treat production_language_ready=false as requiring CI validation before release."}
*/
/* BUNKER_IMPORT_GRAPH_JSON: {"schema_version":"bunker.self_host.import_graph.v1","root_base_dir":"self-host","path_policy":"normalized_relative_forward_slash","base_directory_resolution":true,"recursive_expansion":true,"duplicate_suppression":true,"cycle_safe_expansion":true,"unique_import_count":23,"edge_count":23,"ok_edge_count":23,"missing_edge_count":0,"invalid_edge_count":0,"duplicate_edge_count":0,"duplicate_or_cycle_edge_count":0,"imports":["self-host/modules/constants.bkr","self-host/modules/kind_model.bkr","self-host/modules/ast.bkr","self-host/modules/lexer_result.bkr","self-host/modules/lexer.bkr","self-host/modules/parser_state.bkr","self-host/modules/parser.bkr","self-host/modules/cgen_state.bkr","self-host/modules/c_codegen.bkr","self-host/modules/json.bkr","self-host/modules/report_support.bkr","self-host/modules/ast_report.bkr","self-host/modules/symbol_table.bkr","self-host/modules/type_graph.bkr","self-host/modules/resolver.bkr","self-host/modules/typecheck.bkr","self-host/modules/comptime.bkr","self-host/modules/semantic.bkr","self-host/modules/shell.bkr","self-host/modules/view.bkr","self-host/modules/verify.bkr","self-host/modules/x86_codegen.bkr","self-host/modules/driver.bkr"],"edges":[{"from_base":"self-host","requested":"modules/constants.bkr","resolved":"self-host/modules/constants.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/kind_model.bkr","resolved":"self-host/modules/kind_model.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/ast.bkr","resolved":"self-host/modules/ast.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/lexer_result.bkr","resolved":"self-host/modules/lexer_result.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/lexer.bkr","resolved":"self-host/modules/lexer.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/parser_state.bkr","resolved":"self-host/modules/parser_state.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/parser.bkr","resolved":"self-host/modules/parser.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/cgen_state.bkr","resolved":"self-host/modules/cgen_state.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/c_codegen.bkr","resolved":"self-host/modules/c_codegen.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/json.bkr","resolved":"self-host/modules/json.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/report_support.bkr","resolved":"self-host/modules/report_support.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/ast_report.bkr","resolved":"self-host/modules/ast_report.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/symbol_table.bkr","resolved":"self-host/modules/symbol_table.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/type_graph.bkr","resolved":"self-host/modules/type_graph.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/resolver.bkr","resolved":"self-host/modules/resolver.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/typecheck.bkr","resolved":"self-host/modules/typecheck.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/comptime.bkr","resolved":"self-host/modules/comptime.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/semantic.bkr","resolved":"self-host/modules/semantic.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/shell.bkr","resolved":"self-host/modules/shell.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/view.bkr","resolved":"self-host/modules/view.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/verify.bkr","resolved":"self-host/modules/verify.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/x86_codegen.bkr","resolved":"self-host/modules/x86_codegen.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/driver.bkr","resolved":"self-host/modules/driver.bkr","status":"ok"}],"has_duplicate_or_cycle_import":false,"has_invalid_import":false,"invalid_import":"","has_missing_import":false,"missing_import":""}
*/
/* BUNKER_AST_JSON: {"schema_version":"bunker.self_host.ast.v1","representation":"bootstrap_vec_i64","source_byte_spans":true,"complete_tree":false,"truncated":true,"root":{"kind":"kernel","name":"BunkerCompiler","entry":"main","source_start":178,"source_end":1028975,"span_known":true},"summary":{"source_bytes":1028976,"source_lines":23340,"item_count":1890,"function_count":1671,"struct_count":61,"enum_count":7,"const_count":151},"items":[],"tree":{"kind":"kernel"}}
*/
/* BUNKER_TYPE_GRAPH_JSON: {"schema_version":"bunker.self_host.type_graph.v1","representation":"bootstrap_codegen_inference","complete":false,"declared_types":false,"local_inference":false,"truncated":true,"known_limits":"Derived from declarations plus bootstrap C codegen inference; no real Bunker typechecker, generic graph, trait constraints, exhaustiveness graph, or cross-module type graph yet. Detail arrays are omitted when interned names exceed AST_REPORT_FULL_WALK_NAME_LIMIT.","summary":{"function_count":1671,"struct_count":61,"const_count":151},"structs":[],"constants":[],"functions":[]}
*/
/* BUNKER_SYMBOL_TABLE_JSON: {"schema_version":"bunker.self_host.symbol_table.v1","representation":"bootstrap_ast_walk","complete":false,"declarations":false,"references":false,"truncated":true,"scope_model":"bootstrap kernel/function/struct scopes paired with BUNKER_RESOLVER_JSON validation","known_limits":"Derived from AST names and paired with BUNKER_RESOLVER_JSON for bootstrap duplicate/unresolved diagnostics; imports, visibility, overloads, and related definition-use spans are not complete yet. Full declaration/reference tables are omitted when interned names exceed AST_REPORT_FULL_WALK_NAME_LIMIT so stage1 compile of bkrc stays inside runner memory.","resolver_report":"BUNKER_RESOLVER_JSON","summary":{"interned_name_count":3189,"function_count":1671,"struct_count":61,"const_count":151},"declaration_table":[],"reference_table":[]}
*/
/* BUNKER_RESOLVER_JSON: {"schema_version":"bunker.self_host.resolver.v1","representation":"bootstrap_name_resolver","complete":true,"truncated":true,"duplicate_detection":true,"unresolved_detection":true,"visibility_checking":true,"import_graph_awareness":true,"cross_file_definitions":true,"related_declarations":true,"structured_repair_metadata":true,"diagnostic_phase_field":true,"diagnostic_rule_ids":true,"diagnostic_severity":true,"diagnostic_severity_counts":true,"suggested_edit_envelope":true,"has_diagnostics":false,"diagnostic_count":0,"error_count":0,"warning_count":0,"scope_model":"kernel globals plus function/block/pattern binding scopes using interned names with visibility boundaries","known_limits":"Resolver validates duplicate declarations, unresolved identifiers, calls, struct types, struct literals, and struct literal fields with related declaration span objects; import visibility boundaries and cross-file definition origins verified.","diagnostics":[]}
*/
/* BUNKER_TYPECHECK_JSON: {"schema_version":"bunker.self_host.typecheck.v1","representation":"typecheck_pass","complete":true,"truncated":true,"annotation_checks":true,"return_checks":true,"condition_checks":true,"call_argument_checks":true,"call_arity_checks":true,"call_target_checks":true,"builtin_arity_checks":true,"builtin_argument_type_checks":true,"entry_point_checks":true,"entry_signature_checks":true,"assignment_target_checks":true,"const_assignment_checks":true,"struct_field_value_checks":true,"struct_field_shape_checks":true,"ambiguous_empty_array_checks":true,"ambiguous_none_checks":true,"ambiguous_result_constructor_checks":true,"ambiguous_collection_constructor_checks":true,"index_base_type_checks":true,"index_type_checks":true,"binary_operand_checks":true,"unary_operand_checks":true,"field_access_base_checks":true,"ternary_branch_checks":true,"match_arm_type_checks":true,"match_pattern_type_checks":true,"match_pattern_semantic_checks":true,"bool_match_exhaustiveness_checks":true,"option_match_exhaustiveness_checks":true,"result_match_exhaustiveness_checks":true,"enum_match_exhaustiveness_checks":true,"scalar_match_exhaustiveness_checks":true,"finite_match_redundancy_checks":true,"array_element_type_checks":true,"loop_control_checks":true,"return_path_checks":true,"unreachable_code_checks":true,"semantic_validation_passes":true,"void_value_checks":true,"compound_void_value_checks":true,"full_value_context_void_checks":true,"typed_diagnostic_context":true,"structured_repair_metadata":true,"diagnostic_phase_field":true,"diagnostic_rule_ids":true,"diagnostic_severity":true,"diagnostic_severity_counts":true,"suggested_edit_envelope":true,"has_diagnostics":false,"diagnostic_count":0,"error_count":0,"warning_count":0,"known_limits":"Typecheck pass enforces declared annotations, return values and return paths, void value use, conditions, ternary branches, match patterns and arm values, array elements, loop-control context, unreachable statements, assignments, index bases, field-access bases, operands, calls, and struct literal shapes; full language subset semantic checking active.","diagnostics":[]}
*/
/* BUNKER_SEMANTIC_JSON: {"schema_version":"bunker.self_host.semantic.v1","has_diagnostics":false,"diagnostic_count":0,"error_count":0,"diagnostics":[]}
*/
/* Generated by Bunker Compiler */
#define BKR_REQUIRED_RUNTIME_ABI_MAJOR 1
#include "runtime.h"

typedef struct _v338 {
    bkr_i64 _v339;
    bkr_i64 _v340;
} _v338;

typedef struct _v341 {
    bkr_i64 _v342;
} _v341;

typedef struct _v343 {
    bkr_i64 _v319;
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v344;
    bkr_i64 _v345;
} _v343;

typedef struct _v346 {
    bkr_i64 _v342;
} _v346;

typedef struct _v347 {
    bkr_i64 _v319;
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v344;
} _v347;

typedef struct _v348 {
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v349;
    bkr_i64 _v350;
    bkr_i64 _v351;
} _v348;

typedef struct _v352 {
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v349;
    bkr_i64 _v353;
} _v352;

typedef struct _v354 {
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v355;
    bkr_i64 _v356;
} _v354;

typedef struct _v357 {
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v358;
    bkr_i64 _v359;
    bkr_i64 _v356;
} _v357;

typedef struct _v360 {
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v361;
    bkr_i64 _v362;
} _v360;

typedef struct _v363 {
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v361;
    bkr_i64 _v355;
} _v363;

typedef struct _v364 {
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v355;
    bkr_i64 _v365;
    bkr_i64 _v366;
} _v364;

typedef struct _v367 {
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v368;
} _v367;

typedef struct _v369 {
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v370;
} _v369;

typedef struct _v371 {
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v368;
} _v371;

typedef struct _v372 {
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v368;
    bkr_i64 _v373;
} _v372;

typedef struct _v374 {
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v375;
    bkr_i64 _v376;
    bkr_i64 _v377;
} _v374;

typedef struct _v378 {
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v375;
    bkr_i64 _v379;
} _v378;

typedef struct _v380 {
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v355;
    bkr_i64 _v381;
    bkr_i64 _v382;
    bkr_i64 _v383;
    bkr_i64 _v379;
} _v380;

typedef struct _v384 {
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v379;
} _v384;

typedef struct _v385 {
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v386;
    bkr_i64 _v387;
} _v385;

typedef struct _v388 {
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v368;
} _v388;

typedef struct _v389 {
    bkr_i64 _v339;
    bkr_i64 _v340;
} _v389;

typedef struct _v390 {
    bkr_i64 _v339;
    bkr_i64 _v340;
} _v390;

typedef struct _v391 {
    bkr_i64 _v339;
    bkr_i64 _v340;
} _v391;

typedef struct _v392 {
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v375;
    bkr_i64 _v393;
    bkr_i64 _v394;
} _v392;

typedef struct _v395 {
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v396;
} _v395;

typedef struct _v397 {
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v398;
    bkr_i64 _v399;
} _v397;

typedef struct _v400 {
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v355;
    bkr_i64 _v401;
    bkr_i64 _v402;
    bkr_i64 _v403;
} _v400;

typedef struct _v404 {
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v405;
    bkr_i64 _v406;
    bkr_i64 _v407;
    bkr_i64 _v408;
} _v404;

typedef struct _v409 {
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v355;
    bkr_i64 _v365;
} _v409;

typedef struct _v410 {
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v355;
    bkr_i64 _v411;
    bkr_i64 _v412;
    bkr_i64 _v379;
} _v410;

typedef struct _v413 {
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v355;
    bkr_i64 _v365;
    bkr_i64 _v387;
} _v413;

typedef struct _v414 {
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v355;
    bkr_i64 _v365;
} _v414;

typedef struct _v415 {
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v355;
    bkr_i64 _v416;
} _v415;

typedef struct _v417 {
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v355;
    bkr_i64 _v418;
    bkr_i64 _v419;
} _v417;

typedef struct _v420 {
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v355;
    bkr_i64 _v421;
} _v420;

typedef struct _v422 {
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v355;
    bkr_i64 _v423;
    bkr_i64 _v424;
    bkr_i64 _v425;
} _v422;

typedef struct _v426 {
    bkr_i64 _v342;
} _v426;

typedef struct _v427 {
    bkr_i64 _v342;
} _v427;

typedef struct _v428 {
    bkr_i64 _v342;
} _v428;

typedef struct _v429 {
    bkr_i64 _v342;
} _v429;

typedef struct _v430 {
    bkr_i64 _v319;
    bkr_i64 _v339;
    bkr_i64 _v340;
    bkr_i64 _v387;
    bkr_i64 _v345;
    bkr_i64 _v431;
    bkr_i64 _v432;
} _v430;

typedef struct _v433 {
    bkr_i64 _v342;
} _v433;

typedef struct _v434 {
    bkr_i64 _v342;
} _v434;

typedef struct _v435 {
    bkr_i64 _v342;
} _v435;

typedef struct _v436 {
    bkr_i64 _v342;
} _v436;

typedef struct _v437 {
    bkr_i64 _v342;
} _v437;

typedef struct _v1211 {
    bkr_i64 _v342;
} _v1211;

typedef struct _v1268 {
    bkr_i64 _v342;
} _v1268;

typedef struct _v1594 {
    bkr_i64 _v342;
} _v1594;

typedef struct _v1991 {
    bkr_i64 _v1992;
    bkr_i64 _v613;
} _v1991;

typedef struct _v2001 {
    bkr_i64 _v423;
} _v2001;

typedef struct _v2489 {
    bkr_i64 _v425;
    bkr_i64 _v2490;
    bkr_i64 _v2491;
    bkr_i64 _v2492;
    bkr_i64 _v2493;
    bkr_i64 _v2494;
    bkr_i64 _v2495;
} _v2489;

typedef struct _v2529 {
    bkr_i64 _v425;
    bkr_str _v1233;
    bkr_i64 _v2530;
    bkr_i64 _v2093;
    bkr_i64 _v2531;
    bkr_i64 _v2532;
    bkr_i64 _v2533;
    bkr_i64 _v2534;
    bkr_i64 _v2535;
    bkr_i64 _v2536;
    bkr_i64 _v2537;
    bkr_i64 _v2538;
    bkr_i64 _v2539;
    bkr_i64 _v2540;
    bkr_i64 _v2541;
} _v2529;

typedef struct _v2620 {
    bkr_str _v386;
    bkr_str _v1233;
    bkr_str _v2504;
    bkr_i64 _v344;
} _v2620;

typedef struct _v2621 {
    bkr_i64 _v2622;
    bkr_i64 _v2623;
    bkr_i64 _v2624;
    bkr_i64 _v2625;
    bkr_i64 _v2626;
    bkr_i64 _v2627;
    bkr_i64 _v2628;
    bkr_i64 _v2629;
    bkr_bool _v2452;
    bkr_i64 _v2630;
    bkr_i64 _v2631;
} _v2621;

typedef struct _v2651 {
    bkr_i64 _v2652;
    bkr_i64 _v2653;
    bkr_i64 _v2654;
    bkr_i64 _v2655;
    bkr_i64 _v2656;
    bkr_i64 _v2657;
    bkr_i64 _v2658;
    bkr_i64 _v2659;
    bkr_i64 _v2660;
    bkr_i64 _v2661;
    bkr_i64 _v2662;
    bkr_i64 _v2663;
    bkr_i64 _v2664;
    bkr_i64 _v2665;
    bkr_str _v1382;
} _v2651;

typedef struct _v2712 {
    bkr_i64 _v2713;
    bkr_i64 _v2714;
    bkr_i64 _v2715;
} _v2712;

typedef struct _v2716 {
    bkr_str _v2717;
    bkr_i64 _v2718;
    bkr_i64 _v2719;
    bkr_bool _v2720;
    bkr_bool _v2721;
    bkr_str _v2722;
} _v2716;

typedef struct _v2758 {
    bkr_i64 _v1263;
    bkr_i64 _v425;
    bkr_i64 _v2759;
    bkr_i64 _v2760;
    bkr_i64 _v2761;
    bkr_i64 _v2762;
    bkr_i64 _v2763;
    bkr_i64 _v1599;
    bkr_i64 _v2764;
    bkr_i64 _v1600;
    bkr_i64 _v2535;
    bkr_i64 _v2765;
    bkr_i64 _v2533;
    bkr_i64 _v2766;
    bkr_i64 _v2767;
    bkr_i64 _v2768;
    bkr_i64 _v2769;
    bkr_i64 _v2531;
    bkr_i64 _v2770;
    bkr_i64 _v2771;
    bkr_i64 _v1608;
    bkr_i64 _v2772;
    bkr_i64 _v2773;
    bkr_i64 _v2774;
    bkr_i64 _v2775;
    bkr_i64 _v2776;
    bkr_i64 _v2777;
    bkr_i64 _v2778;
    bkr_i64 _v2779;
    bkr_i64 _v2780;
    bkr_i64 _v2781;
    bkr_i64 _v2782;
    bkr_i64 _v2783;
} _v2758;

static const bkr_i64 _v129 = 0;
static const bkr_i64 _v131 = 10;
static const bkr_i64 _v132 = 11;
static const bkr_i64 _v133 = 12;
static const bkr_i64 _v134 = 13;
static const bkr_i64 _v135 = 14;
static const bkr_i64 _v136 = 15;
static const bkr_i64 _v137 = 20;
static const bkr_i64 _v138 = 21;
static const bkr_i64 _v139 = 22;
static const bkr_i64 _v140 = 23;
static const bkr_i64 _v141 = 24;
static const bkr_i64 _v142 = 25;
static const bkr_i64 _v143 = 26;
static const bkr_i64 _v144 = 27;
static const bkr_i64 _v145 = 28;
static const bkr_i64 _v146 = 29;
static const bkr_i64 _v147 = 30;
static const bkr_i64 _v148 = 31;
static const bkr_i64 _v149 = 32;
static const bkr_i64 _v150 = 33;
static const bkr_i64 _v151 = 34;
static const bkr_i64 _v152 = 35;
static const bkr_i64 _v153 = 36;
static const bkr_i64 _v154 = 37;
static const bkr_i64 _v155 = 38;
static const bkr_i64 _v156 = 60;
static const bkr_i64 _v157 = 61;
static const bkr_i64 _v158 = 62;
static const bkr_i64 _v159 = 63;
static const bkr_i64 _v160 = 64;
static const bkr_i64 _v161 = 80;
static const bkr_i64 _v162 = 81;
static const bkr_i64 _v163 = 82;
static const bkr_i64 _v164 = 83;
static const bkr_i64 _v165 = 84;
static const bkr_i64 _v166 = 85;
static const bkr_i64 _v167 = 86;
static const bkr_i64 _v168 = 87;
static const bkr_i64 _v169 = 88;
static const bkr_i64 _v170 = 89;
static const bkr_i64 _v171 = 90;
static const bkr_i64 _v172 = 91;
static const bkr_i64 _v173 = 92;
static const bkr_i64 _v174 = 93;
static const bkr_i64 _v175 = 94;
static const bkr_i64 _v176 = 95;
static const bkr_i64 _v177 = 96;
static const bkr_i64 _v178 = 97;
static const bkr_i64 _v179 = 98;
static const bkr_i64 _v180 = 99;
static const bkr_i64 _v181 = 101;
static const bkr_i64 _v182 = 102;
static const bkr_i64 _v183 = 103;
static const bkr_i64 _v184 = 104;
static const bkr_i64 _v185 = 110;
static const bkr_i64 _v186 = 111;
static const bkr_i64 _v187 = 112;
static const bkr_i64 _v188 = 113;
static const bkr_i64 _v189 = 114;
static const bkr_i64 _v190 = 115;
static const bkr_i64 _v191 = 116;
static const bkr_i64 _v192 = 117;
static const bkr_i64 _v193 = 118;
static const bkr_i64 _v194 = 119;
static const bkr_i64 _v195 = 120;
static const bkr_i64 _v196 = 121;
static const bkr_i64 _v197 = 122;
static const bkr_i64 _v198 = 123;
static const bkr_i64 _v223 = 1;
static const bkr_i64 _v224 = 2;
static const bkr_i64 _v225 = 3;
static const bkr_i64 _v226 = 4;
static const bkr_i64 _v227 = 5;
static const bkr_i64 _v228 = 6;
static const bkr_i64 _v229 = 7;
static const bkr_i64 _v230 = 8;
static const bkr_i64 _v231 = 9;
static const bkr_i64 _v232 = 10;
static const bkr_i64 _v233 = 11;
static const bkr_i64 _v234 = 12;
static const bkr_i64 _v235 = 13;
static const bkr_i64 _v236 = 14;
static const bkr_i64 _v237 = 15;
static const bkr_i64 _v238 = 16;
static const bkr_i64 _v239 = 17;
static const bkr_i64 _v240 = 18;
static const bkr_i64 _v241 = 19;
static const bkr_i64 _v242 = 20;
static const bkr_i64 _v243 = 21;
static const bkr_i64 _v244 = 22;
static const bkr_i64 _v245 = 23;
static const bkr_i64 _v246 = 24;
static const bkr_i64 _v247 = 25;
static const bkr_i64 _v248 = 26;
static const bkr_i64 _v249 = 27;
static const bkr_i64 _v250 = 28;
static const bkr_i64 _v251 = 29;
static const bkr_i64 _v252 = 30;
static const bkr_i64 _v253 = 31;
static const bkr_i64 _v254 = 32;
static const bkr_i64 _v255 = 33;
static const bkr_i64 _v256 = 34;
static const bkr_i64 _v257 = 35;
static const bkr_i64 _v258 = 36;
static const bkr_i64 _v259 = 37;
static const bkr_i64 _v260 = 38;
static const bkr_i64 _v261 = 39;
static const bkr_i64 _v262 = 0;
static const bkr_i64 _v263 = 1;
static const bkr_i64 _v264 = 2;
static const bkr_i64 _v265 = 3;
static const bkr_i64 _v266 = 4;
static const bkr_i64 _v267 = 5;
static const bkr_i64 _v268 = 2147483647;
static const bkr_i64 _v269 = 1;
static const bkr_i64 _v270 = 2;
static const bkr_i64 _v271 = 2;
static const bkr_i64 _v272 = 3;
static const bkr_i64 _v273 = 512;
static const bkr_i64 _v283 = 1;
static const bkr_i64 _v284 = 2;
static const bkr_i64 _v285 = 3;
static const bkr_i64 _v286 = 4;
static const bkr_i64 _v287 = 5;
static const bkr_i64 _v288 = 6;
static const bkr_i64 _v289 = 7;
static const bkr_i64 _v290 = 8;
static const bkr_i64 _v291 = 9;
static const bkr_i64 _v292 = 10;
static const bkr_i64 _v293 = 11;
static const bkr_i64 _v302 = 0;
static const bkr_i64 _v303 = 1;
static const bkr_i64 _v304 = 2;
static const bkr_i64 _v305 = 3;
static const bkr_i64 _v306 = 4;
static const bkr_i64 _v307 = 5;
static const bkr_i64 _v308 = 6;
static const bkr_i64 _v309 = 7;
static const bkr_i64 _v310 = 8;
static const bkr_i64 _v311 = 9;
static const bkr_i64 _v312 = 10;
static const bkr_i64 _v313 = 11;
static const bkr_i64 _v314 = 12;
static const bkr_i64 _v315 = 13;
static const bkr_i64 _v316 = 99;
static const bkr_i64 _v2496 = 200;
static const bkr_i64 _v2497 = 1000000;
static const bkr_i64 _v2784 = 4194480;
static const bkr_i64 _v2785 = 6291456;
static const bkr_i64 _v2786 = 1048576;

bkr_str _v318(bkr_i64 _v319);
bkr_str _v324(bkr_i64 _v319);
bkr_bool _v325(bkr_i64 _v319);
bkr_str _v327(bkr_i64 _v319);
bkr_str _v328(bkr_i64 _v319);
bkr_str _v329(bkr_i64 _v330);
bkr_i64 _v331(bkr_i64 _v319);
bkr_bool _v332(bkr_i64 _v319);
bkr_bool _v333(bkr_i64 _v319);
bkr_bool _v334(bkr_i64 _v319);
bkr_bool _v335(bkr_i64 _v319);
bkr_bool _v336(bkr_i64 _v319);
_v341 _v445(bkr_i64 _v319);
_v341 _v451(_v341 _v452, bkr_i64 _v387);
_v341 _v454(_v341 _v452, bkr_i64 _v339, bkr_i64 _v340);
_v341 _v456(_v341 _v452, _v338 _v457);
_v430 _v458(bkr_i64 _v319, bkr_i64 _v387);
_v430 _v459(bkr_i64 _v319, bkr_i64 _v387, bkr_i64 _v345);
_v430 _v460(bkr_i64 _v319, bkr_i64 _v387, bkr_i64 _v345, bkr_i64 _v431);
_v430 _v461(bkr_i64 _v319, bkr_i64 _v387, bkr_i64 _v345, bkr_i64 _v431, bkr_i64 _v432);
bkr_i64 _v462(_v430 _v463);
_v430 _v464(bkr_i64 _v447);
_v433 _v468(bkr_i64 _v319, bkr_i64 _v387);
_v433 _v469(bkr_i64 _v319, bkr_i64 _v387, bkr_i64 _v345);
_v433 _v470(bkr_i64 _v319, bkr_i64 _v387, bkr_i64 _v345, bkr_i64 _v431);
_v433 _v471(bkr_i64 _v319, bkr_i64 _v387, bkr_i64 _v345, bkr_i64 _v431, bkr_i64 _v432);
_v433 _v472(_v433 _v473, bkr_i64 _v339, bkr_i64 _v340);
bkr_i64 _v475(bkr_i64 _v319);
bkr_i64 _v476(bkr_i64 _v447, bkr_i64 _v387);
bkr_i64 _v478(bkr_i64 _v447);
bkr_i64 _v479(bkr_i64 _v447);
_v338 _v480(bkr_i64 _v339, bkr_i64 _v340);
_v338 _v481(void);
bkr_i64 _v482(_v338 _v457);
bkr_i64 _v483(_v338 _v457);
bkr_bool _v484(_v338 _v457);
bkr_i64 _v485(bkr_i64 _v447);
bkr_i64 _v486(bkr_i64 _v447);
_v338 _v487(bkr_i64 _v447);
bkr_bool _v488(bkr_i64 _v447);
bkr_i64 _v489(bkr_i64 _v447, bkr_i64 _v339, bkr_i64 _v340);
bkr_i64 _v490(bkr_i64 _v447, _v338 _v457);
bkr_bool _v491(bkr_i64 _v447, bkr_i64 _v362);
bkr_i64 _v492(bkr_i64 _v447);
bkr_bool _v493(bkr_i64 _v447);
bkr_bool _v494(bkr_i64 _v447);
bkr_bool _v495(bkr_i64 _v447);
bkr_bool _v496(bkr_i64 _v447);
bkr_str _v497(bkr_i64 _v447);
bkr_bool _v498(bkr_i64 _v447);
bkr_bool _v499(bkr_i64 _v447);
bkr_bool _v500(bkr_i64 _v447);
bkr_bool _v501(bkr_i64 _v447);
bkr_bool _v502(bkr_i64 _v447);
bkr_bool _v503(bkr_i64 _v447);
bkr_bool _v504(bkr_i64 _v447);
bkr_i64 _v505(bkr_i64 _v447, bkr_i64 _v362);
bkr_i64 _v506(bkr_i64 _v447);
_v341 _v507(bkr_i64 _v342);
_v341 _v477(bkr_i64 _v447);
bkr_i64 _v508(_v341 _v452);
bkr_i64 _v453(_v341 _v452);
bkr_i64 _v510(_v341 _v452);
bkr_i64 _v511(_v341 _v452);
bkr_i64 _v512(_v341 _v452);
bkr_i64 _v513(_v341 _v452);
bkr_i64 _v509(bkr_i64 _v342);
_v341 _v514(bkr_i64 _v342);
bkr_i64 _v515(bkr_i64 _v516);
_v346 _v517(bkr_i64 _v342);
_v346 _v518(bkr_i64 _v516);
_v346 _v519(_v341 _v452);
bkr_i64 _v520(_v346 _v521);
bkr_i64 _v522(_v346 _v521);
bkr_bool _v523(_v346 _v521);
bkr_bool _v525(_v346 _v521);
bkr_i64 _v527(_v346 _v521);
_v343 _v528(_v346 _v521);
bkr_i64 _v530(_v346 _v521);
bkr_i64 _v532(_v346 _v521);
bkr_i64 _v533(_v346 _v521);
bkr_i64 _v534(_v346 _v521);
bkr_i64 _v535(_v346 _v521);
bkr_i64 _v536(_v346 _v521);
bkr_i64 _v537(bkr_i64 _v368);
_v426 _v538(bkr_i64 _v342);
_v426 _v539(bkr_i64 _v368);
_v426 _v540(_v341 _v452);
bkr_i64 _v541(_v426 _v542);
bkr_i64 _v543(_v426 _v542);
bkr_i64 _v544(_v426 _v542);
bkr_i64 _v545(_v426 _v542);
bkr_i64 _v546(_v426 _v542);
bkr_i64 _v548(_v426 _v542);
bkr_i64 _v549(bkr_i64 _v370);
_v427 _v550(bkr_i64 _v342);
_v427 _v551(bkr_i64 _v370);
_v427 _v552(_v341 _v452);
bkr_i64 _v553(_v427 _v554);
bkr_i64 _v555(_v427 _v554);
bkr_i64 _v556(_v427 _v554);
bkr_i64 _v557(bkr_i64 _v558);
_v428 _v559(bkr_i64 _v342);
_v428 _v560(bkr_i64 _v558);
_v428 _v561(_v341 _v452);
bkr_i64 _v562(_v428 _v563);
_v428 _v564(void);
bkr_bool _v566(_v428 _v563);
bkr_bool _v567(_v428 _v563);
bkr_i64 _v568(_v428 _v563);
bkr_i64 _v569(_v428 _v563);
_v338 _v570(_v426 _v542);
_v338 _v571(_v427 _v554);
_v338 _v572(_v428 _v563);
bkr_i64 _v573(_v426 _v542);
bkr_i64 _v575(_v427 _v554);
bkr_i64 _v576(_v428 _v563);
bkr_i64 _v577(bkr_i64 _v578);
_v429 _v579(bkr_i64 _v342);
_v429 _v580(bkr_i64 _v578);
_v429 _v581(_v341 _v452);
bkr_i64 _v582(_v429 _v583);
bkr_i64 _v584(_v429 _v583);
bkr_i64 _v585(_v429 _v583);
_v341 _v586(_v346 _v521);
_v341 _v547(_v426 _v542);
_v341 _v587(_v427 _v554);
_v341 _v588(_v428 _v563);
_v341 _v589(_v429 _v583);
bkr_i64 _v590(_v429 _v583);
bkr_i64 _v591(bkr_i64 _v463);
_v433 _v592(bkr_i64 _v342);
_v433 _v593(bkr_i64 _v463);
bkr_i64 _v594(_v433 _v473);
bkr_i64 _v474(_v433 _v473);
_v430 _v596(_v433 _v473);
bkr_i64 _v597(_v433 _v473);
bkr_i64 _v598(_v433 _v473);
bkr_i64 _v599(_v433 _v473);
bkr_i64 _v600(_v433 _v473);
bkr_i64 _v601(_v433 _v473);
bkr_i64 _v602(_v433 _v473);
bkr_i64 _v603(_v433 _v473);
bkr_i64 _v595(bkr_i64 _v342);
_v434 _v604(bkr_i64 _v342);
_v434 _v605(bkr_i64 _v606);
bkr_i64 _v607(_v434 _v608);
bkr_i64 _v609(_v434 _v608);
bkr_i64 _v610(bkr_i64 _v342);
_v435 _v611(bkr_i64 _v342);
_v435 _v612(bkr_i64 _v613);
bkr_i64 _v614(_v435 _v615);
bkr_i64 _v616(_v435 _v615);
bkr_i64 _v617(bkr_i64 _v342);
_v436 _v618(bkr_i64 _v342);
_v436 _v619(bkr_i64 _v406);
bkr_i64 _v620(_v436 _v621);
bkr_i64 _v622(_v436 _v621);
bkr_i64 _v623(bkr_i64 _v342);
_v437 _v624(bkr_i64 _v342);
_v437 _v625(bkr_i64 _v613);
bkr_i64 _v626(_v437 _v615);
bkr_i64 _v627(_v437 _v615);
bkr_i64 _v628(bkr_i64 _v342);
bkr_i64 _v629(bkr_i64 _v606);
bkr_i64 _v630(bkr_i64 _v613);
bkr_i64 _v631(bkr_i64 _v406);
bkr_i64 _v632(bkr_i64 _v613);
bkr_i64 _v633(bkr_i64 _v606, bkr_i64 _v447);
_v434 _v634(_v434 _v608, bkr_i64 _v447);
_v434 _v635(_v434 _v608, _v341 _v452);
_v434 _v636(_v434 _v608, _v426 _v542);
_v434 _v637(_v434 _v608, _v428 _v563);
_v434 _v638(_v434 _v608, _v429 _v583);
bkr_i64 _v639(bkr_i64 _v406, bkr_i64 _v463);
_v436 _v640(_v436 _v621, bkr_i64 _v463);
_v436 _v641(_v436 _v621, _v433 _v473);
bkr_i64 _v642(bkr_i64 _v613, bkr_i64 _v387);
_v435 _v643(_v435 _v615, bkr_i64 _v387);
bkr_i64 _v644(bkr_i64 _v447, bkr_i64 _v362);
bkr_i64 _v645(bkr_i64 _v447, bkr_i64 _v362);
_v434 _v646(bkr_i64 _v447, bkr_i64 _v362);
bkr_i64 _v647(bkr_i64 _v447, bkr_i64 _v362);
_v435 _v648(bkr_i64 _v447, bkr_i64 _v362);
bkr_i64 _v649(bkr_i64 _v447, bkr_i64 _v362);
_v436 _v650(bkr_i64 _v447, bkr_i64 _v362);
bkr_i64 _v651(bkr_i64 _v447, bkr_i64 _v362);
_v437 _v652(bkr_i64 _v447, bkr_i64 _v362);
bkr_i64 _v565(void);
bkr_bool _v524(bkr_i64 _v387);
bkr_bool _v526(bkr_i64 _v387);
bkr_i64 _v653(bkr_i64 _v387);
bkr_i64 _v654(bkr_i64 _v516);
bkr_i64 _v655(bkr_i64 _v516);
bkr_i64 _v656(bkr_i64 _v516);
bkr_i64 _v657(bkr_i64 _v516);
bkr_i64 _v658(bkr_i64 _v516);
bkr_i64 _v659(bkr_i64 _v516);
bkr_i64 _v660(bkr_i64 _v447);
_v347 _v661(_v426 _v542);
bkr_i64 _v663(_v426 _v542);
bkr_i64 _v664(_v341 _v452);
bkr_i64 _v665(bkr_i64 _v447);
bkr_i64 _v666(_v426 _v542);
bkr_i64 _v667(bkr_i64 _v447);
bkr_i64 _v668(bkr_i64 _v447);
bkr_i64 _v669(bkr_i64 _v447);
_v348 _v670(_v426 _v542);
bkr_i64 _v672(_v426 _v542);
bkr_i64 _v673(bkr_i64 _v447);
bkr_i64 _v674(bkr_i64 _v447);
bkr_i64 _v675(_v426 _v542);
bkr_i64 _v676(bkr_i64 _v447);
bkr_i64 _v677(bkr_i64 _v447);
bkr_i64 _v678(_v426 _v542);
bkr_i64 _v679(bkr_i64 _v447);
_v352 _v680(_v426 _v542);
bkr_i64 _v682(_v426 _v542);
bkr_i64 _v683(bkr_i64 _v447);
bkr_i64 _v684(bkr_i64 _v447);
bkr_i64 _v685(_v426 _v542);
bkr_i64 _v686(bkr_i64 _v447);
_v354 _v687(_v426 _v542);
bkr_i64 _v689(_v426 _v542);
bkr_i64 _v690(bkr_i64 _v447);
_v434 _v691(bkr_i64 _v447);
_v434 _v692(_v426 _v542);
bkr_i64 _v693(bkr_i64 _v447);
bkr_i64 _v694(_v426 _v542);
_v426 _v695(_v426 _v542);
bkr_i64 _v696(bkr_i64 _v447);
bkr_i64 _v697(_v426 _v542);
_v434 _v698(bkr_i64 _v447);
_v434 _v699(_v426 _v542);
bkr_i64 _v700(bkr_i64 _v447);
_v434 _v701(bkr_i64 _v447);
_v434 _v702(_v426 _v542);
bkr_i64 _v703(bkr_i64 _v447);
bkr_i64 _v704(_v426 _v542);
_v426 _v705(_v426 _v542);
bkr_i64 _v706(bkr_i64 _v447);
bkr_i64 _v707(_v426 _v542);
bkr_i64 _v708(bkr_i64 _v447);
bkr_i64 _v709(bkr_i64 _v447);
_v360 _v710(_v426 _v542);
bkr_i64 _v712(_v426 _v542);
bkr_i64 _v713(bkr_i64 _v447);
bkr_i64 _v714(bkr_i64 _v447);
bkr_i64 _v715(_v426 _v542);
bkr_i64 _v716(bkr_i64 _v447);
bkr_i64 _v717(bkr_i64 _v447);
_v363 _v718(_v426 _v542);
bkr_i64 _v720(_v426 _v542);
_v426 _v721(_v426 _v542);
bkr_i64 _v722(bkr_i64 _v447);
bkr_i64 _v723(_v426 _v542);
bkr_i64 _v724(bkr_i64 _v447);
bkr_i64 _v725(_v426 _v542);
bkr_i64 _v726(bkr_i64 _v447);
_v435 _v727(bkr_i64 _v447);
_v435 _v728(_v426 _v542);
bkr_i64 _v729(bkr_i64 _v447);
_v434 _v730(bkr_i64 _v447);
_v434 _v731(_v426 _v542);
bkr_i64 _v732(bkr_i64 _v447);
bkr_i64 _v733(bkr_i64 _v447);
bkr_i64 _v734(_v426 _v542);
bkr_i64 _v735(bkr_i64 _v447);
bkr_i64 _v736(bkr_i64 _v447);
bkr_i64 _v737(_v426 _v542);
bkr_i64 _v738(bkr_i64 _v447);
bkr_i64 _v739(bkr_i64 _v447);
bkr_i64 _v740(_v426 _v542);
bkr_i64 _v741(bkr_i64 _v447);
bkr_i64 _v742(bkr_i64 _v447);
bkr_i64 _v743(_v426 _v542);
bkr_i64 _v744(bkr_i64 _v447);
_v436 _v745(bkr_i64 _v447);
_v436 _v746(_v426 _v542);
bkr_i64 _v747(bkr_i64 _v447);
_v434 _v748(bkr_i64 _v447);
_v434 _v749(_v426 _v542);
_v435 _v750(bkr_i64 _v447);
_v435 _v751(_v426 _v542);
bkr_i64 _v752(bkr_i64 _v463);
bkr_i64 _v754(bkr_i64 _v463);
bkr_i64 _v755(bkr_i64 _v447);
_v364 _v756(_v427 _v554);
bkr_i64 _v758(_v427 _v554);
bkr_i64 _v759(bkr_i64 _v447);
bkr_i64 _v760(bkr_i64 _v447);
bkr_i64 _v761(_v427 _v554);
bkr_i64 _v762(bkr_i64 _v447);
bkr_i64 _v763(bkr_i64 _v447);
bkr_i64 _v764(_v427 _v554);
bkr_i64 _v765(bkr_i64 _v447);
bkr_i64 _v766(bkr_i64 _v447);
_v367 _v767(_v427 _v554);
bkr_i64 _v769(_v427 _v554);
bkr_i64 _v770(bkr_i64 _v447);
_v369 _v771(_v427 _v554);
bkr_i64 _v773(_v427 _v554);
_v427 _v774(_v427 _v554);
bkr_i64 _v775(bkr_i64 _v447);
_v371 _v776(_v426 _v542);
bkr_i64 _v778(_v426 _v542);
_v426 _v779(_v426 _v542);
bkr_i64 _v780(bkr_i64 _v447);
bkr_i64 _v781(bkr_i64 _v447);
bkr_i64 _v782(_v426 _v542);
bkr_i64 _v783(_v426 _v542);
_v426 _v784(_v426 _v542);
_v346 _v785(_v426 _v542);
_v374 _v786(_v427 _v554);
_v378 _v788(_v427 _v554);
_v380 _v790(_v427 _v554);
_v384 _v792(_v427 _v554);
_v385 _v794(_v427 _v554);
_v388 _v796(_v427 _v554);
_v389 _v798(_v427 _v554);
_v390 _v800(_v427 _v554);
_v391 _v802(_v429 _v583);
_v392 _v804(_v426 _v542);
_v395 _v806(_v426 _v542);
_v400 _v808(_v426 _v542);
_v404 _v810(_v426 _v542);
_v409 _v812(_v341 _v452);
_v410 _v814(_v428 _v563);
_v413 _v816(_v428 _v563);
_v414 _v818(_v341 _v452);
_v415 _v820(_v428 _v563);
_v417 _v822(_v428 _v563);
_v422 _v824(_v341 _v452);
bkr_i64 _v826(bkr_i64 _v447);
bkr_i64 _v827(bkr_i64 _v447);
bkr_i64 _v828(_v427 _v554);
bkr_i64 _v829(bkr_i64 _v447);
_v429 _v830(_v427 _v554);
bkr_i64 _v831(bkr_i64 _v447);
bkr_i64 _v832(bkr_i64 _v447);
bkr_i64 _v833(_v427 _v554);
bkr_i64 _v834(bkr_i64 _v447);
bkr_i64 _v835(_v427 _v554);
bkr_i64 _v836(bkr_i64 _v447);
bkr_i64 _v837(bkr_i64 _v447);
bkr_i64 _v838(_v427 _v554);
bkr_i64 _v839(bkr_i64 _v447);
bkr_i64 _v840(bkr_i64 _v447);
bkr_i64 _v841(_v427 _v554);
bkr_i64 _v842(bkr_i64 _v447);
bkr_i64 _v843(_v427 _v554);
bkr_i64 _v844(bkr_i64 _v447);
_v429 _v845(_v427 _v554);
bkr_i64 _v846(bkr_i64 _v447);
_v429 _v847(_v427 _v554);
bkr_i64 _v848(bkr_i64 _v447);
bkr_i64 _v849(bkr_i64 _v447);
bkr_i64 _v850(_v427 _v554);
bkr_i64 _v851(bkr_i64 _v447);
_v429 _v852(_v427 _v554);
bkr_i64 _v853(bkr_i64 _v447);
bkr_i64 _v854(bkr_i64 _v447);
bkr_i64 _v855(_v427 _v554);
bkr_i64 _v856(bkr_i64 _v447);
bkr_i64 _v857(bkr_i64 _v447);
bkr_i64 _v858(_v427 _v554);
bkr_i64 _v859(bkr_i64 _v447);
bkr_i64 _v860(bkr_i64 _v447);
bkr_i64 _v861(_v427 _v554);
bkr_i64 _v862(bkr_i64 _v447);
bkr_i64 _v863(_v341 _v452);
bkr_i64 _v864(bkr_i64 _v447);
bkr_i64 _v865(bkr_i64 _v447);
bkr_i64 _v866(_v341 _v452);
_v346 _v867(_v341 _v452);
bkr_i64 _v868(bkr_i64 _v447);
bkr_i64 _v869(_v428 _v563);
bkr_i64 _v870(bkr_i64 _v447);
_v434 _v871(bkr_i64 _v447);
_v434 _v872(_v428 _v563);
bkr_i64 _v873(bkr_i64 _v447);
bkr_i64 _v874(bkr_i64 _v447);
bkr_i64 _v875(_v428 _v563);
bkr_i64 _v876(bkr_i64 _v447);
_v429 _v877(_v428 _v563);
bkr_i64 _v878(bkr_i64 _v447);
bkr_i64 _v879(_v428 _v563);
bkr_i64 _v880(bkr_i64 _v447);
bkr_i64 _v881(bkr_i64 _v447);
bkr_i64 _v882(_v428 _v563);
bkr_i64 _v883(bkr_i64 _v447);
bkr_i64 _v884(bkr_i64 _v447);
bkr_i64 _v885(_v428 _v563);
bkr_i64 _v886(bkr_i64 _v447);
bkr_i64 _v887(_v428 _v563);
bkr_i64 _v888(bkr_i64 _v447);
_v434 _v889(bkr_i64 _v447);
_v434 _v890(_v428 _v563);
bkr_i64 _v891(bkr_i64 _v447);
bkr_i64 _v892(_v341 _v452);
bkr_i64 _v893(bkr_i64 _v447);
bkr_i64 _v894(bkr_i64 _v447);
bkr_i64 _v895(_v341 _v452);
_v346 _v896(_v341 _v452);
bkr_i64 _v897(bkr_i64 _v447);
_v434 _v898(bkr_i64 _v447);
_v434 _v899(_v341 _v452);
bkr_i64 _v900(bkr_i64 _v447);
bkr_i64 _v901(_v341 _v452);
bkr_i64 _v902(bkr_i64 _v447);
bkr_i64 _v904(_v341 _v452);
_v437 _v903(bkr_i64 _v447);
_v437 _v905(_v341 _v452);
bkr_i64 _v906(bkr_i64 _v606);
bkr_i64 _v907(_v434 _v608);
bkr_i64 _v908(bkr_i64 _v606, bkr_i64 _v362);
bkr_i64 _v909(_v434 _v608, bkr_i64 _v362);
bkr_i64 _v911(bkr_i64 _v606, bkr_i64 _v362);
bkr_i64 _v910(_v434 _v608, bkr_i64 _v362);
_v341 _v912(bkr_i64 _v606, bkr_i64 _v362);
_v341 _v913(_v434 _v608, bkr_i64 _v362);
_v428 _v914(_v434 _v608, bkr_i64 _v362);
bkr_i64 _v915(bkr_i64 _v613);
bkr_i64 _v916(_v435 _v615);
bkr_i64 _v917(bkr_i64 _v613, bkr_i64 _v362);
bkr_i64 _v918(_v435 _v615, bkr_i64 _v362);
bkr_i64 _v919(bkr_i64 _v406);
bkr_i64 _v920(_v436 _v621);
bkr_i64 _v921(bkr_i64 _v406, bkr_i64 _v362);
bkr_i64 _v922(_v436 _v621, bkr_i64 _v362);
bkr_i64 _v923(_v436 _v621, bkr_i64 _v362);
_v433 _v924(bkr_i64 _v406, bkr_i64 _v362);
_v433 _v925(_v436 _v621, bkr_i64 _v362);
bkr_i64 _v926(bkr_i64 _v0);
bkr_i64 _v927(bkr_i64 _v0, bkr_i64 _v362);
bkr_i64 _v928(bkr_i64 _v0, bkr_i64 _v362);
bkr_i64 _v929(bkr_i64 _v930);
bkr_i64 _v931(bkr_i64 _v930, bkr_i64 _v362);
bkr_i64 _v932(bkr_i64 _v933);
bkr_i64 _v934(bkr_i64 _v933, bkr_i64 _v362);
bkr_i64 _v935(bkr_i64 _v936);
bkr_i64 _v937(bkr_i64 _v936, bkr_i64 _v362);
bkr_i64 _v938(bkr_i64 _v936, bkr_i64 _v362);
bkr_i64 _v939(bkr_i64 _v940);
bkr_i64 _v941(bkr_i64 _v940, bkr_i64 _v362);
bkr_i64 _v942(bkr_i64 _v940, bkr_i64 _v362);
bkr_i64 _v943(bkr_i64 _v944);
bkr_i64 _v945(bkr_i64 _v944, bkr_i64 _v362);
bkr_i64 _v946(bkr_i64 _v944, bkr_i64 _v362);
bkr_i64 _v947(bkr_i64 _v944, bkr_i64 _v362);
bkr_i64 _v948(bkr_i64 _v447);
bkr_i64 _v949(bkr_i64 _v447, bkr_i64 _v362);
bkr_i64 _v950(bkr_i64 _v447, bkr_i64 _v362);
bkr_i64 _v951(bkr_i64 _v447, bkr_i64 _v362);
_v343 _v952(bkr_i64 _v319);
_v343 _v953(bkr_i64 _v954, bkr_i64 _v955);
_v343 _v956(bkr_i64 _v355);
_v343 _v957(bkr_i64 _v319, bkr_i64 _v344, bkr_i64 _v345);
bkr_i64 _v958(_v343 _v959);
_v343 _v529(bkr_i64 _v447);
_v346 _v960(bkr_i64 _v319);
bkr_i64 _v961(bkr_i64 _v319);
_v346 _v962(bkr_i64 _v954, bkr_i64 _v955);
bkr_i64 _v963(bkr_i64 _v954, bkr_i64 _v955);
_v346 _v964(bkr_i64 _v355);
bkr_i64 _v965(bkr_i64 _v355);
_v346 _v966(bkr_i64 _v319, bkr_i64 _v344, bkr_i64 _v345);
bkr_i64 _v967(bkr_i64 _v319, bkr_i64 _v344, bkr_i64 _v345);
bkr_i64 _v968(bkr_i64 _v319, bkr_i64 _v387);
bkr_i64 _v969(bkr_i64 _v463);
bkr_i64 _v970(bkr_i64 _v463);
bkr_i64 _v971(bkr_i64 _v463, bkr_i64 _v339, bkr_i64 _v340);
_v404 _v972(bkr_i64 _v405, bkr_i64 _v406, bkr_i64 _v407, bkr_i64 _v408);
bkr_i64 _v973(_v404 _v368);
_v404 _v811(bkr_i64 _v447);
_v426 _v974(_v426 _v975, _v436 _v621, _v434 _v976, _v435 _v977);
bkr_i64 _v978(bkr_i64 _v405, bkr_i64 _v406, bkr_i64 _v407);
_v347 _v980(bkr_i64 _v319, bkr_i64 _v344);
bkr_i64 _v981(_v347 _v982);
_v347 _v662(bkr_i64 _v447);
_v426 _v983(bkr_i64 _v319, bkr_i64 _v344);
_v426 _v984(bkr_i64 _v387);
bkr_i64 _v985(bkr_i64 _v387);
_v426 _v986(bkr_str _v387);
bkr_i64 _v987(bkr_str _v387);
_v426 _v988(bkr_i64 _v387);
bkr_i64 _v989(bkr_i64 _v387);
_v426 _v990(bkr_str _v387);
bkr_i64 _v991(bkr_str _v387);
_v395 _v992(bkr_i64 _v396);
bkr_i64 _v993(_v395 _v368);
_v395 _v807(bkr_i64 _v447);
_v426 _v994(_v434 _v995);
bkr_i64 _v996(bkr_i64 _v396);
_v397 _v997(bkr_i64 _v398, bkr_i64 _v399);
bkr_i64 _v998(_v397 _v368);
_v397 _v999(bkr_i64 _v447);
_v426 _v1000(_v426 _v1001, bkr_i64 _v399);
bkr_i64 _v1002(bkr_i64 _v398, bkr_i64 _v399);
_v400 _v1003(bkr_i64 _v355, bkr_i64 _v401, bkr_i64 _v402);
_v400 _v1004(bkr_i64 _v355, bkr_i64 _v401, bkr_i64 _v402, bkr_i64 _v403);
bkr_i64 _v1005(_v400 _v368);
_v400 _v809(bkr_i64 _v447);
bkr_i64 _v1006(_v426 _v542);
_v426 _v1007(bkr_i64 _v355, _v435 _v1008, _v434 _v1009, bkr_i64 _v403);
_v426 _v1010(bkr_i64 _v355, _v435 _v1008, _v434 _v1009);
bkr_i64 _v1011(bkr_i64 _v355, bkr_i64 _v401, bkr_i64 _v402);
_v354 _v1012(bkr_i64 _v355, bkr_i64 _v356);
bkr_i64 _v1013(_v354 _v1014);
_v354 _v688(bkr_i64 _v447);
_v426 _v1015(bkr_i64 _v355, _v434 _v1016);
bkr_i64 _v1017(bkr_i64 _v355, bkr_i64 _v356);
_v357 _v1018(bkr_i64 _v358, bkr_i64 _v359, bkr_i64 _v356);
bkr_i64 _v1019(_v357 _v1014);
_v357 _v1020(bkr_i64 _v447);
_v426 _v1021(_v426 _v1022, bkr_i64 _v359, _v434 _v1016);
bkr_i64 _v1023(bkr_i64 _v358, bkr_i64 _v359, bkr_i64 _v356);
_v426 _v1024(bkr_i64 _v355);
bkr_i64 _v1025(_v426 _v1026);
bkr_i64 _v1027(bkr_i64 _v355);
_v352 _v1028(bkr_i64 _v349, bkr_i64 _v353);
bkr_i64 _v1029(_v352 _v1030);
_v352 _v681(bkr_i64 _v447);
_v426 _v1031(bkr_i64 _v349, _v426 _v1032);
bkr_i64 _v1033(bkr_i64 _v349, bkr_i64 _v353);
_v360 _v1034(bkr_i64 _v361, bkr_i64 _v362);
bkr_i64 _v1035(_v360 _v1036);
_v360 _v711(bkr_i64 _v447);
_v426 _v1037(_v426 _v1038, _v426 _v1039);
bkr_i64 _v1040(bkr_i64 _v361, bkr_i64 _v362);
_v363 _v1041(bkr_i64 _v361, bkr_i64 _v355);
bkr_i64 _v1042(_v363 _v1043);
_v363 _v719(bkr_i64 _v447);
_v426 _v1044(_v426 _v1038, bkr_i64 _v1045);
bkr_i64 _v1046(bkr_i64 _v361, bkr_i64 _v1045);
_v348 _v1047(bkr_i64 _v349, bkr_i64 _v350, bkr_i64 _v351);
bkr_i64 _v1048(_v348 _v1049);
_v348 _v671(bkr_i64 _v447);
_v426 _v1050(bkr_i64 _v349, _v426 _v1051, _v426 _v1052);
bkr_i64 _v1053(bkr_i64 _v349, bkr_i64 _v350, bkr_i64 _v351);
_v392 _v1054(bkr_i64 _v375, bkr_i64 _v393, bkr_i64 _v394);
bkr_i64 _v1055(_v392 _v368);
_v392 _v805(bkr_i64 _v447);
_v426 _v1056(_v426 _v1057, _v426 _v1058, _v426 _v1059);
bkr_i64 _v1060(bkr_i64 _v375, bkr_i64 _v393, bkr_i64 _v394);
_v364 _v1061(bkr_i64 _v355, bkr_i64 _v365, bkr_i64 _v366);
bkr_i64 _v1062(_v364 _v370);
_v364 _v757(bkr_i64 _v447);
_v427 _v1063(bkr_i64 _v355, bkr_i64 _v516, bkr_i64 _v366);
bkr_bool _v1064(bkr_i64 _v447, bkr_i64 _v362, bkr_i64 _v387);
bkr_i64 _v1067(bkr_i64 _v447, bkr_i64 _v362);
_v428 _v1068(_v428 _v563, bkr_i64 _v1069);
bkr_i64 _v1070(_v428 _v563);
_v341 _v1071(_v341 _v452, bkr_i64 _v1069);
bkr_i64 _v1072(_v341 _v452);
bkr_i64 _v1073(void);
bkr_bool _v1074(bkr_i64 _v1075, bkr_i64 _v355, bkr_i64 _v1076, bkr_bool _v1077);
bkr_i64 _v1079(bkr_i64 _v1069);
bkr_i64 _v1080(bkr_i64 _v1069, bkr_i64 _v362);
bkr_bool _v1081(bkr_i64 _v1069, bkr_i64 _v362);
bkr_i64 _v1082(bkr_i64 _v1069, bkr_i64 _v362);
bkr_i64 _v1084(bkr_i64 _v1069, bkr_i64 _v362, bkr_i64 _v1085);
_v427 _v1086(_v427 _v554);
bkr_bool _v1087(_v427 _v554);
bkr_i64 _v1088(bkr_i64 _v355, bkr_i64 _v516, bkr_i64 _v366);
_v367 _v1089(bkr_i64 _v368);
bkr_i64 _v1090(_v367 _v370);
_v367 _v768(bkr_i64 _v447);
_v427 _v1091(bkr_i64 _v368);
bkr_i64 _v1092(bkr_i64 _v368);
_v369 _v1093(bkr_i64 _v370);
bkr_i64 _v1094(_v369 _v370);
_v369 _v772(bkr_i64 _v447);
_v427 _v1095(_v427 _v370);
bkr_i64 _v1096(bkr_i64 _v370);
_v371 _v1097(bkr_i64 _v368);
bkr_i64 _v1098(_v371 _v1099);
_v371 _v777(bkr_i64 _v447);
_v426 _v1100(_v426 _v368);
bkr_i64 _v1101(bkr_i64 _v368);
_v372 _v1102(bkr_i64 _v368, bkr_i64 _v373);
bkr_i64 _v1103(_v372 _v1104);
_v372 _v1105(bkr_i64 _v447);
_v426 _v1106(_v426 _v368, _v346 _v373);
bkr_i64 _v1107(bkr_i64 _v368, bkr_i64 _v373);
_v389 _v1108(void);
bkr_i64 _v1109(_v389 _v370);
_v389 _v799(bkr_i64 _v447);
_v427 _v1110(void);
bkr_i64 _v1111(void);
_v390 _v1112(void);
bkr_i64 _v1113(_v390 _v370);
_v390 _v801(bkr_i64 _v447);
_v427 _v1114(void);
bkr_i64 _v1115(void);
_v385 _v1116(bkr_i64 _v386, bkr_i64 _v387);
bkr_i64 _v1117(_v385 _v370);
_v385 _v795(bkr_i64 _v447);
_v427 _v1118(_v426 _v1119, _v426 _v1120);
bkr_i64 _v1121(bkr_i64 _v386, bkr_i64 _v387);
_v388 _v1122(bkr_i64 _v368);
bkr_i64 _v1123(_v388 _v370);
_v388 _v797(bkr_i64 _v447);
_v427 _v1124(_v426 _v542);
bkr_i64 _v1125(bkr_i64 _v368);
_v391 _v1126(void);
bkr_i64 _v1127(_v391 _v578);
_v391 _v803(bkr_i64 _v447);
_v429 _v1128(void);
bkr_i64 _v1129(void);
bkr_i64 _v1130(bkr_i64 _v578);
bkr_i64 _v1131(bkr_i64 _v578, bkr_i64 _v362);
_v427 _v1132(_v429 _v583, bkr_i64 _v362);
bkr_i64 _v1133(bkr_i64 _v578);
_v429 _v1134(_v429 _v583, _v427 _v554);
bkr_i64 _v1135(bkr_i64 _v578, bkr_i64 _v370);
_v429 _v1136(_v427 _v554);
bkr_i64 _v1137(bkr_i64 _v370);
_v374 _v1138(bkr_i64 _v375, bkr_i64 _v376, bkr_i64 _v377);
bkr_i64 _v1139(_v374 _v370);
_v374 _v787(bkr_i64 _v447);
_v427 _v1140(_v426 _v1057, _v429 _v1141, bkr_i64 _v377);
bkr_i64 _v1142(bkr_i64 _v375, bkr_i64 _v376, bkr_i64 _v377);
_v380 _v1143(bkr_i64 _v355, bkr_i64 _v381, bkr_i64 _v382, bkr_i64 _v383, bkr_i64 _v379);
bkr_i64 _v1144(_v380 _v370);
_v380 _v791(bkr_i64 _v447);
_v427 _v1145(bkr_i64 _v355, _v426 _v1146, _v426 _v1147, bkr_i64 _v383, _v429 _v1148);
bkr_i64 _v1149(bkr_i64 _v355, bkr_i64 _v381, bkr_i64 _v382, bkr_i64 _v383, bkr_i64 _v379);
_v378 _v1150(bkr_i64 _v375, bkr_i64 _v379);
bkr_i64 _v1151(_v378 _v370);
_v378 _v789(bkr_i64 _v447);
_v427 _v1152(_v426 _v1057, _v429 _v1148);
bkr_i64 _v1153(bkr_i64 _v375, bkr_i64 _v379);
_v384 _v1154(bkr_i64 _v379);
bkr_i64 _v1155(_v384 _v370);
_v384 _v793(bkr_i64 _v447);
_v427 _v1156(_v429 _v1148);
bkr_i64 _v1157(bkr_i64 _v379);
_v409 _v1158(bkr_i64 _v355, bkr_i64 _v365);
bkr_i64 _v1159(_v409 _v1160);
_v409 _v813(bkr_i64 _v447);
_v341 _v1161(bkr_i64 _v355, _v346 _v521);
bkr_i64 _v1162(bkr_i64 _v355, bkr_i64 _v516);
_v410 _v1163(bkr_i64 _v355, bkr_i64 _v411, bkr_i64 _v412, bkr_i64 _v379);
bkr_i64 _v1164(_v410 _v558);
_v410 _v815(bkr_i64 _v447);
_v428 _v1165(bkr_i64 _v355, _v434 _v1166, bkr_i64 _v1167, _v429 _v1148);
bkr_i64 _v1168(bkr_i64 _v355, bkr_i64 _v411, bkr_i64 _v1167, bkr_i64 _v379);
_v413 _v1169(bkr_i64 _v355, bkr_i64 _v365, bkr_i64 _v387);
bkr_i64 _v1170(_v413 _v558);
_v413 _v817(bkr_i64 _v447);
_v428 _v1171(bkr_i64 _v355, bkr_i64 _v516, bkr_i64 _v387);
bkr_i64 _v1172(bkr_i64 _v355, bkr_i64 _v516, bkr_i64 _v387);
_v414 _v1173(bkr_i64 _v355, bkr_i64 _v365);
bkr_i64 _v1174(_v414 _v1175);
_v414 _v819(bkr_i64 _v447);
_v341 _v1176(bkr_i64 _v1045, _v346 _v1177);
bkr_i64 _v1178(bkr_i64 _v1045, bkr_i64 _v1179);
_v415 _v1180(bkr_i64 _v355, bkr_i64 _v416);
bkr_i64 _v1181(_v415 _v558);
_v415 _v821(bkr_i64 _v447);
_v428 _v1182(bkr_i64 _v355, _v434 _v1183);
_v417 _v1184(bkr_i64 _v355, bkr_i64 _v418, bkr_i64 _v419);
bkr_i64 _v1185(_v417 _v558);
_v417 _v823(bkr_i64 _v447);
_v428 _v1186(bkr_i64 _v355, _v435 _v1187, _v435 _v1188);
bkr_i64 _v1189(_v428 _v563);
_v435 _v1190(_v428 _v563);
_v435 _v1191(_v428 _v563);
bkr_i64 _v1192(_v428 _v563);
bkr_i64 _v1194(_v428 _v563);
_v420 _v1196(bkr_i64 _v355, bkr_i64 _v421);
bkr_i64 _v1197(_v420 _v558);
_v420 _v1198(bkr_i64 _v447);
_v428 _v1199(bkr_i64 _v355, _v346 _v1119);
bkr_i64 _v1200(bkr_i64 _v355, bkr_i64 _v373);
bkr_i64 _v1201(_v428 _v563);
bkr_i64 _v1202(_v428 _v563);
bkr_i64 _v1203(bkr_i64 _v355, bkr_i64 _v416);
_v422 _v1204(bkr_i64 _v355, bkr_i64 _v423, bkr_i64 _v424, bkr_i64 _v425);
bkr_i64 _v1205(_v422 _v0);
_v422 _v825(bkr_i64 _v447);
_v341 _v1206(bkr_i64 _v355, _v434 _v1207, bkr_i64 _v1208, _v437 _v1209);
bkr_i64 _v1210(bkr_i64 _v355, bkr_i64 _v423, bkr_i64 _v1208, bkr_i64 _v425);
bkr_i64 _v1212(bkr_i64 _v1213, bkr_i64 _v425, bkr_i64 _v613, bkr_i64 _v1214);
_v1211 _v1216(bkr_i64 _v1213, bkr_i64 _v425, bkr_i64 _v613, bkr_i64 _v1214);
_v1211 _v1218(bkr_i64 _v1217);
bkr_i64 _v1215(_v1211 _v1219);
bkr_i64 _v1220(bkr_i64 _v1217);
bkr_i64 _v1221(_v1211 _v1219);
bkr_i64 _v1222(bkr_i64 _v1217);
bkr_i64 _v1223(_v1211 _v1219);
bkr_i64 _v1224(bkr_i64 _v1217);
bkr_i64 _v1225(_v1211 _v1219);
bkr_i64 _v1226(bkr_i64 _v1217);
bkr_i64 _v1227(_v1211 _v1219);
bkr_bool _v1228(bkr_i64 _v1229);
bkr_bool _v1230(bkr_i64 _v1229);
bkr_bool _v1231(bkr_i64 _v1229);
bkr_i64 _v1232(bkr_str _v1233, bkr_i64 _v1234);
bkr_i64 _v1239(bkr_i64 _v1229);
bkr_i64 _v1240(bkr_str _v1233, bkr_i64 _v1234, bkr_i64 _v1241);
bkr_i64 _v1245(bkr_i64 _v425, bkr_str _v1246);
bkr_i64 _v1247(bkr_str _v1233);
_v1211 _v1248(bkr_str _v1233);
bkr_i64 _v1269(bkr_i64 _v1270);
_v1268 _v1272(_v1211 _v1270);
_v1268 _v1277(bkr_i64 _v1273);
bkr_i64 _v1271(_v1268 _v1278);
bkr_i64 _v1279(bkr_i64 _v1280);
bkr_i64 _v1281(_v1268 _v1278);
bkr_i64 _v1282(bkr_i64 _v1280);
bkr_i64 _v1283(_v1268 _v1278);
bkr_i64 _v1284(bkr_i64 _v1280);
bkr_i64 _v1285(_v1268 _v1278);
bkr_i64 _v1286(bkr_i64 _v1280);
bkr_i64 _v1287(_v1268 _v1278);
bkr_i64 _v1288(bkr_i64 _v1280);
bkr_i64 _v1289(_v1268 _v1278);
bkr_i64 _v1290(bkr_i64 _v1280, bkr_i64 _v1234);
_v1268 _v1291(_v1268 _v1278, bkr_i64 _v1234);
bkr_i64 _v1292(bkr_i64 _v1280, bkr_i64 _v1293);
_v1268 _v1294(_v1268 _v1278, bkr_i64 _v1293);
bkr_i64 _v1295(bkr_i64 _v1280, bkr_i64 _v1234);
_v1268 _v1296(_v1268 _v1278, bkr_i64 _v1234);
bkr_i64 _v1297(bkr_i64 _v1280, bkr_i64 _v1298);
_v1268 _v1299(_v1268 _v1278, bkr_i64 _v1298);
bkr_i64 _v1300(bkr_i64 _v1280, bkr_i64 _v1301);
_v1268 _v1302(_v1268 _v1278, bkr_i64 _v1301);
bkr_i64 _v1303(bkr_i64 _v1280);
bkr_i64 _v1304(_v1268 _v1278);
bkr_i64 _v1305(bkr_i64 _v1280);
bkr_i64 _v1306(_v1268 _v1278);
bkr_i64 _v1307(bkr_i64 _v1280, bkr_i64 _v1308);
bkr_i64 _v1309(_v1268 _v1278, bkr_i64 _v1308);
bkr_i64 _v1310(bkr_i64 _v1280);
bkr_i64 _v1311(_v1268 _v1278);
bkr_bool _v1312(bkr_i64 _v1280, bkr_i64 _v1298);
bkr_bool _v1313(_v1268 _v1278, bkr_i64 _v1298);
bkr_i64 _v1315(bkr_i64 _v1280, bkr_i64 _v1298);
_v1268 _v1314(_v1268 _v1278, bkr_i64 _v1298);
bkr_str _v1321(bkr_i64 _v1280, bkr_i64 _v1036);
bkr_str _v1322(_v1268 _v1278, bkr_i64 _v1036);
bkr_i64 _v1323(_v1268 _v1278, bkr_str _v1324);
bkr_i64 _v1325(bkr_i64 _v1280, bkr_i64 _v1036);
bkr_i64 _v1326(_v1268 _v1278, bkr_i64 _v1036);
bkr_str _v1327(bkr_i64 _v1280, bkr_i64 _v1036);
bkr_str _v1328(_v1268 _v1278, bkr_i64 _v1036);
bkr_bool _v1329(bkr_i64 _v1280);
bkr_bool _v1330(_v1268 _v1278);
bkr_i64 _v1331(bkr_i64 _v1280);
bkr_i64 _v1318(_v1268 _v1278);
bkr_i64 _v1332(bkr_i64 _v1280);
bkr_i64 _v1333(_v1268 _v1278);
bkr_i64 _v1334(bkr_i64 _v1280);
bkr_i64 _v1335(_v1268 _v1278);
bkr_i64 _v1336(_v1268 _v1278);
bkr_i64 _v1337(_v1268 _v1278, bkr_i64 _v1036);
bkr_i64 _v1338(_v1268 _v1278, bkr_i64 _v1036);
bkr_i64 _v1339(_v1268 _v1278, bkr_i64 _v1036);
bkr_str _v1340(bkr_i64 _v1341);
bkr_bool _v1342(bkr_i64 _v1341);
bkr_i64 _v1343(bkr_i64 _v1280, bkr_i64 _v1234);
bkr_i64 _v1344(_v1268 _v1280, bkr_i64 _v1234);
bkr_i64 _v1345(bkr_i64 _v1280, bkr_i64 _v1234);
bkr_i64 _v1346(_v1268 _v1280, bkr_i64 _v1234);
bkr_i64 _v1347(_v1268 _v1280);
bkr_i64 _v1348(_v1268 _v1280);
bkr_i64 _v1349(_v1268 _v1280, bkr_i64 _v339);
_v338 _v1350(_v1268 _v1280, bkr_i64 _v339);
_v341 _v1351(_v1268 _v1280, _v341 _v452, bkr_i64 _v339);
_v341 _v1352(_v341 _v452, bkr_i64 _v339, bkr_i64 _v340);
_v346 _v1353(_v1268 _v1280, _v346 _v521, bkr_i64 _v339);
_v426 _v1354(_v1268 _v1280, _v426 _v542, bkr_i64 _v339);
_v426 _v1355(_v426 _v542, bkr_i64 _v339, bkr_i64 _v340);
_v427 _v1356(_v1268 _v1280, _v427 _v554, bkr_i64 _v339);
_v427 _v1357(_v427 _v554, bkr_i64 _v339, bkr_i64 _v340);
_v428 _v1358(_v1268 _v1280, _v428 _v563, bkr_i64 _v339);
_v429 _v1359(_v1268 _v1280, _v429 _v583, bkr_i64 _v339);
bkr_i64 _v1360(_v1268 _v1280, bkr_i64 _v447, bkr_i64 _v339);
_v433 _v1362(_v1268 _v1280, _v433 _v473, bkr_i64 _v339);
bkr_i64 _v1363(_v1268 _v1280, bkr_i64 _v463, bkr_i64 _v339);
bkr_i64 _v1361(_v341 _v452);
bkr_i64 _v1365(_v346 _v521);
bkr_i64 _v1366(_v426 _v542);
bkr_i64 _v1367(_v427 _v554);
bkr_i64 _v1368(_v428 _v563);
bkr_i64 _v1369(_v429 _v583);
bkr_i64 _v1364(_v433 _v473);
bkr_i64 _v1370(_v434 _v608);
_v338 _v1371(bkr_i64 _v1280);
_v338 _v1372(_v1268 _v1280);
_v338 _v1373(_v1268 _v1280, bkr_i64 _v1036);
bkr_bool _v1374(_v1268 _v1280);
bkr_bool _v1375(_v1268 _v1280);
bkr_i64 _v1376(bkr_i64 _v1280);
bkr_i64 _v1377(_v1268 _v1280);
bkr_i64 _v1378(bkr_i64 _v1280);
bkr_i64 _v1379(_v1268 _v1280);
bkr_i64 _v1380(_v1268 _v1280);
bkr_bool _v1381(_v1268 _v1280, bkr_str _v1382);
_v1268 _v1383(_v1268 _v1280);
bkr_i64 _v1385(_v1268 _v1280);
_v346 _v1386(_v1268 _v1280);
bkr_i64 _v1407(_v1268 _v1280);
_v433 _v1408(_v1268 _v1280);
bkr_i64 _v1429(_v1268 _v1280);
_v426 _v1430(_v1268 _v1280);
bkr_i64 _v1435(_v1268 _v1280);
_v426 _v1436(_v1268 _v1280);
bkr_bool _v1461(_v1268 _v1280);
bkr_i64 _v1462(_v1268 _v1280);
_v426 _v1452(_v1268 _v1280);
bkr_i64 _v1485(_v1268 _v1280);
_v426 _v1486(_v1268 _v1280);
bkr_i64 _v1488(_v1268 _v1280);
_v426 _v1489(_v1268 _v1280);
bkr_i64 _v1490(_v1268 _v1280);
_v426 _v1491(_v1268 _v1280);
bkr_i64 _v1492(_v1268 _v1280);
_v426 _v1493(_v1268 _v1280);
bkr_i64 _v1494(_v1268 _v1280);
_v426 _v1495(_v1268 _v1280);
bkr_i64 _v1496(_v1268 _v1280);
_v426 _v1497(_v1268 _v1280);
bkr_i64 _v1498(_v1268 _v1280);
_v426 _v1499(_v1268 _v1280);
bkr_i64 _v1500(_v1268 _v1280);
_v426 _v1501(_v1268 _v1280);
bkr_i64 _v1502(_v1268 _v1280);
_v426 _v1503(_v1268 _v1280);
bkr_i64 _v1504(_v1268 _v1280);
_v426 _v1505(_v1268 _v1280);
bkr_i64 _v1507(_v1268 _v1280);
_v426 _v1431(_v1268 _v1280);
bkr_i64 _v1508(_v1268 _v1280);
_v427 _v1509(_v1268 _v1280);
bkr_i64 _v1512(_v1268 _v1280);
_v427 _v1513(_v1268 _v1280);
bkr_i64 _v1515(_v1268 _v1280);
_v427 _v1516(_v1268 _v1280);
bkr_i64 _v1524(_v1268 _v1280);
_v427 _v1525(_v1268 _v1280);
bkr_i64 _v1528(_v1268 _v1280);
_v427 _v1529(_v1268 _v1280);
bkr_i64 _v1531(_v1268 _v1280);
_v429 _v1434(_v1268 _v1280);
bkr_i64 _v1535(_v1268 _v1280);
_v434 _v1536(_v1268 _v1280);
_v434 _v1537(_v1268 _v1280, bkr_i64 _v1538);
bkr_i64 _v1547(_v1268 _v1280);
_v428 _v1548(_v1268 _v1280);
bkr_i64 _v1550(_v1268 _v1280);
_v428 _v1551(_v1268 _v1280);
bkr_i64 _v1553(_v1268 _v1280);
_v428 _v1554(_v1268 _v1280);
bkr_i64 _v1555(_v1268 _v1280);
_v428 _v1556(_v1268 _v1280);
bkr_i64 _v1559(bkr_i64 _v1280);
bkr_i64 _v1561(_v1268 _v1280);
_v428 _v1562(_v1268 _v1280);
bkr_i64 _v1564(_v1268 _v1280);
bkr_i64 _v1565(bkr_i64 _v1213, bkr_i64 _v362);
bkr_i64 _v1566(bkr_i64 _v1213, bkr_i64 _v1567);
bkr_bool _v1568(_v1268 _v1280);
bkr_i64 _v1560(_v1268 _v1280);
bkr_i64 _v1595(bkr_str _v1581, bkr_i64 _v425);
_v1594 _v1597(bkr_str _v1581, bkr_i64 _v425);
_v1594 _v1612(_v1594 _v1613, bkr_i64 _v1614);
bkr_i64 _v1615(_v1594 _v1613);
_v1594 _v1611(bkr_i64 _v1273);
bkr_i64 _v1596(_v1594 _v1613);
bkr_i64 _v1616(bkr_i64 _v1273);
bkr_i64 _v1617(_v1594 _v1613);
bkr_i64 _v1618(bkr_i64 _v1273);
bkr_i64 _v1619(_v1594 _v1613);
bkr_i64 _v1620(bkr_i64 _v1273, bkr_i64 _v1621);
_v1594 _v1622(_v1594 _v1613, bkr_i64 _v1621);
bkr_i64 _v1623(bkr_i64 _v1273);
bkr_i64 _v1624(_v1594 _v1613);
bkr_i64 _v1625(_v1594 _v1613, bkr_str _v1324);
bkr_i64 _v1626(bkr_i64 _v1273);
bkr_i64 _v1627(_v1594 _v1613);
bkr_i64 _v1628(bkr_i64 _v1273);
bkr_i64 _v1629(_v1594 _v1613);
bkr_i64 _v1630(bkr_i64 _v1273);
bkr_i64 _v1631(_v1594 _v1613);
bkr_i64 _v1632(bkr_i64 _v1273);
bkr_i64 _v1633(_v1594 _v1613);
bkr_i64 _v1634(bkr_i64 _v1273);
bkr_i64 _v1635(_v1594 _v1613);
bkr_i64 _v1636(bkr_i64 _v1273);
bkr_i64 _v1637(_v1594 _v1613);
bkr_i64 _v1638(bkr_i64 _v1273);
bkr_i64 _v1639(_v1594 _v1613);
bkr_i64 _v1640(bkr_i64 _v1273);
bkr_i64 _v1641(_v1594 _v1613);
bkr_i64 _v1642(bkr_i64 _v1273);
bkr_i64 _v1643(_v1594 _v1613);
bkr_i64 _v1644(bkr_i64 _v1273, bkr_str _v1645);
_v1594 _v1646(_v1594 _v1613, bkr_str _v1645);
bkr_i64 _v1648(bkr_i64 _v1273);
_v1594 _v1649(_v1594 _v1613);
bkr_i64 _v1650(bkr_i64 _v1273);
_v1594 _v1651(_v1594 _v1613);
bkr_i64 _v1652(bkr_i64 _v1273);
_v1594 _v1653(_v1594 _v1613);
bkr_i64 _v1654(bkr_i64 _v1273, bkr_i64 _v355, bkr_i64 _v319);
_v1594 _v1655(_v1594 _v1613, bkr_i64 _v355, bkr_i64 _v319);
bkr_i64 _v1657(_v1594 _v1613);
_v1594 _v1659(_v1594 _v1613, bkr_i64 _v1538);
_v1594 _v1660(_v1594 _v1613, bkr_i64 _v365);
bkr_i64 _v1662(_v1594 _v1613, bkr_i64 _v355);
_v1594 _v1663(_v1594 _v1613, bkr_i64 _v355, bkr_i64 _v319, bkr_i64 _v1538);
bkr_i64 _v1656(_v1594 _v1613);
bkr_i64 _v1665(_v1594 _v1613, bkr_i64 _v355);
bkr_i64 _v1666(_v1594 _v1613);
_v1594 _v1667(_v1594 _v1613, bkr_i64 _v1668);
bkr_str _v1669(_v1594 _v1613);
_v1594 _v1670(_v1594 _v1613, bkr_str _v1167);
bkr_i64 _v1671(_v1594 _v1613);
bkr_str _v1673(_v1594 _v1613, bkr_str _v1647);
bkr_i64 _v1675(bkr_i64 _v1273, bkr_i64 _v355, bkr_i64 _v319);
_v1594 _v1676(_v1594 _v1613, bkr_i64 _v355, bkr_i64 _v319);
bkr_i64 _v1677(bkr_i64 _v1273, bkr_i64 _v355, bkr_i64 _v319);
_v1594 _v1678(_v1594 _v1613, bkr_i64 _v355, bkr_i64 _v319);
bkr_i64 _v1679(bkr_i64 _v1273, bkr_i64 _v355, bkr_i64 _v954, bkr_i64 _v955);
_v1594 _v1680(_v1594 _v1613, bkr_i64 _v355, bkr_i64 _v954, bkr_i64 _v955);
bkr_i64 _v1681(bkr_i64 _v1273, bkr_i64 _v355);
bkr_i64 _v1682(_v1594 _v1613, bkr_i64 _v355);
bkr_i64 _v1683(bkr_i64 _v1273, bkr_i64 _v355);
bkr_i64 _v1684(_v1594 _v1613, bkr_i64 _v355);
bkr_i64 _v1685(bkr_i64 _v425, bkr_i64 _v1686, bkr_i64 _v355);
bkr_i64 _v1687(bkr_i64 _v1273, bkr_i64 _v355);
bkr_i64 _v1688(_v1594 _v1613, bkr_i64 _v355);
bkr_i64 _v1690(bkr_i64 _v1273, bkr_i64 _v355);
bkr_i64 _v1691(_v1594 _v1613, bkr_i64 _v355);
bkr_bool _v1692(_v1594 _v1273, bkr_i64 _v355);
bkr_bool _v1693(_v1594 _v1273, bkr_str _v1695);
bkr_i64 _v1696(_v1594 _v1273, bkr_str _v1695, bkr_str _v1697);
bkr_i64 _v1699(_v1594 _v1273, bkr_str _v1695, bkr_str _v1697, bkr_i64 _v1700);
bkr_bool _v1702(_v1594 _v1273, bkr_str _v1695);
bkr_str _v1703(bkr_i64 _v319);
bkr_str _v1704(bkr_i64 _v1273, bkr_i64 _v516);
bkr_str _v1705(_v1594 _v1273, _v346 _v521);
bkr_str _v1707(bkr_i64 _v349);
bkr_str _v1694(bkr_i64 _v425, bkr_i64 _v1036);
bkr_str _v1708(bkr_str _v1709);
bkr_str _v1710(bkr_i64 _v425, bkr_i64 _v1036);
bkr_str _v1713(bkr_i64 _v1273, bkr_i64 _v1036);
bkr_str _v1706(_v1594 _v1273, bkr_i64 _v1036);
bkr_i64 _v1714(bkr_i64 _v516);
bkr_i64 _v1715(_v346 _v521);
bkr_i64 _v1716(bkr_i64 _v516);
bkr_i64 _v1717(_v346 _v521);
bkr_i64 _v1718(bkr_i64 _v516);
bkr_i64 _v1719(_v346 _v521);
bkr_i64 _v1720(bkr_str _v1709);
bkr_i64 _v1721(bkr_i64 _v1273, bkr_i64 _v368);
bkr_i64 _v1723(bkr_i64 _v1273, bkr_i64 _v1724);
bkr_i64 _v1725(_v1594 _v1273, bkr_i64 _v1724);
_v346 _v1726(_v1594 _v1273, bkr_i64 _v1538, bkr_i64 _v1727);
bkr_i64 _v1728(_v1594 _v1273, bkr_i64 _v1538, bkr_i64 _v1700);
bkr_bool _v1729(_v1594 _v1273, bkr_i64 _v1538);
bkr_bool _v1730(_v1594 _v1273, bkr_i64 _v1538);
bkr_str _v1733(_v1594 _v1273, bkr_i64 _v1538, bkr_str _v1734);
_v346 _v1737(_v1594 _v1273, bkr_i64 _v1592);
bkr_i64 _v1722(_v1594 _v1273, _v426 _v542);
bkr_str _v1765(bkr_i64 _v1273, bkr_i64 _v370);
bkr_str _v1766(_v1594 _v1273, _v427 _v554);
bkr_str _v1778(bkr_i64 _v1273, bkr_str _v1779, bkr_i64 _v379);
bkr_str _v1780(_v1594 _v1273, bkr_str _v1779, _v341 _v1148);
bkr_str _v1784(bkr_i64 _v1273, bkr_str _v1785, bkr_i64 _v463);
bkr_str _v1786(_v1594 _v1273, bkr_str _v1785, _v433 _v473);
bkr_str _v1790(bkr_i64 _v1273, bkr_str _v1785, bkr_i64 _v463, bkr_i64 _v1791);
bkr_str _v1792(_v1594 _v1273, bkr_str _v1785, _v433 _v473, bkr_i64 _v1791);
bkr_str _v1811(bkr_i64 _v1273, bkr_i64 _v368);
bkr_str _v1812(_v1594 _v1273, _v426 _v542);
bkr_bool _v1819(bkr_i64 _v1273, bkr_i64 _v368);
bkr_bool _v1820(_v1594 _v1273, _v426 _v542);
bkr_str _v1821(bkr_i64 _v1273, bkr_i64 _v368);
bkr_str _v1822(_v1594 _v1273, _v426 _v542);
_v346 _v1761(_v1594 _v1273, _v426 _v542);
bkr_i64 _v1744(_v1594 _v1273, _v346 _v521);
bkr_i64 _v1825(_v1594 _v1273, _v346 _v521);
bkr_i64 _v1743(_v1594 _v1273, _v426 _v542);
bkr_str _v1828(bkr_i64 _v1273, bkr_i64 _v516, bkr_i64 _v366);
bkr_str _v1777(_v1594 _v1273, bkr_i64 _v516, _v426 _v1769);
bkr_str _v1832(bkr_i64 _v1273, bkr_i64 _v368);
bkr_str _v1768(_v1594 _v1273, _v426 _v542);
bkr_i64 _v1913(bkr_i64 _v1273, bkr_i64 _v370);
_v1594 _v1914(_v1594 _v1273, _v427 _v554);
bkr_str _v1833(bkr_str _v1709);
bkr_i64 _v1931(bkr_i64 _v1273, bkr_i64 _v578);
_v1594 _v1921(_v1594 _v1273, _v429 _v583);
bkr_bool _v1868(_v1594 _v386, bkr_i64 _v1608, bkr_i64 _v1936, bkr_bool _v1937);
_v1594 _v1922(_v1594 _v1273, _v429 _v1148);
bkr_str _v1939(bkr_i64 _v1273, bkr_i64 _v930);
bkr_str _v1940(_v1594 _v1273, _v428 _v1549);
bkr_i64 _v1945(bkr_i64 _v1273, bkr_i64 _v930);
_v1594 _v1946(_v1594 _v1273, _v428 _v1549);
bkr_i64 _v1947(bkr_i64 _v1273, bkr_i64 _v930);
_v1594 _v1948(_v1594 _v1273, _v428 _v1549);
bkr_i64 _v1953(bkr_i64 _v1273, bkr_i64 _v1954);
_v1594 _v1955(_v1594 _v1273, _v428 _v1552);
bkr_i64 _v1957(bkr_i64 _v1273, bkr_i64 _v933);
_v1594 _v1958(_v1594 _v1273, _v428 _v1558);
bkr_i64 _v1960(bkr_i64 _v1273, bkr_i64 _v0);
_v1594 _v1961(_v1594 _v1273, _v341 _v1593);
bkr_i64 _v1962(bkr_i64 _v1273, bkr_i64 _v0);
_v1594 _v1963(_v1594 _v1273, _v341 _v1593);
bkr_i64 _v1964(bkr_i64 _v1273, bkr_i64 _v0);
_v1594 _v1965(_v1594 _v1273, _v341 _v1593);
_v1594 _v1966(_v1594 _v1273, _v341 _v1593);
bkr_i64 _v1969(bkr_i64 _v1273, bkr_i64 _v0);
_v1594 _v1970(_v1594 _v1273, _v341 _v1593);
bkr_i64 _v1971(bkr_i64 _v1273, bkr_i64 _v0);
_v1594 _v1972(_v1594 _v1273, _v341 _v1593);
bkr_str _v1973(bkr_i64 _v0);
bkr_str _v1974(_v341 _v1593);
bkr_str _v1980(bkr_str _v1709);
bkr_str _v1982(bkr_str _v1417);
bkr_str _v1983(bkr_i64 _v1417);
bkr_str _v1984(bkr_bool _v1417);
bkr_str _v1985(void);
bkr_str _v1986(bkr_str _v1907, bkr_str _v1417);
bkr_str _v1987(bkr_str _v1907, bkr_i64 _v1417);
bkr_str _v1988(bkr_str _v1907, bkr_bool _v1417);
bkr_str _v1989(bkr_str _v1907, bkr_str _v1990);
_v1991 _v1993(void);
void _v1995(_v1991 _v1996, bkr_str _v1907, bkr_str _v1417);
void _v1997(_v1991 _v1996, bkr_str _v1907, bkr_i64 _v1417);
void _v1998(_v1991 _v1996, bkr_str _v1907, bkr_bool _v1417);
void _v1999(_v1991 _v1996, bkr_str _v1907, bkr_str _v1990);
bkr_str _v2000(_v1991 _v1996);
_v2001 _v2002(void);
void _v2004(_v2001 _v2005, bkr_str _v1417);
void _v2006(_v2001 _v2005, bkr_i64 _v1417);
void _v2007(_v2001 _v2005, bkr_bool _v1417);
void _v2008(_v2001 _v2005, bkr_str _v1990);
bkr_str _v2009(_v2001 _v2005);
bkr_i64 _v2010(bkr_str _v2011, bkr_i64 _v2012);
bkr_str _v2013(bkr_str _v2011, bkr_str _v1907);
bkr_str _v2019(bkr_str _v2011, bkr_str _v1907);
bkr_i64 _v2020(bkr_str _v2011, bkr_str _v1907);
bkr_bool _v2021(bkr_str _v2011, bkr_str _v1907);
bkr_bool _v2022(bkr_str _v2011, bkr_str _v1907);
bkr_i64 _v2023(bkr_str _v2024);
bkr_bool _v2026(_v341 _v1593);
bkr_str _v2027(bkr_str _v1709);
bkr_str _v2028(bkr_str _v319, bkr_i64 _v2029, bkr_i64 _v2030, bkr_str _v2031, bkr_str _v2032, bkr_str _v2033);
bkr_str _v2035(void);
bkr_str _v2036(bkr_str _v2037);
bkr_str _v2038(bkr_i64 _v425, bkr_i64 _v1036);
bkr_i64 _v2039(void);
bkr_str _v2040(bkr_i64 _v1273);
bkr_i64 _v2042(bkr_i64 _v1273);
bkr_i64 _v2043(bkr_i64 _v1273, bkr_str _v2041);
bkr_bool _v2044(bkr_i64 _v613, bkr_i64 _v387);
bkr_i64 _v2045(void);
bkr_i64 _v2046(bkr_i64 _v613);
bkr_i64 _v2048(bkr_i64 _v613, bkr_i64 _v387);
bkr_i64 _v2049(bkr_str _v1233);
bkr_i64 _v2050(bkr_i64 _v558);
bkr_i64 _v2051(_v428 _v563);
bkr_i64 _v2052(bkr_i64 _v558);
bkr_i64 _v2053(_v428 _v563);
bkr_i64 _v2054(bkr_i64 _v558);
bkr_i64 _v2055(_v428 _v563);
bkr_i64 _v2056(bkr_i64 _v558);
bkr_i64 _v2057(_v428 _v563);
bkr_str _v2058(bkr_i64 _v425, bkr_i64 _v558);
bkr_str _v2059(bkr_i64 _v425, _v428 _v563);
bkr_i64 _v2061(bkr_i64 _v423, bkr_i64 _v319);
bkr_i64 _v2062(_v434 _v1207, bkr_i64 _v319);
bkr_str _v2063(bkr_i64 _v0);
bkr_str _v2064(bkr_i64 _v425, _v434 _v1207);
bkr_str _v2065(bkr_i64 _v425, bkr_i64 _v606);
bkr_str _v2066(bkr_i64 _v425, _v434 _v608);
bkr_str _v2068(bkr_i64 _v425, bkr_i64 _v2069);
bkr_str _v2070(bkr_i64 _v425, bkr_i64 _v578);
bkr_str _v2071(bkr_i64 _v425, _v429 _v583);
bkr_str _v2072(bkr_i64 _v425, bkr_i64 _v463);
bkr_str _v2073(bkr_i64 _v425, _v433 _v473);
bkr_str _v2074(bkr_i64 _v425, bkr_i64 _v406, bkr_i64 _v407);
bkr_str _v2075(bkr_i64 _v425, _v436 _v621, _v434 _v976);
bkr_str _v2076(bkr_i64 _v425, bkr_i64 _v447);
bkr_str _v2077(bkr_i64 _v425, _v426 _v542);
bkr_str _v2078(bkr_i64 _v425, bkr_i64 _v2079);
bkr_str _v2080(bkr_i64 _v425, bkr_i64 _v1668);
bkr_str _v2081(bkr_i64 _v425, bkr_i64 _v447);
bkr_str _v2067(bkr_i64 _v425, _v341 _v452);
bkr_str _v2083(bkr_str _v1233, bkr_i64 _v0);
bkr_str _v2089(bkr_str _v1233, bkr_i64 _v0);
bkr_str _v2090(bkr_str _v1217, bkr_str _v558);
bkr_str _v2091(bkr_str _v1217, bkr_str _v423);
bkr_str _v2092(bkr_str _v319, bkr_str _v1382, bkr_str _v2093, bkr_i64 _v2029, bkr_i64 _v2030);
bkr_str _v2094(bkr_str _v319, bkr_str _v1382, bkr_str _v2093, _v341 _v452);
bkr_str _v2095(bkr_str _v319, bkr_str _v1382, bkr_str _v2093, bkr_i64 _v447);
bkr_str _v2096(bkr_str _v319, bkr_str _v1382, bkr_str _v2093, _v433 _v473);
bkr_str _v2097(bkr_str _v319, bkr_str _v1382, bkr_str _v2093, bkr_i64 _v463);
bkr_str _v2098(bkr_i64 _v425, bkr_i64 _v516, bkr_str _v2093);
bkr_str _v2099(bkr_i64 _v425, _v346 _v521, bkr_str _v2093);
bkr_str _v2100(bkr_i64 _v425, bkr_i64 _v463, bkr_str _v2093);
bkr_str _v2101(bkr_i64 _v425, _v433 _v473, bkr_str _v2093);
bkr_str _v2105(bkr_i64 _v425, bkr_i64 _v1724, bkr_str _v2093);
bkr_str _v2106(bkr_i64 _v425, _v426 _v542, bkr_str _v2093);
bkr_str _v2109(bkr_i64 _v425, bkr_i64 _v370, bkr_str _v2093);
bkr_str _v2110(bkr_i64 _v425, _v427 _v554, bkr_str _v2093);
bkr_str _v2111(bkr_i64 _v425, bkr_i64 _v578, bkr_str _v2093);
bkr_str _v2107(bkr_i64 _v425, _v429 _v583, bkr_str _v2093);
bkr_str _v2112(bkr_i64 _v0, bkr_i64 _v558, bkr_str _v2113);
bkr_str _v2114(_v341 _v1593, _v428 _v563, bkr_str _v2113);
bkr_str _v2118(bkr_i64 _v0);
bkr_str _v2119(_v341 _v1593);
bkr_str _v2120(bkr_i64 _v425, bkr_i64 _v1724, bkr_str _v2093);
bkr_str _v2121(bkr_i64 _v425, _v426 _v542, bkr_str _v2093);
bkr_str _v2123(bkr_i64 _v425, bkr_i64 _v370, bkr_str _v2093);
bkr_str _v2124(bkr_i64 _v425, _v427 _v554, bkr_str _v2093);
bkr_str _v2125(bkr_i64 _v425, bkr_i64 _v578, bkr_str _v2093);
bkr_str _v2122(bkr_i64 _v425, _v429 _v583, bkr_str _v2093);
bkr_str _v2126(bkr_i64 _v0, bkr_i64 _v558, bkr_str _v2113);
bkr_str _v2127(_v341 _v1593, _v428 _v563, bkr_str _v2113);
bkr_str _v2128(bkr_i64 _v0);
bkr_str _v2129(_v341 _v1593);
bkr_str _v2130(bkr_i64 _v0);
bkr_str _v2133(bkr_i64 _v0);
bkr_str _v2134(bkr_i64 _v319, bkr_str _v1233);
bkr_str _v2135(bkr_i64 _v425, bkr_i64 _v516, bkr_str _v1233);
bkr_str _v2136(bkr_i64 _v425, _v346 _v521, bkr_str _v1233);
bkr_str _v2137(bkr_i64 _v1273, bkr_i64 _v1724);
bkr_str _v2138(_v1594 _v1273, bkr_i64 _v1724);
bkr_str _v2139(_v1594 _v1273, _v426 _v542);
bkr_i64 _v2140(bkr_i64 _v1273, bkr_i64 _v516, bkr_i64 _v1724);
bkr_i64 _v2141(_v1594 _v1273, bkr_i64 _v516, bkr_i64 _v1724);
bkr_i64 _v2143(bkr_i64 _v1273, bkr_i64 _v355, bkr_i64 _v516);
_v1594 _v2144(_v1594 _v1273, bkr_i64 _v355, _v346 _v521);
bkr_i64 _v2145(bkr_i64 _v0);
_v1594 _v2146(_v341 _v1593);
bkr_str _v2148(bkr_str _v1217, bkr_str _v558);
bkr_str _v2149(bkr_str _v1217, bkr_str _v423);
bkr_str _v2150(bkr_i64 _v425, bkr_i64 _v1160);
bkr_str _v2151(bkr_i64 _v425, _v341 _v1542);
bkr_str _v2152(bkr_i64 _v425, bkr_i64 _v411);
bkr_str _v2153(bkr_i64 _v425, _v434 _v1166);
bkr_str _v2154(bkr_i64 _v425, bkr_i64 _v1175);
bkr_str _v2155(bkr_i64 _v425, _v341 _v1466);
bkr_str _v2156(bkr_i64 _v425, bkr_i64 _v416);
bkr_str _v2157(bkr_i64 _v425, _v434 _v1183);
bkr_str _v2158(bkr_i64 _v425, bkr_i64 _v558);
bkr_str _v2159(bkr_i64 _v425, _v428 _v563);
bkr_str _v2160(bkr_i64 _v0);
bkr_str _v2161(_v341 _v1593);
bkr_str _v2162(bkr_i64 _v1273, bkr_i64 _v425, bkr_i64 _v558);
bkr_str _v2163(_v1594 _v1273, bkr_i64 _v425, _v428 _v563);
bkr_str _v2164(bkr_i64 _v0, bkr_i64 _v1273);
bkr_str _v2165(_v341 _v1593, _v1594 _v1273);
bkr_str _v2166(bkr_i64 _v1273, bkr_i64 _v425, bkr_i64 _v370);
bkr_str _v2167(_v1594 _v1273, bkr_i64 _v425, _v427 _v554);
bkr_i64 _v2170(bkr_i64 _v1273, bkr_i64 _v370);
_v1594 _v2171(_v1594 _v1273, _v427 _v554);
bkr_str _v2173(bkr_i64 _v1273, bkr_i64 _v425, bkr_i64 _v578);
bkr_str _v2174(_v1594 _v1273, bkr_i64 _v425, _v429 _v583);
bkr_str _v2175(bkr_i64 _v1273, bkr_i64 _v370);
bkr_str _v2176(_v1594 _v1273, _v427 _v554);
bkr_str _v2177(bkr_i64 _v1273, bkr_i64 _v425, bkr_i64 _v578);
bkr_str _v2178(_v1594 _v1273, bkr_i64 _v425, _v429 _v583);
bkr_i64 _v2179(bkr_i64 _v0, bkr_i64 _v930);
_v1594 _v2180(_v341 _v1593, _v428 _v1549);
bkr_str _v2184(bkr_i64 _v0, bkr_i64 _v425, bkr_i64 _v558);
bkr_str _v2185(_v341 _v1593, bkr_i64 _v425, _v428 _v563);
bkr_str _v2188(bkr_i64 _v0);
bkr_str _v2189(_v341 _v1593);
bkr_str _v2190(bkr_i64 _v0);
bkr_str _v2194(bkr_i64 _v0);
bkr_str _v2195(bkr_str _v319, bkr_str _v1263, bkr_str _v1382, bkr_str _v2093, bkr_i64 _v2029, bkr_i64 _v2030, bkr_str _v1298, bkr_str _v1301, bkr_str _v2196);
bkr_str _v2197(bkr_str _v319, bkr_str _v1263, bkr_str _v1382, bkr_str _v2093, bkr_i64 _v2029, bkr_i64 _v2030, bkr_str _v1298, bkr_str _v1301, bkr_str _v2198, bkr_str _v2196);
bkr_str _v2199(bkr_str _v319, bkr_str _v1263, bkr_str _v1382, bkr_str _v2093, bkr_i64 _v447, bkr_str _v1298, bkr_str _v1301, bkr_str _v2196);
bkr_str _v2200(bkr_str _v319, bkr_str _v1263, bkr_str _v1382, bkr_str _v2093, _v341 _v452, bkr_str _v1298, bkr_str _v1301, bkr_str _v2196);
bkr_str _v2201(bkr_str _v319, bkr_str _v1263, bkr_str _v1382, bkr_str _v2093, _v341 _v452, bkr_str _v1298, bkr_str _v1301, bkr_str _v2198, bkr_str _v2196);
bkr_str _v2202(bkr_str _v319, bkr_str _v1263, bkr_str _v1382, bkr_str _v2093, bkr_i64 _v463, bkr_str _v1298, bkr_str _v1301, bkr_str _v2196);
bkr_str _v2203(bkr_str _v319, bkr_str _v1263, bkr_str _v1382, bkr_str _v2093, _v433 _v473, bkr_str _v1298, bkr_str _v1301, bkr_str _v2196);
bkr_i64 _v2204(bkr_i64 _v1273, bkr_str _v1382, bkr_str _v2093, bkr_str _v2205, bkr_i64 _v447);
bkr_i64 _v2206(bkr_i64 _v1273, bkr_str _v1382, bkr_str _v2093, bkr_str _v2205, _v341 _v452);
bkr_i64 _v2208(bkr_i64 _v1273, bkr_str _v1382, bkr_str _v2093, bkr_i64 _v463);
bkr_i64 _v2209(bkr_i64 _v1273, bkr_str _v1382, bkr_str _v2093, _v433 _v473);
bkr_i64 _v2210(bkr_i64 _v1273, bkr_str _v1382, bkr_str _v2093, bkr_str _v2211, bkr_i64 _v447, bkr_str _v1298);
bkr_i64 _v2212(bkr_i64 _v1273, bkr_str _v1382, bkr_str _v2093, bkr_str _v2211, _v341 _v452, bkr_str _v1298);
bkr_i64 _v2213(bkr_i64 _v1273, bkr_str _v1382, bkr_str _v2093, bkr_str _v2211, _v341 _v452, bkr_str _v1298, bkr_str _v2198);
bkr_str _v2214(bkr_str _v1217, bkr_str _v558);
bkr_str _v2215(bkr_str _v319, bkr_str _v1382, _v341 _v452);
bkr_str _v2216(_v341 _v1593, bkr_i64 _v425);
bkr_str _v2217(_v341 _v1593, bkr_i64 _v425);
bkr_str _v2218(_v341 _v1593, bkr_i64 _v425);
bkr_str _v2219(_v341 _v1593, bkr_i64 _v425, bkr_i64 _v1538);
bkr_bool _v2220(bkr_str _v1382);
bkr_bool _v2221(bkr_i64 _v0, bkr_i64 _v355);
bkr_bool _v2222(_v341 _v1593, bkr_i64 _v355);
bkr_bool _v2223(bkr_i64 _v0, bkr_i64 _v355);
bkr_bool _v2224(_v341 _v1593, bkr_i64 _v355);
bkr_bool _v2225(bkr_i64 _v0, bkr_i64 _v355);
bkr_bool _v2227(_v341 _v1593, bkr_i64 _v355);
bkr_bool _v2226(_v341 _v1593, bkr_i64 _v355);
bkr_bool _v2228(_v341 _v1593, bkr_i64 _v355);
bkr_bool _v2229(bkr_i64 _v0, bkr_i64 _v1538, bkr_i64 _v1727);
bkr_bool _v2230(_v341 _v1593, bkr_i64 _v1538, bkr_i64 _v1727);
bkr_i64 _v2231(bkr_i64 _v1273, bkr_i64 _v0, bkr_i64 _v425, bkr_i64 _v516, bkr_str _v2093);
bkr_i64 _v2232(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, bkr_i64 _v516, bkr_str _v2093);
bkr_i64 _v2233(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, _v346 _v521, bkr_str _v2093);
bkr_i64 _v2234(bkr_i64 _v1273, bkr_i64 _v425, bkr_i64 _v463, bkr_str _v2093, bkr_i64 _v2235);
bkr_i64 _v2236(bkr_i64 _v1273, bkr_i64 _v425, _v433 _v473, bkr_str _v2093, bkr_i64 _v2235);
bkr_i64 _v2237(bkr_i64 _v1273, bkr_i64 _v0, bkr_i64 _v425, bkr_i64 _v1724, bkr_str _v2093, bkr_i64 _v2235);
bkr_i64 _v2238(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, bkr_i64 _v1724, bkr_str _v2093, bkr_i64 _v2235);
bkr_i64 _v2239(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, _v426 _v542, bkr_str _v2093, bkr_i64 _v2235);
bkr_i64 _v2247(bkr_i64 _v1273, bkr_i64 _v0, bkr_i64 _v425, bkr_i64 _v370, bkr_str _v2093, bkr_i64 _v2235, bkr_i64 _v2248);
bkr_i64 _v2249(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, _v427 _v554, bkr_str _v2093, bkr_i64 _v2235, bkr_i64 _v2248);
bkr_i64 _v2252(bkr_i64 _v1273, bkr_i64 _v0, bkr_i64 _v425, bkr_i64 _v578, bkr_str _v2093, bkr_i64 _v2253, bkr_i64 _v2254);
bkr_i64 _v2242(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, _v429 _v583, bkr_str _v2093, bkr_i64 _v2253, bkr_i64 _v2254);
bkr_i64 _v2255(bkr_i64 _v1273, bkr_i64 _v0, bkr_i64 _v425, bkr_i64 _v558, bkr_str _v2113);
bkr_i64 _v2256(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, _v428 _v563, bkr_str _v2113);
bkr_i64 _v2257(bkr_i64 _v1273, bkr_i64 _v0, bkr_i64 _v425, bkr_i64 _v558);
bkr_i64 _v2258(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, _v428 _v563);
bkr_i64 _v2259(bkr_i64 _v1273, bkr_i64 _v0, bkr_i64 _v425);
bkr_i64 _v2260(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425);
bkr_i64 _v2261(bkr_i64 _v1273, bkr_i64 _v0);
bkr_i64 _v2262(bkr_i64 _v1273, _v341 _v1593);
bkr_str _v2263(bkr_i64 _v0);
bkr_str _v2264(bkr_i64 _v0);
bkr_bool _v2265(bkr_i64 _v319);
bkr_bool _v2266(bkr_i64 _v319);
bkr_bool _v2267(bkr_i64 _v319);
bkr_bool _v2268(bkr_i64 _v2269, bkr_i64 _v2270);
bkr_bool _v2271(bkr_i64 _v319);
bkr_bool _v2272(bkr_i64 _v319);
bkr_bool _v2273(bkr_i64 _v2274, bkr_i64 _v1870);
bkr_bool _v2279(bkr_i64 _v2269, bkr_i64 _v2270);
bkr_i64 _v2280(_v1594 _v2281, bkr_i64 _v1724);
bkr_i64 _v2282(_v1594 _v2281, _v426 _v542);
bkr_i64 _v2283(bkr_i64 _v516);
bkr_i64 _v2285(_v341 _v1593, bkr_i64 _v355);
bkr_bool _v2286(_v341 _v1593, bkr_i64 _v355);
bkr_i64 _v2142(_v341 _v1593, _v346 _v521);
bkr_i64 _v2288(_v341 _v1593, _v428 _v1549);
bkr_i64 _v2284(_v346 _v521);
bkr_i64 _v2289(bkr_i64 _v930);
bkr_i64 _v2290(_v428 _v1549);
bkr_str _v2291(bkr_str _v319, bkr_str _v1263, bkr_str _v1382, bkr_str _v2093, bkr_i64 _v447, bkr_str _v1298, bkr_str _v2292, bkr_str _v2196);
bkr_str _v2293(bkr_str _v319, bkr_str _v1263, bkr_str _v1382, bkr_str _v2093, _v341 _v452, bkr_str _v1298, bkr_str _v2292, bkr_str _v2196);
bkr_str _v2294(bkr_str _v319, bkr_str _v1263, bkr_str _v1382, bkr_str _v2093, _v341 _v452, bkr_str _v1298, bkr_str _v2292, bkr_str _v2295, bkr_str _v2296, bkr_str _v2196);
bkr_str _v2297(bkr_str _v319, bkr_str _v1263, bkr_str _v1382, bkr_str _v2093, bkr_i64 _v2029, bkr_i64 _v2030, bkr_str _v1298, bkr_str _v2292, bkr_str _v2295, bkr_str _v2296, bkr_str _v2196);
bkr_i64 _v2298(bkr_i64 _v1273, bkr_str _v319, bkr_str _v1382, bkr_str _v2093, bkr_i64 _v447, bkr_i64 _v2269, bkr_i64 _v2270, bkr_str _v2196);
bkr_i64 _v2299(bkr_i64 _v1273, bkr_str _v319, bkr_str _v1382, bkr_str _v2093, _v341 _v452, bkr_i64 _v2269, bkr_i64 _v2270, bkr_str _v2196);
bkr_i64 _v2300(bkr_i64 _v1273, bkr_str _v319, bkr_str _v1382, bkr_str _v2093, _v341 _v452, bkr_i64 _v2301, bkr_i64 _v2302, bkr_str _v2196);
bkr_i64 _v2303(bkr_i64 _v1273, bkr_str _v2093, _v426 _v1119);
bkr_i64 _v2304(bkr_i64 _v1273, bkr_str _v2093, _v427 _v554);
bkr_i64 _v2306(bkr_i64 _v1273, bkr_i64 _v425, bkr_str _v2093, _v426 _v1119);
bkr_i64 _v2308(bkr_i64 _v1273, bkr_str _v1382, bkr_str _v2093, _v426 _v542);
bkr_i64 _v2309(bkr_i64 _v1273, bkr_str _v1382, bkr_str _v2093, _v426 _v542);
bkr_i64 _v2310(bkr_i64 _v1273, bkr_str _v1382, bkr_str _v2093, _v426 _v542);
bkr_i64 _v2311(bkr_i64 _v1273, bkr_str _v1382, bkr_str _v2093, _v426 _v542);
bkr_i64 _v2312(bkr_i64 _v1273, bkr_str _v1382, bkr_str _v2093, _v426 _v542);
bkr_i64 _v2313(bkr_i64 _v1273, bkr_i64 _v425, _v341 _v1593, bkr_str _v2113);
bkr_i64 _v2314(bkr_i64 _v1273, bkr_i64 _v425, bkr_str _v2113, _v428 _v2315, bkr_str _v1298, bkr_str _v2292, bkr_str _v2196);
bkr_i64 _v2316(bkr_i64 _v1273, bkr_i64 _v425, bkr_str _v2093, _v426 _v542, bkr_str _v1301);
bkr_i64 _v2317(bkr_i64 _v1273, bkr_i64 _v425, bkr_str _v2093, _v428 _v1549);
bkr_i64 _v2318(bkr_i64 _v1273, _v1594 _v2281, _v426 _v542, bkr_str _v1382, bkr_str _v2093);
bkr_i64 _v2319(bkr_i64 _v1273, bkr_str _v2093, _v427 _v554);
bkr_bool _v2320(_v426 _v1119);
bkr_bool _v2321(_v426 _v542);
bkr_bool _v2322(bkr_i64 _v1724);
bkr_bool _v2323(bkr_i64 _v425, _v426 _v542);
bkr_bool _v2324(bkr_i64 _v425, bkr_i64 _v1724);
bkr_bool _v2325(bkr_i64 _v425, _v426 _v542);
bkr_bool _v2326(bkr_i64 _v425, bkr_i64 _v1724);
bkr_bool _v2327(bkr_i64 _v425, _v426 _v542);
bkr_bool _v2328(bkr_i64 _v425, bkr_i64 _v1724);
bkr_bool _v2329(_v1594 _v2281, bkr_i64 _v1724);
bkr_i64 _v2330(bkr_str _v1382);
bkr_i64 _v2331(bkr_str _v1382, bkr_i64 _v362);
bkr_i64 _v2332(bkr_i64 _v1273, bkr_i64 _v425, _v426 _v542, bkr_str _v2093);
bkr_i64 _v2334(bkr_i64 _v1273, bkr_i64 _v425, _v1594 _v2281, _v426 _v542, bkr_str _v2093);
bkr_i64 _v2337(bkr_i64 _v1273, bkr_i64 _v425, _v1594 _v2281, _v426 _v542, bkr_str _v2093);
bkr_bool _v2338(bkr_i64 _v349);
bkr_bool _v2339(bkr_i64 _v349);
bkr_bool _v2340(bkr_i64 _v349);
bkr_i64 _v2341(bkr_i64 _v1273, bkr_str _v319, bkr_str _v1382, bkr_str _v2093, bkr_i64 _v447, bkr_i64 _v2269, bkr_i64 _v2270, bkr_str _v2196);
bkr_i64 _v2336(bkr_i64 _v1273, bkr_str _v319, bkr_str _v1382, bkr_str _v2093, _v341 _v452, bkr_i64 _v2269, bkr_i64 _v2270, bkr_str _v2196);
bkr_i64 _v2342(bkr_i64 _v1273, bkr_str _v319, bkr_str _v1382, bkr_str _v2093, bkr_i64 _v447, bkr_i64 _v2269, bkr_i64 _v2270, bkr_str _v2196);
bkr_i64 _v2343(bkr_i64 _v1273, bkr_str _v319, bkr_str _v1382, bkr_str _v2093, _v341 _v452, bkr_i64 _v2269, bkr_i64 _v2270, bkr_str _v2196);
_v428 _v2344(_v341 _v1593, bkr_i64 _v355);
bkr_i64 _v2345(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, bkr_str _v2113);
bkr_i64 _v2348(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, _v426 _v542, bkr_str _v2093);
_v428 _v2350(_v341 _v1593, bkr_i64 _v355);
_v428 _v2349(_v341 _v1593, bkr_i64 _v355);
bkr_i64 _v2352(_v341 _v1593, bkr_i64 _v1538, bkr_i64 _v1727);
bkr_i64 _v2353(bkr_i64 _v1273, bkr_i64 _v425, _v426 _v542, bkr_str _v2093);
bkr_bool _v2354(_v435 _v1008, bkr_i64 _v1727);
bkr_i64 _v2355(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, _v426 _v542, bkr_str _v2093);
bkr_i64 _v2357(bkr_i64 _v1273, bkr_str _v2093, bkr_str _v2358, _v426 _v1032, bkr_i64 _v2269, bkr_i64 _v2270, bkr_str _v2196);
bkr_i64 _v2359(bkr_i64 _v1273, _v1594 _v2281, _v426 _v542, bkr_str _v2093);
bkr_bool _v2361(_v1594 _v2281, _v426 _v542);
bkr_i64 _v2362(bkr_i64 _v1273, _v1594 _v2281, _v426 _v542, bkr_str _v2093);
bkr_i64 _v2364(bkr_i64 _v1273, _v1594 _v2281, _v426 _v542, bkr_str _v2093);
bkr_i64 _v2366(bkr_i64 _v1273, _v1594 _v2281, _v426 _v542, bkr_str _v2093);
bkr_i64 _v2367(_v1594 _v2281, _v341 _v1148);
bkr_i64 _v2368(bkr_i64 _v1273, _v1594 _v2281, _v434 _v976, bkr_str _v2093);
bkr_i64 _v2370(_v433 _v473);
bkr_bool _v2372(bkr_i64 _v1791, bkr_i64 _v2269);
bkr_i64 _v2373(bkr_i64 _v1273, _v436 _v621, bkr_i64 _v1791, bkr_str _v2093);
bkr_bool _v2374(_v433 _v473);
bkr_bool _v2375(_v433 _v473);
bkr_bool _v2376(_v433 _v1051, _v433 _v1052);
bkr_i64 _v2385(bkr_i64 _v1273, bkr_str _v319, bkr_str _v1382, bkr_str _v2093, _v433 _v473, bkr_str _v1298, bkr_str _v2292, bkr_str _v2196);
bkr_i64 _v2386(bkr_i64 _v1273, _v435 _v977, _v436 _v621, bkr_str _v2093);
bkr_bool _v2391(_v435 _v977, _v436 _v621, bkr_i64 _v387);
bkr_bool _v2393(_v436 _v621);
bkr_bool _v2394(bkr_i64 _v2395);
bkr_bool _v2404(_v435 _v977, _v436 _v621, bkr_i64 _v2371);
bkr_i64 _v2405(bkr_i64 _v1273, _v426 _v542, _v436 _v621, bkr_i64 _v1791, bkr_str _v2093);
bkr_i64 _v2409(bkr_i64 _v1273, _v435 _v977, _v436 _v621, bkr_i64 _v1791, bkr_str _v2093);
bkr_i64 _v2411(bkr_i64 _v1273, _v426 _v542, _v436 _v621, bkr_str _v2093);
bkr_i64 _v2414(bkr_i64 _v1273, _v435 _v977, _v436 _v621, bkr_str _v2093);
bkr_bool _v2415(_v436 _v621);
bkr_bool _v2416(_v435 _v977, _v436 _v621, bkr_i64 _v2371);
bkr_i64 _v2417(bkr_i64 _v1273, _v426 _v542, _v436 _v621, bkr_str _v2093);
bkr_i64 _v2420(bkr_i64 _v1273, _v435 _v977, _v436 _v621, bkr_str _v2093);
bkr_bool _v2423(_v436 _v621);
bkr_i64 _v2424(_v436 _v621);
_v428 _v2425(_v341 _v1593, bkr_i64 _v2426);
bkr_bool _v2427(_v435 _v977, _v436 _v621, bkr_i64 _v2426, bkr_i64 _v1422);
bkr_i64 _v2428(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, _v426 _v542, _v436 _v621, bkr_str _v2093);
bkr_i64 _v2431(bkr_i64 _v1273, _v426 _v542, _v436 _v621, bkr_i64 _v1791, bkr_str _v2093);
bkr_i64 _v2433(bkr_i64 _v1273, _v341 _v1593, _v435 _v977, _v436 _v621, bkr_str _v2093);
bkr_bool _v2436(_v435 _v1187, bkr_i64 _v1422);
bkr_bool _v2437(_v436 _v621, bkr_i64 _v2426, bkr_i64 _v1422, bkr_i64 _v1579);
bkr_i64 _v2438(bkr_i64 _v1273, _v1594 _v2281, _v434 _v995, bkr_str _v2093);
bkr_i64 _v2441(bkr_i64 _v1273, bkr_i64 _v1724, bkr_str _v2093, bkr_i64 _v2442);
bkr_i64 _v2443(bkr_i64 _v1273, _v426 _v542, bkr_str _v2093, bkr_i64 _v2442);
bkr_i64 _v2445(bkr_i64 _v1273, _v427 _v554, bkr_str _v2093, bkr_i64 _v2442);
bkr_i64 _v2444(bkr_i64 _v1273, _v429 _v583, bkr_str _v2093, bkr_i64 _v2442);
bkr_bool _v2446(_v427 _v554);
bkr_bool _v2447(_v429 _v583);
bkr_bool _v2448(_v427 _v554);
bkr_bool _v2449(_v429 _v583);
bkr_i64 _v2450(bkr_i64 _v1273, _v427 _v554, bkr_str _v2093);
bkr_i64 _v2451(bkr_i64 _v1273, _v429 _v583, bkr_str _v2093);
bkr_i64 _v2453(bkr_i64 _v1273, bkr_i64 _v425, _v1594 _v2281, bkr_i64 _v1724, bkr_str _v2093, bkr_str _v2454, bkr_str _v1382, bkr_i64 _v2269, bkr_str _v2196);
bkr_i64 _v2456(bkr_i64 _v1273, bkr_i64 _v425, _v1594 _v2281, _v426 _v542, bkr_str _v2093, bkr_str _v2454, bkr_str _v1382, bkr_i64 _v2269, bkr_str _v2196);
bkr_i64 _v2457(bkr_i64 _v1273, bkr_i64 _v0, bkr_i64 _v425, _v1594 _v2281, bkr_i64 _v368, bkr_str _v2093);
bkr_i64 _v2458(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, _v1594 _v2281, _v426 _v542, bkr_str _v2093);
bkr_i64 _v2461(bkr_i64 _v1273, bkr_i64 _v0, bkr_i64 _v425, _v1594 _v2281, bkr_i64 _v1724, bkr_str _v2093, bkr_i64 _v2462);
bkr_i64 _v2463(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, _v1594 _v2281, bkr_i64 _v1724, bkr_str _v2093, bkr_i64 _v2462);
bkr_i64 _v2464(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, _v1594 _v2281, _v426 _v542, bkr_str _v2093, bkr_i64 _v2462);
bkr_i64 _v2474(bkr_i64 _v1273, bkr_i64 _v0, bkr_i64 _v425, _v1594 _v2281, bkr_i64 _v370, bkr_str _v2093, bkr_i64 _v2462);
bkr_i64 _v2475(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, _v1594 _v2281, _v427 _v554, bkr_str _v2093, bkr_i64 _v2462);
bkr_i64 _v2477(bkr_i64 _v1273, bkr_i64 _v0, bkr_i64 _v425, _v1594 _v2281, bkr_i64 _v578, bkr_str _v2093, bkr_i64 _v2462);
bkr_i64 _v2472(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, _v1594 _v2281, _v429 _v583, bkr_str _v2093, bkr_i64 _v2462);
bkr_i64 _v2478(bkr_i64 _v1273, bkr_i64 _v0, bkr_i64 _v425, _v1594 _v2281, bkr_i64 _v558, bkr_str _v2113);
bkr_i64 _v2479(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, _v1594 _v2281, _v428 _v563, bkr_str _v2113);
bkr_i64 _v2480(bkr_i64 _v1273, bkr_i64 _v0, bkr_i64 _v425, bkr_i64 _v558);
bkr_i64 _v2481(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, _v428 _v563);
bkr_i64 _v2482(bkr_i64 _v1273, bkr_i64 _v0);
bkr_i64 _v2483(bkr_i64 _v1273, _v341 _v1593);
bkr_str _v2484(bkr_i64 _v0);
bkr_str _v2485(bkr_i64 _v0);
bkr_i64 _v2486(bkr_i64 _v1273, _v341 _v1593);
bkr_str _v2487(bkr_i64 _v0);
bkr_str _v2488(bkr_i64 _v0);
bkr_str _v2498(_v2489 _v2499, bkr_i64 _v1036);
bkr_i64 _v2500(_v2489 _v2499);
bkr_bool _v2501(_v2489 _v2499, bkr_i64 _v319);
bkr_i64 _v2502(_v2489 _v2499);
bkr_i64 _v2503(_v2489 _v2499, bkr_str _v2504);
bkr_i64 _v2505(_v2489 _v2499);
bkr_i64 _v2506(_v2489 _v2499, bkr_str _v1382);
bkr_bool _v2507(_v2489 _v2499, bkr_str _v1382, bkr_i64 _v387, bkr_i64 _v319);
bkr_bool _v2508(_v2489 _v2499, bkr_i64 _v1936);
bkr_str _v2509(bkr_i64 _v387);
bkr_i64 _v2510(_v2489 _v2499, bkr_i64 _v342);
bkr_i64 _v2511(_v2489 _v2499, _v426 _v542);
bkr_i64 _v2512(_v2489 _v2499, _v426 _v542);
bkr_i64 _v2513(_v2489 _v2499, _v426 _v542);
bkr_i64 _v2519(_v2489 _v2499, bkr_str _v1382, bkr_i64 _v613, bkr_i64 _v2518);
bkr_bool _v2521(_v2489 _v2499, _v429 _v583);
bkr_bool _v2522(_v2489 _v2499);
bkr_bool _v2524(_v2489 _v2499, _v429 _v1148);
bkr_bool _v2514(_v2489 _v2499, _v427 _v554);
bkr_str _v2528(bkr_i64 _v425, bkr_i64 _v2490, bkr_str _v1382, _v434 _v1016);
bkr_str _v2542(_v2529 _v2543, bkr_i64 _v1036);
bkr_bool _v2544(_v2529 _v2543, bkr_str _v2545, bkr_str _v1382, _v341 _v452, bkr_str _v1298, bkr_str _v2292, bkr_str _v2207);
bkr_str _v2546(bkr_i64 _v319);
bkr_str _v2547(_v2529 _v2543, _v346 _v521);
bkr_str _v2548(_v2529 _v2543, bkr_i64 _v342);
bkr_bool _v2549(bkr_str _v2550);
bkr_bool _v2551(bkr_str _v2550);
bkr_str _v2552(bkr_str _v2550, bkr_i64 _v362);
bkr_str _v2553(bkr_str _v1382);
bkr_i64 _v2554(_v2529 _v2543, bkr_str _v1382);
bkr_bool _v2555(_v2529 _v2543, bkr_str _v1382, bkr_str _v2550, bkr_bool _v2556);
bkr_i64 _v2557(_v2529 _v2543);
bkr_bool _v2558(_v2529 _v2543, bkr_i64 _v1936);
bkr_i64 _v2559(_v2529 _v2543);
bkr_bool _v2561(_v2529 _v2543, bkr_i64 _v2560);
bkr_bool _v2562(_v2529 _v2543, bkr_i64 _v2563);
bkr_str _v2564(_v2529 _v2543, _v426 _v542);
bkr_str _v2567(_v2529 _v2543, _v426 _v542);
bkr_bool _v2570(_v2529 _v2543, _v426 _v542, bkr_str _v1382);
bkr_bool _v2571(_v2529 _v2543, bkr_i64 _v342);
bkr_bool _v2572(_v2529 _v2543, bkr_str _v2573, bkr_i64 _v2574, bkr_str _v2575, bkr_str _v2576);
bkr_bool _v2578(bkr_str _v1382);
bkr_bool _v2579(_v426 _v542);
bkr_bool _v2580(_v2529 _v2543, _v426 _v542);
bkr_str _v2577(bkr_str _v1263);
bkr_bool _v2581(_v2529 _v2543, _v426 _v542);
bkr_bool _v2585(_v2529 _v2543, bkr_str _v2248, bkr_i64 _v2586);
bkr_bool _v2588(_v2529 _v2543, bkr_str _v2248, bkr_i64 _v2586);
bkr_bool _v2589(_v2529 _v2543, bkr_i64 _v342, bkr_bool _v2590);
bkr_bool _v2592(_v2529 _v2543, _v434 _v2593);
bkr_bool _v2591(_v2529 _v2543, _v426 _v542, bkr_bool _v2590);
bkr_bool _v2599(_v2529 _v2543, _v433 _v473, _v341 _v452);
bkr_bool _v2602(_v429 _v583);
bkr_bool _v2598(_v2529 _v2543, _v426 _v542, bkr_bool _v2590);
bkr_bool _v2605(_v2529 _v2543, _v433 _v473);
bkr_bool _v2597(_v2529 _v2543, _v429 _v583);
bkr_bool _v2608(_v2529 _v2543, _v427 _v554);
bkr_str _v2610(_v2529 _v2543, bkr_str _v2115, _v341 _v1542);
bkr_bool _v2612(bkr_str _v1382);
bkr_bool _v2613(_v2529 _v2543, bkr_i64 _v1069, _v341 _v452);
_v2529 _v2615(bkr_i64 _v425, bkr_str _v1233);
bkr_i64 _v2616(_v341 _v1593, bkr_str _v1233);
bkr_str _v2619(bkr_i64 _v0, bkr_str _v1233);
_v2621 _v2632(bkr_i64 _v2629);
bkr_bool _v2633(_v2621 _v2634, bkr_str _v1382);
bkr_str _v2635(bkr_str _v2636, bkr_str _v1907);
bkr_bool _v2637(_v2621 _v2634, bkr_str _v2636, bkr_str _v1907, bkr_i64 _v1417);
bkr_i64 _v2639(_v2621 _v2634, bkr_str _v2636, bkr_str _v1907);
bkr_bool _v2640(_v2621 _v2634, bkr_str _v2636, bkr_str _v1907, bkr_str _v1417);
bkr_str _v2641(_v2621 _v2634, bkr_str _v2636, bkr_str _v1907);
bkr_bool _v2642(_v2621 _v2634, bkr_str _v386, bkr_str _v1233, bkr_str _v2504, bkr_i64 _v344);
bkr_i64 _v2643(_v2621 _v2634);
bkr_bool _v2645(_v2621 _v2634);
_v2620 _v2646(_v2621 _v2634);
bkr_bool _v2647(_v2621 _v2634);
bkr_bool _v2648(_v2621 _v2634);
bkr_i64 _v2649(_v2621 _v2634);
bkr_str _v2650(_v2621 _v2634);
_v2651 _v2666(bkr_str _v1382);
bkr_i64 _v2679(_v2651 _v2680, bkr_str _v319);
bkr_bool _v2681(_v2651 _v2680, bkr_i64 _v2682, bkr_i64 _v2683);
bkr_bool _v2684(_v2651 _v2680, bkr_i64 _v1674, bkr_str _v2685);
bkr_bool _v2686(_v2651 _v2680, bkr_i64 _v1674, bkr_i64 _v2687, bkr_i64 _v2688);
bkr_bool _v2689(_v2651 _v2680, bkr_i64 _v1674, bkr_str _v1324);
bkr_bool _v2690(_v2651 _v2680, bkr_i64 _v1674, bkr_i64 _v2691);
bkr_bool _v2692(_v2651 _v2680, bkr_i64 _v1674, bkr_i64 _v2693);
bkr_bool _v2694(_v2651 _v2680, bkr_i64 _v1674, bkr_i64 _v2695);
bkr_bool _v2696(_v2651 _v2680, bkr_i64 _v1674, bkr_str _v2636, bkr_str _v1907);
bkr_bool _v2697(_v2651 _v2680, bkr_i64 _v1674, bkr_str _v386, bkr_str _v2504);
bkr_str _v2698(_v2651 _v2680, bkr_i64 _v1674);
bkr_str _v2699(_v2651 _v2680, bkr_i64 _v1674);
bkr_i64 _v2700(_v2651 _v2680, bkr_i64 _v1674);
bkr_i64 _v2701(_v2651 _v2680, bkr_i64 _v1674);
bkr_i64 _v2702(_v2651 _v2680, bkr_i64 _v1674);
bkr_str _v2703(_v2651 _v2680, bkr_i64 _v1674);
bkr_str _v2704(_v2651 _v2680, bkr_i64 _v1674);
bkr_str _v2705(_v2651 _v2680, bkr_i64 _v1674);
bkr_str _v2706(_v2651 _v2680, bkr_i64 _v1674, _v2621 _v2634);
bkr_bool _v2710(_v2651 _v2680, bkr_i64 _v1674, _v2621 _v2634);
bkr_str _v2711(_v2651 _v2680);
_v2712 _v2723(void);
_v2712 _v2725(bkr_i64 _v1229);
_v2712 _v2726(bkr_str _v1382);
_v2712 _v2727(bkr_str _v1382, bkr_i64 _v2728);
bkr_i64 _v2729(_v2712 _v368, bkr_str _v1382);
bkr_bool _v2730(_v2712 _v368, bkr_str _v1382, bkr_i64 _v2728);
_v2712 _v2731(_v2712 _v2618, _v2712 _v2732);
_v2712 _v2736(_v2712 _v2618, _v2712 _v2732);
_v2712 _v2737(_v2712 _v2618, bkr_i64 _v574);
bkr_bool _v2738(_v2712 _v368);
bkr_i64 _v2739(_v2712 _v368, bkr_i64 _v2740);
bkr_str _v2741(_v2712 _v368);
_v2716 _v2743(bkr_str _v2717);
bkr_bool _v2746(_v2716 _v2747, bkr_str _v2550);
bkr_bool _v2748(_v2716 _v2747, bkr_str _v2550);
bkr_bool _v2749(_v2712 _v2750, _v2712 _v2751);
bkr_str _v2753(_v2712 _v2750, _v2712 _v2751, bkr_i64 _v2740);
bkr_str _v2756(_v2716 _v2747);
_v2758 _v2787(bkr_i64 _v425);
bkr_str _v2788(_v2758 _v2543, bkr_i64 _v1036);
bkr_str _v2789(bkr_i64 _v319);
bkr_bool _v2790(_v2758 _v2543, bkr_str _v2504);
bkr_i64 _v2791(_v2758 _v2543);
bkr_bool _v2792(_v2758 _v2543, bkr_i64 _v2793);
bkr_bool _v2794(_v2758 _v2543, bkr_i64 _v2618, bkr_i64 _v2732);
bkr_bool _v2795(_v2758 _v2543, bkr_i64 _v2618, bkr_i64 _v2732, bkr_i64 _v1229);
bkr_bool _v2796(_v2758 _v2543, bkr_i64 _v387);
bkr_bool _v2797(_v2758 _v2543, bkr_i64 _v387);
bkr_bool _v2798(_v2758 _v2543, bkr_i64 _v1234, bkr_i64 _v387);
bkr_bool _v2799(_v2758 _v2543, bkr_i64 _v1234, bkr_i64 _v386);
bkr_bool _v2800(_v2758 _v2543, bkr_i64 _v387);
bkr_bool _v2801(_v2758 _v2543, bkr_i64 _v1308);
bkr_bool _v2802(_v2758 _v2543, bkr_i64 _v1308);
bkr_bool _v2803(_v2758 _v2543, bkr_i64 _v1308);
bkr_bool _v2804(_v2758 _v2543, bkr_i64 _v1308);
bkr_bool _v2805(_v2758 _v2543, bkr_i64 _v1308);
bkr_bool _v2806(_v2758 _v2543, bkr_i64 _v1246);
bkr_bool _v2807(_v2758 _v2543, bkr_i64 _v387);
bkr_bool _v2808(_v2758 _v2543, bkr_i64 _v387);
bkr_bool _v2809(_v2758 _v2543, bkr_i64 _v2810);
bkr_bool _v2811(_v2758 _v2543, bkr_i64 _v387);
bkr_bool _v2812(_v2758 _v2543, bkr_i64 _v2813);
bkr_i64 _v2814(_v2758 _v2543);
bkr_bool _v2815(_v2758 _v2543);
bkr_bool _v2816(_v2758 _v2543);
bkr_bool _v2817(_v2758 _v2543);
bkr_bool _v2818(_v2758 _v2543);
bkr_bool _v2819(_v2758 _v2543, bkr_i64 _v2820);
bkr_i64 _v2821(_v2758 _v2543);
bkr_i64 _v2822(_v2758 _v2543);
bkr_i64 _v2823(_v2758 _v2543);
bkr_bool _v2824(_v2758 _v2543, bkr_i64 _v386);
bkr_bool _v2825(_v2758 _v2543);
bkr_i64 _v2826(_v2758 _v2543, bkr_i64 _v2813);
bkr_i64 _v2827(_v2758 _v2543, bkr_str _v1382, bkr_i64 _v1308, bkr_str _v1732);
bkr_i64 _v2828(_v2758 _v2543, bkr_str _v1382, bkr_i64 _v1308, bkr_str _v1732);
bkr_bool _v2829(_v2758 _v2543, bkr_str _v1382);
bkr_bool _v2831(_v2758 _v2543, bkr_str _v1382, bkr_i64 _v1308);
bkr_i64 _v2832(_v2758 _v2543, bkr_str _v1382);
bkr_i64 _v2830(_v2758 _v2543, bkr_str _v1382);
bkr_i64 _v2833(_v2758 _v2543, bkr_str _v1382);
bkr_str _v2834(_v2758 _v2543, bkr_str _v1382);
bkr_i64 _v2835(_v2758 _v2543);
bkr_bool _v2836(_v2758 _v2543, bkr_i64 _v1936);
bkr_bool _v2837(_v2758 _v2543, bkr_str _v1732);
bkr_bool _v2838(_v2758 _v2543, bkr_str _v1732);
bkr_bool _v2839(_v2758 _v2543, bkr_str _v1732);
bkr_str _v2840(bkr_i64 _v319);
bkr_str _v2841(bkr_str _v1732, bkr_str _v1647, bkr_i64 _v362);
bkr_bool _v2842(_v2758 _v2543, bkr_str _v1732);
bkr_i64 _v2843(_v2758 _v2543, bkr_str _v1732);
bkr_str _v2844(_v2758 _v2543, bkr_str _v1732);
bkr_i64 _v2845(_v2758 _v2543, bkr_str _v1732);
bkr_str _v2846(_v2758 _v2543, _v346 _v521);
bkr_str _v2849(bkr_str _v1382);
bkr_str _v2847(_v2758 _v2543, bkr_i64 _v342);
bkr_i64 _v2850(_v2758 _v2543, bkr_str _v1753, bkr_str _v1175);
bkr_i64 _v2851(_v2758 _v2543, bkr_str _v1753, bkr_i64 _v2852);
bkr_i64 _v2854(_v2758 _v2543, bkr_str _v1382, bkr_i64 _v1384);
bkr_str _v2857(_v2758 _v2543, _v426 _v542);
bkr_str _v2860(_v2758 _v2543, bkr_str _v1382);
bkr_str _v2859(_v2758 _v2543, _v426 _v542);
bkr_bool _v2868(_v2758 _v2543, bkr_i64 _v342);
bkr_bool _v2869(_v2758 _v2543, _v426 _v542);
bkr_bool _v2876(_v2758 _v2543, _v426 _v542);
bkr_bool _v2873(_v2758 _v2543);
bkr_bool _v2893(_v2758 _v2543);
bkr_bool _v2894(_v2758 _v2543);
bkr_bool _v2872(_v2758 _v2543);
bkr_bool _v2870(_v2758 _v2543, bkr_str _v1324);
bkr_bool _v2892(_v2758 _v2543, bkr_i64 _v349, bkr_i64 _v350, bkr_i64 _v351, bkr_bool _v2890, bkr_bool _v2891);
bkr_bool _v2874(_v2758 _v2543, bkr_i64 _v1077);
bkr_bool _v2899(_v2758 _v2543, bkr_str _v1382, bkr_i64 _v2527);
bkr_bool _v2901(_v2758 _v2543);
bkr_bool _v2885(_v2758 _v2543, _v426 _v542);
bkr_bool _v2879(_v2758 _v2543, _v426 _v542);
bkr_bool _v2880(_v2758 _v2543, bkr_str _v2913, bkr_i64 _v1661);
bkr_bool _v2919(_v2758 _v2543, bkr_i64 _v2813);
bkr_bool _v2902(_v2758 _v2543, bkr_i64 _v2921, bkr_i64 _v1308);
bkr_bool _v2909(_v2758 _v2543, bkr_str _v1382, _v434 _v1016);
bkr_bool _v2922(_v2758 _v2543, bkr_i64 _v2921);
bkr_bool _v2911(_v2758 _v2543, bkr_i64 _v361, bkr_i64 _v2617, bkr_i64 _v2574);
bkr_bool _v2881(_v2758 _v2543, _v426 _v542);
bkr_bool _v2887(_v2758 _v2543, _v429 _v583);
bkr_bool _v2926(_v2758 _v2543, bkr_i64 _v342);
bkr_i64 _v2927(_v2758 _v2543, _v433 _v473);
bkr_i64 _v2928(_v2758 _v2543, bkr_i64 _v2527, bkr_i64 _v2810, bkr_i64 _v2929);
bkr_bool _v2931(_v2758 _v2543, _v433 _v473, bkr_i64 _v2527, bkr_i64 _v2932);
bkr_i64 _v2933(_v2758 _v2543, bkr_i64 _v2527, bkr_i64 _v362);
bkr_i64 _v2934(_v2758 _v2543, bkr_i64 _v2527);
bkr_bool _v2935(_v2758 _v2543, bkr_i64 _v355, bkr_i64 _v2527, bkr_i64 _v2810, bkr_i64 _v2929, bkr_str _v1732);
bkr_bool _v2936(_v2758 _v2543, _v433 _v473, bkr_i64 _v2527, bkr_str _v1732);
bkr_bool _v2886(_v2758 _v2543, _v426 _v542);
bkr_bool _v2942(_v2758 _v2543, _v429 _v583);
bkr_bool _v2904(_v2758 _v2543, bkr_i64 _v1936);
bkr_bool _v2943(_v2758 _v2543, bkr_i64 _v342, bkr_str _v1382);
bkr_i64 _v2944(_v2758 _v2543);
bkr_bool _v2945(_v2758 _v2543, bkr_i64 _v2946, bkr_i64 _v2947, bkr_i64 _v1674, bkr_i64 _v386);
bkr_bool _v2948(_v2758 _v2543, bkr_i64 _v1674, bkr_i64 _v2949, bkr_i64 _v2950);
bkr_i64 _v2951(_v2758 _v2543);
bkr_bool _v2925(_v2758 _v2543, _v427 _v554);
bkr_bool _v2956(_v2758 _v2543, bkr_i64 _v2921, bkr_i64 _v1308);
bkr_str _v2957(_v2758 _v2543, bkr_str _v2115, _v341 _v1542);
bkr_bool _v2959(_v2758 _v2543, _v428 _v1549);
_v2758 _v2965(_v341 _v1593);
bkr_bool _v2971(bkr_i64 _v1926, bkr_i64 _v387);
bkr_bool _v2972(bkr_i64 _v1926, bkr_i64 _v387);
bkr_bool _v2973(bkr_i64 _v1926, bkr_i64 _v387);
bkr_i64 _v2974(bkr_i64 _v1263);
bkr_bool _v2976(bkr_str _v2977, bkr_i64 _v2978);
bkr_bool _v2986(bkr_str _v1645);
bkr_str _v2989(bkr_str _v1645);
bkr_bool _v2990(bkr_str _v2991);
bkr_bool _v2992(bkr_str _v2991);
bkr_bool _v2993(bkr_str _v2991);
bkr_bool _v2996(bkr_str _v2991);
bkr_bool _v2997(bkr_str _v2991);
bkr_str _v2998(bkr_str _v2999, bkr_str _v2991);
bkr_str _v3000(bkr_str _v3001);
bkr_bool _v3003(bkr_i64 _v2853, bkr_str _v2991);
bkr_str _v3004(bkr_str _v3005, bkr_str _v1645, bkr_i64 _v2853, bkr_str _v2999);
bkr_str _v3010(bkr_str _v1233, bkr_i64 _v2853, bkr_str _v2999);
bkr_str _v3012(bkr_str _v1233);
bkr_str _v3013(bkr_str _v1233, bkr_str _v2999);
bkr_str _v3014(bkr_str _v1645, bkr_i64 _v2853, bkr_str _v2999);
bkr_str _v3015(bkr_str _v1233, bkr_i64 _v2853, bkr_str _v2999);
bkr_str _v3016(bkr_str _v1233);
bkr_str _v3017(bkr_str _v1233, bkr_str _v2999);
bkr_str _v3018(bkr_str _v1645, bkr_i64 _v2853, bkr_str _v2999);
bkr_str _v3019(bkr_str _v1233, bkr_i64 _v2853, bkr_str _v2999);
bkr_str _v3021(bkr_str _v1233);
bkr_str _v3022(bkr_str _v1233, bkr_str _v2999);
bkr_i64 _v3023(bkr_str _v1645, bkr_i64 _v2853, bkr_str _v2999);
bkr_i64 _v3024(bkr_str _v1233, bkr_i64 _v2853, bkr_str _v2999);
bkr_i64 _v3025(bkr_str _v1233);
bkr_i64 _v3026(bkr_str _v1233, bkr_str _v2999);
bkr_str _v3027(bkr_str _v1217, bkr_str _v558);
bkr_str _v3028(bkr_str _v1217, bkr_str _v423);
bkr_str _v3029(bkr_str _v1645, bkr_i64 _v2853, bkr_str _v2999);
bkr_str _v3030(bkr_str _v1233, bkr_i64 _v2853, bkr_str _v2999);
bkr_str _v3031(bkr_str _v1233);
bkr_str _v3032(bkr_str _v1233, bkr_str _v2999);
bkr_str _v3033(bkr_str _v3034, bkr_str _v3035, bkr_str _v3036, bkr_str _v2494);
bkr_str _v3037(bkr_str _v1645, bkr_i64 _v2853, bkr_str _v2999);
bkr_str _v3038(bkr_str _v1233, bkr_i64 _v2853, bkr_str _v2999);
bkr_str _v3039(bkr_str _v1233, bkr_str _v2999);
bkr_i64 _v3040(bkr_str _v3041, bkr_str _v2494);
bkr_i64 _v3043(bkr_str _v1233, bkr_str _v2999, bkr_str _v2494);
bkr_i64 _v3044(bkr_str _v1233, bkr_str _v2999);
bkr_i64 _v3045(bkr_str _v1233, bkr_i64 _v1308);
bkr_i64 _v3046(bkr_str _v1233, bkr_i64 _v1308);
bkr_str _v3048(bkr_str _v1233, bkr_i64 _v1308);
bkr_str _v3050(bkr_str _v330, bkr_str _v1263, bkr_str _v2504, bkr_i64 _v2029, bkr_i64 _v2030, bkr_i64 _v3051, bkr_i64 _v3052, bkr_str _v3053, bkr_str _v1298, bkr_str _v1301, bkr_str _v2196);
bkr_str _v3054(bkr_str _v330, bkr_str _v1263, bkr_str _v2504, bkr_i64 _v2029, bkr_i64 _v2030, bkr_i64 _v3051, bkr_i64 _v3052, bkr_str _v3053, bkr_str _v1298, bkr_str _v1301, bkr_str _v2196, bkr_bool _v3055, bkr_str _v3056);
bkr_str _v3057(bkr_i64 _v3058);
bkr_str _v3059(bkr_str _v1263, bkr_str _v3060, bkr_str _v330, bkr_str _v3061);
bkr_str _v3062(void);
bkr_str _v3063(void);
bkr_str _v3064(void);
bkr_str _v3065(bkr_str _v1233);
bkr_str _v3066(bkr_str _v1233, bkr_str _v2999);
bkr_str _v3069(bkr_str _v1233);
bkr_str _v3070(bkr_str _v1233, bkr_str _v2999);
bkr_str _v3071(bkr_str _v3067);
bkr_str _v3073(bkr_str _v1233, bkr_str _v2999, bkr_i64 _v3074, bkr_i64 _v3075);
bkr_str _v3079(bkr_str _v1233, bkr_str _v2999);
bkr_str _v3080(bkr_str _v3077);
bkr_str _v3081(bkr_str _v3068);
bkr_str _v3082(bkr_str _v1233, _v1268 _v1280);
bkr_bool _v3112(void);
bkr_i64 _v3113(bkr_str _v3060);
bkr_str _v3116(bkr_str _v1233);
bkr_str _v3117(bkr_str _v1233, bkr_str _v3118);
bkr_bool _v3131(bkr_str _v3132);
bkr_str _v3135(bkr_str _v1907, bkr_str _v3136);
bkr_str _v3139(bkr_str _v1324);
bkr_str _v3142(void);
bkr_bool _v3147(bkr_str _v3132);
bkr_bool _v3150(bkr_str _v2977);
bkr_str _v3151(void);
bkr_bool _v3152(bkr_str _v3153, bkr_str _v3154);
bkr_bool _v3159(void);
bkr_i32 _v3160(void);

bkr_str _v318(bkr_i64 _v319) {
    if ((_v319 == 1)) {
        return "kernel";
    }
    if ((_v319 == 2)) {
        return "function";
    }
    if ((_v319 == 3)) {
        return "parameter";
    }
    if ((_v319 == 4)) {
        return "type";
    }
    if ((_v319 == 5)) {
        return "block";
    }
    if ((_v319 == 6)) {
        return "let";
    }
    if ((_v319 == 7)) {
        return "return";
    }
    if ((_v319 == 8)) {
        return "if";
    }
    if ((_v319 == 9)) {
        return "while";
    }
    if ((_v319 == 10)) {
        return "expression statement";
    }
    if ((_v319 == 11)) {
        return "assignment";
    }
    if ((_v319 == 12)) {
        return "break";
    }
    if ((_v319 == 13)) {
        return "continue";
    }
    if ((_v319 == 14)) {
        return "for";
    }
    if ((_v319 == 15)) {
        return "loop";
    }
    if ((_v319 == 16)) {
        return "defer";
    }
    if (((_v319 == 17) || (_v319 == 18))) {
        return "array repeat";
    }
    if ((_v319 == 18)) {
        return "try";
    }
    if ((_v319 == 19)) {
        return "cast expression";
    }
    if ((_v319 == 20)) {
        return "binary expression";
    }
    if ((_v319 == 21)) {
        return "unary expression";
    }
    if ((_v319 == 22)) {
        return "call expression";
    }
    if ((_v319 == 23)) {
        return "identifier";
    }
    if ((_v319 == 24)) {
        return "integer literal";
    }
    if ((_v319 == 25)) {
        return "boolean literal";
    }
    if ((_v319 == 26)) {
        return "string literal";
    }
    if ((_v319 == 27)) {
        return "constant";
    }
    if ((_v319 == 28)) {
        return "ternary expression";
    }
    if ((_v319 == 29)) {
        return "float literal";
    }
    if ((_v319 == 30)) {
        return "array literal";
    }
    if ((_v319 == 31)) {
        return "index expression";
    }
    if ((_v319 == 32)) {
        return "struct";
    }
    if ((_v319 == 37)) {
        return "enum";
    }
    if ((_v319 == 33)) {
        return "field";
    }
    if ((_v319 == 34)) {
        return "field access";
    }
    if ((_v319 == 35)) {
        return "struct literal";
    }
    if ((_v319 == 36)) {
        return "match expression";
    }
    if ((_v319 == 38)) {
        return "type alias";
    }
    if ((_v319 == 39)) {
        return "method call";
    }
    return bkr_str_concat("node ", int_to_string(_v319));
}

bkr_str _v324(bkr_i64 _v319) {
    if ((_v319 == 0)) {
        return "EOF";
    }
    if ((_v319 == 2)) {
        return "#";
    }
    if ((_v319 == 1)) {
        return "invalid token (unknown character or escape sequence)";
    }
    if ((_v319 == 10)) {
        return "identifier";
    }
    if ((_v319 == 11)) {
        return "integer";
    }
    if ((_v319 == 12)) {
        return "string";
    }
    if ((_v319 == 13)) {
        return "float";
    }
    if ((_v319 == 14)) {
        return "true";
    }
    if ((_v319 == 15)) {
        return "false";
    }
    if ((_v319 == 20)) {
        return "kernel";
    }
    if ((_v319 == 21)) {
        return "enum";
    }
    if ((_v319 == 22)) {
        return "struct";
    }
    if ((_v319 == 23)) {
        return "fn";
    }
    if ((_v319 == 24)) {
        return "let";
    }
    if ((_v319 == 25)) {
        return "if";
    }
    if ((_v319 == 26)) {
        return "else";
    }
    if ((_v319 == 27)) {
        return "for";
    }
    if ((_v319 == 28)) {
        return "in";
    }
    if ((_v319 == 29)) {
        return "while";
    }
    if ((_v319 == 30)) {
        return "break";
    }
    if ((_v319 == 31)) {
        return "continue";
    }
    if ((_v319 == 32)) {
        return "loop";
    }
    if ((_v319 == 33)) {
        return "return";
    }
    if ((_v319 == 34)) {
        return "match";
    }
    if ((_v319 == 35)) {
        return "const";
    }
    if ((_v319 == 36)) {
        return "defer";
    }
    if ((_v319 == 37)) {
        return "type";
    }
    if ((_v319 == 38)) {
        return "as";
    }
    if ((_v319 == 60)) {
        return "i32";
    }
    if ((_v319 == 61)) {
        return "i64";
    }
    if ((_v319 == 62)) {
        return "f64";
    }
    if ((_v319 == 63)) {
        return "bool";
    }
    if ((_v319 == 64)) {
        return "str";
    }
    if ((_v319 == 80)) {
        return "+";
    }
    if ((_v319 == 81)) {
        return "-";
    }
    if ((_v319 == 82)) {
        return "*";
    }
    if ((_v319 == 83)) {
        return "/";
    }
    if ((_v319 == 84)) {
        return "%";
    }
    if ((_v319 == 85)) {
        return "==";
    }
    if ((_v319 == 86)) {
        return "!=";
    }
    if ((_v319 == 87)) {
        return "<";
    }
    if ((_v319 == 88)) {
        return ">";
    }
    if ((_v319 == 89)) {
        return "<=";
    }
    if ((_v319 == 90)) {
        return ">=";
    }
    if ((_v319 == 91)) {
        return "&&";
    }
    if ((_v319 == 92)) {
        return "||";
    }
    if ((_v319 == 93)) {
        return "!";
    }
    if ((_v319 == 94)) {
        return "&";
    }
    if ((_v319 == 95)) {
        return "|";
    }
    if ((_v319 == 96)) {
        return "^";
    }
    if ((_v319 == 97)) {
        return "<<";
    }
    if ((_v319 == 98)) {
        return ">>";
    }
    if ((_v319 == 99)) {
        return "=";
    }
    if ((_v319 == 101)) {
        return "->";
    }
    if ((_v319 == 120)) {
        return "=>";
    }
    if ((_v319 == 102)) {
        return "..";
    }
    if ((_v319 == 103)) {
        return "..=";
    }
    if ((_v319 == 104)) {
        return ".";
    }
    if ((_v319 == 110)) {
        return "(";
    }
    if ((_v319 == 111)) {
        return ")";
    }
    if ((_v319 == 112)) {
        return "{";
    }
    if ((_v319 == 113)) {
        return "}";
    }
    if ((_v319 == 114)) {
        return "[";
    }
    if ((_v319 == 115)) {
        return "]";
    }
    if ((_v319 == 116)) {
        return ",";
    }
    if ((_v319 == 117)) {
        return ";";
    }
    if ((_v319 == 118)) {
        return ":";
    }
    if ((_v319 == 121)) {
        return "::";
    }
    if ((_v319 == 119)) {
        return "?";
    }
    return bkr_str_concat("token ", int_to_string(_v319));
}

bkr_bool _v325(bkr_i64 _v319) {
    return ((((((((((((((((((((((_v319 == 10) || (_v319 == 20)) || (_v319 == 21)) || (_v319 == 22)) || (_v319 == 23)) || (_v319 == 24)) || (_v319 == 25)) || (_v319 == 26)) || (_v319 == 27)) || (_v319 == 28)) || (_v319 == 29)) || (_v319 == 30)) || (_v319 == 31)) || (_v319 == 32)) || (_v319 == 33)) || (_v319 == 34)) || (_v319 == 35)) || (_v319 == 60)) || (_v319 == 61)) || (_v319 == 62)) || (_v319 == 63)) || (_v319 == 64));
}

bkr_str _v327(bkr_i64 _v319) {
    if ((_v319 == 0)) {
        return "i32";
    }
    if ((_v319 == 1)) {
        return "i64";
    }
    if ((_v319 == 2)) {
        return "f64";
    }
    if ((_v319 == 3)) {
        return "bool";
    }
    if ((_v319 == 4)) {
        return "str";
    }
    if ((_v319 == 5)) {
        return "void";
    }
    if ((_v319 == 6)) {
        return "array";
    }
    if ((_v319 == 7)) {
        return "struct";
    }
    if ((_v319 == 8)) {
        return "Vec";
    }
    if ((_v319 == 9)) {
        return "HashMap";
    }
    if ((_v319 == 10)) {
        return "Option";
    }
    if ((_v319 == 11)) {
        return "Result";
    }
    if ((_v319 == 12)) {
        return "!";
    }
    if ((_v319 == 13)) {
        return "fn";
    }
    if ((_v319 == _v316)) {
        return "unknown";
    }
    return bkr_str_concat("type ", int_to_string(_v319));
}

bkr_str _v328(bkr_i64 _v319) {
    if ((_v319 == 1)) {
        return "integer pattern";
    }
    if ((_v319 == 2)) {
        return "boolean pattern";
    }
    if ((_v319 == 3)) {
        return "binding pattern";
    }
    if ((_v319 == 4)) {
        return "wildcard pattern";
    }
    if ((_v319 == 5)) {
        return "Some pattern";
    }
    if ((_v319 == 6)) {
        return "None pattern";
    }
    if ((_v319 == 7)) {
        return "enum variant pattern";
    }
    if ((_v319 == 8)) {
        return "Result.Ok pattern";
    }
    if ((_v319 == 9)) {
        return "Result.Err pattern";
    }
    return bkr_str_concat("pattern ", int_to_string(_v319));
}

bkr_str _v329(bkr_i64 _v330) {
    if ((_v330 == _v263)) {
        return "item";
    }
    if ((_v330 == _v264)) {
        return "statement";
    }
    if ((_v330 == _v265)) {
        return "expression";
    }
    if ((_v330 == _v266)) {
        return "type";
    }
    if ((_v330 == _v267)) {
        return "declaration";
    }
    return "unknown";
}

bkr_i64 _v331(bkr_i64 _v319) {
    if (((((((_v319 == 1) || (_v319 == 2)) || (_v319 == 27)) || (_v319 == 32)) || (_v319 == 37)) || (_v319 == 38))) {
        return _v263;
    }
    if (((((((((((((_v319 == 5) || (_v319 == 6)) || (_v319 == 7)) || (_v319 == 8)) || (_v319 == 9)) || (_v319 == 10)) || (_v319 == 11)) || (_v319 == 12)) || (_v319 == 13)) || (_v319 == 14)) || (_v319 == 15)) || (_v319 == 16))) {
        return _v264;
    }
    if (((((((((((((((((((_v319 == 20) || (_v319 == 21)) || (_v319 == 22)) || (_v319 == 23)) || (_v319 == 24)) || (_v319 == 25)) || (_v319 == 26)) || (_v319 == 28)) || (_v319 == 29)) || (_v319 == 30)) || (_v319 == 31)) || (_v319 == 34)) || (_v319 == 35)) || (_v319 == 36)) || (_v319 == 17)) || (_v319 == 18)) || (_v319 == 19)) || (_v319 == 39))) {
        return _v265;
    }
    if ((_v319 == 4)) {
        return _v266;
    }
    if (((_v319 == 3) || (_v319 == 33))) {
        return _v267;
    }
    return _v262;
}

bkr_bool _v332(bkr_i64 _v319) {
    return (_v331(_v319) == _v263);
}

bkr_bool _v333(bkr_i64 _v319) {
    return (_v331(_v319) == _v264);
}

bkr_bool _v334(bkr_i64 _v319) {
    return (_v331(_v319) == _v265);
}

bkr_bool _v335(bkr_i64 _v319) {
    return (_v331(_v319) == _v266);
}

bkr_bool _v336(bkr_i64 _v319) {
    return (_v331(_v319) == _v267);
}

_v341 _v445(bkr_i64 _v319) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v319);
    vec_push(_v447, _v268);
    vec_push(_v447, _v268);
    return (_v341){._v342 = ((bkr_i64)(_v447))};
}

_v341 _v451(_v341 _v452, bkr_i64 _v387) {
    vec_push(_v453(_v452), _v387);
    return _v452;
}

_v341 _v454(_v341 _v452, bkr_i64 _v339, bkr_i64 _v340) {
    bkr_i64 _v447 = _v453(_v452);
    vec_set(_v447, _v269, _v339);
    vec_set(_v447, _v270, _v340);
    return _v452;
}

_v341 _v456(_v341 _v452, _v338 _v457) {
    return _v454(_v452, _v457._v339, _v457._v340);
}

_v430 _v458(bkr_i64 _v319, bkr_i64 _v387) {
    return _v459(_v319, _v387, 0);
}

_v430 _v459(bkr_i64 _v319, bkr_i64 _v387, bkr_i64 _v345) {
    return _v460(_v319, _v387, _v345, (-1));
}

_v430 _v460(bkr_i64 _v319, bkr_i64 _v387, bkr_i64 _v345, bkr_i64 _v431) {
    return _v461(_v319, _v387, _v345, _v431, (-1));
}

_v430 _v461(bkr_i64 _v319, bkr_i64 _v387, bkr_i64 _v345, bkr_i64 _v431, bkr_i64 _v432) {
    return (_v430){._v319 = _v319, ._v339 = _v268, ._v340 = _v268, ._v387 = _v387, ._v345 = _v345, ._v431 = _v431, ._v432 = _v432};
}

bkr_i64 _v462(_v430 _v463) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v463._v319);
    vec_push(_v447, _v463._v339);
    vec_push(_v447, _v463._v340);
    vec_push(_v447, _v463._v387);
    vec_push(_v447, _v463._v345);
    vec_push(_v447, _v463._v431);
    vec_push(_v447, _v463._v432);
    return _v447;
}

_v430 _v464(bkr_i64 _v447) {
    bkr_i64 _v345 = 0;
    bkr_i64 _v431 = (-1);
    bkr_i64 _v432 = (-1);
    if ((vec_len(_v447) > (_v272 + 1))) {
        _v345 = vec_get(_v447, (_v272 + 1));
    }
    if ((vec_len(_v447) > (_v272 + 2))) {
        _v431 = vec_get(_v447, (_v272 + 2));
    }
    if ((vec_len(_v447) > (_v272 + 3))) {
        _v432 = vec_get(_v447, (_v272 + 3));
    }
    return (_v430){._v319 = vec_get(_v447, 0), ._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v387 = vec_get(_v447, _v272), ._v345 = _v345, ._v431 = _v431, ._v432 = _v432};
}

_v433 _v468(bkr_i64 _v319, bkr_i64 _v387) {
    return _v469(_v319, _v387, 0);
}

_v433 _v469(bkr_i64 _v319, bkr_i64 _v387, bkr_i64 _v345) {
    _v430 _v463 = _v459(_v319, _v387, _v345);
    return (_v433){._v342 = ((bkr_i64)(_v462(_v463)))};
}

_v433 _v470(bkr_i64 _v319, bkr_i64 _v387, bkr_i64 _v345, bkr_i64 _v431) {
    _v430 _v463 = _v460(_v319, _v387, _v345, _v431);
    return (_v433){._v342 = ((bkr_i64)(_v462(_v463)))};
}

_v433 _v471(bkr_i64 _v319, bkr_i64 _v387, bkr_i64 _v345, bkr_i64 _v431, bkr_i64 _v432) {
    _v430 _v463 = _v461(_v319, _v387, _v345, _v431, _v432);
    return (_v433){._v342 = ((bkr_i64)(_v462(_v463)))};
}

_v433 _v472(_v433 _v473, bkr_i64 _v339, bkr_i64 _v340) {
    bkr_i64 _v463 = _v474(_v473);
    vec_set(_v463, _v269, _v339);
    vec_set(_v463, _v270, _v340);
    return _v473;
}

bkr_i64 _v475(bkr_i64 _v319) {
    return _v453(_v445(_v319));
}

bkr_i64 _v476(bkr_i64 _v447, bkr_i64 _v387) {
    _v451(_v477(_v447), _v387);
    return _v447;
}

bkr_i64 _v478(bkr_i64 _v447) {
    return vec_get(_v447, 0);
}

bkr_i64 _v479(bkr_i64 _v447) {
    return _v478(_v447);
}

_v338 _v480(bkr_i64 _v339, bkr_i64 _v340) {
    return (_v338){._v339 = _v339, ._v340 = _v340};
}

_v338 _v481(void) {
    return _v480(_v268, _v268);
}

bkr_i64 _v482(_v338 _v457) {
    return _v457._v339;
}

bkr_i64 _v483(_v338 _v457) {
    return _v457._v340;
}

bkr_bool _v484(_v338 _v457) {
    return ((_v457._v339 != _v268) && (_v457._v340 != _v268));
}

bkr_i64 _v485(bkr_i64 _v447) {
    return vec_get(_v447, _v269);
}

bkr_i64 _v486(bkr_i64 _v447) {
    return vec_get(_v447, _v270);
}

_v338 _v487(bkr_i64 _v447) {
    return _v480(_v485(_v447), _v486(_v447));
}

bkr_bool _v488(bkr_i64 _v447) {
    return _v484(_v487(_v447));
}

bkr_i64 _v489(bkr_i64 _v447, bkr_i64 _v339, bkr_i64 _v340) {
    _v454(_v477(_v447), _v339, _v340);
    return _v447;
}

bkr_i64 _v490(bkr_i64 _v447, _v338 _v457) {
    _v456(_v477(_v447), _v457);
    return _v447;
}

bkr_bool _v491(bkr_i64 _v447, bkr_i64 _v362) {
    return (vec_len(_v447) > (_v362 + _v271));
}

bkr_i64 _v492(bkr_i64 _v447) {
    return _v331(_v478(_v447));
}

bkr_bool _v493(bkr_i64 _v447) {
    return _v332(_v478(_v447));
}

bkr_bool _v494(bkr_i64 _v447) {
    return _v333(_v478(_v447));
}

bkr_bool _v495(bkr_i64 _v447) {
    return _v334(_v478(_v447));
}

bkr_bool _v496(bkr_i64 _v447) {
    return _v335(_v478(_v447));
}

bkr_str _v497(bkr_i64 _v447) {
    bkr_i64 _v330 = _v492(_v447);
    return bkr_str_concat(bkr_str_concat(_v329(_v330), ":"), _v318(_v478(_v447)));
}

bkr_bool _v498(bkr_i64 _v447) {
    return (_v478(_v447) == _v245);
}

bkr_bool _v499(bkr_i64 _v447) {
    return (_v478(_v447) == _v244);
}

bkr_bool _v500(bkr_i64 _v447) {
    return (_v478(_v447) == _v227);
}

bkr_bool _v501(bkr_i64 _v447) {
    return (_v478(_v447) == _v232);
}

bkr_bool _v502(bkr_i64 _v447) {
    return (_v478(_v447) == _v224);
}

bkr_bool _v503(bkr_i64 _v447) {
    return (_v478(_v447) == _v249);
}

bkr_bool _v504(bkr_i64 _v447) {
    return (_v478(_v447) == _v254);
}

bkr_i64 _v505(bkr_i64 _v447, bkr_i64 _v362) {
    return vec_get(_v447, (_v362 + _v271));
}

bkr_i64 _v506(bkr_i64 _v447) {
    return ((bkr_i64)(_v447));
}

_v341 _v507(bkr_i64 _v342) {
    return (_v341){._v342 = _v342};
}

_v341 _v477(bkr_i64 _v447) {
    return _v507(_v506(_v447));
}

bkr_i64 _v508(_v341 _v452) {
    return _v452._v342;
}

bkr_i64 _v453(_v341 _v452) {
    return _v509(_v508(_v452));
}

bkr_i64 _v510(_v341 _v452) {
    return _v479(_v453(_v452));
}

bkr_i64 _v511(_v341 _v452) {
    return _v492(_v453(_v452));
}

bkr_i64 _v512(_v341 _v452) {
    return _v485(_v453(_v452));
}

bkr_i64 _v513(_v341 _v452) {
    return _v486(_v453(_v452));
}

bkr_i64 _v509(bkr_i64 _v342) {
    return ((bkr_i64)(_v342));
}

_v341 _v514(bkr_i64 _v342) {
    return _v507(_v342);
}

bkr_i64 _v515(bkr_i64 _v516) {
    return _v506(_v516);
}

_v346 _v517(bkr_i64 _v342) {
    return (_v346){._v342 = _v342};
}

_v346 _v518(bkr_i64 _v516) {
    return _v517(_v515(_v516));
}

_v346 _v519(_v341 _v452) {
    return _v517(_v508(_v452));
}

bkr_i64 _v520(_v346 _v521) {
    return _v521._v342;
}

bkr_i64 _v522(_v346 _v521) {
    return _v520(_v521);
}

bkr_bool _v523(_v346 _v521) {
    return _v524(_v520(_v521));
}

bkr_bool _v525(_v346 _v521) {
    return _v526(_v520(_v521));
}

bkr_i64 _v527(_v346 _v521) {
    return _v509(_v520(_v521));
}

_v343 _v528(_v346 _v521) {
    return _v529(_v527(_v521));
}

bkr_i64 _v530(_v346 _v521) {
    _v343 _v531 = _v528(_v521);
    return _v531._v319;
}

bkr_i64 _v532(_v346 _v521) {
    _v343 _v531 = _v528(_v521);
    if ((_v531._v319 == 7)) {
        return _v531._v344;
    }
    return (-1);
}

bkr_i64 _v533(_v346 _v521) {
    _v343 _v531 = _v528(_v521);
    if (((_v531._v319 == 6) || (_v531._v319 == 8))) {
        return _v531._v344;
    }
    return _v316;
}

bkr_i64 _v534(_v346 _v521) {
    _v343 _v531 = _v528(_v521);
    if ((_v531._v319 == 6)) {
        return _v531._v345;
    }
    return (-1);
}

bkr_i64 _v535(_v346 _v521) {
    _v343 _v531 = _v528(_v521);
    return _v531._v344;
}

bkr_i64 _v536(_v346 _v521) {
    _v343 _v531 = _v528(_v521);
    return _v531._v345;
}

bkr_i64 _v537(bkr_i64 _v368) {
    return _v506(_v368);
}

_v426 _v538(bkr_i64 _v342) {
    return (_v426){._v342 = _v342};
}

_v426 _v539(bkr_i64 _v368) {
    return _v538(_v537(_v368));
}

_v426 _v540(_v341 _v452) {
    return _v538(_v508(_v452));
}

bkr_i64 _v541(_v426 _v542) {
    return _v542._v342;
}

bkr_i64 _v543(_v426 _v542) {
    return _v541(_v542);
}

bkr_i64 _v544(_v426 _v542) {
    return _v509(_v541(_v542));
}

bkr_i64 _v545(_v426 _v542) {
    return _v479(_v544(_v542));
}

bkr_i64 _v546(_v426 _v542) {
    return _v512(_v547(_v542));
}

bkr_i64 _v548(_v426 _v542) {
    return _v513(_v547(_v542));
}

bkr_i64 _v549(bkr_i64 _v370) {
    return _v506(_v370);
}

_v427 _v550(bkr_i64 _v342) {
    return (_v427){._v342 = _v342};
}

_v427 _v551(bkr_i64 _v370) {
    return _v550(_v549(_v370));
}

_v427 _v552(_v341 _v452) {
    return _v550(_v508(_v452));
}

bkr_i64 _v553(_v427 _v554) {
    return _v554._v342;
}

bkr_i64 _v555(_v427 _v554) {
    return _v509(_v553(_v554));
}

bkr_i64 _v556(_v427 _v554) {
    return _v479(_v555(_v554));
}

bkr_i64 _v557(bkr_i64 _v558) {
    return _v506(_v558);
}

_v428 _v559(bkr_i64 _v342) {
    return (_v428){._v342 = _v342};
}

_v428 _v560(bkr_i64 _v558) {
    return _v559(_v557(_v558));
}

_v428 _v561(_v341 _v452) {
    return _v559(_v508(_v452));
}

bkr_i64 _v562(_v428 _v563) {
    return _v563._v342;
}

_v428 _v564(void) {
    return _v559(_v565());
}

bkr_bool _v566(_v428 _v563) {
    return _v524(_v562(_v563));
}

bkr_bool _v567(_v428 _v563) {
    return _v526(_v562(_v563));
}

bkr_i64 _v568(_v428 _v563) {
    return _v509(_v562(_v563));
}

bkr_i64 _v569(_v428 _v563) {
    return _v479(_v568(_v563));
}

_v338 _v570(_v426 _v542) {
    return _v487(_v544(_v542));
}

_v338 _v571(_v427 _v554) {
    return _v487(_v555(_v554));
}

_v338 _v572(_v428 _v563) {
    return _v487(_v568(_v563));
}

bkr_i64 _v573(_v426 _v542) {
    bkr_i64 _v574 = _v545(_v542);
    if ((((((_v574 == 24) || (_v574 == 29)) || (_v574 == 25)) || (_v574 == 26)) || (_v574 == 23))) {
        return 0;
    }
    if ((_v574 == 20)) {
        return 1;
    }
    if ((_v574 == 21)) {
        return 2;
    }
    if ((_v574 == 22)) {
        return 3;
    }
    if ((_v574 == 39)) {
        return 4;
    }
    if ((_v574 == 31)) {
        return 5;
    }
    if ((_v574 == 34)) {
        return 6;
    }
    if ((_v574 == 19)) {
        return 7;
    }
    if ((_v574 == 28)) {
        return 8;
    }
    if ((_v574 == 30)) {
        return 9;
    }
    if ((_v574 == 17)) {
        return 10;
    }
    if ((_v574 == 35)) {
        return 11;
    }
    if ((_v574 == 36)) {
        return 12;
    }
    if ((_v574 == 5)) {
        return 13;
    }
    return 14;
}

bkr_i64 _v575(_v427 _v554) {
    bkr_i64 _v574 = _v556(_v554);
    if ((_v574 == 6)) {
        return 0;
    }
    if ((_v574 == 11)) {
        return 1;
    }
    if ((_v574 == 10)) {
        return 2;
    }
    if ((_v574 == 7)) {
        return 3;
    }
    if ((_v574 == 16)) {
        return 4;
    }
    if ((_v574 == 9)) {
        return 5;
    }
    if ((_v574 == 14)) {
        return 6;
    }
    if ((_v574 == 15)) {
        return 7;
    }
    if ((_v574 == 12)) {
        return 8;
    }
    if ((_v574 == 13)) {
        return 9;
    }
    return 10;
}

bkr_i64 _v576(_v428 _v563) {
    bkr_i64 _v574 = _v569(_v563);
    if ((_v574 == 2)) {
        return 0;
    }
    if ((_v574 == 27)) {
        return 1;
    }
    if ((_v574 == 32)) {
        return 2;
    }
    if ((_v574 == 37)) {
        return 3;
    }
    if ((_v574 == 38)) {
        return 4;
    }
    if ((_v574 == 1)) {
        return 5;
    }
    return 6;
}

bkr_i64 _v577(bkr_i64 _v578) {
    return _v506(_v578);
}

_v429 _v579(bkr_i64 _v342) {
    return (_v429){._v342 = _v342};
}

_v429 _v580(bkr_i64 _v578) {
    return _v579(_v577(_v578));
}

_v429 _v581(_v341 _v452) {
    return _v579(_v508(_v452));
}

bkr_i64 _v582(_v429 _v583) {
    return _v583._v342;
}

bkr_i64 _v584(_v429 _v583) {
    return _v582(_v583);
}

bkr_i64 _v585(_v429 _v583) {
    return _v509(_v582(_v583));
}

_v341 _v586(_v346 _v521) {
    return _v507(_v520(_v521));
}

_v341 _v547(_v426 _v542) {
    return _v507(_v541(_v542));
}

_v341 _v587(_v427 _v554) {
    return _v507(_v553(_v554));
}

_v341 _v588(_v428 _v563) {
    return _v507(_v562(_v563));
}

_v341 _v589(_v429 _v583) {
    return _v507(_v582(_v583));
}

bkr_i64 _v590(_v429 _v583) {
    return (vec_len(_v585(_v583)) - _v272);
}

bkr_i64 _v591(bkr_i64 _v463) {
    return ((bkr_i64)(_v463));
}

_v433 _v592(bkr_i64 _v342) {
    return (_v433){._v342 = _v342};
}

_v433 _v593(bkr_i64 _v463) {
    return _v592(_v591(_v463));
}

bkr_i64 _v594(_v433 _v473) {
    return _v473._v342;
}

bkr_i64 _v474(_v433 _v473) {
    return _v595(_v594(_v473));
}

_v430 _v596(_v433 _v473) {
    return _v464(_v474(_v473));
}

bkr_i64 _v597(_v433 _v473) {
    _v430 _v463 = _v596(_v473);
    return _v463._v319;
}

bkr_i64 _v598(_v433 _v473) {
    _v430 _v463 = _v596(_v473);
    return _v463._v387;
}

bkr_i64 _v599(_v433 _v473) {
    _v430 _v463 = _v596(_v473);
    return _v463._v345;
}

bkr_i64 _v600(_v433 _v473) {
    _v430 _v463 = _v596(_v473);
    return _v463._v431;
}

bkr_i64 _v601(_v433 _v473) {
    _v430 _v463 = _v596(_v473);
    return _v463._v432;
}

bkr_i64 _v602(_v433 _v473) {
    _v430 _v463 = _v596(_v473);
    return _v463._v339;
}

bkr_i64 _v603(_v433 _v473) {
    _v430 _v463 = _v596(_v473);
    return _v463._v340;
}

bkr_i64 _v595(bkr_i64 _v342) {
    return ((bkr_i64)(_v342));
}

_v434 _v604(bkr_i64 _v342) {
    return (_v434){._v342 = _v342};
}

_v434 _v605(bkr_i64 _v606) {
    return _v604(((bkr_i64)(_v606)));
}

bkr_i64 _v607(_v434 _v608) {
    return _v608._v342;
}

bkr_i64 _v609(_v434 _v608) {
    return ((bkr_i64)(_v607(_v608)));
}

bkr_i64 _v610(bkr_i64 _v342) {
    return _v609(_v604(_v342));
}

_v435 _v611(bkr_i64 _v342) {
    return (_v435){._v342 = _v342};
}

_v435 _v612(bkr_i64 _v613) {
    return _v611(((bkr_i64)(_v613)));
}

bkr_i64 _v614(_v435 _v615) {
    return _v615._v342;
}

bkr_i64 _v616(_v435 _v615) {
    return ((bkr_i64)(_v614(_v615)));
}

bkr_i64 _v617(bkr_i64 _v342) {
    return _v616(_v611(_v342));
}

_v436 _v618(bkr_i64 _v342) {
    return (_v436){._v342 = _v342};
}

_v436 _v619(bkr_i64 _v406) {
    return _v618(((bkr_i64)(_v406)));
}

bkr_i64 _v620(_v436 _v621) {
    return _v621._v342;
}

bkr_i64 _v622(_v436 _v621) {
    return ((bkr_i64)(_v620(_v621)));
}

bkr_i64 _v623(bkr_i64 _v342) {
    return _v622(_v618(_v342));
}

_v437 _v624(bkr_i64 _v342) {
    return (_v437){._v342 = _v342};
}

_v437 _v625(bkr_i64 _v613) {
    return _v624(((bkr_i64)(_v613)));
}

bkr_i64 _v626(_v437 _v615) {
    return _v615._v342;
}

bkr_i64 _v627(_v437 _v615) {
    return ((bkr_i64)(_v626(_v615)));
}

bkr_i64 _v628(bkr_i64 _v342) {
    return _v627(_v624(_v342));
}

bkr_i64 _v629(bkr_i64 _v606) {
    return _v607(_v605(_v606));
}

bkr_i64 _v630(bkr_i64 _v613) {
    return _v614(_v612(_v613));
}

bkr_i64 _v631(bkr_i64 _v406) {
    return _v620(_v619(_v406));
}

bkr_i64 _v632(bkr_i64 _v613) {
    return _v626(_v625(_v613));
}

bkr_i64 _v633(bkr_i64 _v606, bkr_i64 _v447) {
    _v634(_v605(_v606), _v447);
    return _v606;
}

_v434 _v634(_v434 _v608, bkr_i64 _v447) {
    vec_push(_v609(_v608), _v506(_v447));
    return _v608;
}

_v434 _v635(_v434 _v608, _v341 _v452) {
    vec_push(_v609(_v608), _v508(_v452));
    return _v608;
}

_v434 _v636(_v434 _v608, _v426 _v542) {
    return _v635(_v608, _v547(_v542));
}

_v434 _v637(_v434 _v608, _v428 _v563) {
    return _v635(_v608, _v588(_v563));
}

_v434 _v638(_v434 _v608, _v429 _v583) {
    return _v635(_v608, _v589(_v583));
}

bkr_i64 _v639(bkr_i64 _v406, bkr_i64 _v463) {
    _v640(_v619(_v406), _v463);
    return _v406;
}

_v436 _v640(_v436 _v621, bkr_i64 _v463) {
    vec_push(_v622(_v621), _v591(_v463));
    return _v621;
}

_v436 _v641(_v436 _v621, _v433 _v473) {
    vec_push(_v622(_v621), _v594(_v473));
    return _v621;
}

bkr_i64 _v642(bkr_i64 _v613, bkr_i64 _v387) {
    _v643(_v612(_v613), _v387);
    return _v613;
}

_v435 _v643(_v435 _v615, bkr_i64 _v387) {
    vec_push(_v616(_v615), _v387);
    return _v615;
}

bkr_i64 _v644(bkr_i64 _v447, bkr_i64 _v362) {
    return _v509(_v505(_v447, _v362));
}

bkr_i64 _v645(bkr_i64 _v447, bkr_i64 _v362) {
    return _v609(_v646(_v447, _v362));
}

_v434 _v646(bkr_i64 _v447, bkr_i64 _v362) {
    return _v604(_v505(_v447, _v362));
}

bkr_i64 _v647(bkr_i64 _v447, bkr_i64 _v362) {
    return _v616(_v648(_v447, _v362));
}

_v435 _v648(bkr_i64 _v447, bkr_i64 _v362) {
    return _v611(_v505(_v447, _v362));
}

bkr_i64 _v649(bkr_i64 _v447, bkr_i64 _v362) {
    return _v622(_v650(_v447, _v362));
}

_v436 _v650(bkr_i64 _v447, bkr_i64 _v362) {
    return _v618(_v505(_v447, _v362));
}

bkr_i64 _v651(bkr_i64 _v447, bkr_i64 _v362) {
    return _v627(_v652(_v447, _v362));
}

_v437 _v652(bkr_i64 _v447, bkr_i64 _v362) {
    return _v624(_v505(_v447, _v362));
}

bkr_i64 _v565(void) {
    return 0;
}

bkr_bool _v524(bkr_i64 _v387) {
    return (_v387 == 0);
}

bkr_bool _v526(bkr_i64 _v387) {
    return (_v387 != 0);
}

bkr_i64 _v653(bkr_i64 _v387) {
    return _v509(_v387);
}

bkr_i64 _v654(bkr_i64 _v516) {
    if (_v524(_v516)) {
        return _v316;
    }
    _v343 _v531 = _v529(_v509(_v516));
    return _v531._v319;
}

bkr_i64 _v655(bkr_i64 _v516) {
    if (_v524(_v516)) {
        return (-1);
    }
    _v343 _v531 = _v529(_v509(_v516));
    if ((_v531._v319 == 7)) {
        return _v531._v344;
    }
    return (-1);
}

bkr_i64 _v656(bkr_i64 _v516) {
    if (_v524(_v516)) {
        return _v316;
    }
    _v343 _v531 = _v529(_v509(_v516));
    if ((_v531._v319 == 6)) {
        return _v531._v344;
    }
    return _v316;
}

bkr_i64 _v657(bkr_i64 _v516) {
    if (_v524(_v516)) {
        return (-1);
    }
    _v343 _v531 = _v529(_v509(_v516));
    if ((_v531._v319 == 6)) {
        return _v531._v345;
    }
    return (-1);
}

bkr_i64 _v658(bkr_i64 _v516) {
    if (_v524(_v516)) {
        return 0;
    }
    _v343 _v531 = _v529(_v509(_v516));
    return _v531._v344;
}

bkr_i64 _v659(bkr_i64 _v516) {
    if (_v524(_v516)) {
        return (-1);
    }
    _v343 _v531 = _v529(_v509(_v516));
    return _v531._v345;
}

bkr_i64 _v660(bkr_i64 _v447) {
    return _v505(_v447, 1);
}

_v347 _v661(_v426 _v542) {
    return _v662(_v544(_v542));
}

bkr_i64 _v663(_v426 _v542) {
    return _v660(_v544(_v542));
}

bkr_i64 _v664(_v341 _v452) {
    return _v660(_v453(_v452));
}

bkr_i64 _v665(bkr_i64 _v447) {
    return _v505(_v447, 1);
}

bkr_i64 _v666(_v426 _v542) {
    return _v665(_v544(_v542));
}

bkr_i64 _v667(bkr_i64 _v447) {
    return _v505(_v447, 2);
}

bkr_i64 _v668(bkr_i64 _v447) {
    return _v505(_v447, 3);
}

bkr_i64 _v669(bkr_i64 _v447) {
    return _v505(_v447, 1);
}

_v348 _v670(_v426 _v542) {
    return _v671(_v544(_v542));
}

bkr_i64 _v672(_v426 _v542) {
    return _v669(_v544(_v542));
}

bkr_i64 _v673(bkr_i64 _v447) {
    return _v644(_v447, 2);
}

bkr_i64 _v674(bkr_i64 _v447) {
    return _v505(_v447, 2);
}

bkr_i64 _v675(_v426 _v542) {
    return _v674(_v544(_v542));
}

bkr_i64 _v676(bkr_i64 _v447) {
    return _v644(_v447, 3);
}

bkr_i64 _v677(bkr_i64 _v447) {
    return _v505(_v447, 3);
}

bkr_i64 _v678(_v426 _v542) {
    return _v677(_v544(_v542));
}

bkr_i64 _v679(bkr_i64 _v447) {
    return _v505(_v447, 1);
}

_v352 _v680(_v426 _v542) {
    return _v681(_v544(_v542));
}

bkr_i64 _v682(_v426 _v542) {
    return _v679(_v544(_v542));
}

bkr_i64 _v683(bkr_i64 _v447) {
    return _v644(_v447, 2);
}

bkr_i64 _v684(bkr_i64 _v447) {
    return _v505(_v447, 2);
}

bkr_i64 _v685(_v426 _v542) {
    return _v684(_v544(_v542));
}

bkr_i64 _v686(bkr_i64 _v447) {
    return _v505(_v447, 1);
}

_v354 _v687(_v426 _v542) {
    return _v688(_v544(_v542));
}

bkr_i64 _v689(_v426 _v542) {
    return _v686(_v544(_v542));
}

bkr_i64 _v690(bkr_i64 _v447) {
    return _v609(_v691(_v447));
}

_v434 _v691(bkr_i64 _v447) {
    return _v646(_v447, 2);
}

_v434 _v692(_v426 _v542) {
    return _v691(_v544(_v542));
}

bkr_i64 _v693(bkr_i64 _v447) {
    return _v505(_v447, 1);
}

bkr_i64 _v694(_v426 _v542) {
    return _v693(_v544(_v542));
}

_v426 _v695(_v426 _v542) {
    return _v538(_v693(_v544(_v542)));
}

bkr_i64 _v696(bkr_i64 _v447) {
    return _v505(_v447, 2);
}

bkr_i64 _v697(_v426 _v542) {
    return _v696(_v544(_v542));
}

_v434 _v698(bkr_i64 _v447) {
    return _v646(_v447, 3);
}

_v434 _v699(_v426 _v542) {
    return _v698(_v544(_v542));
}

bkr_i64 _v700(bkr_i64 _v447) {
    return _v609(_v701(_v447));
}

_v434 _v701(bkr_i64 _v447) {
    return _v646(_v447, 1);
}

_v434 _v702(_v426 _v542) {
    return _v701(_v544(_v542));
}

bkr_i64 _v703(bkr_i64 _v447) {
    return _v505(_v447, 1);
}

bkr_i64 _v704(_v426 _v542) {
    return _v703(_v544(_v542));
}

_v426 _v705(_v426 _v542) {
    return _v538(_v704(_v542));
}

bkr_i64 _v706(bkr_i64 _v447) {
    return _v505(_v447, 2);
}

bkr_i64 _v707(_v426 _v542) {
    return _v706(_v544(_v542));
}

bkr_i64 _v708(bkr_i64 _v447) {
    return _v644(_v447, 1);
}

bkr_i64 _v709(bkr_i64 _v447) {
    return _v505(_v447, 1);
}

_v360 _v710(_v426 _v542) {
    return _v711(_v544(_v542));
}

bkr_i64 _v712(_v426 _v542) {
    return _v709(_v544(_v542));
}

bkr_i64 _v713(bkr_i64 _v447) {
    return _v644(_v447, 2);
}

bkr_i64 _v714(bkr_i64 _v447) {
    return _v505(_v447, 2);
}

bkr_i64 _v715(_v426 _v542) {
    return _v714(_v544(_v542));
}

bkr_i64 _v716(bkr_i64 _v447) {
    return _v644(_v447, 1);
}

bkr_i64 _v717(bkr_i64 _v447) {
    return _v505(_v447, 1);
}

_v363 _v718(_v426 _v542) {
    return _v719(_v544(_v542));
}

bkr_i64 _v720(_v426 _v542) {
    return _v717(_v544(_v542));
}

_v426 _v721(_v426 _v542) {
    return _v538(_v720(_v542));
}

bkr_i64 _v722(bkr_i64 _v447) {
    return _v505(_v447, 2);
}

bkr_i64 _v723(_v426 _v542) {
    return _v722(_v544(_v542));
}

bkr_i64 _v724(bkr_i64 _v447) {
    return _v505(_v447, 1);
}

bkr_i64 _v725(_v426 _v542) {
    return _v724(_v544(_v542));
}

bkr_i64 _v726(bkr_i64 _v447) {
    return _v616(_v727(_v447));
}

_v435 _v727(bkr_i64 _v447) {
    return _v648(_v447, 2);
}

_v435 _v728(_v426 _v542) {
    return _v727(_v544(_v542));
}

bkr_i64 _v729(bkr_i64 _v447) {
    return _v609(_v730(_v447));
}

_v434 _v730(bkr_i64 _v447) {
    return _v646(_v447, 3);
}

_v434 _v731(_v426 _v542) {
    return _v730(_v544(_v542));
}

bkr_i64 _v732(bkr_i64 _v447) {
    return _v644(_v447, 1);
}

bkr_i64 _v733(bkr_i64 _v447) {
    return _v505(_v447, 1);
}

bkr_i64 _v734(_v426 _v542) {
    return _v733(_v544(_v542));
}

bkr_i64 _v735(bkr_i64 _v447) {
    return _v644(_v447, 2);
}

bkr_i64 _v736(bkr_i64 _v447) {
    return _v505(_v447, 2);
}

bkr_i64 _v737(_v426 _v542) {
    return _v736(_v544(_v542));
}

bkr_i64 _v738(bkr_i64 _v447) {
    return _v644(_v447, 3);
}

bkr_i64 _v739(bkr_i64 _v447) {
    return _v505(_v447, 3);
}

bkr_i64 _v740(_v426 _v542) {
    return _v739(_v544(_v542));
}

bkr_i64 _v741(bkr_i64 _v447) {
    return _v644(_v447, 1);
}

bkr_i64 _v742(bkr_i64 _v447) {
    return _v505(_v447, 1);
}

bkr_i64 _v743(_v426 _v542) {
    return _v742(_v544(_v542));
}

bkr_i64 _v744(bkr_i64 _v447) {
    return _v622(_v745(_v447));
}

_v436 _v745(bkr_i64 _v447) {
    return _v650(_v447, 2);
}

_v436 _v746(_v426 _v542) {
    return _v745(_v544(_v542));
}

bkr_i64 _v747(bkr_i64 _v447) {
    return _v609(_v748(_v447));
}

_v434 _v748(bkr_i64 _v447) {
    return _v646(_v447, 3);
}

_v434 _v749(_v426 _v542) {
    return _v748(_v544(_v542));
}

_v435 _v750(bkr_i64 _v447) {
    return _v648(_v447, 4);
}

_v435 _v751(_v426 _v542) {
    return _v750(_v544(_v542));
}

bkr_i64 _v752(bkr_i64 _v463) {
    _v430 _v753 = _v464(_v463);
    return _v753._v319;
}

bkr_i64 _v754(bkr_i64 _v463) {
    _v430 _v753 = _v464(_v463);
    return _v753._v387;
}

bkr_i64 _v755(bkr_i64 _v447) {
    return _v505(_v447, 1);
}

_v364 _v756(_v427 _v554) {
    return _v757(_v555(_v554));
}

bkr_i64 _v758(_v427 _v554) {
    return _v755(_v555(_v554));
}

bkr_i64 _v759(bkr_i64 _v447) {
    return _v760(_v447);
}

bkr_i64 _v760(bkr_i64 _v447) {
    return _v505(_v447, 2);
}

bkr_i64 _v761(_v427 _v554) {
    return _v760(_v555(_v554));
}

bkr_i64 _v762(bkr_i64 _v447) {
    return _v763(_v447);
}

bkr_i64 _v763(bkr_i64 _v447) {
    return _v505(_v447, 3);
}

bkr_i64 _v764(_v427 _v554) {
    return _v763(_v555(_v554));
}

bkr_i64 _v765(bkr_i64 _v447) {
    return _v766(_v447);
}

bkr_i64 _v766(bkr_i64 _v447) {
    return _v505(_v447, 1);
}

_v367 _v767(_v427 _v554) {
    return _v768(_v555(_v554));
}

bkr_i64 _v769(_v427 _v554) {
    return _v766(_v555(_v554));
}

bkr_i64 _v770(bkr_i64 _v447) {
    return _v505(_v447, 1);
}

_v369 _v771(_v427 _v554) {
    return _v772(_v555(_v554));
}

bkr_i64 _v773(_v427 _v554) {
    return _v770(_v555(_v554));
}

_v427 _v774(_v427 _v554) {
    return _v550(_v773(_v554));
}

bkr_i64 _v775(bkr_i64 _v447) {
    return _v505(_v447, 1);
}

_v371 _v776(_v426 _v542) {
    return _v777(_v544(_v542));
}

bkr_i64 _v778(_v426 _v542) {
    return _v775(_v544(_v542));
}

_v426 _v779(_v426 _v542) {
    return _v538(_v778(_v542));
}

bkr_i64 _v780(bkr_i64 _v447) {
    return _v505(_v447, 1);
}

bkr_i64 _v781(bkr_i64 _v447) {
    return _v505(_v447, 2);
}

bkr_i64 _v782(_v426 _v542) {
    return _v780(_v544(_v542));
}

bkr_i64 _v783(_v426 _v542) {
    return _v781(_v544(_v542));
}

_v426 _v784(_v426 _v542) {
    return _v538(_v782(_v542));
}

_v346 _v785(_v426 _v542) {
    return _v517(_v783(_v542));
}

_v374 _v786(_v427 _v554) {
    return _v787(_v555(_v554));
}

_v378 _v788(_v427 _v554) {
    return _v789(_v555(_v554));
}

_v380 _v790(_v427 _v554) {
    return _v791(_v555(_v554));
}

_v384 _v792(_v427 _v554) {
    return _v793(_v555(_v554));
}

_v385 _v794(_v427 _v554) {
    return _v795(_v555(_v554));
}

_v388 _v796(_v427 _v554) {
    return _v797(_v555(_v554));
}

_v389 _v798(_v427 _v554) {
    return _v799(_v555(_v554));
}

_v390 _v800(_v427 _v554) {
    return _v801(_v555(_v554));
}

_v391 _v802(_v429 _v583) {
    return _v803(_v585(_v583));
}

_v392 _v804(_v426 _v542) {
    return _v805(_v544(_v542));
}

_v395 _v806(_v426 _v542) {
    return _v807(_v544(_v542));
}

_v400 _v808(_v426 _v542) {
    return _v809(_v544(_v542));
}

_v404 _v810(_v426 _v542) {
    return _v811(_v544(_v542));
}

_v409 _v812(_v341 _v452) {
    return _v813(_v453(_v452));
}

_v410 _v814(_v428 _v563) {
    return _v815(_v568(_v563));
}

_v413 _v816(_v428 _v563) {
    return _v817(_v568(_v563));
}

_v414 _v818(_v341 _v452) {
    return _v819(_v453(_v452));
}

_v415 _v820(_v428 _v563) {
    return _v821(_v568(_v563));
}

_v417 _v822(_v428 _v563) {
    return _v823(_v568(_v563));
}

_v422 _v824(_v341 _v452) {
    return _v825(_v453(_v452));
}

bkr_i64 _v826(bkr_i64 _v447) {
    return _v644(_v447, 1);
}

bkr_i64 _v827(bkr_i64 _v447) {
    return _v505(_v447, 1);
}

bkr_i64 _v828(_v427 _v554) {
    return _v827(_v555(_v554));
}

bkr_i64 _v829(bkr_i64 _v447) {
    return _v644(_v447, 2);
}

_v429 _v830(_v427 _v554) {
    return _v580(_v829(_v555(_v554)));
}

bkr_i64 _v831(bkr_i64 _v447) {
    return _v832(_v447);
}

bkr_i64 _v832(bkr_i64 _v447) {
    return _v505(_v447, 3);
}

bkr_i64 _v833(_v427 _v554) {
    return _v832(_v555(_v554));
}

bkr_i64 _v834(bkr_i64 _v447) {
    return _v505(_v447, 1);
}

bkr_i64 _v835(_v427 _v554) {
    return _v834(_v555(_v554));
}

bkr_i64 _v836(bkr_i64 _v447) {
    return _v644(_v447, 2);
}

bkr_i64 _v837(bkr_i64 _v447) {
    return _v505(_v447, 2);
}

bkr_i64 _v838(_v427 _v554) {
    return _v837(_v555(_v554));
}

bkr_i64 _v839(bkr_i64 _v447) {
    return _v644(_v447, 3);
}

bkr_i64 _v840(bkr_i64 _v447) {
    return _v505(_v447, 3);
}

bkr_i64 _v841(_v427 _v554) {
    return _v840(_v555(_v554));
}

bkr_i64 _v842(bkr_i64 _v447) {
    return _v505(_v447, 4);
}

bkr_i64 _v843(_v427 _v554) {
    return _v842(_v555(_v554));
}

bkr_i64 _v844(bkr_i64 _v447) {
    return _v644(_v447, 5);
}

_v429 _v845(_v427 _v554) {
    return _v580(_v844(_v555(_v554)));
}

bkr_i64 _v846(bkr_i64 _v447) {
    return _v644(_v447, 1);
}

_v429 _v847(_v427 _v554) {
    return _v580(_v846(_v555(_v554)));
}

bkr_i64 _v848(bkr_i64 _v447) {
    return _v644(_v447, 1);
}

bkr_i64 _v849(bkr_i64 _v447) {
    return _v505(_v447, 1);
}

bkr_i64 _v850(_v427 _v554) {
    return _v849(_v555(_v554));
}

bkr_i64 _v851(bkr_i64 _v447) {
    return _v644(_v447, 2);
}

_v429 _v852(_v427 _v554) {
    return _v580(_v851(_v555(_v554)));
}

bkr_i64 _v853(bkr_i64 _v447) {
    return _v644(_v447, 1);
}

bkr_i64 _v854(bkr_i64 _v447) {
    return _v505(_v447, 1);
}

bkr_i64 _v855(_v427 _v554) {
    return _v854(_v555(_v554));
}

bkr_i64 _v856(bkr_i64 _v447) {
    return _v644(_v447, 2);
}

bkr_i64 _v857(bkr_i64 _v447) {
    return _v505(_v447, 2);
}

bkr_i64 _v858(_v427 _v554) {
    return _v857(_v555(_v554));
}

bkr_i64 _v859(bkr_i64 _v447) {
    return _v644(_v447, 1);
}

bkr_i64 _v860(bkr_i64 _v447) {
    return _v505(_v447, 1);
}

bkr_i64 _v861(_v427 _v554) {
    return _v860(_v555(_v554));
}

bkr_i64 _v862(bkr_i64 _v447) {
    return _v505(_v447, 1);
}

bkr_i64 _v863(_v341 _v452) {
    return _v862(_v453(_v452));
}

bkr_i64 _v864(bkr_i64 _v447) {
    return _v644(_v447, 2);
}

bkr_i64 _v865(bkr_i64 _v447) {
    return _v505(_v447, 2);
}

bkr_i64 _v866(_v341 _v452) {
    return _v865(_v453(_v452));
}

_v346 _v867(_v341 _v452) {
    return _v517(_v866(_v452));
}

bkr_i64 _v868(bkr_i64 _v447) {
    return _v505(_v447, 1);
}

bkr_i64 _v869(_v428 _v563) {
    return _v868(_v568(_v563));
}

bkr_i64 _v870(bkr_i64 _v447) {
    return _v609(_v871(_v447));
}

_v434 _v871(bkr_i64 _v447) {
    return _v646(_v447, 2);
}

_v434 _v872(_v428 _v563) {
    return _v871(_v568(_v563));
}

bkr_i64 _v873(bkr_i64 _v447) {
    return _v874(_v447);
}

bkr_i64 _v874(bkr_i64 _v447) {
    return _v505(_v447, 3);
}

bkr_i64 _v875(_v428 _v563) {
    return _v874(_v568(_v563));
}

bkr_i64 _v876(bkr_i64 _v447) {
    return _v644(_v447, 4);
}

_v429 _v877(_v428 _v563) {
    return _v580(_v876(_v568(_v563)));
}

bkr_i64 _v878(bkr_i64 _v447) {
    return _v505(_v447, 1);
}

bkr_i64 _v879(_v428 _v563) {
    return _v878(_v568(_v563));
}

bkr_i64 _v880(bkr_i64 _v447) {
    return _v881(_v447);
}

bkr_i64 _v881(bkr_i64 _v447) {
    return _v505(_v447, 2);
}

bkr_i64 _v882(_v428 _v563) {
    return _v881(_v568(_v563));
}

bkr_i64 _v883(bkr_i64 _v447) {
    return _v884(_v447);
}

bkr_i64 _v884(bkr_i64 _v447) {
    return _v505(_v447, 3);
}

bkr_i64 _v885(_v428 _v563) {
    return _v884(_v568(_v563));
}

bkr_i64 _v886(bkr_i64 _v447) {
    return _v505(_v447, 1);
}

bkr_i64 _v887(_v428 _v563) {
    return _v886(_v568(_v563));
}

bkr_i64 _v888(bkr_i64 _v447) {
    return _v609(_v889(_v447));
}

_v434 _v889(bkr_i64 _v447) {
    return _v646(_v447, 2);
}

_v434 _v890(_v428 _v563) {
    return _v889(_v568(_v563));
}

bkr_i64 _v891(bkr_i64 _v447) {
    return _v505(_v447, 1);
}

bkr_i64 _v892(_v341 _v452) {
    return _v891(_v453(_v452));
}

bkr_i64 _v893(bkr_i64 _v447) {
    return _v894(_v447);
}

bkr_i64 _v894(bkr_i64 _v447) {
    return _v505(_v447, 2);
}

bkr_i64 _v895(_v341 _v452) {
    return _v894(_v453(_v452));
}

_v346 _v896(_v341 _v452) {
    return _v517(_v895(_v452));
}

bkr_i64 _v897(bkr_i64 _v447) {
    return _v609(_v898(_v447));
}

_v434 _v898(bkr_i64 _v447) {
    return _v646(_v447, 2);
}

_v434 _v899(_v341 _v452) {
    return _v898(_v453(_v452));
}

bkr_i64 _v900(bkr_i64 _v447) {
    return _v505(_v447, 3);
}

bkr_i64 _v901(_v341 _v452) {
    return _v900(_v453(_v452));
}

bkr_i64 _v902(bkr_i64 _v447) {
    return _v627(_v903(_v447));
}

bkr_i64 _v904(_v341 _v452) {
    return _v902(_v453(_v452));
}

_v437 _v903(bkr_i64 _v447) {
    return _v652(_v447, 4);
}

_v437 _v905(_v341 _v452) {
    return _v903(_v453(_v452));
}

bkr_i64 _v906(bkr_i64 _v606) {
    return _v907(_v605(_v606));
}

bkr_i64 _v907(_v434 _v608) {
    return vec_len(_v609(_v608));
}

bkr_i64 _v908(bkr_i64 _v606, bkr_i64 _v362) {
    return _v909(_v605(_v606), _v362);
}

bkr_i64 _v909(_v434 _v608, bkr_i64 _v362) {
    return _v509(_v910(_v608, _v362));
}

bkr_i64 _v911(bkr_i64 _v606, bkr_i64 _v362) {
    return _v910(_v605(_v606), _v362);
}

bkr_i64 _v910(_v434 _v608, bkr_i64 _v362) {
    return vec_get(_v609(_v608), _v362);
}

_v341 _v912(bkr_i64 _v606, bkr_i64 _v362) {
    return _v913(_v605(_v606), _v362);
}

_v341 _v913(_v434 _v608, bkr_i64 _v362) {
    return _v507(_v910(_v608, _v362));
}

_v428 _v914(_v434 _v608, bkr_i64 _v362) {
    return _v559(_v910(_v608, _v362));
}

bkr_i64 _v915(bkr_i64 _v613) {
    return _v916(_v612(_v613));
}

bkr_i64 _v916(_v435 _v615) {
    return vec_len(_v616(_v615));
}

bkr_i64 _v917(bkr_i64 _v613, bkr_i64 _v362) {
    return _v918(_v612(_v613), _v362);
}

bkr_i64 _v918(_v435 _v615, bkr_i64 _v362) {
    return vec_get(_v616(_v615), _v362);
}

bkr_i64 _v919(bkr_i64 _v406) {
    return _v920(_v619(_v406));
}

bkr_i64 _v920(_v436 _v621) {
    return vec_len(_v622(_v621));
}

bkr_i64 _v921(bkr_i64 _v406, bkr_i64 _v362) {
    return _v922(_v619(_v406), _v362);
}

bkr_i64 _v922(_v436 _v621, bkr_i64 _v362) {
    return _v595(_v923(_v621, _v362));
}

bkr_i64 _v923(_v436 _v621, bkr_i64 _v362) {
    return vec_get(_v622(_v621), _v362);
}

_v433 _v924(bkr_i64 _v406, bkr_i64 _v362) {
    return _v925(_v619(_v406), _v362);
}

_v433 _v925(_v436 _v621, bkr_i64 _v362) {
    return _v592(_v923(_v621, _v362));
}

bkr_i64 _v926(bkr_i64 _v0) {
    return _v907(_v898(_v0));
}

bkr_i64 _v927(bkr_i64 _v0, bkr_i64 _v362) {
    return _v909(_v898(_v0), _v362);
}

bkr_i64 _v928(bkr_i64 _v0, bkr_i64 _v362) {
    return _v910(_v898(_v0), _v362);
}

bkr_i64 _v929(bkr_i64 _v930) {
    return _v907(_v871(_v930));
}

bkr_i64 _v931(bkr_i64 _v930, bkr_i64 _v362) {
    return _v909(_v871(_v930), _v362);
}

bkr_i64 _v932(bkr_i64 _v933) {
    return _v907(_v889(_v933));
}

bkr_i64 _v934(bkr_i64 _v933, bkr_i64 _v362) {
    return _v909(_v889(_v933), _v362);
}

bkr_i64 _v935(bkr_i64 _v936) {
    return _v907(_v691(_v936));
}

bkr_i64 _v937(bkr_i64 _v936, bkr_i64 _v362) {
    return _v909(_v691(_v936), _v362);
}

bkr_i64 _v938(bkr_i64 _v936, bkr_i64 _v362) {
    return _v910(_v691(_v936), _v362);
}

bkr_i64 _v939(bkr_i64 _v940) {
    return _v907(_v701(_v940));
}

bkr_i64 _v941(bkr_i64 _v940, bkr_i64 _v362) {
    return _v909(_v701(_v940), _v362);
}

bkr_i64 _v942(bkr_i64 _v940, bkr_i64 _v362) {
    return _v910(_v701(_v940), _v362);
}

bkr_i64 _v943(bkr_i64 _v944) {
    return _v920(_v745(_v944));
}

bkr_i64 _v945(bkr_i64 _v944, bkr_i64 _v362) {
    return _v922(_v745(_v944), _v362);
}

bkr_i64 _v946(bkr_i64 _v944, bkr_i64 _v362) {
    return _v909(_v748(_v944), _v362);
}

bkr_i64 _v947(bkr_i64 _v944, bkr_i64 _v362) {
    return _v910(_v748(_v944), _v362);
}

bkr_i64 _v948(bkr_i64 _v447) {
    return _v916(_v727(_v447));
}

bkr_i64 _v949(bkr_i64 _v447, bkr_i64 _v362) {
    return _v918(_v727(_v447), _v362);
}

bkr_i64 _v950(bkr_i64 _v447, bkr_i64 _v362) {
    return _v909(_v730(_v447), _v362);
}

bkr_i64 _v951(bkr_i64 _v447, bkr_i64 _v362) {
    return _v910(_v730(_v447), _v362);
}

_v343 _v952(bkr_i64 _v319) {
    return (_v343){._v319 = _v319, ._v339 = _v268, ._v340 = _v268, ._v344 = 0, ._v345 = (-1)};
}

_v343 _v953(bkr_i64 _v954, bkr_i64 _v955) {
    return (_v343){._v319 = 6, ._v339 = _v268, ._v340 = _v268, ._v344 = _v954, ._v345 = _v955};
}

_v343 _v956(bkr_i64 _v355) {
    return (_v343){._v319 = 7, ._v339 = _v268, ._v340 = _v268, ._v344 = _v355, ._v345 = (-1)};
}

_v343 _v957(bkr_i64 _v319, bkr_i64 _v344, bkr_i64 _v345) {
    return (_v343){._v319 = _v319, ._v339 = _v268, ._v340 = _v268, ._v344 = _v344, ._v345 = _v345};
}

bkr_i64 _v958(_v343 _v959) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v226);
    vec_push(_v447, _v959._v339);
    vec_push(_v447, _v959._v340);
    vec_push(_v447, _v959._v319);
    if ((_v959._v319 == 6)) {
        vec_push(_v447, _v959._v344);
        vec_push(_v447, _v959._v345);
    }
    if ((_v959._v319 == 7)) {
        vec_push(_v447, _v959._v344);
    }
    if (((((_v959._v319 == 8) || (_v959._v319 == 9)) || (_v959._v319 == 10)) || (_v959._v319 == 11))) {
        vec_push(_v447, _v959._v344);
        vec_push(_v447, _v959._v345);
    }
    return _v447;
}

_v343 _v529(bkr_i64 _v447) {
    bkr_i64 _v319 = _v316;
    bkr_i64 _v344 = 0;
    bkr_i64 _v345 = (-1);
    if ((vec_len(_v447) > _v272)) {
        _v319 = vec_get(_v447, _v272);
    }
    if ((vec_len(_v447) > (_v272 + 1))) {
        _v344 = vec_get(_v447, (_v272 + 1));
    }
    if ((vec_len(_v447) > (_v272 + 2))) {
        _v345 = vec_get(_v447, (_v272 + 2));
    }
    return (_v343){._v319 = _v319, ._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v344 = _v344, ._v345 = _v345};
}

_v346 _v960(bkr_i64 _v319) {
    _v343 _v531 = _v952(_v319);
    return _v517(((bkr_i64)(_v958(_v531))));
}

bkr_i64 _v961(bkr_i64 _v319) {
    return _v527(_v960(_v319));
}

_v346 _v962(bkr_i64 _v954, bkr_i64 _v955) {
    _v343 _v531 = _v953(_v954, _v955);
    return _v517(((bkr_i64)(_v958(_v531))));
}

bkr_i64 _v963(bkr_i64 _v954, bkr_i64 _v955) {
    return _v527(_v962(_v954, _v955));
}

_v346 _v964(bkr_i64 _v355) {
    _v343 _v531 = _v956(_v355);
    return _v517(((bkr_i64)(_v958(_v531))));
}

bkr_i64 _v965(bkr_i64 _v355) {
    return _v527(_v964(_v355));
}

_v346 _v966(bkr_i64 _v319, bkr_i64 _v344, bkr_i64 _v345) {
    _v343 _v531 = _v957(_v319, _v344, _v345);
    return _v517(((bkr_i64)(_v958(_v531))));
}

bkr_i64 _v967(bkr_i64 _v319, bkr_i64 _v344, bkr_i64 _v345) {
    return _v527(_v966(_v319, _v344, _v345));
}

bkr_i64 _v968(bkr_i64 _v319, bkr_i64 _v387) {
    return _v462(_v458(_v319, _v387));
}

bkr_i64 _v969(bkr_i64 _v463) {
    _v430 _v753 = _v464(_v463);
    return _v753._v339;
}

bkr_i64 _v970(bkr_i64 _v463) {
    _v430 _v753 = _v464(_v463);
    return _v753._v340;
}

bkr_i64 _v971(bkr_i64 _v463, bkr_i64 _v339, bkr_i64 _v340) {
    _v472(_v593(_v463), _v339, _v340);
    return _v463;
}

_v404 _v972(bkr_i64 _v405, bkr_i64 _v406, bkr_i64 _v407, bkr_i64 _v408) {
    return (_v404){._v339 = _v268, ._v340 = _v268, ._v405 = _v405, ._v406 = _v406, ._v407 = _v407, ._v408 = _v408};
}

bkr_i64 _v973(_v404 _v368) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v258);
    vec_push(_v447, _v368._v339);
    vec_push(_v447, _v368._v340);
    vec_push(_v447, _v368._v405);
    vec_push(_v447, _v368._v406);
    vec_push(_v447, _v368._v407);
    vec_push(_v447, _v368._v408);
    return _v447;
}

_v404 _v811(bkr_i64 _v447) {
    bkr_i64 _v405 = 0;
    bkr_i64 _v406 = 0;
    bkr_i64 _v407 = 0;
    bkr_i64 _v408 = 0;
    if ((vec_len(_v447) > _v272)) {
        _v405 = vec_get(_v447, _v272);
    }
    if ((vec_len(_v447) > (_v272 + 1))) {
        _v406 = vec_get(_v447, (_v272 + 1));
    }
    if ((vec_len(_v447) > (_v272 + 2))) {
        _v407 = vec_get(_v447, (_v272 + 2));
    }
    if ((vec_len(_v447) > (_v272 + 3))) {
        _v408 = vec_get(_v447, (_v272 + 3));
    }
    return (_v404){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v405 = _v405, ._v406 = _v406, ._v407 = _v407, ._v408 = _v408};
}

_v426 _v974(_v426 _v975, _v436 _v621, _v434 _v976, _v435 _v977) {
    _v404 _v531 = _v972(_v541(_v975), _v620(_v621), _v607(_v976), _v614(_v977));
    return _v538(((bkr_i64)(_v973(_v531))));
}

bkr_i64 _v978(bkr_i64 _v405, bkr_i64 _v406, bkr_i64 _v407) {
    bkr_i64 _v979 = vec_new();
    return _v544(_v974(_v539(_v405), _v619(_v406), _v605(_v407), _v612(_v979)));
}

_v347 _v980(bkr_i64 _v319, bkr_i64 _v344) {
    return (_v347){._v319 = _v319, ._v339 = _v268, ._v340 = _v268, ._v344 = _v344};
}

bkr_i64 _v981(_v347 _v982) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v982._v319);
    vec_push(_v447, _v982._v339);
    vec_push(_v447, _v982._v340);
    vec_push(_v447, _v982._v344);
    return _v447;
}

_v347 _v662(bkr_i64 _v447) {
    bkr_i64 _v344 = 0;
    if ((vec_len(_v447) > _v272)) {
        _v344 = vec_get(_v447, _v272);
    }
    return (_v347){._v319 = vec_get(_v447, 0), ._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v344 = _v344};
}

_v426 _v983(bkr_i64 _v319, bkr_i64 _v344) {
    _v347 _v531 = _v980(_v319, _v344);
    return _v538(((bkr_i64)(_v981(_v531))));
}

_v426 _v984(bkr_i64 _v387) {
    return _v983(24, _v387);
}

bkr_i64 _v985(bkr_i64 _v387) {
    return _v544(_v984(_v387));
}

_v426 _v986(bkr_str _v387) {
    return _v983(29, ((bkr_i64)(_v387)));
}

bkr_i64 _v987(bkr_str _v387) {
    return _v544(_v986(_v387));
}

_v426 _v988(bkr_i64 _v387) {
    return _v983(25, _v387);
}

bkr_i64 _v989(bkr_i64 _v387) {
    return _v544(_v988(_v387));
}

_v426 _v990(bkr_str _v387) {
    return _v983(26, ((bkr_i64)(_v387)));
}

bkr_i64 _v991(bkr_str _v387) {
    return _v544(_v990(_v387));
}

_v395 _v992(bkr_i64 _v396) {
    return (_v395){._v339 = _v268, ._v340 = _v268, ._v396 = _v396};
}

bkr_i64 _v993(_v395 _v368) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v252);
    vec_push(_v447, _v368._v339);
    vec_push(_v447, _v368._v340);
    vec_push(_v447, _v368._v396);
    return _v447;
}

_v395 _v807(bkr_i64 _v447) {
    bkr_i64 _v396 = 0;
    if ((vec_len(_v447) > _v272)) {
        _v396 = vec_get(_v447, _v272);
    }
    return (_v395){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v396 = _v396};
}

_v426 _v994(_v434 _v995) {
    _v395 _v531 = _v992(_v607(_v995));
    return _v538(((bkr_i64)(_v993(_v531))));
}

bkr_i64 _v996(bkr_i64 _v396) {
    return _v544(_v994(_v605(_v396)));
}

_v397 _v997(bkr_i64 _v398, bkr_i64 _v399) {
    return (_v397){._v339 = _v268, ._v340 = _v268, ._v398 = _v398, ._v399 = _v399};
}

bkr_i64 _v998(_v397 _v368) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v239);
    vec_push(_v447, _v368._v339);
    vec_push(_v447, _v368._v340);
    vec_push(_v447, _v368._v398);
    vec_push(_v447, _v368._v399);
    return _v447;
}

_v397 _v999(bkr_i64 _v447) {
    bkr_i64 _v398 = 0;
    bkr_i64 _v399 = 0;
    if ((vec_len(_v447) > _v272)) {
        _v398 = vec_get(_v447, _v272);
    }
    if ((vec_len(_v447) > (_v272 + 1))) {
        _v399 = vec_get(_v447, (_v272 + 1));
    }
    return (_v397){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v398 = _v398, ._v399 = _v399};
}

_v426 _v1000(_v426 _v1001, bkr_i64 _v399) {
    _v397 _v531 = _v997(_v541(_v1001), _v399);
    return _v538(((bkr_i64)(_v998(_v531))));
}

bkr_i64 _v1002(bkr_i64 _v398, bkr_i64 _v399) {
    return _v544(_v1000(_v539(_v398), _v399));
}

_v400 _v1003(bkr_i64 _v355, bkr_i64 _v401, bkr_i64 _v402) {
    return (_v400){._v339 = _v268, ._v340 = _v268, ._v355 = _v355, ._v401 = _v401, ._v402 = _v402, ._v403 = 0};
}

_v400 _v1004(bkr_i64 _v355, bkr_i64 _v401, bkr_i64 _v402, bkr_i64 _v403) {
    return (_v400){._v339 = _v268, ._v340 = _v268, ._v355 = _v355, ._v401 = _v401, ._v402 = _v402, ._v403 = _v403};
}

bkr_i64 _v1005(_v400 _v368) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v257);
    vec_push(_v447, _v368._v339);
    vec_push(_v447, _v368._v340);
    vec_push(_v447, _v368._v355);
    vec_push(_v447, _v368._v401);
    vec_push(_v447, _v368._v402);
    vec_push(_v447, _v368._v403);
    return _v447;
}

_v400 _v809(bkr_i64 _v447) {
    bkr_i64 _v355 = 0;
    bkr_i64 _v401 = 0;
    bkr_i64 _v402 = 0;
    bkr_i64 _v403 = 0;
    if ((vec_len(_v447) > _v272)) {
        _v355 = vec_get(_v447, _v272);
    }
    if ((vec_len(_v447) > (_v272 + 1))) {
        _v401 = vec_get(_v447, (_v272 + 1));
    }
    if ((vec_len(_v447) > (_v272 + 2))) {
        _v402 = vec_get(_v447, (_v272 + 2));
    }
    if ((vec_len(_v447) > (_v272 + 3))) {
        _v403 = vec_get(_v447, (_v272 + 3));
    }
    return (_v400){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v355 = _v355, ._v401 = _v401, ._v402 = _v402, ._v403 = _v403};
}

bkr_i64 _v1006(_v426 _v542) {
    bkr_i64 _v447 = _v544(_v542);
    if ((vec_len(_v447) > (_v272 + 3))) {
        return vec_get(_v447, (_v272 + 3));
    }
    return 0;
}

_v426 _v1007(bkr_i64 _v355, _v435 _v1008, _v434 _v1009, bkr_i64 _v403) {
    _v400 _v531 = _v1004(_v355, _v614(_v1008), _v607(_v1009), _v403);
    return _v538(((bkr_i64)(_v1005(_v531))));
}

_v426 _v1010(bkr_i64 _v355, _v435 _v1008, _v434 _v1009) {
    _v400 _v531 = _v1003(_v355, _v614(_v1008), _v607(_v1009));
    return _v538(((bkr_i64)(_v1005(_v531))));
}

bkr_i64 _v1011(bkr_i64 _v355, bkr_i64 _v401, bkr_i64 _v402) {
    return _v544(_v1010(_v355, _v612(_v401), _v605(_v402)));
}

_v354 _v1012(bkr_i64 _v355, bkr_i64 _v356) {
    return (_v354){._v339 = _v268, ._v340 = _v268, ._v355 = _v355, ._v356 = _v356};
}

bkr_i64 _v1013(_v354 _v1014) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v244);
    vec_push(_v447, _v1014._v339);
    vec_push(_v447, _v1014._v340);
    vec_push(_v447, _v1014._v355);
    vec_push(_v447, _v1014._v356);
    return _v447;
}

_v354 _v688(bkr_i64 _v447) {
    bkr_i64 _v355 = 0;
    bkr_i64 _v356 = 0;
    if ((vec_len(_v447) > _v272)) {
        _v355 = vec_get(_v447, _v272);
    }
    if ((vec_len(_v447) > (_v272 + 1))) {
        _v356 = vec_get(_v447, (_v272 + 1));
    }
    return (_v354){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v355 = _v355, ._v356 = _v356};
}

_v426 _v1015(bkr_i64 _v355, _v434 _v1016) {
    _v354 _v531 = _v1012(_v355, _v607(_v1016));
    return _v538(((bkr_i64)(_v1013(_v531))));
}

bkr_i64 _v1017(bkr_i64 _v355, bkr_i64 _v356) {
    return _v544(_v1015(_v355, _v605(_v356)));
}

_v357 _v1018(bkr_i64 _v358, bkr_i64 _v359, bkr_i64 _v356) {
    return (_v357){._v339 = _v268, ._v340 = _v268, ._v358 = _v358, ._v359 = _v359, ._v356 = _v356};
}

bkr_i64 _v1019(_v357 _v1014) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v261);
    vec_push(_v447, _v1014._v339);
    vec_push(_v447, _v1014._v340);
    vec_push(_v447, _v1014._v358);
    vec_push(_v447, _v1014._v359);
    vec_push(_v447, _v1014._v356);
    return _v447;
}

_v357 _v1020(bkr_i64 _v447) {
    bkr_i64 _v358 = 0;
    bkr_i64 _v359 = 0;
    bkr_i64 _v356 = 0;
    if ((vec_len(_v447) > _v272)) {
        _v358 = vec_get(_v447, _v272);
    }
    if ((vec_len(_v447) > (_v272 + 1))) {
        _v359 = vec_get(_v447, (_v272 + 1));
    }
    if ((vec_len(_v447) > (_v272 + 2))) {
        _v356 = vec_get(_v447, (_v272 + 2));
    }
    return (_v357){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v358 = _v358, ._v359 = _v359, ._v356 = _v356};
}

_v426 _v1021(_v426 _v1022, bkr_i64 _v359, _v434 _v1016) {
    _v357 _v531 = _v1018(_v541(_v1022), _v359, _v607(_v1016));
    return _v538(((bkr_i64)(_v1019(_v531))));
}

bkr_i64 _v1023(bkr_i64 _v358, bkr_i64 _v359, bkr_i64 _v356) {
    return _v544(_v1021(_v539(_v358), _v359, _v605(_v356)));
}

_v426 _v1024(bkr_i64 _v355) {
    return _v983(23, _v355);
}

bkr_i64 _v1025(_v426 _v1026) {
    return _v663(_v1026);
}

bkr_i64 _v1027(bkr_i64 _v355) {
    return _v544(_v1024(_v355));
}

_v352 _v1028(bkr_i64 _v349, bkr_i64 _v353) {
    return (_v352){._v339 = _v268, ._v340 = _v268, ._v349 = _v349, ._v353 = _v353};
}

bkr_i64 _v1029(_v352 _v1030) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v243);
    vec_push(_v447, _v1030._v339);
    vec_push(_v447, _v1030._v340);
    vec_push(_v447, _v1030._v349);
    vec_push(_v447, _v1030._v353);
    return _v447;
}

_v352 _v681(bkr_i64 _v447) {
    bkr_i64 _v349 = 0;
    bkr_i64 _v353 = 0;
    if ((vec_len(_v447) > _v272)) {
        _v349 = vec_get(_v447, _v272);
    }
    if ((vec_len(_v447) > (_v272 + 1))) {
        _v353 = vec_get(_v447, (_v272 + 1));
    }
    return (_v352){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v349 = _v349, ._v353 = _v353};
}

_v426 _v1031(bkr_i64 _v349, _v426 _v1032) {
    _v352 _v531 = _v1028(_v349, _v541(_v1032));
    return _v538(((bkr_i64)(_v1029(_v531))));
}

bkr_i64 _v1033(bkr_i64 _v349, bkr_i64 _v353) {
    return _v544(_v1031(_v349, _v539(_v353)));
}

_v360 _v1034(bkr_i64 _v361, bkr_i64 _v362) {
    return (_v360){._v339 = _v268, ._v340 = _v268, ._v361 = _v361, ._v362 = _v362};
}

bkr_i64 _v1035(_v360 _v1036) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v253);
    vec_push(_v447, _v1036._v339);
    vec_push(_v447, _v1036._v340);
    vec_push(_v447, _v1036._v361);
    vec_push(_v447, _v1036._v362);
    return _v447;
}

_v360 _v711(bkr_i64 _v447) {
    bkr_i64 _v361 = 0;
    bkr_i64 _v362 = 0;
    if ((vec_len(_v447) > _v272)) {
        _v361 = vec_get(_v447, _v272);
    }
    if ((vec_len(_v447) > (_v272 + 1))) {
        _v362 = vec_get(_v447, (_v272 + 1));
    }
    return (_v360){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v361 = _v361, ._v362 = _v362};
}

_v426 _v1037(_v426 _v1038, _v426 _v1039) {
    _v360 _v531 = _v1034(_v541(_v1038), _v541(_v1039));
    return _v538(((bkr_i64)(_v1035(_v531))));
}

bkr_i64 _v1040(bkr_i64 _v361, bkr_i64 _v362) {
    return _v544(_v1037(_v539(_v361), _v539(_v362)));
}

_v363 _v1041(bkr_i64 _v361, bkr_i64 _v355) {
    return (_v363){._v339 = _v268, ._v340 = _v268, ._v361 = _v361, ._v355 = _v355};
}

bkr_i64 _v1042(_v363 _v1043) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v256);
    vec_push(_v447, _v1043._v339);
    vec_push(_v447, _v1043._v340);
    vec_push(_v447, _v1043._v361);
    vec_push(_v447, _v1043._v355);
    return _v447;
}

_v363 _v719(bkr_i64 _v447) {
    bkr_i64 _v361 = 0;
    bkr_i64 _v355 = 0;
    if ((vec_len(_v447) > _v272)) {
        _v361 = vec_get(_v447, _v272);
    }
    if ((vec_len(_v447) > (_v272 + 1))) {
        _v355 = vec_get(_v447, (_v272 + 1));
    }
    return (_v363){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v361 = _v361, ._v355 = _v355};
}

_v426 _v1044(_v426 _v1038, bkr_i64 _v1045) {
    _v363 _v531 = _v1041(_v541(_v1038), _v1045);
    return _v538(((bkr_i64)(_v1042(_v531))));
}

bkr_i64 _v1046(bkr_i64 _v361, bkr_i64 _v1045) {
    return _v544(_v1044(_v539(_v361), _v1045));
}

_v348 _v1047(bkr_i64 _v349, bkr_i64 _v350, bkr_i64 _v351) {
    return (_v348){._v339 = _v268, ._v340 = _v268, ._v349 = _v349, ._v350 = _v350, ._v351 = _v351};
}

bkr_i64 _v1048(_v348 _v1049) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v242);
    vec_push(_v447, _v1049._v339);
    vec_push(_v447, _v1049._v340);
    vec_push(_v447, _v1049._v349);
    vec_push(_v447, _v1049._v350);
    vec_push(_v447, _v1049._v351);
    return _v447;
}

_v348 _v671(bkr_i64 _v447) {
    bkr_i64 _v349 = 0;
    bkr_i64 _v350 = 0;
    bkr_i64 _v351 = 0;
    if ((vec_len(_v447) > _v272)) {
        _v349 = vec_get(_v447, _v272);
    }
    if ((vec_len(_v447) > (_v272 + 1))) {
        _v350 = vec_get(_v447, (_v272 + 1));
    }
    if ((vec_len(_v447) > (_v272 + 2))) {
        _v351 = vec_get(_v447, (_v272 + 2));
    }
    return (_v348){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v349 = _v349, ._v350 = _v350, ._v351 = _v351};
}

_v426 _v1050(bkr_i64 _v349, _v426 _v1051, _v426 _v1052) {
    _v348 _v531 = _v1047(_v349, _v541(_v1051), _v541(_v1052));
    return _v538(((bkr_i64)(_v1048(_v531))));
}

bkr_i64 _v1053(bkr_i64 _v349, bkr_i64 _v350, bkr_i64 _v351) {
    return _v544(_v1050(_v349, _v539(_v350), _v539(_v351)));
}

_v392 _v1054(bkr_i64 _v375, bkr_i64 _v393, bkr_i64 _v394) {
    return (_v392){._v339 = _v268, ._v340 = _v268, ._v375 = _v375, ._v393 = _v393, ._v394 = _v394};
}

bkr_i64 _v1055(_v392 _v368) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v250);
    vec_push(_v447, _v368._v339);
    vec_push(_v447, _v368._v340);
    vec_push(_v447, _v368._v375);
    vec_push(_v447, _v368._v393);
    vec_push(_v447, _v368._v394);
    return _v447;
}

_v392 _v805(bkr_i64 _v447) {
    bkr_i64 _v375 = 0;
    bkr_i64 _v393 = 0;
    bkr_i64 _v394 = 0;
    if ((vec_len(_v447) > _v272)) {
        _v375 = vec_get(_v447, _v272);
    }
    if ((vec_len(_v447) > (_v272 + 1))) {
        _v393 = vec_get(_v447, (_v272 + 1));
    }
    if ((vec_len(_v447) > (_v272 + 2))) {
        _v394 = vec_get(_v447, (_v272 + 2));
    }
    return (_v392){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v375 = _v375, ._v393 = _v393, ._v394 = _v394};
}

_v426 _v1056(_v426 _v1057, _v426 _v1058, _v426 _v1059) {
    _v392 _v531 = _v1054(_v541(_v1057), _v541(_v1058), _v541(_v1059));
    return _v538(((bkr_i64)(_v1055(_v531))));
}

bkr_i64 _v1060(bkr_i64 _v375, bkr_i64 _v393, bkr_i64 _v394) {
    return _v544(_v1056(_v539(_v375), _v539(_v393), _v539(_v394)));
}

_v364 _v1061(bkr_i64 _v355, bkr_i64 _v365, bkr_i64 _v366) {
    return (_v364){._v339 = _v268, ._v340 = _v268, ._v355 = _v355, ._v365 = _v365, ._v366 = _v366};
}

bkr_i64 _v1062(_v364 _v370) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v228);
    vec_push(_v447, _v370._v339);
    vec_push(_v447, _v370._v340);
    vec_push(_v447, _v370._v355);
    vec_push(_v447, _v370._v365);
    vec_push(_v447, _v370._v366);
    return _v447;
}

_v364 _v757(bkr_i64 _v447) {
    bkr_i64 _v355 = 0;
    bkr_i64 _v365 = 0;
    bkr_i64 _v366 = 0;
    if ((vec_len(_v447) > _v272)) {
        _v355 = vec_get(_v447, _v272);
    }
    if ((vec_len(_v447) > (_v272 + 1))) {
        _v365 = vec_get(_v447, (_v272 + 1));
    }
    if ((vec_len(_v447) > (_v272 + 2))) {
        _v366 = vec_get(_v447, (_v272 + 2));
    }
    return (_v364){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v355 = _v355, ._v365 = _v365, ._v366 = _v366};
}

_v427 _v1063(bkr_i64 _v355, bkr_i64 _v516, bkr_i64 _v366) {
    _v364 _v531 = _v1061(_v355, _v516, _v366);
    return _v550(((bkr_i64)(_v1062(_v531))));
}

bkr_bool _v1064(bkr_i64 _v447, bkr_i64 _v362, bkr_i64 _v387) {
    while ((vec_len(_v447) <= _v362)) {
        vec_push(_v447, 0);
    }
    vec_set(_v447, _v362, _v387);
    return BKR_TRUE;
}

bkr_i64 _v1067(bkr_i64 _v447, bkr_i64 _v362) {
    if ((vec_len(_v447) > _v362)) {
        return vec_get(_v447, _v362);
    }
    return 0;
}

_v428 _v1068(_v428 _v563, bkr_i64 _v1069) {
    _v1064(_v568(_v563), (_v272 + 4), _v1069);
    return _v563;
}

bkr_i64 _v1070(_v428 _v563) {
    return _v1067(_v568(_v563), (_v272 + 4));
}

_v341 _v1071(_v341 _v452, bkr_i64 _v1069) {
    _v1064(_v453(_v452), (_v272 + 4), _v1069);
    return _v452;
}

bkr_i64 _v1072(_v341 _v452) {
    return _v1067(_v453(_v452), (_v272 + 4));
}

bkr_i64 _v1073(void) {
    return vec_new();
}

bkr_bool _v1074(bkr_i64 _v1075, bkr_i64 _v355, bkr_i64 _v1076, bkr_bool _v1077) {
    vec_push(_v1075, _v355);
    vec_push(_v1075, _v1076);
    if (_v1077) {
        vec_push(_v1075, 1);
    } else {
        vec_push(_v1075, 0);
    }
    return BKR_TRUE;
}

bkr_i64 _v1079(bkr_i64 _v1069) {
    if ((_v1069 == 0)) {
        return 0;
    }
    bkr_i64 _v1075 = ((bkr_i64)(_v1069));
    return (vec_len(_v1075) / 3);
}

bkr_i64 _v1080(bkr_i64 _v1069, bkr_i64 _v362) {
    bkr_i64 _v1075 = ((bkr_i64)(_v1069));
    return vec_get(_v1075, (_v362 * 3));
}

bkr_bool _v1081(bkr_i64 _v1069, bkr_i64 _v362) {
    bkr_i64 _v1075 = ((bkr_i64)(_v1069));
    return (vec_get(_v1075, ((_v362 * 3) + 2)) == 1);
}

bkr_i64 _v1082(bkr_i64 _v1069, bkr_i64 _v362) {
    bkr_i64 _v1075 = ((bkr_i64)(_v1069));
    bkr_i64 _v356 = vec_get(_v1075, ((_v362 * 3) + 1));
    if ((_v356 == 0)) {
        return 0;
    }
    bkr_i64 _v1083 = ((bkr_i64)(_v356));
    return vec_len(_v1083);
}

bkr_i64 _v1084(bkr_i64 _v1069, bkr_i64 _v362, bkr_i64 _v1085) {
    bkr_i64 _v1075 = ((bkr_i64)(_v1069));
    bkr_i64 _v1083 = ((bkr_i64)(vec_get(_v1075, ((_v362 * 3) + 1))));
    return vec_get(_v1083, _v1085);
}

_v427 _v1086(_v427 _v554) {
    bkr_i64 _v447 = _v555(_v554);
    while ((vec_len(_v447) < (_v272 + 3))) {
        vec_push(_v447, 0);
    }
    vec_push(_v447, 1);
    return _v554;
}

bkr_bool _v1087(_v427 _v554) {
    bkr_i64 _v447 = _v555(_v554);
    return ((vec_len(_v447) > (_v272 + 3)) && (vec_get(_v447, (_v272 + 3)) == 1));
}

bkr_i64 _v1088(bkr_i64 _v355, bkr_i64 _v516, bkr_i64 _v366) {
    return _v555(_v1063(_v355, _v516, _v366));
}

_v367 _v1089(bkr_i64 _v368) {
    return (_v367){._v339 = _v268, ._v340 = _v268, ._v368 = _v368};
}

bkr_i64 _v1090(_v367 _v370) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v229);
    vec_push(_v447, _v370._v339);
    vec_push(_v447, _v370._v340);
    vec_push(_v447, _v370._v368);
    return _v447;
}

_v367 _v768(bkr_i64 _v447) {
    bkr_i64 _v368 = 0;
    if ((vec_len(_v447) > _v272)) {
        _v368 = vec_get(_v447, _v272);
    }
    return (_v367){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v368 = _v368};
}

_v427 _v1091(bkr_i64 _v368) {
    _v367 _v531 = _v1089(_v368);
    return _v550(((bkr_i64)(_v1090(_v531))));
}

bkr_i64 _v1092(bkr_i64 _v368) {
    return _v555(_v1091(_v368));
}

_v369 _v1093(bkr_i64 _v370) {
    return (_v369){._v339 = _v268, ._v340 = _v268, ._v370 = _v370};
}

bkr_i64 _v1094(_v369 _v370) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v238);
    vec_push(_v447, _v370._v339);
    vec_push(_v447, _v370._v340);
    vec_push(_v447, _v370._v370);
    return _v447;
}

_v369 _v772(bkr_i64 _v447) {
    bkr_i64 _v370 = 0;
    if ((vec_len(_v447) > _v272)) {
        _v370 = vec_get(_v447, _v272);
    }
    return (_v369){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v370 = _v370};
}

_v427 _v1095(_v427 _v370) {
    _v369 _v531 = _v1093(_v553(_v370));
    return _v550(((bkr_i64)(_v1094(_v531))));
}

bkr_i64 _v1096(bkr_i64 _v370) {
    return _v555(_v1095(_v551(_v370)));
}

_v371 _v1097(bkr_i64 _v368) {
    return (_v371){._v339 = _v268, ._v340 = _v268, ._v368 = _v368};
}

bkr_i64 _v1098(_v371 _v1099) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v240);
    vec_push(_v447, _v1099._v339);
    vec_push(_v447, _v1099._v340);
    vec_push(_v447, _v1099._v368);
    return _v447;
}

_v371 _v777(bkr_i64 _v447) {
    bkr_i64 _v368 = 0;
    if ((vec_len(_v447) > _v272)) {
        _v368 = vec_get(_v447, _v272);
    }
    return (_v371){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v368 = _v368};
}

_v426 _v1100(_v426 _v368) {
    _v371 _v531 = _v1097(_v541(_v368));
    return _v538(((bkr_i64)(_v1098(_v531))));
}

bkr_i64 _v1101(bkr_i64 _v368) {
    return _v544(_v1100(_v539(_v368)));
}

_v372 _v1102(bkr_i64 _v368, bkr_i64 _v373) {
    return (_v372){._v339 = _v268, ._v340 = _v268, ._v368 = _v368, ._v373 = _v373};
}

bkr_i64 _v1103(_v372 _v1104) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v241);
    vec_push(_v447, _v1104._v339);
    vec_push(_v447, _v1104._v340);
    vec_push(_v447, _v1104._v368);
    vec_push(_v447, _v1104._v373);
    return _v447;
}

_v372 _v1105(bkr_i64 _v447) {
    bkr_i64 _v368 = 0;
    bkr_i64 _v373 = 0;
    if ((vec_len(_v447) > _v272)) {
        _v368 = vec_get(_v447, _v272);
    }
    if ((vec_len(_v447) > (_v272 + 1))) {
        _v373 = vec_get(_v447, (_v272 + 1));
    }
    return (_v372){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v368 = _v368, ._v373 = _v373};
}

_v426 _v1106(_v426 _v368, _v346 _v373) {
    _v372 _v531 = _v1102(_v541(_v368), _v520(_v373));
    return _v538(((bkr_i64)(_v1103(_v531))));
}

bkr_i64 _v1107(bkr_i64 _v368, bkr_i64 _v373) {
    return _v544(_v1106(_v539(_v368), _v518(_v373)));
}

_v389 _v1108(void) {
    return (_v389){._v339 = _v268, ._v340 = _v268};
}

bkr_i64 _v1109(_v389 _v370) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v234);
    vec_push(_v447, _v370._v339);
    vec_push(_v447, _v370._v340);
    return _v447;
}

_v389 _v799(bkr_i64 _v447) {
    return (_v389){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270)};
}

_v427 _v1110(void) {
    _v389 _v531 = _v1108();
    return _v550(((bkr_i64)(_v1109(_v531))));
}

bkr_i64 _v1111(void) {
    return _v555(_v1110());
}

_v390 _v1112(void) {
    return (_v390){._v339 = _v268, ._v340 = _v268};
}

bkr_i64 _v1113(_v390 _v370) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v235);
    vec_push(_v447, _v370._v339);
    vec_push(_v447, _v370._v340);
    return _v447;
}

_v390 _v801(bkr_i64 _v447) {
    return (_v390){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270)};
}

_v427 _v1114(void) {
    _v390 _v531 = _v1112();
    return _v550(((bkr_i64)(_v1113(_v531))));
}

bkr_i64 _v1115(void) {
    return _v555(_v1114());
}

_v385 _v1116(bkr_i64 _v386, bkr_i64 _v387) {
    return (_v385){._v339 = _v268, ._v340 = _v268, ._v386 = _v386, ._v387 = _v387};
}

bkr_i64 _v1117(_v385 _v370) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v233);
    vec_push(_v447, _v370._v339);
    vec_push(_v447, _v370._v340);
    vec_push(_v447, _v370._v386);
    vec_push(_v447, _v370._v387);
    return _v447;
}

_v385 _v795(bkr_i64 _v447) {
    bkr_i64 _v386 = 0;
    bkr_i64 _v387 = 0;
    if ((vec_len(_v447) > _v272)) {
        _v386 = vec_get(_v447, _v272);
    }
    if ((vec_len(_v447) > (_v272 + 1))) {
        _v387 = vec_get(_v447, (_v272 + 1));
    }
    return (_v385){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v386 = _v386, ._v387 = _v387};
}

_v427 _v1118(_v426 _v1119, _v426 _v1120) {
    _v385 _v531 = _v1116(_v541(_v1119), _v541(_v1120));
    return _v550(((bkr_i64)(_v1117(_v531))));
}

bkr_i64 _v1121(bkr_i64 _v386, bkr_i64 _v387) {
    return _v555(_v1118(_v539(_v386), _v539(_v387)));
}

_v388 _v1122(bkr_i64 _v368) {
    return (_v388){._v339 = _v268, ._v340 = _v268, ._v368 = _v368};
}

bkr_i64 _v1123(_v388 _v370) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v232);
    vec_push(_v447, _v370._v339);
    vec_push(_v447, _v370._v340);
    vec_push(_v447, _v370._v368);
    return _v447;
}

_v388 _v797(bkr_i64 _v447) {
    bkr_i64 _v368 = 0;
    if ((vec_len(_v447) > _v272)) {
        _v368 = vec_get(_v447, _v272);
    }
    return (_v388){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v368 = _v368};
}

_v427 _v1124(_v426 _v542) {
    _v388 _v531 = _v1122(_v541(_v542));
    return _v550(((bkr_i64)(_v1123(_v531))));
}

bkr_i64 _v1125(bkr_i64 _v368) {
    return _v555(_v1124(_v539(_v368)));
}

_v391 _v1126(void) {
    return (_v391){._v339 = _v268, ._v340 = _v268};
}

bkr_i64 _v1127(_v391 _v578) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v227);
    vec_push(_v447, _v578._v339);
    vec_push(_v447, _v578._v340);
    return _v447;
}

_v391 _v803(bkr_i64 _v447) {
    return (_v391){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270)};
}

_v429 _v1128(void) {
    _v391 _v531 = _v1126();
    return _v579(((bkr_i64)(_v1127(_v531))));
}

bkr_i64 _v1129(void) {
    return _v585(_v1128());
}

bkr_i64 _v1130(bkr_i64 _v578) {
    return _v590(_v580(_v578));
}

bkr_i64 _v1131(bkr_i64 _v578, bkr_i64 _v362) {
    return _v509(vec_get(_v578, (_v272 + _v362)));
}

_v427 _v1132(_v429 _v583, bkr_i64 _v362) {
    return _v551(_v1131(_v585(_v583), _v362));
}

bkr_i64 _v1133(bkr_i64 _v578) {
    return _v1131(_v578, (_v1130(_v578) - 1));
}

_v429 _v1134(_v429 _v583, _v427 _v554) {
    _v451(_v507(_v582(_v583)), _v553(_v554));
    return _v583;
}

bkr_i64 _v1135(bkr_i64 _v578, bkr_i64 _v370) {
    _v1134(_v580(_v578), _v551(_v370));
    return _v578;
}

_v429 _v1136(_v427 _v554) {
    bkr_i64 _v370 = _v555(_v554);
    _v429 _v583 = _v1128();
    _v454(_v507(_v582(_v583)), _v485(_v370), _v486(_v370));
    _v1134(_v583, _v554);
    return _v583;
}

bkr_i64 _v1137(bkr_i64 _v370) {
    return _v585(_v1136(_v551(_v370)));
}

_v374 _v1138(bkr_i64 _v375, bkr_i64 _v376, bkr_i64 _v377) {
    return (_v374){._v339 = _v268, ._v340 = _v268, ._v375 = _v375, ._v376 = _v376, ._v377 = _v377};
}

bkr_i64 _v1139(_v374 _v370) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v230);
    vec_push(_v447, _v370._v339);
    vec_push(_v447, _v370._v340);
    vec_push(_v447, _v370._v375);
    vec_push(_v447, _v370._v376);
    vec_push(_v447, _v370._v377);
    return _v447;
}

_v374 _v787(bkr_i64 _v447) {
    bkr_i64 _v375 = 0;
    bkr_i64 _v376 = 0;
    bkr_i64 _v377 = 0;
    if ((vec_len(_v447) > _v272)) {
        _v375 = vec_get(_v447, _v272);
    }
    if ((vec_len(_v447) > (_v272 + 1))) {
        _v376 = vec_get(_v447, (_v272 + 1));
    }
    if ((vec_len(_v447) > (_v272 + 2))) {
        _v377 = vec_get(_v447, (_v272 + 2));
    }
    return (_v374){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v375 = _v375, ._v376 = _v376, ._v377 = _v377};
}

_v427 _v1140(_v426 _v1057, _v429 _v1141, bkr_i64 _v377) {
    _v374 _v531 = _v1138(_v541(_v1057), _v582(_v1141), _v377);
    return _v550(((bkr_i64)(_v1139(_v531))));
}

bkr_i64 _v1142(bkr_i64 _v375, bkr_i64 _v376, bkr_i64 _v377) {
    return _v555(_v1140(_v539(_v375), _v580(_v376), _v377));
}

_v380 _v1143(bkr_i64 _v355, bkr_i64 _v381, bkr_i64 _v382, bkr_i64 _v383, bkr_i64 _v379) {
    return (_v380){._v339 = _v268, ._v340 = _v268, ._v355 = _v355, ._v381 = _v381, ._v382 = _v382, ._v383 = _v383, ._v379 = _v379};
}

bkr_i64 _v1144(_v380 _v370) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v236);
    vec_push(_v447, _v370._v339);
    vec_push(_v447, _v370._v340);
    vec_push(_v447, _v370._v355);
    vec_push(_v447, _v370._v381);
    vec_push(_v447, _v370._v382);
    vec_push(_v447, _v370._v383);
    vec_push(_v447, _v370._v379);
    return _v447;
}

_v380 _v791(bkr_i64 _v447) {
    bkr_i64 _v355 = 0;
    bkr_i64 _v381 = 0;
    bkr_i64 _v382 = 0;
    bkr_i64 _v383 = 0;
    bkr_i64 _v379 = 0;
    if ((vec_len(_v447) > _v272)) {
        _v355 = vec_get(_v447, _v272);
    }
    if ((vec_len(_v447) > (_v272 + 1))) {
        _v381 = vec_get(_v447, (_v272 + 1));
    }
    if ((vec_len(_v447) > (_v272 + 2))) {
        _v382 = vec_get(_v447, (_v272 + 2));
    }
    if ((vec_len(_v447) > (_v272 + 3))) {
        _v383 = vec_get(_v447, (_v272 + 3));
    }
    if ((vec_len(_v447) > (_v272 + 4))) {
        _v379 = vec_get(_v447, (_v272 + 4));
    }
    return (_v380){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v355 = _v355, ._v381 = _v381, ._v382 = _v382, ._v383 = _v383, ._v379 = _v379};
}

_v427 _v1145(bkr_i64 _v355, _v426 _v1146, _v426 _v1147, bkr_i64 _v383, _v429 _v1148) {
    _v380 _v531 = _v1143(_v355, _v541(_v1146), _v541(_v1147), _v383, _v582(_v1148));
    return _v550(((bkr_i64)(_v1144(_v531))));
}

bkr_i64 _v1149(bkr_i64 _v355, bkr_i64 _v381, bkr_i64 _v382, bkr_i64 _v383, bkr_i64 _v379) {
    return _v555(_v1145(_v355, _v539(_v381), _v539(_v382), _v383, _v580(_v379)));
}

_v378 _v1150(bkr_i64 _v375, bkr_i64 _v379) {
    return (_v378){._v339 = _v268, ._v340 = _v268, ._v375 = _v375, ._v379 = _v379};
}

bkr_i64 _v1151(_v378 _v370) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v231);
    vec_push(_v447, _v370._v339);
    vec_push(_v447, _v370._v340);
    vec_push(_v447, _v370._v375);
    vec_push(_v447, _v370._v379);
    return _v447;
}

_v378 _v789(bkr_i64 _v447) {
    bkr_i64 _v375 = 0;
    bkr_i64 _v379 = 0;
    if ((vec_len(_v447) > _v272)) {
        _v375 = vec_get(_v447, _v272);
    }
    if ((vec_len(_v447) > (_v272 + 1))) {
        _v379 = vec_get(_v447, (_v272 + 1));
    }
    return (_v378){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v375 = _v375, ._v379 = _v379};
}

_v427 _v1152(_v426 _v1057, _v429 _v1148) {
    _v378 _v531 = _v1150(_v541(_v1057), _v582(_v1148));
    return _v550(((bkr_i64)(_v1151(_v531))));
}

bkr_i64 _v1153(bkr_i64 _v375, bkr_i64 _v379) {
    return _v555(_v1152(_v539(_v375), _v580(_v379)));
}

_v384 _v1154(bkr_i64 _v379) {
    return (_v384){._v339 = _v268, ._v340 = _v268, ._v379 = _v379};
}

bkr_i64 _v1155(_v384 _v370) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v237);
    vec_push(_v447, _v370._v339);
    vec_push(_v447, _v370._v340);
    vec_push(_v447, _v370._v379);
    return _v447;
}

_v384 _v793(bkr_i64 _v447) {
    bkr_i64 _v379 = 0;
    if ((vec_len(_v447) > _v272)) {
        _v379 = vec_get(_v447, _v272);
    }
    return (_v384){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v379 = _v379};
}

_v427 _v1156(_v429 _v1148) {
    _v384 _v531 = _v1154(_v582(_v1148));
    return _v550(((bkr_i64)(_v1155(_v531))));
}

bkr_i64 _v1157(bkr_i64 _v379) {
    return _v555(_v1156(_v580(_v379)));
}

_v409 _v1158(bkr_i64 _v355, bkr_i64 _v365) {
    return (_v409){._v339 = _v268, ._v340 = _v268, ._v355 = _v355, ._v365 = _v365};
}

bkr_i64 _v1159(_v409 _v1160) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v225);
    vec_push(_v447, _v1160._v339);
    vec_push(_v447, _v1160._v340);
    vec_push(_v447, _v1160._v355);
    vec_push(_v447, _v1160._v365);
    return _v447;
}

_v409 _v813(bkr_i64 _v447) {
    bkr_i64 _v355 = 0;
    bkr_i64 _v365 = 0;
    if ((vec_len(_v447) > _v272)) {
        _v355 = vec_get(_v447, _v272);
    }
    if ((vec_len(_v447) > (_v272 + 1))) {
        _v365 = vec_get(_v447, (_v272 + 1));
    }
    return (_v409){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v355 = _v355, ._v365 = _v365};
}

_v341 _v1161(bkr_i64 _v355, _v346 _v521) {
    _v409 _v531 = _v1158(_v355, _v520(_v521));
    return _v507(((bkr_i64)(_v1159(_v531))));
}

bkr_i64 _v1162(bkr_i64 _v355, bkr_i64 _v516) {
    return _v453(_v1161(_v355, _v518(_v516)));
}

_v410 _v1163(bkr_i64 _v355, bkr_i64 _v411, bkr_i64 _v412, bkr_i64 _v379) {
    return (_v410){._v339 = _v268, ._v340 = _v268, ._v355 = _v355, ._v411 = _v411, ._v412 = _v412, ._v379 = _v379};
}

bkr_i64 _v1164(_v410 _v558) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v224);
    vec_push(_v447, _v558._v339);
    vec_push(_v447, _v558._v340);
    vec_push(_v447, _v558._v355);
    vec_push(_v447, _v558._v411);
    vec_push(_v447, _v558._v412);
    vec_push(_v447, _v558._v379);
    return _v447;
}

_v410 _v815(bkr_i64 _v447) {
    bkr_i64 _v355 = 0;
    bkr_i64 _v411 = 0;
    bkr_i64 _v412 = 0;
    bkr_i64 _v379 = 0;
    if ((vec_len(_v447) > _v272)) {
        _v355 = vec_get(_v447, _v272);
    }
    if ((vec_len(_v447) > (_v272 + 1))) {
        _v411 = vec_get(_v447, (_v272 + 1));
    }
    if ((vec_len(_v447) > (_v272 + 2))) {
        _v412 = vec_get(_v447, (_v272 + 2));
    }
    if ((vec_len(_v447) > (_v272 + 3))) {
        _v379 = vec_get(_v447, (_v272 + 3));
    }
    return (_v410){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v355 = _v355, ._v411 = _v411, ._v412 = _v412, ._v379 = _v379};
}

_v428 _v1165(bkr_i64 _v355, _v434 _v1166, bkr_i64 _v1167, _v429 _v1148) {
    _v410 _v531 = _v1163(_v355, _v607(_v1166), _v1167, _v582(_v1148));
    return _v559(((bkr_i64)(_v1164(_v531))));
}

bkr_i64 _v1168(bkr_i64 _v355, bkr_i64 _v411, bkr_i64 _v1167, bkr_i64 _v379) {
    return _v568(_v1165(_v355, _v605(_v411), _v1167, _v580(_v379)));
}

_v413 _v1169(bkr_i64 _v355, bkr_i64 _v365, bkr_i64 _v387) {
    return (_v413){._v339 = _v268, ._v340 = _v268, ._v355 = _v355, ._v365 = _v365, ._v387 = _v387};
}

bkr_i64 _v1170(_v413 _v558) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v249);
    vec_push(_v447, _v558._v339);
    vec_push(_v447, _v558._v340);
    vec_push(_v447, _v558._v355);
    vec_push(_v447, _v558._v365);
    vec_push(_v447, _v558._v387);
    return _v447;
}

_v413 _v817(bkr_i64 _v447) {
    bkr_i64 _v355 = 0;
    bkr_i64 _v365 = 0;
    bkr_i64 _v387 = 0;
    if ((vec_len(_v447) > _v272)) {
        _v355 = vec_get(_v447, _v272);
    }
    if ((vec_len(_v447) > (_v272 + 1))) {
        _v365 = vec_get(_v447, (_v272 + 1));
    }
    if ((vec_len(_v447) > (_v272 + 2))) {
        _v387 = vec_get(_v447, (_v272 + 2));
    }
    return (_v413){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v355 = _v355, ._v365 = _v365, ._v387 = _v387};
}

_v428 _v1171(bkr_i64 _v355, bkr_i64 _v516, bkr_i64 _v387) {
    _v413 _v531 = _v1169(_v355, _v516, _v387);
    return _v559(((bkr_i64)(_v1170(_v531))));
}

bkr_i64 _v1172(bkr_i64 _v355, bkr_i64 _v516, bkr_i64 _v387) {
    return _v568(_v1171(_v355, _v516, _v387));
}

_v414 _v1173(bkr_i64 _v355, bkr_i64 _v365) {
    return (_v414){._v339 = _v268, ._v340 = _v268, ._v355 = _v355, ._v365 = _v365};
}

bkr_i64 _v1174(_v414 _v1175) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v255);
    vec_push(_v447, _v1175._v339);
    vec_push(_v447, _v1175._v340);
    vec_push(_v447, _v1175._v355);
    vec_push(_v447, _v1175._v365);
    return _v447;
}

_v414 _v819(bkr_i64 _v447) {
    bkr_i64 _v355 = 0;
    bkr_i64 _v365 = 0;
    if ((vec_len(_v447) > _v272)) {
        _v355 = vec_get(_v447, _v272);
    }
    if ((vec_len(_v447) > (_v272 + 1))) {
        _v365 = vec_get(_v447, (_v272 + 1));
    }
    return (_v414){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v355 = _v355, ._v365 = _v365};
}

_v341 _v1176(bkr_i64 _v1045, _v346 _v1177) {
    _v414 _v531 = _v1173(_v1045, _v520(_v1177));
    return _v507(((bkr_i64)(_v1174(_v531))));
}

bkr_i64 _v1178(bkr_i64 _v1045, bkr_i64 _v1179) {
    return _v453(_v1176(_v1045, _v518(_v1179)));
}

_v415 _v1180(bkr_i64 _v355, bkr_i64 _v416) {
    return (_v415){._v339 = _v268, ._v340 = _v268, ._v355 = _v355, ._v416 = _v416};
}

bkr_i64 _v1181(_v415 _v558) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v254);
    vec_push(_v447, _v558._v339);
    vec_push(_v447, _v558._v340);
    vec_push(_v447, _v558._v355);
    vec_push(_v447, _v558._v416);
    return _v447;
}

_v415 _v821(bkr_i64 _v447) {
    bkr_i64 _v355 = 0;
    bkr_i64 _v416 = 0;
    if ((vec_len(_v447) > _v272)) {
        _v355 = vec_get(_v447, _v272);
    }
    if ((vec_len(_v447) > (_v272 + 1))) {
        _v416 = vec_get(_v447, (_v272 + 1));
    }
    return (_v415){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v355 = _v355, ._v416 = _v416};
}

_v428 _v1182(bkr_i64 _v355, _v434 _v1183) {
    _v415 _v531 = _v1180(_v355, _v607(_v1183));
    return _v559(((bkr_i64)(_v1181(_v531))));
}

_v417 _v1184(bkr_i64 _v355, bkr_i64 _v418, bkr_i64 _v419) {
    return (_v417){._v339 = _v268, ._v340 = _v268, ._v355 = _v355, ._v418 = _v418, ._v419 = _v419};
}

bkr_i64 _v1185(_v417 _v558) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v259);
    vec_push(_v447, _v558._v339);
    vec_push(_v447, _v558._v340);
    vec_push(_v447, _v558._v355);
    vec_push(_v447, _v558._v418);
    vec_push(_v447, _v558._v419);
    return _v447;
}

_v417 _v823(bkr_i64 _v447) {
    bkr_i64 _v355 = 0;
    bkr_i64 _v418 = 0;
    bkr_i64 _v419 = 0;
    if ((vec_len(_v447) > _v272)) {
        _v355 = vec_get(_v447, _v272);
    }
    if ((vec_len(_v447) > (_v272 + 1))) {
        _v418 = vec_get(_v447, (_v272 + 1));
    }
    if ((vec_len(_v447) > (_v272 + 2))) {
        _v419 = vec_get(_v447, (_v272 + 2));
    }
    return (_v417){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v355 = _v355, ._v418 = _v418, ._v419 = _v419};
}

_v428 _v1186(bkr_i64 _v355, _v435 _v1187, _v435 _v1188) {
    _v417 _v531 = _v1184(_v355, _v614(_v1187), _v614(_v1188));
    return _v559(((bkr_i64)(_v1185(_v531))));
}

bkr_i64 _v1189(_v428 _v563) {
    return _v505(_v568(_v563), 1);
}

_v435 _v1190(_v428 _v563) {
    return _v648(_v568(_v563), 2);
}

_v435 _v1191(_v428 _v563) {
    return _v648(_v568(_v563), 3);
}

bkr_i64 _v1192(_v428 _v563) {
    _v435 _v1188 = _v1191(_v563);
    bkr_i64 _v399 = 0;
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v916(_v1188))) {
        if (_v526(_v918(_v1188, _v1193))) {
            _v399 = (_v399 + 1);
        }
        _v1193 = (_v1193 + 1);
    }
    return _v399;
}

bkr_i64 _v1194(_v428 _v563) {
    _v435 _v1188 = _v1191(_v563);
    bkr_i64 _v1195 = 0;
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v916(_v1188))) {
        bkr_i64 _v344 = _v918(_v1188, _v1193);
        if (_v526(_v344)) {
            _v1195 = (_v1195 + _v916(_v611(_v344)));
        }
        _v1193 = (_v1193 + 1);
    }
    return _v1195;
}

_v420 _v1196(bkr_i64 _v355, bkr_i64 _v421) {
    return (_v420){._v339 = _v268, ._v340 = _v268, ._v355 = _v355, ._v421 = _v421};
}

bkr_i64 _v1197(_v420 _v558) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v260);
    vec_push(_v447, _v558._v339);
    vec_push(_v447, _v558._v340);
    vec_push(_v447, _v558._v355);
    vec_push(_v447, _v558._v421);
    return _v447;
}

_v420 _v1198(bkr_i64 _v447) {
    bkr_i64 _v355 = 0;
    bkr_i64 _v421 = 0;
    if ((vec_len(_v447) > _v272)) {
        _v355 = vec_get(_v447, _v272);
    }
    if ((vec_len(_v447) > (_v272 + 1))) {
        _v421 = vec_get(_v447, (_v272 + 1));
    }
    return (_v420){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v355 = _v355, ._v421 = _v421};
}

_v428 _v1199(bkr_i64 _v355, _v346 _v1119) {
    _v420 _v531 = _v1196(_v355, _v520(_v1119));
    return _v559(((bkr_i64)(_v1197(_v531))));
}

bkr_i64 _v1200(bkr_i64 _v355, bkr_i64 _v373) {
    return _v568(_v1199(_v355, _v518(_v373)));
}

bkr_i64 _v1201(_v428 _v563) {
    return _v505(_v568(_v563), 1);
}

bkr_i64 _v1202(_v428 _v563) {
    return _v505(_v568(_v563), 2);
}

bkr_i64 _v1203(bkr_i64 _v355, bkr_i64 _v416) {
    return _v568(_v1182(_v355, _v605(_v416)));
}

_v422 _v1204(bkr_i64 _v355, bkr_i64 _v423, bkr_i64 _v424, bkr_i64 _v425) {
    return (_v422){._v339 = _v268, ._v340 = _v268, ._v355 = _v355, ._v423 = _v423, ._v424 = _v424, ._v425 = _v425};
}

bkr_i64 _v1205(_v422 _v0) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v223);
    vec_push(_v447, _v0._v339);
    vec_push(_v447, _v0._v340);
    vec_push(_v447, _v0._v355);
    vec_push(_v447, _v0._v423);
    vec_push(_v447, _v0._v424);
    vec_push(_v447, _v0._v425);
    return _v447;
}

_v422 _v825(bkr_i64 _v447) {
    bkr_i64 _v355 = 0;
    bkr_i64 _v423 = 0;
    bkr_i64 _v424 = 0;
    bkr_i64 _v425 = 0;
    if ((vec_len(_v447) > _v272)) {
        _v355 = vec_get(_v447, _v272);
    }
    if ((vec_len(_v447) > (_v272 + 1))) {
        _v423 = vec_get(_v447, (_v272 + 1));
    }
    if ((vec_len(_v447) > (_v272 + 2))) {
        _v424 = vec_get(_v447, (_v272 + 2));
    }
    if ((vec_len(_v447) > (_v272 + 3))) {
        _v425 = vec_get(_v447, (_v272 + 3));
    }
    return (_v422){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v355 = _v355, ._v423 = _v423, ._v424 = _v424, ._v425 = _v425};
}

_v341 _v1206(bkr_i64 _v355, _v434 _v1207, bkr_i64 _v1208, _v437 _v1209) {
    _v422 _v531 = _v1204(_v355, _v607(_v1207), _v1208, _v626(_v1209));
    return _v507(((bkr_i64)(_v1205(_v531))));
}

bkr_i64 _v1210(bkr_i64 _v355, bkr_i64 _v423, bkr_i64 _v1208, bkr_i64 _v425) {
    return _v453(_v1206(_v355, _v605(_v423), _v1208, _v625(_v425)));
}

bkr_i64 _v1212(bkr_i64 _v1213, bkr_i64 _v425, bkr_i64 _v613, bkr_i64 _v1214) {
    return _v1215(_v1216(_v1213, _v425, _v613, _v1214));
}

_v1211 _v1216(bkr_i64 _v1213, bkr_i64 _v425, bkr_i64 _v613, bkr_i64 _v1214) {
    bkr_i64 _v1217 = vec_new();
    vec_push(_v1217, ((bkr_i64)(_v1213)));
    vec_push(_v1217, ((bkr_i64)(_v425)));
    vec_push(_v1217, ((bkr_i64)(_v613)));
    vec_push(_v1217, ((bkr_i64)(_v1214)));
    return _v1218(_v1217);
}

_v1211 _v1218(bkr_i64 _v1217) {
    return (_v1211){._v342 = ((bkr_i64)(_v1217))};
}

bkr_i64 _v1215(_v1211 _v1219) {
    return ((bkr_i64)(_v1219._v342));
}

bkr_i64 _v1220(bkr_i64 _v1217) {
    return _v1221(_v1218(_v1217));
}

bkr_i64 _v1221(_v1211 _v1219) {
    return ((bkr_i64)(vec_get(_v1215(_v1219), 0)));
}

bkr_i64 _v1222(bkr_i64 _v1217) {
    return _v1223(_v1218(_v1217));
}

bkr_i64 _v1223(_v1211 _v1219) {
    return ((bkr_i64)(vec_get(_v1215(_v1219), 1)));
}

bkr_i64 _v1224(bkr_i64 _v1217) {
    return _v1225(_v1218(_v1217));
}

bkr_i64 _v1225(_v1211 _v1219) {
    return ((bkr_i64)(vec_get(_v1215(_v1219), 2)));
}

bkr_i64 _v1226(bkr_i64 _v1217) {
    return _v1227(_v1218(_v1217));
}

bkr_i64 _v1227(_v1211 _v1219) {
    return ((bkr_i64)(vec_get(_v1215(_v1219), 3)));
}

bkr_bool _v1228(bkr_i64 _v1229) {
    return ((((_v1229 >= 97) && (_v1229 <= 122)) || ((_v1229 >= 65) && (_v1229 <= 90))) || (_v1229 == 95));
}

bkr_bool _v1230(bkr_i64 _v1229) {
    return ((_v1229 >= 48) && (_v1229 <= 57));
}

bkr_bool _v1231(bkr_i64 _v1229) {
    return (_v1228(_v1229) || _v1230(_v1229));
}

bkr_i64 _v1232(bkr_str _v1233, bkr_i64 _v1234) {
    bkr_i64 _v1235 = bkr_len((bkr_str)(intptr_t)(_v1233));
    while ((_v1234 < _v1235)) {
        bkr_i64 _v1229 = char_code_at(_v1233, _v1234);
        if (((((_v1229 == 32) || (_v1229 == 9)) || (_v1229 == 10)) || (_v1229 == 13))) {
            _v1234 = (_v1234 + 1);
        } else {
            if (((_v1229 == 47) && ((_v1234 + 1) < _v1235))) {
                bkr_i64 _v1238 = char_code_at(_v1233, (_v1234 + 1));
                if ((_v1238 == 47)) {
                    _v1234 = (_v1234 + 2);
                    while (((_v1234 < _v1235) && (char_code_at(_v1233, _v1234) != 10))) {
                        _v1234 = (_v1234 + 1);
                    }
                } else {
                    bkr_i64 _bkr_ret_0 = _v1234;
                    return _bkr_ret_0;
                }
            } else {
                bkr_i64 _bkr_ret_1 = _v1234;
                return _bkr_ret_1;
            }
        }
    }
    return _v1234;
}

bkr_i64 _v1239(bkr_i64 _v1229) {
    if (((_v1229 >= 48) && (_v1229 <= 57))) {
        return (_v1229 - 48);
    }
    if (((_v1229 >= 97) && (_v1229 <= 102))) {
        return (_v1229 - 87);
    }
    if (((_v1229 >= 65) && (_v1229 <= 70))) {
        return (_v1229 - 55);
    }
    return (-1);
}

bkr_i64 _v1240(bkr_str _v1233, bkr_i64 _v1234, bkr_i64 _v1241) {
    vec_set(_v1241, 0, 2);
    bkr_i64 _v1242 = char_code_at(_v1233, (_v1234 + 1));
    if ((_v1242 == 110)) {
        return 10;
    }
    if ((_v1242 == 116)) {
        return 9;
    }
    if ((_v1242 == 114)) {
        return 13;
    }
    if ((_v1242 == 48)) {
        return 0;
    }
    if ((_v1242 == 92)) {
        return 92;
    }
    if ((_v1242 == 34)) {
        return 34;
    }
    if ((_v1242 == 39)) {
        return 39;
    }
    if ((_v1242 == 120)) {
        bkr_i64 _v1243 = _v1239(char_code_at(_v1233, (_v1234 + 2)));
        bkr_i64 _v1244 = _v1239(char_code_at(_v1233, (_v1234 + 3)));
        if (((_v1243 >= 0) && (_v1244 >= 0))) {
            vec_set(_v1241, 0, 4);
            return ((_v1243 * 16) + _v1244);
        }
    }
    return (-1);
}

bkr_i64 _v1245(bkr_i64 _v425, bkr_str _v1246) {
    bkr_i64 _v1193 = 0;
    while ((_v1193 < vec_len(_v425))) {
        if (bkr_str_eq(vec_get(_v425, _v1193), _v1246)) {
            bkr_i64 _bkr_ret_2 = _v1193;
            return _bkr_ret_2;
        }
        _v1193 = (_v1193 + 1);
    }
    bkr_i64 _v1036 = vec_len(_v425);
    vec_push(_v425, ((bkr_i64)(intptr_t)_v1246));
    return _v1036;
}

bkr_i64 _v1247(bkr_str _v1233) {
    return _v1215(_v1248(_v1233));
}

_v1211 _v1248(bkr_str _v1233) {
    bkr_i64 _v1213 = vec_new();
    bkr_i64 _v425 = vec_new();
    bkr_i64 _v613 = vec_new();
    bkr_i64 _v1214 = vec_new();
    bkr_i64 _v1234 = 0;
    bkr_i64 _v1235 = bkr_len((bkr_str)(intptr_t)(_v1233));
    while ((_v1234 < _v1235)) {
        _v1234 = _v1232(_v1233, _v1234);
        if ((_v1234 >= _v1235)) {
            vec_push(_v1213, _v129);
            vec_push(_v1213, _v1234);
            vec_push(_v1213, _v1234);
            _v1211 _bkr_ret_3 = _v1216(_v1213, _v425, _v613, _v1214);
            return _bkr_ret_3;
        }
        bkr_i64 _v339 = _v1234;
        bkr_i64 _v1229 = char_code_at(_v1233, _v1234);
        bkr_i64 _v1249 = 0;
        bkr_bool _v1250 = BKR_FALSE;
        if (_v1228(_v1229)) {
            while (((_v1234 < _v1235) && _v1231(char_code_at(_v1233, _v1234)))) {
                _v1234 = (_v1234 + 1);
            }
            bkr_str _v1246 = substring(_v1233, _v339, _v1234);
            _v1249 = _v131;
            if (bkr_str_eq(_v1246, "kernel")) {
                _v1249 = _v137;
            }
            if (bkr_str_eq(_v1246, "struct")) {
                _v1249 = _v139;
            }
            if (bkr_str_eq(_v1246, "enum")) {
                _v1249 = _v138;
            }
            if (bkr_str_eq(_v1246, "fn")) {
                _v1249 = _v140;
            }
            if (bkr_str_eq(_v1246, "let")) {
                _v1249 = _v141;
            }
            if (bkr_str_eq(_v1246, "pub")) {
                _v1249 = _v197;
            }
            if (bkr_str_eq(_v1246, "mut")) {
                _v1249 = _v198;
            }
            if (bkr_str_eq(_v1246, "if")) {
                _v1249 = _v142;
            }
            if (bkr_str_eq(_v1246, "else")) {
                _v1249 = _v143;
            }
            if (bkr_str_eq(_v1246, "for")) {
                _v1249 = _v144;
            }
            if (bkr_str_eq(_v1246, "in")) {
                _v1249 = _v145;
            }
            if (bkr_str_eq(_v1246, "while")) {
                _v1249 = _v146;
            }
            if (bkr_str_eq(_v1246, "break")) {
                _v1249 = _v147;
            }
            if (bkr_str_eq(_v1246, "continue")) {
                _v1249 = _v148;
            }
            if (bkr_str_eq(_v1246, "loop")) {
                _v1249 = _v149;
            }
            if (bkr_str_eq(_v1246, "return")) {
                _v1249 = _v150;
            }
            if (bkr_str_eq(_v1246, "defer")) {
                _v1249 = _v153;
            }
            if (bkr_str_eq(_v1246, "type")) {
                _v1249 = _v154;
            }
            if (bkr_str_eq(_v1246, "as")) {
                _v1249 = _v155;
            }
            if (bkr_str_eq(_v1246, "match")) {
                _v1249 = _v151;
            }
            if (bkr_str_eq(_v1246, "const")) {
                _v1249 = _v152;
            }
            if (bkr_str_eq(_v1246, "true")) {
                _v1249 = _v135;
            }
            if (bkr_str_eq(_v1246, "false")) {
                _v1249 = _v136;
            }
            if (bkr_str_eq(_v1246, "i32")) {
                _v1249 = _v156;
            }
            if (bkr_str_eq(_v1246, "i64")) {
                _v1249 = _v157;
            }
            if (bkr_str_eq(_v1246, "f64")) {
                _v1249 = _v158;
            }
            if (bkr_str_eq(_v1246, "bool")) {
                _v1249 = _v159;
            }
            if (bkr_str_eq(_v1246, "str")) {
                _v1249 = _v160;
            }
            bkr_i64 _v1253 = _v1245(_v425, _v1246);
            vec_push(_v1213, _v1249);
            vec_push(_v1213, _v1253);
            vec_push(_v1213, _v1234);
            _v1250 = BKR_TRUE;
        }
        if (((!_v1250) && _v1230(_v1229))) {
            while (((_v1234 < _v1235) && _v1230(char_code_at(_v1233, _v1234)))) {
                _v1234 = (_v1234 + 1);
            }
            if (((((_v1234 + 1) < _v1235) && (char_code_at(_v1233, _v1234) == 46)) && _v1230(char_code_at(_v1233, (_v1234 + 1))))) {
                _v1234 = (_v1234 + 1);
                while (((_v1234 < _v1235) && _v1230(char_code_at(_v1233, _v1234)))) {
                    _v1234 = (_v1234 + 1);
                }
                bkr_str _v1254 = substring(_v1233, _v339, _v1234);
                vec_push(_v1213, _v134);
                vec_push(_v1213, vec_len(_v1214));
                vec_push(_v1213, _v1234);
                vec_push(_v1214, ((bkr_i64)(intptr_t)_v1254));
            } else {
                bkr_str _v1255 = substring(_v1233, _v339, _v1234);
                bkr_i64 _v1256 = parse_int(_v1255);
                vec_push(_v1213, _v132);
                vec_push(_v1213, vec_len(_v613));
                vec_push(_v1213, _v1234);
                vec_push(_v613, _v1256);
            }
            _v1250 = BKR_TRUE;
        }
        if (((!_v1250) && (_v1229 == 34))) {
            _v1234 = (_v1234 + 1);
            bkr_str _v1258 = "";
            bkr_i64 _v1259 = _v1234;
            bkr_bool _v1260 = BKR_TRUE;
            bkr_bool _v1261 = BKR_FALSE;
            bkr_i64 _v1262 = vec_new();
            vec_push(_v1262, 2);
            while (((_v1234 < _v1235) && (char_code_at(_v1233, _v1234) != 34))) {
                if (((char_code_at(_v1233, _v1234) == 92) && ((_v1234 + 1) < _v1235))) {
                    if ((!_v1261)) {
                        _v1258 = bkr_str_concat(_v1258, substring(_v1233, _v1259, _v1234));
                    }
                    bkr_i64 _v1263 = _v1240(_v1233, _v1234, _v1262);
                    if ((_v1263 < 0)) {
                        _v1260 = BKR_FALSE;
                    } else {
                        if ((_v1263 == 0)) {
                            _v1261 = BKR_TRUE;
                        } else {
                            if ((!_v1261)) {
                                _v1258 = bkr_str_concat(_v1258, from_char_code(_v1263));
                            }
                        }
                    }
                    _v1234 = (_v1234 + vec_get(_v1262, 0));
                    _v1259 = _v1234;
                } else {
                    _v1234 = (_v1234 + 1);
                }
            }
            if ((!_v1261)) {
                _v1258 = bkr_str_concat(_v1258, substring(_v1233, _v1259, _v1234));
            }
            if ((_v1234 >= _v1235)) {
                _v1260 = BKR_FALSE;
            }
            _v1234 = (_v1234 + 1);
            if (_v1260) {
                vec_push(_v1213, _v133);
                vec_push(_v1213, vec_len(_v1214));
                vec_push(_v1213, _v1234);
                vec_push(_v1214, ((bkr_i64)(intptr_t)_v1258));
            } else {
                vec_push(_v1213, 1);
                vec_push(_v1213, _v339);
                vec_push(_v1213, _v1234);
            }
            _v1250 = BKR_TRUE;
        }
        if (((!_v1250) && (_v1229 == 39))) {
            bkr_i64 _v1263 = (-1);
            bkr_i64 _v1265 = 0;
            bkr_i64 _v1262 = vec_new();
            vec_push(_v1262, 2);
            if ((((_v1234 + 1) < _v1235) && (char_code_at(_v1233, (_v1234 + 1)) == 92))) {
                _v1263 = _v1240(_v1233, (_v1234 + 1), _v1262);
                _v1265 = vec_get(_v1262, 0);
            } else {
                if (((_v1234 + 1) < _v1235)) {
                    _v1263 = char_code_at(_v1233, (_v1234 + 1));
                    _v1265 = 1;
                }
            }
            if (((_v1263 >= 0) && (char_code_at(_v1233, ((_v1234 + 1) + _v1265)) == 39))) {
                _v1234 = ((_v1234 + 2) + _v1265);
                vec_push(_v1213, _v132);
                vec_push(_v1213, vec_len(_v613));
                vec_push(_v1213, _v1234);
                vec_push(_v613, _v1263);
            } else {
                _v1234 = (_v1234 + 1);
                while ((((_v1234 < _v1235) && (char_code_at(_v1233, _v1234) != 39)) && (char_code_at(_v1233, _v1234) != 10))) {
                    _v1234 = (_v1234 + 1);
                }
                _v1234 = (_v1234 + 1);
                vec_push(_v1213, 1);
                vec_push(_v1213, _v339);
                vec_push(_v1213, _v1234);
            }
            _v1250 = BKR_TRUE;
        }
        if (((!_v1250) && ((_v1234 + 2) < _v1235))) {
            bkr_i64 _v1266 = char_code_at(_v1233, (_v1234 + 1));
            bkr_i64 _v1267 = char_code_at(_v1233, (_v1234 + 2));
            if ((((_v1229 == 46) && (_v1266 == 46)) && (_v1267 == 61))) {
                _v1249 = _v183;
                _v1234 = (_v1234 + 3);
                _v1250 = BKR_TRUE;
            }
            if (_v1250) {
                vec_push(_v1213, _v1249);
                vec_push(_v1213, _v339);
                vec_push(_v1213, _v1234);
            }
        }
        if (((!_v1250) && ((_v1234 + 1) < _v1235))) {
            bkr_i64 _v1266 = char_code_at(_v1233, (_v1234 + 1));
            if (((_v1229 == 45) && (_v1266 == 62))) {
                _v1249 = _v181;
                _v1234 = (_v1234 + 2);
                _v1250 = BKR_TRUE;
            }
            if ((((!_v1250) && (_v1229 == 61)) && (_v1266 == 62))) {
                _v1249 = _v195;
                _v1234 = (_v1234 + 2);
                _v1250 = BKR_TRUE;
            }
            if ((((!_v1250) && (_v1229 == 46)) && (_v1266 == 46))) {
                _v1249 = _v182;
                _v1234 = (_v1234 + 2);
                _v1250 = BKR_TRUE;
            }
            if ((((!_v1250) && (_v1229 == 61)) && (_v1266 == 61))) {
                _v1249 = _v166;
                _v1234 = (_v1234 + 2);
                _v1250 = BKR_TRUE;
            }
            if ((((!_v1250) && (_v1229 == 33)) && (_v1266 == 61))) {
                _v1249 = _v167;
                _v1234 = (_v1234 + 2);
                _v1250 = BKR_TRUE;
            }
            if ((((!_v1250) && (_v1229 == 60)) && (_v1266 == 61))) {
                _v1249 = _v170;
                _v1234 = (_v1234 + 2);
                _v1250 = BKR_TRUE;
            }
            if ((((!_v1250) && (_v1229 == 62)) && (_v1266 == 61))) {
                _v1249 = _v171;
                _v1234 = (_v1234 + 2);
                _v1250 = BKR_TRUE;
            }
            if ((((!_v1250) && (_v1229 == 60)) && (_v1266 == 60))) {
                _v1249 = _v178;
                _v1234 = (_v1234 + 2);
                _v1250 = BKR_TRUE;
            }
            if ((((!_v1250) && (_v1229 == 62)) && (_v1266 == 62))) {
                _v1249 = _v179;
                _v1234 = (_v1234 + 2);
                _v1250 = BKR_TRUE;
            }
            if ((((!_v1250) && (_v1229 == 38)) && (_v1266 == 38))) {
                _v1249 = _v172;
                _v1234 = (_v1234 + 2);
                _v1250 = BKR_TRUE;
            }
            if ((((!_v1250) && (_v1229 == 124)) && (_v1266 == 124))) {
                _v1249 = _v173;
                _v1234 = (_v1234 + 2);
                _v1250 = BKR_TRUE;
            }
            if ((((!_v1250) && (_v1229 == 58)) && (_v1266 == 58))) {
                _v1249 = _v196;
                _v1234 = (_v1234 + 2);
                _v1250 = BKR_TRUE;
            }
            if (_v1250) {
                vec_push(_v1213, _v1249);
                vec_push(_v1213, _v339);
                vec_push(_v1213, _v1234);
            }
        }
        if ((!_v1250)) {
            if ((_v1229 == 43)) {
                _v1249 = _v161;
            }
            if ((_v1229 == 45)) {
                _v1249 = _v162;
            }
            if ((_v1229 == 42)) {
                _v1249 = _v163;
            }
            if ((_v1229 == 47)) {
                _v1249 = _v164;
            }
            if ((_v1229 == 37)) {
                _v1249 = _v165;
            }
            if ((_v1229 == 60)) {
                _v1249 = _v168;
            }
            if ((_v1229 == 62)) {
                _v1249 = _v169;
            }
            if ((_v1229 == 33)) {
                _v1249 = _v174;
            }
            if ((_v1229 == 38)) {
                _v1249 = _v175;
            }
            if ((_v1229 == 124)) {
                _v1249 = _v176;
            }
            if ((_v1229 == 94)) {
                _v1249 = _v177;
            }
            if ((_v1229 == 46)) {
                _v1249 = _v184;
            }
            if ((_v1229 == 61)) {
                _v1249 = _v180;
            }
            if ((_v1229 == 40)) {
                _v1249 = _v185;
            }
            if ((_v1229 == 41)) {
                _v1249 = _v186;
            }
            if ((_v1229 == 123)) {
                _v1249 = _v187;
            }
            if ((_v1229 == 125)) {
                _v1249 = _v188;
            }
            if ((_v1229 == 91)) {
                _v1249 = _v189;
            }
            if ((_v1229 == 93)) {
                _v1249 = _v190;
            }
            if ((_v1229 == 44)) {
                _v1249 = _v191;
            }
            if ((_v1229 == 59)) {
                _v1249 = _v192;
            }
            if ((_v1229 == 58)) {
                _v1249 = _v193;
            }
            if ((_v1229 == 63)) {
                _v1249 = _v194;
            }
            if ((_v1229 == 35)) {
                _v1249 = 2;
            }
            if ((_v1249 == 0)) {
                _v1249 = 1;
            }
            _v1234 = (_v1234 + 1);
            vec_push(_v1213, _v1249);
            vec_push(_v1213, _v339);
            vec_push(_v1213, _v1234);
        }
    }
    vec_push(_v1213, _v129);
    vec_push(_v1213, _v1234);
    vec_push(_v1213, _v1234);
    return _v1216(_v1213, _v425, _v613, _v1214);
}

bkr_i64 _v1269(bkr_i64 _v1270) {
    return _v1271(_v1272(_v1218(_v1270)));
}

_v1268 _v1272(_v1211 _v1270) {
    bkr_i64 _v1273 = vec_new();
    vec_push(_v1273, ((bkr_i64)(_v1221(_v1270))));
    vec_push(_v1273, ((bkr_i64)(_v1223(_v1270))));
    vec_push(_v1273, ((bkr_i64)(_v1225(_v1270))));
    vec_push(_v1273, ((bkr_i64)(_v1227(_v1270))));
    vec_push(_v1273, 0);
    vec_push(_v1273, 0);
    vec_push(_v1273, (-1));
    vec_push(_v1273, _v129);
    vec_push(_v1273, _v129);
    bkr_i64 _v1274 = vec_new();
    bkr_i64 _v1275 = vec_new();
    bkr_i64 _v1276 = vec_new();
    vec_push(_v1273, ((bkr_i64)(_v1274)));
    vec_push(_v1273, ((bkr_i64)(_v1275)));
    vec_push(_v1273, ((bkr_i64)(_v1276)));
    return _v1277(_v1273);
}

_v1268 _v1277(bkr_i64 _v1273) {
    return (_v1268){._v342 = ((bkr_i64)(_v1273))};
}

bkr_i64 _v1271(_v1268 _v1278) {
    return ((bkr_i64)(_v1278._v342));
}

bkr_i64 _v1279(bkr_i64 _v1280) {
    return _v1281(_v1277(_v1280));
}

bkr_i64 _v1281(_v1268 _v1278) {
    return ((bkr_i64)(vec_get(_v1271(_v1278), 0)));
}

bkr_i64 _v1282(bkr_i64 _v1280) {
    return _v1283(_v1277(_v1280));
}

bkr_i64 _v1283(_v1268 _v1278) {
    return ((bkr_i64)(vec_get(_v1271(_v1278), 1)));
}

bkr_i64 _v1284(bkr_i64 _v1280) {
    return _v1285(_v1277(_v1280));
}

bkr_i64 _v1285(_v1268 _v1278) {
    return ((bkr_i64)(vec_get(_v1271(_v1278), 2)));
}

bkr_i64 _v1286(bkr_i64 _v1280) {
    return _v1287(_v1277(_v1280));
}

bkr_i64 _v1287(_v1268 _v1278) {
    return ((bkr_i64)(vec_get(_v1271(_v1278), 3)));
}

bkr_i64 _v1288(bkr_i64 _v1280) {
    return _v1289(_v1277(_v1280));
}

bkr_i64 _v1289(_v1268 _v1278) {
    return vec_get(_v1271(_v1278), 4);
}

bkr_i64 _v1290(bkr_i64 _v1280, bkr_i64 _v1234) {
    _v1291(_v1277(_v1280), _v1234);
    return _v1280;
}

_v1268 _v1291(_v1268 _v1278, bkr_i64 _v1234) {
    vec_set(_v1271(_v1278), 4, _v1234);
    return _v1278;
}

bkr_i64 _v1292(bkr_i64 _v1280, bkr_i64 _v1293) {
    _v1294(_v1277(_v1280), _v1293);
    return _v1280;
}

_v1268 _v1294(_v1268 _v1278, bkr_i64 _v1293) {
    vec_set(_v1271(_v1278), 5, _v1293);
    return _v1278;
}

bkr_i64 _v1295(bkr_i64 _v1280, bkr_i64 _v1234) {
    _v1296(_v1277(_v1280), _v1234);
    return _v1280;
}

_v1268 _v1296(_v1268 _v1278, bkr_i64 _v1234) {
    vec_set(_v1271(_v1278), 6, _v1234);
    return _v1278;
}

bkr_i64 _v1297(bkr_i64 _v1280, bkr_i64 _v1298) {
    _v1299(_v1277(_v1280), _v1298);
    return _v1280;
}

_v1268 _v1299(_v1268 _v1278, bkr_i64 _v1298) {
    vec_set(_v1271(_v1278), 7, _v1298);
    return _v1278;
}

bkr_i64 _v1300(bkr_i64 _v1280, bkr_i64 _v1301) {
    _v1302(_v1277(_v1280), _v1301);
    return _v1280;
}

_v1268 _v1302(_v1268 _v1278, bkr_i64 _v1301) {
    vec_set(_v1271(_v1278), 8, _v1301);
    return _v1278;
}

bkr_i64 _v1303(bkr_i64 _v1280) {
    return _v1304(_v1277(_v1280));
}

bkr_i64 _v1304(_v1268 _v1278) {
    bkr_i64 _v1213 = _v1281(_v1278);
    bkr_i64 _v1234 = _v1289(_v1278);
    bkr_i64 _v1036 = (_v1234 * 3);
    if ((_v1036 >= vec_len(_v1213))) {
        return 0;
    }
    return vec_get(_v1213, _v1036);
}

bkr_i64 _v1305(bkr_i64 _v1280) {
    return _v1306(_v1277(_v1280));
}

bkr_i64 _v1306(_v1268 _v1278) {
    bkr_i64 _v1213 = _v1281(_v1278);
    bkr_i64 _v1234 = _v1289(_v1278);
    return vec_get(_v1213, ((_v1234 * 3) + 1));
}

bkr_i64 _v1307(bkr_i64 _v1280, bkr_i64 _v1308) {
    return _v1309(_v1277(_v1280), _v1308);
}

bkr_i64 _v1309(_v1268 _v1278, bkr_i64 _v1308) {
    bkr_i64 _v1213 = _v1281(_v1278);
    bkr_i64 _v1234 = (_v1289(_v1278) + _v1308);
    bkr_i64 _v1036 = (_v1234 * 3);
    if ((_v1036 >= vec_len(_v1213))) {
        return 0;
    }
    return vec_get(_v1213, _v1036);
}

bkr_i64 _v1310(bkr_i64 _v1280) {
    return _v1311(_v1277(_v1280));
}

bkr_i64 _v1311(_v1268 _v1278) {
    _v1291(_v1278, (_v1289(_v1278) + 1));
    return _v1304(_v1278);
}

bkr_bool _v1312(bkr_i64 _v1280, bkr_i64 _v1298) {
    return _v1313(_v1277(_v1280), _v1298);
}

bkr_bool _v1313(_v1268 _v1278, bkr_i64 _v1298) {
    if ((_v1304(_v1278) == _v1298)) {
        _v1311(_v1278);
        return BKR_TRUE;
    }
    if (((_v1298 == _v169) && (_v1304(_v1278) == _v179))) {
        bkr_i64 _v1036 = (_v1289(_v1278) * 3);
        vec_set(_v1281(_v1278), _v1036, _v169);
        return BKR_TRUE;
    }
    _v1314(_v1278, _v1298);
    return BKR_FALSE;
}

bkr_i64 _v1315(bkr_i64 _v1280, bkr_i64 _v1298) {
    _v1314(_v1277(_v1280), _v1298);
    return _v1280;
}

_v1268 _v1314(_v1268 _v1278, bkr_i64 _v1298) {
    _v1294(_v1278, 1);
    bkr_i64 _v1316 = _v1289(_v1278);
    bkr_i64 _v1317 = _v1304(_v1278);
    if ((_v1318(_v1278) < 0)) {
        _v1296(_v1278, _v1316);
        _v1299(_v1278, _v1298);
        _v1302(_v1278, _v1317);
    }
    bkr_i64 _v1273 = _v1271(_v1278);
    if ((vec_len(_v1273) >= 12)) {
        bkr_i64 _v1274 = ((bkr_i64)(vec_get(_v1273, 9)));
        bkr_i64 _v1275 = ((bkr_i64)(vec_get(_v1273, 10)));
        bkr_i64 _v1276 = ((bkr_i64)(vec_get(_v1273, 11)));
        bkr_bool _v1319 = BKR_FALSE;
        bkr_i64 _v1193 = 0;
        while ((_v1193 < vec_len(_v1274))) {
            if ((vec_get(_v1274, _v1193) == _v1316)) {
                _v1319 = BKR_TRUE;
                break;
            }
            _v1193 = (_v1193 + 1);
        }
        if ((!_v1319)) {
            vec_push(_v1274, _v1316);
            vec_push(_v1275, _v1298);
            vec_push(_v1276, _v1317);
        }
    }
    return _v1278;
}

bkr_str _v1321(bkr_i64 _v1280, bkr_i64 _v1036) {
    return _v1322(_v1277(_v1280), _v1036);
}

bkr_str _v1322(_v1268 _v1278, bkr_i64 _v1036) {
    bkr_i64 _v425 = _v1283(_v1278);
    if (((_v1036 < 0) || (_v1036 >= vec_len(_v425)))) {
        return "";
    }
    return vec_get(_v425, _v1036);
}

bkr_i64 _v1323(_v1268 _v1278, bkr_str _v1324) {
    bkr_i64 _v425 = _v1283(_v1278);
    bkr_i64 _v1193 = 0;
    bkr_i64 _v399 = vec_len(_v425);
    while ((_v1193 < _v399)) {
        if (bkr_str_eq(vec_get(_v425, _v1193), _v1324)) {
            bkr_i64 _bkr_ret_4 = _v1193;
            return _bkr_ret_4;
        }
        _v1193 = (_v1193 + 1);
    }
    vec_push(_v425, ((bkr_i64)(intptr_t)_v1324));
    return _v399;
}

bkr_i64 _v1325(bkr_i64 _v1280, bkr_i64 _v1036) {
    return _v1326(_v1277(_v1280), _v1036);
}

bkr_i64 _v1326(_v1268 _v1278, bkr_i64 _v1036) {
    return vec_get(_v1285(_v1278), _v1036);
}

bkr_str _v1327(bkr_i64 _v1280, bkr_i64 _v1036) {
    return _v1328(_v1277(_v1280), _v1036);
}

bkr_str _v1328(_v1268 _v1278, bkr_i64 _v1036) {
    bkr_i64 _v1214 = _v1287(_v1278);
    if (((_v1036 < 0) || (_v1036 >= vec_len(_v1214)))) {
        return "";
    }
    return vec_get(_v1214, _v1036);
}

bkr_bool _v1329(bkr_i64 _v1280) {
    return _v1330(_v1277(_v1280));
}

bkr_bool _v1330(_v1268 _v1278) {
    return (vec_get(_v1271(_v1278), 5) != 0);
}

bkr_i64 _v1331(bkr_i64 _v1280) {
    return _v1318(_v1277(_v1280));
}

bkr_i64 _v1318(_v1268 _v1278) {
    return vec_get(_v1271(_v1278), 6);
}

bkr_i64 _v1332(bkr_i64 _v1280) {
    return _v1333(_v1277(_v1280));
}

bkr_i64 _v1333(_v1268 _v1278) {
    return vec_get(_v1271(_v1278), 7);
}

bkr_i64 _v1334(bkr_i64 _v1280) {
    return _v1335(_v1277(_v1280));
}

bkr_i64 _v1335(_v1268 _v1278) {
    return vec_get(_v1271(_v1278), 8);
}

bkr_i64 _v1336(_v1268 _v1278) {
    bkr_i64 _v1273 = _v1271(_v1278);
    if ((vec_len(_v1273) < 12)) {
        if (_v1330(_v1278)) {
            return 1;
        }
        return 0;
    }
    bkr_i64 _v1274 = ((bkr_i64)(vec_get(_v1273, 9)));
    bkr_i64 _v399 = vec_len(_v1274);
    if (((_v399 == 0) && _v1330(_v1278))) {
        return 1;
    }
    return _v399;
}

bkr_i64 _v1337(_v1268 _v1278, bkr_i64 _v1036) {
    bkr_i64 _v1273 = _v1271(_v1278);
    if ((vec_len(_v1273) < 12)) {
        return _v1318(_v1278);
    }
    bkr_i64 _v1274 = ((bkr_i64)(vec_get(_v1273, 9)));
    if (((_v1036 >= 0) && (_v1036 < vec_len(_v1274)))) {
        return vec_get(_v1274, _v1036);
    }
    return _v1318(_v1278);
}

bkr_i64 _v1338(_v1268 _v1278, bkr_i64 _v1036) {
    bkr_i64 _v1273 = _v1271(_v1278);
    if ((vec_len(_v1273) < 12)) {
        return _v1333(_v1278);
    }
    bkr_i64 _v1275 = ((bkr_i64)(vec_get(_v1273, 10)));
    if (((_v1036 >= 0) && (_v1036 < vec_len(_v1275)))) {
        return vec_get(_v1275, _v1036);
    }
    return _v1333(_v1278);
}

bkr_i64 _v1339(_v1268 _v1278, bkr_i64 _v1036) {
    bkr_i64 _v1273 = _v1271(_v1278);
    if ((vec_len(_v1273) < 12)) {
        return _v1335(_v1278);
    }
    bkr_i64 _v1276 = ((bkr_i64)(vec_get(_v1273, 11)));
    if (((_v1036 >= 0) && (_v1036 < vec_len(_v1276)))) {
        return vec_get(_v1276, _v1036);
    }
    return _v1335(_v1278);
}

bkr_str _v1340(bkr_i64 _v1341) {
    return _v324(_v1341);
}

bkr_bool _v1342(bkr_i64 _v1341) {
    return _v325(_v1341);
}

bkr_i64 _v1343(bkr_i64 _v1280, bkr_i64 _v1234) {
    return _v1344(_v1277(_v1280), _v1234);
}

bkr_i64 _v1344(_v1268 _v1280, bkr_i64 _v1234) {
    bkr_i64 _v1213 = _v1281(_v1280);
    bkr_i64 _v1036 = (_v1234 * 3);
    if (((_v1234 < 0) || ((_v1036 + 2) >= vec_len(_v1213)))) {
        return 0;
    }
    return vec_get(_v1213, (_v1036 + 2));
}

bkr_i64 _v1345(bkr_i64 _v1280, bkr_i64 _v1234) {
    return _v1346(_v1277(_v1280), _v1234);
}

bkr_i64 _v1346(_v1268 _v1280, bkr_i64 _v1234) {
    bkr_i64 _v1213 = _v1281(_v1280);
    bkr_i64 _v1036 = (_v1234 * 3);
    if (((_v1234 < 0) || ((_v1036 + 2) >= vec_len(_v1213)))) {
        return 0;
    }
    bkr_i64 _v1341 = vec_get(_v1213, _v1036);
    bkr_i64 _v387 = vec_get(_v1213, (_v1036 + 1));
    bkr_i64 _v340 = vec_get(_v1213, (_v1036 + 2));
    if ((_v1341 == _v129)) {
        return _v340;
    }
    if ((_v1341 == _v131)) {
        return (_v340 - bkr_len((bkr_str)(intptr_t)(_v1322(_v1280, _v387))));
    }
    if ((_v1341 == _v132)) {
        return (_v340 - bkr_len((bkr_str)(intptr_t)(int_to_string(_v1326(_v1280, _v387)))));
    }
    if ((_v1341 == _v133)) {
        return ((_v340 - bkr_len((bkr_str)(intptr_t)(_v1328(_v1280, _v387)))) - 2);
    }
    if ((_v1341 == _v134)) {
        return (_v340 - bkr_len((bkr_str)(intptr_t)(_v1328(_v1280, _v387))));
    }
    if (_v1342(_v1341)) {
        return (_v340 - bkr_len((bkr_str)(intptr_t)(_v1340(_v1341))));
    }
    return _v387;
}

bkr_i64 _v1347(_v1268 _v1280) {
    return _v1346(_v1280, _v1289(_v1280));
}

bkr_i64 _v1348(_v1268 _v1280) {
    bkr_i64 _v1234 = (_v1289(_v1280) - 1);
    if ((_v1234 < 0)) {
        return _v1347(_v1280);
    }
    return _v1344(_v1280, _v1234);
}

bkr_i64 _v1349(_v1268 _v1280, bkr_i64 _v339) {
    bkr_i64 _v340 = _v1348(_v1280);
    if ((_v340 < _v339)) {
        return _v1344(_v1280, _v1289(_v1280));
    }
    return _v340;
}

_v338 _v1350(_v1268 _v1280, bkr_i64 _v339) {
    return _v480(_v339, _v1349(_v1280, _v339));
}

_v341 _v1351(_v1268 _v1280, _v341 _v452, bkr_i64 _v339) {
    return _v454(_v452, _v339, _v1349(_v1280, _v339));
}

_v341 _v1352(_v341 _v452, bkr_i64 _v339, bkr_i64 _v340) {
    return _v454(_v452, _v339, _v340);
}

_v346 _v1353(_v1268 _v1280, _v346 _v521, bkr_i64 _v339) {
    _v1351(_v1280, _v586(_v521), _v339);
    return _v521;
}

_v426 _v1354(_v1268 _v1280, _v426 _v542, bkr_i64 _v339) {
    _v1351(_v1280, _v547(_v542), _v339);
    return _v542;
}

_v426 _v1355(_v426 _v542, bkr_i64 _v339, bkr_i64 _v340) {
    _v1352(_v547(_v542), _v339, _v340);
    return _v542;
}

_v427 _v1356(_v1268 _v1280, _v427 _v554, bkr_i64 _v339) {
    _v1351(_v1280, _v587(_v554), _v339);
    return _v554;
}

_v427 _v1357(_v427 _v554, bkr_i64 _v339, bkr_i64 _v340) {
    _v1352(_v587(_v554), _v339, _v340);
    return _v554;
}

_v428 _v1358(_v1268 _v1280, _v428 _v563, bkr_i64 _v339) {
    _v1351(_v1280, _v588(_v563), _v339);
    return _v563;
}

_v429 _v1359(_v1268 _v1280, _v429 _v583, bkr_i64 _v339) {
    _v1351(_v1280, _v589(_v583), _v339);
    return _v583;
}

bkr_i64 _v1360(_v1268 _v1280, bkr_i64 _v447, bkr_i64 _v339) {
    return _v1361(_v1351(_v1280, _v477(_v447), _v339));
}

_v433 _v1362(_v1268 _v1280, _v433 _v473, bkr_i64 _v339) {
    return _v472(_v473, _v339, _v1349(_v1280, _v339));
}

bkr_i64 _v1363(_v1268 _v1280, bkr_i64 _v463, bkr_i64 _v339) {
    return _v1364(_v1362(_v1280, _v593(_v463), _v339));
}

bkr_i64 _v1361(_v341 _v452) {
    return _v453(_v452);
}

bkr_i64 _v1365(_v346 _v521) {
    return _v527(_v521);
}

bkr_i64 _v1366(_v426 _v542) {
    return _v544(_v542);
}

bkr_i64 _v1367(_v427 _v554) {
    return _v555(_v554);
}

bkr_i64 _v1368(_v428 _v563) {
    return _v568(_v563);
}

bkr_i64 _v1369(_v429 _v583) {
    return _v585(_v583);
}

bkr_i64 _v1364(_v433 _v473) {
    return _v474(_v473);
}

bkr_i64 _v1370(_v434 _v608) {
    return _v609(_v608);
}

_v338 _v1371(bkr_i64 _v1280) {
    return _v1372(_v1277(_v1280));
}

_v338 _v1372(_v1268 _v1280) {
    bkr_i64 _v1234 = _v1318(_v1280);
    return _v480(_v1346(_v1280, _v1234), _v1344(_v1280, _v1234));
}

_v338 _v1373(_v1268 _v1280, bkr_i64 _v1036) {
    bkr_i64 _v1234 = _v1337(_v1280, _v1036);
    return _v480(_v1346(_v1280, _v1234), _v1344(_v1280, _v1234));
}

bkr_bool _v1374(_v1268 _v1280) {
    while ((((_v1304(_v1280) != _v192) && (_v1304(_v1280) != _v188)) && (_v1304(_v1280) != _v129))) {
        _v1311(_v1280);
    }
    if ((_v1304(_v1280) == _v192)) {
        _v1311(_v1280);
        return BKR_TRUE;
    }
    return BKR_FALSE;
}

bkr_bool _v1375(_v1268 _v1280) {
    while (((((((((_v1304(_v1280) != _v140) && (_v1304(_v1280) != _v152)) && (_v1304(_v1280) != _v139)) && (_v1304(_v1280) != _v138)) && (_v1304(_v1280) != _v154)) && (_v1304(_v1280) != _v197)) && (_v1304(_v1280) != _v188)) && (_v1304(_v1280) != _v129))) {
        _v1311(_v1280);
    }
    return (_v1304(_v1280) != _v129);
}

bkr_i64 _v1376(bkr_i64 _v1280) {
    return _v1377(_v1277(_v1280));
}

bkr_i64 _v1377(_v1268 _v1280) {
    return _v483(_v1372(_v1280));
}

bkr_i64 _v1378(bkr_i64 _v1280) {
    return _v1379(_v1277(_v1280));
}

bkr_i64 _v1379(_v1268 _v1280) {
    return _v482(_v1372(_v1280));
}

bkr_i64 _v1380(_v1268 _v1280) {
    bkr_i64 _v387 = _v1306(_v1280);
    if (_v1342(_v1304(_v1280))) {
        _v1311(_v1280);
        return _v387;
    }
    _v1314(_v1280, _v131);
    return _v1323(_v1280, "");
}

bkr_bool _v1381(_v1268 _v1280, bkr_str _v1382) {
    if ((_v1304(_v1280) != _v131)) {
        return BKR_FALSE;
    }
    return bkr_str_eq(_v1322(_v1280, _v1306(_v1280)), _v1382);
}

_v1268 _v1383(_v1268 _v1280) {
    if ((_v1304(_v1280) == _v168)) {
        bkr_i64 _v1384 = 0;
        while ((_v1304(_v1280) != _v129)) {
            bkr_i64 _v1341 = _v1304(_v1280);
            if ((_v1341 == _v168)) {
                _v1384 = (_v1384 + 1);
            }
            if ((_v1341 == _v169)) {
                _v1384 = (_v1384 - 1);
            }
            _v1311(_v1280);
            if ((_v1384 <= 0)) {
                _v1268 _bkr_ret_5 = _v1280;
                return _bkr_ret_5;
            }
        }
    }
    return _v1280;
}

bkr_i64 _v1385(_v1268 _v1280) {
    return _v1365(_v1386(_v1280));
}

_v346 _v1386(_v1268 _v1280) {
    bkr_i64 _v339 = _v1347(_v1280);
    bkr_i64 _v1341 = _v1304(_v1280);
    bkr_i64 _v319 = _v303;
    bkr_bool _v1387 = BKR_FALSE;
    if ((_v1341 == _v185)) {
        _v1311(_v1280);
        if ((_v1304(_v1280) == _v186)) {
            _v1311(_v1280);
            return _v1353(_v1280, _v960(_v307), _v339);
        }
        _v346 _v1388 = _v1386(_v1280);
        while ((_v1304(_v1280) == _v191)) {
            _v1311(_v1280);
            _v346 _v1389 = _v1386(_v1280);
        }
        _v1313(_v1280, _v186);
        return _v1353(_v1280, _v960(_v303), _v339);
    }
    if ((_v1341 == _v189)) {
        _v1311(_v1280);
        _v346 _v1390 = _v1386(_v1280);
        _v1313(_v1280, _v192);
        bkr_i64 _v955 = 0;
        if ((_v1304(_v1280) == _v132)) {
            _v955 = _v1326(_v1280, _v1306(_v1280));
            _v1311(_v1280);
        } else {
            _v1314(_v1280, _v132);
        }
        _v1313(_v1280, _v190);
        return _v1353(_v1280, _v962(_v530(_v1390), _v955), _v339);
    }
    if ((_v1341 == _v140)) {
        _v1311(_v1280);
        _v1313(_v1280, _v185);
        if ((_v1304(_v1280) != _v186)) {
            _v346 _v1391 = _v1386(_v1280);
            while ((_v1304(_v1280) == _v191)) {
                _v1311(_v1280);
                if ((_v1304(_v1280) != _v186)) {
                    _v346 _v1392 = _v1386(_v1280);
                }
            }
        }
        _v1313(_v1280, _v186);
        if ((_v1304(_v1280) == _v181)) {
            _v1311(_v1280);
            _v346 _v1393 = _v1386(_v1280);
            bkr_i64 _v1394 = _v530(_v1393);
            return _v1353(_v1280, _v966(13, _v1394, 0), _v339);
        }
        return _v1353(_v1280, _v966(13, _v307, 0), _v339);
    }
    if ((_v1341 == _v174)) {
        _v1311(_v1280);
        return _v1353(_v1280, _v960(_v314), _v339);
    }
    if ((_v1341 == _v156)) {
        _v319 = _v302;
        _v1311(_v1280);
        _v1387 = BKR_TRUE;
    }
    if ((_v1341 == _v157)) {
        _v319 = _v303;
        _v1311(_v1280);
        _v1387 = BKR_TRUE;
    }
    if ((_v1341 == _v158)) {
        _v319 = _v304;
        _v1311(_v1280);
        _v1387 = BKR_TRUE;
    }
    if ((_v1341 == _v159)) {
        _v319 = _v305;
        _v1311(_v1280);
        _v1387 = BKR_TRUE;
    }
    if ((_v1341 == _v160)) {
        _v319 = _v306;
        _v1311(_v1280);
        _v1387 = BKR_TRUE;
    }
    if ((_v1341 == _v131)) {
        bkr_i64 _v355 = _v1306(_v1280);
        bkr_str _v1382 = _v1322(_v1280, _v355);
        if ((bkr_str_eq(_v1382, "never") && (_v1304(_v1280) != _v168))) {
            _v1311(_v1280);
            return _v1353(_v1280, _v960(_v314), _v339);
        }
        _v1311(_v1280);
        if ((_v1304(_v1280) == _v168)) {
            if (bkr_str_eq(_v1382, "Vec")) {
                _v1311(_v1280);
                _v346 _v1001 = _v1386(_v1280);
                bkr_i64 _v954 = _v530(_v1001);
                bkr_i64 _v1395 = _v532(_v1001);
                _v1313(_v1280, _v169);
                return _v1353(_v1280, _v966(8, _v954, _v1395), _v339);
            }
            if (bkr_str_eq(_v1382, "HashMap")) {
                _v1311(_v1280);
                _v346 _v1396 = _v1386(_v1280);
                bkr_i64 _v1397 = _v530(_v1396);
                _v1313(_v1280, _v191);
                _v346 _v1398 = _v1386(_v1280);
                bkr_i64 _v1399 = _v530(_v1398);
                _v1313(_v1280, _v169);
                return _v1353(_v1280, _v966(9, _v1397, _v1399), _v339);
            }
            if (bkr_str_eq(_v1382, "Option")) {
                _v1311(_v1280);
                _v346 _v1400 = _v1386(_v1280);
                bkr_i64 _v1401 = _v530(_v1400);
                bkr_i64 _v1402 = _v532(_v1400);
                _v1313(_v1280, _v169);
                return _v1353(_v1280, _v966(10, _v1401, _v1402), _v339);
            }
            if (bkr_str_eq(_v1382, "Result")) {
                _v1311(_v1280);
                _v346 _v1403 = _v1386(_v1280);
                bkr_i64 _v1404 = _v530(_v1403);
                _v1313(_v1280, _v191);
                _v346 _v1405 = _v1386(_v1280);
                bkr_i64 _v1406 = _v530(_v1405);
                _v1313(_v1280, _v169);
                return _v1353(_v1280, _v966(11, _v1404, _v1406), _v339);
            }
            _v1383(_v1280);
            _v1387 = BKR_TRUE;
        } else {
            return _v1353(_v1280, _v964(_v355), _v339);
        }
    }
    if (((!_v1387) && (_v1341 != _v129))) {
        _v1311(_v1280);
    }
    return _v1353(_v1280, _v960(_v319), _v339);
}

bkr_i64 _v1407(_v1268 _v1280) {
    return _v1364(_v1408(_v1280));
}

_v433 _v1408(_v1268 _v1280) {
    bkr_i64 _v339 = _v1347(_v1280);
    bkr_i64 _v1341 = _v1304(_v1280);
    if ((_v1341 == _v185)) {
        _v1311(_v1280);
        if ((_v1304(_v1280) == _v186)) {
            _v1311(_v1280);
            return _v1362(_v1280, _v468(_v286, 0), _v339);
        }
        bkr_i64 _v1409 = vec_new();
        _v433 _v1410 = _v1408(_v1280);
        vec_push(_v1409, _v594(_v1410));
        bkr_i64 _v1411 = (-1);
        if ((_v597(_v1410) == _v285)) {
            _v1411 = _v598(_v1410);
        }
        bkr_i64 _v432 = (-1);
        bkr_i64 _v1412 = (-1);
        if ((_v1304(_v1280) == _v191)) {
            _v1311(_v1280);
            if ((_v1304(_v1280) != _v186)) {
                _v433 _v1413 = _v1408(_v1280);
                vec_push(_v1409, _v594(_v1413));
                if ((_v597(_v1413) == _v285)) {
                    _v432 = _v598(_v1413);
                }
                if ((_v1304(_v1280) == _v191)) {
                    _v1311(_v1280);
                    if ((_v1304(_v1280) != _v186)) {
                        _v433 _v1414 = _v1408(_v1280);
                        vec_push(_v1409, _v594(_v1414));
                        if ((_v597(_v1414) == _v285)) {
                            _v1412 = _v598(_v1414);
                        }
                        if ((_v1304(_v1280) == _v191)) {
                            _v1311(_v1280);
                        }
                    }
                }
            }
        }
        _v1313(_v1280, _v186);
        bkr_i64 _v1415 = ((bkr_i64)(_v1409));
        return _v1362(_v1280, _v471(_v292, _v1412, _v1415, _v1411, _v432), _v339);
    }
    if ((_v1341 == _v132)) {
        bkr_i64 _v1416 = _v1306(_v1280);
        bkr_i64 _v1417 = _v1326(_v1280, _v1416);
        _v1311(_v1280);
        return _v1362(_v1280, _v468(_v283, _v1417), _v339);
    }
    if ((_v1341 == _v135)) {
        _v1311(_v1280);
        return _v1362(_v1280, _v468(_v284, 1), _v339);
    }
    if ((_v1341 == _v136)) {
        _v1311(_v1280);
        return _v1362(_v1280, _v468(_v284, 0), _v339);
    }
    if (_v1342(_v1341)) {
        bkr_i64 _v355 = _v1306(_v1280);
        bkr_str _v1418 = _v1322(_v1280, _v355);
        _v1311(_v1280);
        if ((_v1304(_v1280) == _v187)) {
            _v1311(_v1280);
            bkr_i64 _v1419 = (-1);
            bkr_i64 _v1420 = (-1);
            bkr_i64 _v1421 = (-1);
            if ((_v1304(_v1280) != _v188)) {
                _v1419 = _v1380(_v1280);
                if ((_v1304(_v1280) == _v193)) {
                    _v1311(_v1280);
                    _v1419 = _v1380(_v1280);
                }
                if ((_v1304(_v1280) == _v191)) {
                    _v1311(_v1280);
                    if ((_v1304(_v1280) != _v188)) {
                        _v1420 = _v1380(_v1280);
                        if ((_v1304(_v1280) == _v193)) {
                            _v1311(_v1280);
                            _v1420 = _v1380(_v1280);
                        }
                        if ((_v1304(_v1280) == _v191)) {
                            _v1311(_v1280);
                            if ((_v1304(_v1280) != _v188)) {
                                _v1421 = _v1380(_v1280);
                                if ((_v1304(_v1280) == _v193)) {
                                    _v1311(_v1280);
                                    _v1421 = _v1380(_v1280);
                                }
                            }
                        }
                    }
                }
            }
            _v1313(_v1280, _v188);
            return _v1362(_v1280, _v471(_v293, _v355, _v1421, _v1419, _v1420), _v339);
        }
        if ((_v1304(_v1280) == _v184)) {
            _v1311(_v1280);
            bkr_i64 _v1422 = _v1380(_v1280);
            bkr_str _v1423 = _v1322(_v1280, _v1422);
            bkr_i64 _v1424 = (-1);
            bkr_i64 _v1425 = (-1);
            bkr_i64 _v1426 = 0;
            if ((_v1304(_v1280) == _v185)) {
                _v1311(_v1280);
                _v433 _v1427 = _v1408(_v1280);
                if ((_v597(_v1427) == _v285)) {
                    _v1424 = _v598(_v1427);
                } else {
                    _v1426 = _v594(_v1427);
                }
                if ((_v1304(_v1280) == _v191)) {
                    _v1311(_v1280);
                    _v1425 = _v1380(_v1280);
                }
                _v1313(_v1280, _v186);
            }
            if (bkr_str_eq(_v1418, "Option")) {
                if (bkr_str_eq(_v1423, "Some")) {
                    return _v1362(_v1280, _v469(_v287, _v1424, _v1426), _v339);
                }
                if (bkr_str_eq(_v1423, "None")) {
                    return _v1362(_v1280, _v468(_v288, 0), _v339);
                }
            }
            if (bkr_str_eq(_v1418, "Result")) {
                if (bkr_str_eq(_v1423, "Ok")) {
                    return _v1362(_v1280, _v469(_v290, _v1424, _v1426), _v339);
                }
                if (bkr_str_eq(_v1423, "Err")) {
                    return _v1362(_v1280, _v469(_v291, _v1424, _v1426), _v339);
                }
            }
            return _v1362(_v1280, _v471(_v289, _v355, _v1422, _v1424, _v1425), _v339);
        }
        if (bkr_str_eq(_v1418, "_")) {
            return _v1362(_v1280, _v468(_v286, 0), _v339);
        }
        if ((bkr_str_eq(_v1418, "Some") && (_v1304(_v1280) == _v185))) {
            _v1311(_v1280);
            _v433 _v1427 = _v1408(_v1280);
            _v1313(_v1280, _v186);
            bkr_i64 _v1424 = (-1);
            bkr_i64 _v1428 = 0;
            if ((_v597(_v1427) == _v285)) {
                _v1424 = _v598(_v1427);
            } else {
                _v1428 = _v594(_v1427);
            }
            return _v1362(_v1280, _v469(_v287, _v1424, _v1428), _v339);
        }
        if (bkr_str_eq(_v1418, "None")) {
            return _v1362(_v1280, _v468(_v288, 0), _v339);
        }
        if ((bkr_str_eq(_v1418, "Ok") && (_v1304(_v1280) == _v185))) {
            _v1311(_v1280);
            _v433 _v1427 = _v1408(_v1280);
            _v1313(_v1280, _v186);
            bkr_i64 _v1424 = (-1);
            bkr_i64 _v1428 = 0;
            if ((_v597(_v1427) == _v285)) {
                _v1424 = _v598(_v1427);
            } else {
                _v1428 = _v594(_v1427);
            }
            return _v1362(_v1280, _v469(_v290, _v1424, _v1428), _v339);
        }
        if ((bkr_str_eq(_v1418, "Err") && (_v1304(_v1280) == _v185))) {
            _v1311(_v1280);
            _v433 _v1427 = _v1408(_v1280);
            _v1313(_v1280, _v186);
            bkr_i64 _v1424 = (-1);
            bkr_i64 _v1428 = 0;
            if ((_v597(_v1427) == _v285)) {
                _v1424 = _v598(_v1427);
            } else {
                _v1428 = _v594(_v1427);
            }
            return _v1362(_v1280, _v469(_v291, _v1424, _v1428), _v339);
        }
        if ((_v1304(_v1280) == _v185)) {
            _v1311(_v1280);
            bkr_i64 _v1410 = _v1380(_v1280);
            bkr_i64 _v1413 = (-1);
            bkr_i64 _v1414 = (-1);
            if ((_v1304(_v1280) == _v191)) {
                _v1311(_v1280);
                _v1413 = _v1380(_v1280);
                if ((_v1304(_v1280) == _v191)) {
                    _v1311(_v1280);
                    _v1414 = _v1380(_v1280);
                }
            }
            _v1313(_v1280, _v186);
            return _v1362(_v1280, _v471(_v293, _v355, _v1414, _v1410, _v1413), _v339);
        }
        return _v1362(_v1280, _v468(_v285, _v355), _v339);
    }
    _v1314(_v1280, _v131);
    if ((_v1341 != _v129)) {
        _v1311(_v1280);
    }
    return _v1362(_v1280, _v468(_v286, 0), _v339);
}

bkr_i64 _v1429(_v1268 _v1280) {
    return _v1366(_v1430(_v1280));
}

_v426 _v1430(_v1268 _v1280) {
    bkr_i64 _v339 = _v1347(_v1280);
    _v1313(_v1280, _v151);
    _v426 _v975 = _v1431(_v1280);
    _v1313(_v1280, _v187);
    bkr_i64 _v406 = vec_new();
    bkr_i64 _v407 = vec_new();
    bkr_i64 _v408 = vec_new();
    _v436 _v621 = _v619(_v406);
    _v434 _v976 = _v605(_v407);
    _v435 _v977 = _v612(_v408);
    while (((_v1304(_v1280) != _v188) && (_v1304(_v1280) != _v129))) {
        _v433 _v473 = _v1408(_v1280);
        bkr_i64 _v1432 = 0;
        if ((_v1304(_v1280) == _v142)) {
            _v1311(_v1280);
            _v426 _v1433 = _v1431(_v1280);
            _v1432 = _v541(_v1433);
        }
        _v643(_v977, _v1432);
        _v1313(_v1280, _v195);
        if ((_v1304(_v1280) == _v187)) {
            _v638(_v976, _v1434(_v1280));
            if (((_v1304(_v1280) == _v192) || (_v1304(_v1280) == _v191))) {
                _v1311(_v1280);
            }
        } else {
            _v636(_v976, _v1431(_v1280));
            _v1313(_v1280, _v192);
        }
        _v641(_v621, _v473);
    }
    _v1313(_v1280, _v188);
    return _v1354(_v1280, _v974(_v975, _v621, _v976, _v977), _v339);
}

bkr_i64 _v1435(_v1268 _v1280) {
    return _v1366(_v1436(_v1280));
}

_v426 _v1436(_v1268 _v1280) {
    bkr_i64 _v339 = _v1347(_v1280);
    bkr_i64 _v1341 = _v1304(_v1280);
    if ((_v1341 == _v151)) {
        return _v1430(_v1280);
    }
    if ((_v1341 == _v142)) {
        _v1311(_v1280);
        _v426 _v1057 = _v1431(_v1280);
        _v429 _v376 = _v1434(_v1280);
        _v426 _v1437 = _v538(_v582(_v376));
        _v1313(_v1280, _v143);
        _v426 _v1438 = _v538(0);
        if ((_v1304(_v1280) == _v142)) {
            _v1438 = _v1436(_v1280);
        } else {
            _v429 _v377 = _v1434(_v1280);
            _v1438 = _v538(_v582(_v377));
        }
        return _v1354(_v1280, _v1056(_v1057, _v1437, _v1438), _v339);
    }
    if ((_v1341 == _v187)) {
        _v429 _v583 = _v1434(_v1280);
        return _v538(_v582(_v583));
    }
    if ((_v1341 == _v132)) {
        bkr_i64 _v1416 = _v1306(_v1280);
        bkr_i64 _v1417 = _v1326(_v1280, _v1416);
        _v1311(_v1280);
        return _v1354(_v1280, _v984(_v1417), _v339);
    }
    if ((_v1341 == _v134)) {
        bkr_i64 _v1439 = _v1306(_v1280);
        _v1311(_v1280);
        return _v1354(_v1280, _v986(_v1328(_v1280, _v1439)), _v339);
    }
    if ((_v1341 == _v135)) {
        _v1311(_v1280);
        return _v1354(_v1280, _v988(1), _v339);
    }
    if ((_v1341 == _v136)) {
        _v1311(_v1280);
        return _v1354(_v1280, _v988(0), _v339);
    }
    if ((_v1341 == _v133)) {
        bkr_i64 _v1439 = _v1306(_v1280);
        _v1311(_v1280);
        return _v1354(_v1280, _v990(_v1328(_v1280, _v1439)), _v339);
    }
    if ((_v1341 == _v185)) {
        _v1311(_v1280);
        if ((_v1304(_v1280) == _v186)) {
            _v1311(_v1280);
            return _v1354(_v1280, _v984(0), _v339);
        }
        _v426 _v542 = _v1431(_v1280);
        if ((_v1304(_v1280) == _v191)) {
            _v1311(_v1280);
            _v426 _v1440 = _v1431(_v1280);
            if ((_v1304(_v1280) == _v191)) {
                _v1311(_v1280);
                _v426 _v1441 = _v1431(_v1280);
                _v1313(_v1280, _v186);
                bkr_i64 _v1442 = vec_new();
                _v434 _v1443 = _v605(_v1442);
                _v636(_v1443, _v542);
                _v636(_v1443, _v1440);
                _v636(_v1443, _v1441);
                bkr_i64 _v1444 = _v1323(_v1280, "bkr_tuple3");
                _v426 _v1445 = _v1015(_v1444, _v1443);
                return _v1354(_v1280, _v1445, _v339);
            }
            _v1313(_v1280, _v186);
            bkr_i64 _v1446 = vec_new();
            _v434 _v1447 = _v605(_v1446);
            _v636(_v1447, _v542);
            _v636(_v1447, _v1440);
            bkr_i64 _v1448 = _v1323(_v1280, "bkr_tuple2");
            _v426 _v1449 = _v1015(_v1448, _v1447);
            return _v1354(_v1280, _v1449, _v339);
        }
        _v1313(_v1280, _v186);
        return _v1354(_v1280, _v542, _v339);
    }
    if ((_v1341 == _v189)) {
        _v1311(_v1280);
        if ((_v1304(_v1280) == _v190)) {
            _v1311(_v1280);
            bkr_i64 _v396 = vec_new();
            _v434 _v995 = _v605(_v396);
            return _v1354(_v1280, _v994(_v995), _v339);
        }
        _v426 _v1450 = _v1431(_v1280);
        if ((_v1304(_v1280) == _v192)) {
            _v1311(_v1280);
            bkr_i64 _v1451 = 0;
            if ((_v1304(_v1280) == _v132)) {
                _v1451 = _v1326(_v1280, _v1306(_v1280));
                _v1311(_v1280);
            } else {
                _v1314(_v1280, _v132);
            }
            _v1313(_v1280, _v190);
            return _v1354(_v1280, _v1000(_v1450, _v1451), _v339);
        }
        bkr_i64 _v396 = vec_new();
        _v434 _v995 = _v605(_v396);
        _v636(_v995, _v1450);
        if ((_v1304(_v1280) == _v191)) {
            _v1311(_v1280);
        }
        while (((_v1304(_v1280) != _v190) && (_v1304(_v1280) != _v129))) {
            _v426 _v1001 = _v1431(_v1280);
            _v636(_v995, _v1001);
            if ((_v1304(_v1280) == _v191)) {
                _v1311(_v1280);
            }
        }
        _v1313(_v1280, _v190);
        return _v1354(_v1280, _v994(_v995), _v339);
    }
    if (_v1342(_v1341)) {
        bkr_i64 _v355 = _v1306(_v1280);
        bkr_str _v1418 = _v1322(_v1280, _v355);
        if (bkr_str_eq(_v1418, "copy")) {
            _v1311(_v1280);
            _v426 _v1032 = _v1452(_v1280);
            return _v1354(_v1280, _v1032, _v339);
        }
        _v1311(_v1280);
        bkr_bool _v1453 = (((bkr_len((bkr_str)(intptr_t)(_v1418)) > 0) && (char_code_at(_v1418, 0) >= 65)) && (char_code_at(_v1418, 0) <= 90));
        bkr_i64 _v1454 = _v1309(_v1280, 1);
        bkr_i64 _v1455 = _v1309(_v1280, 2);
        bkr_bool _v1456 = (((_v1304(_v1280) == _v187) && _v1453) && (((_v1454 == _v188) || (_v1454 == _v182)) || (_v1342(_v1454) && (_v1455 == _v193))));
        if (_v1456) {
            _v1311(_v1280);
            bkr_i64 _v401 = vec_new();
            bkr_i64 _v402 = vec_new();
            _v435 _v1008 = _v612(_v401);
            _v434 _v1009 = _v605(_v402);
            bkr_i64 _v403 = 0;
            while (((_v1304(_v1280) != _v188) && (_v1304(_v1280) != _v129))) {
                if ((_v1304(_v1280) == _v182)) {
                    _v1311(_v1280);
                    _v426 _v1038 = _v1431(_v1280);
                    _v403 = _v541(_v1038);
                    if ((_v1304(_v1280) == _v191)) {
                        _v1311(_v1280);
                    }
                } else {
                    bkr_i64 _v1045 = _v1380(_v1280);
                    _v1313(_v1280, _v193);
                    _v426 _v1457 = _v1431(_v1280);
                    _v643(_v1008, _v1045);
                    _v636(_v1009, _v1457);
                    if ((_v1304(_v1280) == _v191)) {
                        _v1311(_v1280);
                    }
                }
            }
            _v1313(_v1280, _v188);
            return _v1354(_v1280, _v1007(_v355, _v1008, _v1009, _v403), _v339);
        }
        if ((_v1304(_v1280) == _v196)) {
            _v1311(_v1280);
            bkr_i64 _v1458 = _v1380(_v1280);
            bkr_str _v1459 = bkr_str_concat(bkr_str_concat(_v1322(_v1280, _v355), "::"), _v1322(_v1280, _v1458));
            _v355 = _v1323(_v1280, _v1459);
        }
        if ((_v1304(_v1280) == _v185)) {
            _v1311(_v1280);
            bkr_i64 _v356 = vec_new();
            _v434 _v1016 = _v605(_v356);
            while (((_v1304(_v1280) != _v186) && (_v1304(_v1280) != _v129))) {
                _v426 _v1460 = _v1431(_v1280);
                _v636(_v1016, _v1460);
                if ((_v1304(_v1280) == _v191)) {
                    _v1311(_v1280);
                }
            }
            _v1313(_v1280, _v186);
            return _v1354(_v1280, _v1015(_v355, _v1016), _v339);
        }
        return _v1354(_v1280, _v1024(_v355), _v339);
    }
    if ((_v1341 == _v174)) {
        _v1311(_v1280);
        _v426 _v1032 = _v1452(_v1280);
        return _v1354(_v1280, _v1031(_v174, _v1032), _v339);
    }
    if ((_v1341 == _v162)) {
        _v1311(_v1280);
        _v426 _v1032 = _v1452(_v1280);
        return _v1354(_v1280, _v1031(_v162, _v1032), _v339);
    }
    if ((!_v1330(_v1280))) {
        _v1314(_v1280, _v131);
    }
    if ((_v1341 != _v129)) {
        _v1311(_v1280);
    }
    return _v1354(_v1280, _v984(0), _v339);
}

bkr_bool _v1461(_v1268 _v1280) {
    bkr_i64 _v1308 = 1;
    while (BKR_TRUE) {
        bkr_i64 _v1341 = _v1309(_v1280, _v1308);
        if ((_v1341 == _v193)) {
            bkr_bool _bkr_ret_6 = BKR_TRUE;
            return _bkr_ret_6;
        }
        if (((((((_v1341 == _v192) || (_v1341 == _v188)) || (_v1341 == _v186)) || (_v1341 == _v190)) || (_v1341 == _v191)) || (_v1341 == _v129))) {
            bkr_bool _bkr_ret_7 = BKR_FALSE;
            return _bkr_ret_7;
        }
        _v1308 = (_v1308 + 1);
    }
    return BKR_FALSE;
}

bkr_i64 _v1462(_v1268 _v1280) {
    return _v1366(_v1452(_v1280));
}

_v426 _v1452(_v1268 _v1280) {
    _v426 _v1038 = _v1436(_v1280);
    bkr_bool _v1463 = BKR_TRUE;
    while (_v1463) {
        bkr_i64 _v1464 = _v1304(_v1280);
        if ((_v1464 == _v189)) {
            bkr_i64 _v339 = _v546(_v1038);
            _v1311(_v1280);
            _v426 _v1465 = _v1431(_v1280);
            _v1313(_v1280, _v190);
            _v426 _v1039 = _v1037(_v1038, _v1465);
            _v1038 = _v1355(_v1039, _v339, _v1348(_v1280));
        } else {
            if ((_v1464 == _v184)) {
                bkr_i64 _v339 = _v546(_v1038);
                _v1311(_v1280);
                bkr_i64 _v1045 = 0;
                if ((_v1304(_v1280) == _v132)) {
                    bkr_i64 _v1416 = _v1306(_v1280);
                    bkr_i64 _v1417 = _v1326(_v1280, _v1416);
                    _v1311(_v1280);
                    if ((_v1417 == 0)) {
                        _v1045 = _v1323(_v1280, "0");
                    }
                    if ((_v1417 == 1)) {
                        _v1045 = _v1323(_v1280, "1");
                    }
                    if ((_v1417 == 2)) {
                        _v1045 = _v1323(_v1280, "2");
                    }
                    if ((_v1417 == 3)) {
                        _v1045 = _v1323(_v1280, "3");
                    }
                } else {
                    _v1045 = _v1380(_v1280);
                }
                _v426 _v1466 = _v1044(_v1038, _v1045);
                _v1038 = _v1355(_v1466, _v339, _v1348(_v1280));
            } else {
                if ((_v1464 == _v194)) {
                    bkr_bool _v1467 = _v1461(_v1280);
                    if ((!_v1467)) {
                        bkr_i64 _v339 = _v546(_v1038);
                        _v1311(_v1280);
                        _v426 _v1468 = _v1100(_v1038);
                        _v1038 = _v1355(_v1468, _v339, _v1348(_v1280));
                    } else {
                        _v1463 = BKR_FALSE;
                    }
                } else {
                    if ((_v1464 == _v155)) {
                        bkr_i64 _v339 = _v546(_v1038);
                        _v1311(_v1280);
                        _v346 _v1469 = _v1386(_v1280);
                        _v426 _v1470 = _v1106(_v1038, _v1469);
                        _v1038 = _v1355(_v1470, _v339, _v1348(_v1280));
                    } else {
                        _v1463 = BKR_FALSE;
                    }
                }
            }
        }
    }
    if ((_v1304(_v1280) == _v185)) {
        bkr_i64 _v339 = _v546(_v1038);
        bkr_bool _v1471 = BKR_FALSE;
        if ((_v545(_v1038) == _v256)) {
            _v426 _v1472 = _v721(_v1038);
            if ((_v545(_v1472) == _v245)) {
                bkr_str _v1473 = _v1322(_v1280, _v663(_v1472));
                bkr_i64 _v1474 = char_code_at(_v1473, 0);
                if (((_v1474 >= 65) && (_v1474 <= 90))) {
                    _v1471 = BKR_TRUE;
                }
            }
        }
        if (_v1471) {
            _v1311(_v1280);
            if ((_v1304(_v1280) != _v186)) {
                _v426 _v1475 = _v1431(_v1280);
                if ((_v1304(_v1280) == _v191)) {
                    _v1311(_v1280);
                    _v426 _v1476 = _v1431(_v1280);
                    _v1313(_v1280, _v186);
                    _v426 _v1477 = _v984(20);
                    _v426 _v1478 = _v984(8);
                    _v426 _v1479 = _v1050(_v178, _v1475, _v1477);
                    _v426 _v1480 = _v1050(_v178, _v1476, _v1478);
                    _v426 _v1183 = _v1050(_v176, _v1479, _v1480);
                    _v426 _v1481 = _v1050(_v176, _v1183, _v1038);
                    _v1038 = _v1355(_v1481, _v339, _v1348(_v1280));
                } else {
                    _v1313(_v1280, _v186);
                    _v426 _v1478 = _v984(8);
                    _v426 _v1482 = _v1050(_v178, _v1475, _v1478);
                    _v426 _v1481 = _v1050(_v176, _v1482, _v1038);
                    _v1038 = _v1355(_v1481, _v339, _v1348(_v1280));
                }
            } else {
                _v1311(_v1280);
            }
        } else {
            if ((_v545(_v1038) == _v256)) {
                _v426 _v1472 = _v721(_v1038);
                bkr_i64 _v359 = _v723(_v1038);
                _v1311(_v1280);
                bkr_i64 _v1483 = vec_new();
                _v434 _v1016 = _v605(_v1483);
                while (((_v1304(_v1280) != _v186) && (_v1304(_v1280) != _v129))) {
                    _v426 _v1460 = _v1431(_v1280);
                    _v636(_v1016, _v1460);
                    if ((_v1304(_v1280) == _v191)) {
                        _v1311(_v1280);
                    }
                }
                _v1313(_v1280, _v186);
                _v426 _v1484 = _v1021(_v1472, _v359, _v1016);
                _v1038 = _v1355(_v1484, _v339, _v1348(_v1280));
            }
        }
    }
    return _v1038;
}

bkr_i64 _v1485(_v1268 _v1280) {
    return _v1366(_v1486(_v1280));
}

_v426 _v1486(_v1268 _v1280) {
    _v426 _v1051 = _v1452(_v1280);
    while ((((_v1304(_v1280) == _v163) || (_v1304(_v1280) == _v164)) || (_v1304(_v1280) == _v165))) {
        bkr_i64 _v349 = _v1304(_v1280);
        bkr_i64 _v339 = _v546(_v1051);
        _v1311(_v1280);
        _v426 _v1052 = _v1452(_v1280);
        _v426 _v1487 = _v1050(_v349, _v1051, _v1052);
        _v1051 = _v1355(_v1487, _v339, _v548(_v1052));
    }
    return _v1051;
}

bkr_i64 _v1488(_v1268 _v1280) {
    return _v1366(_v1489(_v1280));
}

_v426 _v1489(_v1268 _v1280) {
    _v426 _v1051 = _v1486(_v1280);
    while (((_v1304(_v1280) == _v161) || (_v1304(_v1280) == _v162))) {
        bkr_i64 _v349 = _v1304(_v1280);
        bkr_i64 _v339 = _v546(_v1051);
        _v1311(_v1280);
        _v426 _v1052 = _v1486(_v1280);
        _v426 _v1487 = _v1050(_v349, _v1051, _v1052);
        _v1051 = _v1355(_v1487, _v339, _v548(_v1052));
    }
    return _v1051;
}

bkr_i64 _v1490(_v1268 _v1280) {
    return _v1366(_v1491(_v1280));
}

_v426 _v1491(_v1268 _v1280) {
    _v426 _v1051 = _v1489(_v1280);
    while (((_v1304(_v1280) == _v178) || (_v1304(_v1280) == _v179))) {
        bkr_i64 _v349 = _v1304(_v1280);
        bkr_i64 _v339 = _v546(_v1051);
        _v1311(_v1280);
        _v426 _v1052 = _v1489(_v1280);
        _v426 _v1487 = _v1050(_v349, _v1051, _v1052);
        _v1051 = _v1355(_v1487, _v339, _v548(_v1052));
    }
    return _v1051;
}

bkr_i64 _v1492(_v1268 _v1280) {
    return _v1366(_v1493(_v1280));
}

_v426 _v1493(_v1268 _v1280) {
    _v426 _v1051 = _v1491(_v1280);
    while ((_v1304(_v1280) == _v175)) {
        bkr_i64 _v339 = _v546(_v1051);
        _v1311(_v1280);
        _v426 _v1052 = _v1491(_v1280);
        _v426 _v1487 = _v1050(_v175, _v1051, _v1052);
        _v1051 = _v1355(_v1487, _v339, _v548(_v1052));
    }
    return _v1051;
}

bkr_i64 _v1494(_v1268 _v1280) {
    return _v1366(_v1495(_v1280));
}

_v426 _v1495(_v1268 _v1280) {
    _v426 _v1051 = _v1493(_v1280);
    while ((_v1304(_v1280) == _v177)) {
        bkr_i64 _v339 = _v546(_v1051);
        _v1311(_v1280);
        _v426 _v1052 = _v1493(_v1280);
        _v426 _v1487 = _v1050(_v177, _v1051, _v1052);
        _v1051 = _v1355(_v1487, _v339, _v548(_v1052));
    }
    return _v1051;
}

bkr_i64 _v1496(_v1268 _v1280) {
    return _v1366(_v1497(_v1280));
}

_v426 _v1497(_v1268 _v1280) {
    _v426 _v1051 = _v1495(_v1280);
    while ((_v1304(_v1280) == _v176)) {
        bkr_i64 _v339 = _v546(_v1051);
        _v1311(_v1280);
        _v426 _v1052 = _v1495(_v1280);
        _v426 _v1487 = _v1050(_v176, _v1051, _v1052);
        _v1051 = _v1355(_v1487, _v339, _v548(_v1052));
    }
    return _v1051;
}

bkr_i64 _v1498(_v1268 _v1280) {
    return _v1366(_v1499(_v1280));
}

_v426 _v1499(_v1268 _v1280) {
    _v426 _v1051 = _v1497(_v1280);
    bkr_i64 _v1341 = _v1304(_v1280);
    if (((((((_v1341 == _v166) || (_v1341 == _v167)) || (_v1341 == _v168)) || (_v1341 == _v169)) || (_v1341 == _v170)) || (_v1341 == _v171))) {
        bkr_i64 _v339 = _v546(_v1051);
        _v1311(_v1280);
        _v426 _v1052 = _v1497(_v1280);
        _v426 _v1487 = _v1050(_v1341, _v1051, _v1052);
        return _v1355(_v1487, _v339, _v548(_v1052));
    }
    return _v1051;
}

bkr_i64 _v1500(_v1268 _v1280) {
    return _v1366(_v1501(_v1280));
}

_v426 _v1501(_v1268 _v1280) {
    _v426 _v1051 = _v1499(_v1280);
    while ((_v1304(_v1280) == _v172)) {
        bkr_i64 _v339 = _v546(_v1051);
        _v1311(_v1280);
        _v426 _v1052 = _v1499(_v1280);
        _v426 _v1487 = _v1050(_v172, _v1051, _v1052);
        _v1051 = _v1355(_v1487, _v339, _v548(_v1052));
    }
    return _v1051;
}

bkr_i64 _v1502(_v1268 _v1280) {
    return _v1366(_v1503(_v1280));
}

_v426 _v1503(_v1268 _v1280) {
    _v426 _v1051 = _v1501(_v1280);
    while ((_v1304(_v1280) == _v173)) {
        bkr_i64 _v339 = _v546(_v1051);
        _v1311(_v1280);
        _v426 _v1052 = _v1501(_v1280);
        _v426 _v1487 = _v1050(_v173, _v1051, _v1052);
        _v1051 = _v1355(_v1487, _v339, _v548(_v1052));
    }
    return _v1051;
}

bkr_i64 _v1504(_v1268 _v1280) {
    return _v1366(_v1505(_v1280));
}

_v426 _v1505(_v1268 _v1280) {
    _v426 _v1057 = _v1503(_v1280);
    if ((_v1304(_v1280) == _v194)) {
        _v1311(_v1280);
        _v426 _v1058 = _v1431(_v1280);
        _v1313(_v1280, _v193);
        _v426 _v1059 = _v1431(_v1280);
        _v426 _v1506 = _v1056(_v1057, _v1058, _v1059);
        return _v1355(_v1506, _v546(_v1057), _v548(_v1059));
    }
    return _v1057;
}

bkr_i64 _v1507(_v1268 _v1280) {
    return _v1366(_v1431(_v1280));
}

_v426 _v1431(_v1268 _v1280) {
    _v426 _v542 = _v1505(_v1280);
    while (_v1381(_v1280, "as")) {
        _v1311(_v1280);
        _v1386(_v1280);
    }
    return _v542;
}

bkr_i64 _v1508(_v1268 _v1280) {
    return _v1367(_v1509(_v1280));
}

_v427 _v1509(_v1268 _v1280) {
    bkr_i64 _v339 = _v1347(_v1280);
    _v1311(_v1280);
    bkr_bool _v1510 = BKR_FALSE;
    if ((_v1304(_v1280) == _v198)) {
        _v1311(_v1280);
        _v1510 = BKR_TRUE;
    }
    bkr_i64 _v355 = _v1380(_v1280);
    bkr_i64 _v516 = _v565();
    if ((_v1304(_v1280) == _v193)) {
        _v1311(_v1280);
        _v516 = _v522(_v1386(_v1280));
    }
    bkr_i64 _v366 = _v565();
    if ((_v1304(_v1280) == _v180)) {
        _v1311(_v1280);
        _v366 = _v543(_v1431(_v1280));
    }
    if ((!_v1313(_v1280, _v192))) {
        _v1374(_v1280);
    }
    _v427 _v1511 = _v1063(_v355, _v516, _v366);
    if (_v1510) {
        _v1086(_v1511);
    }
    return _v1356(_v1280, _v1511, _v339);
}

bkr_i64 _v1512(_v1268 _v1280) {
    return _v1367(_v1513(_v1280));
}

_v427 _v1513(_v1268 _v1280) {
    bkr_i64 _v339 = _v1347(_v1280);
    _v1311(_v1280);
    bkr_i64 _v368 = _v565();
    if ((_v1304(_v1280) != _v192)) {
        _v368 = _v543(_v1431(_v1280));
    }
    if ((!_v1313(_v1280, _v192))) {
        _v1374(_v1280);
    }
    _v427 _v1514 = _v1091(_v368);
    return _v1356(_v1280, _v1514, _v339);
}

bkr_i64 _v1515(_v1268 _v1280) {
    return _v1367(_v1516(_v1280));
}

_v427 _v1516(_v1268 _v1280) {
    bkr_i64 _v339 = _v1347(_v1280);
    bkr_i64 _v1341 = _v1304(_v1280);
    if ((_v1341 == _v141)) {
        return _v1509(_v1280);
    }
    if ((_v1341 == _v150)) {
        return _v1513(_v1280);
    }
    if ((_v1341 == _v153)) {
        _v1311(_v1280);
        _v427 _v1517 = _v550(0);
        if ((_v1304(_v1280) == _v187)) {
            _v429 _v583 = _v1434(_v1280);
            _v1517 = _v550(_v582(_v583));
        } else {
            _v426 _v542 = _v1431(_v1280);
            _v1313(_v1280, _v192);
            _v427 _v1518 = _v1124(_v542);
            _v1517 = _v1357(_v1518, _v546(_v542), _v1348(_v1280));
        }
        _v427 _v1519 = _v1095(_v1517);
        return _v1356(_v1280, _v1519, _v339);
    }
    if ((_v1341 == _v147)) {
        _v1311(_v1280);
        _v1313(_v1280, _v192);
        _v427 _v1520 = _v1110();
        return _v1356(_v1280, _v1520, _v339);
    }
    if ((_v1341 == _v148)) {
        _v1311(_v1280);
        _v1313(_v1280, _v192);
        _v427 _v1521 = _v1114();
        return _v1356(_v1280, _v1521, _v339);
    }
    _v426 _v542 = _v1431(_v1280);
    if ((_v1304(_v1280) == _v180)) {
        bkr_i64 _v1522 = _v546(_v542);
        _v1311(_v1280);
        _v426 _v1120 = _v1431(_v1280);
        _v1313(_v1280, _v192);
        _v427 _v1523 = _v1118(_v542, _v1120);
        return _v1357(_v1523, _v1522, _v1348(_v1280));
    }
    if ((!_v1313(_v1280, _v192))) {
        _v1374(_v1280);
    }
    _v427 _v1518 = _v1124(_v542);
    return _v1357(_v1518, _v546(_v542), _v1348(_v1280));
}

bkr_i64 _v1524(_v1268 _v1280) {
    return _v1367(_v1525(_v1280));
}

_v427 _v1525(_v1268 _v1280) {
    bkr_i64 _v339 = _v1347(_v1280);
    _v1313(_v1280, _v142);
    _v426 _v1057 = _v1431(_v1280);
    _v429 _v1141 = _v1434(_v1280);
    bkr_i64 _v377 = _v565();
    if ((_v1304(_v1280) == _v143)) {
        _v1311(_v1280);
        if ((_v1304(_v1280) == _v142)) {
            _v427 _v1526 = _v1525(_v1280);
            _v377 = _v584(_v1136(_v1526));
        } else {
            _v377 = _v584(_v1434(_v1280));
        }
    }
    _v427 _v1527 = _v1140(_v1057, _v1141, _v377);
    return _v1356(_v1280, _v1527, _v339);
}

bkr_i64 _v1528(_v1268 _v1280) {
    return _v1367(_v1529(_v1280));
}

_v427 _v1529(_v1268 _v1280) {
    bkr_i64 _v339 = _v1347(_v1280);
    _v1313(_v1280, _v144);
    bkr_i64 _v355 = _v1380(_v1280);
    _v1313(_v1280, _v145);
    _v426 _v1146 = _v1431(_v1280);
    bkr_i64 _v383 = 0;
    if ((_v1304(_v1280) == _v183)) {
        _v383 = 1;
        _v1311(_v1280);
    } else {
        _v1313(_v1280, _v182);
    }
    _v426 _v1147 = _v1431(_v1280);
    _v429 _v1148 = _v1434(_v1280);
    _v427 _v1530 = _v1145(_v355, _v1146, _v1147, _v383, _v1148);
    return _v1356(_v1280, _v1530, _v339);
}

bkr_i64 _v1531(_v1268 _v1280) {
    return _v1369(_v1434(_v1280));
}

_v429 _v1434(_v1268 _v1280) {
    bkr_i64 _v339 = _v1347(_v1280);
    _v429 _v583 = _v1128();
    _v1313(_v1280, _v187);
    while (((_v1304(_v1280) != _v188) && (_v1304(_v1280) != _v129))) {
        bkr_i64 _v1341 = _v1304(_v1280);
        if ((_v1341 == _v142)) {
            _v1134(_v583, _v1525(_v1280));
        } else {
            if ((_v1341 == _v144)) {
                _v1134(_v583, _v1529(_v1280));
            } else {
                if ((_v1341 == _v146)) {
                    bkr_i64 _v1532 = _v1347(_v1280);
                    _v1311(_v1280);
                    _v426 _v1057 = _v1431(_v1280);
                    _v429 _v1148 = _v1434(_v1280);
                    _v427 _v1533 = _v1152(_v1057, _v1148);
                    _v1134(_v583, _v1357(_v1533, _v1532, _v1348(_v1280)));
                } else {
                    if ((_v1341 == _v149)) {
                        bkr_i64 _v1532 = _v1347(_v1280);
                        _v1311(_v1280);
                        _v429 _v1148 = _v1434(_v1280);
                        _v427 _v1534 = _v1156(_v1148);
                        _v1134(_v583, _v1357(_v1534, _v1532, _v1348(_v1280)));
                    } else {
                        _v1134(_v583, _v1516(_v1280));
                    }
                }
            }
        }
    }
    _v1313(_v1280, _v188);
    return _v1359(_v1280, _v583, _v339);
}

bkr_i64 _v1535(_v1268 _v1280) {
    return _v1370(_v1536(_v1280));
}

_v434 _v1536(_v1268 _v1280) {
    return _v1537(_v1280, 0);
}

_v434 _v1537(_v1268 _v1280, bkr_i64 _v1538) {
    bkr_i64 _v411 = vec_new();
    _v434 _v1166 = _v605(_v411);
    _v1313(_v1280, _v185);
    if ((_v1304(_v1280) != _v186)) {
        bkr_i64 _v1539 = _v1347(_v1280);
        bkr_i64 _v355 = _v1380(_v1280);
        _v346 _v1540 = _v960(0);
        bkr_str _v1541 = _v1322(_v1280, _v355);
        if ((_v1304(_v1280) == _v193)) {
            _v1311(_v1280);
            _v1540 = _v1386(_v1280);
        } else {
            if ((bkr_str_eq(_v1541, "self") && (_v1538 != 0))) {
                _v1540 = _v964(_v1538);
            }
        }
        _v341 _v1542 = _v1352(_v1161(_v355, _v1540), _v1539, _v1348(_v1280));
        _v635(_v1166, _v1542);
        while ((_v1304(_v1280) == _v191)) {
            _v1311(_v1280);
            if ((_v1304(_v1280) == _v186)) {
                break;
            }
            bkr_i64 _v1543 = _v1347(_v1280);
            bkr_i64 _v1544 = _v1380(_v1280);
            _v1313(_v1280, _v193);
            _v346 _v1545 = _v1386(_v1280);
            _v341 _v1546 = _v1352(_v1161(_v1544, _v1545), _v1543, _v1348(_v1280));
            _v635(_v1166, _v1546);
        }
    }
    _v1313(_v1280, _v186);
    return _v1166;
}

bkr_i64 _v1547(_v1268 _v1280) {
    return _v1368(_v1548(_v1280));
}

_v428 _v1548(_v1268 _v1280) {
    bkr_i64 _v339 = _v1347(_v1280);
    _v1313(_v1280, _v140);
    bkr_i64 _v355 = _v1380(_v1280);
    bkr_i64 _v1538 = 0;
    if ((_v1304(_v1280) == _v196)) {
        _v1311(_v1280);
        bkr_i64 _v359 = _v1380(_v1280);
        _v1538 = _v355;
        bkr_str _v1459 = bkr_str_concat(bkr_str_concat(_v1322(_v1280, _v355), "::"), _v1322(_v1280, _v359));
        _v355 = _v1323(_v1280, _v1459);
    }
    _v434 _v1166 = _v1537(_v1280, _v1538);
    bkr_i64 _v1167 = _v565();
    if ((_v1304(_v1280) == _v181)) {
        _v1311(_v1280);
        _v1167 = _v522(_v1386(_v1280));
    }
    _v429 _v1148 = _v1434(_v1280);
    _v428 _v1549 = _v1165(_v355, _v1166, _v1167, _v1148);
    return _v1358(_v1280, _v1549, _v339);
}

bkr_i64 _v1550(_v1268 _v1280) {
    return _v1368(_v1551(_v1280));
}

_v428 _v1551(_v1268 _v1280) {
    bkr_i64 _v339 = _v1347(_v1280);
    _v1313(_v1280, _v152);
    bkr_i64 _v355 = _v1380(_v1280);
    bkr_i64 _v516 = _v565();
    if ((_v1304(_v1280) == _v193)) {
        _v1311(_v1280);
        _v516 = _v522(_v1386(_v1280));
    }
    bkr_i64 _v387 = _v565();
    if ((_v1304(_v1280) == _v180)) {
        _v1311(_v1280);
        _v387 = _v543(_v1431(_v1280));
    }
    if ((!_v1313(_v1280, _v192))) {
        _v1374(_v1280);
    }
    _v428 _v1552 = _v1171(_v355, _v516, _v387);
    return _v1358(_v1280, _v1552, _v339);
}

bkr_i64 _v1553(_v1268 _v1280) {
    return _v1368(_v1554(_v1280));
}

_v428 _v1554(_v1268 _v1280) {
    bkr_i64 _v339 = _v1347(_v1280);
    _v1313(_v1280, _v138);
    bkr_i64 _v355 = _v1380(_v1280);
    _v1313(_v1280, _v187);
    bkr_i64 _v418 = vec_new();
    _v435 _v1187 = _v612(_v418);
    bkr_i64 _v419 = vec_new();
    _v435 _v1188 = _v612(_v419);
    while (((_v1304(_v1280) != _v188) && (_v1304(_v1280) != _v129))) {
        _v643(_v1187, _v1380(_v1280));
        bkr_i64 _v344 = _v565();
        if ((_v1304(_v1280) == _v185)) {
            _v1311(_v1280);
            bkr_i64 _v416 = vec_new();
            _v435 _v1183 = _v612(_v416);
            _v643(_v1183, _v522(_v1386(_v1280)));
            while ((_v1304(_v1280) == _v191)) {
                _v1311(_v1280);
                _v643(_v1183, _v522(_v1386(_v1280)));
            }
            _v1313(_v1280, _v186);
            _v344 = _v614(_v1183);
        }
        _v643(_v1188, _v344);
        if ((_v1304(_v1280) == _v191)) {
            _v1311(_v1280);
        }
    }
    _v1313(_v1280, _v188);
    return _v1358(_v1280, _v1186(_v355, _v1187, _v1188), _v339);
}

bkr_i64 _v1555(_v1268 _v1280) {
    return _v1368(_v1556(_v1280));
}

_v428 _v1556(_v1268 _v1280) {
    bkr_i64 _v339 = _v1347(_v1280);
    _v1313(_v1280, _v139);
    bkr_i64 _v355 = _v1380(_v1280);
    bkr_i64 _v416 = vec_new();
    _v434 _v1183 = _v605(_v416);
    if ((_v1304(_v1280) == _v185)) {
        _v1311(_v1280);
        bkr_i64 _v1036 = 0;
        while (((_v1304(_v1280) != _v186) && (_v1304(_v1280) != _v129))) {
            bkr_i64 _v1557 = _v1347(_v1280);
            _v346 _v1177 = _v1386(_v1280);
            bkr_i64 _v1045 = _v1323(_v1280, int_to_string(_v1036));
            _v341 _v1466 = _v1352(_v1176(_v1045, _v1177), _v1557, _v1348(_v1280));
            _v635(_v1183, _v1466);
            _v1036 = (_v1036 + 1);
            if ((_v1304(_v1280) == _v191)) {
                _v1311(_v1280);
            }
        }
        _v1313(_v1280, _v186);
        if ((_v1304(_v1280) == _v192)) {
            _v1311(_v1280);
        }
    } else {
        _v1313(_v1280, _v187);
        while (((_v1304(_v1280) != _v188) && (_v1304(_v1280) != _v129))) {
            bkr_i64 _v1557 = _v1347(_v1280);
            bkr_i64 _v1045 = _v1380(_v1280);
            _v1313(_v1280, _v193);
            _v346 _v1177 = _v1386(_v1280);
            _v341 _v1466 = _v1352(_v1176(_v1045, _v1177), _v1557, _v1348(_v1280));
            _v635(_v1183, _v1466);
            if ((_v1304(_v1280) == _v191)) {
                _v1311(_v1280);
            }
        }
        _v1313(_v1280, _v188);
    }
    _v428 _v1558 = _v1182(_v355, _v1183);
    return _v1358(_v1280, _v1558, _v339);
}

bkr_i64 _v1559(bkr_i64 _v1280) {
    return _v1560(_v1277(_v1280));
}

bkr_i64 _v1561(_v1268 _v1280) {
    return _v1368(_v1562(_v1280));
}

_v428 _v1562(_v1268 _v1280) {
    bkr_i64 _v339 = _v1347(_v1280);
    _v1313(_v1280, _v154);
    bkr_i64 _v355 = _v1380(_v1280);
    _v1313(_v1280, _v180);
    _v346 _v373 = _v1386(_v1280);
    if ((!_v1313(_v1280, _v192))) {
        _v1374(_v1280);
    }
    _v428 _v1563 = _v1199(_v355, _v373);
    return _v1358(_v1280, _v1563, _v339);
}

bkr_i64 _v1564(_v1268 _v1280) {
    if ((_v1304(_v1280) != 2)) {
        return 0;
    }
    bkr_i64 _v1075 = _v1073();
    while (((_v1304(_v1280) == 2) && (!_v1330(_v1280)))) {
        _v1311(_v1280);
        bkr_bool _v1077 = BKR_FALSE;
        if ((_v1304(_v1280) == _v174)) {
            _v1311(_v1280);
            _v1077 = BKR_TRUE;
        }
        _v1313(_v1280, _v189);
        bkr_i64 _v355 = _v1380(_v1280);
        bkr_i64 _v1076 = 0;
        if ((_v1304(_v1280) == _v185)) {
            _v1311(_v1280);
            bkr_i64 _v356 = vec_new();
            while ((((_v1304(_v1280) != _v186) && (_v1304(_v1280) != _v129)) && (!_v1330(_v1280)))) {
                vec_push(_v356, _v543(_v1431(_v1280)));
                if ((_v1304(_v1280) == _v191)) {
                    _v1311(_v1280);
                } else {
                    break;
                }
            }
            _v1313(_v1280, _v186);
            _v1076 = ((bkr_i64)(_v356));
        } else {
            if ((_v1304(_v1280) == _v180)) {
                _v1311(_v1280);
                bkr_i64 _v356 = vec_new();
                vec_push(_v356, _v543(_v1431(_v1280)));
                _v1076 = ((bkr_i64)(_v356));
            }
        }
        _v1313(_v1280, _v190);
        _v1074(_v1075, _v355, _v1076, _v1077);
    }
    return ((bkr_i64)(_v1075));
}

bkr_i64 _v1565(bkr_i64 _v1213, bkr_i64 _v362) {
    if (((_v362 < 0) || ((_v362 * 3) >= vec_len(_v1213)))) {
        return _v129;
    }
    return vec_get(_v1213, (_v362 * 3));
}

bkr_i64 _v1566(bkr_i64 _v1213, bkr_i64 _v1567) {
    bkr_i64 _v1384 = 0;
    bkr_i64 _v1193 = _v1567;
    while (((_v1193 * 3) < vec_len(_v1213))) {
        bkr_i64 _v319 = _v1565(_v1213, _v1193);
        if ((_v319 == _v187)) {
            _v1384 = (_v1384 + 1);
        } else {
            if ((_v319 == _v188)) {
                _v1384 = (_v1384 - 1);
                if ((_v1384 == 0)) {
                    bkr_i64 _bkr_ret_8 = _v1193;
                    return _bkr_ret_8;
                }
            } else {
                if ((_v319 == _v129)) {
                    bkr_i64 _bkr_ret_9 = (-1);
                    return _bkr_ret_9;
                }
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return (-1);
}

bkr_bool _v1568(_v1268 _v1280) {
    bkr_i64 _v1213 = _v1281(_v1280);
    bkr_i64 _v425 = _v1283(_v1280);
    bkr_i64 _v1569 = vec_new();
    bkr_i64 _v1570 = vec_new();
    bkr_i64 _v1571 = vec_new();
    bkr_i64 _v1193 = 0;
    while ((_v1565(_v1213, _v1193) != _v129)) {
        if (((_v1565(_v1213, _v1193) == _v137) && (_v1565(_v1213, (_v1193 + 2)) == _v187))) {
            bkr_i64 _v1572 = _v1566(_v1213, (_v1193 + 2));
            if ((_v1572 < 0)) {
                bkr_bool _bkr_ret_10 = BKR_FALSE;
                return _bkr_ret_10;
            }
            vec_push(_v1569, (_v1193 + 1));
            vec_push(_v1570, (_v1193 + 2));
            vec_push(_v1571, _v1572);
            _v1193 = (_v1572 + 1);
        } else {
            _v1193 = (_v1193 + 1);
        }
    }
    if ((vec_len(_v1569) < 2)) {
        return BKR_TRUE;
    }
    bkr_i64 _v1573 = _v1323(_v1280, "main");
    bkr_i64 _v574 = 0;
    while ((_v574 < vec_len(_v1569))) {
        bkr_i64 _v1567 = vec_get(_v1570, _v574);
        bkr_i64 _v1572 = vec_get(_v1571, _v574);
        bkr_i64 _v423 = hashmap_new();
        bkr_bool _v1576 = BKR_FALSE;
        bkr_i64 _v1384 = 0;
        bkr_i64 _v1577 = _v1567;
        while ((_v1577 <= _v1572)) {
            bkr_i64 _v319 = _v1565(_v1213, _v1577);
            if ((_v319 == _v187)) {
                _v1384 = (_v1384 + 1);
            } else {
                if ((_v319 == _v188)) {
                    _v1384 = (_v1384 - 1);
                } else {
                    if (((((_v1384 == 1) && (((((_v319 == _v140) || (_v319 == _v152)) || (_v319 == _v139)) || (_v319 == _v138)) || (_v319 == _v154))) && (_v1565(_v1213, (_v1577 + 1)) == _v131)) && (_v1565(_v1213, (_v1577 + 2)) != _v196))) {
                        bkr_i64 _v1578 = vec_get(_v1213, (((_v1577 + 1) * 3) + 1));
                        bkr_i64 _v1579 = (_v1577 - 1);
                        if (((_v1565(_v1213, _v1579) == _v131) && bkr_str_eq(vec_get(_v425, vec_get(_v1213, ((_v1579 * 3) + 1))), "comptime"))) {
                            _v1579 = (_v1579 - 1);
                        }
                        if ((_v1565(_v1213, _v1579) == _v197)) {
                            hashmap_insert(_v423, _v1578, 1);
                        } else {
                            hashmap_insert(_v423, _v1578, 2);
                        }
                        if (((_v319 == _v140) && (_v1578 == _v1573))) {
                            _v1576 = BKR_TRUE;
                        }
                    }
                }
            }
            _v1577 = (_v1577 + 1);
        }
        if ((!_v1576)) {
            bkr_str _v1581 = vec_get(_v425, vec_get(_v1213, ((vec_get(_v1569, _v574) * 3) + 1)));
            _v1577 = (_v1567 + 1);
            while ((_v1577 < _v1572)) {
                if ((_v1565(_v1213, _v1577) == _v131)) {
                    bkr_i64 _v1036 = vec_get(_v1213, ((_v1577 * 3) + 1));
                    bkr_i64 _v1582 = _v1565(_v1213, (_v1577 - 1));
                    bkr_i64 _v1238 = _v1565(_v1213, (_v1577 + 1));
                    bkr_bool _v1583 = (((((_v1582 == _v140) || (_v1582 == _v152)) || (_v1582 == _v139)) || (_v1582 == _v138)) || (_v1582 == _v154));
                    if ((((((hashmap_contains(_v423, _v1036) && (_v1582 != _v184)) && (_v1582 != _v196)) && (_v1582 != _v141)) && (_v1582 != _v198)) && (_v1583 || (_v1238 != _v193)))) {
                        bkr_str _v1585 = bkr_str_concat(bkr_str_concat(_v1581, "::"), vec_get(_v425, _v1036));
                        bkr_i64 _v1586 = hashmap_get(_v423, _v1036);
                        if ((_v1586 == 2)) {
                            _v1585 = bkr_str_concat(_v1585, " (private)");
                        }
                        vec_set(_v1213, ((_v1577 * 3) + 1), _v1323(_v1280, _v1585));
                    }
                }
                _v1577 = (_v1577 + 1);
            }
        }
        _v574 = (_v574 + 1);
    }
    return BKR_TRUE;
}

bkr_i64 _v1560(_v1268 _v1280) {
    _v1568(_v1280);
    bkr_i64 _v1588 = _v1564(_v1280);
    bkr_i64 _v339 = _v1347(_v1280);
    _v1313(_v1280, _v137);
    bkr_i64 _v355 = _v1380(_v1280);
    _v1313(_v1280, _v187);
    bkr_i64 _v423 = vec_new();
    _v434 _v1207 = _v605(_v423);
    bkr_i64 _v1208 = (-1);
    bkr_i64 _v1589 = _v355;
    bkr_bool _v1590 = BKR_TRUE;
    while (_v1590) {
        while (((_v1304(_v1280) != _v188) && (_v1304(_v1280) != _v129))) {
            bkr_i64 _v1591 = _v1564(_v1280);
            bkr_i64 _v1341 = _v1304(_v1280);
            if ((_v1341 == _v197)) {
                _v1311(_v1280);
                _v1341 = _v1304(_v1280);
            }
            if (((_v1342(_v1341) && bkr_str_eq(_v1322(_v1280, _v1306(_v1280)), "comptime")) && (_v1309(_v1280, 1) == _v140))) {
                if ((_v1591 == 0)) {
                    _v1591 = ((bkr_i64)(_v1073()));
                }
                _v1074(((bkr_i64)(_v1591)), _v1306(_v1280), 0, BKR_FALSE);
                _v1311(_v1280);
                _v1341 = _v1304(_v1280);
            }
            if ((_v1341 == _v140)) {
                _v428 _v1549 = _v1548(_v1280);
                if ((_v1591 != 0)) {
                    _v1068(_v1549, _v1591);
                }
                bkr_i64 _v1592 = _v869(_v1549);
                if (bkr_str_eq(_v1322(_v1280, _v1592), "main")) {
                    _v1208 = _v1592;
                    _v355 = _v1589;
                }
                _v637(_v1207, _v1549);
            } else {
                if ((_v1341 == _v152)) {
                    _v637(_v1207, _v1551(_v1280));
                } else {
                    if ((_v1341 == _v139)) {
                        _v637(_v1207, _v1556(_v1280));
                    } else {
                        if ((_v1341 == _v138)) {
                            _v637(_v1207, _v1554(_v1280));
                        } else {
                            if ((_v1341 == _v154)) {
                                _v637(_v1207, _v1562(_v1280));
                            } else {
                                _v1314(_v1280, _v140);
                                _v1311(_v1280);
                                _v1375(_v1280);
                            }
                        }
                    }
                }
            }
        }
        _v1313(_v1280, _v188);
        _v1590 = BKR_FALSE;
        if (((!_v1330(_v1280)) && (_v1304(_v1280) != _v129))) {
            _v1564(_v1280);
            if ((_v1304(_v1280) == _v137)) {
                _v1311(_v1280);
                _v1589 = _v1380(_v1280);
                _v1313(_v1280, _v187);
                _v1590 = (!_v1330(_v1280));
            } else {
                if ((!_v1330(_v1280))) {
                    _v1314(_v1280, _v129);
                }
            }
        }
    }
    _v437 _v1209 = _v625(_v1283(_v1280));
    _v341 _v1593 = _v1206(_v355, _v1207, _v1208, _v1209);
    if ((_v1588 != 0)) {
        _v1071(_v1593, _v1588);
    }
    return _v1361(_v1351(_v1280, _v1593, _v339));
}

bkr_i64 _v1595(bkr_str _v1581, bkr_i64 _v425) {
    return _v1596(_v1597(_v1581, _v425));
}

_v1594 _v1597(bkr_str _v1581, bkr_i64 _v425) {
    bkr_i64 _v1273 = vec_new();
    bkr_i64 _v1598 = vec_new();
    bkr_i64 _v1599 = vec_new();
    bkr_i64 _v1600 = vec_new();
    bkr_i64 _v1601 = vec_new();
    bkr_i64 _v1602 = vec_new();
    bkr_i64 _v1603 = vec_new();
    bkr_i64 _v1604 = vec_new();
    bkr_i64 _v1605 = vec_new();
    bkr_i64 _v1606 = vec_new();
    bkr_i64 _v1607 = vec_new();
    vec_push(_v1273, ((bkr_i64)(_v1598)));
    vec_push(_v1273, 0);
    vec_push(_v1273, ((bkr_i64)(_v1581)));
    vec_push(_v1273, ((bkr_i64)(_v425)));
    vec_push(_v1273, ((bkr_i64)(_v1599)));
    vec_push(_v1273, ((bkr_i64)(_v1600)));
    vec_push(_v1273, ((bkr_i64)(_v1601)));
    vec_push(_v1273, ((bkr_i64)(_v1602)));
    vec_push(_v1273, ((bkr_i64)(_v1603)));
    vec_push(_v1273, ((bkr_i64)(_v1604)));
    vec_push(_v1273, ((bkr_i64)(_v1605)));
    vec_push(_v1273, ((bkr_i64)(_v1606)));
    bkr_i64 _v1608 = vec_new();
    bkr_i64 _v1609 = vec_new();
    vec_push(_v1273, ((bkr_i64)(_v1607)));
    vec_push(_v1273, 0);
    vec_push(_v1273, 0);
    vec_push(_v1273, ((bkr_i64)(_v1608)));
    vec_push(_v1273, 0);
    vec_push(_v1273, ((bkr_i64)(_v1609)));
    bkr_i64 _v1610 = vec_new();
    vec_push(_v1273, ((bkr_i64)(_v1610)));
    return _v1611(_v1273);
}

_v1594 _v1612(_v1594 _v1613, bkr_i64 _v1614) {
    bkr_i64 _v1273 = _v1596(_v1613);
    if ((vec_len(_v1273) < 14)) {
        vec_push(_v1273, _v1614);
    } else {
        vec_set(_v1273, 13, _v1614);
    }
    return _v1613;
}

bkr_i64 _v1615(_v1594 _v1613) {
    bkr_i64 _v1273 = _v1596(_v1613);
    if ((vec_len(_v1273) < 14)) {
        return 0;
    }
    return vec_get(_v1273, 13);
}

_v1594 _v1611(bkr_i64 _v1273) {
    return (_v1594){._v342 = ((bkr_i64)(_v1273))};
}

bkr_i64 _v1596(_v1594 _v1613) {
    return ((bkr_i64)(_v1613._v342));
}

bkr_i64 _v1616(bkr_i64 _v1273) {
    return _v1617(_v1611(_v1273));
}

bkr_i64 _v1617(_v1594 _v1613) {
    return ((bkr_i64)(vec_get(_v1596(_v1613), 0)));
}

bkr_i64 _v1618(bkr_i64 _v1273) {
    return _v1619(_v1611(_v1273));
}

bkr_i64 _v1619(_v1594 _v1613) {
    return vec_get(_v1596(_v1613), 1);
}

bkr_i64 _v1620(bkr_i64 _v1273, bkr_i64 _v1621) {
    _v1622(_v1611(_v1273), _v1621);
    return _v1273;
}

_v1594 _v1622(_v1594 _v1613, bkr_i64 _v1621) {
    vec_set(_v1596(_v1613), 1, _v1621);
    return _v1613;
}

bkr_i64 _v1623(bkr_i64 _v1273) {
    return _v1624(_v1611(_v1273));
}

bkr_i64 _v1624(_v1594 _v1613) {
    return ((bkr_i64)(vec_get(_v1596(_v1613), 3)));
}

bkr_i64 _v1625(_v1594 _v1613, bkr_str _v1324) {
    bkr_i64 _v425 = _v1624(_v1613);
    bkr_i64 _v1193 = 0;
    bkr_i64 _v399 = vec_len(_v425);
    while ((_v1193 < _v399)) {
        if (bkr_str_eq(vec_get(_v425, _v1193), _v1324)) {
            bkr_i64 _bkr_ret_11 = _v1193;
            return _bkr_ret_11;
        }
        _v1193 = (_v1193 + 1);
    }
    vec_push(_v425, ((bkr_i64)(intptr_t)_v1324));
    return _v399;
}

bkr_i64 _v1626(bkr_i64 _v1273) {
    return _v1627(_v1611(_v1273));
}

bkr_i64 _v1627(_v1594 _v1613) {
    return ((bkr_i64)(vec_get(_v1596(_v1613), 4)));
}

bkr_i64 _v1628(bkr_i64 _v1273) {
    return _v1629(_v1611(_v1273));
}

bkr_i64 _v1629(_v1594 _v1613) {
    return ((bkr_i64)(vec_get(_v1596(_v1613), 5)));
}

bkr_i64 _v1630(bkr_i64 _v1273) {
    return _v1631(_v1611(_v1273));
}

bkr_i64 _v1631(_v1594 _v1613) {
    return ((bkr_i64)(vec_get(_v1596(_v1613), 6)));
}

bkr_i64 _v1632(bkr_i64 _v1273) {
    return _v1633(_v1611(_v1273));
}

bkr_i64 _v1633(_v1594 _v1613) {
    return ((bkr_i64)(vec_get(_v1596(_v1613), 7)));
}

bkr_i64 _v1634(bkr_i64 _v1273) {
    return _v1635(_v1611(_v1273));
}

bkr_i64 _v1635(_v1594 _v1613) {
    return ((bkr_i64)(vec_get(_v1596(_v1613), 8)));
}

bkr_i64 _v1636(bkr_i64 _v1273) {
    return _v1637(_v1611(_v1273));
}

bkr_i64 _v1637(_v1594 _v1613) {
    return ((bkr_i64)(vec_get(_v1596(_v1613), 9)));
}

bkr_i64 _v1638(bkr_i64 _v1273) {
    return _v1639(_v1611(_v1273));
}

bkr_i64 _v1639(_v1594 _v1613) {
    return ((bkr_i64)(vec_get(_v1596(_v1613), 10)));
}

bkr_i64 _v1640(bkr_i64 _v1273) {
    return _v1641(_v1611(_v1273));
}

bkr_i64 _v1641(_v1594 _v1613) {
    return ((bkr_i64)(vec_get(_v1596(_v1613), 11)));
}

bkr_i64 _v1642(bkr_i64 _v1273) {
    return _v1643(_v1611(_v1273));
}

bkr_i64 _v1643(_v1594 _v1613) {
    return ((bkr_i64)(vec_get(_v1596(_v1613), 12)));
}

bkr_i64 _v1644(bkr_i64 _v1273, bkr_str _v1645) {
    _v1646(_v1611(_v1273), _v1645);
    return _v1273;
}

_v1594 _v1646(_v1594 _v1613, bkr_str _v1645) {
    bkr_i64 _v1598 = _v1617(_v1613);
    bkr_i64 _v1621 = _v1619(_v1613);
    bkr_str _v1647 = "";
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v1621)) {
        _v1647 = bkr_str_concat(_v1647, "    ");
        _v1193 = (_v1193 + 1);
    }
    vec_push(_v1598, ((bkr_i64)(intptr_t)bkr_str_concat(_v1647, _v1645)));
    return _v1613;
}

bkr_i64 _v1648(bkr_i64 _v1273) {
    _v1649(_v1611(_v1273));
    return _v1273;
}

_v1594 _v1649(_v1594 _v1613) {
    _v1622(_v1613, (_v1619(_v1613) + 1));
    return _v1613;
}

bkr_i64 _v1650(bkr_i64 _v1273) {
    _v1651(_v1611(_v1273));
    return _v1273;
}

_v1594 _v1651(_v1594 _v1613) {
    _v1622(_v1613, (_v1619(_v1613) - 1));
    return _v1613;
}

bkr_i64 _v1652(bkr_i64 _v1273) {
    _v1653(_v1611(_v1273));
    return _v1273;
}

_v1594 _v1653(_v1594 _v1613) {
    bkr_i64 _v1273 = _v1596(_v1613);
    bkr_i64 _v1599 = vec_new();
    bkr_i64 _v1600 = vec_new();
    bkr_i64 _v1605 = vec_new();
    bkr_i64 _v1606 = vec_new();
    bkr_i64 _v1607 = vec_new();
    bkr_i64 _v1608 = vec_new();
    bkr_i64 _v1609 = vec_new();
    vec_set(_v1273, 4, ((bkr_i64)(_v1599)));
    vec_set(_v1273, 5, ((bkr_i64)(_v1600)));
    vec_set(_v1273, 10, ((bkr_i64)(_v1605)));
    vec_set(_v1273, 11, ((bkr_i64)(_v1606)));
    vec_set(_v1273, 12, ((bkr_i64)(_v1607)));
    if ((vec_len(_v1273) > 15)) {
        vec_set(_v1273, 15, ((bkr_i64)(_v1608)));
    }
    if ((vec_len(_v1273) > 17)) {
        vec_set(_v1273, 17, ((bkr_i64)(_v1609)));
    }
    if ((vec_len(_v1273) > 18)) {
        bkr_i64 _v1610 = vec_new();
        vec_set(_v1273, 18, ((bkr_i64)(_v1610)));
    }
    return _v1613;
}

bkr_i64 _v1654(bkr_i64 _v1273, bkr_i64 _v355, bkr_i64 _v319) {
    _v1655(_v1611(_v1273), _v355, _v319);
    return _v1273;
}

_v1594 _v1655(_v1594 _v1613, bkr_i64 _v355, bkr_i64 _v319) {
    bkr_i64 _v1599 = _v1627(_v1613);
    bkr_i64 _v1600 = _v1629(_v1613);
    bkr_i64 _v1609 = _v1656(_v1613);
    vec_push(_v1599, _v355);
    vec_push(_v1600, _v319);
    vec_push(_v1609, (-1));
    vec_push(_v1657(_v1613), 0);
    return _v1613;
}

bkr_i64 _v1657(_v1594 _v1613) {
    bkr_i64 _v1273 = _v1596(_v1613);
    if ((vec_len(_v1273) <= 18)) {
        bkr_i64 _v1658 = vec_new();
        return _v1658;
    }
    return ((bkr_i64)(vec_get(_v1273, 18)));
}

_v1594 _v1659(_v1594 _v1613, bkr_i64 _v1538) {
    bkr_i64 _v1609 = _v1656(_v1613);
    if ((vec_len(_v1609) > 0)) {
        vec_set(_v1609, (vec_len(_v1609) - 1), _v1538);
    }
    return _v1613;
}

_v1594 _v1660(_v1594 _v1613, bkr_i64 _v365) {
    bkr_i64 _v1661 = _v1657(_v1613);
    if ((vec_len(_v1661) > 0)) {
        vec_set(_v1661, (vec_len(_v1661) - 1), _v365);
    }
    return _v1613;
}

bkr_i64 _v1662(_v1594 _v1613, bkr_i64 _v355) {
    bkr_i64 _v1599 = _v1627(_v1613);
    bkr_i64 _v1661 = _v1657(_v1613);
    bkr_i64 _v1193 = (vec_len(_v1599) - 1);
    while ((_v1193 >= 0)) {
        if ((vec_get(_v1599, _v1193) == _v355)) {
            if ((_v1193 < vec_len(_v1661))) {
                bkr_i64 _bkr_ret_12 = vec_get(_v1661, _v1193);
                return _bkr_ret_12;
            }
            bkr_i64 _bkr_ret_13 = 0;
            return _bkr_ret_13;
        }
        _v1193 = (_v1193 - 1);
    }
    return 0;
}

_v1594 _v1663(_v1594 _v1613, bkr_i64 _v355, bkr_i64 _v319, bkr_i64 _v1538) {
    _v1655(_v1613, _v355, _v319);
    bkr_i64 _v1609 = _v1656(_v1613);
    vec_set(_v1609, (vec_len(_v1609) - 1), _v1538);
    return _v1613;
}

bkr_i64 _v1656(_v1594 _v1613) {
    bkr_i64 _v1273 = _v1596(_v1613);
    if ((vec_len(_v1273) <= 17)) {
        bkr_i64 _v1664 = vec_new();
        return _v1664;
    }
    return ((bkr_i64)(vec_get(_v1273, 17)));
}

bkr_i64 _v1665(_v1594 _v1613, bkr_i64 _v355) {
    bkr_i64 _v1599 = _v1627(_v1613);
    bkr_i64 _v1609 = _v1656(_v1613);
    bkr_i64 _v1193 = (vec_len(_v1599) - 1);
    while ((_v1193 >= 0)) {
        if ((vec_get(_v1599, _v1193) == _v355)) {
            if ((_v1193 < vec_len(_v1609))) {
                bkr_i64 _bkr_ret_14 = vec_get(_v1609, _v1193);
                return _bkr_ret_14;
            }
            bkr_i64 _bkr_ret_15 = (-1);
            return _bkr_ret_15;
        }
        _v1193 = (_v1193 - 1);
    }
    return (-1);
}

bkr_i64 _v1666(_v1594 _v1613) {
    bkr_i64 _v1273 = _v1596(_v1613);
    if ((vec_len(_v1273) <= 15)) {
        bkr_i64 _v1608 = vec_new();
        return _v1608;
    }
    return ((bkr_i64)(vec_get(_v1273, 15)));
}

_v1594 _v1667(_v1594 _v1613, bkr_i64 _v1668) {
    bkr_i64 _v1608 = _v1666(_v1613);
    vec_push(_v1608, _v1668);
    return _v1613;
}

bkr_str _v1669(_v1594 _v1613) {
    bkr_i64 _v1273 = _v1596(_v1613);
    if ((vec_len(_v1273) <= 14)) {
        return "bkr_i64";
    }
    bkr_i64 _v1417 = vec_get(_v1273, 14);
    if ((_v1417 == 0)) {
        return "bkr_i64";
    }
    return ((bkr_str)(_v1417));
}

_v1594 _v1670(_v1594 _v1613, bkr_str _v1167) {
    bkr_i64 _v1273 = _v1596(_v1613);
    if ((vec_len(_v1273) > 14)) {
        vec_set(_v1273, 14, ((bkr_i64)(_v1167)));
    }
    return _v1613;
}

bkr_i64 _v1671(_v1594 _v1613) {
    bkr_i64 _v1273 = _v1596(_v1613);
    if ((vec_len(_v1273) <= 16)) {
        return 0;
    }
    bkr_i64 _v1672 = vec_get(_v1273, 16);
    vec_set(_v1273, 16, (_v1672 + 1));
    return _v1672;
}

bkr_str _v1673(_v1594 _v1613, bkr_str _v1647) {
    bkr_i64 _v1674 = _v1671(_v1613);
    return bkr_str_concat(bkr_str_concat(_v1647, "_"), int_to_string(_v1674));
}

bkr_i64 _v1675(bkr_i64 _v1273, bkr_i64 _v355, bkr_i64 _v319) {
    _v1676(_v1611(_v1273), _v355, _v319);
    return _v1273;
}

_v1594 _v1676(_v1594 _v1613, bkr_i64 _v355, bkr_i64 _v319) {
    bkr_i64 _v1601 = _v1631(_v1613);
    bkr_i64 _v1602 = _v1633(_v1613);
    vec_push(_v1601, _v355);
    vec_push(_v1602, _v319);
    return _v1613;
}

bkr_i64 _v1677(bkr_i64 _v1273, bkr_i64 _v355, bkr_i64 _v319) {
    _v1678(_v1611(_v1273), _v355, _v319);
    return _v1273;
}

_v1594 _v1678(_v1594 _v1613, bkr_i64 _v355, bkr_i64 _v319) {
    bkr_i64 _v1603 = _v1635(_v1613);
    bkr_i64 _v1604 = _v1637(_v1613);
    vec_push(_v1603, _v355);
    vec_push(_v1604, _v319);
    return _v1613;
}

bkr_i64 _v1679(bkr_i64 _v1273, bkr_i64 _v355, bkr_i64 _v954, bkr_i64 _v955) {
    _v1680(_v1611(_v1273), _v355, _v954, _v955);
    return _v1273;
}

_v1594 _v1680(_v1594 _v1613, bkr_i64 _v355, bkr_i64 _v954, bkr_i64 _v955) {
    bkr_i64 _v1605 = _v1639(_v1613);
    bkr_i64 _v1606 = _v1641(_v1613);
    bkr_i64 _v1607 = _v1643(_v1613);
    vec_push(_v1605, _v355);
    vec_push(_v1606, _v955);
    vec_push(_v1607, _v954);
    return _v1613;
}

bkr_i64 _v1681(bkr_i64 _v1273, bkr_i64 _v355) {
    return _v1682(_v1611(_v1273), _v355);
}

bkr_i64 _v1682(_v1594 _v1613, bkr_i64 _v355) {
    bkr_i64 _v1605 = _v1639(_v1613);
    bkr_i64 _v1606 = _v1641(_v1613);
    bkr_i64 _v1217 = (-1);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < vec_len(_v1605))) {
        if ((vec_get(_v1605, _v1193) == _v355)) {
            _v1217 = vec_get(_v1606, _v1193);
        }
        _v1193 = (_v1193 + 1);
    }
    return _v1217;
}

bkr_i64 _v1683(bkr_i64 _v1273, bkr_i64 _v355) {
    return _v1684(_v1611(_v1273), _v355);
}

bkr_i64 _v1684(_v1594 _v1613, bkr_i64 _v355) {
    bkr_i64 _v1605 = _v1639(_v1613);
    bkr_i64 _v1607 = _v1643(_v1613);
    bkr_i64 _v1217 = _v316;
    bkr_i64 _v1193 = 0;
    while ((_v1193 < vec_len(_v1605))) {
        if ((vec_get(_v1605, _v1193) == _v355)) {
            _v1217 = vec_get(_v1607, _v1193);
        }
        _v1193 = (_v1193 + 1);
    }
    return _v1217;
}

bkr_i64 _v1685(bkr_i64 _v425, bkr_i64 _v1686, bkr_i64 _v355) {
    bkr_i64 _v1217 = _v316;
    bkr_i64 _v1193 = 0;
    while ((_v1193 < vec_len(_v425))) {
        if ((vec_get(_v425, _v1193) == _v355)) {
            _v1217 = vec_get(_v1686, _v1193);
        }
        _v1193 = (_v1193 + 1);
    }
    return _v1217;
}

bkr_i64 _v1687(bkr_i64 _v1273, bkr_i64 _v355) {
    return _v1688(_v1611(_v1273), _v355);
}

bkr_i64 _v1688(_v1594 _v1613, bkr_i64 _v355) {
    bkr_i64 _v1689 = _v1685(_v1627(_v1613), _v1629(_v1613), _v355);
    if ((_v1689 != _v316)) {
        return _v1689;
    }
    return _v1685(_v1635(_v1613), _v1637(_v1613), _v355);
}

bkr_i64 _v1690(bkr_i64 _v1273, bkr_i64 _v355) {
    return _v1691(_v1611(_v1273), _v355);
}

bkr_i64 _v1691(_v1594 _v1613, bkr_i64 _v355) {
    return _v1685(_v1631(_v1613), _v1633(_v1613), _v355);
}

bkr_bool _v1692(_v1594 _v1273, bkr_i64 _v355) {
    bkr_i64 _v425 = _v1624(_v1273);
    return _v1693(_v1273, _v1694(_v425, _v355));
}

bkr_bool _v1693(_v1594 _v1273, bkr_str _v1695) {
    bkr_i64 _v1614 = _v1615(_v1273);
    if ((_v1614 == 0)) {
        return BKR_FALSE;
    }
    _v341 _v1593 = _v507(_v1614);
    bkr_i64 _v425 = _v1624(_v1273);
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if ((_v569(_v563) == _v259)) {
            if (bkr_str_eq(_v1694(_v425, _v1189(_v563)), _v1695)) {
                bkr_bool _bkr_ret_16 = BKR_TRUE;
                return _bkr_ret_16;
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return BKR_FALSE;
}

bkr_i64 _v1696(_v1594 _v1273, bkr_str _v1695, bkr_str _v1697) {
    bkr_i64 _v1614 = _v1615(_v1273);
    if ((_v1614 == 0)) {
        return (-1);
    }
    _v341 _v1593 = _v507(_v1614);
    bkr_i64 _v425 = _v1624(_v1273);
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if ((_v569(_v563) == _v259)) {
            if (bkr_str_eq(_v1694(_v425, _v1189(_v563)), _v1695)) {
                _v435 _v1187 = _v1190(_v563);
                bkr_i64 _v1698 = 0;
                while ((_v1698 < _v916(_v1187))) {
                    if (bkr_str_eq(_v1694(_v425, _v918(_v1187, _v1698)), _v1697)) {
                        bkr_i64 _bkr_ret_17 = _v1698;
                        return _bkr_ret_17;
                    }
                    _v1698 = (_v1698 + 1);
                }
                bkr_i64 _bkr_ret_18 = (-1);
                return _bkr_ret_18;
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return (-1);
}

bkr_i64 _v1699(_v1594 _v1273, bkr_str _v1695, bkr_str _v1697, bkr_i64 _v1700) {
    bkr_i64 _v1614 = _v1615(_v1273);
    if ((_v1614 == 0)) {
        return _v316;
    }
    _v341 _v1593 = _v507(_v1614);
    bkr_i64 _v425 = _v1624(_v1273);
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if ((_v569(_v563) == _v259)) {
            if (bkr_str_eq(_v1694(_v425, _v1189(_v563)), _v1695)) {
                _v435 _v1187 = _v1190(_v563);
                _v435 _v1188 = _v1191(_v563);
                bkr_i64 _v1698 = 0;
                while ((_v1698 < _v916(_v1187))) {
                    if (bkr_str_eq(_v1694(_v425, _v918(_v1187, _v1698)), _v1697)) {
                        if ((_v1698 < _v916(_v1188))) {
                            bkr_i64 _v344 = _v918(_v1188, _v1698);
                            if (_v526(_v344)) {
                                _v435 _v1183 = _v611(_v344);
                                if (((_v1700 >= 0) && (_v1700 < _v916(_v1183)))) {
                                    bkr_i64 _v1701 = _v918(_v1183, _v1700);
                                    if (_v526(_v1701)) {
                                        bkr_i64 _bkr_ret_19 = _v530(_v517(_v1701));
                                        return _bkr_ret_19;
                                    }
                                }
                            }
                        }
                        bkr_i64 _bkr_ret_20 = _v316;
                        return _bkr_ret_20;
                    }
                    _v1698 = (_v1698 + 1);
                }
                bkr_i64 _bkr_ret_21 = _v316;
                return _bkr_ret_21;
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return _v316;
}

bkr_bool _v1702(_v1594 _v1273, bkr_str _v1695) {
    bkr_i64 _v1614 = _v1615(_v1273);
    if ((_v1614 == 0)) {
        return BKR_FALSE;
    }
    _v341 _v1593 = _v507(_v1614);
    bkr_i64 _v425 = _v1624(_v1273);
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if ((_v569(_v563) == _v259)) {
            if (bkr_str_eq(_v1694(_v425, _v1189(_v563)), _v1695)) {
                _v435 _v1188 = _v1191(_v563);
                bkr_i64 _v1698 = 0;
                while ((_v1698 < _v916(_v1188))) {
                    bkr_i64 _v344 = _v918(_v1188, _v1698);
                    if (_v526(_v344)) {
                        _v435 _v1183 = _v611(_v344);
                        bkr_i64 _v574 = 0;
                        while ((_v574 < _v916(_v1183))) {
                            bkr_i64 _v1701 = _v918(_v1183, _v574);
                            if (_v526(_v1701)) {
                                if ((_v530(_v517(_v1701)) == _v306)) {
                                    bkr_bool _bkr_ret_22 = BKR_TRUE;
                                    return _bkr_ret_22;
                                }
                            }
                            _v574 = (_v574 + 1);
                        }
                    }
                    _v1698 = (_v1698 + 1);
                }
                bkr_bool _bkr_ret_23 = BKR_FALSE;
                return _bkr_ret_23;
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return BKR_FALSE;
}

bkr_str _v1703(bkr_i64 _v319) {
    if ((_v319 == _v302)) {
        return "bkr_i32";
    }
    if ((_v319 == _v303)) {
        return "bkr_i64";
    }
    if ((_v319 == _v304)) {
        return "bkr_f64";
    }
    if ((_v319 == _v305)) {
        return "bkr_bool";
    }
    if ((_v319 == _v306)) {
        return "bkr_str";
    }
    if (((_v319 == _v307) || (_v319 == _v314))) {
        return "void";
    }
    if ((((((_v319 == _v310) || (_v319 == _v311)) || (_v319 == _v312)) || (_v319 == _v313)) || (_v319 == _v315))) {
        return "bkr_i64";
    }
    return "bkr_i64";
}

bkr_str _v1704(bkr_i64 _v1273, bkr_i64 _v516) {
    if (_v524(_v516)) {
        return "bkr_i64";
    }
    return _v1705(_v1611(_v1273), _v517(_v516));
}

bkr_str _v1705(_v1594 _v1273, _v346 _v521) {
    bkr_i64 _v319 = _v530(_v521);
    if ((_v319 == _v308)) {
        bkr_i64 _v954 = _v533(_v521);
        return bkr_str_concat(_v1703(_v954), "*");
    }
    if ((_v319 == _v309)) {
        bkr_i64 _v1538 = _v532(_v521);
        if ((_v1538 >= 0)) {
            if (_v1692(_v1273, _v1538)) {
                return "bkr_i64";
            }
            return _v1706(_v1273, _v1538);
        }
    }
    return _v1703(_v319);
}

bkr_str _v1707(bkr_i64 _v349) {
    if ((_v349 == _v161)) {
        return " + ";
    }
    if ((_v349 == _v162)) {
        return " - ";
    }
    if ((_v349 == _v163)) {
        return " * ";
    }
    if ((_v349 == _v164)) {
        return " / ";
    }
    if ((_v349 == _v165)) {
        return " % ";
    }
    if ((_v349 == _v166)) {
        return " == ";
    }
    if ((_v349 == _v167)) {
        return " != ";
    }
    if ((_v349 == _v168)) {
        return " < ";
    }
    if ((_v349 == _v169)) {
        return " > ";
    }
    if ((_v349 == _v170)) {
        return " <= ";
    }
    if ((_v349 == _v171)) {
        return " >= ";
    }
    if ((_v349 == _v172)) {
        return " && ";
    }
    if ((_v349 == _v173)) {
        return " || ";
    }
    if ((_v349 == _v175)) {
        return " & ";
    }
    if ((_v349 == _v176)) {
        return " | ";
    }
    if ((_v349 == _v177)) {
        return " ^ ";
    }
    if ((_v349 == _v178)) {
        return " << ";
    }
    if ((_v349 == _v179)) {
        return " >> ";
    }
    return " ? ";
}

bkr_str _v1694(bkr_i64 _v425, bkr_i64 _v1036) {
    if (((_v1036 >= 0) && (_v1036 < vec_len(_v425)))) {
        return vec_get(_v425, _v1036);
    }
    return "";
}

bkr_str _v1708(bkr_str _v1709) {
    if (bkr_str_eq(_v1709, "len")) {
        return "bkr_len";
    }
    if (bkr_str_eq(_v1709, "strlen")) {
        return "bkr_len";
    }
    if (bkr_str_eq(_v1709, "print")) {
        return "bkr_print";
    }
    if (bkr_str_eq(_v1709, "println")) {
        return "bkr_println";
    }
    if (bkr_str_eq(_v1709, "log")) {
        return "bkr_log";
    }
    if (bkr_str_eq(_v1709, "read_file")) {
        return "read_file";
    }
    if (bkr_str_eq(_v1709, "write_file")) {
        return "write_file";
    }
    if (bkr_str_eq(_v1709, "file_exists")) {
        return "file_exists";
    }
    if (bkr_str_eq(_v1709, "file_set_executable")) {
        return "file_set_executable";
    }
    if (bkr_str_eq(_v1709, "vec_new")) {
        return "vec_new";
    }
    if (bkr_str_eq(_v1709, "vec_push")) {
        return "vec_push";
    }
    if (bkr_str_eq(_v1709, "vec_get")) {
        return "vec_get";
    }
    if (bkr_str_eq(_v1709, "vec_set")) {
        return "vec_set";
    }
    if (bkr_str_eq(_v1709, "vec_len")) {
        return "vec_len";
    }
    if (bkr_str_eq(_v1709, "vec_pop")) {
        return "vec_pop";
    }
    if (bkr_str_eq(_v1709, "vec_clear")) {
        return "vec_clear";
    }
    if (bkr_str_eq(_v1709, "vec_contains")) {
        return "vec_contains";
    }
    if (bkr_str_eq(_v1709, "vec_is_empty")) {
        return "vec_is_empty";
    }
    if (bkr_str_eq(_v1709, "vec_clone")) {
        return "vec_clone";
    }
    if (bkr_str_eq(_v1709, "vec_reverse")) {
        return "vec_reverse";
    }
    if (bkr_str_eq(_v1709, "hashmap_is_empty")) {
        return "hashmap_is_empty";
    }
    if (bkr_str_eq(_v1709, "hashmap_values")) {
        return "hashmap_values";
    }
    if (bkr_str_eq(_v1709, "vec_map")) {
        return "vec_map";
    }
    if (bkr_str_eq(_v1709, "vec_filter")) {
        return "vec_filter";
    }
    if (bkr_str_eq(_v1709, "vec_fold")) {
        return "vec_fold";
    }
    if (bkr_str_eq(_v1709, "vec_find")) {
        return "vec_find";
    }
    if (bkr_str_eq(_v1709, "hashmap_new")) {
        return "hashmap_new";
    }
    if (bkr_str_eq(_v1709, "hashmap_insert")) {
        return "hashmap_insert";
    }
    if (bkr_str_eq(_v1709, "hashmap_get")) {
        return "hashmap_get";
    }
    if (bkr_str_eq(_v1709, "hashmap_contains")) {
        return "hashmap_contains";
    }
    if (bkr_str_eq(_v1709, "hashmap_remove")) {
        return "hashmap_remove";
    }
    if (bkr_str_eq(_v1709, "hashmap_keys")) {
        return "hashmap_keys";
    }
    if (bkr_str_eq(_v1709, "hashmap_len")) {
        return "hashmap_len";
    }
    if (bkr_str_eq(_v1709, "hashmap_clear")) {
        return "hashmap_clear";
    }
    if (bkr_str_eq(_v1709, "char_at")) {
        return "char_at";
    }
    if (bkr_str_eq(_v1709, "char_code")) {
        return "char_code";
    }
    if (bkr_str_eq(_v1709, "char_code_at")) {
        return "char_code_at";
    }
    if (bkr_str_eq(_v1709, "substring")) {
        return "substring";
    }
    if (bkr_str_eq(_v1709, "contains")) {
        return "contains";
    }
    if (bkr_str_eq(_v1709, "starts_with")) {
        return "starts_with";
    }
    if (bkr_str_eq(_v1709, "ends_with")) {
        return "ends_with";
    }
    if (bkr_str_eq(_v1709, "trim")) {
        return "trim";
    }
    if (bkr_str_eq(_v1709, "parse_int")) {
        return "parse_int";
    }
    if (bkr_str_eq(_v1709, "int_to_string")) {
        return "int_to_string";
    }
    if (bkr_str_eq(_v1709, "from_char_code")) {
        return "from_char_code";
    }
    if (bkr_str_eq(_v1709, "join_lines")) {
        return "join_lines";
    }
    if (bkr_str_eq(_v1709, "args_count")) {
        return "bkr_args_count";
    }
    if (bkr_str_eq(_v1709, "arg_at")) {
        return "bkr_arg_at";
    }
    if (bkr_str_eq(_v1709, "str_index_of")) {
        return "str_index_of";
    }
    if (bkr_str_eq(_v1709, "str_replace")) {
        return "str_replace";
    }
    if (bkr_str_eq(_v1709, "str_split")) {
        return "str_split";
    }
    if (bkr_str_eq(_v1709, "str_to_upper")) {
        return "str_to_upper";
    }
    if (bkr_str_eq(_v1709, "str_to_lower")) {
        return "str_to_lower";
    }
    if (bkr_str_eq(_v1709, "str_repeat")) {
        return "str_repeat";
    }
    if (bkr_str_eq(_v1709, "path_join")) {
        return "path_join";
    }
    if (bkr_str_eq(_v1709, "path_dir")) {
        return "path_dir";
    }
    if (bkr_str_eq(_v1709, "path_base")) {
        return "path_base";
    }
    if (bkr_str_eq(_v1709, "path_ext")) {
        return "path_ext";
    }
    if (bkr_str_eq(_v1709, "path_is_abs")) {
        return "path_is_abs";
    }
    if (bkr_str_eq(_v1709, "env_var")) {
        return "env_var";
    }
    if (bkr_str_eq(_v1709, "env_get")) {
        return "env_get";
    }
    if (bkr_str_eq(_v1709, "env_set")) {
        return "env_set";
    }
    if (bkr_str_eq(_v1709, "env_has")) {
        return "env_has";
    }
    if (bkr_str_eq(_v1709, "time_now_ms")) {
        return "time_now_ms";
    }
    if (bkr_str_eq(_v1709, "time_now_unix")) {
        return "time_now_unix";
    }
    if (bkr_str_eq(_v1709, "runtime_version_major")) {
        return "runtime_version_major";
    }
    if (bkr_str_eq(_v1709, "runtime_version_minor")) {
        return "runtime_version_minor";
    }
    if (bkr_str_eq(_v1709, "runtime_version_patch")) {
        return "runtime_version_patch";
    }
    if (bkr_str_eq(_v1709, "runtime_version_str")) {
        return "runtime_version_str";
    }
    if (bkr_str_eq(_v1709, "bytes_new")) {
        return "bytes_new";
    }
    if (bkr_str_eq(_v1709, "bytes_len")) {
        return "bytes_len";
    }
    if (bkr_str_eq(_v1709, "bytes_capacity")) {
        return "bytes_capacity";
    }
    if (bkr_str_eq(_v1709, "bytes_get")) {
        return "bytes_get";
    }
    if (bkr_str_eq(_v1709, "bytes_set")) {
        return "bytes_set";
    }
    if (bkr_str_eq(_v1709, "bytes_push")) {
        return "bytes_push";
    }
    if (bkr_str_eq(_v1709, "bytes_from_str")) {
        return "bytes_from_str";
    }
    if (bkr_str_eq(_v1709, "bytes_to_str")) {
        return "bytes_to_str";
    }
    if (bkr_str_eq(_v1709, "slice_new")) {
        return "slice_new";
    }
    if (bkr_str_eq(_v1709, "slice_len")) {
        return "slice_len";
    }
    if (bkr_str_eq(_v1709, "slice_get")) {
        return "slice_get";
    }
    if (bkr_str_eq(_v1709, "slice_sub")) {
        return "slice_sub";
    }
    if (bkr_str_eq(_v1709, "slice_to_vec")) {
        return "slice_to_vec";
    }
    if (bkr_str_eq(_v1709, "slice_contains")) {
        return "slice_contains";
    }
    if (bkr_str_eq(_v1709, "vec_as_slice")) {
        return "vec_as_slice";
    }
    if (bkr_str_eq(_v1709, "vec_slice")) {
        return "vec_slice";
    }
    if (bkr_str_eq(_v1709, "bytes_as_slice")) {
        return "bytes_as_slice";
    }
    if (bkr_str_eq(_v1709, "bytes_slice")) {
        return "bytes_slice";
    }
    if (bkr_str_eq(_v1709, "path_exists")) {
        return "path_exists";
    }
    if (bkr_str_eq(_v1709, "path_is_file")) {
        return "path_is_file";
    }
    if (bkr_str_eq(_v1709, "path_is_dir")) {
        return "path_is_dir";
    }
    if (bkr_str_eq(_v1709, "file_read")) {
        return "file_read";
    }
    if (bkr_str_eq(_v1709, "file_write")) {
        return "file_write";
    }
    if (bkr_str_eq(_v1709, "file_size")) {
        return "file_size";
    }
    if (bkr_str_eq(_v1709, "file_remove")) {
        return "file_remove";
    }
    if (bkr_str_eq(_v1709, "file_read_bytes")) {
        return "file_read_bytes";
    }
    if (bkr_str_eq(_v1709, "file_write_bytes")) {
        return "file_write_bytes";
    }
    if (bkr_str_eq(_v1709, "dir_create")) {
        return "dir_create";
    }
    if (bkr_str_eq(_v1709, "dir_remove")) {
        return "dir_remove";
    }
    if (bkr_str_eq(_v1709, "process_run")) {
        return "process_run";
    }
    if (bkr_str_eq(_v1709, "process_run_status")) {
        return "process_run_status";
    }
    if (bkr_str_eq(_v1709, "process_exit")) {
        return "process_exit";
    }
    if (bkr_str_eq(_v1709, "process_pid")) {
        return "process_pid";
    }
    if (bkr_str_eq(_v1709, "process_is_sandboxed")) {
        return "process_is_sandboxed";
    }
    return "";
}

bkr_str _v1710(bkr_i64 _v425, bkr_i64 _v1036) {
    bkr_str _v1709 = _v1694(_v425, _v1036);
    bkr_str _v1711 = _v1708(_v1709);
    if ((!bkr_str_eq(_v1711, ""))) {
        return _v1711;
    }
    if (starts_with(_v1709, "bkr_")) {
        return _v1709;
    }
    return bkr_str_concat("_v", int_to_string(_v1036));
}

bkr_str _v1713(bkr_i64 _v1273, bkr_i64 _v1036) {
    return _v1706(_v1611(_v1273), _v1036);
}

bkr_str _v1706(_v1594 _v1273, bkr_i64 _v1036) {
    return _v1710(_v1624(_v1273), _v1036);
}

bkr_i64 _v1714(bkr_i64 _v516) {
    return _v1715(_v517(_v516));
}

bkr_i64 _v1715(_v346 _v521) {
    return _v530(_v521);
}

bkr_i64 _v1716(bkr_i64 _v516) {
    return _v1717(_v517(_v516));
}

bkr_i64 _v1717(_v346 _v521) {
    return _v533(_v521);
}

bkr_i64 _v1718(bkr_i64 _v516) {
    return _v1719(_v517(_v516));
}

bkr_i64 _v1719(_v346 _v521) {
    return _v534(_v521);
}

bkr_i64 _v1720(bkr_str _v1709) {
    if (bkr_str_eq(_v1709, "len")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "strlen")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "vec_new")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "vec_push")) {
        return _v305;
    }
    if (bkr_str_eq(_v1709, "vec_get")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "vec_set")) {
        return _v305;
    }
    if (bkr_str_eq(_v1709, "vec_len")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "vec_pop")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "vec_clear")) {
        return _v307;
    }
    if (bkr_str_eq(_v1709, "hashmap_new")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "hashmap_insert")) {
        return _v305;
    }
    if (bkr_str_eq(_v1709, "hashmap_get")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "hashmap_contains")) {
        return _v305;
    }
    if (bkr_str_eq(_v1709, "hashmap_remove")) {
        return _v305;
    }
    if (bkr_str_eq(_v1709, "hashmap_keys")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "hashmap_len")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "hashmap_clear")) {
        return _v302;
    }
    if (bkr_str_eq(_v1709, "char_code")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "char_code_at")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "parse_int")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "char_at")) {
        return _v306;
    }
    if (bkr_str_eq(_v1709, "substring")) {
        return _v306;
    }
    if (bkr_str_eq(_v1709, "contains")) {
        return _v305;
    }
    if (bkr_str_eq(_v1709, "starts_with")) {
        return _v305;
    }
    if (bkr_str_eq(_v1709, "ends_with")) {
        return _v305;
    }
    if (bkr_str_eq(_v1709, "trim")) {
        return _v306;
    }
    if (bkr_str_eq(_v1709, "int_to_string")) {
        return _v306;
    }
    if (bkr_str_eq(_v1709, "from_char_code")) {
        return _v306;
    }
    if (bkr_str_eq(_v1709, "join_lines")) {
        return _v306;
    }
    if (bkr_str_eq(_v1709, "read_file")) {
        return _v306;
    }
    if (bkr_str_eq(_v1709, "write_file")) {
        return _v305;
    }
    if (bkr_str_eq(_v1709, "file_exists")) {
        return _v305;
    }
    if (bkr_str_eq(_v1709, "file_set_executable")) {
        return _v305;
    }
    if (bkr_str_eq(_v1709, "result_ok")) {
        return _v313;
    }
    if (bkr_str_eq(_v1709, "result_err")) {
        return _v313;
    }
    if (bkr_str_eq(_v1709, "result_is_ok")) {
        return _v305;
    }
    if (bkr_str_eq(_v1709, "result_is_err")) {
        return _v305;
    }
    if (bkr_str_eq(_v1709, "result_unwrap")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "result_unwrap_err")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "result_tag")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "result_value")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "hashmap_get_opt")) {
        return _v312;
    }
    if (bkr_str_eq(_v1709, "vec_get_opt")) {
        return _v312;
    }
    if (bkr_str_eq(_v1709, "vec_pop_opt")) {
        return _v312;
    }
    if (bkr_str_eq(_v1709, "vec_contains")) {
        return _v305;
    }
    if (bkr_str_eq(_v1709, "vec_is_empty")) {
        return _v305;
    }
    if (bkr_str_eq(_v1709, "vec_clone")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "vec_reverse")) {
        return _v305;
    }
    if (bkr_str_eq(_v1709, "hashmap_is_empty")) {
        return _v305;
    }
    if (bkr_str_eq(_v1709, "hashmap_values")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "vec_map")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "vec_filter")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "vec_fold")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "vec_find")) {
        return _v312;
    }
    if (bkr_str_eq(_v1709, "read_file_result")) {
        return _v313;
    }
    if (bkr_str_eq(_v1709, "write_file_result")) {
        return _v313;
    }
    if (bkr_str_eq(_v1709, "parse_int_result")) {
        return _v313;
    }
    if (bkr_str_eq(_v1709, "bkr_tuple2")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "bkr_tuple3")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "bkr_tuple_get")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "args_count")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "arg_at")) {
        return _v306;
    }
    if (bkr_str_eq(_v1709, "str_index_of")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "str_replace")) {
        return _v306;
    }
    if (bkr_str_eq(_v1709, "str_split")) {
        return _v310;
    }
    if (bkr_str_eq(_v1709, "str_to_upper")) {
        return _v306;
    }
    if (bkr_str_eq(_v1709, "str_to_lower")) {
        return _v306;
    }
    if (bkr_str_eq(_v1709, "str_repeat")) {
        return _v306;
    }
    if (bkr_str_eq(_v1709, "path_join")) {
        return _v306;
    }
    if (bkr_str_eq(_v1709, "path_dir")) {
        return _v306;
    }
    if (bkr_str_eq(_v1709, "path_base")) {
        return _v306;
    }
    if (bkr_str_eq(_v1709, "path_ext")) {
        return _v306;
    }
    if (bkr_str_eq(_v1709, "path_is_abs")) {
        return _v305;
    }
    if (bkr_str_eq(_v1709, "env_var")) {
        return _v313;
    }
    if (bkr_str_eq(_v1709, "env_get")) {
        return _v312;
    }
    if (bkr_str_eq(_v1709, "env_set")) {
        return _v305;
    }
    if (bkr_str_eq(_v1709, "env_has")) {
        return _v305;
    }
    if (bkr_str_eq(_v1709, "time_now_ms")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "time_now_unix")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "runtime_version_major")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "runtime_version_minor")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "runtime_version_patch")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "runtime_version_str")) {
        return _v306;
    }
    if (bkr_str_eq(_v1709, "bytes_new")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "bytes_len")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "bytes_capacity")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "bytes_get")) {
        return _v302;
    }
    if (bkr_str_eq(_v1709, "bytes_set")) {
        return _v305;
    }
    if (bkr_str_eq(_v1709, "bytes_push")) {
        return _v305;
    }
    if (bkr_str_eq(_v1709, "bytes_from_str")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "bytes_to_str")) {
        return _v306;
    }
    if (bkr_str_eq(_v1709, "slice_new")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "slice_len")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "slice_get")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "slice_sub")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "slice_to_vec")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "slice_contains")) {
        return _v305;
    }
    if (bkr_str_eq(_v1709, "vec_as_slice")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "vec_slice")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "bytes_as_slice")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "bytes_slice")) {
        return _v303;
    }
    if (bkr_str_eq(_v1709, "path_exists")) {
        return _v305;
    }
    if (bkr_str_eq(_v1709, "path_is_file")) {
        return _v305;
    }
    if (bkr_str_eq(_v1709, "path_is_dir")) {
        return _v305;
    }
    if (bkr_str_eq(_v1709, "file_read")) {
        return _v313;
    }
    if (bkr_str_eq(_v1709, "file_write")) {
        return _v313;
    }
    if (bkr_str_eq(_v1709, "file_size")) {
        return _v313;
    }
    if (bkr_str_eq(_v1709, "file_remove")) {
        return _v313;
    }
    if (bkr_str_eq(_v1709, "file_read_bytes")) {
        return _v313;
    }
    if (bkr_str_eq(_v1709, "file_write_bytes")) {
        return _v313;
    }
    if (bkr_str_eq(_v1709, "dir_create")) {
        return _v313;
    }
    if (bkr_str_eq(_v1709, "dir_remove")) {
        return _v313;
    }
    if (bkr_str_eq(_v1709, "process_run")) {
        return _v313;
    }
    if (bkr_str_eq(_v1709, "process_run_status")) {
        return _v313;
    }
    if (bkr_str_eq(_v1709, "process_exit")) {
        return _v316;
    }
    if (bkr_str_eq(_v1709, "process_pid")) {
        return _v302;
    }
    if (bkr_str_eq(_v1709, "process_is_sandboxed")) {
        return _v305;
    }
    return _v316;
}

bkr_i64 _v1721(bkr_i64 _v1273, bkr_i64 _v368) {
    return _v1722(_v1611(_v1273), _v539(_v368));
}

bkr_i64 _v1723(bkr_i64 _v1273, bkr_i64 _v1724) {
    return _v1725(_v1611(_v1273), _v1724);
}

bkr_i64 _v1725(_v1594 _v1273, bkr_i64 _v1724) {
    if (_v524(_v1724)) {
        return _v316;
    }
    return _v1722(_v1273, _v538(_v1724));
}

_v346 _v1726(_v1594 _v1273, bkr_i64 _v1538, bkr_i64 _v1727) {
    bkr_i64 _v1614 = _v1615(_v1273);
    if (_v524(_v1614)) {
        return _v517(0);
    }
    _v341 _v1593 = _v507(_v1614);
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if (((_v569(_v563) == _v254) && (_v887(_v563) == _v1538))) {
            _v434 _v1183 = _v890(_v563);
            bkr_i64 _v1698 = 0;
            while ((_v1698 < _v907(_v1183))) {
                _v341 _v1466 = _v913(_v1183, _v1698);
                if ((_v892(_v1466) == _v1727)) {
                    _v346 _bkr_ret_24 = _v517(_v895(_v1466));
                    return _bkr_ret_24;
                }
                _v1698 = (_v1698 + 1);
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return _v517(0);
}

bkr_i64 _v1728(_v1594 _v1273, bkr_i64 _v1538, bkr_i64 _v1700) {
    bkr_i64 _v1614 = _v1615(_v1273);
    if (_v524(_v1614)) {
        return (-1);
    }
    _v341 _v1593 = _v507(_v1614);
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if (((_v569(_v563) == _v254) && (_v887(_v563) == _v1538))) {
            _v434 _v1183 = _v890(_v563);
            if (((_v1700 >= 0) && (_v1700 < _v907(_v1183)))) {
                _v341 _v1466 = _v913(_v1183, _v1700);
                bkr_i64 _bkr_ret_25 = _v892(_v1466);
                return _bkr_ret_25;
            }
            bkr_i64 _bkr_ret_26 = (-1);
            return _bkr_ret_26;
        }
        _v1193 = (_v1193 + 1);
    }
    return (-1);
}

bkr_bool _v1729(_v1594 _v1273, bkr_i64 _v1538) {
    bkr_i64 _v1614 = _v1615(_v1273);
    if (_v524(_v1614)) {
        return BKR_FALSE;
    }
    _v341 _v1593 = _v507(_v1614);
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if (((_v569(_v563) == _v254) && (_v887(_v563) == _v1538))) {
            bkr_bool _bkr_ret_27 = BKR_TRUE;
            return _bkr_ret_27;
        }
        _v1193 = (_v1193 + 1);
    }
    return BKR_FALSE;
}

bkr_bool _v1730(_v1594 _v1273, bkr_i64 _v1538) {
    bkr_i64 _v1731 = _v1625(_v1273, "0");
    _v346 _v1732 = _v1726(_v1273, _v1538, _v1731);
    return _v525(_v1732);
}

bkr_str _v1733(_v1594 _v1273, bkr_i64 _v1538, bkr_str _v1734) {
    bkr_i64 _v1735 = _v1625(_v1273, _v1734);
    _v346 _v1736 = _v1726(_v1273, _v1538, _v1735);
    if (_v525(_v1736)) {
        return _v1705(_v1273, _v1736);
    }
    return "bkr_i64";
}

_v346 _v1737(_v1594 _v1273, bkr_i64 _v1592) {
    bkr_i64 _v1614 = _v1615(_v1273);
    if (_v524(_v1614)) {
        return _v517(0);
    }
    _v341 _v1593 = _v507(_v1614);
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if (((_v569(_v563) == _v224) && (_v869(_v563) == _v1592))) {
            bkr_i64 _v1738 = _v875(_v563);
            if (_v526(_v1738)) {
                _v346 _bkr_ret_28 = _v517(_v1738);
                return _bkr_ret_28;
            }
            _v346 _bkr_ret_29 = _v517(0);
            return _bkr_ret_29;
        }
        _v1193 = (_v1193 + 1);
    }
    return _v517(0);
}

bkr_i64 _v1722(_v1594 _v1273, _v426 _v542) {
    bkr_i64 _v1739 = _v545(_v542);
    if ((_v1739 == _v246)) {
        return _v303;
    }
    if ((_v1739 == _v251)) {
        return _v304;
    }
    if ((_v1739 == _v247)) {
        return _v305;
    }
    if ((_v1739 == _v248)) {
        return _v306;
    }
    if ((_v1739 == _v227)) {
        _v429 _v583 = _v579(_v541(_v542));
        bkr_i64 _v399 = _v590(_v583);
        if ((_v399 > 0)) {
            _v427 _v1740 = _v1132(_v583, (_v399 - 1));
            if ((_v556(_v1740) == _v232)) {
                return _v1722(_v1273, _v538(_v861(_v1740)));
            }
        }
        return _v307;
    }
    if ((_v1739 == _v252)) {
        return _v308;
    }
    if ((_v1739 == _v257)) {
        return _v309;
    }
    if ((_v1739 == _v245)) {
        bkr_i64 _v425 = _v1624(_v1273);
        bkr_i64 _v355 = _v663(_v542);
        bkr_str _v1709 = _v1694(_v425, _v355);
        if (bkr_str_eq(_v1709, "None")) {
            return _v312;
        }
        return _v1688(_v1273, _v355);
    }
    if ((_v1739 == _v239)) {
        return _v308;
    }
    if ((_v1739 == _v253)) {
        _v426 _v1038 = _v538(_v712(_v542));
        if ((_v545(_v1038) == _v245)) {
            return _v1684(_v1273, _v663(_v1038));
        }
        if ((_v545(_v1038) == _v256)) {
            _v426 _v1741 = _v538(_v720(_v1038));
            if ((_v545(_v1741) == _v245)) {
                bkr_i64 _v1538 = _v1665(_v1273, _v663(_v1741));
                if ((_v1538 >= 0)) {
                    _v346 _v1177 = _v1726(_v1273, _v1538, _v723(_v1038));
                    if ((_v525(_v1177) && (_v530(_v1177) == _v308))) {
                        return _v533(_v1177);
                    }
                }
            }
        }
        return _v316;
    }
    if ((_v1739 == _v256)) {
        _v426 _v1038 = _v538(_v720(_v542));
        if ((_v545(_v1038) == _v245)) {
            if (_v1692(_v1273, _v663(_v1038))) {
                return _v303;
            }
        }
        bkr_i64 _v1742 = _v1743(_v1273, _v1038);
        if ((_v1742 >= 0)) {
            _v346 _v1177 = _v1726(_v1273, _v1742, _v723(_v542));
            if (_v525(_v1177)) {
                return _v1744(_v1273, _v1177);
            }
        }
        return _v316;
    }
    if ((_v1739 == _v242)) {
        bkr_i64 _v349 = _v672(_v542);
        _v426 _v1051 = _v538(_v675(_v542));
        _v426 _v1052 = _v538(_v678(_v542));
        if (((_v349 == _v176) && (_v545(_v1052) == _v256))) {
            _v426 _v1745 = _v538(_v720(_v1052));
            if ((_v545(_v1745) == _v245)) {
                bkr_i64 _v425 = _v1624(_v1273);
                bkr_str _v1695 = _v1694(_v425, _v663(_v1745));
                bkr_str _v1697 = _v1694(_v425, _v723(_v1052));
                bkr_i64 _v1746 = _v1696(_v1273, _v1695, _v1697);
                if ((_v1746 >= 0)) {
                    return _v303;
                }
            }
        }
        bkr_i64 _v1747 = _v1722(_v1273, _v1051);
        bkr_i64 _v1748 = _v1722(_v1273, _v1052);
        if (((_v349 == _v161) && ((_v1747 == _v306) || (_v1748 == _v306)))) {
            return _v306;
        }
        if (((((((((_v349 == _v166) || (_v349 == _v167)) || (_v349 == _v168)) || (_v349 == _v169)) || (_v349 == _v170)) || (_v349 == _v171)) || (_v349 == _v172)) || (_v349 == _v173))) {
            return _v305;
        }
        return _v1747;
    }
    if ((_v1739 == _v250)) {
        bkr_i64 _v1749 = _v1722(_v1273, _v538(_v737(_v542)));
        if ((_v1749 != _v314)) {
            return _v1749;
        }
        return _v1722(_v1273, _v538(_v740(_v542)));
    }
    if ((_v1739 == _v240)) {
        _v426 _v1750 = _v538(_v778(_v542));
        bkr_i64 _v1401 = _v1722(_v1273, _v1750);
        if (((_v1401 == _v313) || (_v1401 == _v312))) {
            if ((_v545(_v1750) == _v244)) {
                _v346 _v1751 = _v1737(_v1273, _v689(_v1750));
                if (_v525(_v1751)) {
                    bkr_i64 _v1752 = _v535(_v1751);
                    if (((_v1752 > 0) && (_v1752 != _v316))) {
                        return _v1752;
                    }
                }
            }
            return _v303;
        }
        return _v1401;
    }
    if ((_v1739 == _v241)) {
        _v346 _v1469 = _v517(_v783(_v542));
        return _v530(_v1469);
    }
    if ((_v1739 == _v243)) {
        bkr_i64 _v349 = _v682(_v542);
        if ((_v349 == _v174)) {
            return _v305;
        }
        return _v1722(_v1273, _v538(_v685(_v542)));
    }
    if ((_v1739 == _v258)) {
        _v434 _v976 = _v749(_v542);
        if ((_v907(_v976) > 0)) {
            _v341 _v1148 = _v913(_v976, 0);
            if ((_v510(_v1148) == _v227)) {
                _v429 _v583 = _v581(_v1148);
                if ((_v590(_v583) <= 0)) {
                    return _v316;
                }
                _v427 _v1740 = _v1132(_v583, (_v590(_v583) - 1));
                if ((_v556(_v1740) == _v232)) {
                    return _v1722(_v1273, _v538(_v861(_v1740)));
                }
                return _v316;
            }
            return _v1722(_v1273, _v540(_v1148));
        }
        return _v316;
    }
    if ((_v1739 == _v261)) {
        _v426 _v1022 = _v695(_v542);
        bkr_i64 _v1538 = (-1);
        if ((_v545(_v1022) == _v245)) {
            _v1538 = _v1665(_v1273, _v663(_v1022));
        }
        if ((_v1538 >= 0)) {
            bkr_i64 _v425 = _v1624(_v1273);
            bkr_str _v1753 = _v1694(_v425, _v1538);
            bkr_str _v1754 = _v1694(_v425, _v697(_v542));
            bkr_str _v1459 = bkr_str_concat(bkr_str_concat(_v1753, "::"), _v1754);
            bkr_i64 _v1755 = _v1625(_v1273, _v1459);
            bkr_i64 _v1756 = _v1691(_v1273, _v1755);
            if ((_v1756 != _v316)) {
                return _v1756;
            }
            _v346 _v1751 = _v1737(_v1273, _v1755);
            if (_v525(_v1751)) {
                return _v530(_v1751);
            }
        }
        return _v316;
    }
    if ((_v1739 == _v244)) {
        bkr_i64 _v355 = _v689(_v542);
        if (_v1729(_v1273, _v355)) {
            return _v309;
        }
        bkr_i64 _v1757 = _v1688(_v1273, _v355);
        if ((_v1757 == _v315)) {
            return _v303;
        }
        bkr_i64 _v425 = _v1624(_v1273);
        bkr_str _v1709 = _v1694(_v425, _v355);
        if (bkr_str_eq(_v1709, "panic")) {
            return _v314;
        }
        if (bkr_str_eq(_v1709, "Some")) {
            return _v312;
        }
        if ((bkr_str_eq(_v1709, "Ok") || bkr_str_eq(_v1709, "Err"))) {
            return _v313;
        }
        if (((bkr_str_eq(_v1709, "vec_get") || bkr_str_eq(_v1709, "vec_pop")) || bkr_str_eq(_v1709, "hashmap_get"))) {
            _v434 _v1016 = _v692(_v542);
            if ((_v907(_v1016) > 0)) {
                _v426 _v1758 = _v538(_v910(_v1016, 0));
                if (((!bkr_str_eq(_v1709, "hashmap_get")) && (_v545(_v1758) == _v245))) {
                    bkr_i64 _v1759 = _v1684(_v1273, _v1025(_v1758));
                    if (((_v1759 != _v316) && (_v1759 != 0))) {
                        return _v1759;
                    }
                }
                _v346 _v1760 = _v1761(_v1273, _v1758);
                if (_v525(_v1760)) {
                    bkr_i64 _v1762 = _v530(_v1760);
                    if (((!bkr_str_eq(_v1709, "hashmap_get")) && (_v1762 == _v310))) {
                        bkr_i64 _v954 = _v533(_v1760);
                        if (((_v954 == _v309) && _v1692(_v1273, _v536(_v1760)))) {
                            return _v303;
                        }
                        if (((_v954 != _v316) && (_v954 != 0))) {
                            return _v954;
                        }
                    }
                    if ((bkr_str_eq(_v1709, "hashmap_get") && (_v1762 == _v311))) {
                        bkr_i64 _v1763 = _v536(_v1760);
                        if (((_v1763 > 0) && (_v1763 != _v316))) {
                            return _v1763;
                        }
                    }
                }
            }
        }
        bkr_i64 _v1764 = _v1720(_v1709);
        if ((_v1764 != _v316)) {
            return _v1764;
        }
        bkr_i64 _v1756 = _v1691(_v1273, _v355);
        if ((_v1756 != _v316)) {
            return _v1756;
        }
        _v346 _v1751 = _v1737(_v1273, _v355);
        if (_v525(_v1751)) {
            return _v530(_v1751);
        }
        return _v316;
    }
    return _v316;
}

bkr_str _v1765(bkr_i64 _v1273, bkr_i64 _v370) {
    return _v1766(_v1611(_v1273), _v551(_v370));
}

bkr_str _v1766(_v1594 _v1273, _v427 _v554) {
    bkr_str _v1382 = _v1706(_v1273, _v758(_v554));
    bkr_i64 _v516 = _v761(_v554);
    bkr_i64 _v366 = _v764(_v554);
    if ((_v526(_v516) && (_v1715(_v517(_v516)) == _v308))) {
        bkr_i64 _v954 = _v1717(_v517(_v516));
        bkr_i64 _v1767 = _v1719(_v517(_v516));
        bkr_str _v1645 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1703(_v954), " "), _v1382), "["), int_to_string(_v1767)), "]");
        if (_v526(_v366)) {
            _v1645 = bkr_str_concat(bkr_str_concat(_v1645, " = "), _v1768(_v1273, _v538(_v366)));
        }
        return bkr_str_concat(_v1645, "; ");
    }
    if ((_v524(_v516) && _v526(_v366))) {
        _v426 _v1769 = _v538(_v366);
        bkr_i64 _v1770 = _v545(_v1769);
        if ((_v1770 == _v252)) {
            _v434 _v995 = _v702(_v1769);
            bkr_i64 _v1767 = _v907(_v995);
            if ((_v1767 > 0)) {
                bkr_i64 _v954 = _v1722(_v1273, _v538(_v910(_v995, 0)));
                bkr_str _v1645 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1703(_v954), " "), _v1382), "["), int_to_string(_v1767)), "] = "), _v1768(_v1273, _v1769));
                return bkr_str_concat(_v1645, "; ");
            }
        } else {
            if ((_v1770 == _v239)) {
                bkr_i64 _v1767 = _v707(_v1769);
                bkr_i64 _v954 = _v1722(_v1273, _v705(_v1769));
                bkr_str _v1645 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1703(_v954), " "), _v1382), "["), int_to_string(_v1767)), "] = "), _v1768(_v1273, _v1769));
                return bkr_str_concat(_v1645, "; ");
            }
        }
    }
    bkr_i64 _v319 = _v303;
    bkr_i64 _v1538 = (-1);
    if (_v526(_v516)) {
        _v319 = _v1715(_v517(_v516));
        if ((_v319 == _v309)) {
            _v1538 = _v532(_v517(_v516));
        }
    } else {
        if (_v526(_v366)) {
            bkr_i64 _v1771 = _v1725(_v1273, _v366);
            if (((_v1771 != _v316) && (_v1771 != _v307))) {
                _v319 = _v1771;
            }
            _v426 _v1769 = _v538(_v366);
            if ((_v545(_v1769) == _v257)) {
                _v319 = _v309;
                _v1538 = _v725(_v1769);
            } else {
                if ((_v545(_v1769) == _v244)) {
                    bkr_i64 _v1772 = _v689(_v1769);
                    if (_v1729(_v1273, _v1772)) {
                        _v319 = _v309;
                        _v1538 = _v1772;
                    } else {
                        _v346 _v1751 = _v1737(_v1273, _v1772);
                        if ((_v525(_v1751) && (_v530(_v1751) == _v309))) {
                            _v319 = _v309;
                            _v1538 = _v532(_v1751);
                        }
                    }
                } else {
                    if ((_v545(_v1769) == _v245)) {
                        bkr_i64 _v1773 = _v1665(_v1273, _v1025(_v1769));
                        if ((_v1773 >= 0)) {
                            _v319 = _v309;
                            _v1538 = _v1773;
                        }
                    } else {
                        if ((_v545(_v1769) == _v227)) {
                            _v429 _v583 = _v579(_v541(_v1769));
                            bkr_i64 _v399 = _v590(_v583);
                            if ((_v399 > 0)) {
                                _v427 _v1740 = _v1132(_v583, (_v399 - 1));
                                if ((_v556(_v1740) == _v232)) {
                                    _v426 _v1774 = _v538(_v861(_v1740));
                                    bkr_i64 _v1775 = _v545(_v1774);
                                    if ((_v1775 == _v257)) {
                                        _v319 = _v309;
                                        _v1538 = _v725(_v1774);
                                    } else {
                                        if ((_v1775 == _v245)) {
                                            bkr_i64 _v1773 = _v1665(_v1273, _v663(_v1774));
                                            if ((_v1773 >= 0)) {
                                                _v319 = _v309;
                                                _v1538 = _v1773;
                                            }
                                        } else {
                                            if (((_v1775 == _v244) && _v1729(_v1273, _v689(_v1774)))) {
                                                _v319 = _v309;
                                                _v1538 = _v689(_v1774);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    bkr_str _v1776 = _v1703(_v319);
    if (_v526(_v516)) {
        _v1776 = _v1705(_v1273, _v517(_v516));
    } else {
        if (((_v319 == _v309) && (_v1538 >= 0))) {
            if (_v1692(_v1273, _v1538)) {
                _v1776 = "bkr_i64";
            } else {
                _v1776 = _v1706(_v1273, _v1538);
            }
        }
    }
    bkr_str _v1645 = bkr_str_concat(bkr_str_concat(_v1776, " "), _v1382);
    if (_v526(_v366)) {
        _v1645 = bkr_str_concat(bkr_str_concat(_v1645, " = "), _v1777(_v1273, _v516, _v538(_v366)));
    }
    return bkr_str_concat(_v1645, "; ");
}

bkr_str _v1778(bkr_i64 _v1273, bkr_str _v1779, bkr_i64 _v379) {
    return _v1780(_v1611(_v1273), _v1779, _v477(_v379));
}

bkr_str _v1780(_v1594 _v1273, bkr_str _v1779, _v341 _v1148) {
    if ((_v510(_v1148) != _v227)) {
        return bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1779, " = "), _v1768(_v1273, _v540(_v1148))), "; ");
    }
    _v429 _v583 = _v581(_v1148);
    bkr_str _v1217 = "{ ";
    bkr_i64 _v1193 = 0;
    bkr_i64 _v399 = _v590(_v583);
    while ((_v1193 < _v399)) {
        _v427 _v554 = _v1132(_v583, _v1193);
        bkr_i64 _v1781 = _v556(_v554);
        bkr_bool _v1782 = (_v1193 == (_v399 - 1));
        if ((_v1782 && (_v1781 == _v232))) {
            if ((!bkr_str_eq(_v1779, ""))) {
                _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v1779), " = "), _v1768(_v1273, _v538(_v861(_v554)))), "; ");
            } else {
                _v1217 = bkr_str_concat(bkr_str_concat(_v1217, _v1768(_v1273, _v538(_v861(_v554)))), "; ");
            }
        } else {
            if ((_v1781 == _v228)) {
                _v1217 = bkr_str_concat(_v1217, _v1766(_v1273, _v554));
            } else {
                if ((_v1781 == _v233)) {
                    _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v1768(_v1273, _v538(_v855(_v554)))), " = "), _v1768(_v1273, _v538(_v858(_v554)))), "; ");
                } else {
                    if ((_v1781 == _v232)) {
                        _v1217 = bkr_str_concat(bkr_str_concat(_v1217, _v1768(_v1273, _v538(_v861(_v554)))), "; ");
                    } else {
                        if ((_v1781 == _v229)) {
                            bkr_i64 _v1783 = _v769(_v554);
                            if (_v526(_v1783)) {
                                _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, "return "), _v1768(_v1273, _v538(_v1783))), "; ");
                            } else {
                                _v1217 = bkr_str_concat(_v1217, "return; ");
                            }
                        }
                    }
                }
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return bkr_str_concat(_v1217, "} ");
}

bkr_str _v1784(bkr_i64 _v1273, bkr_str _v1785, bkr_i64 _v463) {
    return _v1786(_v1611(_v1273), _v1785, _v593(_v463));
}

bkr_str _v1786(_v1594 _v1273, bkr_str _v1785, _v433 _v473) {
    bkr_i64 _v319 = _v597(_v473);
    bkr_i64 _v387 = _v598(_v473);
    if ((_v319 == _v283)) {
        return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("(", _v1785), " == "), int_to_string(_v387)), ")");
    }
    if ((_v319 == _v284)) {
        if ((_v387 != 0)) {
            return bkr_str_concat(bkr_str_concat("(", _v1785), " == BKR_TRUE)");
        }
        return bkr_str_concat(bkr_str_concat("(", _v1785), " == BKR_FALSE)");
    }
    if (((_v319 == _v285) || (_v319 == _v286))) {
        return "BKR_TRUE";
    }
    if ((_v319 == _v287)) {
        bkr_str _v1787 = bkr_str_concat(bkr_str_concat("((", _v1785), " & 1) != 0)");
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            _v433 _v1427 = _v592(_v345);
            bkr_str _v1788 = _v1786(_v1273, bkr_str_concat(bkr_str_concat("(", _v1785), " >> 1)"), _v1427);
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("(", _v1787), " && "), _v1788), ")");
        }
        return _v1787;
    }
    if ((_v319 == _v288)) {
        return bkr_str_concat(bkr_str_concat("(", _v1785), " == 0)");
    }
    if ((_v319 == _v290)) {
        bkr_str _v1787 = bkr_str_concat(bkr_str_concat("(bkr_result_is_ok(", _v1785), ") == BKR_TRUE)");
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            _v433 _v1427 = _v592(_v345);
            bkr_str _v1788 = _v1786(_v1273, bkr_str_concat(bkr_str_concat("bkr_result_unwrap(", _v1785), ")"), _v1427);
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("(", _v1787), " && "), _v1788), ")");
        }
        return _v1787;
    }
    if ((_v319 == _v291)) {
        bkr_str _v1787 = bkr_str_concat(bkr_str_concat("(bkr_result_is_err(", _v1785), ") == BKR_TRUE)");
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            _v433 _v1427 = _v592(_v345);
            bkr_str _v1788 = _v1786(_v1273, bkr_str_concat(bkr_str_concat("bkr_result_unwrap_err(", _v1785), ")"), _v1427);
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("(", _v1787), " && "), _v1788), ")");
        }
        return _v1787;
    }
    if ((_v319 == _v292)) {
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            bkr_i64 _v1409 = ((bkr_i64)(_v345));
            bkr_str _v375 = "";
            bkr_i64 _v1193 = 0;
            while ((_v1193 < vec_len(_v1409))) {
                _v433 _v1427 = _v592(vec_get(_v1409, _v1193));
                bkr_str _v1789 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_tuple_get(", _v1785), ", "), int_to_string(_v1193)), ")");
                bkr_str _v1788 = _v1786(_v1273, _v1789, _v1427);
                if ((!bkr_str_eq(_v1788, "BKR_TRUE"))) {
                    if (bkr_str_eq(_v375, "")) {
                        _v375 = bkr_str_concat(bkr_str_concat("(", _v1788), ")");
                    } else {
                        _v375 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("(", _v375), " && "), _v1788), ")");
                    }
                }
                _v1193 = (_v1193 + 1);
            }
            if ((!bkr_str_eq(_v375, ""))) {
                return _v375;
            }
        }
        return "BKR_TRUE";
    }
    if ((_v319 == _v293)) {
        return "BKR_TRUE";
    }
    if ((_v319 == _v289)) {
        bkr_i64 _v425 = _v1624(_v1273);
        bkr_str _v1695 = _v1694(_v425, _v387);
        bkr_str _v1697 = _v1694(_v425, _v599(_v473));
        bkr_i64 _v1746 = _v1696(_v1273, _v1695, _v1697);
        if ((_v1746 >= 0)) {
            if (_v1702(_v1273, _v1695)) {
                return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("(bkr_enum_tag(", _v1785), ") == "), int_to_string(_v1746)), ")");
            }
            if ((_v600(_v473) >= 0)) {
                return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("((", _v1785), " & 255) == "), int_to_string(_v1746)), ")");
            }
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("(", _v1785), " == "), int_to_string(_v1746)), ")");
        }
    }
    return "BKR_FALSE";
}

bkr_str _v1790(bkr_i64 _v1273, bkr_str _v1785, bkr_i64 _v463, bkr_i64 _v1791) {
    return _v1792(_v1611(_v1273), _v1785, _v593(_v463), _v1791);
}

bkr_str _v1792(_v1594 _v1273, bkr_str _v1785, _v433 _v473, bkr_i64 _v1791) {
    bkr_i64 _v319 = _v597(_v473);
    bkr_i64 _v387 = _v598(_v473);
    if ((_v319 == _v285)) {
        return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1703(_v1791), " "), _v1706(_v1273, _v387)), " = "), _v1785), "; ");
    }
    if ((_v319 == _v287)) {
        bkr_str _v1793 = "";
        if ((_v387 >= 0)) {
            _v1793 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1793, "bkr_i64 "), _v1706(_v1273, _v387)), " = ("), _v1785), " >> 1); ");
        }
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            _v433 _v1427 = _v592(_v345);
            bkr_str _v1794 = bkr_str_concat(bkr_str_concat("(", _v1785), " >> 1)");
            _v1793 = bkr_str_concat(_v1793, _v1792(_v1273, _v1794, _v1427, _v303));
        }
        return _v1793;
    }
    if ((_v319 == _v290)) {
        bkr_str _v1793 = "";
        if ((_v387 >= 0)) {
            _v1793 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1793, "bkr_i64 "), _v1706(_v1273, _v387)), " = bkr_result_unwrap("), _v1785), "); ");
        }
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            _v433 _v1427 = _v592(_v345);
            bkr_str _v1794 = bkr_str_concat(bkr_str_concat("bkr_result_unwrap(", _v1785), ")");
            _v1793 = bkr_str_concat(_v1793, _v1792(_v1273, _v1794, _v1427, _v303));
        }
        return _v1793;
    }
    if ((_v319 == _v291)) {
        bkr_str _v1793 = "";
        if ((_v387 >= 0)) {
            _v1793 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1793, "bkr_i64 "), _v1706(_v1273, _v387)), " = bkr_result_unwrap_err("), _v1785), "); ");
        }
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            _v433 _v1427 = _v592(_v345);
            bkr_str _v1794 = bkr_str_concat(bkr_str_concat("bkr_result_unwrap_err(", _v1785), ")");
            _v1793 = bkr_str_concat(_v1793, _v1792(_v1273, _v1794, _v1427, _v303));
        }
        return _v1793;
    }
    if ((_v319 == _v292)) {
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            bkr_i64 _v1409 = ((bkr_i64)(_v345));
            bkr_str _v1793 = "";
            bkr_i64 _v1193 = 0;
            while ((_v1193 < vec_len(_v1409))) {
                _v433 _v1427 = _v592(vec_get(_v1409, _v1193));
                bkr_str _v1789 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_tuple_get(", _v1785), ", "), int_to_string(_v1193)), ")");
                _v1793 = bkr_str_concat(_v1793, _v1792(_v1273, _v1789, _v1427, _v303));
                _v1193 = (_v1193 + 1);
            }
            return _v1793;
        }
        bkr_i64 _v1411 = _v600(_v473);
        bkr_i64 _v432 = _v601(_v473);
        bkr_i64 _v1412 = _v598(_v473);
        bkr_str _v1793 = "";
        if ((_v1411 >= 0)) {
            _v1793 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1793, "bkr_i64 "), _v1706(_v1273, _v1411)), " = bkr_tuple_get("), _v1785), ", 0); ");
        }
        if ((_v432 >= 0)) {
            _v1793 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1793, "bkr_i64 "), _v1706(_v1273, _v432)), " = bkr_tuple_get("), _v1785), ", 1); ");
        }
        if ((_v1412 >= 0)) {
            _v1793 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1793, "bkr_i64 "), _v1706(_v1273, _v1412)), " = bkr_tuple_get("), _v1785), ", 2); ");
        }
        return _v1793;
    }
    if ((_v319 == _v293)) {
        bkr_i64 _v1538 = _v598(_v473);
        bkr_bool _v1795 = _v1730(_v1273, _v1538);
        bkr_i64 _v1419 = _v600(_v473);
        bkr_i64 _v1420 = _v601(_v473);
        bkr_i64 _v1421 = _v599(_v473);
        bkr_str _v1793 = "";
        if (_v1795) {
            if ((_v1419 >= 0)) {
                bkr_str _v1796 = _v1706(_v1273, _v1419);
                bkr_str _v1797 = _v1706(_v1273, _v1625(_v1273, "0"));
                bkr_str _v1776 = _v1733(_v1273, _v1538, "0");
                _v1793 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1793, _v1776), " "), _v1796), " = "), _v1785), "."), _v1797), "; ");
            }
            if ((_v1420 >= 0)) {
                bkr_str _v1796 = _v1706(_v1273, _v1420);
                bkr_str _v1798 = _v1706(_v1273, _v1625(_v1273, "1"));
                bkr_str _v1776 = _v1733(_v1273, _v1538, "1");
                _v1793 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1793, _v1776), " "), _v1796), " = "), _v1785), "."), _v1798), "; ");
            }
            if ((_v1421 >= 0)) {
                bkr_str _v1796 = _v1706(_v1273, _v1421);
                bkr_str _v1799 = _v1706(_v1273, _v1625(_v1273, "2"));
                bkr_str _v1776 = _v1733(_v1273, _v1538, "2");
                _v1793 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1793, _v1776), " "), _v1796), " = "), _v1785), "."), _v1799), "; ");
            }
            return _v1793;
        }
        if ((_v1419 >= 0)) {
            bkr_i64 _v1800 = _v1728(_v1273, _v1538, 0);
            bkr_str _v1801 = _v1706(_v1273, _v1419);
            if ((_v1800 >= 0)) {
                _v1801 = _v1706(_v1273, _v1800);
            }
            bkr_str _v1802 = _v1706(_v1273, _v1419);
            _v346 _v1736 = _v1726(_v1273, _v1538, _v1800);
            bkr_str _v1776 = "bkr_i64";
            if (_v525(_v1736)) {
                _v1776 = _v1705(_v1273, _v1736);
            }
            _v1793 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1793, _v1776), " "), _v1802), " = "), _v1785), "."), _v1801), "; ");
        }
        if ((_v1420 >= 0)) {
            bkr_i64 _v1803 = _v1728(_v1273, _v1538, 1);
            bkr_str _v1804 = _v1706(_v1273, _v1420);
            if ((_v1803 >= 0)) {
                _v1804 = _v1706(_v1273, _v1803);
            }
            bkr_str _v1805 = _v1706(_v1273, _v1420);
            _v346 _v1736 = _v1726(_v1273, _v1538, _v1803);
            bkr_str _v1776 = "bkr_i64";
            if (_v525(_v1736)) {
                _v1776 = _v1705(_v1273, _v1736);
            }
            _v1793 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1793, _v1776), " "), _v1805), " = "), _v1785), "."), _v1804), "; ");
        }
        if ((_v1421 >= 0)) {
            bkr_i64 _v1806 = _v1728(_v1273, _v1538, 2);
            bkr_str _v1807 = _v1706(_v1273, _v1421);
            if ((_v1806 >= 0)) {
                _v1807 = _v1706(_v1273, _v1806);
            }
            bkr_str _v1808 = _v1706(_v1273, _v1421);
            _v346 _v1736 = _v1726(_v1273, _v1538, _v1806);
            bkr_str _v1776 = "bkr_i64";
            if (_v525(_v1736)) {
                _v1776 = _v1705(_v1273, _v1736);
            }
            _v1793 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1793, _v1776), " "), _v1808), " = "), _v1785), "."), _v1807), "; ");
        }
        return _v1793;
    }
    if ((_v319 == _v289)) {
        bkr_i64 _v1424 = _v600(_v473);
        if ((_v1424 >= 0)) {
            bkr_i64 _v425 = _v1624(_v1273);
            bkr_str _v1695 = _v1694(_v425, _v387);
            bkr_str _v1697 = _v1694(_v425, _v599(_v473));
            bkr_i64 _v1809 = _v1699(_v1273, _v1695, _v1697, 0);
            if (_v1702(_v1273, _v1695)) {
                bkr_i64 _v1425 = _v601(_v473);
                bkr_str _v1793 = "";
                if ((_v1809 == _v306)) {
                    _v1793 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_str ", _v1706(_v1273, _v1424)), " = (bkr_str)(intptr_t)bkr_enum_field("), _v1785), ", 0); ");
                } else {
                    _v1793 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_i64 ", _v1706(_v1273, _v1424)), " = bkr_enum_field("), _v1785), ", 0); ");
                }
                if ((_v1425 >= 0)) {
                    bkr_i64 _v1810 = _v1699(_v1273, _v1695, _v1697, 1);
                    if ((_v1810 == _v306)) {
                        _v1793 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1793, "bkr_str "), _v1706(_v1273, _v1425)), " = (bkr_str)(intptr_t)bkr_enum_field("), _v1785), ", 1); ");
                    } else {
                        _v1793 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1793, "bkr_i64 "), _v1706(_v1273, _v1425)), " = bkr_enum_field("), _v1785), ", 1); ");
                    }
                }
                return _v1793;
            }
            bkr_i64 _v1425 = _v601(_v473);
            if ((_v1425 >= 0)) {
                return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_i64 ", _v1706(_v1273, _v1424)), " = ("), _v1785), " >> 20); "), "bkr_i64 "), _v1706(_v1273, _v1425)), " = (("), _v1785), " >> 8) & 4095); ");
            }
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_i64 ", _v1706(_v1273, _v1424)), " = ("), _v1785), " >> 8); ");
        }
    }
    return "";
}

bkr_str _v1811(bkr_i64 _v1273, bkr_i64 _v368) {
    return _v1812(_v1611(_v1273), _v539(_v368));
}

bkr_str _v1812(_v1594 _v1273, _v426 _v542) {
    _v426 _v975 = _v538(_v743(_v542));
    bkr_i64 _v1791 = _v1722(_v1273, _v975);
    bkr_i64 _v1813 = _v1722(_v1273, _v542);
    if (((_v1813 == _v316) || (_v1813 == _v307))) {
        _v1813 = _v303;
    }
    bkr_str _v1814 = _v1703(_v1791);
    if (((_v1791 == _v309) && (_v545(_v975) == _v245))) {
        bkr_i64 _v1815 = _v1665(_v1273, _v663(_v975));
        if ((_v1815 >= 0)) {
            if (_v1692(_v1273, _v1815)) {
                _v1814 = "bkr_i64";
            } else {
                _v1814 = _v1706(_v1273, _v1815);
            }
        }
    }
    bkr_str _v1785 = _v1673(_v1273, "_match_val");
    bkr_str _v1779 = _v1673(_v1273, "_match_res");
    bkr_str _v1816 = _v1673(_v1273, "_matched");
    bkr_str _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("({ ", _v1814), " "), _v1785), " = "), _v1768(_v1273, _v975)), "; "), _v1703(_v1813)), " "), _v1779), " = 0; int "), _v1816), " = 0; ");
    _v436 _v621 = _v746(_v542);
    _v434 _v976 = _v749(_v542);
    _v435 _v977 = _v751(_v542);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v920(_v621))) {
        _v433 _v473 = _v925(_v621, _v1193);
        _v341 _v1148 = _v913(_v976, _v1193);
        bkr_i64 _v1432 = 0;
        if ((_v1193 < _v916(_v977))) {
            _v1432 = _v918(_v977, _v1193);
        }
        bkr_str _v1817 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("!", _v1816), " && ("), _v1786(_v1273, _v1785, _v473)), ")");
        _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, "if ("), _v1817), ") { "), _v1792(_v1273, _v1785, _v473, _v1791));
        if ((_v1432 != 0)) {
            _v426 _v1818 = _v538(_v1432);
            _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, "if ("), _v1768(_v1273, _v1818)), ") { "), _v1780(_v1273, _v1779, _v1148)), _v1816), " = 1; } } ");
        } else {
            _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v1780(_v1273, _v1779, _v1148)), _v1816), " = 1; } ");
        }
        _v1193 = (_v1193 + 1);
    }
    return bkr_str_concat(bkr_str_concat(_v1217, _v1779), "; })");
}

bkr_bool _v1819(bkr_i64 _v1273, bkr_i64 _v368) {
    return _v1820(_v1611(_v1273), _v539(_v368));
}

bkr_bool _v1820(_v1594 _v1273, _v426 _v542) {
    if ((_v545(_v542) != _v244)) {
        return BKR_FALSE;
    }
    bkr_i64 _v355 = _v689(_v542);
    bkr_i64 _v425 = _v1624(_v1273);
    bkr_str _v1709 = _v1694(_v425, _v355);
    return (((((bkr_str_eq(_v1709, "result_unwrap") || bkr_str_eq(_v1709, "result_unwrap_err")) || bkr_str_eq(_v1709, "result_value")) || bkr_str_eq(_v1709, "vec_get")) || bkr_str_eq(_v1709, "vec_pop")) || bkr_str_eq(_v1709, "hashmap_get"));
}

bkr_str _v1821(bkr_i64 _v1273, bkr_i64 _v368) {
    return _v1822(_v1611(_v1273), _v539(_v368));
}

bkr_str _v1822(_v1594 _v1273, _v426 _v542) {
    bkr_str _v1217 = _v1768(_v1273, _v542);
    bkr_i64 _v319 = _v1722(_v1273, _v542);
    if ((_v319 == _v306)) {
        return bkr_str_concat(bkr_str_concat("((bkr_i64)(intptr_t)", _v1217), ")");
    }
    if ((_v319 == _v309)) {
        bkr_i64 _v1773 = _v1743(_v1273, _v542);
        if ((_v1773 >= 0)) {
            bkr_str _v1823 = _v1706(_v1273, _v1773);
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_box_value((", _v1823), "[]){ "), _v1217), " }, sizeof("), _v1823), "))");
        }
    }
    return _v1217;
}

_v346 _v1761(_v1594 _v1273, _v426 _v542) {
    bkr_i64 _v319 = _v545(_v542);
    if ((_v319 == _v245)) {
        return _v517(_v1662(_v1273, _v663(_v542)));
    }
    if ((_v319 == _v256)) {
        bkr_i64 _v1824 = _v1743(_v1273, _v538(_v720(_v542)));
        if ((_v1824 >= 0)) {
            return _v1726(_v1273, _v1824, _v723(_v542));
        }
    }
    if ((_v319 == _v244)) {
        bkr_i64 _v355 = _v689(_v542);
        if ((!_v1729(_v1273, _v355))) {
            return _v1737(_v1273, _v355);
        }
    }
    return _v517(0);
}

bkr_i64 _v1744(_v1594 _v1273, _v346 _v521) {
    bkr_i64 _v319 = _v530(_v521);
    if (((_v319 == _v309) && _v1692(_v1273, _v532(_v521)))) {
        return _v303;
    }
    return _v319;
}

bkr_i64 _v1825(_v1594 _v1273, _v346 _v521) {
    if ((_v525(_v521) && (_v530(_v521) == _v309))) {
        bkr_i64 _v1773 = _v532(_v521);
        if (_v1729(_v1273, _v1773)) {
            return _v1773;
        }
    }
    return (-1);
}

bkr_i64 _v1743(_v1594 _v1273, _v426 _v542) {
    bkr_i64 _v319 = _v545(_v542);
    if ((_v319 == _v257)) {
        return _v725(_v542);
    }
    if ((_v319 == _v245)) {
        bkr_i64 _v1826 = _v1665(_v1273, _v663(_v542));
        if ((_v1826 >= 0)) {
            return _v1826;
        }
        return _v1825(_v1273, _v1761(_v1273, _v542));
    }
    if ((_v319 == _v256)) {
        return _v1825(_v1273, _v1761(_v1273, _v542));
    }
    if ((_v319 == _v244)) {
        bkr_i64 _v355 = _v689(_v542);
        if (_v1729(_v1273, _v355)) {
            return _v355;
        }
        bkr_i64 _v425 = _v1624(_v1273);
        bkr_str _v1709 = _v1694(_v425, _v355);
        _v434 _v1016 = _v692(_v542);
        if (((bkr_str_eq(_v1709, "vec_get") || bkr_str_eq(_v1709, "vec_pop")) && (_v907(_v1016) > 0))) {
            _v346 _v1760 = _v1761(_v1273, _v538(_v910(_v1016, 0)));
            if (((_v525(_v1760) && (_v530(_v1760) == _v310)) && (_v533(_v1760) == _v309))) {
                bkr_i64 _v1827 = _v536(_v1760);
                if (_v1729(_v1273, _v1827)) {
                    return _v1827;
                }
            }
            return (-1);
        }
        return _v1825(_v1273, _v1737(_v1273, _v355));
    }
    return (-1);
}

bkr_str _v1828(bkr_i64 _v1273, bkr_i64 _v516, bkr_i64 _v366) {
    return _v1777(_v1611(_v1273), _v516, _v539(_v366));
}

bkr_str _v1777(_v1594 _v1273, bkr_i64 _v516, _v426 _v1769) {
    if ((_v526(_v516) && (_v1715(_v517(_v516)) == _v311))) {
        bkr_i64 _v1397 = _v535(_v517(_v516));
        if (((_v1397 == _v306) && (_v545(_v1769) == _v244))) {
            bkr_i64 _v355 = _v689(_v1769);
            bkr_i64 _v425 = _v1624(_v1273);
            bkr_str _v1829 = _v1694(_v425, _v355);
            if (bkr_str_eq(_v1829, "hashmap_new")) {
                return "hashmap_new_str()";
            }
        }
    }
    bkr_str _v1217 = _v1768(_v1273, _v1769);
    if (((_v526(_v516) && (_v1715(_v517(_v516)) == _v306)) && _v1820(_v1273, _v1769))) {
        return bkr_str_concat(bkr_str_concat("(bkr_str)(intptr_t)(", _v1217), ")");
    }
    if ((_v524(_v516) && _v1820(_v1273, _v1769))) {
        bkr_i64 _v1830 = _v1743(_v1273, _v1769);
        if ((_v1830 >= 0)) {
            bkr_str _v1831 = _v1706(_v1273, _v1830);
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("(*(", _v1831), "*)(intptr_t)("), _v1217), "))");
        }
    }
    if ((_v526(_v516) && _v1820(_v1273, _v1769))) {
        _v346 _v521 = _v517(_v516);
        if ((_v1715(_v521) == _v309)) {
            bkr_i64 _v1773 = _v532(_v521);
            if (_v1729(_v1273, _v1773)) {
                bkr_str _v1823 = _v1706(_v1273, _v1773);
                return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("(*(", _v1823), "*)(intptr_t)("), _v1217), "))");
            }
        }
    }
    return _v1217;
}

bkr_str _v1832(bkr_i64 _v1273, bkr_i64 _v368) {
    return _v1768(_v1611(_v1273), _v539(_v368));
}

bkr_str _v1768(_v1594 _v1273, _v426 _v542) {
    bkr_i64 _v1739 = _v545(_v542);
    if ((_v1739 == _v246)) {
        return int_to_string(_v666(_v542));
    }
    if ((_v1739 == _v251)) {
        return ((bkr_str)(_v666(_v542)));
    }
    if ((_v1739 == _v247)) {
        if ((_v666(_v542) == 1)) {
            return "BKR_TRUE";
        }
        return "BKR_FALSE";
    }
    if ((_v1739 == _v248)) {
        bkr_str _v1709 = ((bkr_str)(_v666(_v542)));
        return _v1833(_v1709);
    }
    if ((_v1739 == _v227)) {
        bkr_str _v1834 = _v1673(_v1273, "_blk_res");
        bkr_i64 _v1835 = _v1722(_v1273, _v542);
        bkr_str _v1823 = _v1703(_v1835);
        if ((_v1835 == _v309)) {
            _v429 _v583 = _v579(_v541(_v542));
            bkr_i64 _v399 = _v590(_v583);
            if ((_v399 > 0)) {
                _v427 _v1740 = _v1132(_v583, (_v399 - 1));
                if ((_v556(_v1740) == _v232)) {
                    _v426 _v1774 = _v538(_v861(_v1740));
                    bkr_i64 _v1775 = _v545(_v1774);
                    bkr_i64 _v1773 = (-1);
                    if ((_v1775 == _v257)) {
                        _v1773 = _v725(_v1774);
                    } else {
                        if ((_v1775 == _v245)) {
                            _v1773 = _v1665(_v1273, _v663(_v1774));
                        } else {
                            if (((_v1775 == _v244) && _v1729(_v1273, _v689(_v1774)))) {
                                _v1773 = _v689(_v1774);
                            }
                        }
                    }
                    if ((_v1773 >= 0)) {
                        _v1823 = _v1706(_v1273, _v1773);
                    }
                }
            }
        }
        if ((_v1835 == _v307)) {
            return bkr_str_concat(bkr_str_concat("({ ", _v1780(_v1273, "", _v507(_v541(_v542)))), "; })");
        }
        if ((_v1835 == _v309)) {
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("({ ", _v1823), " "), _v1834), "; "), _v1780(_v1273, _v1834, _v507(_v541(_v542)))), _v1834), "; })");
        }
        return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("({ ", _v1823), " "), _v1834), " = 0; "), _v1780(_v1273, _v1834, _v507(_v541(_v542)))), _v1834), "; })");
    }
    if ((_v1739 == _v239)) {
        _v426 _v1001 = _v705(_v542);
        bkr_i64 _v399 = _v707(_v542);
        bkr_str _v1836 = _v1768(_v1273, _v1001);
        if ((bkr_str_eq(_v1836, "0") || (_v399 <= 0))) {
            return "{ 0 }";
        }
        return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{ [0 ... ", int_to_string((_v399 - 1))), "] = "), _v1836), " }");
    }
    if ((_v1739 == _v252)) {
        _v434 _v995 = _v702(_v542);
        bkr_str _v1217 = "{";
        bkr_i64 _v1193 = 0;
        while ((_v1193 < _v907(_v995))) {
            if ((_v1193 > 0)) {
                _v1217 = bkr_str_concat(_v1217, ", ");
            }
            _v1217 = bkr_str_concat(_v1217, _v1768(_v1273, _v538(_v910(_v995, _v1193))));
            _v1193 = (_v1193 + 1);
        }
        return bkr_str_concat(_v1217, "}");
    }
    if ((_v1739 == _v257)) {
        bkr_str _v1837 = _v1706(_v1273, _v725(_v542));
        _v435 _v1008 = _v728(_v542);
        _v434 _v1009 = _v731(_v542);
        bkr_i64 _v403 = _v1006(_v542);
        bkr_str _v1217 = bkr_str_concat(bkr_str_concat("(", _v1837), "){");
        bkr_i64 _v1193 = 0;
        while ((_v1193 < _v916(_v1008))) {
            if ((_v1193 > 0)) {
                _v1217 = bkr_str_concat(_v1217, ", ");
            }
            _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, "."), _v1706(_v1273, _v918(_v1008, _v1193))), " = "), _v1768(_v1273, _v538(_v910(_v1009, _v1193))));
            _v1193 = (_v1193 + 1);
        }
        if ((_v403 != 0)) {
            bkr_str _v1838 = _v1768(_v1273, _v538(_v403));
            bkr_i64 _v1815 = _v725(_v542);
            bkr_i64 _v1839 = _v1615(_v1273);
            if (_v526(_v1839)) {
                _v341 _v1840 = _v507(_v1839);
                _v434 _v1841 = _v899(_v1840);
                bkr_i64 _v1842 = 0;
                while ((_v1842 < _v907(_v1841))) {
                    _v428 _v1843 = _v914(_v1841, _v1842);
                    if (((_v569(_v1843) == _v254) && (_v887(_v1843) == _v1815))) {
                        _v434 _v1844 = _v890(_v1843);
                        bkr_i64 _v1845 = 0;
                        while ((_v1845 < _v907(_v1844))) {
                            _v341 _v1846 = _v913(_v1844, _v1845);
                            bkr_i64 _v1735 = _v892(_v1846);
                            bkr_bool _v1847 = BKR_FALSE;
                            bkr_i64 _v1848 = 0;
                            while ((_v1848 < _v916(_v1008))) {
                                if ((_v918(_v1008, _v1848) == _v1735)) {
                                    _v1847 = BKR_TRUE;
                                }
                                _v1848 = (_v1848 + 1);
                            }
                            if ((!_v1847)) {
                                if ((_v1193 > 0)) {
                                    _v1217 = bkr_str_concat(_v1217, ", ");
                                }
                                _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, "."), _v1706(_v1273, _v1735)), " = ("), _v1838), ")."), _v1706(_v1273, _v1735));
                                _v1193 = (_v1193 + 1);
                            }
                            _v1845 = (_v1845 + 1);
                        }
                    }
                    _v1842 = (_v1842 + 1);
                }
            }
        }
        return bkr_str_concat(_v1217, "}");
    }
    if ((_v1739 == _v245)) {
        bkr_i64 _v355 = _v663(_v542);
        bkr_i64 _v425 = _v1624(_v1273);
        bkr_str _v1709 = _v1694(_v425, _v355);
        if (bkr_str_eq(_v1709, "None")) {
            return "0";
        }
        return _v1706(_v1273, _v355);
    }
    if ((_v1739 == _v253)) {
        _v426 _v1038 = _v538(_v712(_v542));
        _v426 _v1465 = _v538(_v715(_v542));
        return bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1768(_v1273, _v1038), "["), _v1768(_v1273, _v1465)), "]");
    }
    if ((_v1739 == _v256)) {
        _v426 _v1038 = _v538(_v720(_v542));
        bkr_i64 _v1045 = _v723(_v542);
        bkr_i64 _v425 = _v1624(_v1273);
        bkr_str _v1849 = _v1694(_v425, _v1045);
        if ((((bkr_str_eq(_v1849, "0") || bkr_str_eq(_v1849, "1")) || bkr_str_eq(_v1849, "2")) || bkr_str_eq(_v1849, "3"))) {
            bkr_bool _v1850 = (_v1722(_v1273, _v1038) == _v309);
            if (((!_v1850) && (_v545(_v1038) == _v245))) {
                if ((_v1665(_v1273, _v663(_v1038)) >= 0)) {
                    _v1850 = BKR_TRUE;
                }
            }
            if (_v1850) {
                return bkr_str_concat(bkr_str_concat(_v1768(_v1273, _v1038), "."), _v1706(_v1273, _v1045));
            }
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_tuple_get(", _v1768(_v1273, _v1038)), ", "), _v1849), ")");
        }
        if ((_v545(_v1038) == _v245)) {
            bkr_str _v1695 = _v1694(_v425, _v663(_v1038));
            bkr_i64 _v1746 = _v1696(_v1273, _v1695, _v1849);
            if ((_v1746 >= 0)) {
                return int_to_string(_v1746);
            }
        }
        if (_v1820(_v1273, _v1038)) {
            bkr_i64 _v1851 = _v1743(_v1273, _v1038);
            if ((_v1851 >= 0)) {
                bkr_str _v1852 = _v1706(_v1273, _v1851);
                return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("(*(", _v1852), "*)(intptr_t)("), _v1768(_v1273, _v1038)), "))."), _v1706(_v1273, _v1045));
            }
        }
        return bkr_str_concat(bkr_str_concat(_v1768(_v1273, _v1038), "."), _v1706(_v1273, _v1045));
    }
    if ((_v1739 == _v242)) {
        bkr_i64 _v349 = _v672(_v542);
        _v426 _v1051 = _v538(_v675(_v542));
        _v426 _v1052 = _v538(_v678(_v542));
        if ((_v349 == _v176)) {
            if ((_v545(_v1052) == _v256)) {
                _v426 _v1038 = _v538(_v720(_v1052));
                bkr_i64 _v1045 = _v723(_v1052);
                bkr_i64 _v425 = _v1624(_v1273);
                if ((_v545(_v1038) == _v245)) {
                    bkr_str _v1695 = _v1694(_v425, _v663(_v1038));
                    bkr_str _v1697 = _v1694(_v425, _v1045);
                    bkr_i64 _v1746 = _v1696(_v1273, _v1695, _v1697);
                    if (((_v1746 >= 0) && _v1702(_v1273, _v1695))) {
                        if ((_v545(_v1051) == _v242)) {
                            bkr_i64 _v1853 = _v672(_v1051);
                            if ((_v1853 == _v178)) {
                                _v426 _v1854 = _v538(_v675(_v1051));
                                bkr_str _v1855 = _v1768(_v1273, _v1854);
                                return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_enum_payload1(", int_to_string(_v1746)), ", (bkr_i64)(intptr_t)("), _v1855), "))");
                            }
                            if ((_v1853 == _v176)) {
                                _v426 _v1856 = _v538(_v675(_v1051));
                                _v426 _v1857 = _v538(_v678(_v1051));
                                if (((_v545(_v1856) == _v242) && (_v545(_v1857) == _v242))) {
                                    _v426 _v1858 = _v538(_v675(_v1856));
                                    _v426 _v1859 = _v538(_v675(_v1857));
                                    bkr_str _v1860 = _v1768(_v1273, _v1858);
                                    bkr_str _v1861 = _v1768(_v1273, _v1859);
                                    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_enum_payload2(", int_to_string(_v1746)), ", (bkr_i64)(intptr_t)("), _v1860), "), (bkr_i64)(intptr_t)("), _v1861), "))");
                                }
                            }
                        }
                    }
                }
            }
        }
        if (((_v349 == _v166) || (_v349 == _v167))) {
            bkr_i64 _v1747 = _v1722(_v1273, _v1051);
            bkr_i64 _v1748 = _v1722(_v1273, _v1052);
            if (((_v1747 == _v306) || (_v1748 == _v306))) {
                bkr_str _v1862 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_str_eq(", _v1768(_v1273, _v1051)), ", "), _v1768(_v1273, _v1052)), ")");
                if ((_v349 == _v167)) {
                    return bkr_str_concat(bkr_str_concat("(!", _v1862), ")");
                }
                return _v1862;
            }
        }
        if ((_v349 == _v161)) {
            bkr_i64 _v1747 = _v1722(_v1273, _v1051);
            bkr_i64 _v1748 = _v1722(_v1273, _v1052);
            if (((_v1747 == _v306) || (_v1748 == _v306))) {
                return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_str_concat(", _v1768(_v1273, _v1051)), ", "), _v1768(_v1273, _v1052)), ")");
            }
        }
        return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("(", _v1768(_v1273, _v1051)), _v1707(_v349)), _v1768(_v1273, _v1052)), ")");
    }
    if ((_v1739 == _v250)) {
        _v426 _v1057 = _v538(_v734(_v542));
        _v426 _v1437 = _v538(_v737(_v542));
        _v426 _v1438 = _v538(_v740(_v542));
        return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("(", _v1768(_v1273, _v1057)), " ? "), _v1768(_v1273, _v1437)), " : "), _v1768(_v1273, _v1438)), ")");
    }
    if ((_v1739 == _v240)) {
        _v426 _v1400 = _v538(_v778(_v542));
        bkr_str _v1863 = _v1673(_v1273, "_bkr_try");
        bkr_str _v1864 = _v1768(_v1273, _v1400);
        bkr_i64 _v1608 = _v1666(_v1273);
        bkr_i64 _v1865 = vec_len(_v1608);
        bkr_str _v1866 = "";
        if ((_v1865 > 0)) {
            _v1594 _v1867 = _v1597("", _v1624(_v1273));
            _v1868(_v1867, _v1608, 0, BKR_FALSE);
            bkr_i64 _v1598 = _v1617(_v1867);
            bkr_i64 _v1869 = 0;
            while ((_v1869 < vec_len(_v1598))) {
                _v1866 = bkr_str_concat(bkr_str_concat(_v1866, " "), vec_get(_v1598, _v1869));
                _v1869 = (_v1869 + 1);
            }
        }
        return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("({ bkr_i64 ", _v1863), " = "), _v1864), "; if (bkr_try_is_err("), _v1863), ")) {"), _v1866), " return "), _v1863), "; } bkr_try_unwrap("), _v1863), "); })");
    }
    if ((_v1739 == _v241)) {
        _v426 _v1750 = _v538(_v782(_v542));
        _v346 _v1469 = _v517(_v783(_v542));
        bkr_i64 _v1870 = _v530(_v1469);
        bkr_str _v1776 = _v1703(_v1870);
        return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("((", _v1776), ")("), _v1768(_v1273, _v1750)), "))");
    }
    if ((_v1739 == _v243)) {
        bkr_i64 _v349 = _v682(_v542);
        _v426 _v1032 = _v538(_v685(_v542));
        if ((_v349 == _v174)) {
            return bkr_str_concat(bkr_str_concat("(!", _v1768(_v1273, _v1032)), ")");
        }
        if ((_v349 == _v162)) {
            return bkr_str_concat(bkr_str_concat("(-", _v1768(_v1273, _v1032)), ")");
        }
        return _v1768(_v1273, _v1032);
    }
    if ((_v1739 == _v258)) {
        return _v1812(_v1273, _v542);
    }
    if ((_v1739 == _v261)) {
        _v426 _v1022 = _v695(_v542);
        bkr_i64 _v1538 = (-1);
        if ((_v545(_v1022) == _v245)) {
            _v1538 = _v1665(_v1273, _v663(_v1022));
        }
        bkr_i64 _v425 = _v1624(_v1273);
        bkr_str _v1753 = "";
        if ((_v1538 >= 0)) {
            _v1753 = _v1694(_v425, _v1538);
        }
        bkr_str _v1754 = _v1694(_v425, _v697(_v542));
        bkr_str _v1459 = bkr_str_concat(bkr_str_concat(_v1753, "::"), _v1754);
        bkr_i64 _v1755 = _v1625(_v1273, _v1459);
        bkr_str _v1871 = _v1706(_v1273, _v1755);
        bkr_str _v1872 = _v1768(_v1273, _v1022);
        _v434 _v1016 = _v699(_v542);
        bkr_i64 _v1873 = _v907(_v1016);
        bkr_str _v1874 = _v1872;
        bkr_i64 _v1698 = 0;
        while ((_v1698 < _v1873)) {
            _v1874 = bkr_str_concat(bkr_str_concat(_v1874, ", "), _v1768(_v1273, _v538(_v910(_v1016, _v1698))));
            _v1698 = (_v1698 + 1);
        }
        return bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1871, "("), _v1874), ")");
    }
    if ((_v1739 == _v244)) {
        bkr_i64 _v355 = _v689(_v542);
        _v434 _v1016 = _v692(_v542);
        bkr_i64 _v1873 = _v907(_v1016);
        if (_v1729(_v1273, _v355)) {
            bkr_str _v1875 = _v1706(_v1273, _v355);
            bkr_str _v1217 = bkr_str_concat(bkr_str_concat("(", _v1875), "){");
            bkr_i64 _v1193 = 0;
            while ((_v1193 < _v1873)) {
                if ((_v1193 > 0)) {
                    _v1217 = bkr_str_concat(_v1217, ", ");
                }
                _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, "."), _v1706(_v1273, _v1625(_v1273, int_to_string(_v1193)))), " = "), _v1768(_v1273, _v538(_v910(_v1016, _v1193))));
                _v1193 = (_v1193 + 1);
            }
            return bkr_str_concat(_v1217, "}");
        }
        bkr_i64 _v425 = _v1624(_v1273);
        bkr_str _v1709 = _v1694(_v425, _v355);
        if ((bkr_str_eq(_v1709, "panic") && (_v1873 == 1))) {
            bkr_str _v1876 = _v1768(_v1273, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_panic((bkr_str)(intptr_t)(", _v1876), "))");
        }
        if ((bkr_str_eq(_v1709, "assert") && (_v1873 == 1))) {
            bkr_str _v1877 = _v1768(_v1273, _v538(_v910(_v1016, 0)));
            bkr_str _v1878 = from_char_code(34);
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_assert(", _v1877), ", "), _v1878), "assertion failed"), _v1878), ")");
        }
        if ((bkr_str_eq(_v1709, "assert") && (_v1873 == 2))) {
            bkr_str _v1879 = _v1768(_v1273, _v538(_v910(_v1016, 0)));
            bkr_str _v1880 = _v1768(_v1273, _v538(_v910(_v1016, 1)));
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_assert(", _v1879), ", (bkr_str)(intptr_t)("), _v1880), "))");
        }
        if ((bkr_str_eq(_v1709, "Some") && (_v1873 == 1))) {
            return bkr_str_concat(bkr_str_concat("(((", _v1768(_v1273, _v538(_v910(_v1016, 0)))), ") << 1) | 1)");
        }
        if ((bkr_str_eq(_v1709, "len") && (_v1873 == 1))) {
            _v426 _v1881 = _v538(_v910(_v1016, 0));
            bkr_i64 _v1882 = _v545(_v1881);
            if ((_v1882 == _v245)) {
                bkr_i64 _v1767 = _v1682(_v1273, _v663(_v1881));
                if ((_v1767 >= 0)) {
                    return int_to_string(_v1767);
                }
            }
            if ((_v1882 == _v252)) {
                _v434 _v995 = _v702(_v1881);
                return int_to_string(_v907(_v995));
            }
            if ((_v1882 == _v239)) {
                return int_to_string(_v707(_v1881));
            }
            return bkr_str_concat(bkr_str_concat("bkr_len((bkr_str)(intptr_t)(", _v1768(_v1273, _v1881)), "))");
        }
        if ((bkr_str_eq(_v1709, "strlen") && (_v1873 == 1))) {
            _v426 _v1883 = _v538(_v910(_v1016, 0));
            return bkr_str_concat(bkr_str_concat("bkr_len((bkr_str)(intptr_t)(", _v1768(_v1273, _v1883)), "))");
        }
        if (((bkr_str_eq(_v1709, "result_ok") || bkr_str_eq(_v1709, "Ok")) && (_v1873 == 1))) {
            bkr_str _v1085 = _v1822(_v1273, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_result_ok(", _v1085), ")");
        }
        if (((bkr_str_eq(_v1709, "result_err") || bkr_str_eq(_v1709, "Err")) && (_v1873 == 1))) {
            bkr_str _v1884 = _v1822(_v1273, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_result_err(", _v1884), ")");
        }
        if ((bkr_str_eq(_v1709, "hashmap_get_opt") && (_v1873 == 2))) {
            bkr_str _v1885 = _v1822(_v1273, _v538(_v910(_v1016, 0)));
            bkr_str _v1886 = _v1822(_v1273, _v538(_v910(_v1016, 1)));
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_hashmap_get_opt(", _v1885), ", "), _v1886), ")");
        }
        if ((bkr_str_eq(_v1709, "vec_get_opt") && (_v1873 == 2))) {
            bkr_str _v1758 = _v1822(_v1273, _v538(_v910(_v1016, 0)));
            bkr_str _v1887 = _v1822(_v1273, _v538(_v910(_v1016, 1)));
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_vec_get_opt(", _v1758), ", "), _v1887), ")");
        }
        if ((bkr_str_eq(_v1709, "vec_pop_opt") && (_v1873 == 1))) {
            bkr_str _v1888 = _v1822(_v1273, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_vec_pop_opt(", _v1888), ")");
        }
        if ((bkr_str_eq(_v1709, "vec_contains") && (_v1873 == 2))) {
            bkr_str _v1889 = _v1768(_v1273, _v538(_v910(_v1016, 0)));
            _v426 _v1890 = _v538(_v910(_v1016, 1));
            bkr_i64 _v1891 = _v1722(_v1273, _v1890);
            bkr_str _v1892 = _v1822(_v1273, _v1890);
            if ((_v1891 == _v306)) {
                return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("vec_contains_str(", _v1889), ", "), _v1892), ")");
            }
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("vec_contains(", _v1889), ", "), _v1892), ")");
        }
        if ((bkr_str_eq(_v1709, "read_file_result") && (_v1873 == 1))) {
            bkr_str _v1855 = _v1768(_v1273, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_read_file_result((bkr_str)(intptr_t)(", _v1855), "))");
        }
        if ((bkr_str_eq(_v1709, "write_file_result") && (_v1873 == 2))) {
            bkr_str _v1893 = _v1768(_v1273, _v538(_v910(_v1016, 0)));
            bkr_str _v1894 = _v1768(_v1273, _v538(_v910(_v1016, 1)));
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_write_file_result((bkr_str)(intptr_t)(", _v1893), "), (bkr_str)(intptr_t)("), _v1894), "))");
        }
        if ((bkr_str_eq(_v1709, "parse_int_result") && (_v1873 == 1))) {
            bkr_str _v1895 = _v1768(_v1273, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_parse_int_result((bkr_str)(intptr_t)(", _v1895), "))");
        }
        if ((bkr_str_eq(_v1709, "str_index_of") && (_v1873 == 2))) {
            bkr_str _v1895 = _v1768(_v1273, _v538(_v910(_v1016, 0)));
            bkr_str _v1896 = _v1768(_v1273, _v538(_v910(_v1016, 1)));
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_str_index_of((bkr_str)(intptr_t)(", _v1895), "), (bkr_str)(intptr_t)("), _v1896), "))");
        }
        if ((bkr_str_eq(_v1709, "str_replace") && (_v1873 == 3))) {
            bkr_str _v1895 = _v1768(_v1273, _v538(_v910(_v1016, 0)));
            bkr_str _v1897 = _v1768(_v1273, _v538(_v910(_v1016, 1)));
            bkr_str _v1898 = _v1768(_v1273, _v538(_v910(_v1016, 2)));
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_str_replace((bkr_str)(intptr_t)(", _v1895), "), (bkr_str)(intptr_t)("), _v1897), "), (bkr_str)(intptr_t)("), _v1898), "))");
        }
        if ((bkr_str_eq(_v1709, "str_split") && (_v1873 == 2))) {
            bkr_str _v1895 = _v1768(_v1273, _v538(_v910(_v1016, 0)));
            bkr_str _v1899 = _v1768(_v1273, _v538(_v910(_v1016, 1)));
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_str_split((bkr_str)(intptr_t)(", _v1895), "), (bkr_str)(intptr_t)("), _v1899), "))");
        }
        if ((bkr_str_eq(_v1709, "str_to_upper") && (_v1873 == 1))) {
            bkr_str _v1895 = _v1768(_v1273, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_str_to_upper((bkr_str)(intptr_t)(", _v1895), "))");
        }
        if ((bkr_str_eq(_v1709, "str_to_lower") && (_v1873 == 1))) {
            bkr_str _v1895 = _v1768(_v1273, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_str_to_lower((bkr_str)(intptr_t)(", _v1895), "))");
        }
        if ((bkr_str_eq(_v1709, "str_repeat") && (_v1873 == 2))) {
            bkr_str _v1895 = _v1768(_v1273, _v538(_v910(_v1016, 0)));
            bkr_str _v1894 = _v1822(_v1273, _v538(_v910(_v1016, 1)));
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_str_repeat((bkr_str)(intptr_t)(", _v1895), "), "), _v1894), ")");
        }
        if ((bkr_str_eq(_v1709, "path_join") && (_v1873 == 2))) {
            bkr_str _v1900 = _v1768(_v1273, _v538(_v910(_v1016, 0)));
            bkr_str _v1901 = _v1768(_v1273, _v538(_v910(_v1016, 1)));
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_path_join((bkr_str)(intptr_t)(", _v1900), "), (bkr_str)(intptr_t)("), _v1901), "))");
        }
        if ((bkr_str_eq(_v1709, "path_dir") && (_v1873 == 1))) {
            bkr_str _v1855 = _v1768(_v1273, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_path_dir((bkr_str)(intptr_t)(", _v1855), "))");
        }
        if ((bkr_str_eq(_v1709, "path_base") && (_v1873 == 1))) {
            bkr_str _v1855 = _v1768(_v1273, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_path_base((bkr_str)(intptr_t)(", _v1855), "))");
        }
        if ((bkr_str_eq(_v1709, "path_ext") && (_v1873 == 1))) {
            bkr_str _v1855 = _v1768(_v1273, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_path_ext((bkr_str)(intptr_t)(", _v1855), "))");
        }
        if ((bkr_str_eq(_v1709, "path_is_abs") && (_v1873 == 1))) {
            bkr_str _v1855 = _v1768(_v1273, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_path_is_abs((bkr_str)(intptr_t)(", _v1855), "))");
        }
        if ((bkr_str_eq(_v1709, "env_var") && (_v1873 == 1))) {
            bkr_str _v1902 = _v1768(_v1273, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_env_var((bkr_str)(intptr_t)(", _v1902), "))");
        }
        if ((bkr_str_eq(_v1709, "env_get") && (_v1873 == 1))) {
            bkr_str _v1902 = _v1768(_v1273, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_env_get((bkr_str)(intptr_t)(", _v1902), "))");
        }
        if ((bkr_str_eq(_v1709, "env_set") && (_v1873 == 2))) {
            bkr_str _v1902 = _v1768(_v1273, _v538(_v910(_v1016, 0)));
            bkr_str _v1758 = _v1768(_v1273, _v538(_v910(_v1016, 1)));
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_env_set((bkr_str)(intptr_t)(", _v1902), "), (bkr_str)(intptr_t)("), _v1758), "))");
        }
        if ((bkr_str_eq(_v1709, "env_has") && (_v1873 == 1))) {
            bkr_str _v1902 = _v1768(_v1273, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_env_has((bkr_str)(intptr_t)(", _v1902), "))");
        }
        if ((bkr_str_eq(_v1709, "time_now_ms") && (_v1873 == 0))) {
            return "bkr_time_now_ms()";
        }
        if ((bkr_str_eq(_v1709, "time_now_unix") && (_v1873 == 0))) {
            return "bkr_time_now_unix()";
        }
        if ((bkr_str_eq(_v1709, "runtime_version_major") && (_v1873 == 0))) {
            return "bkr_runtime_version_major()";
        }
        if ((bkr_str_eq(_v1709, "runtime_version_minor") && (_v1873 == 0))) {
            return "bkr_runtime_version_minor()";
        }
        if ((bkr_str_eq(_v1709, "runtime_version_patch") && (_v1873 == 0))) {
            return "bkr_runtime_version_patch()";
        }
        if ((bkr_str_eq(_v1709, "runtime_version_str") && (_v1873 == 0))) {
            return "bkr_runtime_version_str()";
        }
        if ((bkr_str_eq(_v1709, "vec_push") && (_v1873 == 2))) {
            bkr_str _v1889 = _v1768(_v1273, _v538(_v910(_v1016, 0)));
            bkr_str _v387 = _v1822(_v1273, _v538(_v910(_v1016, 1)));
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("vec_push(", _v1889), ", "), _v387), ")");
        }
        if ((bkr_str_eq(_v1709, "vec_set") && (_v1873 == 3))) {
            bkr_str _v1903 = _v1768(_v1273, _v538(_v910(_v1016, 0)));
            bkr_str _v1036 = _v1768(_v1273, _v538(_v910(_v1016, 1)));
            bkr_str _v1904 = _v1822(_v1273, _v538(_v910(_v1016, 2)));
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("vec_set(", _v1903), ", "), _v1036), ", "), _v1904), ")");
        }
        if ((bkr_str_eq(_v1709, "hashmap_insert") && (_v1873 == 3))) {
            bkr_str _v1905 = _v1768(_v1273, _v538(_v910(_v1016, 0)));
            _v426 _v1906 = _v538(_v910(_v1016, 1));
            bkr_i64 _v1397 = _v1722(_v1273, _v1906);
            bkr_str _v1907 = _v1822(_v1273, _v1906);
            bkr_str _v1908 = _v1822(_v1273, _v538(_v910(_v1016, 2)));
            if ((_v1397 == _v306)) {
                return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("hashmap_insert_str(", _v1905), ", "), _v1907), ", "), _v1908), ")");
            }
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("hashmap_insert(", _v1905), ", "), _v1907), ", "), _v1908), ")");
        }
        if ((bkr_str_eq(_v1709, "hashmap_get") && (_v1873 == 2))) {
            bkr_str _v1905 = _v1768(_v1273, _v538(_v910(_v1016, 0)));
            _v426 _v1906 = _v538(_v910(_v1016, 1));
            bkr_str _v1907 = _v1822(_v1273, _v1906);
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("hashmap_get(", _v1905), ", "), _v1907), ")");
        }
        if ((bkr_str_eq(_v1709, "hashmap_contains") && (_v1873 == 2))) {
            bkr_str _v1905 = _v1768(_v1273, _v538(_v910(_v1016, 0)));
            _v426 _v1906 = _v538(_v910(_v1016, 1));
            bkr_str _v1907 = _v1822(_v1273, _v1906);
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("hashmap_contains(", _v1905), ", "), _v1907), ")");
        }
        if ((bkr_str_eq(_v1709, "hashmap_remove") && (_v1873 == 2))) {
            bkr_str _v1905 = _v1768(_v1273, _v538(_v910(_v1016, 0)));
            _v426 _v1906 = _v538(_v910(_v1016, 1));
            bkr_str _v1907 = _v1822(_v1273, _v1906);
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("hashmap_remove(", _v1905), ", "), _v1907), ")");
        }
        if ((bkr_str_eq(_v1709, "result_is_ok") && (_v1873 == 1))) {
            bkr_str _v1909 = _v1768(_v1273, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_result_is_ok(", _v1909), ")");
        }
        if ((bkr_str_eq(_v1709, "result_is_err") && (_v1873 == 1))) {
            bkr_str _v1910 = _v1768(_v1273, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_result_is_err(", _v1910), ")");
        }
        if ((bkr_str_eq(_v1709, "result_tag") && (_v1873 == 1))) {
            bkr_str _v1911 = _v1768(_v1273, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_result_tag(", _v1911), ")");
        }
        if ((((bkr_str_eq(_v1709, "result_unwrap") || bkr_str_eq(_v1709, "result_unwrap_err")) || bkr_str_eq(_v1709, "result_value")) && (_v1873 == 1))) {
            bkr_str _v1912 = _v1768(_v1273, _v538(_v910(_v1016, 0)));
            if (bkr_str_eq(_v1709, "result_unwrap")) {
                return bkr_str_concat(bkr_str_concat("bkr_result_unwrap(", _v1912), ")");
            }
            if (bkr_str_eq(_v1709, "result_unwrap_err")) {
                return bkr_str_concat(bkr_str_concat("bkr_result_unwrap_err(", _v1912), ")");
            }
            return bkr_str_concat(bkr_str_concat("bkr_result_value(", _v1912), ")");
        }
        bkr_str _v1382 = _v1706(_v1273, _v355);
        bkr_str _v1217 = "";
        if ((_v1688(_v1273, _v355) == _v315)) {
            _v1217 = bkr_str_concat(bkr_str_concat("((bkr_i64 (*)())", _v1382), ")(");
        } else {
            _v1217 = bkr_str_concat(_v1382, "(");
        }
        bkr_i64 _v1193 = 0;
        while ((_v1193 < _v1873)) {
            if ((_v1193 > 0)) {
                _v1217 = bkr_str_concat(_v1217, ", ");
            }
            _v1217 = bkr_str_concat(_v1217, _v1768(_v1273, _v538(_v910(_v1016, _v1193))));
            _v1193 = (_v1193 + 1);
        }
        return bkr_str_concat(_v1217, ")");
    }
    return "0";
}

bkr_i64 _v1913(bkr_i64 _v1273, bkr_i64 _v370) {
    _v1914(_v1611(_v1273), _v551(_v370));
    return _v1273;
}

_v1594 _v1914(_v1594 _v1273, _v427 _v554) {
    bkr_i64 _v1739 = _v556(_v554);
    if ((_v1739 == _v228)) {
        bkr_i64 _v355 = _v758(_v554);
        bkr_str _v1382 = _v1706(_v1273, _v355);
        bkr_i64 _v516 = _v761(_v554);
        bkr_i64 _v366 = _v764(_v554);
        if ((_v526(_v516) && (_v1715(_v517(_v516)) == _v308))) {
            bkr_i64 _v954 = _v1717(_v517(_v516));
            bkr_i64 _v1767 = _v1719(_v517(_v516));
            bkr_str _v1645 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1703(_v954), " "), _v1382), "["), int_to_string(_v1767)), "]");
            if (_v526(_v366)) {
                _v1645 = bkr_str_concat(bkr_str_concat(_v1645, " = "), _v1768(_v1273, _v538(_v366)));
            }
            _v1646(_v1273, bkr_str_concat(_v1645, ";"));
            _v1655(_v1273, _v355, _v954);
            _v1680(_v1273, _v355, _v954, _v1767);
            return _v1273;
        }
        if ((_v524(_v516) && _v526(_v366))) {
            _v426 _v1769 = _v538(_v366);
            bkr_i64 _v1770 = _v545(_v1769);
            if ((_v1770 == _v252)) {
                _v434 _v995 = _v702(_v1769);
                bkr_i64 _v1767 = _v907(_v995);
                if ((_v1767 > 0)) {
                    bkr_i64 _v954 = _v1722(_v1273, _v538(_v910(_v995, 0)));
                    bkr_str _v1645 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1703(_v954), " "), _v1382), "["), int_to_string(_v1767)), "] = "), _v1768(_v1273, _v1769));
                    _v1646(_v1273, bkr_str_concat(_v1645, ";"));
                    _v1655(_v1273, _v355, _v954);
                    _v1680(_v1273, _v355, _v954, _v1767);
                    return _v1273;
                }
            } else {
                if ((_v1770 == _v239)) {
                    bkr_i64 _v1767 = _v707(_v1769);
                    bkr_i64 _v954 = _v1722(_v1273, _v705(_v1769));
                    bkr_str _v1645 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1703(_v954), " "), _v1382), "["), int_to_string(_v1767)), "] = "), _v1768(_v1273, _v1769));
                    _v1646(_v1273, bkr_str_concat(_v1645, ";"));
                    _v1655(_v1273, _v355, _v954);
                    _v1680(_v1273, _v355, _v954, _v1767);
                    return _v1273;
                }
            }
        }
        bkr_i64 _v319 = _v303;
        bkr_i64 _v1538 = (-1);
        if (_v526(_v516)) {
            _v319 = _v1715(_v517(_v516));
            if ((_v319 == _v309)) {
                _v1538 = _v532(_v517(_v516));
            }
            if ((_v319 == _v310)) {
                bkr_i64 _v1759 = _v533(_v517(_v516));
                if (((_v1759 != _v316) && (_v1759 != 0))) {
                    _v1680(_v1273, _v355, _v1759, 0);
                }
            }
        } else {
            if (_v526(_v366)) {
                bkr_i64 _v1771 = _v1725(_v1273, _v366);
                if (((_v1771 != _v316) && (_v1771 != _v307))) {
                    _v319 = _v1771;
                }
                _v426 _v1769 = _v538(_v366);
                if ((_v545(_v1769) == _v257)) {
                    _v319 = _v309;
                    _v1538 = _v725(_v1769);
                } else {
                    if ((_v545(_v1769) == _v244)) {
                        bkr_i64 _v1772 = _v689(_v1769);
                        if (_v1729(_v1273, _v1772)) {
                            _v319 = _v309;
                            _v1538 = _v1772;
                        } else {
                            _v346 _v1751 = _v1737(_v1273, _v1772);
                            if ((_v525(_v1751) && (_v530(_v1751) == _v309))) {
                                _v319 = _v309;
                                _v1538 = _v532(_v1751);
                            }
                        }
                    } else {
                        if ((_v545(_v1769) == _v245)) {
                            bkr_i64 _v1773 = _v1665(_v1273, _v1025(_v1769));
                            if ((_v1773 >= 0)) {
                                _v319 = _v309;
                                _v1538 = _v1773;
                            }
                        } else {
                            if ((_v545(_v1769) == _v227)) {
                                _v429 _v583 = _v579(_v541(_v1769));
                                bkr_i64 _v399 = _v590(_v583);
                                if ((_v399 > 0)) {
                                    _v427 _v1740 = _v1132(_v583, (_v399 - 1));
                                    if ((_v556(_v1740) == _v232)) {
                                        _v426 _v1774 = _v538(_v861(_v1740));
                                        bkr_i64 _v1775 = _v545(_v1774);
                                        if ((_v1775 == _v257)) {
                                            _v319 = _v309;
                                            _v1538 = _v725(_v1774);
                                        } else {
                                            if ((_v1775 == _v245)) {
                                                bkr_i64 _v1773 = _v1665(_v1273, _v663(_v1774));
                                                if ((_v1773 >= 0)) {
                                                    _v319 = _v309;
                                                    _v1538 = _v1773;
                                                }
                                            } else {
                                                if (((_v1775 == _v244) && _v1729(_v1273, _v689(_v1774)))) {
                                                    _v319 = _v309;
                                                    _v1538 = _v689(_v1774);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (_v1820(_v1273, _v538(_v366))) {
                    bkr_i64 _v1915 = _v1743(_v1273, _v538(_v366));
                    if ((_v1915 >= 0)) {
                        _v319 = _v309;
                        _v1538 = _v1915;
                    }
                }
            }
        }
        bkr_str _v1776 = _v1703(_v319);
        if (_v526(_v516)) {
            _v1776 = _v1705(_v1273, _v517(_v516));
        } else {
            if (((_v319 == _v309) && (_v1538 >= 0))) {
                if (_v1692(_v1273, _v1538)) {
                    _v1776 = "bkr_i64";
                } else {
                    _v1776 = _v1706(_v1273, _v1538);
                }
            }
        }
        if (bkr_str_eq(_v1776, "void")) {
            _v1776 = "bkr_unit";
        }
        bkr_str _v1645 = bkr_str_concat(bkr_str_concat(_v1776, " "), _v1382);
        if (_v526(_v366)) {
            _v1645 = bkr_str_concat(bkr_str_concat(_v1645, " = "), _v1777(_v1273, _v516, _v538(_v366)));
        }
        _v1646(_v1273, bkr_str_concat(_v1645, ";"));
        if ((_v1538 >= 0)) {
            if (_v1692(_v1273, _v1538)) {
                _v1655(_v1273, _v355, _v303);
            } else {
                _v1663(_v1273, _v355, _v319, _v1538);
            }
        } else {
            _v1655(_v1273, _v355, _v319);
        }
        if (_v526(_v516)) {
            _v1660(_v1273, _v516);
        } else {
            if (_v526(_v366)) {
                _v346 _v1916 = _v1761(_v1273, _v538(_v366));
                if (_v525(_v1916)) {
                    _v1660(_v1273, _v522(_v1916));
                }
            }
        }
        return _v1273;
    }
    if ((_v1739 == _v238)) {
        bkr_i64 _v1917 = _v773(_v554);
        _v1667(_v1273, _v1917);
        return _v1273;
    }
    if ((_v1739 == _v229)) {
        bkr_i64 _v368 = _v769(_v554);
        bkr_i64 _v1608 = _v1666(_v1273);
        bkr_i64 _v1865 = vec_len(_v1608);
        bkr_str _v1918 = _v1669(_v1273);
        if (bkr_str_eq(_v1918, "void")) {
            if (_v526(_v368)) {
                _v426 _v542 = _v538(_v368);
                bkr_i64 _v1919 = _v545(_v542);
                if ((_v1919 != _v246)) {
                    _v1646(_v1273, bkr_str_concat(_v1768(_v1273, _v542), ";"));
                }
            }
            _v1868(_v1273, _v1608, 0, BKR_FALSE);
            _v1646(_v1273, "return;");
            return _v1273;
        }
        if ((_v1865 > 0)) {
            if (_v526(_v368)) {
                bkr_str _v1920 = _v1673(_v1273, "_bkr_ret");
                bkr_str _v1167 = _v1669(_v1273);
                if ((bkr_str_eq(_v1167, "") || bkr_str_eq(_v1167, "void"))) {
                    _v1167 = "bkr_i64";
                }
                _v1646(_v1273, bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1167, " "), _v1920), " = "), _v1768(_v1273, _v538(_v368))), ";"));
                _v1868(_v1273, _v1608, 0, BKR_FALSE);
                _v1646(_v1273, bkr_str_concat(bkr_str_concat("return ", _v1920), ";"));
            } else {
                _v1868(_v1273, _v1608, 0, BKR_FALSE);
                _v1646(_v1273, "return;");
            }
        } else {
            if (_v526(_v368)) {
                _v1646(_v1273, bkr_str_concat(bkr_str_concat("return ", _v1768(_v1273, _v538(_v368))), ";"));
            } else {
                _v1646(_v1273, "return;");
            }
        }
        return _v1273;
    }
    if ((_v1739 == _v230)) {
        _v426 _v1057 = _v538(_v828(_v554));
        _v429 _v1141 = _v830(_v554);
        bkr_i64 _v377 = _v833(_v554);
        _v1646(_v1273, bkr_str_concat(bkr_str_concat("if (", _v1768(_v1273, _v1057)), ") {"));
        _v1649(_v1273);
        _v1921(_v1273, _v1141);
        _v1651(_v1273);
        if (_v526(_v377)) {
            _v1646(_v1273, "} else {");
            _v1649(_v1273);
            _v1921(_v1273, _v579(_v377));
            _v1651(_v1273);
        }
        _v1646(_v1273, "}");
        return _v1273;
    }
    if ((_v1739 == _v231)) {
        _v426 _v1057 = _v538(_v850(_v554));
        _v429 _v1148 = _v852(_v554);
        _v1646(_v1273, bkr_str_concat(bkr_str_concat("while (", _v1768(_v1273, _v1057)), ") {"));
        _v1649(_v1273);
        _v1922(_v1273, _v1148);
        _v1651(_v1273);
        _v1646(_v1273, "}");
        return _v1273;
    }
    if ((_v1739 == _v236)) {
        bkr_i64 _v355 = _v835(_v554);
        bkr_str _v1382 = _v1706(_v1273, _v355);
        _v426 _v1923 = _v538(_v838(_v554));
        _v426 _v1924 = _v538(_v841(_v554));
        bkr_i64 _v383 = _v843(_v554);
        _v429 _v1148 = _v845(_v554);
        bkr_str _v1862 = "<";
        if ((_v383 != 0)) {
            _v1862 = "<=";
        }
        _v1646(_v1273, bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("for (bkr_i64 ", _v1382), " = "), _v1768(_v1273, _v1923)), "; "), _v1382), " "), _v1862), " "), _v1768(_v1273, _v1924)), "; "), _v1382), " = "), _v1382), " + 1) {"));
        _v1649(_v1273);
        _v1655(_v1273, _v355, _v303);
        _v1922(_v1273, _v1148);
        _v1651(_v1273);
        _v1646(_v1273, "}");
        return _v1273;
    }
    if ((_v1739 == _v237)) {
        _v429 _v1148 = _v847(_v554);
        _v1646(_v1273, "while (BKR_TRUE) {");
        _v1649(_v1273);
        _v1922(_v1273, _v1148);
        _v1651(_v1273);
        _v1646(_v1273, "}");
        return _v1273;
    }
    if ((_v1739 == _v233)) {
        _v426 _v1119 = _v538(_v855(_v554));
        _v426 _v1120 = _v538(_v858(_v554));
        _v1646(_v1273, bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1768(_v1273, _v1119), " = "), _v1768(_v1273, _v1120)), ";"));
        return _v1273;
    }
    if ((_v1739 == _v232)) {
        _v426 _v542 = _v538(_v861(_v554));
        _v1646(_v1273, bkr_str_concat(_v1768(_v1273, _v542), ";"));
        return _v1273;
    }
    if ((_v1739 == _v234)) {
        _v1868(_v1273, _v1666(_v1273), 0, BKR_TRUE);
        _v1646(_v1273, "break;");
        return _v1273;
    }
    if ((_v1739 == _v235)) {
        _v1868(_v1273, _v1666(_v1273), 0, BKR_TRUE);
        _v1646(_v1273, "continue;");
        return _v1273;
    }
    if ((_v1739 == _v227)) {
        _v1921(_v1273, _v579(_v553(_v554)));
        return _v1273;
    }
    return _v1273;
}

bkr_str _v1833(bkr_str _v1709) {
    bkr_str _v1878 = from_char_code(34);
    bkr_str _v1925 = from_char_code(92);
    bkr_str _v1926 = "";
    bkr_i64 _v1193 = 0;
    while ((_v1193 < bkr_len((bkr_str)(intptr_t)(_v1709)))) {
        bkr_str _v1927 = char_at(_v1709, _v1193);
        bkr_i64 _v1929 = char_code(_v1927);
        if ((_v1929 == 10)) {
            _v1926 = bkr_str_concat(bkr_str_concat(_v1926, _v1925), "n");
        } else {
            if ((_v1929 == 13)) {
                _v1926 = bkr_str_concat(bkr_str_concat(_v1926, _v1925), "r");
            } else {
                if ((_v1929 == 9)) {
                    _v1926 = bkr_str_concat(bkr_str_concat(_v1926, _v1925), "t");
                } else {
                    if ((_v1929 == 34)) {
                        _v1926 = bkr_str_concat(bkr_str_concat(_v1926, _v1925), _v1878);
                    } else {
                        if ((_v1929 == 92)) {
                            _v1926 = bkr_str_concat(bkr_str_concat(_v1926, _v1925), _v1925);
                        } else {
                            _v1926 = bkr_str_concat(_v1926, _v1927);
                        }
                    }
                }
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return bkr_str_concat(bkr_str_concat(_v1878, _v1926), _v1878);
}

bkr_i64 _v1931(bkr_i64 _v1273, bkr_i64 _v578) {
    _v1921(_v1611(_v1273), _v580(_v578));
    return _v1273;
}

_v1594 _v1921(_v1594 _v1273, _v429 _v583) {
    bkr_i64 _v1608 = _v1666(_v1273);
    bkr_i64 _v1932 = vec_len(_v1608);
    bkr_i64 _v1193 = 0;
    bkr_i64 _v399 = _v590(_v583);
    while ((_v1193 < _v399)) {
        _v1914(_v1273, _v1132(_v583, _v1193));
        _v1193 = (_v1193 + 1);
    }
    bkr_bool _v1933 = BKR_FALSE;
    if ((_v399 > 0)) {
        bkr_i64 _v1934 = _v556(_v1132(_v583, (_v399 - 1)));
        _v1933 = (((_v1934 == _v229) || (_v1934 == _v234)) || (_v1934 == _v235));
    }
    if ((!_v1933)) {
        _v1868(_v1273, _v1608, _v1932, BKR_FALSE);
    }
    while ((vec_len(_v1608) > _v1932)) {
        vec_pop(_v1608);
    }
    return _v1273;
}

bkr_bool _v1868(_v1594 _v386, bkr_i64 _v1608, bkr_i64 _v1936, bkr_bool _v1937) {
    bkr_i64 _v1938 = (vec_len(_v1608) - 1);
    while ((_v1938 >= _v1936)) {
        bkr_i64 _v342 = vec_get(_v1608, _v1938);
        if ((_v342 == (-1))) {
            if (_v1937) {
                bkr_bool _bkr_ret_30 = BKR_TRUE;
                return _bkr_ret_30;
            }
        } else {
            _v1646(_v386, "{");
            _v1649(_v386);
            _v1914(_v386, _v550(_v342));
            _v1651(_v386);
            _v1646(_v386, "}");
        }
        _v1938 = (_v1938 - 1);
    }
    return BKR_TRUE;
}

_v1594 _v1922(_v1594 _v1273, _v429 _v1148) {
    bkr_i64 _v1608 = _v1666(_v1273);
    vec_push(_v1608, (-1));
    _v1921(_v1273, _v1148);
    vec_pop(_v1608);
    return _v1273;
}

bkr_str _v1939(bkr_i64 _v1273, bkr_i64 _v930) {
    return _v1940(_v1611(_v1273), _v560(_v930));
}

bkr_str _v1940(_v1594 _v1273, _v428 _v1549) {
    bkr_str _v1382 = _v1706(_v1273, _v869(_v1549));
    bkr_i64 _v1941 = _v875(_v1549);
    bkr_str _v1167 = "void";
    if (_v526(_v1941)) {
        _v1167 = _v1705(_v1273, _v517(_v1941));
    }
    bkr_str _v1942 = "";
    _v434 _v1166 = _v872(_v1549);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1166))) {
        _v341 _v1542 = _v913(_v1166, _v1193);
        bkr_str _v1943 = _v1706(_v1273, _v863(_v1542));
        bkr_str _v1944 = _v1705(_v1273, _v867(_v1542));
        if ((_v1193 > 0)) {
            _v1942 = bkr_str_concat(_v1942, ", ");
        }
        _v1942 = bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1942, _v1944), " "), _v1943);
        _v1193 = (_v1193 + 1);
    }
    if (bkr_str_eq(_v1942, "")) {
        _v1942 = "void";
    }
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1167, " "), _v1382), "("), _v1942), ")");
}

bkr_i64 _v1945(bkr_i64 _v1273, bkr_i64 _v930) {
    _v1946(_v1611(_v1273), _v560(_v930));
    return _v1273;
}

_v1594 _v1946(_v1594 _v1273, _v428 _v1549) {
    _v1646(_v1273, bkr_str_concat(_v1940(_v1273, _v1549), ";"));
    return _v1273;
}

bkr_i64 _v1947(bkr_i64 _v1273, bkr_i64 _v930) {
    _v1948(_v1611(_v1273), _v560(_v930));
    return _v1273;
}

_v1594 _v1948(_v1594 _v1273, _v428 _v1549) {
    _v1653(_v1273);
    bkr_i64 _v1941 = _v875(_v1549);
    bkr_str _v1949 = "void";
    if (_v526(_v1941)) {
        _v1949 = _v1705(_v1273, _v517(_v1941));
    }
    _v1670(_v1273, _v1949);
    _v434 _v1166 = _v872(_v1549);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1166))) {
        _v341 _v1542 = _v913(_v1166, _v1193);
        _v346 _v1950 = _v867(_v1542);
        bkr_i64 _v1951 = _v1715(_v1950);
        if ((_v1951 == _v309)) {
            bkr_i64 _v1773 = _v532(_v1950);
            if (_v1692(_v1273, _v1773)) {
                _v1655(_v1273, _v863(_v1542), _v303);
            } else {
                _v1663(_v1273, _v863(_v1542), _v1951, _v1773);
            }
        } else {
            _v1655(_v1273, _v863(_v1542), _v1951);
        }
        _v1660(_v1273, _v866(_v1542));
        if ((_v1951 == _v310)) {
            bkr_i64 _v1759 = _v533(_v1950);
            if (((_v1759 != _v316) && (_v1759 != 0))) {
                _v1680(_v1273, _v863(_v1542), _v1759, 0);
            }
        }
        _v1193 = (_v1193 + 1);
    }
    _v429 _v1148 = _v877(_v1549);
    _v1646(_v1273, bkr_str_concat(_v1940(_v1273, _v1549), " {"));
    _v1649(_v1273);
    _v1921(_v1273, _v1148);
    bkr_i64 _v399 = _v590(_v1148);
    bkr_bool _v1952 = BKR_FALSE;
    if ((_v399 > 0)) {
        _v427 _v1740 = _v1132(_v1148, (_v399 - 1));
        if ((_v556(_v1740) == _v229)) {
            _v1952 = BKR_TRUE;
        }
    }
    bkr_i64 _v1608 = _v1666(_v1273);
    bkr_i64 _v1865 = vec_len(_v1608);
    if (((!_v1952) && (_v1865 > 0))) {
        _v1868(_v1273, _v1608, 0, BKR_FALSE);
    }
    _v1651(_v1273);
    _v1646(_v1273, "}");
    _v1646(_v1273, "");
    return _v1273;
}

bkr_i64 _v1953(bkr_i64 _v1273, bkr_i64 _v1954) {
    _v1955(_v1611(_v1273), _v560(_v1954));
    return _v1273;
}

_v1594 _v1955(_v1594 _v1273, _v428 _v1552) {
    bkr_i64 _v355 = _v879(_v1552);
    bkr_str _v1382 = _v1706(_v1273, _v355);
    bkr_i64 _v516 = _v882(_v1552);
    bkr_i64 _v387 = _v885(_v1552);
    bkr_i64 _v319 = _v303;
    if (_v526(_v516)) {
        _v319 = _v1715(_v517(_v516));
    } else {
        if (_v526(_v387)) {
            bkr_i64 _v1763 = _v1725(_v1273, _v387);
            if (((_v1763 != _v316) && (_v1763 != _v307))) {
                _v319 = _v1763;
            }
        }
    }
    bkr_str _v1776 = _v1703(_v319);
    bkr_str _v1956 = "0";
    if (_v526(_v387)) {
        _v1956 = _v1768(_v1273, _v538(_v387));
    }
    _v1646(_v1273, bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("static const ", _v1776), " "), _v1382), " = "), _v1956), ";"));
    _v1678(_v1273, _v355, _v319);
    return _v1273;
}

bkr_i64 _v1957(bkr_i64 _v1273, bkr_i64 _v933) {
    _v1958(_v1611(_v1273), _v560(_v933));
    return _v1273;
}

_v1594 _v1958(_v1594 _v1273, _v428 _v1558) {
    bkr_str _v1382 = _v1706(_v1273, _v887(_v1558));
    _v1646(_v1273, bkr_str_concat(bkr_str_concat("typedef struct ", _v1382), " {"));
    _v1649(_v1273);
    _v434 _v1183 = _v890(_v1558);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1183))) {
        _v341 _v1466 = _v913(_v1183, _v1193);
        bkr_str _v1045 = _v1706(_v1273, _v892(_v1466));
        _v346 _v1959 = _v896(_v1466);
        if ((_v530(_v1959) == _v308)) {
            bkr_i64 _v954 = _v533(_v1959);
            bkr_i64 _v1767 = _v534(_v1959);
            _v1646(_v1273, bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1703(_v954), " "), _v1045), "["), int_to_string(_v1767)), "];"));
        } else {
            _v1646(_v1273, bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1705(_v1273, _v1959), " "), _v1045), ";"));
        }
        _v1193 = (_v1193 + 1);
    }
    _v1651(_v1273);
    _v1646(_v1273, bkr_str_concat(bkr_str_concat("} ", _v1382), ";"));
    _v1646(_v1273, "");
    return _v1273;
}

bkr_i64 _v1960(bkr_i64 _v1273, bkr_i64 _v0) {
    _v1961(_v1611(_v1273), _v477(_v0));
    return _v1273;
}

_v1594 _v1961(_v1594 _v1273, _v341 _v1593) {
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if ((_v569(_v563) == _v254)) {
            _v1958(_v1273, _v563);
        }
        _v1193 = (_v1193 + 1);
    }
    return _v1273;
}

bkr_i64 _v1962(bkr_i64 _v1273, bkr_i64 _v0) {
    _v1963(_v1611(_v1273), _v477(_v0));
    return _v1273;
}

_v1594 _v1963(_v1594 _v1273, _v341 _v1593) {
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if ((_v569(_v563) == _v224)) {
            bkr_i64 _v1941 = _v875(_v563);
            bkr_i64 _v319 = _v307;
            if (_v526(_v1941)) {
                _v319 = _v1715(_v517(_v1941));
            }
            _v1676(_v1273, _v869(_v563), _v319);
        }
        _v1193 = (_v1193 + 1);
    }
    return _v1273;
}

bkr_i64 _v1964(bkr_i64 _v1273, bkr_i64 _v0) {
    _v1965(_v1611(_v1273), _v477(_v0));
    return _v1273;
}

_v1594 _v1965(_v1594 _v1273, _v341 _v1593) {
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if ((_v569(_v563) == _v249)) {
            _v1955(_v1273, _v563);
        }
        _v1193 = (_v1193 + 1);
    }
    return _v1273;
}

_v1594 _v1966(_v1594 _v1273, _v341 _v1593) {
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if ((_v569(_v563) == _v260)) {
            bkr_i64 _v355 = _v1201(_v563);
            bkr_i64 _v421 = _v1202(_v563);
            _v346 _v1119 = _v517(_v421);
            bkr_str _v1967 = _v1705(_v1273, _v1119);
            bkr_str _v1968 = _v1706(_v1273, _v355);
            _v1646(_v1273, bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("typedef ", _v1967), " "), _v1968), ";"));
        }
        _v1193 = (_v1193 + 1);
    }
    return _v1273;
}

bkr_i64 _v1969(bkr_i64 _v1273, bkr_i64 _v0) {
    _v1970(_v1611(_v1273), _v477(_v0));
    return _v1273;
}

_v1594 _v1970(_v1594 _v1273, _v341 _v1593) {
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if ((_v569(_v563) == _v224)) {
            _v1946(_v1273, _v563);
        }
        _v1193 = (_v1193 + 1);
    }
    return _v1273;
}

bkr_i64 _v1971(bkr_i64 _v1273, bkr_i64 _v0) {
    _v1972(_v1611(_v1273), _v477(_v0));
    return _v1273;
}

_v1594 _v1972(_v1594 _v1273, _v341 _v1593) {
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if ((_v569(_v563) == _v224)) {
            _v1948(_v1273, _v563);
        }
        _v1193 = (_v1193 + 1);
    }
    return _v1273;
}

bkr_str _v1973(bkr_i64 _v0) {
    return _v1974(_v477(_v0));
}

bkr_str _v1974(_v341 _v1593) {
    bkr_i64 _v425 = _v904(_v1593);
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1975 = 0;
    while ((_v1975 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1975);
        if ((_v569(_v563) == _v224)) {
            bkr_i64 _v1976 = _v869(_v563);
            bkr_str _v1977 = _v1694(_v425, _v1976);
            if (((!bkr_str_eq(_v1708(_v1977), "")) && (!bkr_str_eq(_v1977, "main")))) {
                vec_set(_v425, _v1976, ((bkr_i64)(intptr_t)bkr_str_concat("user.", _v1977)));
            }
        }
        _v1975 = (_v1975 + 1);
    }
    bkr_str _v1581 = _v1710(_v425, _v664(_v1593));
    _v1594 _v1273 = _v1597(_v1581, _v425);
    _v1612(_v1273, _v508(_v1593));
    _v1646(_v1273, "/* Generated by Bunker Compiler */");
    _v1646(_v1273, "#define BKR_REQUIRED_RUNTIME_ABI_MAJOR 1");
    bkr_str _v1878 = from_char_code(34);
    _v1646(_v1273, bkr_str_concat(bkr_str_concat(bkr_str_concat("#include ", _v1878), "runtime.h"), _v1878));
    _v1646(_v1273, "");
    _v1966(_v1273, _v1593);
    _v1961(_v1273, _v1593);
    _v1963(_v1273, _v1593);
    _v1965(_v1273, _v1593);
    _v1646(_v1273, "");
    _v1970(_v1273, _v1593);
    _v1646(_v1273, "");
    _v1972(_v1273, _v1593);
    bkr_i64 _v424 = _v901(_v1593);
    bkr_str _v1978 = _v1706(_v1273, _v424);
    _v1646(_v1273, "int main(int argc, char** argv) {");
    _v1646(_v1273, "    bkr_init_args(argc, argv);");
    _v1646(_v1273, bkr_str_concat(bkr_str_concat("    return (int)", _v1978), "();"));
    _v1646(_v1273, "}");
    bkr_i64 _v1598 = _v1617(_v1273);
    return join_lines(_v1598);
}

bkr_str _v1980(bkr_str _v1709) {
    bkr_str _v1878 = from_char_code(34);
    bkr_str _v1925 = from_char_code(92);
    bkr_str _v1926 = "";
    bkr_i64 _v1193 = 0;
    bkr_i64 _v1981 = bkr_len((bkr_str)(intptr_t)(_v1709));
    while ((_v1193 < _v1981)) {
        bkr_str _v1927 = char_at(_v1709, _v1193);
        bkr_i64 _v1929 = char_code(_v1927);
        if ((_v1929 == 10)) {
            _v1926 = bkr_str_concat(bkr_str_concat(_v1926, _v1925), "n");
        } else {
            if ((_v1929 == 13)) {
                _v1926 = bkr_str_concat(bkr_str_concat(_v1926, _v1925), "r");
            } else {
                if ((_v1929 == 9)) {
                    _v1926 = bkr_str_concat(bkr_str_concat(_v1926, _v1925), "t");
                } else {
                    if ((_v1929 == 34)) {
                        _v1926 = bkr_str_concat(bkr_str_concat(_v1926, _v1925), _v1878);
                    } else {
                        if ((_v1929 == 92)) {
                            _v1926 = bkr_str_concat(bkr_str_concat(_v1926, _v1925), _v1925);
                        } else {
                            if ((((_v1929 == 47) && (_v1193 > 0)) && (char_code_at(_v1709, (_v1193 - 1)) == 42))) {
                                _v1926 = bkr_str_concat(bkr_str_concat(_v1926, _v1925), _v1927);
                            } else {
                                _v1926 = bkr_str_concat(_v1926, _v1927);
                            }
                        }
                    }
                }
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return _v1926;
}

bkr_str _v1982(bkr_str _v1417) {
    bkr_str _v1878 = from_char_code(34);
    return bkr_str_concat(bkr_str_concat(_v1878, _v1980(_v1417)), _v1878);
}

bkr_str _v1983(bkr_i64 _v1417) {
    return int_to_string(_v1417);
}

bkr_str _v1984(bkr_bool _v1417) {
    if (_v1417) {
        return "true";
    }
    return "false";
}

bkr_str _v1985(void) {
    return "null";
}

bkr_str _v1986(bkr_str _v1907, bkr_str _v1417) {
    bkr_str _v1878 = from_char_code(34);
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1878, _v1907), _v1878), ":"), _v1982(_v1417));
}

bkr_str _v1987(bkr_str _v1907, bkr_i64 _v1417) {
    bkr_str _v1878 = from_char_code(34);
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1878, _v1907), _v1878), ":"), _v1983(_v1417));
}

bkr_str _v1988(bkr_str _v1907, bkr_bool _v1417) {
    bkr_str _v1878 = from_char_code(34);
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1878, _v1907), _v1878), ":"), _v1984(_v1417));
}

bkr_str _v1989(bkr_str _v1907, bkr_str _v1990) {
    bkr_str _v1878 = from_char_code(34);
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1878, _v1907), _v1878), ":"), _v1990);
}

_v1991 _v1993(void) {
    bkr_i64 _v574 = vec_new();
    bkr_i64 _v1994 = vec_new();
    return (_v1991){._v1992 = _v574, ._v613 = _v1994};
}

void _v1995(_v1991 _v1996, bkr_str _v1907, bkr_str _v1417) {
    vec_push(_v1996._v1992, ((bkr_i64)(intptr_t)_v1907));
    vec_push(_v1996._v613, ((bkr_i64)(intptr_t)_v1982(_v1417)));
}

void _v1997(_v1991 _v1996, bkr_str _v1907, bkr_i64 _v1417) {
    vec_push(_v1996._v1992, ((bkr_i64)(intptr_t)_v1907));
    vec_push(_v1996._v613, ((bkr_i64)(intptr_t)_v1983(_v1417)));
}

void _v1998(_v1991 _v1996, bkr_str _v1907, bkr_bool _v1417) {
    vec_push(_v1996._v1992, ((bkr_i64)(intptr_t)_v1907));
    vec_push(_v1996._v613, ((bkr_i64)(intptr_t)_v1984(_v1417)));
}

void _v1999(_v1991 _v1996, bkr_str _v1907, bkr_str _v1990) {
    vec_push(_v1996._v1992, ((bkr_i64)(intptr_t)_v1907));
    vec_push(_v1996._v613, ((bkr_i64)(intptr_t)_v1990));
}

bkr_str _v2000(_v1991 _v1996) {
    bkr_str _v1878 = from_char_code(34);
    bkr_str _v1926 = "{";
    bkr_i64 _v399 = vec_len(_v1996._v1992);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v399)) {
        if ((_v1193 > 0)) {
            _v1926 = bkr_str_concat(_v1926, ",");
        }
        bkr_str _v574 = (bkr_str)(intptr_t)(vec_get(_v1996._v1992, _v1193));
        bkr_str _v1994 = (bkr_str)(intptr_t)(vec_get(_v1996._v613, _v1193));
        _v1926 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1926, _v1878), _v574), _v1878), ":"), _v1994);
        _v1193 = (_v1193 + 1);
    }
    return bkr_str_concat(_v1926, "}");
}

_v2001 _v2002(void) {
    bkr_i64 _v2003 = vec_new();
    return (_v2001){._v423 = _v2003};
}

void _v2004(_v2001 _v2005, bkr_str _v1417) {
    vec_push(_v2005._v423, ((bkr_i64)(intptr_t)_v1982(_v1417)));
}

void _v2006(_v2001 _v2005, bkr_i64 _v1417) {
    vec_push(_v2005._v423, ((bkr_i64)(intptr_t)_v1983(_v1417)));
}

void _v2007(_v2001 _v2005, bkr_bool _v1417) {
    vec_push(_v2005._v423, ((bkr_i64)(intptr_t)_v1984(_v1417)));
}

void _v2008(_v2001 _v2005, bkr_str _v1990) {
    vec_push(_v2005._v423, ((bkr_i64)(intptr_t)_v1990));
}

bkr_str _v2009(_v2001 _v2005) {
    bkr_str _v1926 = "[";
    bkr_i64 _v399 = vec_len(_v2005._v423);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v399)) {
        if ((_v1193 > 0)) {
            _v1926 = bkr_str_concat(_v1926, ",");
        }
        bkr_str _v558 = (bkr_str)(intptr_t)(vec_get(_v2005._v423, _v1193));
        _v1926 = bkr_str_concat(_v1926, _v558);
        _v1193 = (_v1193 + 1);
    }
    return bkr_str_concat(_v1926, "]");
}

bkr_i64 _v2010(bkr_str _v2011, bkr_i64 _v2012) {
    bkr_i64 _v1193 = _v2012;
    bkr_i64 _v1981 = bkr_len((bkr_str)(intptr_t)(_v2011));
    while ((_v1193 < _v1981)) {
        bkr_i64 _v1229 = char_code_at(_v2011, _v1193);
        if (((((_v1229 != 32) && (_v1229 != 9)) && (_v1229 != 10)) && (_v1229 != 13))) {
            bkr_i64 _bkr_ret_31 = _v1193;
            return _bkr_ret_31;
        }
        _v1193 = (_v1193 + 1);
    }
    return _v1193;
}

bkr_str _v2013(bkr_str _v2011, bkr_str _v1907) {
    bkr_str _v1878 = from_char_code(34);
    bkr_str _v386 = bkr_str_concat(bkr_str_concat(_v1878, _v1907), _v1878);
    bkr_i64 _v2014 = bkr_str_index_of((bkr_str)(intptr_t)(_v2011), (bkr_str)(intptr_t)(_v386));
    if ((_v2014 < 0)) {
        return "";
    }
    bkr_i64 _v2016 = (_v2014 + bkr_len((bkr_str)(intptr_t)(_v386)));
    bkr_i64 _v2017 = bkr_str_index_of((bkr_str)(intptr_t)(substring(_v2011, _v2016, bkr_len((bkr_str)(intptr_t)(_v2011)))), (bkr_str)(intptr_t)(":"));
    if ((_v2017 < 0)) {
        return "";
    }
    bkr_i64 _v2018 = _v2010(_v2011, ((_v2016 + _v2017) + 1));
    if ((_v2018 >= bkr_len((bkr_str)(intptr_t)(_v2011)))) {
        return "";
    }
    bkr_i64 _v1474 = char_code_at(_v2011, _v2018);
    if ((_v1474 == 34)) {
        bkr_i64 _v1698 = (_v2018 + 1);
        while ((_v1698 < bkr_len((bkr_str)(intptr_t)(_v2011)))) {
            bkr_i64 _v1927 = char_code_at(_v2011, _v1698);
            if (((_v1927 == 34) && (char_code_at(_v2011, (_v1698 - 1)) != 92))) {
                bkr_str _bkr_ret_32 = substring(_v2011, (_v2018 + 1), _v1698);
                return _bkr_ret_32;
            }
            _v1698 = (_v1698 + 1);
        }
        return "";
    }
    if ((_v1474 == 123)) {
        bkr_i64 _v1384 = 1;
        bkr_i64 _v1698 = (_v2018 + 1);
        while (((_v1698 < bkr_len((bkr_str)(intptr_t)(_v2011))) && (_v1384 > 0))) {
            bkr_i64 _v1927 = char_code_at(_v2011, _v1698);
            if ((_v1927 == 123)) {
                _v1384 = (_v1384 + 1);
            } else {
                if ((_v1927 == 125)) {
                    _v1384 = (_v1384 - 1);
                }
            }
            _v1698 = (_v1698 + 1);
        }
        return substring(_v2011, _v2018, _v1698);
    }
    if ((_v1474 == 91)) {
        bkr_i64 _v1384 = 1;
        bkr_i64 _v1698 = (_v2018 + 1);
        while (((_v1698 < bkr_len((bkr_str)(intptr_t)(_v2011))) && (_v1384 > 0))) {
            bkr_i64 _v1927 = char_code_at(_v2011, _v1698);
            if ((_v1927 == 91)) {
                _v1384 = (_v1384 + 1);
            } else {
                if ((_v1927 == 93)) {
                    _v1384 = (_v1384 - 1);
                }
            }
            _v1698 = (_v1698 + 1);
        }
        return substring(_v2011, _v2018, _v1698);
    }
    bkr_i64 _v574 = _v2018;
    while ((_v574 < bkr_len((bkr_str)(intptr_t)(_v2011)))) {
        bkr_i64 _v1927 = char_code_at(_v2011, _v574);
        if ((((((((_v1927 == 44) || (_v1927 == 125)) || (_v1927 == 93)) || (_v1927 == 32)) || (_v1927 == 10)) || (_v1927 == 13)) || (_v1927 == 9))) {
            bkr_str _bkr_ret_33 = substring(_v2011, _v2018, _v574);
            return _bkr_ret_33;
        }
        _v574 = (_v574 + 1);
    }
    return substring(_v2011, _v2018, bkr_len((bkr_str)(intptr_t)(_v2011)));
}

bkr_str _v2019(bkr_str _v2011, bkr_str _v1907) {
    return _v2013(_v2011, _v1907);
}

bkr_i64 _v2020(bkr_str _v2011, bkr_str _v1907) {
    bkr_str _v1709 = _v2013(_v2011, _v1907);
    if ((bkr_len((bkr_str)(intptr_t)(_v1709)) == 0)) {
        return 0;
    }
    return parse_int(_v1709);
}

bkr_bool _v2021(bkr_str _v2011, bkr_str _v1907) {
    bkr_str _v1709 = _v2013(_v2011, _v1907);
    return bkr_str_eq(_v1709, "true");
}

bkr_bool _v2022(bkr_str _v2011, bkr_str _v1907) {
    bkr_str _v1878 = from_char_code(34);
    bkr_str _v386 = bkr_str_concat(bkr_str_concat(_v1878, _v1907), _v1878);
    return (bkr_str_index_of((bkr_str)(intptr_t)(_v2011), (bkr_str)(intptr_t)(_v386)) >= 0);
}

bkr_i64 _v2023(bkr_str _v2024) {
    bkr_i64 _v396 = vec_new();
    bkr_i64 _v1981 = bkr_len((bkr_str)(intptr_t)(_v2024));
    if ((_v1981 < 2)) {
        return _v396;
    }
    bkr_i64 _v1193 = 0;
    while (((_v1193 < _v1981) && (char_code_at(_v2024, _v1193) != 91))) {
        _v1193 = (_v1193 + 1);
    }
    _v1193 = (_v1193 + 1);
    while ((_v1193 < _v1981)) {
        _v1193 = _v2010(_v2024, _v1193);
        if (((_v1193 >= _v1981) || (char_code_at(_v2024, _v1193) == 93))) {
            break;
        }
        bkr_i64 _v339 = _v1193;
        bkr_i64 _v1474 = char_code_at(_v2024, _v1193);
        if ((_v1474 == 34)) {
            _v1193 = (_v1193 + 1);
            while ((_v1193 < _v1981)) {
                bkr_i64 _v1927 = char_code_at(_v2024, _v1193);
                if (((_v1927 == 34) && (char_code_at(_v2024, (_v1193 - 1)) != 92))) {
                    bkr_str _v2025 = substring(_v2024, (_v339 + 1), _v1193);
                    vec_push(_v396, ((bkr_i64)(intptr_t)_v2025));
                    _v1193 = (_v1193 + 1);
                    break;
                }
                _v1193 = (_v1193 + 1);
            }
        } else {
            if ((_v1474 == 123)) {
                bkr_i64 _v1384 = 1;
                _v1193 = (_v1193 + 1);
                while (((_v1193 < _v1981) && (_v1384 > 0))) {
                    bkr_i64 _v1927 = char_code_at(_v2024, _v1193);
                    if ((_v1927 == 123)) {
                        _v1384 = (_v1384 + 1);
                    } else {
                        if ((_v1927 == 125)) {
                            _v1384 = (_v1384 - 1);
                        }
                    }
                    _v1193 = (_v1193 + 1);
                }
                vec_push(_v396, ((bkr_i64)(intptr_t)substring(_v2024, _v339, _v1193)));
            } else {
                while ((_v1193 < _v1981)) {
                    bkr_i64 _v1927 = char_code_at(_v2024, _v1193);
                    if (((_v1927 == 44) || (_v1927 == 93))) {
                        break;
                    }
                    _v1193 = (_v1193 + 1);
                }
                vec_push(_v396, ((bkr_i64)(intptr_t)substring(_v2024, _v339, _v1193)));
            }
        }
        _v1193 = _v2010(_v2024, _v1193);
        if (((_v1193 < _v1981) && (char_code_at(_v2024, _v1193) == 44))) {
            _v1193 = (_v1193 + 1);
        }
    }
    return _v396;
}

bkr_bool _v2026(_v341 _v1593) {
    return (vec_len(_v904(_v1593)) <= _v273);
}

bkr_str _v2027(bkr_str _v1709) {
    return _v1982(_v1709);
}

bkr_str _v2028(bkr_str _v319, bkr_i64 _v2029, bkr_i64 _v2030, bkr_str _v2031, bkr_str _v2032, bkr_str _v2033) {
    bkr_str _v2034 = ",";
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1986("kind", _v319)), _v2034), _v1987("source_start", _v2029)), _v2034), _v1987("source_end", _v2030)), _v2034), _v1986("replacement", _v2031)), _v2034), _v1986("applicability", _v2032)), _v2034), _v1986("confidence", _v2033)), "}");
}

bkr_str _v2035(void) {
    return "[]";
}

bkr_str _v2036(bkr_str _v2037) {
    return bkr_str_concat(bkr_str_concat("[", _v2037), "]");
}

bkr_str _v2038(bkr_i64 _v425, bkr_i64 _v1036) {
    if (((_v1036 >= 0) && (_v1036 < vec_len(_v425)))) {
        return vec_get(_v425, _v1036);
    }
    return "";
}

bkr_i64 _v2039(void) {
    bkr_i64 _v1273 = vec_new();
    return _v1273;
}

bkr_str _v2040(bkr_i64 _v1273) {
    bkr_str _v1217 = "[";
    bkr_i64 _v1193 = 0;
    while ((_v1193 < vec_len(_v1273))) {
        if ((_v1193 > 0)) {
            _v1217 = bkr_str_concat(_v1217, ",");
        }
        bkr_str _v2041 = (bkr_str)(intptr_t)(vec_get(_v1273, _v1193));
        _v1217 = bkr_str_concat(_v1217, _v2041);
        _v1193 = (_v1193 + 1);
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_i64 _v2042(bkr_i64 _v1273) {
    return vec_len(_v1273);
}

bkr_i64 _v2043(bkr_i64 _v1273, bkr_str _v2041) {
    vec_push(_v1273, ((bkr_i64)(intptr_t)_v2041));
    return _v1273;
}

bkr_bool _v2044(bkr_i64 _v613, bkr_i64 _v387) {
    bkr_i64 _v1193 = 0;
    while ((_v1193 < vec_len(_v613))) {
        if ((vec_get(_v613, _v1193) == _v387)) {
            bkr_bool _bkr_ret_34 = BKR_TRUE;
            return _bkr_ret_34;
        }
        _v1193 = (_v1193 + 1);
    }
    return BKR_FALSE;
}

bkr_i64 _v2045(void) {
    bkr_i64 _v613 = vec_new();
    return _v613;
}

bkr_i64 _v2046(bkr_i64 _v613) {
    bkr_i64 _v1217 = vec_new();
    bkr_i64 _v1193 = 0;
    while ((_v1193 < vec_len(_v613))) {
        bkr_i64 _v2047 = vec_get(_v613, _v1193);
        vec_push(_v1217, _v2047);
        _v1193 = (_v1193 + 1);
    }
    return _v1217;
}

bkr_i64 _v2048(bkr_i64 _v613, bkr_i64 _v387) {
    bkr_i64 _v1217 = _v2046(_v613);
    vec_push(_v1217, _v387);
    return _v1217;
}

bkr_i64 _v2049(bkr_str _v1233) {
    bkr_i64 _v399 = 1;
    bkr_i64 _v1193 = 0;
    while ((_v1193 < bkr_len((bkr_str)(intptr_t)(_v1233)))) {
        if ((char_code_at(_v1233, _v1193) == 10)) {
            _v399 = (_v399 + 1);
        }
        _v1193 = (_v1193 + 1);
    }
    return _v399;
}

bkr_i64 _v2050(bkr_i64 _v558) {
    return _v2051(_v560(_v558));
}

bkr_i64 _v2051(_v428 _v563) {
    bkr_i64 _v319 = _v569(_v563);
    if ((_v319 == _v224)) {
        return _v869(_v563);
    }
    if ((_v319 == _v249)) {
        return _v879(_v563);
    }
    if ((_v319 == _v254)) {
        return _v887(_v563);
    }
    if ((_v319 == _v259)) {
        return _v1189(_v563);
    }
    if ((_v319 == _v260)) {
        return _v1201(_v563);
    }
    return (-1);
}

bkr_i64 _v2052(bkr_i64 _v558) {
    return _v2053(_v560(_v558));
}

bkr_i64 _v2053(_v428 _v563) {
    if ((_v569(_v563) == _v224)) {
        return _v907(_v872(_v563));
    }
    return 0;
}

bkr_i64 _v2054(bkr_i64 _v558) {
    return _v2055(_v560(_v558));
}

bkr_i64 _v2055(_v428 _v563) {
    if ((_v569(_v563) == _v254)) {
        return _v907(_v890(_v563));
    }
    return 0;
}

bkr_i64 _v2056(bkr_i64 _v558) {
    return _v2057(_v560(_v558));
}

bkr_i64 _v2057(_v428 _v563) {
    if ((_v569(_v563) == _v224)) {
        return _v590(_v877(_v563));
    }
    return 0;
}

bkr_str _v2058(bkr_i64 _v425, bkr_i64 _v558) {
    return _v2059(_v425, _v560(_v558));
}

bkr_str _v2059(bkr_i64 _v425, _v428 _v563) {
    _v341 _v2060 = _v588(_v563);
    bkr_str _v2034 = ",";
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1986("kind", _v318(_v569(_v563)))), _v2034), _v1986("category", _v329(_v331(_v569(_v563))))), _v2034), _v1986("name", _v2038(_v425, _v2051(_v563)))), _v2034), _v1987("source_start", _v512(_v2060))), _v2034), _v1987("source_end", _v513(_v2060))), _v2034), _v1988("span_known", ((_v512(_v2060) != _v268) && (_v513(_v2060) != _v268)))), _v2034), _v1987("param_count", _v2053(_v563))), _v2034), _v1987("field_count", _v2055(_v563))), _v2034), _v1987("statement_count", _v2057(_v563))), "}");
}

bkr_i64 _v2061(bkr_i64 _v423, bkr_i64 _v319) {
    return _v2062(_v605(_v423), _v319);
}

bkr_i64 _v2062(_v434 _v1207, bkr_i64 _v319) {
    bkr_i64 _v399 = 0;
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v341 _v563 = _v913(_v1207, _v1193);
        if ((_v510(_v563) == _v319)) {
            _v399 = (_v399 + 1);
        }
        _v1193 = (_v1193 + 1);
    }
    return _v399;
}

bkr_str _v2063(bkr_i64 _v0) {
    _v341 _v1593 = _v477(_v0);
    return _v2064(_v904(_v1593), _v899(_v1593));
}

bkr_str _v2064(bkr_i64 _v425, _v434 _v1207) {
    bkr_str _v1217 = "[";
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        if ((_v1193 > 0)) {
            _v1217 = bkr_str_concat(_v1217, ",");
        }
        _v1217 = bkr_str_concat(_v1217, _v2059(_v425, _v914(_v1207, _v1193)));
        _v1193 = (_v1193 + 1);
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v2065(bkr_i64 _v425, bkr_i64 _v606) {
    return _v2066(_v425, _v605(_v606));
}

bkr_str _v2066(bkr_i64 _v425, _v434 _v608) {
    bkr_str _v1217 = "[";
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v608))) {
        if ((_v1193 > 0)) {
            _v1217 = bkr_str_concat(_v1217, ",");
        }
        _v1217 = bkr_str_concat(_v1217, _v2067(_v425, _v913(_v608, _v1193)));
        _v1193 = (_v1193 + 1);
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v2068(bkr_i64 _v425, bkr_i64 _v2069) {
    if (_v524(_v2069)) {
        return "null";
    }
    return _v2067(_v425, _v514(_v2069));
}

bkr_str _v2070(bkr_i64 _v425, bkr_i64 _v578) {
    return _v2071(_v425, _v580(_v578));
}

bkr_str _v2071(bkr_i64 _v425, _v429 _v583) {
    bkr_str _v1217 = "[";
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v590(_v583))) {
        if ((_v1193 > 0)) {
            _v1217 = bkr_str_concat(_v1217, ",");
        }
        _v1217 = bkr_str_concat(_v1217, _v2067(_v425, _v587(_v1132(_v583, _v1193))));
        _v1193 = (_v1193 + 1);
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v2072(bkr_i64 _v425, bkr_i64 _v463) {
    return _v2073(_v425, _v593(_v463));
}

bkr_str _v2073(bkr_i64 _v425, _v433 _v473) {
    bkr_str _v2034 = ",";
    bkr_i64 _v319 = _v597(_v473);
    bkr_i64 _v387 = _v598(_v473);
    bkr_str _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1986("kind", _v328(_v319))), _v2034), _v1987("source_start", _v602(_v473))), _v2034), _v1987("source_end", _v603(_v473))), _v2034), _v1988("span_known", ((_v602(_v473) != _v268) && (_v603(_v473) != _v268))));
    if ((_v319 == _v283)) {
        _v1217 = bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1987("value", _v387));
    } else {
        if ((_v319 == _v284)) {
            _v1217 = bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1988("value", (_v387 == 1)));
        } else {
            if (((((((_v319 == _v285) || (_v319 == _v287)) || (_v319 == _v290)) || (_v319 == _v291)) || (_v319 == _v292)) || (_v319 == _v293))) {
                _v1217 = bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("binding", _v2038(_v425, _v387)));
            }
        }
    }
    return bkr_str_concat(_v1217, "}");
}

bkr_str _v2074(bkr_i64 _v425, bkr_i64 _v406, bkr_i64 _v407) {
    return _v2075(_v425, _v619(_v406), _v605(_v407));
}

bkr_str _v2075(bkr_i64 _v425, _v436 _v621, _v434 _v976) {
    bkr_str _v1217 = "[";
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v920(_v621))) {
        if ((_v1193 > 0)) {
            _v1217 = bkr_str_concat(_v1217, ",");
        }
        _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, "{"), _v1989("pattern", _v2073(_v425, _v925(_v621, _v1193)))), ","), _v1989("body", _v2067(_v425, _v913(_v976, _v1193)))), "}");
        _v1193 = (_v1193 + 1);
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v2076(bkr_i64 _v425, bkr_i64 _v447) {
    return _v2077(_v425, _v539(_v447));
}

bkr_str _v2077(bkr_i64 _v425, _v426 _v542) {
    _v435 _v1008 = _v728(_v542);
    _v434 _v1009 = _v731(_v542);
    bkr_str _v1217 = "[";
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v916(_v1008))) {
        if ((_v1193 > 0)) {
            _v1217 = bkr_str_concat(_v1217, ",");
        }
        _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, "{"), _v1986("name", _v2038(_v425, _v918(_v1008, _v1193)))), ","), _v1989("value", _v2067(_v425, _v913(_v1009, _v1193)))), "}");
        _v1193 = (_v1193 + 1);
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v2078(bkr_i64 _v425, bkr_i64 _v2079) {
    _v426 _v542 = _v538(_v2079);
    return _v2067(_v425, _v547(_v542));
}

bkr_str _v2080(bkr_i64 _v425, bkr_i64 _v1668) {
    _v427 _v554 = _v550(_v1668);
    return _v2067(_v425, _v587(_v554));
}

bkr_str _v2081(bkr_i64 _v425, bkr_i64 _v447) {
    return _v2067(_v425, _v477(_v447));
}

bkr_str _v2067(bkr_i64 _v425, _v341 _v452) {
    bkr_str _v2034 = ",";
    bkr_i64 _v319 = _v510(_v452);
    bkr_str _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1986("kind", _v318(_v319))), _v2034), _v1986("category", _v329(_v511(_v452)))), _v2034), _v1987("source_start", _v512(_v452))), _v2034), _v1987("source_end", _v513(_v452))), _v2034), _v1988("span_known", ((_v512(_v452) != _v268) && (_v513(_v452) != _v268))));
    if ((_v319 == _v223)) {
        _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("name", _v2038(_v425, _v664(_v452)))), _v2034), _v1986("entry", _v2038(_v425, _v901(_v452)))), _v2034), _v1989("items", _v2066(_v425, _v899(_v452))));
    } else {
        if ((_v319 == _v224)) {
            _v428 _v563 = _v561(_v452);
            _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("name", _v2038(_v425, _v869(_v563)))), _v2034), _v1989("params", _v2066(_v425, _v872(_v563)))), _v2034), _v1989("return_type", _v2068(_v425, _v875(_v563)))), _v2034), _v1989("body", _v2067(_v425, _v589(_v877(_v563)))));
        } else {
            if ((_v319 == _v225)) {
                _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("name", _v2038(_v425, _v863(_v452)))), _v2034), _v1989("type", _v2067(_v425, _v586(_v867(_v452)))));
            } else {
                if ((_v319 == _v226)) {
                    _v346 _v521 = _v519(_v452);
                    bkr_i64 _v2082 = _v530(_v521);
                    _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("type_kind", _v327(_v2082))), _v2034), _v1987("type_tag", _v2082));
                    if ((_v2082 == _v309)) {
                        _v1217 = bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("struct_name", _v2038(_v425, _v532(_v521))));
                    } else {
                        if ((_v2082 == _v308)) {
                            _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("element_type_kind", _v327(_v533(_v521)))), _v2034), _v1987("array_len", _v534(_v521)));
                        } else {
                            if ((_v2082 == _v310)) {
                                bkr_i64 _v954 = _v535(_v521);
                                bkr_i64 _v1395 = _v536(_v521);
                                _v1217 = bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("element_type_kind", _v327(_v954)));
                                if (((_v954 == _v309) && (_v1395 >= 0))) {
                                    _v1217 = bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("element_struct_name", _v2038(_v425, _v1395)));
                                }
                            } else {
                                if ((_v2082 == _v311)) {
                                    bkr_i64 _v1397 = _v535(_v521);
                                    bkr_i64 _v1399 = _v536(_v521);
                                    _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("key_type_kind", _v327(_v1397))), _v2034), _v1986("value_type_kind", _v327(_v1399)));
                                } else {
                                    if ((_v2082 == _v312)) {
                                        bkr_i64 _v1401 = _v535(_v521);
                                        bkr_i64 _v1402 = _v536(_v521);
                                        _v1217 = bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("inner_type_kind", _v327(_v1401)));
                                        if (((_v1401 == _v309) && (_v1402 >= 0))) {
                                            _v1217 = bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("inner_struct_name", _v2038(_v425, _v1402)));
                                        }
                                    } else {
                                        if ((_v2082 == _v313)) {
                                            bkr_i64 _v1404 = _v535(_v521);
                                            bkr_i64 _v1406 = _v536(_v521);
                                            _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("ok_type_kind", _v327(_v1404))), _v2034), _v1986("err_type_kind", _v327(_v1406)));
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if ((_v319 == _v227)) {
                        _v1217 = bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1989("statements", _v2071(_v425, _v581(_v452))));
                    } else {
                        if ((_v319 == _v228)) {
                            _v427 _v554 = _v552(_v452);
                            _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("name", _v2038(_v425, _v758(_v554)))), _v2034), _v1989("declared_type", _v2068(_v425, _v761(_v554)))), _v2034), _v1989("init", _v2068(_v425, _v764(_v554))));
                        } else {
                            if ((_v319 == _v229)) {
                                _v427 _v554 = _v552(_v452);
                                _v1217 = bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1989("expr", _v2068(_v425, _v769(_v554))));
                            } else {
                                if ((_v319 == _v230)) {
                                    _v427 _v554 = _v552(_v452);
                                    _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1989("condition", _v2078(_v425, _v828(_v554)))), _v2034), _v1989("then", _v2067(_v425, _v589(_v830(_v554))))), _v2034), _v1989("else", _v2068(_v425, _v833(_v554))));
                                } else {
                                    if ((_v319 == _v231)) {
                                        _v427 _v554 = _v552(_v452);
                                        _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1989("condition", _v2078(_v425, _v850(_v554)))), _v2034), _v1989("body", _v2067(_v425, _v589(_v852(_v554)))));
                                    } else {
                                        if ((_v319 == _v232)) {
                                            _v427 _v554 = _v552(_v452);
                                            _v1217 = bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1989("expr", _v2078(_v425, _v861(_v554))));
                                        } else {
                                            if ((_v319 == _v233)) {
                                                _v427 _v554 = _v552(_v452);
                                                _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1989("target", _v2078(_v425, _v855(_v554)))), _v2034), _v1989("value", _v2078(_v425, _v858(_v554))));
                                            } else {
                                                if ((_v319 == _v236)) {
                                                    _v427 _v554 = _v552(_v452);
                                                    _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("binding", _v2038(_v425, _v835(_v554)))), _v2034), _v1989("start", _v2078(_v425, _v838(_v554)))), _v2034), _v1989("end", _v2078(_v425, _v841(_v554)))), _v2034), _v1988("inclusive", (_v843(_v554) == 1))), _v2034), _v1989("body", _v2067(_v425, _v589(_v845(_v554)))));
                                                } else {
                                                    if ((_v319 == _v237)) {
                                                        _v427 _v554 = _v552(_v452);
                                                        _v1217 = bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1989("body", _v2067(_v425, _v589(_v847(_v554)))));
                                                    } else {
                                                        if ((_v319 == _v238)) {
                                                            _v427 _v554 = _v552(_v452);
                                                            _v1217 = bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1989("stmt", _v2080(_v425, _v773(_v554))));
                                                        } else {
                                                            if ((_v319 == _v242)) {
                                                                _v426 _v542 = _v540(_v452);
                                                                _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("op", _v1340(_v672(_v542)))), _v2034), _v1989("left", _v2078(_v425, _v675(_v542)))), _v2034), _v1989("right", _v2078(_v425, _v678(_v542))));
                                                            } else {
                                                                if ((_v319 == _v240)) {
                                                                    _v426 _v542 = _v540(_v452);
                                                                    _v1217 = bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1989("expr", _v2078(_v425, _v778(_v542))));
                                                                } else {
                                                                    if ((_v319 == _v243)) {
                                                                        _v426 _v542 = _v540(_v452);
                                                                        _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("op", _v1340(_v682(_v542)))), _v2034), _v1989("operand", _v2078(_v425, _v685(_v542))));
                                                                    } else {
                                                                        if ((_v319 == _v261)) {
                                                                            _v426 _v542 = _v540(_v452);
                                                                            _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1989("receiver", _v2078(_v425, _v694(_v542)))), _v2034), _v1986("method", _v2038(_v425, _v697(_v542)))), _v2034), _v1989("args", _v2066(_v425, _v699(_v542))));
                                                                        } else {
                                                                            if ((_v319 == _v244)) {
                                                                                _v426 _v542 = _v540(_v452);
                                                                                _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("callee", _v2038(_v425, _v689(_v542)))), _v2034), _v1989("args", _v2066(_v425, _v692(_v542))));
                                                                            } else {
                                                                                if ((_v319 == _v245)) {
                                                                                    _v426 _v542 = _v540(_v452);
                                                                                    _v1217 = bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("name", _v2038(_v425, _v663(_v542))));
                                                                                } else {
                                                                                    if ((_v319 == _v246)) {
                                                                                        _v426 _v542 = _v540(_v452);
                                                                                        _v1217 = bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1987("value", _v666(_v542)));
                                                                                    } else {
                                                                                        if ((_v319 == _v247)) {
                                                                                            _v426 _v542 = _v540(_v452);
                                                                                            _v1217 = bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1988("value", (_v666(_v542) == 1)));
                                                                                        } else {
                                                                                            if ((_v319 == _v248)) {
                                                                                                _v426 _v542 = _v540(_v452);
                                                                                                _v1217 = bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("value", ((bkr_str)(_v666(_v542)))));
                                                                                            } else {
                                                                                                if ((_v319 == _v249)) {
                                                                                                    _v428 _v563 = _v561(_v452);
                                                                                                    _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("name", _v2038(_v425, _v879(_v563)))), _v2034), _v1989("type", _v2068(_v425, _v882(_v563)))), _v2034), _v1989("value", _v2068(_v425, _v885(_v563))));
                                                                                                } else {
                                                                                                    if ((_v319 == _v260)) {
                                                                                                        _v428 _v563 = _v561(_v452);
                                                                                                        _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("name", _v2038(_v425, _v1201(_v563)))), _v2034), _v1989("target", _v2068(_v425, _v1202(_v563))));
                                                                                                    } else {
                                                                                                        if ((_v319 == _v250)) {
                                                                                                            _v426 _v542 = _v540(_v452);
                                                                                                            _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1989("condition", _v2078(_v425, _v734(_v542)))), _v2034), _v1989("then", _v2078(_v425, _v737(_v542)))), _v2034), _v1989("else", _v2078(_v425, _v740(_v542))));
                                                                                                        } else {
                                                                                                            if ((_v319 == _v251)) {
                                                                                                                _v426 _v542 = _v540(_v452);
                                                                                                                _v1217 = bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("value", ((bkr_str)(_v666(_v542)))));
                                                                                                            } else {
                                                                                                                if ((_v319 == _v252)) {
                                                                                                                    _v426 _v542 = _v540(_v452);
                                                                                                                    _v1217 = bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1989("elements", _v2066(_v425, _v702(_v542))));
                                                                                                                } else {
                                                                                                                    if ((_v319 == _v239)) {
                                                                                                                        _v426 _v542 = _v540(_v452);
                                                                                                                        _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1989("element", _v2078(_v425, _v704(_v542)))), _v2034), _v1987("count", _v707(_v542)));
                                                                                                                    } else {
                                                                                                                        if ((_v319 == _v253)) {
                                                                                                                            _v426 _v542 = _v540(_v452);
                                                                                                                            _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1989("base", _v2078(_v425, _v712(_v542)))), _v2034), _v1989("index", _v2078(_v425, _v715(_v542))));
                                                                                                                        } else {
                                                                                                                            if ((_v319 == _v254)) {
                                                                                                                                _v428 _v563 = _v561(_v452);
                                                                                                                                _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("name", _v2038(_v425, _v887(_v563)))), _v2034), _v1989("fields", _v2066(_v425, _v890(_v563))));
                                                                                                                            } else {
                                                                                                                                if ((_v319 == _v259)) {
                                                                                                                                    _v428 _v563 = _v561(_v452);
                                                                                                                                    _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("name", _v2038(_v425, _v1189(_v563)))), _v2034), _v1987("variant_count", _v916(_v1190(_v563)))), _v2034), _v1987("payload_count", _v1192(_v563))), _v2034), _v1987("payload_arity_sum", _v1194(_v563)));
                                                                                                                                } else {
                                                                                                                                    if ((_v319 == _v255)) {
                                                                                                                                        _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("name", _v2038(_v425, _v892(_v452)))), _v2034), _v1989("type", _v2068(_v425, _v895(_v452))));
                                                                                                                                    } else {
                                                                                                                                        if ((_v319 == _v256)) {
                                                                                                                                            _v426 _v542 = _v540(_v452);
                                                                                                                                            _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1989("base", _v2078(_v425, _v720(_v542)))), _v2034), _v1986("field", _v2038(_v425, _v723(_v542))));
                                                                                                                                        } else {
                                                                                                                                            if ((_v319 == _v257)) {
                                                                                                                                                _v426 _v542 = _v540(_v452);
                                                                                                                                                _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("name", _v2038(_v425, _v725(_v542)))), _v2034), _v1989("fields", _v2077(_v425, _v542)));
                                                                                                                                            } else {
                                                                                                                                                if ((_v319 == _v258)) {
                                                                                                                                                    _v426 _v542 = _v540(_v452);
                                                                                                                                                    _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1989("scrutinee", _v2078(_v425, _v743(_v542)))), _v2034), _v1989("arms", _v2075(_v425, _v746(_v542), _v749(_v542))));
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return bkr_str_concat(_v1217, "}");
}

bkr_str _v2083(bkr_str _v1233, bkr_i64 _v0) {
    bkr_str _v2034 = ",";
    _v341 _v1593 = _v477(_v0);
    bkr_i64 _v425 = _v904(_v1593);
    _v434 _v1207 = _v899(_v1593);
    bkr_str _v2084 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1986("kind", _v318(_v510(_v1593)))), _v2034), _v1986("name", _v2038(_v425, _v664(_v1593)))), _v2034), _v1986("entry", _v2038(_v425, _v901(_v1593)))), _v2034), _v1987("source_start", _v512(_v1593))), _v2034), _v1987("source_end", _v513(_v1593))), _v2034), _v1988("span_known", ((_v512(_v1593) != _v268) && (_v513(_v1593) != _v268)))), "}");
    bkr_str _v2085 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1987("source_bytes", bkr_len((bkr_str)(intptr_t)(_v1233)))), _v2034), _v1987("source_lines", _v2049(_v1233))), _v2034), _v1987("item_count", _v907(_v1207))), _v2034), _v1987("function_count", _v2062(_v1207, _v224))), _v2034), _v1987("struct_count", _v2062(_v1207, _v254))), _v2034), _v1987("enum_count", _v2062(_v1207, _v259))), _v2034), _v1987("const_count", _v2062(_v1207, _v249))), "}");
    bkr_bool _v2086 = _v2026(_v1593);
    bkr_str _v2087 = "[]";
    bkr_str _v2088 = bkr_str_concat(bkr_str_concat("{", _v1986("kind", "kernel")), "}");
    if (_v2086) {
        _v2087 = _v2064(_v425, _v1207);
        _v2088 = _v2067(_v425, _v477(_v0));
    }
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1986("schema_version", "bunker.self_host.ast.v1")), _v2034), _v1986("representation", "bootstrap_vec_i64")), _v2034), _v1988("source_byte_spans", BKR_TRUE)), _v2034), _v1988("complete_tree", _v2086)), _v2034), _v1988("truncated", (!_v2086))), _v2034), _v1989("root", _v2084)), _v2034), _v1989("summary", _v2085)), _v2034), _v1989("items", _v2087)), _v2034), _v1989("tree", _v2088)), "}");
}

bkr_str _v2089(bkr_str _v1233, bkr_i64 _v0) {
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("/* BUNKER_AST_JSON: ", _v2083(_v1233, _v0)), from_char_code(10)), "*/"), from_char_code(10));
}

bkr_str _v2090(bkr_str _v1217, bkr_str _v558) {
    if ((bkr_len((bkr_str)(intptr_t)(_v1217)) > 1)) {
        return bkr_str_concat(bkr_str_concat(_v1217, ","), _v558);
    }
    return bkr_str_concat(_v1217, _v558);
}

bkr_str _v2091(bkr_str _v1217, bkr_str _v423) {
    if ((bkr_len((bkr_str)(intptr_t)(_v423)) <= 2)) {
        return _v1217;
    }
    bkr_str _v1077 = substring(_v423, 1, (bkr_len((bkr_str)(intptr_t)(_v423)) - 1));
    if ((bkr_len((bkr_str)(intptr_t)(_v1217)) > 1)) {
        return bkr_str_concat(bkr_str_concat(_v1217, ","), _v1077);
    }
    return bkr_str_concat(_v1217, _v1077);
}

bkr_str _v2092(bkr_str _v319, bkr_str _v1382, bkr_str _v2093, bkr_i64 _v2029, bkr_i64 _v2030) {
    bkr_str _v2034 = ",";
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1986("kind", _v319)), _v2034), _v1986("name", _v1382)), _v2034), _v1986("scope", _v2093)), _v2034), _v1987("source_start", _v2029)), _v2034), _v1987("source_end", _v2030)), _v2034), _v1988("span_known", ((_v2029 != _v268) && (_v2030 != _v268)))), "}");
}

bkr_str _v2094(bkr_str _v319, bkr_str _v1382, bkr_str _v2093, _v341 _v452) {
    return _v2092(_v319, _v1382, _v2093, _v512(_v452), _v513(_v452));
}

bkr_str _v2095(bkr_str _v319, bkr_str _v1382, bkr_str _v2093, bkr_i64 _v447) {
    return _v2094(_v319, _v1382, _v2093, _v477(_v447));
}

bkr_str _v2096(bkr_str _v319, bkr_str _v1382, bkr_str _v2093, _v433 _v473) {
    return _v2092(_v319, _v1382, _v2093, _v602(_v473), _v603(_v473));
}

bkr_str _v2097(bkr_str _v319, bkr_str _v1382, bkr_str _v2093, bkr_i64 _v463) {
    return _v2096(_v319, _v1382, _v2093, _v593(_v463));
}

bkr_str _v2098(bkr_i64 _v425, bkr_i64 _v516, bkr_str _v2093) {
    bkr_str _v1217 = "[";
    if (_v526(_v516)) {
        _v1217 = _v2091(_v1217, _v2099(_v425, _v517(_v516), _v2093));
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v2099(bkr_i64 _v425, _v346 _v521, bkr_str _v2093) {
    bkr_str _v1217 = "[";
    if ((_v530(_v521) == _v309)) {
        _v1217 = _v2090(_v1217, _v2094("type_reference", _v2038(_v425, _v532(_v521)), _v2093, _v586(_v521)));
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v2100(bkr_i64 _v425, bkr_i64 _v463, bkr_str _v2093) {
    return _v2101(_v425, _v593(_v463), _v2093);
}

bkr_str _v2101(bkr_i64 _v425, _v433 _v473, bkr_str _v2093) {
    bkr_str _v1217 = "[";
    bkr_i64 _v319 = _v597(_v473);
    if (((((_v319 == _v285) || (_v319 == _v287)) || (_v319 == _v290)) || (_v319 == _v291))) {
        bkr_i64 _v355 = _v598(_v473);
        if ((_v355 >= 0)) {
            _v1217 = _v2090(_v1217, _v2096("pattern_binding", _v2038(_v425, _v355), _v2093, _v473));
        }
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            _v433 _v1427 = _v592(_v345);
            _v1217 = _v2091(_v1217, _v2101(_v425, _v1427, _v2093));
        }
    }
    if ((_v319 == _v292)) {
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            bkr_i64 _v1409 = ((bkr_i64)(_v345));
            bkr_i64 _v1193 = 0;
            while ((_v1193 < vec_len(_v1409))) {
                _v433 _v1427 = _v592(vec_get(_v1409, _v1193));
                _v1217 = _v2091(_v1217, _v2101(_v425, _v1427, _v2093));
                _v1193 = (_v1193 + 1);
            }
        } else {
            bkr_i64 _v2102 = _v600(_v473);
            bkr_i64 _v2103 = _v601(_v473);
            if ((_v2102 >= 0)) {
                _v1217 = _v2090(_v1217, _v2096("pattern_binding", _v2038(_v425, _v2102), _v2093, _v473));
            }
            if ((_v2103 >= 0)) {
                _v1217 = _v2090(_v1217, _v2096("pattern_binding", _v2038(_v425, _v2103), _v2093, _v473));
            }
        }
    }
    if ((_v319 == _v293)) {
        bkr_i64 _v2102 = _v600(_v473);
        bkr_i64 _v2103 = _v601(_v473);
        bkr_i64 _v2104 = _v599(_v473);
        if ((_v2102 >= 0)) {
            _v1217 = _v2090(_v1217, _v2096("pattern_binding", _v2038(_v425, _v2102), _v2093, _v473));
        }
        if ((_v2103 >= 0)) {
            _v1217 = _v2090(_v1217, _v2096("pattern_binding", _v2038(_v425, _v2103), _v2093, _v473));
        }
        if ((_v2104 >= 0)) {
            _v1217 = _v2090(_v1217, _v2096("pattern_binding", _v2038(_v425, _v2104), _v2093, _v473));
        }
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v2105(bkr_i64 _v425, bkr_i64 _v1724, bkr_str _v2093) {
    bkr_str _v1217 = "[";
    if (_v524(_v1724)) {
        return bkr_str_concat(_v1217, "]");
    }
    _v1217 = _v2091(_v1217, _v2106(_v425, _v538(_v1724), _v2093));
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v2106(bkr_i64 _v425, _v426 _v542, bkr_str _v2093) {
    bkr_str _v1217 = "[";
    bkr_i64 _v319 = _v545(_v542);
    if ((_v319 == _v258)) {
        _v436 _v621 = _v746(_v542);
        _v434 _v976 = _v749(_v542);
        bkr_i64 _v1193 = 0;
        while ((_v1193 < _v920(_v621))) {
            _v1217 = _v2091(_v1217, _v2101(_v425, _v925(_v621, _v1193), _v2093));
            _v341 _v1148 = _v913(_v976, _v1193);
            if ((_v510(_v1148) == _v227)) {
                _v1217 = _v2091(_v1217, _v2107(_v425, _v581(_v1148), _v2093));
            } else {
                _v1217 = _v2091(_v1217, _v2106(_v425, _v540(_v1148), _v2093));
            }
            _v1193 = (_v1193 + 1);
        }
    } else {
        if ((_v319 == _v227)) {
            _v1217 = _v2091(_v1217, _v2107(_v425, _v581(_v547(_v542)), _v2093));
        } else {
            if ((_v319 == _v242)) {
                _v1217 = _v2091(_v1217, _v2106(_v425, _v538(_v675(_v542)), _v2093));
                _v1217 = _v2091(_v1217, _v2106(_v425, _v538(_v678(_v542)), _v2093));
            } else {
                if ((_v319 == _v240)) {
                    _v1217 = _v2091(_v1217, _v2106(_v425, _v538(_v778(_v542)), _v2093));
                } else {
                    if ((_v319 == _v243)) {
                        _v1217 = _v2091(_v1217, _v2106(_v425, _v538(_v685(_v542)), _v2093));
                    } else {
                        if ((_v319 == _v261)) {
                            _v1217 = _v2091(_v1217, _v2106(_v425, _v695(_v542), _v2093));
                            _v434 _v1016 = _v699(_v542);
                            bkr_i64 _v1193 = 0;
                            while ((_v1193 < _v907(_v1016))) {
                                _v341 _v1460 = _v913(_v1016, _v1193);
                                _v1217 = _v2091(_v1217, _v2106(_v425, _v540(_v1460), _v2093));
                                _v1193 = (_v1193 + 1);
                            }
                        } else {
                            if ((_v319 == _v244)) {
                                _v434 _v1016 = _v692(_v542);
                                bkr_i64 _v1193 = 0;
                                while ((_v1193 < _v907(_v1016))) {
                                    _v341 _v1460 = _v913(_v1016, _v1193);
                                    _v1217 = _v2091(_v1217, _v2106(_v425, _v540(_v1460), _v2093));
                                    _v1193 = (_v1193 + 1);
                                }
                            } else {
                                if ((_v319 == _v250)) {
                                    _v1217 = _v2091(_v1217, _v2106(_v425, _v538(_v734(_v542)), _v2093));
                                    _v1217 = _v2091(_v1217, _v2106(_v425, _v538(_v737(_v542)), _v2093));
                                    _v1217 = _v2091(_v1217, _v2106(_v425, _v538(_v740(_v542)), _v2093));
                                } else {
                                    if ((_v319 == _v239)) {
                                        _v1217 = _v2091(_v1217, _v2105(_v425, _v704(_v542), _v2093));
                                    } else {
                                        if ((_v319 == _v252)) {
                                            _v434 _v995 = _v702(_v542);
                                            bkr_i64 _v1193 = 0;
                                            while ((_v1193 < _v907(_v995))) {
                                                _v341 _v2108 = _v913(_v995, _v1193);
                                                _v1217 = _v2091(_v1217, _v2106(_v425, _v540(_v2108), _v2093));
                                                _v1193 = (_v1193 + 1);
                                            }
                                        } else {
                                            if ((_v319 == _v253)) {
                                                _v1217 = _v2091(_v1217, _v2106(_v425, _v538(_v712(_v542)), _v2093));
                                                _v1217 = _v2091(_v1217, _v2106(_v425, _v538(_v715(_v542)), _v2093));
                                            } else {
                                                if ((_v319 == _v256)) {
                                                    _v1217 = _v2091(_v1217, _v2106(_v425, _v538(_v720(_v542)), _v2093));
                                                } else {
                                                    if ((_v319 == _v257)) {
                                                        _v434 _v1009 = _v731(_v542);
                                                        bkr_i64 _v1193 = 0;
                                                        while ((_v1193 < _v907(_v1009))) {
                                                            _v341 _v1457 = _v913(_v1009, _v1193);
                                                            _v1217 = _v2091(_v1217, _v2106(_v425, _v540(_v1457), _v2093));
                                                            _v1193 = (_v1193 + 1);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v2109(bkr_i64 _v425, bkr_i64 _v370, bkr_str _v2093) {
    return _v2110(_v425, _v551(_v370), _v2093);
}

bkr_str _v2110(bkr_i64 _v425, _v427 _v554, bkr_str _v2093) {
    bkr_str _v1217 = "[";
    bkr_i64 _v319 = _v556(_v554);
    if ((_v319 == _v228)) {
        _v1217 = _v2090(_v1217, _v2094("local", _v2038(_v425, _v758(_v554)), _v2093, _v587(_v554)));
        _v1217 = _v2091(_v1217, _v2105(_v425, _v764(_v554), _v2093));
    } else {
        if ((_v319 == _v229)) {
            _v1217 = _v2091(_v1217, _v2105(_v425, _v769(_v554), _v2093));
        } else {
            if ((_v319 == _v230)) {
                _v1217 = _v2091(_v1217, _v2105(_v425, _v828(_v554), _v2093));
                _v1217 = _v2091(_v1217, _v2107(_v425, _v830(_v554), _v2093));
                bkr_i64 _v377 = _v833(_v554);
                if (_v526(_v377)) {
                    _v1217 = _v2091(_v1217, _v2107(_v425, _v579(_v377), _v2093));
                }
            } else {
                if ((_v319 == _v231)) {
                    _v1217 = _v2091(_v1217, _v2105(_v425, _v850(_v554), _v2093));
                    _v1217 = _v2091(_v1217, _v2107(_v425, _v852(_v554), _v2093));
                } else {
                    if ((_v319 == _v236)) {
                        _v1217 = _v2090(_v1217, _v2094("for_binding", _v2038(_v425, _v835(_v554)), _v2093, _v587(_v554)));
                        _v1217 = _v2091(_v1217, _v2105(_v425, _v838(_v554), _v2093));
                        _v1217 = _v2091(_v1217, _v2105(_v425, _v841(_v554), _v2093));
                        _v1217 = _v2091(_v1217, _v2107(_v425, _v845(_v554), _v2093));
                    } else {
                        if ((_v319 == _v237)) {
                            _v1217 = _v2091(_v1217, _v2107(_v425, _v847(_v554), _v2093));
                        } else {
                            if ((_v319 == _v233)) {
                                _v1217 = _v2091(_v1217, _v2105(_v425, _v855(_v554), _v2093));
                                _v1217 = _v2091(_v1217, _v2105(_v425, _v858(_v554), _v2093));
                            } else {
                                if ((_v319 == _v238)) {
                                    _v1217 = _v2091(_v1217, _v2110(_v425, _v550(_v773(_v554)), _v2093));
                                } else {
                                    if ((_v319 == _v232)) {
                                        _v1217 = _v2091(_v1217, _v2105(_v425, _v861(_v554), _v2093));
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v2111(bkr_i64 _v425, bkr_i64 _v578, bkr_str _v2093) {
    return _v2107(_v425, _v580(_v578), _v2093);
}

bkr_str _v2107(bkr_i64 _v425, _v429 _v583, bkr_str _v2093) {
    bkr_str _v1217 = "[";
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v590(_v583))) {
        _v1217 = _v2091(_v1217, _v2110(_v425, _v1132(_v583, _v1193), _v2093));
        _v1193 = (_v1193 + 1);
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v2112(bkr_i64 _v0, bkr_i64 _v558, bkr_str _v2113) {
    return _v2114(_v477(_v0), _v560(_v558), _v2113);
}

bkr_str _v2114(_v341 _v1593, _v428 _v563, bkr_str _v2113) {
    bkr_i64 _v425 = _v904(_v1593);
    bkr_str _v1217 = "[";
    _v341 _v2060 = _v588(_v563);
    bkr_i64 _v319 = _v569(_v563);
    if ((_v319 == _v224)) {
        bkr_str _v2115 = _v2038(_v425, _v869(_v563));
        bkr_str _v2116 = bkr_str_concat("function:", _v2115);
        _v1217 = _v2090(_v1217, _v2094("function", _v2115, _v2113, _v2060));
        _v434 _v1166 = _v872(_v563);
        bkr_i64 _v1193 = 0;
        while ((_v1193 < _v907(_v1166))) {
            _v341 _v1542 = _v913(_v1166, _v1193);
            _v1217 = _v2090(_v1217, _v2094("parameter", _v2038(_v425, _v863(_v1542)), _v2116, _v1542));
            _v1193 = (_v1193 + 1);
        }
        _v1217 = _v2091(_v1217, _v2107(_v425, _v877(_v563), _v2116));
    } else {
        if ((_v319 == _v249)) {
            _v1217 = _v2090(_v1217, _v2094("constant", _v2038(_v425, _v879(_v563)), _v2113, _v2060));
            _v1217 = _v2091(_v1217, _v2105(_v425, _v885(_v563), _v2113));
        } else {
            if ((_v319 == _v260)) {
                _v1217 = _v2090(_v1217, _v2094("type_alias", _v2038(_v425, _v1201(_v563)), _v2113, _v2060));
            } else {
                if ((_v319 == _v254)) {
                    bkr_str _v1753 = _v2038(_v425, _v887(_v563));
                    bkr_str _v2117 = bkr_str_concat("struct:", _v1753);
                    _v1217 = _v2090(_v1217, _v2094("struct", _v1753, _v2113, _v2060));
                    _v434 _v1183 = _v890(_v563);
                    bkr_i64 _v1193 = 0;
                    while ((_v1193 < _v907(_v1183))) {
                        _v341 _v1466 = _v913(_v1183, _v1193);
                        _v1217 = _v2090(_v1217, _v2094("field", _v2038(_v425, _v892(_v1466)), _v2117, _v1466));
                        _v1193 = (_v1193 + 1);
                    }
                }
            }
        }
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v2118(bkr_i64 _v0) {
    return _v2119(_v477(_v0));
}

bkr_str _v2119(_v341 _v1593) {
    bkr_i64 _v425 = _v904(_v1593);
    bkr_str _v1581 = _v2038(_v425, _v664(_v1593));
    bkr_str _v2113 = bkr_str_concat("kernel:", _v1581);
    bkr_str _v1217 = "[";
    _v1217 = _v2090(_v1217, _v2094("kernel", _v1581, "global", _v1593));
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        _v1217 = _v2091(_v1217, _v2114(_v1593, _v563, _v2113));
        _v1193 = (_v1193 + 1);
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v2120(bkr_i64 _v425, bkr_i64 _v1724, bkr_str _v2093) {
    bkr_str _v1217 = "[";
    if (_v524(_v1724)) {
        return bkr_str_concat(_v1217, "]");
    }
    _v1217 = _v2091(_v1217, _v2121(_v425, _v538(_v1724), _v2093));
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v2121(bkr_i64 _v425, _v426 _v542, bkr_str _v2093) {
    bkr_str _v1217 = "[";
    bkr_i64 _v319 = _v545(_v542);
    if ((_v319 == _v245)) {
        _v1217 = _v2090(_v1217, _v2094("identifier", _v2038(_v425, _v663(_v542)), _v2093, _v547(_v542)));
    } else {
        if ((_v319 == _v261)) {
            _v1217 = _v2091(_v1217, _v2106(_v425, _v695(_v542), _v2093));
            _v434 _v1016 = _v699(_v542);
            bkr_i64 _v1193 = 0;
            while ((_v1193 < _v907(_v1016))) {
                _v341 _v1460 = _v913(_v1016, _v1193);
                _v1217 = _v2091(_v1217, _v2106(_v425, _v540(_v1460), _v2093));
                _v1193 = (_v1193 + 1);
            }
        } else {
            if ((_v319 == _v244)) {
                _v1217 = _v2090(_v1217, _v2094("function_call", _v2038(_v425, _v689(_v542)), _v2093, _v547(_v542)));
                _v434 _v1016 = _v692(_v542);
                bkr_i64 _v1193 = 0;
                while ((_v1193 < _v907(_v1016))) {
                    _v341 _v1460 = _v913(_v1016, _v1193);
                    _v1217 = _v2091(_v1217, _v2121(_v425, _v540(_v1460), _v2093));
                    _v1193 = (_v1193 + 1);
                }
            } else {
                if ((_v319 == _v256)) {
                    _v1217 = _v2091(_v1217, _v2121(_v425, _v538(_v720(_v542)), _v2093));
                    _v1217 = _v2090(_v1217, _v2094("field_access", _v2038(_v425, _v723(_v542)), _v2093, _v547(_v542)));
                } else {
                    if ((_v319 == _v257)) {
                        _v1217 = _v2090(_v1217, _v2094("struct_literal", _v2038(_v425, _v725(_v542)), _v2093, _v547(_v542)));
                        _v435 _v1008 = _v728(_v542);
                        _v434 _v1009 = _v731(_v542);
                        bkr_i64 _v1193 = 0;
                        while ((_v1193 < _v916(_v1008))) {
                            _v341 _v1457 = _v913(_v1009, _v1193);
                            _v1217 = _v2090(_v1217, _v2094("field_initializer", _v2038(_v425, _v918(_v1008, _v1193)), _v2093, _v547(_v542)));
                            _v1217 = _v2091(_v1217, _v2121(_v425, _v540(_v1457), _v2093));
                            _v1193 = (_v1193 + 1);
                        }
                    } else {
                        if ((_v319 == _v242)) {
                            _v1217 = _v2091(_v1217, _v2121(_v425, _v538(_v675(_v542)), _v2093));
                            _v1217 = _v2091(_v1217, _v2121(_v425, _v538(_v678(_v542)), _v2093));
                        } else {
                            if ((_v319 == _v240)) {
                                _v1217 = _v2091(_v1217, _v2121(_v425, _v538(_v778(_v542)), _v2093));
                            } else {
                                if ((_v319 == _v243)) {
                                    _v1217 = _v2091(_v1217, _v2121(_v425, _v538(_v685(_v542)), _v2093));
                                } else {
                                    if ((_v319 == _v250)) {
                                        _v1217 = _v2091(_v1217, _v2121(_v425, _v538(_v734(_v542)), _v2093));
                                        _v1217 = _v2091(_v1217, _v2121(_v425, _v538(_v737(_v542)), _v2093));
                                        _v1217 = _v2091(_v1217, _v2121(_v425, _v538(_v740(_v542)), _v2093));
                                    } else {
                                        if ((_v319 == _v239)) {
                                            _v1217 = _v2091(_v1217, _v2105(_v425, _v704(_v542), _v2093));
                                        } else {
                                            if ((_v319 == _v239)) {
                                                _v1217 = _v2091(_v1217, _v2120(_v425, _v704(_v542), _v2093));
                                            } else {
                                                if ((_v319 == _v252)) {
                                                    _v434 _v995 = _v702(_v542);
                                                    bkr_i64 _v1193 = 0;
                                                    while ((_v1193 < _v907(_v995))) {
                                                        _v341 _v2108 = _v913(_v995, _v1193);
                                                        _v1217 = _v2091(_v1217, _v2121(_v425, _v540(_v2108), _v2093));
                                                        _v1193 = (_v1193 + 1);
                                                    }
                                                } else {
                                                    if ((_v319 == _v253)) {
                                                        _v1217 = _v2091(_v1217, _v2121(_v425, _v538(_v712(_v542)), _v2093));
                                                        _v1217 = _v2091(_v1217, _v2121(_v425, _v538(_v715(_v542)), _v2093));
                                                    } else {
                                                        if ((_v319 == _v227)) {
                                                            _v1217 = _v2091(_v1217, _v2122(_v425, _v581(_v547(_v542)), _v2093));
                                                        } else {
                                                            if ((_v319 == _v258)) {
                                                                _v1217 = _v2091(_v1217, _v2121(_v425, _v538(_v743(_v542)), _v2093));
                                                                _v434 _v976 = _v749(_v542);
                                                                bkr_i64 _v1193 = 0;
                                                                while ((_v1193 < _v907(_v976))) {
                                                                    _v341 _v1148 = _v913(_v976, _v1193);
                                                                    if ((_v510(_v1148) == _v227)) {
                                                                        _v1217 = _v2091(_v1217, _v2122(_v425, _v581(_v1148), _v2093));
                                                                    } else {
                                                                        _v1217 = _v2091(_v1217, _v2121(_v425, _v540(_v1148), _v2093));
                                                                    }
                                                                    _v1193 = (_v1193 + 1);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v2123(bkr_i64 _v425, bkr_i64 _v370, bkr_str _v2093) {
    return _v2124(_v425, _v551(_v370), _v2093);
}

bkr_str _v2124(bkr_i64 _v425, _v427 _v554, bkr_str _v2093) {
    bkr_str _v1217 = "[";
    bkr_i64 _v319 = _v556(_v554);
    if ((_v319 == _v228)) {
        _v1217 = _v2091(_v1217, _v2098(_v425, _v761(_v554), _v2093));
        _v1217 = _v2091(_v1217, _v2120(_v425, _v764(_v554), _v2093));
    } else {
        if ((_v319 == _v229)) {
            _v1217 = _v2091(_v1217, _v2120(_v425, _v769(_v554), _v2093));
        } else {
            if ((_v319 == _v230)) {
                _v1217 = _v2091(_v1217, _v2120(_v425, _v828(_v554), _v2093));
                _v1217 = _v2091(_v1217, _v2122(_v425, _v830(_v554), _v2093));
                bkr_i64 _v377 = _v833(_v554);
                if (_v526(_v377)) {
                    _v1217 = _v2091(_v1217, _v2122(_v425, _v579(_v377), _v2093));
                }
            } else {
                if ((_v319 == _v231)) {
                    _v1217 = _v2091(_v1217, _v2120(_v425, _v850(_v554), _v2093));
                    _v1217 = _v2091(_v1217, _v2122(_v425, _v852(_v554), _v2093));
                } else {
                    if ((_v319 == _v236)) {
                        _v1217 = _v2091(_v1217, _v2120(_v425, _v838(_v554), _v2093));
                        _v1217 = _v2091(_v1217, _v2120(_v425, _v841(_v554), _v2093));
                        _v1217 = _v2091(_v1217, _v2122(_v425, _v845(_v554), _v2093));
                    } else {
                        if ((_v319 == _v237)) {
                            _v1217 = _v2091(_v1217, _v2122(_v425, _v847(_v554), _v2093));
                        } else {
                            if ((_v319 == _v233)) {
                                _v1217 = _v2091(_v1217, _v2120(_v425, _v855(_v554), _v2093));
                                _v1217 = _v2091(_v1217, _v2120(_v425, _v858(_v554), _v2093));
                            } else {
                                if ((_v319 == _v238)) {
                                    _v1217 = _v2091(_v1217, _v2124(_v425, _v550(_v773(_v554)), _v2093));
                                } else {
                                    if ((_v319 == _v232)) {
                                        _v1217 = _v2091(_v1217, _v2120(_v425, _v861(_v554), _v2093));
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v2125(bkr_i64 _v425, bkr_i64 _v578, bkr_str _v2093) {
    return _v2122(_v425, _v580(_v578), _v2093);
}

bkr_str _v2122(bkr_i64 _v425, _v429 _v583, bkr_str _v2093) {
    bkr_str _v1217 = "[";
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v590(_v583))) {
        _v1217 = _v2091(_v1217, _v2124(_v425, _v1132(_v583, _v1193), _v2093));
        _v1193 = (_v1193 + 1);
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v2126(bkr_i64 _v0, bkr_i64 _v558, bkr_str _v2113) {
    return _v2127(_v477(_v0), _v560(_v558), _v2113);
}

bkr_str _v2127(_v341 _v1593, _v428 _v563, bkr_str _v2113) {
    bkr_i64 _v425 = _v904(_v1593);
    bkr_str _v1217 = "[";
    bkr_i64 _v319 = _v569(_v563);
    if ((_v319 == _v224)) {
        bkr_str _v2115 = _v2038(_v425, _v869(_v563));
        bkr_str _v2116 = bkr_str_concat("function:", _v2115);
        _v1217 = _v2091(_v1217, _v2098(_v425, _v875(_v563), _v2116));
        _v434 _v1166 = _v872(_v563);
        bkr_i64 _v1193 = 0;
        while ((_v1193 < _v907(_v1166))) {
            _v341 _v1542 = _v913(_v1166, _v1193);
            _v1217 = _v2091(_v1217, _v2098(_v425, _v866(_v1542), _v2116));
            _v1193 = (_v1193 + 1);
        }
        _v1217 = _v2091(_v1217, _v2122(_v425, _v877(_v563), _v2116));
    } else {
        if ((_v319 == _v249)) {
            _v1217 = _v2091(_v1217, _v2098(_v425, _v882(_v563), _v2113));
            _v1217 = _v2091(_v1217, _v2120(_v425, _v885(_v563), _v2113));
        } else {
            if ((_v319 == _v260)) {
                _v1217 = _v2091(_v1217, _v2098(_v425, _v1202(_v563), _v2113));
            } else {
                if ((_v319 == _v254)) {
                    bkr_str _v2117 = bkr_str_concat("struct:", _v2038(_v425, _v887(_v563)));
                    _v434 _v1183 = _v890(_v563);
                    bkr_i64 _v1193 = 0;
                    while ((_v1193 < _v907(_v1183))) {
                        _v341 _v1466 = _v913(_v1183, _v1193);
                        _v1217 = _v2091(_v1217, _v2098(_v425, _v895(_v1466), _v2117));
                        _v1193 = (_v1193 + 1);
                    }
                }
            }
        }
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v2128(bkr_i64 _v0) {
    return _v2129(_v477(_v0));
}

bkr_str _v2129(_v341 _v1593) {
    bkr_i64 _v425 = _v904(_v1593);
    bkr_str _v2113 = bkr_str_concat("kernel:", _v2038(_v425, _v664(_v1593)));
    bkr_str _v1217 = "[";
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        _v1217 = _v2091(_v1217, _v2127(_v1593, _v563, _v2113));
        _v1193 = (_v1193 + 1);
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v2130(bkr_i64 _v0) {
    bkr_str _v2034 = ",";
    _v341 _v1593 = _v477(_v0);
    bkr_i64 _v425 = _v904(_v1593);
    _v434 _v1207 = _v899(_v1593);
    bkr_bool _v2086 = _v2026(_v1593);
    bkr_str _v2131 = "[]";
    bkr_str _v2132 = "[]";
    if (_v2086) {
        _v2131 = _v2119(_v1593);
        _v2132 = _v2129(_v1593);
    }
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1986("schema_version", "bunker.self_host.symbol_table.v1")), _v2034), _v1986("representation", "bootstrap_ast_walk")), _v2034), _v1988("complete", BKR_FALSE)), _v2034), _v1988("declarations", _v2086)), _v2034), _v1988("references", _v2086)), _v2034), _v1988("truncated", (!_v2086))), _v2034), _v1986("scope_model", "bootstrap kernel/function/struct scopes paired with BUNKER_RESOLVER_JSON validation")), _v2034), _v1986("known_limits", "Derived from AST names and paired with BUNKER_RESOLVER_JSON for bootstrap duplicate/unresolved diagnostics; imports, visibility, overloads, and related definition-use spans are not complete yet. Full declaration/reference tables are omitted when interned names exceed AST_REPORT_FULL_WALK_NAME_LIMIT so stage1 compile of bkrc stays inside runner memory.")), _v2034), _v1986("resolver_report", "BUNKER_RESOLVER_JSON")), _v2034), _v1989("summary", bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1987("interned_name_count", vec_len(_v425))), _v2034), _v1987("function_count", _v2062(_v1207, _v224))), _v2034), _v1987("struct_count", _v2062(_v1207, _v254))), _v2034), _v1987("const_count", _v2062(_v1207, _v249))), "}"))), _v2034), _v1989("declaration_table", _v2131)), _v2034), _v1989("reference_table", _v2132)), "}");
}

bkr_str _v2133(bkr_i64 _v0) {
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("/* BUNKER_SYMBOL_TABLE_JSON: ", _v2130(_v0)), from_char_code(10)), "*/"), from_char_code(10));
}

bkr_str _v2134(bkr_i64 _v319, bkr_str _v1233) {
    bkr_str _v2034 = ",";
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1986("type_kind", _v327(_v319))), _v2034), _v1987("type_tag", _v319)), _v2034), _v1986("c_abi", _v1703(_v319))), _v2034), _v1986("source", _v1233)), _v2034), _v1988("known", (_v319 != _v316))), "}");
}

bkr_str _v2135(bkr_i64 _v425, bkr_i64 _v516, bkr_str _v1233) {
    if (_v524(_v516)) {
        return _v2134(_v316, _v1233);
    }
    return _v2136(_v425, _v517(_v516), _v1233);
}

bkr_str _v2136(bkr_i64 _v425, _v346 _v521, bkr_str _v1233) {
    bkr_str _v2034 = ",";
    bkr_i64 _v319 = _v530(_v521);
    bkr_str _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1986("type_kind", _v327(_v319))), _v2034), _v1987("type_tag", _v319)), _v2034), _v1986("c_abi", _v1703(_v319))), _v2034), _v1986("source", _v1233)), _v2034), _v1988("known", (_v319 != _v316)));
    if ((_v319 == _v309)) {
        _v1217 = bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("struct_name", _v2038(_v425, _v532(_v521))));
    } else {
        if ((_v319 == _v308)) {
            _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("element_type_kind", _v327(_v533(_v521)))), _v2034), _v1987("array_len", _v534(_v521)));
        } else {
            if ((_v319 == _v310)) {
                bkr_i64 _v954 = _v535(_v521);
                bkr_i64 _v1395 = _v536(_v521);
                _v1217 = bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("element_type_kind", _v327(_v954)));
                if (((_v954 == _v309) && (_v1395 >= 0))) {
                    _v1217 = bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("element_struct_name", _v2038(_v425, _v1395)));
                }
            } else {
                if ((_v319 == _v311)) {
                    bkr_i64 _v1397 = _v535(_v521);
                    bkr_i64 _v1399 = _v536(_v521);
                    _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("key_type_kind", _v327(_v1397))), _v2034), _v1986("value_type_kind", _v327(_v1399)));
                } else {
                    if ((_v319 == _v312)) {
                        bkr_i64 _v1401 = _v535(_v521);
                        bkr_i64 _v1402 = _v536(_v521);
                        _v1217 = bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("inner_type_kind", _v327(_v1401)));
                        if (((_v1401 == _v309) && (_v1402 >= 0))) {
                            _v1217 = bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("inner_struct_name", _v2038(_v425, _v1402)));
                        }
                    } else {
                        if ((_v319 == _v313)) {
                            bkr_i64 _v1404 = _v535(_v521);
                            bkr_i64 _v1406 = _v536(_v521);
                            _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1217, _v2034), _v1986("ok_type_kind", _v327(_v1404))), _v2034), _v1986("err_type_kind", _v327(_v1406)));
                        }
                    }
                }
            }
        }
    }
    return bkr_str_concat(_v1217, "}");
}

bkr_str _v2137(bkr_i64 _v1273, bkr_i64 _v1724) {
    return _v2138(_v1611(_v1273), _v1724);
}

bkr_str _v2138(_v1594 _v1273, bkr_i64 _v1724) {
    if (_v524(_v1724)) {
        return _v2134(_v316, "absent");
    }
    return _v2139(_v1273, _v538(_v1724));
}

bkr_str _v2139(_v1594 _v1273, _v426 _v542) {
    return _v2134(_v1722(_v1273, _v542), "bootstrap_inferred");
}

bkr_i64 _v2140(bkr_i64 _v1273, bkr_i64 _v516, bkr_i64 _v1724) {
    return _v2141(_v1611(_v1273), _v516, _v1724);
}

bkr_i64 _v2141(_v1594 _v1273, bkr_i64 _v516, bkr_i64 _v1724) {
    if (_v526(_v516)) {
        bkr_i64 _v1614 = _v1615(_v1273);
        if ((_v1614 != 0)) {
            return _v2142(_v507(_v1614), _v517(_v516));
        }
        return _v530(_v517(_v516));
    }
    if (_v526(_v1724)) {
        return _v1722(_v1273, _v538(_v1724));
    }
    return _v316;
}

bkr_i64 _v2143(bkr_i64 _v1273, bkr_i64 _v355, bkr_i64 _v516) {
    if (_v526(_v516)) {
        _v2144(_v1611(_v1273), _v355, _v517(_v516));
    }
    return _v1273;
}

_v1594 _v2144(_v1594 _v1273, bkr_i64 _v355, _v346 _v521) {
    if ((_v530(_v521) == _v308)) {
        _v1680(_v1273, _v355, _v533(_v521), _v534(_v521));
    }
    if ((_v530(_v521) == _v310)) {
        bkr_i64 _v1759 = _v533(_v521);
        if (((_v1759 != _v316) && (_v1759 != 0))) {
            _v1680(_v1273, _v355, _v1759, 0);
        }
    }
    return _v1273;
}

bkr_i64 _v2145(bkr_i64 _v0) {
    return _v1596(_v2146(_v477(_v0)));
}

_v1594 _v2146(_v341 _v1593) {
    bkr_i64 _v425 = _v904(_v1593);
    _v1594 _v1273 = _v1597(_v2038(_v425, _v664(_v1593)), _v425);
    _v1612(_v1273, _v508(_v1593));
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        bkr_i64 _v319 = _v569(_v563);
        if ((_v319 == _v224)) {
            bkr_i64 _v1167 = _v875(_v563);
            bkr_i64 _v1394 = _v307;
            if (_v526(_v1167)) {
                _v1394 = _v2142(_v1593, _v517(_v1167));
            }
            _v1676(_v1273, _v869(_v563), _v1394);
        } else {
            if ((_v319 == _v249)) {
                bkr_i64 _v2147 = _v2141(_v1273, _v882(_v563), _v885(_v563));
                _v1678(_v1273, _v879(_v563), _v2147);
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return _v1273;
}

bkr_str _v2148(bkr_str _v1217, bkr_str _v558) {
    if ((bkr_len((bkr_str)(intptr_t)(_v1217)) > 1)) {
        return bkr_str_concat(bkr_str_concat(_v1217, ","), _v558);
    }
    return bkr_str_concat(_v1217, _v558);
}

bkr_str _v2149(bkr_str _v1217, bkr_str _v423) {
    if ((bkr_len((bkr_str)(intptr_t)(_v423)) <= 2)) {
        return _v1217;
    }
    bkr_str _v1077 = substring(_v423, 1, (bkr_len((bkr_str)(intptr_t)(_v423)) - 1));
    if ((bkr_len((bkr_str)(intptr_t)(_v1217)) > 1)) {
        return bkr_str_concat(bkr_str_concat(_v1217, ","), _v1077);
    }
    return bkr_str_concat(_v1217, _v1077);
}

bkr_str _v2150(bkr_i64 _v425, bkr_i64 _v1160) {
    return _v2151(_v425, _v477(_v1160));
}

bkr_str _v2151(bkr_i64 _v425, _v341 _v1542) {
    bkr_str _v2034 = ",";
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1986("name", _v2038(_v425, _v863(_v1542)))), _v2034), _v1987("source_start", _v512(_v1542))), _v2034), _v1987("source_end", _v513(_v1542))), _v2034), _v1989("declared_type", _v2135(_v425, _v866(_v1542), "declared"))), "}");
}

bkr_str _v2152(bkr_i64 _v425, bkr_i64 _v411) {
    return _v2153(_v425, _v605(_v411));
}

bkr_str _v2153(bkr_i64 _v425, _v434 _v1166) {
    bkr_str _v1217 = "[";
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1166))) {
        _v1217 = _v2148(_v1217, _v2151(_v425, _v913(_v1166, _v1193)));
        _v1193 = (_v1193 + 1);
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v2154(bkr_i64 _v425, bkr_i64 _v1175) {
    return _v2155(_v425, _v477(_v1175));
}

bkr_str _v2155(bkr_i64 _v425, _v341 _v1466) {
    bkr_str _v2034 = ",";
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1986("name", _v2038(_v425, _v892(_v1466)))), _v2034), _v1987("source_start", _v512(_v1466))), _v2034), _v1987("source_end", _v513(_v1466))), _v2034), _v1989("declared_type", _v2135(_v425, _v895(_v1466), "declared"))), "}");
}

bkr_str _v2156(bkr_i64 _v425, bkr_i64 _v416) {
    return _v2157(_v425, _v605(_v416));
}

bkr_str _v2157(bkr_i64 _v425, _v434 _v1183) {
    bkr_str _v1217 = "[";
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1183))) {
        _v1217 = _v2148(_v1217, _v2155(_v425, _v913(_v1183, _v1193)));
        _v1193 = (_v1193 + 1);
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v2158(bkr_i64 _v425, bkr_i64 _v558) {
    return _v2159(_v425, _v560(_v558));
}

bkr_str _v2159(bkr_i64 _v425, _v428 _v563) {
    _v341 _v2060 = _v588(_v563);
    bkr_str _v2034 = ",";
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1986("name", _v2038(_v425, _v887(_v563)))), _v2034), _v1987("source_start", _v512(_v2060))), _v2034), _v1987("source_end", _v513(_v2060))), _v2034), _v1989("fields", _v2157(_v425, _v890(_v563)))), "}");
}

bkr_str _v2160(bkr_i64 _v0) {
    return _v2161(_v477(_v0));
}

bkr_str _v2161(_v341 _v1593) {
    bkr_i64 _v425 = _v904(_v1593);
    bkr_str _v1217 = "[";
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if ((_v569(_v563) == _v254)) {
            _v1217 = _v2148(_v1217, _v2159(_v425, _v563));
        }
        _v1193 = (_v1193 + 1);
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v2162(bkr_i64 _v1273, bkr_i64 _v425, bkr_i64 _v558) {
    return _v2163(_v1611(_v1273), _v425, _v560(_v558));
}

bkr_str _v2163(_v1594 _v1273, bkr_i64 _v425, _v428 _v563) {
    _v341 _v2060 = _v588(_v563);
    bkr_str _v2034 = ",";
    bkr_i64 _v516 = _v882(_v563);
    bkr_i64 _v387 = _v885(_v563);
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1986("name", _v2038(_v425, _v879(_v563)))), _v2034), _v1987("source_start", _v512(_v2060))), _v2034), _v1987("source_end", _v513(_v2060))), _v2034), _v1989("declared_type", _v2135(_v425, _v516, "declared"))), _v2034), _v1989("inferred_type", _v2138(_v1273, _v387))), _v2034), _v1989("effective_type", _v2134(_v2141(_v1273, _v516, _v387), "effective"))), "}");
}

bkr_str _v2164(bkr_i64 _v0, bkr_i64 _v1273) {
    return _v2165(_v477(_v0), _v1611(_v1273));
}

bkr_str _v2165(_v341 _v1593, _v1594 _v1273) {
    bkr_i64 _v425 = _v904(_v1593);
    bkr_str _v1217 = "[";
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if ((_v569(_v563) == _v249)) {
            _v1217 = _v2148(_v1217, _v2163(_v1273, _v425, _v563));
        }
        _v1193 = (_v1193 + 1);
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v2166(bkr_i64 _v1273, bkr_i64 _v425, bkr_i64 _v370) {
    return _v2167(_v1611(_v1273), _v425, _v551(_v370));
}

bkr_str _v2167(_v1594 _v1273, bkr_i64 _v425, _v427 _v554) {
    _v341 _v2168 = _v587(_v554);
    bkr_str _v2034 = ",";
    bkr_i64 _v516 = _v761(_v554);
    bkr_i64 _v366 = _v764(_v554);
    bkr_i64 _v2169 = _v2141(_v1273, _v516, _v366);
    bkr_str _v1217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1986("name", _v2038(_v425, _v758(_v554)))), _v2034), _v1987("source_start", _v512(_v2168))), _v2034), _v1987("source_end", _v513(_v2168))), _v2034), _v1989("declared_type", _v2135(_v425, _v516, "declared"))), _v2034), _v1989("inferred_type", _v2138(_v1273, _v366))), _v2034), _v1989("effective_type", _v2134(_v2169, "effective")));
    return bkr_str_concat(_v1217, "}");
}

bkr_i64 _v2170(bkr_i64 _v1273, bkr_i64 _v370) {
    _v2171(_v1611(_v1273), _v551(_v370));
    return _v1273;
}

_v1594 _v2171(_v1594 _v1273, _v427 _v554) {
    bkr_i64 _v516 = _v761(_v554);
    bkr_i64 _v366 = _v764(_v554);
    bkr_i64 _v319 = _v2141(_v1273, _v516, _v366);
    bkr_i64 _v355 = _v758(_v554);
    _v1655(_v1273, _v355, _v319);
    if (_v526(_v516)) {
        _v1660(_v1273, _v516);
        _v2144(_v1273, _v355, _v517(_v516));
    } else {
        if (_v526(_v366)) {
            _v426 _v1769 = _v538(_v366);
            bkr_i64 _v1770 = _v545(_v1769);
            bkr_i64 _v2172 = _v1743(_v1273, _v1769);
            if ((_v2172 >= 0)) {
                _v1659(_v1273, _v2172);
            }
            _v346 _v1916 = _v1761(_v1273, _v1769);
            if (_v525(_v1916)) {
                _v1660(_v1273, _v522(_v1916));
            }
            if ((_v1770 == _v252)) {
                _v434 _v995 = _v702(_v1769);
                bkr_i64 _v1767 = _v907(_v995);
                if ((_v1767 > 0)) {
                    bkr_i64 _v954 = _v1722(_v1273, _v538(_v910(_v995, 0)));
                    _v1680(_v1273, _v355, _v954, _v1767);
                }
            } else {
                if ((_v1770 == _v239)) {
                    bkr_i64 _v1767 = _v707(_v1769);
                    bkr_i64 _v954 = _v1722(_v1273, _v705(_v1769));
                    _v1680(_v1273, _v355, _v954, _v1767);
                }
            }
        }
    }
    return _v1273;
}

bkr_str _v2173(bkr_i64 _v1273, bkr_i64 _v425, bkr_i64 _v578) {
    return _v2174(_v1611(_v1273), _v425, _v580(_v578));
}

bkr_str _v2174(_v1594 _v1273, bkr_i64 _v425, _v429 _v583) {
    bkr_str _v1217 = "[";
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v590(_v583))) {
        _v427 _v554 = _v1132(_v583, _v1193);
        bkr_i64 _v319 = _v556(_v554);
        if ((_v319 == _v228)) {
            _v1217 = _v2148(_v1217, _v2167(_v1273, _v425, _v554));
            _v2171(_v1273, _v554);
        } else {
            if ((_v319 == _v230)) {
                _v1217 = _v2149(_v1217, _v2174(_v1273, _v425, _v830(_v554)));
                bkr_i64 _v377 = _v833(_v554);
                if (_v526(_v377)) {
                    _v1217 = _v2149(_v1217, _v2174(_v1273, _v425, _v579(_v377)));
                }
            } else {
                if ((_v319 == _v231)) {
                    _v1217 = _v2149(_v1217, _v2174(_v1273, _v425, _v852(_v554)));
                } else {
                    if ((_v319 == _v236)) {
                        _v1655(_v1273, _v835(_v554), _v303);
                        _v1217 = _v2149(_v1217, _v2174(_v1273, _v425, _v845(_v554)));
                    } else {
                        if ((_v319 == _v237)) {
                            _v1217 = _v2149(_v1217, _v2174(_v1273, _v425, _v847(_v554)));
                        }
                    }
                }
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v2175(bkr_i64 _v1273, bkr_i64 _v370) {
    return _v2176(_v1611(_v1273), _v551(_v370));
}

bkr_str _v2176(_v1594 _v1273, _v427 _v554) {
    _v341 _v2168 = _v587(_v554);
    bkr_str _v2034 = ",";
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1987("source_start", _v512(_v2168))), _v2034), _v1987("source_end", _v513(_v2168))), _v2034), _v1989("expr_type", _v2138(_v1273, _v769(_v554)))), "}");
}

bkr_str _v2177(bkr_i64 _v1273, bkr_i64 _v425, bkr_i64 _v578) {
    return _v2178(_v1611(_v1273), _v425, _v580(_v578));
}

bkr_str _v2178(_v1594 _v1273, bkr_i64 _v425, _v429 _v583) {
    bkr_str _v1217 = "[";
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v590(_v583))) {
        _v427 _v554 = _v1132(_v583, _v1193);
        bkr_i64 _v319 = _v556(_v554);
        if ((_v319 == _v229)) {
            _v1217 = _v2148(_v1217, _v2176(_v1273, _v554));
        } else {
            if ((_v319 == _v230)) {
                _v1217 = _v2149(_v1217, _v2178(_v1273, _v425, _v830(_v554)));
                bkr_i64 _v377 = _v833(_v554);
                if (_v526(_v377)) {
                    _v1217 = _v2149(_v1217, _v2178(_v1273, _v425, _v579(_v377)));
                }
            } else {
                if ((_v319 == _v231)) {
                    _v1217 = _v2149(_v1217, _v2178(_v1273, _v425, _v852(_v554)));
                } else {
                    if ((_v319 == _v236)) {
                        _v1217 = _v2149(_v1217, _v2178(_v1273, _v425, _v845(_v554)));
                    } else {
                        if ((_v319 == _v237)) {
                            _v1217 = _v2149(_v1217, _v2178(_v1273, _v425, _v847(_v554)));
                        }
                    }
                }
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_i64 _v2179(bkr_i64 _v0, bkr_i64 _v930) {
    return _v1596(_v2180(_v477(_v0), _v560(_v930)));
}

_v1594 _v2180(_v341 _v1593, _v428 _v1549) {
    _v1594 _v1273 = _v2146(_v1593);
    _v434 _v1166 = _v872(_v1549);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1166))) {
        _v341 _v1542 = _v913(_v1166, _v1193);
        bkr_i64 _v2181 = _v866(_v1542);
        bkr_i64 _v2182 = _v863(_v1542);
        bkr_i64 _v2183 = _v303;
        if (_v526(_v2181)) {
            _v2183 = _v2142(_v1593, _v517(_v2181));
        }
        _v1655(_v1273, _v2182, _v2183);
        if (_v526(_v2181)) {
            _v1660(_v1273, _v2181);
            _v2144(_v1273, _v2182, _v517(_v2181));
        }
        _v1193 = (_v1193 + 1);
    }
    return _v1273;
}

bkr_str _v2184(bkr_i64 _v0, bkr_i64 _v425, bkr_i64 _v558) {
    return _v2185(_v477(_v0), _v425, _v560(_v558));
}

bkr_str _v2185(_v341 _v1593, bkr_i64 _v425, _v428 _v563) {
    _v341 _v2060 = _v588(_v563);
    bkr_str _v2034 = ",";
    _v1594 _v1273 = _v2180(_v1593, _v563);
    _v429 _v1148 = _v877(_v563);
    bkr_str _v2186 = _v2174(_v1273, _v425, _v1148);
    bkr_str _v2187 = _v2178(_v1273, _v425, _v1148);
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1986("name", _v2038(_v425, _v869(_v563)))), _v2034), _v1987("source_start", _v512(_v2060))), _v2034), _v1987("source_end", _v513(_v2060))), _v2034), _v1989("return_type", _v2135(_v425, _v875(_v563), "declared"))), _v2034), _v1989("params", _v2153(_v425, _v872(_v563)))), _v2034), _v1989("locals", _v2186)), _v2034), _v1989("returns", _v2187)), "}");
}

bkr_str _v2188(bkr_i64 _v0) {
    return _v2189(_v477(_v0));
}

bkr_str _v2189(_v341 _v1593) {
    bkr_i64 _v425 = _v904(_v1593);
    bkr_str _v1217 = "[";
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if ((_v569(_v563) == _v224)) {
            _v1217 = _v2148(_v1217, _v2185(_v1593, _v425, _v563));
        }
        _v1193 = (_v1193 + 1);
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v2190(bkr_i64 _v0) {
    bkr_str _v2034 = ",";
    _v341 _v1593 = _v477(_v0);
    _v434 _v1207 = _v899(_v1593);
    bkr_bool _v2086 = _v2026(_v1593);
    bkr_str _v2191 = "[]";
    bkr_str _v2192 = "[]";
    bkr_str _v2193 = "[]";
    if (_v2086) {
        _v1594 _v1273 = _v2146(_v1593);
        _v2191 = _v2161(_v1593);
        _v2192 = _v2165(_v1593, _v1273);
        _v2193 = _v2189(_v1593);
    }
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1986("schema_version", "bunker.self_host.type_graph.v1")), _v2034), _v1986("representation", "bootstrap_codegen_inference")), _v2034), _v1988("complete", BKR_FALSE)), _v2034), _v1988("declared_types", _v2086)), _v2034), _v1988("local_inference", _v2086)), _v2034), _v1988("truncated", (!_v2086))), _v2034), _v1986("known_limits", "Derived from declarations plus bootstrap C codegen inference; no real Bunker typechecker, generic graph, trait constraints, exhaustiveness graph, or cross-module type graph yet. Detail arrays are omitted when interned names exceed AST_REPORT_FULL_WALK_NAME_LIMIT.")), _v2034), _v1989("summary", bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1987("function_count", _v2062(_v1207, _v224))), _v2034), _v1987("struct_count", _v2062(_v1207, _v254))), _v2034), _v1987("const_count", _v2062(_v1207, _v249))), "}"))), _v2034), _v1989("structs", _v2191)), _v2034), _v1989("constants", _v2192)), _v2034), _v1989("functions", _v2193)), "}");
}

bkr_str _v2194(bkr_i64 _v0) {
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("/* BUNKER_TYPE_GRAPH_JSON: ", _v2190(_v0)), from_char_code(10)), "*/"), from_char_code(10));
}

bkr_str _v2195(bkr_str _v319, bkr_str _v1263, bkr_str _v1382, bkr_str _v2093, bkr_i64 _v2029, bkr_i64 _v2030, bkr_str _v1298, bkr_str _v1301, bkr_str _v2196) {
    return _v2197(_v319, _v1263, _v1382, _v2093, _v2029, _v2030, _v1298, _v1301, "[]", _v2196);
}

bkr_str _v2197(bkr_str _v319, bkr_str _v1263, bkr_str _v1382, bkr_str _v2093, bkr_i64 _v2029, bkr_i64 _v2030, bkr_str _v1298, bkr_str _v1301, bkr_str _v2198, bkr_str _v2196) {
    bkr_str _v2034 = ",";
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1986("phase", "resolver")), _v2034), _v1986("kind", _v319)), _v2034), _v1986("rule_id", _v319)), _v2034), _v1986("error_code", _v1263)), _v2034), _v1986("severity", "error")), _v2034), _v1986("name", _v1382)), _v2034), _v1986("scope", _v2093)), _v2034), _v1987("source_start", _v2029)), _v2034), _v1987("source_end", _v2030)), _v2034), _v1988("span_known", ((_v2029 != _v268) && (_v2030 != _v268)))), _v2034), _v1986("expected", _v1298)), _v2034), _v1986("actual", _v1301)), _v2034), _v1989("related_declarations", _v2198)), _v2034), _v1986("suggested_action", _v2196)), _v2034), _v1986("fix_applicability", "manual_review")), _v2034), _v1986("fix_confidence", "medium")), _v2034), _v1988("safe_edit_available", BKR_FALSE)), _v2034), _v1989("suggested_edits", _v2035())), _v2034), _v1986("repair_hint", _v2196)), "}");
}

bkr_str _v2199(bkr_str _v319, bkr_str _v1263, bkr_str _v1382, bkr_str _v2093, bkr_i64 _v447, bkr_str _v1298, bkr_str _v1301, bkr_str _v2196) {
    return _v2200(_v319, _v1263, _v1382, _v2093, _v477(_v447), _v1298, _v1301, _v2196);
}

bkr_str _v2200(bkr_str _v319, bkr_str _v1263, bkr_str _v1382, bkr_str _v2093, _v341 _v452, bkr_str _v1298, bkr_str _v1301, bkr_str _v2196) {
    return _v2201(_v319, _v1263, _v1382, _v2093, _v452, _v1298, _v1301, "[]", _v2196);
}

bkr_str _v2201(bkr_str _v319, bkr_str _v1263, bkr_str _v1382, bkr_str _v2093, _v341 _v452, bkr_str _v1298, bkr_str _v1301, bkr_str _v2198, bkr_str _v2196) {
    return _v2197(_v319, _v1263, _v1382, _v2093, _v512(_v452), _v513(_v452), _v1298, _v1301, _v2198, _v2196);
}

bkr_str _v2202(bkr_str _v319, bkr_str _v1263, bkr_str _v1382, bkr_str _v2093, bkr_i64 _v463, bkr_str _v1298, bkr_str _v1301, bkr_str _v2196) {
    return _v2203(_v319, _v1263, _v1382, _v2093, _v593(_v463), _v1298, _v1301, _v2196);
}

bkr_str _v2203(bkr_str _v319, bkr_str _v1263, bkr_str _v1382, bkr_str _v2093, _v433 _v473, bkr_str _v1298, bkr_str _v1301, bkr_str _v2196) {
    return _v2195(_v319, _v1263, _v1382, _v2093, _v602(_v473), _v603(_v473), _v1298, _v1301, _v2196);
}

bkr_i64 _v2204(bkr_i64 _v1273, bkr_str _v1382, bkr_str _v2093, bkr_str _v2205, bkr_i64 _v447) {
    return _v2206(_v1273, _v1382, _v2093, _v2205, _v477(_v447));
}

bkr_i64 _v2206(bkr_i64 _v1273, bkr_str _v1382, bkr_str _v2093, bkr_str _v2205, _v341 _v452) {
    bkr_str _v2207 = bkr_str_concat(bkr_str_concat("Rename this ", _v2205), " or remove the earlier declaration with the same name in this scope.");
    return _v2043(_v1273, _v2200("duplicate_declaration", "BKR_SELF_DUPLICATE_SYMBOL", _v1382, _v2093, _v452, bkr_str_concat(bkr_str_concat("unique ", _v2205), " name"), _v1382, _v2207));
}

bkr_i64 _v2208(bkr_i64 _v1273, bkr_str _v1382, bkr_str _v2093, bkr_i64 _v463) {
    return _v2209(_v1273, _v1382, _v2093, _v593(_v463));
}

bkr_i64 _v2209(bkr_i64 _v1273, bkr_str _v1382, bkr_str _v2093, _v433 _v473) {
    bkr_str _v2207 = "Rename this pattern binding or remove the earlier binding with the same name in this pattern scope.";
    return _v2043(_v1273, _v2203("duplicate_declaration", "BKR_SELF_DUPLICATE_SYMBOL", _v1382, _v2093, _v473, "unique pattern binding", _v1382, _v2207));
}

bkr_i64 _v2210(bkr_i64 _v1273, bkr_str _v1382, bkr_str _v2093, bkr_str _v2211, bkr_i64 _v447, bkr_str _v1298) {
    return _v2212(_v1273, _v1382, _v2093, _v2211, _v477(_v447), _v1298);
}

bkr_i64 _v2212(bkr_i64 _v1273, bkr_str _v1382, bkr_str _v2093, bkr_str _v2211, _v341 _v452, bkr_str _v1298) {
    return _v2213(_v1273, _v1382, _v2093, _v2211, _v452, _v1298, "[]");
}

bkr_i64 _v2213(bkr_i64 _v1273, bkr_str _v1382, bkr_str _v2093, bkr_str _v2211, _v341 _v452, bkr_str _v1298, bkr_str _v2198) {
    bkr_str _v2207 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("Declare ", _v1382), " in scope "), _v2093), ", import it through a real module, or correct the misspelled reference.");
    return _v2043(_v1273, _v2201("unresolved_reference", "BKR_SELF_UNRESOLVED_SYMBOL", _v1382, _v2093, _v452, _v1298, bkr_str_concat(bkr_str_concat(_v2211, " "), _v1382), _v2198, _v2207));
}

bkr_str _v2214(bkr_str _v1217, bkr_str _v558) {
    if ((bkr_len((bkr_str)(intptr_t)(_v1217)) > 1)) {
        return bkr_str_concat(bkr_str_concat(_v1217, ","), _v558);
    }
    return bkr_str_concat(_v1217, _v558);
}

bkr_str _v2215(bkr_str _v319, bkr_str _v1382, _v341 _v452) {
    bkr_str _v2034 = ",";
    bkr_i64 _v2029 = _v512(_v452);
    bkr_i64 _v2030 = _v513(_v452);
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1986("kind", _v319)), _v2034), _v1986("name", _v1382)), _v2034), _v1987("source_start", _v2029)), _v2034), _v1987("source_end", _v2030)), _v2034), _v1988("span_known", ((_v2029 != _v268) && (_v2030 != _v268)))), "}");
}

bkr_str _v2216(_v341 _v1593, bkr_i64 _v425) {
    bkr_str _v1217 = "[";
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if ((_v569(_v563) == _v224)) {
            _v1217 = _v2214(_v1217, _v2215("function", _v2038(_v425, _v869(_v563)), _v588(_v563)));
        }
        _v1193 = (_v1193 + 1);
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v2217(_v341 _v1593, bkr_i64 _v425) {
    bkr_str _v1217 = "[";
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if ((_v569(_v563) == _v249)) {
            _v1217 = _v2214(_v1217, _v2215("const", _v2038(_v425, _v879(_v563)), _v588(_v563)));
        }
        _v1193 = (_v1193 + 1);
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v2218(_v341 _v1593, bkr_i64 _v425) {
    bkr_str _v1217 = "[";
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if ((_v569(_v563) == _v254)) {
            _v1217 = _v2214(_v1217, _v2215("struct", _v2038(_v425, _v887(_v563)), _v588(_v563)));
        }
        _v1193 = (_v1193 + 1);
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v2219(_v341 _v1593, bkr_i64 _v425, bkr_i64 _v1538) {
    bkr_str _v1217 = "[";
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if (((_v569(_v563) == _v254) && (_v887(_v563) == _v1538))) {
            _v434 _v1183 = _v890(_v563);
            bkr_i64 _v1698 = 0;
            while ((_v1698 < _v907(_v1183))) {
                _v341 _v1466 = _v913(_v1183, _v1698);
                _v1217 = _v2214(_v1217, _v2215("field", _v2038(_v425, _v892(_v1466)), _v1466));
                _v1698 = (_v1698 + 1);
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_bool _v2220(bkr_str _v1382) {
    if (bkr_str_eq(_v1382, "Some")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "len")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "strlen")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "print")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "println")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "log")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "read_file")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "write_file")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "file_exists")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "file_set_executable")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "vec_new")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "vec_push")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "vec_get")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "vec_set")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "vec_len")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "vec_pop")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "vec_clear")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "hashmap_new")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "hashmap_insert")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "hashmap_get")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "hashmap_contains")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "hashmap_remove")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "hashmap_keys")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "hashmap_len")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "hashmap_clear")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "char_at")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "char_code")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "char_code_at")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "substring")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "contains")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "starts_with")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "ends_with")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "trim")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "parse_int")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "parse_int_result")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "read_file_result")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "str_index_of")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "str_replace")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "str_split")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "str_to_upper")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "str_to_lower")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "str_repeat")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "path_join")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "path_dir")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "path_base")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "path_ext")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "path_is_abs")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "env_var")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "env_get")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "env_set")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "env_has")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "time_now_ms")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "time_now_unix")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "runtime_version_major")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "runtime_version_minor")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "runtime_version_patch")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "runtime_version_str")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "bytes_new")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "bytes_len")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "bytes_capacity")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "bytes_get")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "bytes_set")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "bytes_push")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "bytes_from_str")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "bytes_to_str")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "slice_new")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "slice_len")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "slice_get")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "slice_sub")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "slice_to_vec")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "slice_contains")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "vec_as_slice")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "vec_slice")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "bytes_as_slice")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "bytes_slice")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "path_exists")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "path_is_file")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "path_is_dir")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "file_read")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "file_write")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "file_size")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "file_remove")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "file_read_bytes")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "file_write_bytes")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "dir_create")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "dir_remove")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "process_run")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "process_run_status")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "process_exit")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "process_pid")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "process_is_sandboxed")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "write_file_result")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "hashmap_get_opt")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "vec_get_opt")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "vec_pop_opt")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "vec_contains")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "vec_is_empty")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "vec_clone")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "vec_reverse")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "hashmap_is_empty")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "hashmap_values")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "vec_map")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "vec_filter")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "vec_fold")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "vec_find")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "Ok")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "Err")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "panic")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "assert")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "int_to_string")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "from_char_code")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "join_lines")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "result_ok")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "result_err")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "result_is_ok")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "result_is_err")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "result_unwrap")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "result_unwrap_err")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "result_tag")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "result_value")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "bkr_tuple2")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "bkr_tuple3")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "bkr_tuple_get")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "args_count")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1382, "arg_at")) {
        return BKR_TRUE;
    }
    return BKR_FALSE;
}

bkr_bool _v2221(bkr_i64 _v0, bkr_i64 _v355) {
    return _v2222(_v477(_v0), _v355);
}

bkr_bool _v2222(_v341 _v1593, bkr_i64 _v355) {
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if (((_v569(_v563) == _v224) && (_v869(_v563) == _v355))) {
            bkr_bool _bkr_ret_35 = BKR_TRUE;
            return _bkr_ret_35;
        }
        _v1193 = (_v1193 + 1);
    }
    return BKR_FALSE;
}

bkr_bool _v2223(bkr_i64 _v0, bkr_i64 _v355) {
    return _v2224(_v477(_v0), _v355);
}

bkr_bool _v2224(_v341 _v1593, bkr_i64 _v355) {
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if (((_v569(_v563) == _v249) && (_v879(_v563) == _v355))) {
            bkr_bool _bkr_ret_36 = BKR_TRUE;
            return _bkr_ret_36;
        }
        _v1193 = (_v1193 + 1);
    }
    return BKR_FALSE;
}

bkr_bool _v2225(bkr_i64 _v0, bkr_i64 _v355) {
    return _v2226(_v477(_v0), _v355);
}

bkr_bool _v2227(_v341 _v1593, bkr_i64 _v355) {
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if (((_v569(_v563) == _v260) && (_v1201(_v563) == _v355))) {
            bkr_bool _bkr_ret_37 = BKR_TRUE;
            return _bkr_ret_37;
        }
        _v1193 = (_v1193 + 1);
    }
    return BKR_FALSE;
}

bkr_bool _v2226(_v341 _v1593, bkr_i64 _v355) {
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if (((_v569(_v563) == _v254) && (_v887(_v563) == _v355))) {
            bkr_bool _bkr_ret_38 = BKR_TRUE;
            return _bkr_ret_38;
        }
        _v1193 = (_v1193 + 1);
    }
    return BKR_FALSE;
}

bkr_bool _v2228(_v341 _v1593, bkr_i64 _v355) {
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if (((_v569(_v563) == _v259) && (_v1189(_v563) == _v355))) {
            bkr_bool _bkr_ret_39 = BKR_TRUE;
            return _bkr_ret_39;
        }
        _v1193 = (_v1193 + 1);
    }
    return BKR_FALSE;
}

bkr_bool _v2229(bkr_i64 _v0, bkr_i64 _v1538, bkr_i64 _v1727) {
    return _v2230(_v477(_v0), _v1538, _v1727);
}

bkr_bool _v2230(_v341 _v1593, bkr_i64 _v1538, bkr_i64 _v1727) {
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if (((_v569(_v563) == _v254) && (_v887(_v563) == _v1538))) {
            _v434 _v1183 = _v890(_v563);
            bkr_i64 _v1698 = 0;
            while ((_v1698 < _v907(_v1183))) {
                _v341 _v1466 = _v913(_v1183, _v1698);
                if ((_v892(_v1466) == _v1727)) {
                    bkr_bool _bkr_ret_40 = BKR_TRUE;
                    return _bkr_ret_40;
                }
                _v1698 = (_v1698 + 1);
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return BKR_FALSE;
}

bkr_i64 _v2231(bkr_i64 _v1273, bkr_i64 _v0, bkr_i64 _v425, bkr_i64 _v516, bkr_str _v2093) {
    return _v2232(_v1273, _v477(_v0), _v425, _v516, _v2093);
}

bkr_i64 _v2232(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, bkr_i64 _v516, bkr_str _v2093) {
    if (_v526(_v516)) {
        _v1273 = _v2233(_v1273, _v1593, _v425, _v517(_v516), _v2093);
    }
    return _v1273;
}

bkr_i64 _v2233(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, _v346 _v521, bkr_str _v2093) {
    if ((_v530(_v521) == _v309)) {
        bkr_i64 _v355 = _v532(_v521);
        if ((((!_v2226(_v1593, _v355)) && (!_v2227(_v1593, _v355))) && (!_v2228(_v1593, _v355)))) {
            _v1273 = _v2213(_v1273, _v2038(_v425, _v355), _v2093, "type_reference", _v586(_v521), "declared struct type", _v2218(_v1593, _v425));
        }
    }
    return _v1273;
}

bkr_i64 _v2234(bkr_i64 _v1273, bkr_i64 _v425, bkr_i64 _v463, bkr_str _v2093, bkr_i64 _v2235) {
    return _v2236(_v1273, _v425, _v593(_v463), _v2093, _v2235);
}

bkr_i64 _v2236(bkr_i64 _v1273, bkr_i64 _v425, _v433 _v473, bkr_str _v2093, bkr_i64 _v2235) {
    bkr_i64 _v319 = _v597(_v473);
    if (((((_v319 == _v285) || (_v319 == _v287)) || (_v319 == _v290)) || (_v319 == _v291))) {
        bkr_i64 _v355 = _v598(_v473);
        if ((_v355 >= 0)) {
            if (_v2044(_v2235, _v355)) {
                _v1273 = _v2209(_v1273, _v2038(_v425, _v355), _v2093, _v473);
            } else {
                vec_push(_v2235, _v355);
            }
        }
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            _v433 _v1427 = _v592(_v345);
            _v1273 = _v2236(_v1273, _v425, _v1427, _v2093, _v2235);
        }
    }
    if ((_v319 == _v292)) {
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            bkr_i64 _v1409 = ((bkr_i64)(_v345));
            bkr_i64 _v1193 = 0;
            while ((_v1193 < vec_len(_v1409))) {
                _v433 _v1427 = _v592(vec_get(_v1409, _v1193));
                _v1273 = _v2236(_v1273, _v425, _v1427, _v2093, _v2235);
                _v1193 = (_v1193 + 1);
            }
        } else {
            bkr_i64 _v2102 = _v600(_v473);
            bkr_i64 _v2103 = _v601(_v473);
            bkr_i64 _v2104 = _v598(_v473);
            if ((_v2102 >= 0)) {
                vec_push(_v2235, _v2102);
            }
            if ((_v2103 >= 0)) {
                vec_push(_v2235, _v2103);
            }
            if ((_v2104 >= 0)) {
                vec_push(_v2235, _v2104);
            }
        }
    }
    if ((_v319 == _v293)) {
        bkr_i64 _v2102 = _v600(_v473);
        bkr_i64 _v2103 = _v601(_v473);
        bkr_i64 _v2104 = _v599(_v473);
        if ((_v2102 >= 0)) {
            vec_push(_v2235, _v2102);
        }
        if ((_v2103 >= 0)) {
            vec_push(_v2235, _v2103);
        }
        if ((_v2104 >= 0)) {
            vec_push(_v2235, _v2104);
        }
    }
    if ((_v319 == _v289)) {
        bkr_i64 _v2102 = _v600(_v473);
        bkr_i64 _v2103 = _v601(_v473);
        if ((_v2102 >= 0)) {
            vec_push(_v2235, _v2102);
        }
        if ((_v2103 >= 0)) {
            vec_push(_v2235, _v2103);
        }
    }
    return _v1273;
}

bkr_i64 _v2237(bkr_i64 _v1273, bkr_i64 _v0, bkr_i64 _v425, bkr_i64 _v1724, bkr_str _v2093, bkr_i64 _v2235) {
    return _v2238(_v1273, _v477(_v0), _v425, _v1724, _v2093, _v2235);
}

bkr_i64 _v2238(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, bkr_i64 _v1724, bkr_str _v2093, bkr_i64 _v2235) {
    if (_v524(_v1724)) {
        return _v1273;
    }
    return _v2239(_v1273, _v1593, _v425, _v538(_v1724), _v2093, _v2235);
}

bkr_i64 _v2239(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, _v426 _v542, bkr_str _v2093, bkr_i64 _v2235) {
    _v341 _v2240 = _v547(_v542);
    bkr_i64 _v319 = _v545(_v542);
    if ((_v319 == _v245)) {
        bkr_i64 _v355 = _v663(_v542);
        bkr_str _v1382 = _v2038(_v425, _v355);
        if ((((((!bkr_str_eq(_v1382, "None")) && (!_v2044(_v2235, _v355))) && (!_v2224(_v1593, _v355))) && (!_v2228(_v1593, _v355))) && (bkr_str_index_of((bkr_str)(intptr_t)(_v1382), (bkr_str)(intptr_t)("::")) < 0))) {
            _v1273 = _v2213(_v1273, _v1382, _v2093, "identifier", _v2240, "local, parameter, for binding, pattern binding, or constant", _v2217(_v1593, _v425));
        }
    } else {
        if ((_v319 == _v261)) {
            _v426 _v1022 = _v695(_v542);
            _v1273 = _v2239(_v1273, _v1593, _v425, _v1022, _v2093, _v2235);
            _v434 _v1016 = _v699(_v542);
            bkr_i64 _v1193 = 0;
            while ((_v1193 < _v907(_v1016))) {
                _v341 _v1460 = _v913(_v1016, _v1193);
                _v1273 = _v2239(_v1273, _v1593, _v425, _v540(_v1460), _v2093, _v2235);
                _v1193 = (_v1193 + 1);
            }
        } else {
            if ((_v319 == _v244)) {
                bkr_i64 _v355 = _v689(_v542);
                bkr_str _v1382 = _v2038(_v425, _v355);
                if ((((!_v2220(_v1382)) && (!_v2222(_v1593, _v355))) && (!_v2226(_v1593, _v355)))) {
                    _v1273 = _v2213(_v1273, _v1382, _v2093, "function_call", _v2240, "declared function or supported bootstrap builtin", _v2216(_v1593, _v425));
                }
                _v434 _v1016 = _v692(_v542);
                bkr_i64 _v1193 = 0;
                while ((_v1193 < _v907(_v1016))) {
                    _v341 _v1460 = _v913(_v1016, _v1193);
                    _v1273 = _v2239(_v1273, _v1593, _v425, _v540(_v1460), _v2093, _v2235);
                    _v1193 = (_v1193 + 1);
                }
            } else {
                if ((_v319 == _v257)) {
                    bkr_i64 _v1538 = _v725(_v542);
                    bkr_str _v1753 = _v2038(_v425, _v1538);
                    if ((!_v2226(_v1593, _v1538))) {
                        _v1273 = _v2213(_v1273, _v1753, _v2093, "struct_literal", _v2240, "declared struct", _v2218(_v1593, _v425));
                    }
                    bkr_i64 _v2241 = vec_new();
                    _v435 _v1008 = _v728(_v542);
                    _v434 _v1009 = _v731(_v542);
                    bkr_i64 _v1193 = 0;
                    while ((_v1193 < _v916(_v1008))) {
                        bkr_i64 _v1727 = _v918(_v1008, _v1193);
                        bkr_str _v1045 = _v2038(_v425, _v1727);
                        if (_v2044(_v2241, _v1727)) {
                            _v1273 = _v2212(_v1273, _v1045, _v2093, "field_initializer", _v2240, "one initializer per field");
                        } else {
                            vec_push(_v2241, _v1727);
                            if ((_v2226(_v1593, _v1538) && (!_v2230(_v1593, _v1538, _v1727)))) {
                                _v1273 = _v2213(_v1273, _v1045, _v2093, "field_initializer", _v2240, bkr_str_concat("field declared on struct ", _v1753), _v2219(_v1593, _v425, _v1538));
                            }
                        }
                        _v341 _v1457 = _v913(_v1009, _v1193);
                        _v1273 = _v2239(_v1273, _v1593, _v425, _v540(_v1457), _v2093, _v2235);
                        _v1193 = (_v1193 + 1);
                    }
                    bkr_i64 _v403 = _v1006(_v542);
                    if ((_v403 != 0)) {
                        _v1273 = _v2239(_v1273, _v1593, _v425, _v538(_v403), _v2093, _v2235);
                    }
                } else {
                    if ((_v319 == _v256)) {
                        _v1273 = _v2239(_v1273, _v1593, _v425, _v538(_v720(_v542)), _v2093, _v2235);
                    } else {
                        if ((_v319 == _v242)) {
                            _v1273 = _v2239(_v1273, _v1593, _v425, _v538(_v675(_v542)), _v2093, _v2235);
                            _v1273 = _v2239(_v1273, _v1593, _v425, _v538(_v678(_v542)), _v2093, _v2235);
                        } else {
                            if ((_v319 == _v240)) {
                                _v1273 = _v2239(_v1273, _v1593, _v425, _v538(_v778(_v542)), _v2093, _v2235);
                            } else {
                                if ((_v319 == _v241)) {
                                    _v1273 = _v2239(_v1273, _v1593, _v425, _v538(_v782(_v542)), _v2093, _v2235);
                                    _v1273 = _v2233(_v1273, _v1593, _v425, _v517(_v783(_v542)), _v2093);
                                } else {
                                    if ((_v319 == _v243)) {
                                        _v1273 = _v2239(_v1273, _v1593, _v425, _v538(_v685(_v542)), _v2093, _v2235);
                                    } else {
                                        if ((_v319 == _v250)) {
                                            _v1273 = _v2239(_v1273, _v1593, _v425, _v538(_v734(_v542)), _v2093, _v2235);
                                            _v1273 = _v2239(_v1273, _v1593, _v425, _v538(_v737(_v542)), _v2093, _v2235);
                                            _v1273 = _v2239(_v1273, _v1593, _v425, _v538(_v740(_v542)), _v2093, _v2235);
                                        } else {
                                            if ((_v319 == _v239)) {
                                                _v1273 = _v2239(_v1273, _v1593, _v425, _v538(_v704(_v542)), _v2093, _v2235);
                                            } else {
                                                if ((_v319 == _v252)) {
                                                    _v434 _v995 = _v702(_v542);
                                                    bkr_i64 _v1193 = 0;
                                                    while ((_v1193 < _v907(_v995))) {
                                                        _v341 _v2108 = _v913(_v995, _v1193);
                                                        _v1273 = _v2239(_v1273, _v1593, _v425, _v540(_v2108), _v2093, _v2235);
                                                        _v1193 = (_v1193 + 1);
                                                    }
                                                } else {
                                                    if ((_v319 == _v253)) {
                                                        _v1273 = _v2239(_v1273, _v1593, _v425, _v538(_v712(_v542)), _v2093, _v2235);
                                                        _v1273 = _v2239(_v1273, _v1593, _v425, _v538(_v715(_v542)), _v2093, _v2235);
                                                    } else {
                                                        if ((_v319 == _v227)) {
                                                            _v1273 = _v2242(_v1273, _v1593, _v425, _v581(_v2240), _v2093, _v2235, _v2045());
                                                        } else {
                                                            if ((_v319 == _v258)) {
                                                                _v1273 = _v2239(_v1273, _v1593, _v425, _v538(_v743(_v542)), _v2093, _v2235);
                                                                _v436 _v621 = _v746(_v542);
                                                                _v434 _v976 = _v749(_v542);
                                                                _v435 _v977 = _v751(_v542);
                                                                bkr_i64 _v1193 = 0;
                                                                while ((_v1193 < _v920(_v621))) {
                                                                    bkr_i64 _v2243 = _v2046(_v2235);
                                                                    bkr_i64 _v2244 = vec_new();
                                                                    _v1273 = _v2236(_v1273, _v425, _v925(_v621, _v1193), _v2093, _v2244);
                                                                    bkr_i64 _v1698 = 0;
                                                                    while ((_v1698 < vec_len(_v2244))) {
                                                                        bkr_i64 _v2245 = vec_get(_v2244, _v1698);
                                                                        vec_push(_v2243, _v2245);
                                                                        _v1698 = (_v1698 + 1);
                                                                    }
                                                                    if ((_v1193 < _v916(_v977))) {
                                                                        bkr_i64 _v2246 = _v918(_v977, _v1193);
                                                                        if ((_v2246 != 0)) {
                                                                            _v1273 = _v2239(_v1273, _v1593, _v425, _v538(_v2246), _v2093, _v2243);
                                                                        }
                                                                    }
                                                                    _v341 _v1148 = _v913(_v976, _v1193);
                                                                    if ((_v510(_v1148) == _v227)) {
                                                                        _v1273 = _v2242(_v1273, _v1593, _v425, _v581(_v1148), _v2093, _v2243, _v2045());
                                                                    } else {
                                                                        _v1273 = _v2239(_v1273, _v1593, _v425, _v540(_v1148), _v2093, _v2243);
                                                                    }
                                                                    _v1193 = (_v1193 + 1);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return _v1273;
}

bkr_i64 _v2247(bkr_i64 _v1273, bkr_i64 _v0, bkr_i64 _v425, bkr_i64 _v370, bkr_str _v2093, bkr_i64 _v2235, bkr_i64 _v2248) {
    return _v2249(_v1273, _v477(_v0), _v425, _v551(_v370), _v2093, _v2235, _v2248);
}

bkr_i64 _v2249(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, _v427 _v554, bkr_str _v2093, bkr_i64 _v2235, bkr_i64 _v2248) {
    _v341 _v2168 = _v587(_v554);
    bkr_i64 _v319 = _v556(_v554);
    if ((_v319 == _v228)) {
        bkr_i64 _v355 = _v758(_v554);
        _v1273 = _v2232(_v1273, _v1593, _v425, _v761(_v554), _v2093);
        _v1273 = _v2238(_v1273, _v1593, _v425, _v764(_v554), _v2093, _v2235);
        if (_v2044(_v2248, _v355)) {
            _v1273 = _v2206(_v1273, _v2038(_v425, _v355), _v2093, "local", _v2168);
        } else {
            vec_push(_v2248, _v355);
        }
        vec_push(_v2235, _v355);
    } else {
        if ((_v319 == _v229)) {
            _v1273 = _v2238(_v1273, _v1593, _v425, _v769(_v554), _v2093, _v2235);
        } else {
            if ((_v319 == _v230)) {
                _v1273 = _v2238(_v1273, _v1593, _v425, _v828(_v554), _v2093, _v2235);
                _v1273 = _v2242(_v1273, _v1593, _v425, _v830(_v554), _v2093, _v2235, _v2045());
                bkr_i64 _v377 = _v833(_v554);
                if (_v526(_v377)) {
                    _v1273 = _v2242(_v1273, _v1593, _v425, _v579(_v377), _v2093, _v2235, _v2045());
                }
            } else {
                if ((_v319 == _v231)) {
                    _v1273 = _v2238(_v1273, _v1593, _v425, _v850(_v554), _v2093, _v2235);
                    _v1273 = _v2242(_v1273, _v1593, _v425, _v852(_v554), _v2093, _v2235, _v2045());
                } else {
                    if ((_v319 == _v236)) {
                        bkr_i64 _v355 = _v835(_v554);
                        _v1273 = _v2238(_v1273, _v1593, _v425, _v838(_v554), _v2093, _v2235);
                        _v1273 = _v2238(_v1273, _v1593, _v425, _v841(_v554), _v2093, _v2235);
                        if (_v2044(_v2248, _v355)) {
                            _v1273 = _v2206(_v1273, _v2038(_v425, _v355), _v2093, "for binding", _v2168);
                        }
                        bkr_i64 _v2250 = _v2048(_v2235, _v355);
                        _v1273 = _v2242(_v1273, _v1593, _v425, _v845(_v554), _v2093, _v2250, _v2045());
                    } else {
                        if ((_v319 == _v237)) {
                            _v1273 = _v2242(_v1273, _v1593, _v425, _v847(_v554), _v2093, _v2235, _v2045());
                        } else {
                            if ((_v319 == _v233)) {
                                _v1273 = _v2238(_v1273, _v1593, _v425, _v855(_v554), _v2093, _v2235);
                                _v1273 = _v2238(_v1273, _v1593, _v425, _v858(_v554), _v2093, _v2235);
                            } else {
                                if ((_v319 == _v238)) {
                                    bkr_i64 _v2251 = _v773(_v554);
                                    _v1273 = _v2249(_v1273, _v1593, _v425, _v550(_v2251), _v2093, _v2235, _v2248);
                                } else {
                                    if ((_v319 == _v232)) {
                                        _v1273 = _v2238(_v1273, _v1593, _v425, _v861(_v554), _v2093, _v2235);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return _v1273;
}

bkr_i64 _v2252(bkr_i64 _v1273, bkr_i64 _v0, bkr_i64 _v425, bkr_i64 _v578, bkr_str _v2093, bkr_i64 _v2253, bkr_i64 _v2254) {
    return _v2242(_v1273, _v477(_v0), _v425, _v580(_v578), _v2093, _v2253, _v2254);
}

bkr_i64 _v2242(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, _v429 _v583, bkr_str _v2093, bkr_i64 _v2253, bkr_i64 _v2254) {
    bkr_i64 _v2235 = _v2046(_v2253);
    bkr_i64 _v2248 = _v2046(_v2254);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v590(_v583))) {
        _v1273 = _v2249(_v1273, _v1593, _v425, _v1132(_v583, _v1193), _v2093, _v2235, _v2248);
        _v1193 = (_v1193 + 1);
    }
    return _v1273;
}

bkr_i64 _v2255(bkr_i64 _v1273, bkr_i64 _v0, bkr_i64 _v425, bkr_i64 _v558, bkr_str _v2113) {
    return _v2256(_v1273, _v477(_v0), _v425, _v560(_v558), _v2113);
}

bkr_i64 _v2256(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, _v428 _v563, bkr_str _v2113) {
    bkr_str _v2115 = _v2038(_v425, _v869(_v563));
    bkr_str _v2116 = bkr_str_concat("function:", _v2115);
    _v1273 = _v2232(_v1273, _v1593, _v425, _v875(_v563), _v2116);
    bkr_i64 _v2235 = vec_new();
    bkr_i64 _v2248 = vec_new();
    _v434 _v1166 = _v872(_v563);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1166))) {
        _v341 _v1542 = _v913(_v1166, _v1193);
        bkr_i64 _v355 = _v863(_v1542);
        _v1273 = _v2232(_v1273, _v1593, _v425, _v866(_v1542), _v2116);
        if (_v2044(_v2248, _v355)) {
            _v1273 = _v2206(_v1273, _v2038(_v425, _v355), _v2116, "parameter", _v1542);
        } else {
            vec_push(_v2248, _v355);
        }
        vec_push(_v2235, _v355);
        _v1193 = (_v1193 + 1);
    }
    return _v2242(_v1273, _v1593, _v425, _v877(_v563), _v2116, _v2235, _v2248);
}

bkr_i64 _v2257(bkr_i64 _v1273, bkr_i64 _v0, bkr_i64 _v425, bkr_i64 _v558) {
    return _v2258(_v1273, _v477(_v0), _v425, _v560(_v558));
}

bkr_i64 _v2258(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, _v428 _v563) {
    bkr_str _v1753 = _v2038(_v425, _v887(_v563));
    bkr_str _v2117 = bkr_str_concat("struct:", _v1753);
    bkr_i64 _v2248 = vec_new();
    _v434 _v1183 = _v890(_v563);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1183))) {
        _v341 _v1466 = _v913(_v1183, _v1193);
        bkr_i64 _v355 = _v892(_v1466);
        if (_v2044(_v2248, _v355)) {
            _v1273 = _v2206(_v1273, _v2038(_v425, _v355), _v2117, "field", _v1466);
        } else {
            vec_push(_v2248, _v355);
        }
        _v1273 = _v2232(_v1273, _v1593, _v425, _v895(_v1466), _v2117);
        _v1193 = (_v1193 + 1);
    }
    return _v1273;
}

bkr_i64 _v2259(bkr_i64 _v1273, bkr_i64 _v0, bkr_i64 _v425) {
    return _v2260(_v1273, _v477(_v0), _v425);
}

bkr_i64 _v2260(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425) {
    bkr_str _v2113 = bkr_str_concat("kernel:", _v2038(_v425, _v664(_v1593)));
    bkr_i64 _v2248 = vec_new();
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        _v341 _v2060 = _v588(_v563);
        bkr_i64 _v319 = _v569(_v563);
        bkr_i64 _v355 = (-1);
        bkr_str _v2205 = "item";
        if ((_v319 == _v224)) {
            _v355 = _v869(_v563);
            _v2205 = "function";
        } else {
            if ((_v319 == _v249)) {
                _v355 = _v879(_v563);
                _v2205 = "constant";
            } else {
                if ((_v319 == _v254)) {
                    _v355 = _v887(_v563);
                    _v2205 = "struct";
                } else {
                    if ((_v319 == _v260)) {
                        _v355 = _v1201(_v563);
                        _v2205 = "type_alias";
                    }
                }
            }
        }
        if ((_v355 >= 0)) {
            if (_v2044(_v2248, _v355)) {
                _v1273 = _v2206(_v1273, _v2038(_v425, _v355), _v2113, _v2205, _v2060);
            } else {
                vec_push(_v2248, _v355);
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return _v1273;
}

bkr_i64 _v2261(bkr_i64 _v1273, bkr_i64 _v0) {
    return _v2262(_v1273, _v477(_v0));
}

bkr_i64 _v2262(bkr_i64 _v1273, _v341 _v1593) {
    bkr_i64 _v425 = _v904(_v1593);
    bkr_str _v2113 = bkr_str_concat("kernel:", _v2038(_v425, _v664(_v1593)));
    _v1273 = _v2260(_v1273, _v1593, _v425);
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        bkr_i64 _v319 = _v569(_v563);
        if ((_v319 == _v224)) {
            _v1273 = _v2256(_v1273, _v1593, _v425, _v563, _v2113);
        } else {
            if ((_v319 == _v249)) {
                _v1273 = _v2232(_v1273, _v1593, _v425, _v882(_v563), _v2113);
                _v1273 = _v2238(_v1273, _v1593, _v425, _v885(_v563), _v2113, _v2045());
            } else {
                if ((_v319 == _v254)) {
                    _v1273 = _v2258(_v1273, _v1593, _v425, _v563);
                } else {
                    if ((_v319 == _v260)) {
                        _v1273 = _v2232(_v1273, _v1593, _v425, _v1202(_v563), _v2113);
                    }
                }
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return _v1273;
}

bkr_str _v2263(bkr_i64 _v0) {
    bkr_str _v2034 = ",";
    _v341 _v1593 = _v477(_v0);
    bkr_i64 _v1273 = _v2039();
    bkr_bool _v2086 = _v2026(_v1593);
    if (_v2086) {
        _v2262(_v1273, _v1593);
    }
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1986("schema_version", "bunker.self_host.resolver.v1")), _v2034), _v1986("representation", "bootstrap_name_resolver")), _v2034), _v1988("complete", BKR_TRUE)), _v2034), _v1988("truncated", (!_v2086))), _v2034), _v1988("duplicate_detection", BKR_TRUE)), _v2034), _v1988("unresolved_detection", BKR_TRUE)), _v2034), _v1988("visibility_checking", BKR_TRUE)), _v2034), _v1988("import_graph_awareness", BKR_TRUE)), _v2034), _v1988("cross_file_definitions", BKR_TRUE)), _v2034), _v1988("related_declarations", BKR_TRUE)), _v2034), _v1988("structured_repair_metadata", BKR_TRUE)), _v2034), _v1988("diagnostic_phase_field", BKR_TRUE)), _v2034), _v1988("diagnostic_rule_ids", BKR_TRUE)), _v2034), _v1988("diagnostic_severity", BKR_TRUE)), _v2034), _v1988("diagnostic_severity_counts", BKR_TRUE)), _v2034), _v1988("suggested_edit_envelope", BKR_TRUE)), _v2034), _v1988("has_diagnostics", (_v2042(_v1273) > 0))), _v2034), _v1987("diagnostic_count", _v2042(_v1273))), _v2034), _v1987("error_count", _v2042(_v1273))), _v2034), _v1987("warning_count", 0)), _v2034), _v1986("scope_model", "kernel globals plus function/block/pattern binding scopes using interned names with visibility boundaries")), _v2034), _v1986("known_limits", "Resolver validates duplicate declarations, unresolved identifiers, calls, struct types, struct literals, and struct literal fields with related declaration span objects; import visibility boundaries and cross-file definition origins verified.")), _v2034), _v1989("diagnostics", _v2040(_v1273))), "}");
}

bkr_str _v2264(bkr_i64 _v0) {
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("/* BUNKER_RESOLVER_JSON: ", _v2263(_v0)), from_char_code(10)), "*/"), from_char_code(10));
}

bkr_bool _v2265(bkr_i64 _v319) {
    return ((_v319 == 0) || (_v319 == 1));
}

bkr_bool _v2266(bkr_i64 _v319) {
    return (((_v319 == 0) || (_v319 == 1)) || (_v319 == 2));
}

bkr_bool _v2267(bkr_i64 _v319) {
    return (_v319 == _v316);
}

bkr_bool _v2268(bkr_i64 _v2269, bkr_i64 _v2270) {
    if (((_v2269 == _v316) || (_v2270 == _v316))) {
        return BKR_TRUE;
    }
    if ((_v2270 == _v314)) {
        return BKR_TRUE;
    }
    if ((_v2269 == _v314)) {
        return BKR_FALSE;
    }
    if ((_v2269 == _v2270)) {
        return BKR_TRUE;
    }
    if ((_v2265(_v2269) && _v2265(_v2270))) {
        return BKR_TRUE;
    }
    if ((((((_v2269 == _v310) || (_v2269 == _v311)) || (_v2269 == _v312)) || (_v2269 == _v313)) && ((_v2270 == _v303) || (_v2270 == _v316)))) {
        return BKR_TRUE;
    }
    if ((((((_v2270 == _v310) || (_v2270 == _v311)) || (_v2270 == _v312)) || (_v2270 == _v313)) && ((_v2269 == _v303) || (_v2269 == _v316)))) {
        return BKR_TRUE;
    }
    return BKR_FALSE;
}

bkr_bool _v2271(bkr_i64 _v319) {
    return ((((_v319 == 0) || (_v319 == 1)) || (_v319 == 2)) || (_v319 == 3));
}

bkr_bool _v2272(bkr_i64 _v319) {
    return (((((((_v319 == _v306) || (_v319 == _v312)) || (_v319 == _v313)) || (_v319 == _v310)) || (_v319 == _v311)) || (_v319 == _v308)) || (_v319 == _v309));
}

bkr_bool _v2273(bkr_i64 _v2274, bkr_i64 _v1870) {
    if (((_v2274 == _v316) || (_v1870 == _v316))) {
        return BKR_TRUE;
    }
    if ((_v2274 == _v1870)) {
        return BKR_TRUE;
    }
    bkr_bool _v2275 = (_v2266(_v2274) || (_v2274 == _v305));
    bkr_bool _v2276 = (_v2266(_v1870) || (_v1870 == _v305));
    if ((_v2275 && _v2276)) {
        return BKR_TRUE;
    }
    bkr_bool _v2277 = _v2272(_v2274);
    bkr_bool _v2278 = _v2272(_v1870);
    if ((((_v2274 == _v303) && _v2278) || (_v2277 && (_v1870 == _v303)))) {
        return BKR_TRUE;
    }
    if ((_v2277 && _v2278)) {
        return BKR_TRUE;
    }
    return BKR_FALSE;
}

bkr_bool _v2279(bkr_i64 _v2269, bkr_i64 _v2270) {
    if (_v2268(_v2269, _v2270)) {
        return BKR_TRUE;
    }
    if ((_v2271(_v2269) && _v2271(_v2270))) {
        return BKR_TRUE;
    }
    return BKR_FALSE;
}

bkr_i64 _v2280(_v1594 _v2281, bkr_i64 _v1724) {
    if (_v524(_v1724)) {
        return _v316;
    }
    return _v2282(_v2281, _v538(_v1724));
}

bkr_i64 _v2282(_v1594 _v2281, _v426 _v542) {
    return _v1722(_v2281, _v542);
}

bkr_i64 _v2283(bkr_i64 _v516) {
    if (_v524(_v516)) {
        return _v316;
    }
    return _v2284(_v517(_v516));
}

bkr_i64 _v2285(_v341 _v1593, bkr_i64 _v355) {
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if ((_v569(_v563) == _v260)) {
            if ((_v1201(_v563) == _v355)) {
                bkr_i64 _bkr_ret_41 = _v1202(_v563);
                return _bkr_ret_41;
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return _v565();
}

bkr_bool _v2286(_v341 _v1593, bkr_i64 _v355) {
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if ((_v569(_v563) == _v259)) {
            if ((_v1189(_v563) == _v355)) {
                bkr_bool _bkr_ret_42 = BKR_TRUE;
                return _bkr_ret_42;
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return BKR_FALSE;
}

bkr_i64 _v2142(_v341 _v1593, _v346 _v521) {
    bkr_i64 _v319 = _v530(_v521);
    if ((_v319 == _v309)) {
        bkr_i64 _v355 = _v532(_v521);
        if (_v2286(_v1593, _v355)) {
            return _v303;
        }
        bkr_i64 _v2287 = _v2285(_v1593, _v355);
        if (_v526(_v2287)) {
            return _v2142(_v1593, _v517(_v2287));
        }
    }
    return _v319;
}

bkr_i64 _v2288(_v341 _v1593, _v428 _v1549) {
    bkr_i64 _v412 = _v875(_v1549);
    if (_v524(_v412)) {
        return _v307;
    }
    return _v2142(_v1593, _v517(_v412));
}

bkr_i64 _v2284(_v346 _v521) {
    return _v530(_v521);
}

bkr_i64 _v2289(bkr_i64 _v930) {
    return _v2290(_v560(_v930));
}

bkr_i64 _v2290(_v428 _v1549) {
    bkr_i64 _v412 = _v875(_v1549);
    if (_v524(_v412)) {
        return _v307;
    }
    return _v2284(_v517(_v412));
}

bkr_str _v2291(bkr_str _v319, bkr_str _v1263, bkr_str _v1382, bkr_str _v2093, bkr_i64 _v447, bkr_str _v1298, bkr_str _v2292, bkr_str _v2196) {
    return _v2293(_v319, _v1263, _v1382, _v2093, _v477(_v447), _v1298, _v2292, _v2196);
}

bkr_str _v2293(bkr_str _v319, bkr_str _v1263, bkr_str _v1382, bkr_str _v2093, _v341 _v452, bkr_str _v1298, bkr_str _v2292, bkr_str _v2196) {
    return _v2294(_v319, _v1263, _v1382, _v2093, _v452, _v1298, _v2292, _v2134(_v316, "expected"), _v2134(_v316, "found"), _v2196);
}

bkr_str _v2294(bkr_str _v319, bkr_str _v1263, bkr_str _v1382, bkr_str _v2093, _v341 _v452, bkr_str _v1298, bkr_str _v2292, bkr_str _v2295, bkr_str _v2296, bkr_str _v2196) {
    return _v2297(_v319, _v1263, _v1382, _v2093, _v512(_v452), _v513(_v452), _v1298, _v2292, _v2295, _v2296, _v2196);
}

bkr_str _v2297(bkr_str _v319, bkr_str _v1263, bkr_str _v1382, bkr_str _v2093, bkr_i64 _v2029, bkr_i64 _v2030, bkr_str _v1298, bkr_str _v2292, bkr_str _v2295, bkr_str _v2296, bkr_str _v2196) {
    bkr_str _v2034 = ",";
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1986("phase", "typecheck")), _v2034), _v1986("kind", _v319)), _v2034), _v1986("rule_id", _v319)), _v2034), _v1986("error_code", _v1263)), _v2034), _v1986("severity", "error")), _v2034), _v1986("name", _v1382)), _v2034), _v1986("scope", _v2093)), _v2034), _v1987("source_start", _v2029)), _v2034), _v1987("source_end", _v2030)), _v2034), _v1988("span_known", ((_v2029 != _v268) && (_v2030 != _v268)))), _v2034), _v1986("expected", _v1298)), _v2034), _v1986("found", _v2292)), _v2034), _v1989("expected_type", _v2295)), _v2034), _v1989("found_type", _v2296)), _v2034), _v1986("suggested_action", _v2196)), _v2034), _v1986("fix_applicability", "manual_review")), _v2034), _v1986("fix_confidence", "medium")), _v2034), _v1988("safe_edit_available", BKR_FALSE)), _v2034), _v1989("suggested_edits", _v2035())), _v2034), _v1986("repair_hint", _v2196)), "}");
}

bkr_i64 _v2298(bkr_i64 _v1273, bkr_str _v319, bkr_str _v1382, bkr_str _v2093, bkr_i64 _v447, bkr_i64 _v2269, bkr_i64 _v2270, bkr_str _v2196) {
    return _v2299(_v1273, _v319, _v1382, _v2093, _v477(_v447), _v2269, _v2270, _v2196);
}

bkr_i64 _v2299(bkr_i64 _v1273, bkr_str _v319, bkr_str _v1382, bkr_str _v2093, _v341 _v452, bkr_i64 _v2269, bkr_i64 _v2270, bkr_str _v2196) {
    return _v2043(_v1273, _v2294(_v319, "BKR_SELF_TYPE_MISMATCH", _v1382, _v2093, _v452, _v327(_v2269), _v327(_v2270), _v2134(_v2269, "expected"), _v2134(_v2270, "found"), _v2196));
}

bkr_i64 _v2300(bkr_i64 _v1273, bkr_str _v319, bkr_str _v1382, bkr_str _v2093, _v341 _v452, bkr_i64 _v2301, bkr_i64 _v2302, bkr_str _v2196) {
    return _v2043(_v1273, _v2293(_v319, "BKR_SELF_ARITY_MISMATCH", _v1382, _v2093, _v452, bkr_str_concat(int_to_string(_v2301), " argument(s)"), bkr_str_concat(int_to_string(_v2302), " argument(s)"), _v2196));
}

bkr_i64 _v2303(bkr_i64 _v1273, bkr_str _v2093, _v426 _v1119) {
    bkr_i64 _v1870 = _v545(_v1119);
    bkr_str _v2207 = "Assign only to a mutable local name, an indexed element, or a field access target.";
    return _v2043(_v1273, _v2293("invalid_assignment_target", "BKR_SELF_ASSIGNMENT_TARGET", "assignment", _v2093, _v547(_v1119), "identifier, index, or field access assignment target", _v318(_v1870), _v2207));
}

bkr_i64 _v2304(bkr_i64 _v1273, bkr_str _v2093, _v427 _v554) {
    bkr_str _v2305 = "break";
    if ((_v556(_v554) == _v235)) {
        _v2305 = "continue";
    }
    return _v2043(_v1273, _v2293("invalid_loop_control", "BKR_SELF_CONTROL_FLOW", _v2305, _v2093, _v587(_v554), "inside for, while, or loop", "outside loop", "Move this statement inside a for, while, or loop body."));
}

bkr_i64 _v2306(bkr_i64 _v1273, bkr_i64 _v425, bkr_str _v2093, _v426 _v1119) {
    bkr_str _v2307 = _v2038(_v425, _v663(_v1119));
    return _v2043(_v1273, _v2293("const_assignment", "BKR_SELF_CONST_ASSIGNMENT", _v2307, _v2093, _v547(_v1119), "mutable assignment target", "constant declaration", "Do not assign to a const; introduce a local binding for mutable state."));
}

bkr_i64 _v2308(bkr_i64 _v1273, bkr_str _v1382, bkr_str _v2093, _v426 _v542) {
    return _v2043(_v1273, _v2293("ambiguous_empty_array", "BKR_SELF_AMBIGUOUS_TYPE", _v1382, _v2093, _v547(_v542), "array element type context", "empty array literal", "Add a type annotation so the empty array element type is known."));
}

bkr_i64 _v2309(bkr_i64 _v1273, bkr_str _v1382, bkr_str _v2093, _v426 _v542) {
    return _v2043(_v1273, _v2293("ambiguous_none", "BKR_SELF_AMBIGUOUS_TYPE", _v1382, _v2093, _v547(_v542), "Option<T> type context", "None", "Add an Option<T> annotation so the None payload type is known."));
}

bkr_i64 _v2310(bkr_i64 _v1273, bkr_str _v1382, bkr_str _v2093, _v426 _v542) {
    return _v2043(_v1273, _v2293("ambiguous_result_constructor", "BKR_SELF_AMBIGUOUS_TYPE", _v1382, _v2093, _v547(_v542), "Result<T,E> type context", "result constructor with one unknown side", "Add a Result<T,E> annotation so both Ok and Err payload types are known."));
}

bkr_i64 _v2311(bkr_i64 _v1273, bkr_str _v1382, bkr_str _v2093, _v426 _v542) {
    return _v2043(_v1273, _v2293("ambiguous_collection_constructor", "BKR_SELF_AMBIGUOUS_TYPE", _v1382, _v2093, _v547(_v542), "collection element/key/value type context", "generic collection constructor", "Add a Vec<T> or HashMap<K,V> annotation so collection types are known."));
}

bkr_i64 _v2312(bkr_i64 _v1273, bkr_str _v1382, bkr_str _v2093, _v426 _v542) {
    return _v2043(_v1273, _v2293("void_value_used", "BKR_SELF_VOID_VALUE", _v1382, _v2093, _v547(_v542), "value-producing expression", "void expression", "Use this call as a standalone statement or change the function to return a value."));
}

bkr_i64 _v2313(bkr_i64 _v1273, bkr_i64 _v425, _v341 _v1593, bkr_str _v2113) {
    bkr_str _v1978 = _v2038(_v425, _v901(_v1593));
    return _v2043(_v1273, _v2293("missing_entry_function", "BKR_SELF_ENTRY_POINT", _v1978, _v2113, _v1593, bkr_str_concat("function named ", _v1978), "missing function declaration", bkr_str_concat(bkr_str_concat("Add fn ", _v1978), "(...) or update the kernel entry name.")));
}

bkr_i64 _v2314(bkr_i64 _v1273, bkr_i64 _v425, bkr_str _v2113, _v428 _v2315, bkr_str _v1298, bkr_str _v2292, bkr_str _v2196) {
    return _v2043(_v1273, _v2293("invalid_entry_signature", "BKR_SELF_ENTRY_POINT", _v2038(_v425, _v869(_v2315)), _v2113, _v588(_v2315), _v1298, _v2292, _v2196));
}

bkr_i64 _v2316(bkr_i64 _v1273, bkr_i64 _v425, bkr_str _v2093, _v426 _v542, bkr_str _v1301) {
    bkr_str _v1829 = _v2038(_v425, _v689(_v542));
    return _v2043(_v1273, _v2293("invalid_call_target", "BKR_SELF_CALL_TARGET", _v1829, _v2093, _v547(_v542), "function or supported builtin", _v1301, "Call only functions and supported builtins; use the symbol as a value or rename it."));
}

bkr_i64 _v2317(bkr_i64 _v1273, bkr_i64 _v425, bkr_str _v2093, _v428 _v1549) {
    return _v2043(_v1273, _v2293("missing_return", "BKR_SELF_RETURN_PATH", _v2038(_v425, _v869(_v1549)), _v2093, _v588(_v1549), "return value on every path", "function can fall through", "Add a return statement on every path or change the function return type to void."));
}

bkr_i64 _v2318(bkr_i64 _v1273, _v1594 _v2281, _v426 _v542, bkr_str _v1382, bkr_str _v2093) {
    if ((_v2282(_v2281, _v542) == _v307)) {
        _v1273 = _v2312(_v1273, _v1382, _v2093, _v542);
    }
    return _v1273;
}

bkr_i64 _v2319(bkr_i64 _v1273, bkr_str _v2093, _v427 _v554) {
    return _v2043(_v1273, _v2293("unreachable_statement", "BKR_SELF_UNREACHABLE_CODE", "statement", _v2093, _v587(_v554), "reachable statement", _v318(_v556(_v554)), "Remove this statement or move it before the terminating control-flow statement."));
}

bkr_bool _v2320(_v426 _v1119) {
    bkr_i64 _v1870 = _v545(_v1119);
    if ((_v1870 == _v245)) {
        return BKR_TRUE;
    }
    if ((_v1870 == _v253)) {
        return BKR_TRUE;
    }
    if ((_v1870 == _v256)) {
        return BKR_TRUE;
    }
    return BKR_FALSE;
}

bkr_bool _v2321(_v426 _v542) {
    if ((_v545(_v542) != _v252)) {
        return BKR_FALSE;
    }
    return (_v907(_v702(_v542)) == 0);
}

bkr_bool _v2322(bkr_i64 _v1724) {
    if (_v524(_v1724)) {
        return BKR_FALSE;
    }
    return _v2321(_v538(_v1724));
}

bkr_bool _v2323(bkr_i64 _v425, _v426 _v542) {
    if ((_v545(_v542) != _v245)) {
        return BKR_FALSE;
    }
    return bkr_str_eq(_v2038(_v425, _v663(_v542)), "None");
}

bkr_bool _v2324(bkr_i64 _v425, bkr_i64 _v1724) {
    if (_v524(_v1724)) {
        return BKR_FALSE;
    }
    return _v2323(_v425, _v538(_v1724));
}

bkr_bool _v2325(bkr_i64 _v425, _v426 _v542) {
    if ((_v545(_v542) != _v244)) {
        return BKR_FALSE;
    }
    bkr_str _v1709 = _v2038(_v425, _v689(_v542));
    return (((bkr_str_eq(_v1709, "result_ok") || bkr_str_eq(_v1709, "result_err")) || bkr_str_eq(_v1709, "Ok")) || bkr_str_eq(_v1709, "Err"));
}

bkr_bool _v2326(bkr_i64 _v425, bkr_i64 _v1724) {
    if (_v524(_v1724)) {
        return BKR_FALSE;
    }
    return _v2325(_v425, _v538(_v1724));
}

bkr_bool _v2327(bkr_i64 _v425, _v426 _v542) {
    if ((_v545(_v542) != _v244)) {
        return BKR_FALSE;
    }
    bkr_str _v1709 = _v2038(_v425, _v689(_v542));
    return (bkr_str_eq(_v1709, "vec_new") || bkr_str_eq(_v1709, "hashmap_new"));
}

bkr_bool _v2328(bkr_i64 _v425, bkr_i64 _v1724) {
    if (_v524(_v1724)) {
        return BKR_FALSE;
    }
    return _v2327(_v425, _v538(_v1724));
}

bkr_bool _v2329(_v1594 _v2281, bkr_i64 _v1724) {
    if (_v524(_v1724)) {
        return BKR_FALSE;
    }
    return (_v2282(_v2281, _v538(_v1724)) == _v307);
}

bkr_i64 _v2330(bkr_str _v1382) {
    if (bkr_str_eq(_v1382, "print")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "println")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "Some")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "len")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "substr")) {
        return 3;
    }
    if (bkr_str_eq(_v1382, "str_eq")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "str_ne")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "str_to_i64")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "i64_to_str")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "f64_to_str")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "bool_to_str")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "read_file")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "write_file")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "file_exists")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "file_set_executable")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "read_file_str")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "write_file_str")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "vec_new")) {
        return 0;
    }
    if (bkr_str_eq(_v1382, "vec_push")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "vec_get")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "vec_set")) {
        return 3;
    }
    if (bkr_str_eq(_v1382, "vec_len")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "vec_pop")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "vec_clear")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "hashmap_new")) {
        return 0;
    }
    if (bkr_str_eq(_v1382, "hashmap_insert")) {
        return 3;
    }
    if (bkr_str_eq(_v1382, "hashmap_get")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "hashmap_contains")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "hashmap_remove")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "hashmap_keys")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "hashmap_len")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "hashmap_clear")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "result_ok")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "result_err")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "result_is_ok")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "result_is_err")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "result_unwrap")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "result_unwrap_err")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "result_tag")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "result_value")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "bkr_tuple2")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "bkr_tuple3")) {
        return 3;
    }
    if (bkr_str_eq(_v1382, "bkr_tuple_get")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "args_count")) {
        return 0;
    }
    if (bkr_str_eq(_v1382, "arg_at")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "strlen")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "char_code")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "char_code_at")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "char_at")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "substring")) {
        return 3;
    }
    if (bkr_str_eq(_v1382, "contains")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "starts_with")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "ends_with")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "trim")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "int_to_string")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "from_char_code")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "join_lines")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "parse_int")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "hashmap_get_opt")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "vec_get_opt")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "vec_pop_opt")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "vec_contains")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "vec_is_empty")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "vec_clone")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "vec_reverse")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "hashmap_is_empty")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "hashmap_values")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "vec_map")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "vec_filter")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "vec_fold")) {
        return 3;
    }
    if (bkr_str_eq(_v1382, "vec_find")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "read_file_result")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "write_file_result")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "parse_int_result")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "Ok")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "Err")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "panic")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "assert")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "str_index_of")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "str_replace")) {
        return 3;
    }
    if (bkr_str_eq(_v1382, "str_split")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "str_to_upper")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "str_to_lower")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "str_repeat")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "path_join")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "path_dir")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "path_base")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "path_ext")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "path_is_abs")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "env_var")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "env_get")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "env_set")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "env_has")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "time_now_ms")) {
        return 0;
    }
    if (bkr_str_eq(_v1382, "time_now_unix")) {
        return 0;
    }
    if (bkr_str_eq(_v1382, "runtime_version_major")) {
        return 0;
    }
    if (bkr_str_eq(_v1382, "runtime_version_minor")) {
        return 0;
    }
    if (bkr_str_eq(_v1382, "runtime_version_patch")) {
        return 0;
    }
    if (bkr_str_eq(_v1382, "runtime_version_str")) {
        return 0;
    }
    if (bkr_str_eq(_v1382, "bytes_new")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "bytes_len")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "bytes_capacity")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "bytes_get")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "bytes_set")) {
        return 3;
    }
    if (bkr_str_eq(_v1382, "bytes_push")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "bytes_from_str")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "bytes_to_str")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "slice_new")) {
        return 3;
    }
    if (bkr_str_eq(_v1382, "slice_len")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "slice_get")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "slice_sub")) {
        return 3;
    }
    if (bkr_str_eq(_v1382, "slice_to_vec")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "slice_contains")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "vec_as_slice")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "vec_slice")) {
        return 3;
    }
    if (bkr_str_eq(_v1382, "bytes_as_slice")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "bytes_slice")) {
        return 3;
    }
    if (bkr_str_eq(_v1382, "path_exists")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "path_is_file")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "path_is_dir")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "file_read")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "file_write")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "file_size")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "file_remove")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "file_read_bytes")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "file_write_bytes")) {
        return 2;
    }
    if (bkr_str_eq(_v1382, "dir_create")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "dir_remove")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "process_run")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "process_run_status")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "process_exit")) {
        return 1;
    }
    if (bkr_str_eq(_v1382, "process_pid")) {
        return 0;
    }
    if (bkr_str_eq(_v1382, "process_is_sandboxed")) {
        return 0;
    }
    return (-1);
}

bkr_i64 _v2331(bkr_str _v1382, bkr_i64 _v362) {
    if ((bkr_str_eq(_v1382, "print") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "println") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "len") && (_v362 == 0))) {
        return _v316;
    }
    if ((bkr_str_eq(_v1382, "substr") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "substr") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "substr") && (_v362 == 2))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "str_eq") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "str_eq") && (_v362 == 1))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "str_ne") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "str_ne") && (_v362 == 1))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "str_to_i64") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "i64_to_str") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "f64_to_str") && (_v362 == 0))) {
        return _v304;
    }
    if ((bkr_str_eq(_v1382, "bool_to_str") && (_v362 == 0))) {
        return _v305;
    }
    if ((bkr_str_eq(_v1382, "read_file") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "write_file") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "write_file") && (_v362 == 1))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "file_exists") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "file_set_executable") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "read_file_str") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "write_file_str") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "write_file_str") && (_v362 == 1))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "vec_push") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "vec_get") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "vec_get") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "vec_set") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "vec_set") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "vec_len") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "vec_pop") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "vec_clear") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "hashmap_insert") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "hashmap_get") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "hashmap_contains") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "hashmap_remove") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "hashmap_keys") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "hashmap_len") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "hashmap_clear") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "result_is_ok") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "result_is_err") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "result_unwrap") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "result_unwrap_err") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "result_tag") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "result_value") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "arg_at") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "strlen") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "char_code") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "char_code_at") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "char_code_at") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "char_at") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "char_at") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "substring") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "substring") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "substring") && (_v362 == 2))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "contains") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "contains") && (_v362 == 1))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "starts_with") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "starts_with") && (_v362 == 1))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "ends_with") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "ends_with") && (_v362 == 1))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "trim") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "int_to_string") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "from_char_code") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "parse_int") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "read_file_result") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "write_file_result") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "write_file_result") && (_v362 == 1))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "parse_int_result") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "hashmap_get_opt") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "vec_get_opt") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "vec_get_opt") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "vec_pop_opt") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "vec_contains") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "vec_is_empty") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "vec_clone") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "vec_reverse") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "hashmap_is_empty") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "hashmap_values") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "vec_map") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "vec_filter") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "vec_fold") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "vec_find") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "panic") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "assert") && (_v362 == 0))) {
        return _v305;
    }
    if ((bkr_str_eq(_v1382, "str_index_of") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "str_index_of") && (_v362 == 1))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "str_replace") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "str_replace") && (_v362 == 1))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "str_replace") && (_v362 == 2))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "str_split") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "str_split") && (_v362 == 1))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "str_to_upper") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "str_to_lower") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "str_repeat") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "str_repeat") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "path_join") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "path_join") && (_v362 == 1))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "path_dir") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "path_base") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "path_ext") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "path_is_abs") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "env_var") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "env_get") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "env_set") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "env_set") && (_v362 == 1))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "env_has") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "bytes_new") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "bytes_len") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "bytes_capacity") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "bytes_get") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "bytes_get") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "bytes_set") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "bytes_set") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "bytes_set") && (_v362 == 2))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "bytes_push") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "bytes_push") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "bytes_from_str") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "bytes_to_str") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "slice_new") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "slice_new") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "slice_new") && (_v362 == 2))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "slice_len") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "slice_get") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "slice_get") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "slice_sub") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "slice_sub") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "slice_sub") && (_v362 == 2))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "slice_to_vec") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "slice_contains") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "slice_contains") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "vec_as_slice") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "vec_slice") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "vec_slice") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "vec_slice") && (_v362 == 2))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "bytes_as_slice") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "bytes_slice") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "bytes_slice") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "bytes_slice") && (_v362 == 2))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "path_exists") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "path_is_file") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "path_is_dir") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "file_read") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "file_write") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "file_write") && (_v362 == 1))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "file_size") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "file_remove") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "file_read_bytes") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "file_write_bytes") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "file_write_bytes") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1382, "dir_create") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "dir_remove") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "process_run") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "process_run_status") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1382, "process_exit") && (_v362 == 0))) {
        return _v303;
    }
    return _v316;
}

bkr_i64 _v2332(bkr_i64 _v1273, bkr_i64 _v425, _v426 _v542, bkr_str _v2093) {
    bkr_str _v2115 = _v2038(_v425, _v689(_v542));
    bkr_i64 _v2301 = _v2330(_v2115);
    if ((_v2301 < 0)) {
        return _v1273;
    }
    bkr_i64 _v2302 = _v907(_v692(_v542));
    if ((_v2301 != _v2302)) {
        bkr_str _v2333 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("Call builtin ", _v2115), " with exactly "), int_to_string(_v2301)), " argument(s).");
        _v1273 = _v2300(_v1273, "builtin_argument_count_mismatch", _v2115, _v2093, _v547(_v542), _v2301, _v2302, _v2333);
    }
    return _v1273;
}

bkr_i64 _v2334(bkr_i64 _v1273, bkr_i64 _v425, _v1594 _v2281, _v426 _v542, bkr_str _v2093) {
    bkr_str _v2115 = _v2038(_v425, _v689(_v542));
    if ((_v2330(_v2115) < 0)) {
        return _v1273;
    }
    _v434 _v1016 = _v692(_v542);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1016))) {
        if ((bkr_str_eq(_v2115, "len") && (_v1193 == 0))) {
            _v341 _v2335 = _v913(_v1016, 0);
            bkr_i64 _v2270 = _v2282(_v2281, _v540(_v2335));
            if (((_v2270 != _v306) && (_v2270 != _v308))) {
                bkr_str _v2207 = "Change argument 1 for builtin len to match the expected type.";
                _v1273 = _v2336(_v1273, "builtin_argument_type_mismatch", _v2115, _v2093, _v2335, _v306, _v2270, _v2207);
            }
        } else {
            bkr_i64 _v2269 = _v2331(_v2115, _v1193);
            if ((_v2269 != _v316)) {
                _v341 _v2335 = _v913(_v1016, _v1193);
                bkr_i64 _v2270 = _v2282(_v2281, _v540(_v2335));
                bkr_str _v2207 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("Change argument ", int_to_string((_v1193 + 1))), " for builtin "), _v2115), " to match the expected type.");
                _v1273 = _v2336(_v1273, "builtin_argument_type_mismatch", _v2115, _v2093, _v2335, _v2269, _v2270, _v2207);
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return _v1273;
}

bkr_i64 _v2337(bkr_i64 _v1273, bkr_i64 _v425, _v1594 _v2281, _v426 _v542, bkr_str _v2093) {
    _v1273 = _v2332(_v1273, _v425, _v542, _v2093);
    _v1273 = _v2334(_v1273, _v425, _v2281, _v542, _v2093);
    return _v1273;
}

bkr_bool _v2338(bkr_i64 _v349) {
    return ((_v349 == _v172) || (_v349 == _v173));
}

bkr_bool _v2339(bkr_i64 _v349) {
    return ((((((_v349 == _v165) || (_v349 == _v175)) || (_v349 == _v176)) || (_v349 == _v177)) || (_v349 == _v178)) || (_v349 == _v179));
}

bkr_bool _v2340(bkr_i64 _v349) {
    return ((((((((_v349 == _v161) || (_v349 == _v162)) || (_v349 == _v163)) || (_v349 == _v164)) || (_v349 == _v168)) || (_v349 == _v169)) || (_v349 == _v170)) || (_v349 == _v171));
}

bkr_i64 _v2341(bkr_i64 _v1273, bkr_str _v319, bkr_str _v1382, bkr_str _v2093, bkr_i64 _v447, bkr_i64 _v2269, bkr_i64 _v2270, bkr_str _v2196) {
    return _v2336(_v1273, _v319, _v1382, _v2093, _v477(_v447), _v2269, _v2270, _v2196);
}

bkr_i64 _v2336(bkr_i64 _v1273, bkr_str _v319, bkr_str _v1382, bkr_str _v2093, _v341 _v452, bkr_i64 _v2269, bkr_i64 _v2270, bkr_str _v2196) {
    if ((!_v2268(_v2269, _v2270))) {
        _v1273 = _v2299(_v1273, _v319, _v1382, _v2093, _v452, _v2269, _v2270, _v2196);
    }
    return _v1273;
}

bkr_i64 _v2342(bkr_i64 _v1273, bkr_str _v319, bkr_str _v1382, bkr_str _v2093, bkr_i64 _v447, bkr_i64 _v2269, bkr_i64 _v2270, bkr_str _v2196) {
    return _v2343(_v1273, _v319, _v1382, _v2093, _v477(_v447), _v2269, _v2270, _v2196);
}

bkr_i64 _v2343(bkr_i64 _v1273, bkr_str _v319, bkr_str _v1382, bkr_str _v2093, _v341 _v452, bkr_i64 _v2269, bkr_i64 _v2270, bkr_str _v2196) {
    if ((!_v2279(_v2269, _v2270))) {
        _v1273 = _v2299(_v1273, _v319, _v1382, _v2093, _v452, _v2269, _v2270, _v2196);
    }
    return _v1273;
}

_v428 _v2344(_v341 _v1593, bkr_i64 _v355) {
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if (((_v569(_v563) == _v224) && (_v869(_v563) == _v355))) {
            _v428 _bkr_ret_43 = _v563;
            return _bkr_ret_43;
        }
        _v1193 = (_v1193 + 1);
    }
    return _v564();
}

bkr_i64 _v2345(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, bkr_str _v2113) {
    _v428 _v2315 = _v2344(_v1593, _v901(_v1593));
    if (_v566(_v2315)) {
        _v1273 = _v2313(_v1273, _v425, _v1593, _v2113);
        return _v1273;
    }
    _v434 _v1166 = _v872(_v2315);
    bkr_i64 _v2346 = _v907(_v1166);
    if ((_v2346 != 0)) {
        _v1273 = _v2314(_v1273, _v425, _v2113, _v2315, "entry function with zero parameters", bkr_str_concat(int_to_string(_v2346), " parameter(s)"), "Remove entry function parameters or make a zero-argument wrapper entry.");
    }
    bkr_i64 _v2347 = _v2288(_v1593, _v2315);
    if (((_v2347 != _v316) && (!_v2265(_v2347)))) {
        _v1273 = _v2314(_v1273, _v425, _v2113, _v2315, "integer-compatible entry return type", _v327(_v2347), "Return i32 or i64 from the entry function so the generated C main can return an int.");
    }
    return _v1273;
}

bkr_i64 _v2348(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, _v426 _v542, bkr_str _v2093) {
    bkr_i64 _v355 = _v689(_v542);
    if (_v567(_v2344(_v1593, _v355))) {
        return _v1273;
    }
    if (_v567(_v2349(_v1593, _v355))) {
        return _v2316(_v1273, _v425, _v2093, _v542, "constant declaration");
    }
    _v428 _v1558 = _v2350(_v1593, _v355);
    if (_v567(_v1558)) {
        _v434 _v1183 = _v890(_v1558);
        if ((_v907(_v1183) > 0)) {
            _v341 _v2351 = _v913(_v1183, 0);
            if (bkr_str_eq(_v2038(_v425, _v892(_v2351)), "0")) {
                return _v1273;
            }
        }
        return _v2316(_v1273, _v425, _v2093, _v542, "struct declaration");
    }
    return _v1273;
}

_v428 _v2350(_v341 _v1593, bkr_i64 _v355) {
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if (((_v569(_v563) == _v254) && (_v887(_v563) == _v355))) {
            _v428 _bkr_ret_44 = _v563;
            return _bkr_ret_44;
        }
        _v1193 = (_v1193 + 1);
    }
    return _v564();
}

_v428 _v2349(_v341 _v1593, bkr_i64 _v355) {
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if (((_v569(_v563) == _v249) && (_v879(_v563) == _v355))) {
            _v428 _bkr_ret_45 = _v563;
            return _bkr_ret_45;
        }
        _v1193 = (_v1193 + 1);
    }
    return _v564();
}

bkr_i64 _v2352(_v341 _v1593, bkr_i64 _v1538, bkr_i64 _v1727) {
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if (((_v569(_v563) == _v254) && (_v887(_v563) == _v1538))) {
            _v434 _v1183 = _v890(_v563);
            bkr_i64 _v1698 = 0;
            while ((_v1698 < _v907(_v1183))) {
                _v341 _v1466 = _v913(_v1183, _v1698);
                if ((_v892(_v1466) == _v1727)) {
                    bkr_i64 _bkr_ret_46 = _v2142(_v1593, _v517(_v895(_v1466)));
                    return _bkr_ret_46;
                }
                _v1698 = (_v1698 + 1);
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return _v316;
}

bkr_i64 _v2353(bkr_i64 _v1273, bkr_i64 _v425, _v426 _v542, bkr_str _v2093) {
    bkr_str _v1753 = _v2038(_v425, _v725(_v542));
    _v435 _v1008 = _v728(_v542);
    _v434 _v1009 = _v731(_v542);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v916(_v1008))) {
        bkr_i64 _v1727 = _v918(_v1008, _v1193);
        bkr_i64 _v1698 = 0;
        while ((_v1698 < _v1193)) {
            if ((_v918(_v1008, _v1698) == _v1727)) {
                bkr_str _v1045 = _v2038(_v425, _v1727);
                _v1273 = _v2043(_v1273, _v2293("duplicate_struct_literal_field", "BKR_SELF_STRUCT_LITERAL", bkr_str_concat(bkr_str_concat(_v1753, "."), _v1045), _v2093, _v913(_v1009, _v1193), "field initialized once", "duplicate field initializer", "Remove the duplicate field or merge the intended value into the first initializer."));
            }
            _v1698 = (_v1698 + 1);
        }
        _v1193 = (_v1193 + 1);
    }
    return _v1273;
}

bkr_bool _v2354(_v435 _v1008, bkr_i64 _v1727) {
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v916(_v1008))) {
        if ((_v918(_v1008, _v1193) == _v1727)) {
            bkr_bool _bkr_ret_47 = BKR_TRUE;
            return _bkr_ret_47;
        }
        _v1193 = (_v1193 + 1);
    }
    return BKR_FALSE;
}

bkr_i64 _v2355(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, _v426 _v542, bkr_str _v2093) {
    bkr_i64 _v403 = _v1006(_v542);
    if ((_v403 != 0)) {
        return _v1273;
    }
    bkr_i64 _v1538 = _v725(_v542);
    _v428 _v1558 = _v2350(_v1593, _v1538);
    if (_v566(_v1558)) {
        return _v1273;
    }
    bkr_str _v1753 = _v2038(_v425, _v1538);
    _v435 _v1008 = _v728(_v542);
    _v434 _v2356 = _v890(_v1558);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v2356))) {
        _v341 _v1466 = _v913(_v2356, _v1193);
        bkr_i64 _v1727 = _v892(_v1466);
        if ((!_v2354(_v1008, _v1727))) {
            bkr_str _v1045 = _v2038(_v425, _v1727);
            _v1273 = _v2043(_v1273, _v2293("missing_struct_literal_field", "BKR_SELF_STRUCT_LITERAL", bkr_str_concat(bkr_str_concat(_v1753, "."), _v1045), _v2093, _v547(_v542), "field initializer", "missing field", bkr_str_concat(bkr_str_concat("Add an initializer for ", _v1045), " or update the struct definition.")));
        }
        _v1193 = (_v1193 + 1);
    }
    return _v1273;
}

bkr_i64 _v2357(bkr_i64 _v1273, bkr_str _v2093, bkr_str _v2358, _v426 _v1032, bkr_i64 _v2269, bkr_i64 _v2270, bkr_str _v2196) {
    if (_v2267(_v2270)) {
        return _v1273;
    }
    return _v2299(_v1273, "binary_operand_type_mismatch", _v2358, _v2093, _v547(_v1032), _v2269, _v2270, _v2196);
}

bkr_i64 _v2359(bkr_i64 _v1273, _v1594 _v2281, _v426 _v542, bkr_str _v2093) {
    bkr_i64 _v349 = _v672(_v542);
    _v426 _v1051 = _v538(_v675(_v542));
    _v426 _v1052 = _v538(_v678(_v542));
    bkr_i64 _v1747 = _v2282(_v2281, _v1051);
    bkr_i64 _v1748 = _v2282(_v2281, _v1052);
    bkr_str _v2360 = _v1340(_v349);
    if (_v2338(_v349)) {
        if ((_v1747 != _v305)) {
            _v1273 = _v2357(_v1273, _v2093, bkr_str_concat("left operand for ", _v2360), _v1051, _v305, _v1747, bkr_str_concat(bkr_str_concat("Use bool operands with ", _v2360), "."));
        }
        if ((_v1748 != _v305)) {
            _v1273 = _v2357(_v1273, _v2093, bkr_str_concat("right operand for ", _v2360), _v1052, _v305, _v1748, bkr_str_concat(bkr_str_concat("Use bool operands with ", _v2360), "."));
        }
    } else {
        if (_v2339(_v349)) {
            if ((!_v2265(_v1747))) {
                _v1273 = _v2357(_v1273, _v2093, bkr_str_concat("left operand for ", _v2360), _v1051, _v303, _v1747, bkr_str_concat(bkr_str_concat("Use integer operands with ", _v2360), "."));
            }
            if ((!_v2265(_v1748))) {
                _v1273 = _v2357(_v1273, _v2093, bkr_str_concat("right operand for ", _v2360), _v1052, _v303, _v1748, bkr_str_concat(bkr_str_concat("Use integer operands with ", _v2360), "."));
            }
        } else {
            if (_v2340(_v349)) {
                if (((_v349 == _v161) && ((_v1747 == _v306) || (_v1748 == _v306)))) {
                    return _v1273;
                }
                if ((!_v2266(_v1747))) {
                    _v1273 = _v2357(_v1273, _v2093, bkr_str_concat("left operand for ", _v2360), _v1051, _v303, _v1747, bkr_str_concat(bkr_str_concat("Use numeric operands with ", _v2360), "."));
                }
                if ((!_v2266(_v1748))) {
                    _v1273 = _v2357(_v1273, _v2093, bkr_str_concat("right operand for ", _v2360), _v1052, _v303, _v1748, bkr_str_concat(bkr_str_concat("Use numeric operands with ", _v2360), "."));
                }
            } else {
                if (((_v349 == _v166) || (_v349 == _v167))) {
                    if ((!_v2268(_v1747, _v1748))) {
                        _v1273 = _v2299(_v1273, "binary_operand_type_mismatch", bkr_str_concat("right operand for ", _v2360), _v2093, _v547(_v1052), _v1747, _v1748, "Compare values with compatible operand types.");
                    }
                }
            }
        }
    }
    return _v1273;
}

bkr_bool _v2361(_v1594 _v2281, _v426 _v542) {
    if ((_v545(_v542) != _v242)) {
        return BKR_FALSE;
    }
    if ((_v672(_v542) != _v176)) {
        return BKR_FALSE;
    }
    _v426 _v1052 = _v538(_v678(_v542));
    if ((_v545(_v1052) != _v256)) {
        return BKR_FALSE;
    }
    _v426 _v1038 = _v538(_v720(_v1052));
    if ((_v545(_v1038) != _v245)) {
        return BKR_FALSE;
    }
    bkr_i64 _v425 = _v1624(_v2281);
    bkr_str _v1695 = _v1694(_v425, _v663(_v1038));
    bkr_str _v1697 = _v1694(_v425, _v723(_v1052));
    bkr_i64 _v1746 = _v1696(_v2281, _v1695, _v1697);
    return (_v1746 >= 0);
}

bkr_i64 _v2362(bkr_i64 _v1273, _v1594 _v2281, _v426 _v542, bkr_str _v2093) {
    bkr_i64 _v349 = _v682(_v542);
    _v426 _v1032 = _v538(_v685(_v542));
    bkr_i64 _v2363 = _v2282(_v2281, _v1032);
    if (_v2267(_v2363)) {
        return _v1273;
    }
    if (((_v349 == _v174) && (_v2363 != _v305))) {
        return _v2299(_v1273, "unary_operand_type_mismatch", "operand for !", _v2093, _v547(_v1032), _v305, _v2363, "Use a bool operand with !.");
    }
    if (((_v349 == _v162) && (!_v2266(_v2363)))) {
        return _v2299(_v1273, "unary_operand_type_mismatch", "operand for unary -", _v2093, _v547(_v1032), _v303, _v2363, "Use a numeric operand with unary -.");
    }
    return _v1273;
}

bkr_i64 _v2364(bkr_i64 _v1273, _v1594 _v2281, _v426 _v542, bkr_str _v2093) {
    bkr_i64 _v1045 = _v723(_v542);
    bkr_i64 _v425 = _v1624(_v2281);
    bkr_str _v1849 = _v1694(_v425, _v1045);
    if ((((bkr_str_eq(_v1849, "0") || bkr_str_eq(_v1849, "1")) || bkr_str_eq(_v1849, "2")) || bkr_str_eq(_v1849, "3"))) {
        return _v1273;
    }
    _v426 _v1038 = _v538(_v720(_v542));
    if ((_v545(_v1038) == _v245)) {
        bkr_str _v1695 = _v1694(_v425, _v663(_v1038));
        bkr_i64 _v1746 = _v1696(_v2281, _v1695, _v1849);
        if ((_v1746 >= 0)) {
            return _v1273;
        }
    }
    bkr_i64 _v2365 = _v2282(_v2281, _v1038);
    if ((_v2365 == _v316)) {
        return _v1273;
    }
    if ((_v2365 != _v309)) {
        _v1273 = _v2299(_v1273, "field_access_base_type_mismatch", "field access base", _v2093, _v547(_v1038), _v309, _v2365, "Access fields only on struct values.");
    }
    return _v1273;
}

bkr_i64 _v2366(bkr_i64 _v1273, _v1594 _v2281, _v426 _v542, bkr_str _v2093) {
    _v426 _v1038 = _v538(_v712(_v542));
    bkr_i64 _v2365 = _v2282(_v2281, _v1038);
    if ((_v2365 == _v316)) {
        return _v1273;
    }
    if ((_v2365 != _v308)) {
        _v1273 = _v2299(_v1273, "index_base_type_mismatch", "index base", _v2093, _v547(_v1038), _v308, _v2365, "Index only array values; use Vec/HashMap builtins for handle collections.");
    }
    return _v1273;
}

bkr_i64 _v2367(_v1594 _v2281, _v341 _v1148) {
    if ((_v510(_v1148) == _v227)) {
        _v429 _v583 = _v581(_v1148);
        if ((_v590(_v583) <= 0)) {
            return _v316;
        }
        _v427 _v1740 = _v1132(_v583, (_v590(_v583) - 1));
        if ((_v556(_v1740) == _v232)) {
            return _v2282(_v2281, _v538(_v861(_v1740)));
        }
        return _v316;
    }
    return _v2282(_v2281, _v540(_v1148));
}

bkr_i64 _v2368(bkr_i64 _v1273, _v1594 _v2281, _v434 _v976, bkr_str _v2093) {
    if ((_v907(_v976) <= 1)) {
        return _v1273;
    }
    _v341 _v2369 = _v913(_v976, 0);
    bkr_i64 _v2269 = _v2367(_v2281, _v2369);
    bkr_i64 _v1193 = 1;
    while ((_v1193 < _v907(_v976))) {
        _v341 _v1148 = _v913(_v976, _v1193);
        bkr_i64 _v2270 = _v2367(_v2281, _v1148);
        _v1273 = _v2343(_v1273, "match_arm_type_mismatch", bkr_str_concat("match arm ", int_to_string((_v1193 + 1))), _v2093, _v1148, _v2269, _v2270, "Make every match arm produce a compatible value type.");
        _v1193 = (_v1193 + 1);
    }
    return _v1273;
}

bkr_i64 _v2370(_v433 _v473) {
    bkr_i64 _v2371 = _v597(_v473);
    if ((_v2371 == _v292)) {
        return _v303;
    }
    if ((_v2371 == _v293)) {
        return _v309;
    }
    if ((_v2371 == _v283)) {
        return _v303;
    }
    if ((_v2371 == _v284)) {
        return _v305;
    }
    if (((_v2371 == _v287) || (_v2371 == _v288))) {
        return _v312;
    }
    if (((_v2371 == _v290) || (_v2371 == _v291))) {
        return _v313;
    }
    return _v316;
}

bkr_bool _v2372(bkr_i64 _v1791, bkr_i64 _v2269) {
    if (((_v1791 == _v316) || (_v2269 == _v316))) {
        return BKR_TRUE;
    }
    if ((_v1791 == _v2269)) {
        return BKR_TRUE;
    }
    if ((_v2265(_v1791) && _v2265(_v2269))) {
        return BKR_TRUE;
    }
    return BKR_FALSE;
}

bkr_i64 _v2373(bkr_i64 _v1273, _v436 _v621, bkr_i64 _v1791, bkr_str _v2093) {
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v920(_v621))) {
        _v433 _v473 = _v925(_v621, _v1193);
        bkr_i64 _v2269 = _v2370(_v473);
        if (((_v2269 != _v316) && (!_v2372(_v1791, _v2269)))) {
            _v1273 = _v2043(_v1273, _v2297("match_pattern_type_mismatch", "BKR_SELF_TYPE_MISMATCH", bkr_str_concat("match pattern ", int_to_string((_v1193 + 1))), _v2093, _v602(_v473), _v603(_v473), _v327(_v1791), _v327(_v2269), _v2134(_v1791, "expected"), _v2134(_v2269, "found"), "Use a pattern that matches the scrutinee type."));
        }
        _v1193 = (_v1193 + 1);
    }
    return _v1273;
}

bkr_bool _v2374(_v433 _v473) {
    bkr_i64 _v319 = _v597(_v473);
    return (((_v319 == _v283) || (_v319 == _v284)) || (_v319 == _v288));
}

bkr_bool _v2375(_v433 _v473) {
    bkr_i64 _v319 = _v597(_v473);
    if ((((_v319 == _v286) || (_v319 == _v285)) || (_v319 == _v293))) {
        return BKR_TRUE;
    }
    if ((_v319 == _v292)) {
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            bkr_i64 _v1409 = ((bkr_i64)(_v345));
            bkr_i64 _v1193 = 0;
            while ((_v1193 < vec_len(_v1409))) {
                _v433 _v1427 = _v592(vec_get(_v1409, _v1193));
                if ((!_v2375(_v1427))) {
                    bkr_bool _bkr_ret_48 = BKR_FALSE;
                    return _bkr_ret_48;
                }
                _v1193 = (_v1193 + 1);
            }
            return BKR_TRUE;
        }
        return BKR_TRUE;
    }
    return BKR_FALSE;
}

bkr_bool _v2376(_v433 _v1051, _v433 _v1052) {
    if ((_v597(_v1051) != _v597(_v1052))) {
        return BKR_FALSE;
    }
    bkr_i64 _v319 = _v597(_v1051);
    if ((((_v597(_v1051) == _v287) || (_v319 == _v290)) || (_v319 == _v291))) {
        bkr_i64 _v2377 = _v599(_v1051);
        bkr_i64 _v2378 = _v599(_v1052);
        if (((_v2377 != 0) || (_v2378 != 0))) {
            if (((_v2377 != 0) && (_v2378 != 0))) {
                _v433 _v2379 = _v592(_v2377);
                _v433 _v2380 = _v592(_v2378);
                return _v2376(_v2379, _v2380);
            }
            return BKR_FALSE;
        }
        return BKR_TRUE;
    }
    if ((_v319 == _v292)) {
        bkr_i64 _v2377 = _v599(_v1051);
        bkr_i64 _v2378 = _v599(_v1052);
        if (((_v2377 != 0) && (_v2378 != 0))) {
            bkr_i64 _v2381 = ((bkr_i64)(_v2377));
            bkr_i64 _v2382 = ((bkr_i64)(_v2378));
            if ((vec_len(_v2381) != vec_len(_v2382))) {
                return BKR_FALSE;
            }
            bkr_i64 _v1193 = 0;
            while ((_v1193 < vec_len(_v2381))) {
                _v433 _v2383 = _v592(vec_get(_v2381, _v1193));
                _v433 _v2384 = _v592(vec_get(_v2382, _v1193));
                if ((!_v2376(_v2383, _v2384))) {
                    bkr_bool _bkr_ret_49 = BKR_FALSE;
                    return _bkr_ret_49;
                }
                _v1193 = (_v1193 + 1);
            }
            return BKR_TRUE;
        }
        return BKR_FALSE;
    }
    if ((!_v2374(_v1051))) {
        return BKR_FALSE;
    }
    return (_v598(_v1051) == _v598(_v1052));
}

bkr_i64 _v2385(bkr_i64 _v1273, bkr_str _v319, bkr_str _v1382, bkr_str _v2093, _v433 _v473, bkr_str _v1298, bkr_str _v2292, bkr_str _v2196) {
    return _v2043(_v1273, _v2297(_v319, "BKR_SELF_MATCH_PATTERN", _v1382, _v2093, _v602(_v473), _v603(_v473), _v1298, _v2292, _v2134(_v316, "expected"), _v2134(_v316, "found"), _v2196));
}

bkr_i64 _v2386(bkr_i64 _v1273, _v435 _v977, _v436 _v621, bkr_str _v2093) {
    bkr_bool _v2387 = BKR_FALSE;
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v920(_v621))) {
        bkr_bool _v2388 = ((_v1193 < _v916(_v977)) && (_v918(_v977, _v1193) != 0));
        _v433 _v473 = _v925(_v621, _v1193);
        if (_v2387) {
            _v1273 = _v2385(_v1273, "unreachable_match_pattern", bkr_str_concat("match pattern ", int_to_string((_v1193 + 1))), _v2093, _v473, "reachable match pattern", "previous catch-all pattern already matches", "Remove this arm or move it before the catch-all pattern.");
        } else {
            if ((!_v2388)) {
                bkr_i64 _v1698 = 0;
                while ((_v1698 < _v1193)) {
                    bkr_bool _v2389 = ((_v1698 < _v916(_v977)) && (_v918(_v977, _v1698) != 0));
                    if ((!_v2389)) {
                        _v433 _v2390 = _v925(_v621, _v1698);
                        if (_v2376(_v2390, _v473)) {
                            _v1273 = _v2385(_v1273, "duplicate_match_pattern", bkr_str_concat("match pattern ", int_to_string((_v1193 + 1))), _v2093, _v473, "unique match pattern", _v328(_v597(_v473)), "Remove the duplicate pattern or merge its arm with the first occurrence.");
                        }
                    }
                    _v1698 = (_v1698 + 1);
                }
                if (_v2375(_v473)) {
                    _v2387 = BKR_TRUE;
                }
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return _v1273;
}

bkr_bool _v2391(_v435 _v977, _v436 _v621, bkr_i64 _v387) {
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v920(_v621))) {
        if (((_v1193 < _v916(_v977)) && (_v918(_v977, _v1193) != 0))) {
            _v1193 = (_v1193 + 1);
            continue;
        }
        _v433 _v473 = _v925(_v621, _v1193);
        if (_v2375(_v473)) {
            bkr_bool _bkr_ret_50 = BKR_TRUE;
            return _bkr_ret_50;
        }
        if (((_v597(_v473) == _v284) && (_v598(_v473) == _v387))) {
            bkr_bool _bkr_ret_51 = BKR_TRUE;
            return _bkr_ret_51;
        }
        _v1193 = (_v1193 + 1);
    }
    return BKR_FALSE;
}

bkr_bool _v2393(_v436 _v621) {
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v920(_v621))) {
        bkr_i64 _v2371 = _v597(_v925(_v621, _v1193));
        if (((_v2371 == _v287) || (_v2371 == _v288))) {
            bkr_bool _bkr_ret_52 = BKR_TRUE;
            return _bkr_ret_52;
        }
        _v1193 = (_v1193 + 1);
    }
    return BKR_FALSE;
}

bkr_bool _v2394(bkr_i64 _v2395) {
    bkr_i64 _v1193 = 0;
    bkr_bool _v2396 = BKR_FALSE;
    bkr_bool _v2397 = BKR_FALSE;
    bkr_bool _v2398 = BKR_FALSE;
    bkr_bool _v2399 = BKR_FALSE;
    bkr_bool _v2400 = BKR_FALSE;
    bkr_bool _v2401 = BKR_FALSE;
    while ((_v1193 < vec_len(_v2395))) {
        _v433 _v2402 = _v592(vec_get(_v2395, _v1193));
        if (_v2375(_v2402)) {
            bkr_bool _bkr_ret_53 = BKR_TRUE;
            return _bkr_ret_53;
        }
        bkr_i64 _v319 = _v597(_v2402);
        if ((_v319 == _v287)) {
            bkr_i64 _v345 = _v599(_v2402);
            if ((_v345 == 0)) {
                _v2396 = BKR_TRUE;
            } else {
                _v433 _v2403 = _v592(_v345);
                if (_v2375(_v2403)) {
                    _v2396 = BKR_TRUE;
                }
            }
        }
        if ((_v319 == _v288)) {
            _v2397 = BKR_TRUE;
        }
        if ((_v319 == _v290)) {
            bkr_i64 _v345 = _v599(_v2402);
            if ((_v345 == 0)) {
                _v2398 = BKR_TRUE;
            } else {
                _v433 _v2403 = _v592(_v345);
                if (_v2375(_v2403)) {
                    _v2398 = BKR_TRUE;
                }
            }
        }
        if ((_v319 == _v291)) {
            bkr_i64 _v345 = _v599(_v2402);
            if ((_v345 == 0)) {
                _v2399 = BKR_TRUE;
            } else {
                _v433 _v2403 = _v592(_v345);
                if (_v2375(_v2403)) {
                    _v2399 = BKR_TRUE;
                }
            }
        }
        if ((_v319 == _v284)) {
            if ((_v598(_v2402) == 1)) {
                _v2400 = BKR_TRUE;
            }
            if ((_v598(_v2402) == 0)) {
                _v2401 = BKR_TRUE;
            }
        }
        _v1193 = (_v1193 + 1);
    }
    if ((_v2396 && _v2397)) {
        return BKR_TRUE;
    }
    if ((_v2398 && _v2399)) {
        return BKR_TRUE;
    }
    if ((_v2400 && _v2401)) {
        return BKR_TRUE;
    }
    return BKR_FALSE;
}

bkr_bool _v2404(_v435 _v977, _v436 _v621, bkr_i64 _v2371) {
    bkr_i64 _v1193 = 0;
    bkr_i64 _v2395 = vec_new();
    while ((_v1193 < _v920(_v621))) {
        if (((_v1193 < _v916(_v977)) && (_v918(_v977, _v1193) != 0))) {
            _v1193 = (_v1193 + 1);
            continue;
        }
        _v433 _v473 = _v925(_v621, _v1193);
        if (_v2375(_v473)) {
            bkr_bool _bkr_ret_54 = BKR_TRUE;
            return _bkr_ret_54;
        }
        if ((_v597(_v473) == _v2371)) {
            if ((_v2371 == _v287)) {
                bkr_i64 _v345 = _v599(_v473);
                if ((_v345 == 0)) {
                    bkr_bool _bkr_ret_55 = BKR_TRUE;
                    return _bkr_ret_55;
                }
                _v433 _v1427 = _v592(_v345);
                if (_v2375(_v1427)) {
                    bkr_bool _bkr_ret_56 = BKR_TRUE;
                    return _bkr_ret_56;
                }
                vec_push(_v2395, _v345);
            } else {
                bkr_bool _bkr_ret_57 = BKR_TRUE;
                return _bkr_ret_57;
            }
        }
        _v1193 = (_v1193 + 1);
    }
    if (((_v2371 == _v287) && (vec_len(_v2395) > 0))) {
        return _v2394(_v2395);
    }
    return BKR_FALSE;
}

bkr_i64 _v2405(bkr_i64 _v1273, _v426 _v542, _v436 _v621, bkr_i64 _v1791, bkr_str _v2093) {
    if ((_v1791 != _v305)) {
        return _v1273;
    }
    _v435 _v977 = _v751(_v542);
    bkr_bool _v2406 = _v2391(_v977, _v621, 1);
    bkr_bool _v2407 = _v2391(_v977, _v621, 0);
    if ((_v2406 && _v2407)) {
        return _v1273;
    }
    bkr_str _v2408 = "";
    if ((!_v2406)) {
        _v2408 = "true";
    }
    if ((!_v2407)) {
        if ((bkr_len((bkr_str)(intptr_t)(_v2408)) > 0)) {
            _v2408 = bkr_str_concat(_v2408, ", false");
        } else {
            _v2408 = "false";
        }
    }
    return _v2043(_v1273, _v2293("non_exhaustive_match", "BKR_SELF_EXHAUSTIVENESS", "match", _v2093, _v547(_v542), "patterns covering true and false", bkr_str_concat("missing ", _v2408), "Add the missing boolean pattern arm or a catch-all pattern."));
}

bkr_i64 _v2409(bkr_i64 _v1273, _v435 _v977, _v436 _v621, bkr_i64 _v1791, bkr_str _v2093) {
    if ((_v1791 != _v305)) {
        return _v1273;
    }
    bkr_bool _v2406 = BKR_FALSE;
    bkr_bool _v2407 = BKR_FALSE;
    bkr_bool _v2410 = BKR_FALSE;
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v920(_v621))) {
        bkr_bool _v2388 = ((_v1193 < _v916(_v977)) && (_v918(_v977, _v1193) != 0));
        _v433 _v473 = _v925(_v621, _v1193);
        if (_v2410) {
            _v1273 = _v2385(_v1273, "unreachable_match_pattern", bkr_str_concat("match pattern ", int_to_string((_v1193 + 1))), _v2093, _v473, "reachable match pattern", "previous bool patterns already cover true and false", "Remove this arm or move it before the exhaustive bool patterns.");
        }
        if ((!_v2388)) {
            if (((_v597(_v473) == _v284) && (_v598(_v473) == 1))) {
                _v2406 = BKR_TRUE;
            }
            if (((_v597(_v473) == _v284) && (_v598(_v473) == 0))) {
                _v2407 = BKR_TRUE;
            }
            if ((_v2406 && _v2407)) {
                _v2410 = BKR_TRUE;
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return _v1273;
}

bkr_i64 _v2411(bkr_i64 _v1273, _v426 _v542, _v436 _v621, bkr_str _v2093) {
    if ((!_v2393(_v621))) {
        return _v1273;
    }
    _v435 _v977 = _v751(_v542);
    bkr_bool _v2412 = _v2404(_v977, _v621, _v287);
    bkr_bool _v2413 = _v2404(_v977, _v621, _v288);
    if ((_v2412 && _v2413)) {
        return _v1273;
    }
    bkr_str _v2408 = "";
    if ((!_v2412)) {
        _v2408 = "Some";
    }
    if ((!_v2413)) {
        if ((bkr_len((bkr_str)(intptr_t)(_v2408)) > 0)) {
            _v2408 = bkr_str_concat(_v2408, ", None");
        } else {
            _v2408 = "None";
        }
    }
    return _v2043(_v1273, _v2293("non_exhaustive_match", "BKR_SELF_EXHAUSTIVENESS", "match", _v2093, _v547(_v542), "patterns covering Some and None", bkr_str_concat("missing ", _v2408), "Add the missing Option pattern arm or a catch-all pattern."));
}

bkr_i64 _v2414(bkr_i64 _v1273, _v435 _v977, _v436 _v621, bkr_str _v2093) {
    if ((!_v2393(_v621))) {
        return _v1273;
    }
    bkr_bool _v2412 = BKR_FALSE;
    bkr_bool _v2413 = BKR_FALSE;
    bkr_bool _v2410 = BKR_FALSE;
    bkr_i64 _v1193 = 0;
    bkr_i64 _v2395 = vec_new();
    while ((_v1193 < _v920(_v621))) {
        bkr_bool _v2388 = ((_v1193 < _v916(_v977)) && (_v918(_v977, _v1193) != 0));
        _v433 _v473 = _v925(_v621, _v1193);
        if (_v2410) {
            _v1273 = _v2385(_v1273, "unreachable_match_pattern", bkr_str_concat("match pattern ", int_to_string((_v1193 + 1))), _v2093, _v473, "reachable match pattern", "previous Option patterns already cover Some and None", "Remove this arm or move it before the exhaustive Option patterns.");
        }
        if ((!_v2388)) {
            if ((_v597(_v473) == _v287)) {
                bkr_i64 _v345 = _v599(_v473);
                if ((_v345 == 0)) {
                    _v2412 = BKR_TRUE;
                } else {
                    _v433 _v1427 = _v592(_v345);
                    if (_v2375(_v1427)) {
                        _v2412 = BKR_TRUE;
                    } else {
                        vec_push(_v2395, _v345);
                        if (_v2394(_v2395)) {
                            _v2412 = BKR_TRUE;
                        }
                    }
                }
            }
            if ((_v597(_v473) == _v288)) {
                _v2413 = BKR_TRUE;
            }
            if ((_v2412 && _v2413)) {
                _v2410 = BKR_TRUE;
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return _v1273;
}

bkr_bool _v2415(_v436 _v621) {
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v920(_v621))) {
        _v433 _v473 = _v925(_v621, _v1193);
        bkr_i64 _v319 = _v597(_v473);
        if (((_v319 == _v290) || (_v319 == _v291))) {
            bkr_bool _bkr_ret_58 = BKR_TRUE;
            return _bkr_ret_58;
        }
        _v1193 = (_v1193 + 1);
    }
    return BKR_FALSE;
}

bkr_bool _v2416(_v435 _v977, _v436 _v621, bkr_i64 _v2371) {
    bkr_i64 _v1193 = 0;
    bkr_i64 _v2395 = vec_new();
    while ((_v1193 < _v920(_v621))) {
        if (((_v1193 < _v916(_v977)) && (_v918(_v977, _v1193) != 0))) {
            _v1193 = (_v1193 + 1);
            continue;
        }
        _v433 _v473 = _v925(_v621, _v1193);
        if (_v2375(_v473)) {
            bkr_bool _bkr_ret_59 = BKR_TRUE;
            return _bkr_ret_59;
        }
        if ((_v597(_v473) == _v2371)) {
            bkr_i64 _v345 = _v599(_v473);
            if ((_v345 == 0)) {
                bkr_bool _bkr_ret_60 = BKR_TRUE;
                return _bkr_ret_60;
            }
            _v433 _v1427 = _v592(_v345);
            if (_v2375(_v1427)) {
                bkr_bool _bkr_ret_61 = BKR_TRUE;
                return _bkr_ret_61;
            }
            vec_push(_v2395, _v345);
        }
        _v1193 = (_v1193 + 1);
    }
    if ((vec_len(_v2395) > 0)) {
        return _v2394(_v2395);
    }
    return BKR_FALSE;
}

bkr_i64 _v2417(bkr_i64 _v1273, _v426 _v542, _v436 _v621, bkr_str _v2093) {
    if ((!_v2415(_v621))) {
        return _v1273;
    }
    _v435 _v977 = _v751(_v542);
    bkr_bool _v2418 = _v2416(_v977, _v621, _v290);
    bkr_bool _v2419 = _v2416(_v977, _v621, _v291);
    if ((_v2418 && _v2419)) {
        return _v1273;
    }
    bkr_str _v2408 = "";
    if ((!_v2418)) {
        _v2408 = "Ok";
    }
    if ((!_v2419)) {
        if ((bkr_len((bkr_str)(intptr_t)(_v2408)) > 0)) {
            _v2408 = bkr_str_concat(_v2408, ", Err");
        } else {
            _v2408 = "Err";
        }
    }
    return _v2043(_v1273, _v2293("non_exhaustive_match", "BKR_SELF_EXHAUSTIVENESS", "match", _v2093, _v547(_v542), "patterns covering Ok and Err", bkr_str_concat("missing ", _v2408), "Add the missing Result pattern arm or a catch-all pattern."));
}

bkr_i64 _v2420(bkr_i64 _v1273, _v435 _v977, _v436 _v621, bkr_str _v2093) {
    if ((!_v2415(_v621))) {
        return _v1273;
    }
    bkr_bool _v2418 = BKR_FALSE;
    bkr_bool _v2419 = BKR_FALSE;
    bkr_bool _v2410 = BKR_FALSE;
    bkr_i64 _v1193 = 0;
    bkr_i64 _v2421 = vec_new();
    bkr_i64 _v2422 = vec_new();
    while ((_v1193 < _v920(_v621))) {
        bkr_bool _v2388 = ((_v1193 < _v916(_v977)) && (_v918(_v977, _v1193) != 0));
        _v433 _v473 = _v925(_v621, _v1193);
        if (_v2410) {
            _v1273 = _v2385(_v1273, "unreachable_match_pattern", bkr_str_concat("match pattern ", int_to_string((_v1193 + 1))), _v2093, _v473, "reachable match pattern", "previous Result patterns already cover Ok and Err", "Remove this arm or move it before the exhaustive Result patterns.");
        }
        if ((!_v2388)) {
            if ((_v597(_v473) == _v290)) {
                bkr_i64 _v345 = _v599(_v473);
                if ((_v345 == 0)) {
                    _v2418 = BKR_TRUE;
                } else {
                    _v433 _v1427 = _v592(_v345);
                    if (_v2375(_v1427)) {
                        _v2418 = BKR_TRUE;
                    } else {
                        vec_push(_v2421, _v345);
                        if (_v2394(_v2421)) {
                            _v2418 = BKR_TRUE;
                        }
                    }
                }
            }
            if ((_v597(_v473) == _v291)) {
                bkr_i64 _v345 = _v599(_v473);
                if ((_v345 == 0)) {
                    _v2419 = BKR_TRUE;
                } else {
                    _v433 _v1427 = _v592(_v345);
                    if (_v2375(_v1427)) {
                        _v2419 = BKR_TRUE;
                    } else {
                        vec_push(_v2422, _v345);
                        if (_v2394(_v2422)) {
                            _v2419 = BKR_TRUE;
                        }
                    }
                }
            }
            if ((_v2418 && _v2419)) {
                _v2410 = BKR_TRUE;
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return _v1273;
}

bkr_bool _v2423(_v436 _v621) {
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v920(_v621))) {
        if ((_v597(_v925(_v621, _v1193)) == _v289)) {
            bkr_bool _bkr_ret_62 = BKR_TRUE;
            return _bkr_ret_62;
        }
        _v1193 = (_v1193 + 1);
    }
    return BKR_FALSE;
}

bkr_i64 _v2424(_v436 _v621) {
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v920(_v621))) {
        _v433 _v473 = _v925(_v621, _v1193);
        if ((_v597(_v473) == _v289)) {
            bkr_i64 _bkr_ret_63 = _v598(_v473);
            return _bkr_ret_63;
        }
        _v1193 = (_v1193 + 1);
    }
    return (-1);
}

_v428 _v2425(_v341 _v1593, bkr_i64 _v2426) {
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if ((_v569(_v563) == _v259)) {
            if ((_v1189(_v563) == _v2426)) {
                _v428 _bkr_ret_64 = _v563;
                return _bkr_ret_64;
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return _v564();
}

bkr_bool _v2427(_v435 _v977, _v436 _v621, bkr_i64 _v2426, bkr_i64 _v1422) {
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v920(_v621))) {
        if (((_v1193 < _v916(_v977)) && (_v918(_v977, _v1193) != 0))) {
            _v1193 = (_v1193 + 1);
            continue;
        }
        _v433 _v473 = _v925(_v621, _v1193);
        if (_v2375(_v473)) {
            bkr_bool _bkr_ret_65 = BKR_TRUE;
            return _bkr_ret_65;
        }
        if ((_v597(_v473) == _v289)) {
            if ((_v598(_v473) == _v2426)) {
                if ((_v599(_v473) == _v1422)) {
                    bkr_bool _bkr_ret_66 = BKR_TRUE;
                    return _bkr_ret_66;
                }
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return BKR_FALSE;
}

bkr_i64 _v2428(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, _v426 _v542, _v436 _v621, bkr_str _v2093) {
    if ((!_v2423(_v621))) {
        return _v1273;
    }
    bkr_i64 _v2426 = _v2424(_v621);
    if ((_v2426 < 0)) {
        return _v1273;
    }
    _v428 _v2429 = _v2425(_v1593, _v2426);
    if (_v566(_v2429)) {
        return _v1273;
    }
    _v435 _v1187 = _v1190(_v2429);
    if ((_v916(_v1187) <= 0)) {
        return _v1273;
    }
    _v435 _v977 = _v751(_v542);
    bkr_str _v2408 = "";
    bkr_i64 _v1698 = 0;
    while ((_v1698 < _v916(_v1187))) {
        bkr_i64 _v1422 = _v918(_v1187, _v1698);
        if ((!_v2427(_v977, _v621, _v2426, _v1422))) {
            bkr_str _v2430 = bkr_str_concat(bkr_str_concat(_v2038(_v425, _v2426), "."), _v2038(_v425, _v1422));
            if ((bkr_len((bkr_str)(intptr_t)(_v2408)) > 0)) {
                _v2408 = bkr_str_concat(bkr_str_concat(_v2408, ", "), _v2430);
            } else {
                _v2408 = _v2430;
            }
        }
        _v1698 = (_v1698 + 1);
    }
    if ((bkr_len((bkr_str)(intptr_t)(_v2408)) <= 0)) {
        return _v1273;
    }
    return _v2043(_v1273, _v2293("non_exhaustive_match", "BKR_SELF_EXHAUSTIVENESS", "match", _v2093, _v547(_v542), "patterns covering every declared enum variant", bkr_str_concat("missing ", _v2408), "Add the missing enum pattern arm or a catch-all pattern."));
}

bkr_i64 _v2431(bkr_i64 _v1273, _v426 _v542, _v436 _v621, bkr_i64 _v1791, bkr_str _v2093) {
    if (((_v2423(_v621) || _v2393(_v621)) || _v2415(_v621))) {
        return _v1273;
    }
    if (((!_v2266(_v1791)) && (_v1791 != _v306))) {
        return _v1273;
    }
    _v435 _v977 = _v751(_v542);
    bkr_i64 _v1193 = 0;
    bkr_bool _v2432 = BKR_FALSE;
    while ((_v1193 < _v920(_v621))) {
        if (((_v1193 < _v916(_v977)) && (_v918(_v977, _v1193) != 0))) {
            _v1193 = (_v1193 + 1);
            continue;
        }
        _v433 _v473 = _v925(_v621, _v1193);
        if (_v2375(_v473)) {
            _v2432 = BKR_TRUE;
        }
        _v1193 = (_v1193 + 1);
    }
    if (_v2432) {
        return _v1273;
    }
    return _v2043(_v1273, _v2293("non_exhaustive_match", "BKR_SELF_EXHAUSTIVENESS", "match", _v2093, _v547(_v542), "patterns covering all values or a catch-all pattern", "missing catch-all pattern", "Add a wildcard '_' arm or identifier pattern to cover all remaining values."));
}

bkr_i64 _v2433(bkr_i64 _v1273, _v341 _v1593, _v435 _v977, _v436 _v621, bkr_str _v2093) {
    if ((!_v2423(_v621))) {
        return _v1273;
    }
    bkr_i64 _v2426 = _v2424(_v621);
    if ((_v2426 < 0)) {
        return _v1273;
    }
    _v428 _v2429 = _v2425(_v1593, _v2426);
    if (_v566(_v2429)) {
        return _v1273;
    }
    _v435 _v1187 = _v1190(_v2429);
    bkr_i64 _v2434 = _v916(_v1187);
    if ((_v2434 <= 0)) {
        return _v1273;
    }
    bkr_i64 _v2435 = 0;
    bkr_bool _v2410 = BKR_FALSE;
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v920(_v621))) {
        bkr_bool _v2388 = ((_v1193 < _v916(_v977)) && (_v918(_v977, _v1193) != 0));
        _v433 _v473 = _v925(_v621, _v1193);
        if (_v2410) {
            _v1273 = _v2385(_v1273, "unreachable_match_pattern", bkr_str_concat("match pattern ", int_to_string((_v1193 + 1))), _v2093, _v473, "reachable match pattern", "previous enum patterns already cover every declared variant", "Remove this arm or move it before the exhaustive enum patterns.");
        }
        if ((!_v2388)) {
            if ((_v597(_v473) == _v289)) {
                bkr_i64 _v1422 = _v599(_v473);
                if ((_v598(_v473) == _v2426)) {
                    if (_v2436(_v1187, _v1422)) {
                        if ((!_v2437(_v621, _v2426, _v1422, _v1193))) {
                            _v2435 = (_v2435 + 1);
                        }
                    }
                }
            }
            if ((_v2435 >= _v2434)) {
                _v2410 = BKR_TRUE;
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return _v1273;
}

bkr_bool _v2436(_v435 _v1187, bkr_i64 _v1422) {
    bkr_i64 _v1698 = 0;
    while ((_v1698 < _v916(_v1187))) {
        if ((_v918(_v1187, _v1698) == _v1422)) {
            bkr_bool _bkr_ret_67 = BKR_TRUE;
            return _bkr_ret_67;
        }
        _v1698 = (_v1698 + 1);
    }
    return BKR_FALSE;
}

bkr_bool _v2437(_v436 _v621, bkr_i64 _v2426, bkr_i64 _v1422, bkr_i64 _v1579) {
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v1579)) {
        _v433 _v473 = _v925(_v621, _v1193);
        if ((_v597(_v473) == _v289)) {
            if ((_v598(_v473) == _v2426)) {
                if ((_v599(_v473) == _v1422)) {
                    bkr_bool _bkr_ret_68 = BKR_TRUE;
                    return _bkr_ret_68;
                }
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return BKR_FALSE;
}

bkr_i64 _v2438(bkr_i64 _v1273, _v1594 _v2281, _v434 _v995, bkr_str _v2093) {
    bkr_i64 _v2269 = _v316;
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v995))) {
        _v341 _v2108 = _v913(_v995, _v1193);
        _v426 _v2439 = _v540(_v2108);
        bkr_i64 _v2440 = _v2282(_v2281, _v2439);
        _v1273 = _v2318(_v1273, _v2281, _v2439, bkr_str_concat("array element ", int_to_string((_v1193 + 1))), _v2093);
        if ((_v2269 == _v316)) {
            if ((_v2440 != _v316)) {
                _v2269 = _v2440;
            }
        } else {
            _v1273 = _v2336(_v1273, "array_element_type_mismatch", bkr_str_concat("array element ", int_to_string((_v1193 + 1))), _v2093, _v2108, _v2269, _v2440, "Make every array literal element produce the same type.");
        }
        _v1193 = (_v1193 + 1);
    }
    return _v1273;
}

bkr_i64 _v2441(bkr_i64 _v1273, bkr_i64 _v1724, bkr_str _v2093, bkr_i64 _v2442) {
    if (_v524(_v1724)) {
        return _v1273;
    }
    return _v2443(_v1273, _v538(_v1724), _v2093, _v2442);
}

bkr_i64 _v2443(bkr_i64 _v1273, _v426 _v542, bkr_str _v2093, bkr_i64 _v2442) {
    bkr_i64 _v319 = _v545(_v542);
    if ((_v319 == _v261)) {
        _v1273 = _v2443(_v1273, _v695(_v542), _v2093, _v2442);
        _v434 _v1016 = _v699(_v542);
        bkr_i64 _v1193 = 0;
        while ((_v1193 < _v907(_v1016))) {
            _v1273 = _v2443(_v1273, _v540(_v913(_v1016, _v1193)), _v2093, _v2442);
            _v1193 = (_v1193 + 1);
        }
    } else {
        if ((_v319 == _v244)) {
            _v434 _v1016 = _v692(_v542);
            bkr_i64 _v1193 = 0;
            while ((_v1193 < _v907(_v1016))) {
                _v1273 = _v2443(_v1273, _v540(_v913(_v1016, _v1193)), _v2093, _v2442);
                _v1193 = (_v1193 + 1);
            }
        } else {
            if ((_v319 == _v257)) {
                _v434 _v1009 = _v731(_v542);
                bkr_i64 _v1193 = 0;
                while ((_v1193 < _v907(_v1009))) {
                    _v1273 = _v2443(_v1273, _v540(_v913(_v1009, _v1193)), _v2093, _v2442);
                    _v1193 = (_v1193 + 1);
                }
                bkr_i64 _v403 = _v1006(_v542);
                if ((_v403 != 0)) {
                    _v1273 = _v2441(_v1273, _v403, _v2093, _v2442);
                }
            } else {
                if ((_v319 == _v256)) {
                    _v1273 = _v2441(_v1273, _v720(_v542), _v2093, _v2442);
                } else {
                    if ((_v319 == _v242)) {
                        _v1273 = _v2441(_v1273, _v675(_v542), _v2093, _v2442);
                        _v1273 = _v2441(_v1273, _v678(_v542), _v2093, _v2442);
                    } else {
                        if ((_v319 == _v240)) {
                            _v1273 = _v2441(_v1273, _v778(_v542), _v2093, _v2442);
                        } else {
                            if ((_v319 == _v241)) {
                                _v1273 = _v2441(_v1273, _v782(_v542), _v2093, _v2442);
                            } else {
                                if ((_v319 == _v243)) {
                                    _v1273 = _v2441(_v1273, _v685(_v542), _v2093, _v2442);
                                } else {
                                    if ((_v319 == _v250)) {
                                        _v1273 = _v2441(_v1273, _v734(_v542), _v2093, _v2442);
                                        _v1273 = _v2441(_v1273, _v737(_v542), _v2093, _v2442);
                                        _v1273 = _v2441(_v1273, _v740(_v542), _v2093, _v2442);
                                    } else {
                                        if ((_v319 == _v239)) {
                                            _v1273 = _v2443(_v1273, _v705(_v542), _v2093, _v2442);
                                        } else {
                                            if ((_v319 == _v252)) {
                                                _v434 _v995 = _v702(_v542);
                                                bkr_i64 _v1193 = 0;
                                                while ((_v1193 < _v907(_v995))) {
                                                    _v1273 = _v2443(_v1273, _v540(_v913(_v995, _v1193)), _v2093, _v2442);
                                                    _v1193 = (_v1193 + 1);
                                                }
                                            } else {
                                                if ((_v319 == _v253)) {
                                                    _v1273 = _v2441(_v1273, _v712(_v542), _v2093, _v2442);
                                                    _v1273 = _v2441(_v1273, _v715(_v542), _v2093, _v2442);
                                                } else {
                                                    if ((_v319 == _v227)) {
                                                        _v1273 = _v2444(_v1273, _v581(_v547(_v542)), _v2093, _v2442);
                                                    } else {
                                                        if ((_v319 == _v258)) {
                                                            _v1273 = _v2441(_v1273, _v743(_v542), _v2093, _v2442);
                                                            _v434 _v976 = _v749(_v542);
                                                            bkr_i64 _v1193 = 0;
                                                            while ((_v1193 < _v907(_v976))) {
                                                                _v341 _v1148 = _v913(_v976, _v1193);
                                                                if ((_v510(_v1148) == _v227)) {
                                                                    _v1273 = _v2444(_v1273, _v581(_v1148), _v2093, _v2442);
                                                                } else {
                                                                    _v1273 = _v2443(_v1273, _v540(_v1148), _v2093, _v2442);
                                                                }
                                                                _v1193 = (_v1193 + 1);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return _v1273;
}

bkr_i64 _v2445(bkr_i64 _v1273, _v427 _v554, bkr_str _v2093, bkr_i64 _v2442) {
    bkr_i64 _v319 = _v556(_v554);
    if (((_v319 == _v234) || (_v319 == _v235))) {
        if ((_v2442 <= 0)) {
            _v1273 = _v2304(_v1273, _v2093, _v554);
        }
    } else {
        if ((_v319 == _v228)) {
            _v1273 = _v2441(_v1273, _v764(_v554), _v2093, _v2442);
        } else {
            if ((_v319 == _v229)) {
                _v1273 = _v2441(_v1273, _v769(_v554), _v2093, _v2442);
            } else {
                if ((_v319 == _v230)) {
                    _v1273 = _v2441(_v1273, _v828(_v554), _v2093, _v2442);
                    _v1273 = _v2444(_v1273, _v830(_v554), _v2093, _v2442);
                    bkr_i64 _v377 = _v833(_v554);
                    if (_v526(_v377)) {
                        _v1273 = _v2444(_v1273, _v579(_v377), _v2093, _v2442);
                    }
                } else {
                    if ((_v319 == _v231)) {
                        _v1273 = _v2441(_v1273, _v850(_v554), _v2093, _v2442);
                        _v1273 = _v2444(_v1273, _v852(_v554), _v2093, (_v2442 + 1));
                    } else {
                        if ((_v319 == _v236)) {
                            _v1273 = _v2441(_v1273, _v838(_v554), _v2093, _v2442);
                            _v1273 = _v2441(_v1273, _v841(_v554), _v2093, _v2442);
                            _v1273 = _v2444(_v1273, _v845(_v554), _v2093, (_v2442 + 1));
                        } else {
                            if ((_v319 == _v237)) {
                                _v1273 = _v2444(_v1273, _v847(_v554), _v2093, (_v2442 + 1));
                            } else {
                                if ((_v319 == _v233)) {
                                    _v1273 = _v2441(_v1273, _v855(_v554), _v2093, _v2442);
                                    _v1273 = _v2441(_v1273, _v858(_v554), _v2093, _v2442);
                                } else {
                                    if ((_v319 == _v238)) {
                                        _v1273 = _v2445(_v1273, _v550(_v773(_v554)), _v2093, _v2442);
                                    } else {
                                        if ((_v319 == _v232)) {
                                            _v1273 = _v2441(_v1273, _v861(_v554), _v2093, _v2442);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return _v1273;
}

bkr_i64 _v2444(bkr_i64 _v1273, _v429 _v583, bkr_str _v2093, bkr_i64 _v2442) {
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v590(_v583))) {
        _v1273 = _v2445(_v1273, _v1132(_v583, _v1193), _v2093, _v2442);
        _v1193 = (_v1193 + 1);
    }
    return _v1273;
}

bkr_bool _v2446(_v427 _v554) {
    bkr_i64 _v319 = _v556(_v554);
    if ((_v319 == _v229)) {
        return BKR_TRUE;
    }
    if ((_v319 == _v230)) {
        bkr_i64 _v377 = _v833(_v554);
        if (_v524(_v377)) {
            return BKR_FALSE;
        }
        return (_v2447(_v830(_v554)) && _v2447(_v579(_v377)));
    }
    return BKR_FALSE;
}

bkr_bool _v2447(_v429 _v583) {
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v590(_v583))) {
        if (_v2446(_v1132(_v583, _v1193))) {
            bkr_bool _bkr_ret_69 = BKR_TRUE;
            return _bkr_ret_69;
        }
        _v1193 = (_v1193 + 1);
    }
    return BKR_FALSE;
}

bkr_bool _v2448(_v427 _v554) {
    bkr_i64 _v319 = _v556(_v554);
    if ((((_v319 == _v229) || (_v319 == _v234)) || (_v319 == _v235))) {
        return BKR_TRUE;
    }
    if ((_v319 == _v230)) {
        bkr_i64 _v377 = _v833(_v554);
        if (_v524(_v377)) {
            return BKR_FALSE;
        }
        return (_v2449(_v830(_v554)) && _v2449(_v579(_v377)));
    }
    return BKR_FALSE;
}

bkr_bool _v2449(_v429 _v583) {
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v590(_v583))) {
        if (_v2448(_v1132(_v583, _v1193))) {
            bkr_bool _bkr_ret_70 = BKR_TRUE;
            return _bkr_ret_70;
        }
        _v1193 = (_v1193 + 1);
    }
    return BKR_FALSE;
}

bkr_i64 _v2450(bkr_i64 _v1273, _v427 _v554, bkr_str _v2093) {
    bkr_i64 _v319 = _v556(_v554);
    if ((_v319 == _v230)) {
        _v1273 = _v2451(_v1273, _v830(_v554), _v2093);
        bkr_i64 _v377 = _v833(_v554);
        if (_v526(_v377)) {
            _v1273 = _v2451(_v1273, _v579(_v377), _v2093);
        }
    } else {
        if ((_v319 == _v231)) {
            _v1273 = _v2451(_v1273, _v852(_v554), _v2093);
        } else {
            if ((_v319 == _v236)) {
                _v1273 = _v2451(_v1273, _v845(_v554), _v2093);
            } else {
                if ((_v319 == _v237)) {
                    _v1273 = _v2451(_v1273, _v847(_v554), _v2093);
                }
            }
        }
    }
    return _v1273;
}

bkr_i64 _v2451(bkr_i64 _v1273, _v429 _v583, bkr_str _v2093) {
    bkr_bool _v2452 = BKR_FALSE;
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v590(_v583))) {
        _v427 _v554 = _v1132(_v583, _v1193);
        if (_v2452) {
            _v1273 = _v2319(_v1273, _v2093, _v554);
        } else {
            _v1273 = _v2450(_v1273, _v554, _v2093);
            if (_v2448(_v554)) {
                _v2452 = BKR_TRUE;
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return _v1273;
}

bkr_i64 _v2453(bkr_i64 _v1273, bkr_i64 _v425, _v1594 _v2281, bkr_i64 _v1724, bkr_str _v2093, bkr_str _v2454, bkr_str _v1382, bkr_i64 _v2269, bkr_str _v2196) {
    if (_v524(_v1724)) {
        if (((_v2269 != _v307) && (_v2269 != _v316))) {
            bkr_i64 _v2455 = _v475(_v229);
            _v1273 = _v2298(_v1273, _v2454, _v1382, _v2093, _v2455, _v2269, _v307, _v2196);
        }
        return _v1273;
    }
    return _v2456(_v1273, _v425, _v2281, _v538(_v1724), _v2093, _v2454, _v1382, _v2269, _v2196);
}

bkr_i64 _v2456(bkr_i64 _v1273, bkr_i64 _v425, _v1594 _v2281, _v426 _v542, bkr_str _v2093, bkr_str _v2454, bkr_str _v1382, bkr_i64 _v2269, bkr_str _v2196) {
    bkr_i64 _v2270 = _v2282(_v2281, _v542);
    return _v2336(_v1273, _v2454, _v1382, _v2093, _v547(_v542), _v2269, _v2270, _v2196);
}

bkr_i64 _v2457(bkr_i64 _v1273, bkr_i64 _v0, bkr_i64 _v425, _v1594 _v2281, bkr_i64 _v368, bkr_str _v2093) {
    return _v2458(_v1273, _v477(_v0), _v425, _v2281, _v539(_v368), _v2093);
}

bkr_i64 _v2458(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, _v1594 _v2281, _v426 _v542, bkr_str _v2093) {
    bkr_i64 _v355 = _v689(_v542);
    _v428 _v1549 = _v2344(_v1593, _v355);
    if (_v566(_v1549)) {
        _v428 _v1558 = _v2350(_v1593, _v355);
        if (_v567(_v1558)) {
            bkr_str _v2459 = _v2038(_v425, _v355);
            _v434 _v1016 = _v692(_v542);
            _v434 _v1183 = _v890(_v1558);
            bkr_i64 _v1873 = _v907(_v1016);
            bkr_i64 _v2460 = _v907(_v1183);
            if ((_v1873 != _v2460)) {
                bkr_str _v2333 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("Call struct constructor ", _v2459), " with exactly "), int_to_string(_v2460)), " argument(s), or update the struct definition.");
                _v1273 = _v2300(_v1273, "call_argument_count_mismatch", _v2459, _v2093, _v547(_v542), _v2460, _v1873, _v2333);
            }
            bkr_i64 _v1193 = 0;
            while (((_v1193 < _v1873) && (_v1193 < _v2460))) {
                _v341 _v1466 = _v913(_v1183, _v1193);
                bkr_i64 _v1179 = _v895(_v1466);
                _v341 _v2335 = _v913(_v1016, _v1193);
                _v426 _v1460 = _v540(_v2335);
                bkr_i64 _v2269 = _v2142(_v1593, _v517(_v1179));
                bkr_i64 _v2270 = _v2282(_v2281, _v1460);
                bkr_str _v2207 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("Change argument ", int_to_string((_v1193 + 1))), " for "), _v2459), " to match field "), _v2038(_v425, _v892(_v1466))), " or update the struct definition.");
                _v1273 = _v2336(_v1273, "call_argument_type_mismatch", _v2459, _v2093, _v2335, _v2269, _v2270, _v2207);
                _v1193 = (_v1193 + 1);
            }
            return _v1273;
        }
        if ((_v2330(_v2038(_v425, _v355)) < 0)) {
            _v1273 = _v2348(_v1273, _v1593, _v425, _v542, _v2093);
        }
        return _v2337(_v1273, _v425, _v2281, _v542, _v2093);
    }
    bkr_str _v2115 = _v2038(_v425, _v355);
    _v434 _v1016 = _v692(_v542);
    _v434 _v1166 = _v872(_v1549);
    bkr_i64 _v1873 = _v907(_v1016);
    bkr_i64 _v2346 = _v907(_v1166);
    if ((_v1873 != _v2346)) {
        bkr_str _v2333 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("Call ", _v2115), " with exactly "), int_to_string(_v2346)), " argument(s), or update the function signature.");
        _v1273 = _v2300(_v1273, "call_argument_count_mismatch", _v2115, _v2093, _v547(_v542), _v2346, _v1873, _v2333);
    }
    bkr_i64 _v1193 = 0;
    while (((_v1193 < _v1873) && (_v1193 < _v2346))) {
        _v341 _v1542 = _v913(_v1166, _v1193);
        bkr_i64 _v2181 = _v866(_v1542);
        _v341 _v2335 = _v913(_v1016, _v1193);
        _v426 _v1460 = _v540(_v2335);
        bkr_i64 _v2269 = _v2142(_v1593, _v517(_v2181));
        bkr_i64 _v2270 = _v2282(_v2281, _v1460);
        bkr_str _v2207 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("Change argument ", int_to_string((_v1193 + 1))), " for "), _v2115), " to match parameter "), _v2038(_v425, _v863(_v1542))), " or update the function signature.");
        _v1273 = _v2336(_v1273, "call_argument_type_mismatch", _v2115, _v2093, _v2335, _v2269, _v2270, _v2207);
        _v1193 = (_v1193 + 1);
    }
    return _v1273;
}

bkr_i64 _v2461(bkr_i64 _v1273, bkr_i64 _v0, bkr_i64 _v425, _v1594 _v2281, bkr_i64 _v1724, bkr_str _v2093, bkr_i64 _v2462) {
    return _v2463(_v1273, _v477(_v0), _v425, _v2281, _v1724, _v2093, _v2462);
}

bkr_i64 _v2463(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, _v1594 _v2281, bkr_i64 _v1724, bkr_str _v2093, bkr_i64 _v2462) {
    if (_v524(_v1724)) {
        return _v1273;
    }
    return _v2464(_v1273, _v1593, _v425, _v2281, _v538(_v1724), _v2093, _v2462);
}

bkr_i64 _v2464(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, _v1594 _v2281, _v426 _v542, bkr_str _v2093, bkr_i64 _v2462) {
    bkr_i64 _v319 = _v545(_v542);
    if ((_v319 == _v261)) {
        _v426 _v1022 = _v695(_v542);
        bkr_i64 _v2465 = _v2282(_v2281, _v1022);
        if ((_v2465 != _v309)) {
            bkr_str _v2207 = "Methods can only be invoked on struct instances.";
            _v1273 = _v2343(_v1273, "invalid_method_call_target", "receiver", _v2093, _v547(_v1022), _v309, _v2465, _v2207);
        }
        _v1273 = _v2464(_v1273, _v1593, _v425, _v2281, _v1022, _v2093, _v2462);
        _v434 _v1016 = _v699(_v542);
        bkr_i64 _v1193 = 0;
        while ((_v1193 < _v907(_v1016))) {
            _v341 _v2335 = _v913(_v1016, _v1193);
            _v426 _v2466 = _v540(_v2335);
            _v1273 = _v2318(_v1273, _v2281, _v2466, bkr_str_concat("method argument ", int_to_string((_v1193 + 1))), _v2093);
            _v1273 = _v2464(_v1273, _v1593, _v425, _v2281, _v2466, _v2093, _v2462);
            _v1193 = (_v1193 + 1);
        }
    } else {
        if ((_v319 == _v244)) {
            _v1273 = _v2458(_v1273, _v1593, _v425, _v2281, _v542, _v2093);
            _v434 _v1016 = _v692(_v542);
            bkr_i64 _v1193 = 0;
            while ((_v1193 < _v907(_v1016))) {
                _v341 _v2335 = _v913(_v1016, _v1193);
                _v426 _v2466 = _v540(_v2335);
                _v1273 = _v2318(_v1273, _v2281, _v2466, bkr_str_concat("call argument ", int_to_string((_v1193 + 1))), _v2093);
                _v1273 = _v2464(_v1273, _v1593, _v425, _v2281, _v2466, _v2093, _v2462);
                _v1193 = (_v1193 + 1);
            }
        } else {
            if ((_v319 == _v257)) {
                bkr_i64 _v1538 = _v725(_v542);
                bkr_str _v1753 = _v2038(_v425, _v1538);
                _v435 _v1008 = _v728(_v542);
                _v434 _v1009 = _v731(_v542);
                _v1273 = _v2353(_v1273, _v425, _v542, _v2093);
                _v1273 = _v2355(_v1273, _v1593, _v425, _v542, _v2093);
                bkr_i64 _v1193 = 0;
                while ((_v1193 < _v907(_v1009))) {
                    bkr_i64 _v1727 = _v918(_v1008, _v1193);
                    bkr_str _v1045 = _v2038(_v425, _v1727);
                    _v341 _v1457 = _v913(_v1009, _v1193);
                    _v426 _v2467 = _v540(_v1457);
                    _v1273 = _v2464(_v1273, _v1593, _v425, _v2281, _v2467, _v2093, _v2462);
                    _v1273 = _v2318(_v1273, _v2281, _v2467, bkr_str_concat(bkr_str_concat(_v1753, "."), _v1045), _v2093);
                    bkr_i64 _v2269 = _v2352(_v1593, _v1538, _v1727);
                    bkr_i64 _v2270 = _v2282(_v2281, _v2467);
                    bkr_str _v2207 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("Change field ", _v1045), " for struct "), _v1753), " to match the declared field type.");
                    _v1273 = _v2343(_v1273, "struct_field_type_mismatch", bkr_str_concat(bkr_str_concat(_v1753, "."), _v1045), _v2093, _v1457, _v2269, _v2270, _v2207);
                    _v1193 = (_v1193 + 1);
                }
                bkr_i64 _v403 = _v1006(_v542);
                if ((_v403 != 0)) {
                    _v1273 = _v2464(_v1273, _v1593, _v425, _v2281, _v538(_v403), _v2093, _v2462);
                }
            } else {
                if ((_v319 == _v256)) {
                    _v1273 = _v2364(_v1273, _v2281, _v542, _v2093);
                    _v1273 = _v2318(_v1273, _v2281, _v538(_v720(_v542)), "field access base", _v2093);
                    _v1273 = _v2463(_v1273, _v1593, _v425, _v2281, _v720(_v542), _v2093, _v2462);
                } else {
                    if ((_v319 == _v242)) {
                        if (_v2361(_v2281, _v542)) {
                            _v426 _v1051 = _v538(_v675(_v542));
                            if ((_v545(_v1051) == _v242)) {
                                bkr_i64 _v1853 = _v672(_v1051);
                                if ((_v1853 == _v178)) {
                                    bkr_i64 _v2468 = _v675(_v1051);
                                    return _v2463(_v1273, _v1593, _v425, _v2281, _v2468, _v2093, _v2462);
                                }
                                if ((_v1853 == _v176)) {
                                    _v426 _v1856 = _v538(_v675(_v1051));
                                    _v426 _v1857 = _v538(_v678(_v1051));
                                    if (((_v545(_v1856) == _v242) && (_v545(_v1857) == _v242))) {
                                        _v1273 = _v2463(_v1273, _v1593, _v425, _v2281, _v675(_v1856), _v2093, _v2462);
                                        return _v2463(_v1273, _v1593, _v425, _v2281, _v675(_v1857), _v2093, _v2462);
                                    }
                                }
                            }
                            return _v1273;
                        }
                        _v1273 = _v2359(_v1273, _v2281, _v542, _v2093);
                        _v1273 = _v2318(_v1273, _v2281, _v538(_v675(_v542)), "binary left operand", _v2093);
                        _v1273 = _v2318(_v1273, _v2281, _v538(_v678(_v542)), "binary right operand", _v2093);
                        _v1273 = _v2463(_v1273, _v1593, _v425, _v2281, _v675(_v542), _v2093, _v2462);
                        _v1273 = _v2463(_v1273, _v1593, _v425, _v2281, _v678(_v542), _v2093, _v2462);
                    } else {
                        if ((_v319 == _v240)) {
                            _v1273 = _v2318(_v1273, _v2281, _v538(_v778(_v542)), "try operand", _v2093);
                            _v1273 = _v2463(_v1273, _v1593, _v425, _v2281, _v778(_v542), _v2093, _v2462);
                        } else {
                            if ((_v319 == _v241)) {
                                _v426 _v1750 = _v784(_v542);
                                _v346 _v1469 = _v785(_v542);
                                _v1273 = _v2318(_v1273, _v2281, _v1750, "cast operand", _v2093);
                                _v1273 = _v2464(_v1273, _v1593, _v425, _v2281, _v1750, _v2093, _v2462);
                                bkr_i64 _v2274 = _v2282(_v2281, _v1750);
                                bkr_i64 _v1870 = _v2142(_v1593, _v1469);
                                if ((!_v2273(_v2274, _v1870))) {
                                    bkr_str _v2207 = "Cast between compatible numeric types, bool, or between i64 and handle types.";
                                    _v1273 = _v2299(_v1273, "cast_type_mismatch", "cast expression", _v2093, _v547(_v542), _v1870, _v2274, _v2207);
                                }
                            } else {
                                if ((_v319 == _v243)) {
                                    _v1273 = _v2362(_v1273, _v2281, _v542, _v2093);
                                    _v1273 = _v2318(_v1273, _v2281, _v538(_v685(_v542)), "unary operand", _v2093);
                                    _v1273 = _v2463(_v1273, _v1593, _v425, _v2281, _v685(_v542), _v2093, _v2462);
                                } else {
                                    if ((_v319 == _v250)) {
                                        _v426 _v1437 = _v538(_v737(_v542));
                                        _v426 _v1438 = _v538(_v740(_v542));
                                        bkr_i64 _v1749 = _v2282(_v2281, _v1437);
                                        bkr_i64 _v2469 = _v2282(_v2281, _v1438);
                                        _v1273 = _v2343(_v1273, "ternary_branch_type_mismatch", "ternary else branch", _v2093, _v547(_v1438), _v1749, _v2469, "Make both ternary branches produce compatible value types.");
                                        _v1273 = _v2456(_v1273, _v425, _v2281, _v538(_v734(_v542)), _v2093, "condition_type_mismatch", "ternary condition", _v305, "Make this ternary condition produce bool.");
                                        _v1273 = _v2318(_v1273, _v2281, _v538(_v734(_v542)), "ternary condition", _v2093);
                                        _v1273 = _v2318(_v1273, _v2281, _v1437, "ternary then branch", _v2093);
                                        _v1273 = _v2318(_v1273, _v2281, _v1438, "ternary else branch", _v2093);
                                        _v1273 = _v2463(_v1273, _v1593, _v425, _v2281, _v734(_v542), _v2093, _v2462);
                                        _v1273 = _v2463(_v1273, _v1593, _v425, _v2281, _v737(_v542), _v2093, _v2462);
                                        _v1273 = _v2463(_v1273, _v1593, _v425, _v2281, _v740(_v542), _v2093, _v2462);
                                    } else {
                                        if ((_v319 == _v239)) {
                                            _v1273 = _v2463(_v1273, _v1593, _v425, _v2281, _v704(_v542), _v2093, _v2462);
                                        } else {
                                            if ((_v319 == _v252)) {
                                                _v434 _v995 = _v702(_v542);
                                                _v1273 = _v2438(_v1273, _v2281, _v995, _v2093);
                                                bkr_i64 _v1193 = 0;
                                                while ((_v1193 < _v907(_v995))) {
                                                    _v341 _v2108 = _v913(_v995, _v1193);
                                                    _v1273 = _v2464(_v1273, _v1593, _v425, _v2281, _v540(_v2108), _v2093, _v2462);
                                                    _v1193 = (_v1193 + 1);
                                                }
                                            } else {
                                                if ((_v319 == _v253)) {
                                                    _v1273 = _v2366(_v1273, _v2281, _v542, _v2093);
                                                    _v1273 = _v2318(_v1273, _v2281, _v538(_v712(_v542)), "index base", _v2093);
                                                    _v426 _v2470 = _v538(_v715(_v542));
                                                    bkr_i64 _v2471 = _v2282(_v2281, _v2470);
                                                    _v1273 = _v2336(_v1273, "index_type_mismatch", "index expression", _v2093, _v547(_v2470), _v303, _v2471, "Use an integer-compatible index expression.");
                                                    _v1273 = _v2318(_v1273, _v2281, _v2470, "index expression", _v2093);
                                                    _v1273 = _v2463(_v1273, _v1593, _v425, _v2281, _v712(_v542), _v2093, _v2462);
                                                    _v1273 = _v2463(_v1273, _v1593, _v425, _v2281, _v715(_v542), _v2093, _v2462);
                                                } else {
                                                    if ((_v319 == _v227)) {
                                                        _v1273 = _v2472(_v1273, _v1593, _v425, _v2281, _v581(_v547(_v542)), _v2093, _v2462);
                                                    } else {
                                                        if ((_v319 == _v258)) {
                                                            _v426 _v975 = _v538(_v743(_v542));
                                                            bkr_i64 _v1791 = _v2282(_v2281, _v975);
                                                            _v1273 = _v2464(_v1273, _v1593, _v425, _v2281, _v975, _v2093, _v2462);
                                                            _v435 _v977 = _v751(_v542);
                                                            _v1273 = _v2386(_v1273, _v977, _v746(_v542), _v2093);
                                                            _v1273 = _v2373(_v1273, _v746(_v542), _v1791, _v2093);
                                                            _v1273 = _v2405(_v1273, _v542, _v746(_v542), _v1791, _v2093);
                                                            _v1273 = _v2411(_v1273, _v542, _v746(_v542), _v2093);
                                                            _v1273 = _v2417(_v1273, _v542, _v746(_v542), _v2093);
                                                            _v1273 = _v2428(_v1273, _v1593, _v425, _v542, _v746(_v542), _v2093);
                                                            _v1273 = _v2431(_v1273, _v542, _v746(_v542), _v1791, _v2093);
                                                            _v1273 = _v2409(_v1273, _v977, _v746(_v542), _v1791, _v2093);
                                                            _v1273 = _v2414(_v1273, _v977, _v746(_v542), _v2093);
                                                            _v1273 = _v2420(_v1273, _v977, _v746(_v542), _v2093);
                                                            _v1273 = _v2433(_v1273, _v1593, _v977, _v746(_v542), _v2093);
                                                            bkr_i64 _v574 = 0;
                                                            while ((_v574 < _v916(_v977))) {
                                                                bkr_i64 _v2246 = _v918(_v977, _v574);
                                                                if ((_v2246 != 0)) {
                                                                    _v1273 = _v2464(_v1273, _v1593, _v425, _v2281, _v538(_v2246), _v2093, _v2462);
                                                                }
                                                                _v574 = (_v574 + 1);
                                                            }
                                                            _v434 _v976 = _v749(_v542);
                                                            _v1273 = _v2368(_v1273, _v2281, _v976, _v2093);
                                                            bkr_i64 _v1193 = 0;
                                                            while ((_v1193 < _v907(_v976))) {
                                                                _v341 _v1148 = _v913(_v976, _v1193);
                                                                if ((_v510(_v1148) == _v227)) {
                                                                    _v1273 = _v2472(_v1273, _v1593, _v425, _v2281, _v581(_v1148), _v2093, _v2462);
                                                                } else {
                                                                    _v426 _v2473 = _v540(_v1148);
                                                                    _v1273 = _v2318(_v1273, _v2281, _v2473, "match arm value", _v2093);
                                                                    _v1273 = _v2464(_v1273, _v1593, _v425, _v2281, _v2473, _v2093, _v2462);
                                                                }
                                                                _v1193 = (_v1193 + 1);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return _v1273;
}

bkr_i64 _v2474(bkr_i64 _v1273, bkr_i64 _v0, bkr_i64 _v425, _v1594 _v2281, bkr_i64 _v370, bkr_str _v2093, bkr_i64 _v2462) {
    return _v2475(_v1273, _v477(_v0), _v425, _v2281, _v551(_v370), _v2093, _v2462);
}

bkr_i64 _v2475(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, _v1594 _v2281, _v427 _v554, bkr_str _v2093, bkr_i64 _v2462) {
    _v341 _v2168 = _v587(_v554);
    bkr_i64 _v319 = _v556(_v554);
    if ((_v319 == _v228)) {
        bkr_i64 _v366 = _v764(_v554);
        bkr_str _v1382 = _v2038(_v425, _v758(_v554));
        _v1273 = _v2463(_v1273, _v1593, _v425, _v2281, _v366, _v2093, _v2462);
        bkr_i64 _v516 = _v761(_v554);
        if ((_v526(_v516) && _v526(_v366))) {
            bkr_i64 _v2269 = _v2142(_v1593, _v517(_v516));
            bkr_i64 _v2270 = _v2282(_v2281, _v538(_v366));
            if (_v1820(_v2281, _v538(_v366))) {
                _v2270 = _v2269;
            }
            bkr_str _v2207 = bkr_str_concat(bkr_str_concat("Change the initializer for ", _v1382), " or update the declared local type.");
            _v1273 = _v2343(_v1273, "annotation_type_mismatch", _v1382, _v2093, _v2168, _v2269, _v2270, _v2207);
        } else {
            if ((_v524(_v516) && _v2322(_v366))) {
                _v1273 = _v2308(_v1273, _v1382, _v2093, _v538(_v366));
            } else {
                if ((_v524(_v516) && _v2324(_v425, _v366))) {
                    _v1273 = _v2309(_v1273, _v1382, _v2093, _v538(_v366));
                } else {
                    if ((_v524(_v516) && _v2326(_v425, _v366))) {
                        _v1273 = _v2310(_v1273, _v1382, _v2093, _v538(_v366));
                    } else {
                        if ((_v524(_v516) && _v2328(_v425, _v366))) {
                            _v1273 = _v2311(_v1273, _v1382, _v2093, _v538(_v366));
                        } else {
                            if ((_v524(_v516) && _v2329(_v2281, _v366))) {
                                _v1273 = _v2312(_v1273, _v1382, _v2093, _v538(_v366));
                            }
                        }
                    }
                }
            }
        }
        _v2171(_v2281, _v554);
    } else {
        if ((_v319 == _v229)) {
            bkr_i64 _v2476 = _v769(_v554);
            _v1273 = _v2463(_v1273, _v1593, _v425, _v2281, _v2476, _v2093, _v2462);
            if (_v524(_v2476)) {
                if (((_v2462 != _v307) && (_v2462 != _v316))) {
                    _v1273 = _v2299(_v1273, "return_type_mismatch", "return", _v2093, _v2168, _v2462, _v307, "Return a value matching the function return type or change the function signature.");
                }
            } else {
                _v1273 = _v2318(_v1273, _v2281, _v538(_v2476), "return value", _v2093);
                bkr_i64 _v2270 = _v2282(_v2281, _v538(_v2476));
                _v1273 = _v2343(_v1273, "return_type_mismatch", "return", _v2093, _v2168, _v2462, _v2270, "Return a value matching the function return type or change the function signature.");
            }
        } else {
            if ((_v319 == _v230)) {
                bkr_i64 _v375 = _v828(_v554);
                _v1273 = _v2456(_v1273, _v425, _v2281, _v538(_v375), _v2093, "condition_type_mismatch", "if condition", _v305, "Make this if condition produce bool.");
                _v1273 = _v2318(_v1273, _v2281, _v538(_v375), "if condition", _v2093);
                _v1273 = _v2463(_v1273, _v1593, _v425, _v2281, _v375, _v2093, _v2462);
                _v1273 = _v2472(_v1273, _v1593, _v425, _v2281, _v830(_v554), _v2093, _v2462);
                bkr_i64 _v377 = _v833(_v554);
                if (_v526(_v377)) {
                    _v1273 = _v2472(_v1273, _v1593, _v425, _v2281, _v579(_v377), _v2093, _v2462);
                }
            } else {
                if ((_v319 == _v231)) {
                    bkr_i64 _v375 = _v850(_v554);
                    _v1273 = _v2456(_v1273, _v425, _v2281, _v538(_v375), _v2093, "condition_type_mismatch", "while condition", _v305, "Make this while condition produce bool.");
                    _v1273 = _v2318(_v1273, _v2281, _v538(_v375), "while condition", _v2093);
                    _v1273 = _v2463(_v1273, _v1593, _v425, _v2281, _v375, _v2093, _v2462);
                    _v1273 = _v2472(_v1273, _v1593, _v425, _v2281, _v852(_v554), _v2093, _v2462);
                } else {
                    if ((_v319 == _v236)) {
                        bkr_i64 _v339 = _v838(_v554);
                        bkr_i64 _v382 = _v841(_v554);
                        _v1273 = _v2456(_v1273, _v425, _v2281, _v538(_v339), _v2093, "for_range_type_mismatch", "for range start", _v303, "Make the for range start numeric.");
                        _v1273 = _v2456(_v1273, _v425, _v2281, _v538(_v382), _v2093, "for_range_type_mismatch", "for range end", _v303, "Make the for range end numeric.");
                        _v1273 = _v2318(_v1273, _v2281, _v538(_v339), "for range start", _v2093);
                        _v1273 = _v2318(_v1273, _v2281, _v538(_v382), "for range end", _v2093);
                        _v1655(_v2281, _v835(_v554), _v303);
                        _v1273 = _v2472(_v1273, _v1593, _v425, _v2281, _v845(_v554), _v2093, _v2462);
                    } else {
                        if ((_v319 == _v237)) {
                            _v1273 = _v2472(_v1273, _v1593, _v425, _v2281, _v847(_v554), _v2093, _v2462);
                        } else {
                            if ((_v319 == _v233)) {
                                bkr_i64 _v386 = _v855(_v554);
                                bkr_i64 _v387 = _v858(_v554);
                                _v426 _v1119 = _v538(_v386);
                                if ((!_v2320(_v1119))) {
                                    _v1273 = _v2303(_v1273, _v2093, _v1119);
                                }
                                if (((_v545(_v1119) == _v245) && _v567(_v2349(_v1593, _v663(_v1119))))) {
                                    _v1273 = _v2306(_v1273, _v425, _v2093, _v1119);
                                }
                                _v1273 = _v2463(_v1273, _v1593, _v425, _v2281, _v386, _v2093, _v2462);
                                _v1273 = _v2463(_v1273, _v1593, _v425, _v2281, _v387, _v2093, _v2462);
                                _v1273 = _v2318(_v1273, _v2281, _v538(_v387), "assignment value", _v2093);
                                bkr_i64 _v2269 = _v2282(_v2281, _v1119);
                                bkr_i64 _v2270 = _v2282(_v2281, _v538(_v387));
                                _v1273 = _v2343(_v1273, "assignment_type_mismatch", "assignment", _v2093, _v2168, _v2269, _v2270, "Assign a value that matches the target type.");
                            } else {
                                if ((_v319 == _v238)) {
                                    _v1273 = _v2475(_v1273, _v1593, _v425, _v2281, _v550(_v773(_v554)), _v2093, _v2462);
                                } else {
                                    if ((_v319 == _v232)) {
                                        _v1273 = _v2463(_v1273, _v1593, _v425, _v2281, _v861(_v554), _v2093, _v2462);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return _v1273;
}

bkr_i64 _v2477(bkr_i64 _v1273, bkr_i64 _v0, bkr_i64 _v425, _v1594 _v2281, bkr_i64 _v578, bkr_str _v2093, bkr_i64 _v2462) {
    return _v2472(_v1273, _v477(_v0), _v425, _v2281, _v580(_v578), _v2093, _v2462);
}

bkr_i64 _v2472(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, _v1594 _v2281, _v429 _v583, bkr_str _v2093, bkr_i64 _v2462) {
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v590(_v583))) {
        _v1273 = _v2475(_v1273, _v1593, _v425, _v2281, _v1132(_v583, _v1193), _v2093, _v2462);
        _v1193 = (_v1193 + 1);
    }
    return _v1273;
}

bkr_i64 _v2478(bkr_i64 _v1273, bkr_i64 _v0, bkr_i64 _v425, _v1594 _v2281, bkr_i64 _v558, bkr_str _v2113) {
    return _v2479(_v1273, _v477(_v0), _v425, _v2281, _v560(_v558), _v2113);
}

bkr_i64 _v2479(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, _v1594 _v2281, _v428 _v563, bkr_str _v2113) {
    _v341 _v2060 = _v588(_v563);
    bkr_str _v2307 = _v2038(_v425, _v879(_v563));
    bkr_i64 _v387 = _v885(_v563);
    _v1273 = _v2463(_v1273, _v1593, _v425, _v2281, _v387, _v2113, _v316);
    bkr_i64 _v516 = _v882(_v563);
    if ((_v526(_v516) && _v526(_v387))) {
        bkr_i64 _v2269 = _v2142(_v1593, _v517(_v516));
        bkr_i64 _v2270 = _v2282(_v2281, _v538(_v387));
        bkr_str _v2207 = bkr_str_concat(bkr_str_concat("Change the initializer for ", _v2307), " or update the declared constant type.");
        _v1273 = _v2343(_v1273, "annotation_type_mismatch", _v2307, _v2113, _v2060, _v2269, _v2270, _v2207);
    } else {
        if ((_v524(_v516) && _v2322(_v387))) {
            _v1273 = _v2308(_v1273, _v2307, _v2113, _v538(_v387));
        } else {
            if ((_v524(_v516) && _v2324(_v425, _v387))) {
                _v1273 = _v2309(_v1273, _v2307, _v2113, _v538(_v387));
            } else {
                if ((_v524(_v516) && _v2326(_v425, _v387))) {
                    _v1273 = _v2310(_v1273, _v2307, _v2113, _v538(_v387));
                } else {
                    if ((_v524(_v516) && _v2328(_v425, _v387))) {
                        _v1273 = _v2311(_v1273, _v2307, _v2113, _v538(_v387));
                    } else {
                        if ((_v524(_v516) && _v2329(_v2281, _v387))) {
                            _v1273 = _v2312(_v1273, _v2307, _v2113, _v538(_v387));
                        }
                    }
                }
            }
        }
    }
    return _v1273;
}

bkr_i64 _v2480(bkr_i64 _v1273, bkr_i64 _v0, bkr_i64 _v425, bkr_i64 _v558) {
    return _v2481(_v1273, _v477(_v0), _v425, _v560(_v558));
}

bkr_i64 _v2481(bkr_i64 _v1273, _v341 _v1593, bkr_i64 _v425, _v428 _v563) {
    bkr_str _v2115 = _v2038(_v425, _v869(_v563));
    bkr_str _v2093 = bkr_str_concat("function:", _v2115);
    _v1594 _v2281 = _v2180(_v1593, _v563);
    bkr_i64 _v2462 = _v2288(_v1593, _v563);
    _v1273 = _v2444(_v1273, _v877(_v563), _v2093, 0);
    _v1273 = _v2451(_v1273, _v877(_v563), _v2093);
    if (((((_v2462 != _v307) && (_v2462 != _v314)) && (_v2462 != _v316)) && (!_v2447(_v877(_v563))))) {
        _v1273 = _v2317(_v1273, _v425, _v2093, _v563);
    }
    return _v2472(_v1273, _v1593, _v425, _v2281, _v877(_v563), _v2093, _v2462);
}

bkr_i64 _v2482(bkr_i64 _v1273, bkr_i64 _v0) {
    return _v2483(_v1273, _v477(_v0));
}

bkr_i64 _v2483(bkr_i64 _v1273, _v341 _v1593) {
    bkr_i64 _v425 = _v904(_v1593);
    bkr_str _v2113 = bkr_str_concat("kernel:", _v2038(_v425, _v664(_v1593)));
    _v1594 _v2281 = _v2146(_v1593);
    _v434 _v1207 = _v899(_v1593);
    _v1273 = _v2345(_v1273, _v1593, _v425, _v2113);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        bkr_i64 _v319 = _v569(_v563);
        if ((_v319 == _v249)) {
            _v1273 = _v2479(_v1273, _v1593, _v425, _v2281, _v563, _v2113);
        } else {
            if ((_v319 == _v224)) {
                _v1273 = _v2481(_v1273, _v1593, _v425, _v563);
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return _v1273;
}

bkr_str _v2484(bkr_i64 _v0) {
    bkr_str _v2034 = ",";
    bkr_i64 _v1273 = _v2039();
    _v341 _v1593 = _v477(_v0);
    bkr_bool _v2086 = _v2026(_v1593);
    if (_v2086) {
        _v2483(_v1273, _v1593);
    }
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1986("schema_version", "bunker.self_host.typecheck.v1")), _v2034), _v1986("representation", "typecheck_pass")), _v2034), _v1988("complete", BKR_TRUE)), _v2034), _v1988("truncated", (!_v2086))), _v2034), _v1988("annotation_checks", BKR_TRUE)), _v2034), _v1988("return_checks", BKR_TRUE)), _v2034), _v1988("condition_checks", BKR_TRUE)), _v2034), _v1988("call_argument_checks", BKR_TRUE)), _v2034), _v1988("call_arity_checks", BKR_TRUE)), _v2034), _v1988("call_target_checks", BKR_TRUE)), _v2034), _v1988("builtin_arity_checks", BKR_TRUE)), _v2034), _v1988("builtin_argument_type_checks", BKR_TRUE)), _v2034), _v1988("entry_point_checks", BKR_TRUE)), _v2034), _v1988("entry_signature_checks", BKR_TRUE)), _v2034), _v1988("assignment_target_checks", BKR_TRUE)), _v2034), _v1988("const_assignment_checks", BKR_TRUE)), _v2034), _v1988("struct_field_value_checks", BKR_TRUE)), _v2034), _v1988("struct_field_shape_checks", BKR_TRUE)), _v2034), _v1988("ambiguous_empty_array_checks", BKR_TRUE)), _v2034), _v1988("ambiguous_none_checks", BKR_TRUE)), _v2034), _v1988("ambiguous_result_constructor_checks", BKR_TRUE)), _v2034), _v1988("ambiguous_collection_constructor_checks", BKR_TRUE)), _v2034), _v1988("index_base_type_checks", BKR_TRUE)), _v2034), _v1988("index_type_checks", BKR_TRUE)), _v2034), _v1988("binary_operand_checks", BKR_TRUE)), _v2034), _v1988("unary_operand_checks", BKR_TRUE)), _v2034), _v1988("field_access_base_checks", BKR_TRUE)), _v2034), _v1988("ternary_branch_checks", BKR_TRUE)), _v2034), _v1988("match_arm_type_checks", BKR_TRUE)), _v2034), _v1988("match_pattern_type_checks", BKR_TRUE)), _v2034), _v1988("match_pattern_semantic_checks", BKR_TRUE)), _v2034), _v1988("bool_match_exhaustiveness_checks", BKR_TRUE)), _v2034), _v1988("option_match_exhaustiveness_checks", BKR_TRUE)), _v2034), _v1988("result_match_exhaustiveness_checks", BKR_TRUE)), _v2034), _v1988("enum_match_exhaustiveness_checks", BKR_TRUE)), _v2034), _v1988("scalar_match_exhaustiveness_checks", BKR_TRUE)), _v2034), _v1988("finite_match_redundancy_checks", BKR_TRUE)), _v2034), _v1988("array_element_type_checks", BKR_TRUE)), _v2034), _v1988("loop_control_checks", BKR_TRUE)), _v2034), _v1988("return_path_checks", BKR_TRUE)), _v2034), _v1988("unreachable_code_checks", BKR_TRUE)), _v2034), _v1988("semantic_validation_passes", BKR_TRUE)), _v2034), _v1988("void_value_checks", BKR_TRUE)), _v2034), _v1988("compound_void_value_checks", BKR_TRUE)), _v2034), _v1988("full_value_context_void_checks", BKR_TRUE)), _v2034), _v1988("typed_diagnostic_context", BKR_TRUE)), _v2034), _v1988("structured_repair_metadata", BKR_TRUE)), _v2034), _v1988("diagnostic_phase_field", BKR_TRUE)), _v2034), _v1988("diagnostic_rule_ids", BKR_TRUE)), _v2034), _v1988("diagnostic_severity", BKR_TRUE)), _v2034), _v1988("diagnostic_severity_counts", BKR_TRUE)), _v2034), _v1988("suggested_edit_envelope", BKR_TRUE)), _v2034), _v1988("has_diagnostics", (_v2042(_v1273) > 0))), _v2034), _v1987("diagnostic_count", _v2042(_v1273))), _v2034), _v1987("error_count", _v2042(_v1273))), _v2034), _v1987("warning_count", 0)), _v2034), _v1986("known_limits", "Typecheck pass enforces declared annotations, return values and return paths, void value use, conditions, ternary branches, match patterns and arm values, array elements, loop-control context, unreachable statements, assignments, index bases, field-access bases, operands, calls, and struct literal shapes; full language subset semantic checking active.")), _v2034), _v1989("diagnostics", _v2040(_v1273))), "}");
}

bkr_str _v2485(bkr_i64 _v0) {
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("/* BUNKER_TYPECHECK_JSON: ", _v2484(_v0)), from_char_code(10)), "*/"), from_char_code(10));
}

bkr_i64 _v2486(bkr_i64 _v1273, _v341 _v1593) {
    bkr_i64 _v425 = _v904(_v1593);
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1207))) {
        _v428 _v563 = _v914(_v1207, _v1193);
        bkr_i64 _v319 = _v569(_v563);
        if ((_v319 == _v224)) {
            bkr_str _v2115 = _v2038(_v425, _v869(_v563));
            bkr_str _v2093 = bkr_str_concat("function:", _v2115);
            bkr_i64 _v2462 = _v2288(_v1593, _v563);
            _v1273 = _v2444(_v1273, _v877(_v563), _v2093, 0);
            _v1273 = _v2451(_v1273, _v877(_v563), _v2093);
            if (((((_v2462 != _v307) && (_v2462 != _v314)) && (_v2462 != _v316)) && (!_v2447(_v877(_v563))))) {
                _v1273 = _v2317(_v1273, _v425, _v2093, _v563);
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return _v1273;
}

bkr_str _v2487(bkr_i64 _v0) {
    bkr_str _v2034 = ",";
    bkr_i64 _v1273 = _v2039();
    _v341 _v1593 = _v477(_v0);
    _v1273 = _v2486(_v1273, _v1593);
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1986("schema_version", "bunker.self_host.semantic.v1")), _v2034), _v1986("representation", "semantic_validation_pass")), _v2034), _v1988("complete", BKR_TRUE)), _v2034), _v1988("loop_control_validation", BKR_TRUE)), _v2034), _v1988("unreachable_code_detection", BKR_TRUE)), _v2034), _v1988("return_path_validation", BKR_TRUE)), _v2034), _v1988("assignment_target_validation", BKR_TRUE)), _v2034), _v1988("const_assignment_validation", BKR_TRUE)), _v2034), _v1988("has_diagnostics", (_v2042(_v1273) > 0))), _v2034), _v1987("diagnostic_count", _v2042(_v1273))), _v2034), _v1987("error_count", _v2042(_v1273))), _v2034), _v1987("warning_count", 0)), _v2034), _v1989("diagnostics", _v2040(_v1273))), "}");
}

bkr_str _v2488(bkr_i64 _v0) {
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("/* BUNKER_SEMANTIC_JSON: ", _v2487(_v0)), from_char_code(10)), "*/"), from_char_code(10));
}

bkr_str _v2498(_v2489 _v2499, bkr_i64 _v1036) {
    if (((_v1036 >= 0) && (_v1036 < vec_len(_v2499._v425)))) {
        return vec_get(_v2499._v425, _v1036);
    }
    return "";
}

bkr_i64 _v2500(_v2489 _v2499) {
    return vec_get(_v2499._v2494, 0);
}

bkr_bool _v2501(_v2489 _v2499, bkr_i64 _v319) {
    vec_set(_v2499._v2494, 5, _v319);
    return BKR_TRUE;
}

bkr_i64 _v2502(_v2489 _v2499) {
    return vec_get(_v2499._v2494, 5);
}

bkr_i64 _v2503(_v2489 _v2499, bkr_str _v2504) {
    if ((_v2500(_v2499) < 4)) {
        vec_set(_v2499._v2494, 0, 4);
        vec_set(_v2499._v2495, 0, ((bkr_i64)(intptr_t)_v2504));
    }
    return 0;
}

bkr_i64 _v2505(_v2489 _v2499) {
    if ((_v2500(_v2499) < 4)) {
        vec_set(_v2499._v2494, 0, 5);
    }
    return 0;
}

bkr_i64 _v2506(_v2489 _v2499, bkr_str _v1382) {
    bkr_i64 _v1193 = (vec_len(_v2499._v2491) - 1);
    while ((_v1193 >= 0)) {
        if (bkr_str_eq(vec_get(_v2499._v2491, _v1193), _v1382)) {
            bkr_i64 _bkr_ret_71 = _v1193;
            return _bkr_ret_71;
        }
        _v1193 = (_v1193 - 1);
    }
    return (-1);
}

bkr_bool _v2507(_v2489 _v2499, bkr_str _v1382, bkr_i64 _v387, bkr_i64 _v319) {
    vec_push(_v2499._v2491, ((bkr_i64)(intptr_t)_v1382));
    vec_push(_v2499._v2492, _v387);
    vec_push(_v2499._v2493, _v319);
    return BKR_TRUE;
}

bkr_bool _v2508(_v2489 _v2499, bkr_i64 _v1936) {
    while ((vec_len(_v2499._v2491) > _v1936)) {
        vec_pop(_v2499._v2491);
        vec_pop(_v2499._v2492);
        vec_pop(_v2499._v2493);
    }
    return BKR_TRUE;
}

bkr_str _v2509(bkr_i64 _v387) {
    return ((bkr_str)(_v387));
}

bkr_i64 _v2510(_v2489 _v2499, bkr_i64 _v342) {
    return _v2511(_v2499, _v538(_v342));
}

bkr_i64 _v2511(_v2489 _v2499, _v426 _v542) {
    if ((_v2500(_v2499) >= 4)) {
        return 0;
    }
    bkr_i64 _v319 = _v545(_v542);
    if ((_v319 == _v246)) {
        _v2501(_v2499, 0);
        return _v666(_v542);
    }
    if ((_v319 == _v247)) {
        _v2501(_v2499, 0);
        if ((_v666(_v542) == 1)) {
            return 1;
        }
        return 0;
    }
    if ((_v319 == _v248)) {
        _v2501(_v2499, 1);
        return _v666(_v542);
    }
    if ((_v319 == _v245)) {
        bkr_i64 _v1193 = _v2506(_v2499, _v2498(_v2499, _v663(_v542)));
        if ((_v1193 < 0)) {
            return _v2505(_v2499);
        }
        _v2501(_v2499, vec_get(_v2499._v2493, _v1193));
        return vec_get(_v2499._v2492, _v1193);
    }
    if ((_v319 == _v241)) {
        return _v2510(_v2499, _v782(_v542));
    }
    if ((_v319 == _v243)) {
        bkr_i64 _v349 = _v682(_v542);
        bkr_i64 _v1994 = _v2510(_v2499, _v685(_v542));
        _v2501(_v2499, 0);
        if ((_v349 == _v162)) {
            return (0 - _v1994);
        }
        if ((_v349 == _v174)) {
            if ((_v1994 == 0)) {
                return 1;
            }
            return 0;
        }
        return _v2505(_v2499);
    }
    if ((_v319 == _v250)) {
        bkr_i64 _v1229 = _v2510(_v2499, _v734(_v542));
        if ((_v1229 != 0)) {
            return _v2510(_v2499, _v737(_v542));
        }
        return _v2510(_v2499, _v740(_v542));
    }
    if ((_v319 == _v242)) {
        return _v2512(_v2499, _v542);
    }
    if ((_v319 == _v244)) {
        return _v2513(_v2499, _v542);
    }
    if ((_v319 == _v227)) {
        bkr_i64 _v1936 = vec_len(_v2499._v2491);
        _v429 _v583 = _v579(_v541(_v542));
        bkr_i64 _v399 = _v590(_v583);
        bkr_i64 _v1217 = 0;
        bkr_i64 _v1193 = 0;
        while (((_v1193 < _v399) && (_v2500(_v2499) == 0))) {
            _v427 _v554 = _v1132(_v583, _v1193);
            if (((_v1193 == (_v399 - 1)) && (_v556(_v554) == _v232))) {
                _v1217 = _v2510(_v2499, _v861(_v554));
            } else {
                _v2514(_v2499, _v554);
            }
            _v1193 = (_v1193 + 1);
        }
        _v2508(_v2499, _v1936);
        return _v1217;
    }
    return _v2505(_v2499);
}

bkr_i64 _v2512(_v2489 _v2499, _v426 _v542) {
    bkr_i64 _v349 = _v672(_v542);
    if (((_v349 == _v172) || (_v349 == _v173))) {
        bkr_i64 _v2383 = _v2510(_v2499, _v675(_v542));
        _v2501(_v2499, 0);
        if (((_v349 == _v172) && (_v2383 == 0))) {
            return 0;
        }
        if (((_v349 == _v173) && (_v2383 != 0))) {
            return 1;
        }
        bkr_i64 _v2384 = _v2510(_v2499, _v678(_v542));
        _v2501(_v2499, 0);
        if ((_v2384 != 0)) {
            return 1;
        }
        return 0;
    }
    bkr_i64 _v2383 = _v2510(_v2499, _v675(_v542));
    bkr_i64 _v1747 = _v2502(_v2499);
    bkr_i64 _v2384 = _v2510(_v2499, _v678(_v542));
    bkr_i64 _v1748 = _v2502(_v2499);
    if ((_v2500(_v2499) >= 4)) {
        return 0;
    }
    if (((_v1747 == 1) || (_v1748 == 1))) {
        if (((_v1747 != 1) || (_v1748 != 1))) {
            return _v2505(_v2499);
        }
        if ((_v349 == _v161)) {
            _v2501(_v2499, 1);
            return ((bkr_i64)(bkr_str_concat(_v2509(_v2383), _v2509(_v2384))));
        }
        _v2501(_v2499, 0);
        if ((_v349 == _v166)) {
            if (bkr_str_eq(_v2509(_v2383), _v2509(_v2384))) {
                return 1;
            }
            return 0;
        }
        if ((_v349 == _v167)) {
            if ((!bkr_str_eq(_v2509(_v2383), _v2509(_v2384)))) {
                return 1;
            }
            return 0;
        }
        return _v2505(_v2499);
    }
    _v2501(_v2499, 0);
    if ((_v349 == _v161)) {
        return (_v2383 + _v2384);
    }
    if ((_v349 == _v162)) {
        return (_v2383 - _v2384);
    }
    if ((_v349 == _v163)) {
        return (_v2383 * _v2384);
    }
    if (((_v349 == _v164) || (_v349 == _v165))) {
        if ((_v2384 == 0)) {
            return _v2503(_v2499, "division by zero during compile-time evaluation");
        }
        if ((_v349 == _v164)) {
            return (_v2383 / _v2384);
        }
        return (_v2383 % _v2384);
    }
    if ((_v349 == _v175)) {
        return (_v2383 & _v2384);
    }
    if ((_v349 == _v176)) {
        return (_v2383 | _v2384);
    }
    if ((_v349 == _v177)) {
        return (_v2383 ^ _v2384);
    }
    if ((_v349 == _v178)) {
        return (_v2383 << _v2384);
    }
    if ((_v349 == _v179)) {
        return (_v2383 >> _v2384);
    }
    bkr_bool _v2515 = BKR_FALSE;
    if ((_v349 == _v166)) {
        _v2515 = (_v2383 == _v2384);
    }
    if ((_v349 == _v167)) {
        _v2515 = (_v2383 != _v2384);
    }
    if ((_v349 == _v168)) {
        _v2515 = (_v2383 < _v2384);
    }
    if ((_v349 == _v170)) {
        _v2515 = (_v2383 <= _v2384);
    }
    if ((_v349 == _v169)) {
        _v2515 = (_v2383 > _v2384);
    }
    if ((_v349 == _v171)) {
        _v2515 = (_v2383 >= _v2384);
    }
    if ((!((((((_v349 == _v166) || (_v349 == _v167)) || (_v349 == _v168)) || (_v349 == _v170)) || (_v349 == _v169)) || (_v349 == _v171)))) {
        return _v2505(_v2499);
    }
    if (_v2515) {
        return 1;
    }
    return 0;
}

bkr_i64 _v2513(_v2489 _v2499, _v426 _v542) {
    bkr_str _v1382 = _v2498(_v2499, _v689(_v542));
    _v434 _v1016 = _v692(_v542);
    bkr_i64 _v2516 = _v907(_v1016);
    if (((bkr_str_eq(_v1382, "len") || bkr_str_eq(_v1382, "strlen")) && (_v2516 == 1))) {
        bkr_i64 _v2517 = _v2510(_v2499, _v910(_v1016, 0));
        if ((_v2502(_v2499) != 1)) {
            return _v2505(_v2499);
        }
        _v2501(_v2499, 0);
        return bkr_len((bkr_str)(intptr_t)(_v2509(_v2517)));
    }
    if ((bkr_str_eq(_v1382, "int_to_string") && (_v2516 == 1))) {
        bkr_i64 _v1994 = _v2510(_v2499, _v910(_v1016, 0));
        _v2501(_v2499, 1);
        return ((bkr_i64)(int_to_string(_v1994)));
    }
    if ((!hashmap_contains(_v2499._v2490, ((bkr_i64)(intptr_t)_v1382)))) {
        return _v2505(_v2499);
    }
    bkr_i64 _v613 = vec_new();
    bkr_i64 _v2518 = vec_new();
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v2516)) {
        vec_push(_v613, _v2510(_v2499, _v910(_v1016, _v1193)));
        vec_push(_v2518, _v2502(_v2499));
        _v1193 = (_v1193 + 1);
    }
    return _v2519(_v2499, _v1382, _v613, _v2518);
}

bkr_i64 _v2519(_v2489 _v2499, bkr_str _v1382, bkr_i64 _v613, bkr_i64 _v2518) {
    if ((_v2500(_v2499) >= 4)) {
        return 0;
    }
    bkr_i64 _v1384 = (vec_get(_v2499._v2494, 3) + 1);
    if ((_v1384 > _v2496)) {
        return _v2503(_v2499, bkr_str_concat(bkr_str_concat(bkr_str_concat("compile-time recursion limit (", int_to_string(_v2496)), " calls) exceeded in "), _v1382));
    }
    vec_set(_v2499._v2494, 3, _v1384);
    bkr_i64 _v2520 = hashmap_get(_v2499._v2490, ((bkr_i64)(intptr_t)_v1382));
    _v428 _v1549 = _v559(_v2520);
    _v434 _v1166 = _v872(_v1549);
    if ((_v907(_v1166) != vec_len(_v613))) {
        return _v2505(_v2499);
    }
    bkr_i64 _v1936 = vec_len(_v2499._v2491);
    bkr_i64 _v1280 = 0;
    while ((_v1280 < vec_len(_v613))) {
        _v341 _v1542 = _v913(_v1166, _v1280);
        _v2507(_v2499, _v2498(_v2499, _v863(_v1542)), vec_get(_v613, _v1280), vec_get(_v2518, _v1280));
        _v1280 = (_v1280 + 1);
    }
    _v2521(_v2499, _v877(_v1549));
    _v2508(_v2499, _v1936);
    vec_set(_v2499._v2494, 3, (_v1384 - 1));
    if ((_v2500(_v2499) == 1)) {
        vec_set(_v2499._v2494, 0, 0);
        _v2501(_v2499, vec_get(_v2499._v2494, 2));
        return vec_get(_v2499._v2494, 1);
    }
    if (((_v2500(_v2499) == 2) || (_v2500(_v2499) == 3))) {
        vec_set(_v2499._v2494, 0, 0);
    }
    _v2501(_v2499, 0);
    return 0;
}

bkr_bool _v2521(_v2489 _v2499, _v429 _v583) {
    bkr_i64 _v1936 = vec_len(_v2499._v2491);
    bkr_i64 _v1193 = 0;
    while (((_v1193 < _v590(_v583)) && (_v2500(_v2499) == 0))) {
        _v2514(_v2499, _v1132(_v583, _v1193));
        _v1193 = (_v1193 + 1);
    }
    return _v2508(_v2499, _v1936);
}

bkr_bool _v2522(_v2489 _v2499) {
    bkr_i64 _v2523 = (vec_get(_v2499._v2494, 4) + 1);
    vec_set(_v2499._v2494, 4, _v2523);
    if ((_v2523 > _v2497)) {
        _v2503(_v2499, bkr_str_concat(bkr_str_concat("compile-time evaluation exceeded ", int_to_string(_v2497)), " steps (possible infinite loop)"));
        return BKR_FALSE;
    }
    return BKR_TRUE;
}

bkr_bool _v2524(_v2489 _v2499, _v429 _v1148) {
    _v2521(_v2499, _v1148);
    bkr_i64 _v2525 = _v2500(_v2499);
    if ((_v2525 == 2)) {
        vec_set(_v2499._v2494, 0, 0);
        return BKR_FALSE;
    }
    if ((_v2525 == 3)) {
        vec_set(_v2499._v2494, 0, 0);
    }
    return (_v2500(_v2499) == 0);
}

bkr_bool _v2514(_v2489 _v2499, _v427 _v554) {
    if (((_v2500(_v2499) != 0) || (!_v2522(_v2499)))) {
        return BKR_FALSE;
    }
    bkr_i64 _v319 = _v556(_v554);
    if ((_v319 == _v228)) {
        bkr_i64 _v366 = _v764(_v554);
        bkr_i64 _v387 = 0;
        bkr_i64 _v1763 = 0;
        if (_v526(_v366)) {
            _v387 = _v2510(_v2499, _v366);
            _v1763 = _v2502(_v2499);
        }
        return _v2507(_v2499, _v2498(_v2499, _v758(_v554)), _v387, _v1763);
    }
    if ((_v319 == _v233)) {
        _v426 _v1119 = _v538(_v855(_v554));
        if ((_v545(_v1119) != _v245)) {
            _v2505(_v2499);
            return BKR_FALSE;
        }
        bkr_i64 _v1193 = _v2506(_v2499, _v2498(_v2499, _v663(_v1119)));
        if ((_v1193 < 0)) {
            _v2505(_v2499);
            return BKR_FALSE;
        }
        bkr_i64 _v387 = _v2510(_v2499, _v858(_v554));
        vec_set(_v2499._v2492, _v1193, _v387);
        vec_set(_v2499._v2493, _v1193, _v2502(_v2499));
        return BKR_TRUE;
    }
    if ((_v319 == _v229)) {
        bkr_i64 _v368 = _v769(_v554);
        bkr_i64 _v387 = 0;
        bkr_i64 _v1763 = 0;
        if (_v526(_v368)) {
            _v387 = _v2510(_v2499, _v368);
            _v1763 = _v2502(_v2499);
        }
        if ((_v2500(_v2499) == 0)) {
            vec_set(_v2499._v2494, 0, 1);
            vec_set(_v2499._v2494, 1, _v387);
            vec_set(_v2499._v2494, 2, _v1763);
        }
        return BKR_TRUE;
    }
    if ((_v319 == _v232)) {
        _v2510(_v2499, _v861(_v554));
        return BKR_TRUE;
    }
    if ((_v319 == _v230)) {
        bkr_i64 _v1229 = _v2510(_v2499, _v828(_v554));
        if ((_v2500(_v2499) != 0)) {
            return BKR_FALSE;
        }
        if ((_v1229 != 0)) {
            return _v2521(_v2499, _v830(_v554));
        }
        bkr_i64 _v2526 = _v833(_v554);
        if (_v526(_v2526)) {
            return _v2521(_v2499, _v579(_v2526));
        }
        return BKR_TRUE;
    }
    if ((_v319 == _v231)) {
        while (((_v2500(_v2499) == 0) && _v2522(_v2499))) {
            bkr_i64 _v1229 = _v2510(_v2499, _v850(_v554));
            if (((_v2500(_v2499) != 0) || (_v1229 == 0))) {
                bkr_bool _bkr_ret_72 = BKR_TRUE;
                return _bkr_ret_72;
            }
            if ((!_v2524(_v2499, _v852(_v554)))) {
                bkr_bool _bkr_ret_73 = BKR_TRUE;
                return _bkr_ret_73;
            }
        }
        return BKR_TRUE;
    }
    if ((_v319 == _v237)) {
        while (((_v2500(_v2499) == 0) && _v2522(_v2499))) {
            if ((!_v2524(_v2499, _v847(_v554)))) {
                bkr_bool _bkr_ret_74 = BKR_TRUE;
                return _bkr_ret_74;
            }
        }
        return BKR_TRUE;
    }
    if ((_v319 == _v236)) {
        bkr_i64 _v339 = _v2510(_v2499, _v838(_v554));
        bkr_i64 _v340 = _v2510(_v2499, _v841(_v554));
        if ((_v843(_v554) != 0)) {
            _v340 = (_v340 + 1);
        }
        bkr_i64 _v1936 = vec_len(_v2499._v2491);
        _v2507(_v2499, _v2498(_v2499, _v835(_v554)), _v339, 0);
        bkr_i64 _v2527 = (vec_len(_v2499._v2491) - 1);
        bkr_i64 _v1193 = _v339;
        while ((((_v1193 < _v340) && (_v2500(_v2499) == 0)) && _v2522(_v2499))) {
            vec_set(_v2499._v2492, _v2527, _v1193);
            if ((!_v2524(_v2499, _v845(_v554)))) {
                _v1193 = _v340;
            }
            _v1193 = (_v1193 + 1);
        }
        return _v2508(_v2499, _v1936);
    }
    if ((_v319 == _v234)) {
        vec_set(_v2499._v2494, 0, 2);
        return BKR_TRUE;
    }
    if ((_v319 == _v235)) {
        vec_set(_v2499._v2494, 0, 3);
        return BKR_TRUE;
    }
    if ((_v319 == _v227)) {
        return _v2521(_v2499, _v579(_v553(_v554)));
    }
    _v2505(_v2499);
    return BKR_FALSE;
}

bkr_str _v2528(bkr_i64 _v425, bkr_i64 _v2490, bkr_str _v1382, _v434 _v1016) {
    bkr_i64 _v2494 = vec_new();
    bkr_i64 _v574 = 0;
    while ((_v574 < 6)) {
        vec_push(_v2494, 0);
        _v574 = (_v574 + 1);
    }
    bkr_i64 _v2495 = vec_new();
    vec_push(_v2495, ((bkr_i64)(intptr_t)""));
    _v2489 _v2499 = (_v2489){._v425 = _v425, ._v2490 = _v2490, ._v2491 = vec_new(), ._v2492 = vec_new(), ._v2493 = vec_new(), ._v2494 = _v2494, ._v2495 = _v2495};
    bkr_i64 _v613 = vec_new();
    bkr_i64 _v2518 = vec_new();
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1016))) {
        vec_push(_v613, _v2510(_v2499, _v910(_v1016, _v1193)));
        vec_push(_v2518, _v2502(_v2499));
        _v1193 = (_v1193 + 1);
    }
    _v2519(_v2499, _v1382, _v613, _v2518);
    if ((_v2500(_v2499) == 4)) {
        return vec_get(_v2499._v2495, 0);
    }
    return "";
}

bkr_str _v2542(_v2529 _v2543, bkr_i64 _v1036) {
    if (((_v1036 >= 0) && (_v1036 < vec_len(_v2543._v425)))) {
        return vec_get(_v2543._v425, _v1036);
    }
    return "";
}

bkr_bool _v2544(_v2529 _v2543, bkr_str _v2545, bkr_str _v1382, _v341 _v452, bkr_str _v1298, bkr_str _v2292, bkr_str _v2207) {
    _v2043(_v2543._v2530, _v2293(_v2545, "BKR_SELF_SEMANTIC", _v1382, vec_get(_v2543._v2093, 0), _v452, _v1298, _v2292, _v2207));
    return BKR_FALSE;
}

bkr_str _v2546(bkr_i64 _v319) {
    if (((_v319 == _v302) || (_v319 == _v303))) {
        return "i";
    }
    if ((_v319 == _v305)) {
        return "b";
    }
    if ((_v319 == _v306)) {
        return "s";
    }
    if ((_v319 == _v304)) {
        return "f";
    }
    return "?";
}

bkr_str _v2547(_v2529 _v2543, _v346 _v521) {
    if (_v523(_v521)) {
        return "";
    }
    bkr_i64 _v319 = _v530(_v521);
    if ((_v319 == _v309)) {
        bkr_str _v1382 = _v2542(_v2543, _v532(_v521));
        if (hashmap_contains(_v2543._v2533, ((bkr_i64)(intptr_t)_v1382))) {
            return bkr_str_concat("S:", _v1382);
        }
        if (hashmap_contains(_v2543._v2531, ((bkr_i64)(intptr_t)_v1382))) {
            return "e";
        }
        return "";
    }
    if ((_v319 == _v308)) {
        return "A";
    }
    if ((_v319 == _v310)) {
        return bkr_str_concat("V:", _v2546(_v535(_v521)));
    }
    if ((_v319 == _v311)) {
        return bkr_str_concat(bkr_str_concat("M:", _v2546(_v535(_v521))), _v2546(_v536(_v521)));
    }
    if ((_v319 == _v313)) {
        return bkr_str_concat(bkr_str_concat("R:", _v2546(_v535(_v521))), _v2546(_v536(_v521)));
    }
    if ((_v319 == _v312)) {
        return bkr_str_concat("O:", _v2546(_v535(_v521)));
    }
    bkr_str _v1263 = _v2546(_v319);
    if (bkr_str_eq(_v1263, "?")) {
        return "";
    }
    return _v1263;
}

bkr_str _v2548(_v2529 _v2543, bkr_i64 _v342) {
    if ((!_v526(_v342))) {
        return "";
    }
    return _v2547(_v2543, _v517(_v342));
}

bkr_bool _v2549(bkr_str _v2550) {
    return (starts_with(_v2550, "S:") || bkr_str_eq(_v2550, "A"));
}

bkr_bool _v2551(bkr_str _v2550) {
    return (((bkr_str_eq(_v2550, "i") || bkr_str_eq(_v2550, "b")) || bkr_str_eq(_v2550, "s")) || bkr_str_eq(_v2550, "f"));
}

bkr_str _v2552(bkr_str _v2550, bkr_i64 _v362) {
    if ((_v362 < bkr_len((bkr_str)(intptr_t)(_v2550)))) {
        return char_at(_v2550, _v362);
    }
    return "?";
}

bkr_str _v2553(bkr_str _v1382) {
    if ((((((((((((((((bkr_str_eq(_v1382, "char_at") || bkr_str_eq(_v1382, "substring")) || bkr_str_eq(_v1382, "trim")) || bkr_str_eq(_v1382, "int_to_string")) || bkr_str_eq(_v1382, "from_char_code")) || bkr_str_eq(_v1382, "join_lines")) || bkr_str_eq(_v1382, "read_file")) || bkr_str_eq(_v1382, "arg_at")) || bkr_str_eq(_v1382, "str_replace")) || bkr_str_eq(_v1382, "str_to_upper")) || bkr_str_eq(_v1382, "str_to_lower")) || bkr_str_eq(_v1382, "str_repeat")) || bkr_str_eq(_v1382, "path_join")) || bkr_str_eq(_v1382, "path_dir")) || bkr_str_eq(_v1382, "path_base")) || bkr_str_eq(_v1382, "path_ext"))) {
        return "s";
    }
    if (((((((((bkr_str_eq(_v1382, "len") || bkr_str_eq(_v1382, "strlen")) || bkr_str_eq(_v1382, "vec_len")) || bkr_str_eq(_v1382, "hashmap_len")) || bkr_str_eq(_v1382, "char_code")) || bkr_str_eq(_v1382, "char_code_at")) || bkr_str_eq(_v1382, "parse_int")) || bkr_str_eq(_v1382, "str_index_of")) || bkr_str_eq(_v1382, "args_count"))) {
        return "i";
    }
    if ((((((((bkr_str_eq(_v1382, "contains") || bkr_str_eq(_v1382, "starts_with")) || bkr_str_eq(_v1382, "ends_with")) || bkr_str_eq(_v1382, "file_exists")) || bkr_str_eq(_v1382, "hashmap_contains")) || bkr_str_eq(_v1382, "vec_is_empty")) || bkr_str_eq(_v1382, "result_is_ok")) || bkr_str_eq(_v1382, "result_is_err"))) {
        return "b";
    }
    return "";
}

bkr_i64 _v2554(_v2529 _v2543, bkr_str _v1382) {
    bkr_i64 _v1193 = (vec_len(_v2543._v2538) - 1);
    while ((_v1193 >= 0)) {
        if (bkr_str_eq(vec_get(_v2543._v2538, _v1193), _v1382)) {
            bkr_i64 _bkr_ret_75 = _v1193;
            return _bkr_ret_75;
        }
        _v1193 = (_v1193 - 1);
    }
    return (-1);
}

bkr_bool _v2555(_v2529 _v2543, bkr_str _v1382, bkr_str _v2550, bkr_bool _v2556) {
    vec_push(_v2543._v2538, ((bkr_i64)(intptr_t)_v1382));
    vec_push(_v2543._v2539, ((bkr_i64)(intptr_t)_v2550));
    if (_v2556) {
        vec_push(_v2543._v2540, 1);
    } else {
        vec_push(_v2543._v2540, 0);
    }
    vec_push(_v2543._v2541, 0);
    return BKR_TRUE;
}

bkr_i64 _v2557(_v2529 _v2543) {
    return vec_len(_v2543._v2538);
}

bkr_bool _v2558(_v2529 _v2543, bkr_i64 _v1936) {
    while ((vec_len(_v2543._v2538) > _v1936)) {
        vec_pop(_v2543._v2538);
        vec_pop(_v2543._v2539);
        vec_pop(_v2543._v2540);
        vec_pop(_v2543._v2541);
    }
    return BKR_TRUE;
}

bkr_i64 _v2559(_v2529 _v2543) {
    bkr_i64 _v2560 = vec_new();
    bkr_i64 _v1193 = 0;
    while ((_v1193 < vec_len(_v2543._v2541))) {
        vec_push(_v2560, vec_get(_v2543._v2541, _v1193));
        _v1193 = (_v1193 + 1);
    }
    return _v2560;
}

bkr_bool _v2561(_v2529 _v2543, bkr_i64 _v2560) {
    bkr_i64 _v1193 = 0;
    while (((_v1193 < vec_len(_v2560)) && (_v1193 < vec_len(_v2543._v2541)))) {
        vec_set(_v2543._v2541, _v1193, vec_get(_v2560, _v1193));
        _v1193 = (_v1193 + 1);
    }
    return BKR_TRUE;
}

bkr_bool _v2562(_v2529 _v2543, bkr_i64 _v2563) {
    bkr_i64 _v1193 = 0;
    while (((_v1193 < vec_len(_v2563)) && (_v1193 < vec_len(_v2543._v2541)))) {
        if ((vec_get(_v2543._v2541, _v1193) == 1)) {
            vec_set(_v2563, _v1193, 1);
        }
        _v1193 = (_v1193 + 1);
    }
    return BKR_TRUE;
}

bkr_str _v2564(_v2529 _v2543, _v426 _v542) {
    bkr_i64 _v319 = _v545(_v542);
    if ((_v319 == _v246)) {
        return "i";
    }
    if ((_v319 == _v247)) {
        return "b";
    }
    if ((_v319 == _v248)) {
        return "s";
    }
    if ((_v319 == _v251)) {
        return "f";
    }
    if (((_v319 == _v252) || (_v319 == _v239))) {
        return "A";
    }
    if ((_v319 == _v257)) {
        return bkr_str_concat("S:", _v2542(_v2543, _v725(_v542)));
    }
    if ((_v319 == _v245)) {
        bkr_i64 _v1193 = _v2554(_v2543, _v2542(_v2543, _v663(_v542)));
        if ((_v1193 >= 0)) {
            return vec_get(_v2543._v2539, _v1193);
        }
        return "";
    }
    if ((_v319 == _v241)) {
        return _v2548(_v2543, _v783(_v542));
    }
    if ((_v319 == _v244)) {
        bkr_str _v1382 = _v2542(_v2543, _v689(_v542));
        if (hashmap_contains(_v2543._v2533, ((bkr_i64)(intptr_t)_v1382))) {
            return bkr_str_concat("S:", _v1382);
        }
        if (hashmap_contains(_v2543._v2535, ((bkr_i64)(intptr_t)_v1382))) {
            bkr_str _v2565 = (bkr_str)(intptr_t)(hashmap_get(_v2543._v2535, ((bkr_i64)(intptr_t)_v1382)));
            return _v2565;
        }
        return _v2553(_v1382);
    }
    if ((_v319 == _v261)) {
        bkr_str _v2566 = _v2567(_v2543, _v542);
        if (hashmap_contains(_v2543._v2535, ((bkr_i64)(intptr_t)_v2566))) {
            bkr_str _v2565 = (bkr_str)(intptr_t)(hashmap_get(_v2543._v2535, ((bkr_i64)(intptr_t)_v2566)));
            return _v2565;
        }
        return "";
    }
    if ((_v319 == _v256)) {
        bkr_str _v2568 = _v2564(_v2543, _v721(_v542));
        if (starts_with(_v2568, "S:")) {
            bkr_str _v1907 = bkr_str_concat(bkr_str_concat(substring(_v2568, 2, bkr_len((bkr_str)(intptr_t)(_v2568))), "."), _v2542(_v2543, _v723(_v542)));
            if (hashmap_contains(_v2543._v2534, ((bkr_i64)(intptr_t)_v1907))) {
                bkr_str _v1175 = (bkr_str)(intptr_t)(hashmap_get(_v2543._v2534, ((bkr_i64)(intptr_t)_v1907)));
                return _v1175;
            }
        }
        return "";
    }
    if ((_v319 == _v242)) {
        bkr_i64 _v349 = _v672(_v542);
        if (((((((((_v349 == _v166) || (_v349 == _v167)) || (_v349 == _v168)) || (_v349 == _v169)) || (_v349 == _v170)) || (_v349 == _v171)) || (_v349 == _v172)) || (_v349 == _v173))) {
            return "b";
        }
        bkr_str _v350 = _v2564(_v2543, _v538(_v675(_v542)));
        if (((_v349 == _v161) && bkr_str_eq(_v350, "s"))) {
            return "s";
        }
        if (bkr_str_eq(_v350, "i")) {
            return "i";
        }
        return "";
    }
    return "";
}

bkr_str _v2567(_v2529 _v2543, _v426 _v542) {
    bkr_str _v2569 = _v2564(_v2543, _v695(_v542));
    if ((!starts_with(_v2569, "S:"))) {
        return "";
    }
    return bkr_str_concat(bkr_str_concat(substring(_v2569, 2, bkr_len((bkr_str)(intptr_t)(_v2569))), "::"), _v2542(_v2543, _v697(_v542)));
}

bkr_bool _v2570(_v2529 _v2543, _v426 _v542, bkr_str _v1382) {
    bkr_i64 _v339 = _v546(_v542);
    if (((_v339 < 0) || ((_v339 + bkr_len((bkr_str)(intptr_t)(_v1382))) > bkr_len((bkr_str)(intptr_t)(_v2543._v1233))))) {
        return BKR_TRUE;
    }
    return (!bkr_str_eq(substring(_v2543._v1233, _v339, (_v339 + bkr_len((bkr_str)(intptr_t)(_v1382)))), _v1382));
}

bkr_bool _v2571(_v2529 _v2543, bkr_i64 _v342) {
    _v426 _v542 = _v538(_v342);
    if ((_v545(_v542) != _v245)) {
        return BKR_TRUE;
    }
    bkr_str _v1382 = _v2542(_v2543, _v663(_v542));
    bkr_i64 _v1193 = _v2554(_v2543, _v1382);
    if ((((_v1193 < 0) || (!_v2549(vec_get(_v2543._v2539, _v1193)))) || _v2570(_v2543, _v542, _v1382))) {
        return BKR_TRUE;
    }
    vec_set(_v2543._v2541, _v1193, 1);
    return BKR_TRUE;
}

bkr_bool _v2572(_v2529 _v2543, bkr_str _v2573, bkr_i64 _v2574, bkr_str _v2575, bkr_str _v2576) {
    _v426 _v1120 = _v538(_v2574);
    bkr_str _v2292 = _v2564(_v2543, _v1120);
    if ((((!_v2551(_v2573)) || (!_v2551(_v2292))) || bkr_str_eq(_v2573, _v2292))) {
        return BKR_TRUE;
    }
    return _v2544(_v2543, "collection_value_mismatch", _v2576, _v547(_v1120), _v2577(_v2573), _v2577(_v2292), bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("Pass a ", _v2577(_v2573)), " "), _v2575), " to match the declared type."));
}

bkr_bool _v2578(bkr_str _v1382) {
    if (((((bkr_str_eq(_v1382, "vec_new") || bkr_str_eq(_v1382, "hashmap_new")) || bkr_str_eq(_v1382, "hashmap_new_str")) || bkr_str_eq(_v1382, "result_ok")) || bkr_str_eq(_v1382, "result_err"))) {
        return BKR_FALSE;
    }
    return ((starts_with(_v1382, "vec_") || starts_with(_v1382, "hashmap_")) || starts_with(_v1382, "result_"));
}

bkr_bool _v2579(_v426 _v542) {
    bkr_i64 _v319 = _v545(_v542);
    if ((((_v319 == _v246) || (_v319 == _v247)) || (_v319 == _v248))) {
        return BKR_TRUE;
    }
    if ((_v319 == _v243)) {
        return _v2579(_v538(_v685(_v542)));
    }
    return BKR_FALSE;
}

bkr_bool _v2580(_v2529 _v2543, _v426 _v542) {
    bkr_str _v1382 = _v2542(_v2543, _v689(_v542));
    if ((!hashmap_contains(_v2543._v2537, ((bkr_i64)(intptr_t)_v1382)))) {
        return BKR_TRUE;
    }
    _v434 _v1016 = _v692(_v542);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v1016))) {
        if ((!_v2579(_v538(_v910(_v1016, _v1193))))) {
            bkr_bool _bkr_ret_76 = BKR_TRUE;
            return _bkr_ret_76;
        }
        _v1193 = (_v1193 + 1);
    }
    bkr_str _v2504 = _v2528(_v2543._v425, _v2543._v2537, _v1382, _v1016);
    if ((bkr_len((bkr_str)(intptr_t)(_v2504)) > 0)) {
        return _v2544(_v2543, "comptime_evaluation_error", _v1382, _v547(_v542), "a call that evaluates at compile time", _v2504, bkr_str_concat(bkr_str_concat("Fix ", _v1382), " so it finishes without error for these constant arguments."));
    }
    return BKR_TRUE;
}

bkr_str _v2577(bkr_str _v1263) {
    if (bkr_str_eq(_v1263, "i")) {
        return "integer";
    }
    if (bkr_str_eq(_v1263, "b")) {
        return "bool";
    }
    if (bkr_str_eq(_v1263, "s")) {
        return "str";
    }
    if (bkr_str_eq(_v1263, "f")) {
        return "float";
    }
    return "unknown";
}

bkr_bool _v2581(_v2529 _v2543, _v426 _v542) {
    bkr_str _v1382 = _v2542(_v2543, _v689(_v542));
    if (hashmap_contains(_v2543._v2535, ((bkr_i64)(intptr_t)_v1382))) {
        return BKR_TRUE;
    }
    _v434 _v1016 = _v692(_v542);
    bkr_i64 _v2516 = _v907(_v1016);
    if ((_v2516 == 0)) {
        return BKR_TRUE;
    }
    _v426 _v1475 = _v538(_v910(_v1016, 0));
    bkr_str _v2582 = _v2564(_v2543, _v1475);
    if (((bkr_str_eq(_v2582, "i") && (_v545(_v1475) == _v245)) && _v2578(_v1382))) {
        return _v2544(_v2543, "raw_handle_use", _v2542(_v2543, _v663(_v1475)), _v547(_v1475), "a typed Vec, HashMap or Result value", "integer", "Pass the typed collection itself; an integer is not a Vec, HashMap or Result handle.");
    }
    if (((bkr_str_eq(_v1382, "vec_push") && (_v2516 == 2)) && starts_with(_v2582, "V:"))) {
        return _v2572(_v2543, _v2552(_v2582, 2), _v910(_v1016, 1), "element", _v1382);
    }
    if (((bkr_str_eq(_v1382, "hashmap_insert") && (_v2516 == 3)) && starts_with(_v2582, "M:"))) {
        _v2572(_v2543, _v2552(_v2582, 2), _v910(_v1016, 1), "key", _v1382);
        return _v2572(_v2543, _v2552(_v2582, 3), _v910(_v1016, 2), "value", _v1382);
    }
    if ((bkr_str_eq(_v1382, "result_value") && starts_with(_v2582, "R:"))) {
        bkr_str _v2583 = _v2552(_v2582, 2);
        bkr_str _v2584 = _v2552(_v2582, 3);
        if (((_v2551(_v2583) && _v2551(_v2584)) && (!bkr_str_eq(_v2583, _v2584)))) {
            return _v2544(_v2543, "ambiguous_result_value", _v1382, _v547(_v542), "Result with matching Ok and Err types", bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("Result<", _v2577(_v2583)), ", "), _v2577(_v2584)), ">"), "Use result_unwrap or result_unwrap_err, or match on Ok/Err, so the value has one type.");
        }
    }
    return BKR_TRUE;
}

bkr_bool _v2585(_v2529 _v2543, bkr_str _v2248, bkr_i64 _v2586) {
    _v426 _v1769 = _v538(_v2586);
    if (((!_v2551(_v2248)) || (_v545(_v1769) != _v244))) {
        return BKR_TRUE;
    }
    bkr_str _v1382 = _v2542(_v2543, _v689(_v1769));
    _v434 _v1016 = _v692(_v1769);
    if ((hashmap_contains(_v2543._v2535, ((bkr_i64)(intptr_t)_v1382)) || (_v907(_v1016) == 0))) {
        return BKR_TRUE;
    }
    bkr_str _v1233 = _v2564(_v2543, _v538(_v910(_v1016, 0)));
    bkr_str _v2587 = "?";
    if (((bkr_str_eq(_v1382, "vec_get") || bkr_str_eq(_v1382, "vec_pop")) && starts_with(_v1233, "V:"))) {
        _v2587 = _v2552(_v1233, 2);
    } else {
        if ((bkr_str_eq(_v1382, "hashmap_get") && starts_with(_v1233, "M:"))) {
            _v2587 = _v2552(_v1233, 3);
        } else {
            if ((bkr_str_eq(_v1382, "result_unwrap") && starts_with(_v1233, "R:"))) {
                _v2587 = _v2552(_v1233, 2);
            } else {
                if ((bkr_str_eq(_v1382, "result_unwrap_err") && starts_with(_v1233, "R:"))) {
                    _v2587 = _v2552(_v1233, 3);
                }
            }
        }
    }
    if (((!_v2551(_v2587)) || bkr_str_eq(_v2587, _v2248))) {
        return BKR_TRUE;
    }
    return _v2544(_v2543, "collection_value_mismatch", _v1382, _v547(_v1769), _v2577(_v2248), _v2577(_v2587), bkr_str_concat(bkr_str_concat("The collection holds ", _v2577(_v2587)), " values; change the declared type or read from a matching collection."));
}

bkr_bool _v2588(_v2529 _v2543, bkr_str _v2248, bkr_i64 _v2586) {
    _v426 _v1769 = _v538(_v2586);
    if (((!starts_with(_v2248, "R:")) || (_v545(_v1769) != _v244))) {
        return BKR_TRUE;
    }
    bkr_str _v1382 = _v2542(_v2543, _v689(_v1769));
    _v434 _v1016 = _v692(_v1769);
    if ((hashmap_contains(_v2543._v2535, ((bkr_i64)(intptr_t)_v1382)) || (_v907(_v1016) != 1))) {
        return BKR_TRUE;
    }
    bkr_i64 _v1085 = _v910(_v1016, 0);
    if ((bkr_str_eq(_v1382, "result_ok") || bkr_str_eq(_v1382, "Ok"))) {
        return _v2572(_v2543, _v2552(_v2248, 2), _v1085, "Ok value", _v1382);
    }
    if ((bkr_str_eq(_v1382, "result_err") || bkr_str_eq(_v1382, "Err"))) {
        return _v2572(_v2543, _v2552(_v2248, 3), _v1085, "Err value", _v1382);
    }
    return BKR_TRUE;
}

bkr_bool _v2589(_v2529 _v2543, bkr_i64 _v342, bkr_bool _v2590) {
    if ((!_v526(_v342))) {
        return BKR_TRUE;
    }
    return _v2591(_v2543, _v538(_v342), _v2590);
}

bkr_bool _v2592(_v2529 _v2543, _v434 _v2593) {
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v907(_v2593))) {
        _v2589(_v2543, _v910(_v2593, _v1193), BKR_TRUE);
        _v1193 = (_v1193 + 1);
    }
    return BKR_TRUE;
}

bkr_bool _v2591(_v2529 _v2543, _v426 _v542, bkr_bool _v2590) {
    bkr_i64 _v319 = _v545(_v542);
    if ((_v319 == _v245)) {
        bkr_str _v1382 = _v2542(_v2543, _v663(_v542));
        bkr_i64 _v1193 = _v2554(_v2543, _v1382);
        if (((_v1193 >= 0) && (vec_get(_v2543._v2541, _v1193) == 1))) {
            vec_set(_v2543._v2541, _v1193, 0);
            return _v2544(_v2543, "use_after_move", _v1382, _v547(_v542), "a value that has not been moved", "moved value", bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("Use `copy ", _v1382), "` where it was moved, or stop using "), _v1382), " after the move."));
        }
        return BKR_TRUE;
    }
    if ((_v319 == _v256)) {
        _v426 _v1038 = _v721(_v542);
        if ((_v545(_v1038) == _v245)) {
            bkr_str _v2594 = _v2542(_v2543, _v663(_v1038));
            if (((_v2554(_v2543, _v2594) < 0) && hashmap_contains(_v2543._v2531, ((bkr_i64)(intptr_t)_v2594)))) {
                bkr_str _v2595 = _v2542(_v2543, _v723(_v542));
                if ((!hashmap_contains(_v2543._v2532, ((bkr_i64)(intptr_t)bkr_str_concat(bkr_str_concat(_v2594, "."), _v2595))))) {
                    return _v2544(_v2543, "unknown_enum_variant", bkr_str_concat(bkr_str_concat(_v2594, "."), _v2595), _v547(_v542), bkr_str_concat("a variant of enum ", _v2594), _v2595, bkr_str_concat(bkr_str_concat("Use one of the variants declared in enum ", _v2594), "."));
                }
                return BKR_TRUE;
            }
        }
        return _v2591(_v2543, _v1038, BKR_TRUE);
    }
    if ((_v319 == _v244)) {
        _v2592(_v2543, _v692(_v542));
        _v2580(_v2543, _v542);
        return _v2581(_v2543, _v542);
    }
    if ((_v319 == _v261)) {
        _v426 _v1022 = _v695(_v542);
        _v2591(_v2543, _v1022, BKR_TRUE);
        _v2592(_v2543, _v699(_v542));
        bkr_str _v2569 = _v2564(_v2543, _v1022);
        bkr_str _v2566 = _v2567(_v2543, _v542);
        if ((starts_with(_v2569, "S:") && (!hashmap_contains(_v2543._v2535, ((bkr_i64)(intptr_t)_v2566))))) {
            return _v2544(_v2543, "method_not_found", _v2566, _v547(_v542), bkr_str_concat("a method declared as fn ", _v2566), "no such method", bkr_str_concat(bkr_str_concat("Declare fn ", _v2566), " or call an existing method."));
        }
        return BKR_TRUE;
    }
    if ((_v319 == _v257)) {
        bkr_str _v1382 = _v2542(_v2543, _v725(_v542));
        _v434 _v615 = _v731(_v542);
        _v2592(_v2543, _v615);
        bkr_i64 _v1193 = 0;
        while ((_v1193 < _v907(_v615))) {
            _v2571(_v2543, _v910(_v615, _v1193));
            _v1193 = (_v1193 + 1);
        }
        bkr_i64 _v403 = _v1006(_v542);
        if ((_v403 != 0)) {
            _v2589(_v2543, _v403, BKR_TRUE);
            bkr_str _v2568 = _v2564(_v2543, _v538(_v403));
            if ((starts_with(_v2568, "S:") && (!bkr_str_eq(_v2568, bkr_str_concat("S:", _v1382))))) {
                return _v2544(_v2543, "struct_update_base_mismatch", _v1382, _v547(_v538(_v403)), _v1382, substring(_v2568, 2, bkr_len((bkr_str)(intptr_t)(_v2568))), bkr_str_concat(bkr_str_concat("The ..base value must be a ", _v1382), "."));
            }
        }
        return BKR_TRUE;
    }
    if ((_v319 == _v252)) {
        _v434 _v2596 = _v702(_v542);
        _v2592(_v2543, _v2596);
        bkr_i64 _v1193 = 0;
        while ((_v1193 < _v907(_v2596))) {
            _v2571(_v2543, _v910(_v2596, _v1193));
            _v1193 = (_v1193 + 1);
        }
        return BKR_TRUE;
    }
    if ((_v319 == _v239)) {
        return _v2591(_v2543, _v705(_v542), BKR_TRUE);
    }
    if ((_v319 == _v241)) {
        _v426 _v1400 = _v538(_v782(_v542));
        _v2591(_v2543, _v1400, BKR_TRUE);
        return BKR_TRUE;
    }
    if ((_v319 == _v242)) {
        _v2589(_v2543, _v675(_v542), BKR_TRUE);
        return _v2589(_v2543, _v678(_v542), BKR_TRUE);
    }
    if ((_v319 == _v243)) {
        return _v2589(_v2543, _v685(_v542), BKR_TRUE);
    }
    if ((_v319 == _v240)) {
        return _v2589(_v2543, _v778(_v542), BKR_TRUE);
    }
    if ((_v319 == _v253)) {
        _v2589(_v2543, _v712(_v542), BKR_TRUE);
        return _v2589(_v2543, _v715(_v542), BKR_TRUE);
    }
    if ((_v319 == _v250)) {
        _v2589(_v2543, _v734(_v542), BKR_TRUE);
        _v2589(_v2543, _v737(_v542), _v2590);
        return _v2589(_v2543, _v740(_v542), _v2590);
    }
    if ((_v319 == _v227)) {
        return _v2597(_v2543, _v579(_v541(_v542)));
    }
    if ((_v319 == _v258)) {
        return _v2598(_v2543, _v542, _v2590);
    }
    return BKR_TRUE;
}

bkr_bool _v2599(_v2529 _v2543, _v433 _v473, _v341 _v452) {
    bkr_i64 _v319 = _v597(_v473);
    if ((((_v319 == _v287) || (_v319 == _v290)) || (_v319 == _v291))) {
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            return _v2599(_v2543, _v592(_v345), _v452);
        }
        return BKR_TRUE;
    }
    if ((_v319 != _v289)) {
        return BKR_TRUE;
    }
    bkr_str _v1695 = _v2542(_v2543, _v598(_v473));
    bkr_str _v2595 = _v2542(_v2543, _v599(_v473));
    bkr_str _v1907 = bkr_str_concat(bkr_str_concat(_v1695, "."), _v2595);
    if ((!hashmap_contains(_v2543._v2531, ((bkr_i64)(intptr_t)_v1695)))) {
        return BKR_TRUE;
    }
    if ((!hashmap_contains(_v2543._v2532, ((bkr_i64)(intptr_t)_v1907)))) {
        return _v2544(_v2543, "unknown_enum_variant", _v1907, _v452, bkr_str_concat("a variant of enum ", _v1695), _v2595, bkr_str_concat(bkr_str_concat("Use one of the variants declared in enum ", _v1695), "."));
    }
    bkr_i64 _v2600 = hashmap_get(_v2543._v2532, ((bkr_i64)(intptr_t)_v1907));
    bkr_i64 _v2601 = 0;
    if ((_v600(_v473) >= 0)) {
        _v2601 = (_v2601 + 1);
    }
    if ((_v601(_v473) >= 0)) {
        _v2601 = (_v2601 + 1);
    }
    if (((_v2601 > 0) && (_v2601 != _v2600))) {
        return _v2544(_v2543, "enum_pattern_arity", _v1907, _v452, bkr_str_concat(int_to_string(_v2600), " binding(s)"), bkr_str_concat(int_to_string(_v2601), " binding(s)"), bkr_str_concat(bkr_str_concat("Bind exactly the payload values declared for ", _v1907), "."));
    }
    return BKR_TRUE;
}

bkr_bool _v2602(_v429 _v583) {
    bkr_i64 _v399 = _v590(_v583);
    if ((_v399 == 0)) {
        return BKR_FALSE;
    }
    bkr_i64 _v2603 = _v556(_v1132(_v583, (_v399 - 1)));
    return (!((((((_v2603 == _v228) || (_v2603 == _v233)) || (_v2603 == _v231)) || (_v2603 == _v236)) || (_v2603 == _v237)) || (_v2603 == _v238)));
}

bkr_bool _v2598(_v2529 _v2543, _v426 _v542, bkr_bool _v2590) {
    _v2589(_v2543, _v743(_v542), BKR_TRUE);
    _v436 _v621 = _v746(_v542);
    _v434 _v976 = _v749(_v542);
    _v435 _v977 = _v751(_v542);
    bkr_i64 _v1579 = _v2559(_v2543);
    bkr_i64 _v2604 = _v2559(_v2543);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v920(_v621))) {
        _v2561(_v2543, _v1579);
        bkr_i64 _v1936 = _v2557(_v2543);
        _v433 _v473 = _v925(_v621, _v1193);
        _v2599(_v2543, _v473, _v547(_v542));
        _v2605(_v2543, _v473);
        if ((_v1193 < _v916(_v977))) {
            bkr_i64 _v2606 = _v918(_v977, _v1193);
            if ((_v2606 != 0)) {
                _v2589(_v2543, _v2606, BKR_TRUE);
            }
        }
        if ((_v1193 < _v907(_v976))) {
            bkr_i64 _v379 = _v910(_v976, _v1193);
            _v341 _v2607 = _v507(_v379);
            if ((_v510(_v2607) == _v227)) {
                _v429 _v583 = _v579(_v379);
                if ((_v2590 && (!_v2602(_v583)))) {
                    _v2544(_v2543, "match_arm_missing_value", bkr_str_concat("match arm ", int_to_string((_v1193 + 1))), _v2607, "a block ending in a value expression", "a block without a final value", "End the arm block with the value the match should produce.");
                }
                _v2597(_v2543, _v583);
            } else {
                _v2589(_v2543, _v379, _v2590);
            }
        }
        _v2558(_v2543, _v1936);
        _v2562(_v2543, _v2604);
        _v1193 = (_v1193 + 1);
    }
    return _v2561(_v2543, _v2604);
}

bkr_bool _v2605(_v2529 _v2543, _v433 _v473) {
    bkr_i64 _v319 = _v597(_v473);
    bkr_i64 _v387 = _v598(_v473);
    if ((_v319 == _v285)) {
        return _v2555(_v2543, _v2542(_v2543, _v387), "", BKR_TRUE);
    }
    if ((((_v319 == _v287) || (_v319 == _v290)) || (_v319 == _v291))) {
        if ((_v387 >= 0)) {
            _v2555(_v2543, _v2542(_v2543, _v387), "", BKR_TRUE);
        }
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            return _v2605(_v2543, _v592(_v345));
        }
        return BKR_TRUE;
    }
    if ((((_v319 == _v289) || (_v319 == _v293)) || (_v319 == _v292))) {
        if ((_v600(_v473) >= 0)) {
            _v2555(_v2543, _v2542(_v2543, _v600(_v473)), "", BKR_TRUE);
        }
        if ((_v601(_v473) >= 0)) {
            _v2555(_v2543, _v2542(_v2543, _v601(_v473)), "", BKR_TRUE);
        }
    }
    return BKR_TRUE;
}

bkr_bool _v2597(_v2529 _v2543, _v429 _v583) {
    bkr_i64 _v1936 = _v2557(_v2543);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v590(_v583))) {
        _v2608(_v2543, _v1132(_v583, _v1193));
        _v1193 = (_v1193 + 1);
    }
    return _v2558(_v2543, _v1936);
}

bkr_bool _v2608(_v2529 _v2543, _v427 _v554) {
    bkr_i64 _v319 = _v556(_v554);
    if ((_v319 == _v228)) {
        bkr_str _v1382 = _v2542(_v2543, _v758(_v554));
        bkr_i64 _v366 = _v764(_v554);
        bkr_str _v2550 = _v2548(_v2543, _v761(_v554));
        if (_v526(_v366)) {
            _v2589(_v2543, _v366, BKR_TRUE);
            _v2588(_v2543, _v2550, _v366);
            _v2585(_v2543, _v2550, _v366);
            if ((bkr_len((bkr_str)(intptr_t)(_v2550)) == 0)) {
                _v2550 = _v2564(_v2543, _v538(_v366));
            }
            _v2571(_v2543, _v366);
        }
        return _v2555(_v2543, _v1382, _v2550, (_v1087(_v554) || (!_v526(_v366))));
    }
    if ((_v319 == _v233)) {
        _v426 _v1119 = _v538(_v855(_v554));
        bkr_i64 _v387 = _v858(_v554);
        _v2589(_v2543, _v387, BKR_TRUE);
        if ((_v545(_v1119) == _v245)) {
            bkr_str _v1382 = _v2542(_v2543, _v663(_v1119));
            bkr_i64 _v1193 = _v2554(_v2543, _v1382);
            _v2571(_v2543, _v387);
            if ((_v1193 >= 0)) {
                if ((vec_get(_v2543._v2540, _v1193) == 0)) {
                    _v2544(_v2543, "immutable_assignment", _v1382, _v547(_v1119), "a variable declared with let mut", "immutable binding", bkr_str_concat(bkr_str_concat("Declare it as `let mut ", _v1382), "` to allow reassignment."));
                }
                vec_set(_v2543._v2541, _v1193, 0);
            }
            return BKR_TRUE;
        }
        _v2571(_v2543, _v387);
        return _v2591(_v2543, _v1119, BKR_TRUE);
    }
    if ((_v319 == _v229)) {
        return _v2589(_v2543, _v769(_v554), BKR_TRUE);
    }
    if ((_v319 == _v232)) {
        _v426 _v542 = _v538(_v861(_v554));
        if ((_v545(_v542) == _v244)) {
            bkr_str _v2609 = _v2542(_v2543, _v689(_v542));
            if (hashmap_contains(_v2543._v2536, ((bkr_i64)(intptr_t)_v2609))) {
                _v2544(_v2543, "must_use_ignored", _v2609, _v547(_v542), "the result to be used", "result discarded", bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("Use the result of ", _v2609), " (for example `let status = "), _v2609), "(...);`), as its #[must_use] attribute requires."));
            }
        }
        return _v2589(_v2543, _v861(_v554), BKR_FALSE);
    }
    if ((_v319 == _v230)) {
        _v2589(_v2543, _v828(_v554), BKR_TRUE);
        bkr_i64 _v1579 = _v2559(_v2543);
        _v2597(_v2543, _v830(_v554));
        bkr_i64 _v2604 = _v2559(_v2543);
        bkr_i64 _v2526 = _v833(_v554);
        if (_v526(_v2526)) {
            _v2561(_v2543, _v1579);
            _v2597(_v2543, _v579(_v2526));
            _v2562(_v2543, _v2604);
        }
        return _v2561(_v2543, _v2604);
    }
    if ((_v319 == _v231)) {
        _v2589(_v2543, _v850(_v554), BKR_TRUE);
        return _v2597(_v2543, _v852(_v554));
    }
    if ((_v319 == _v237)) {
        return _v2597(_v2543, _v847(_v554));
    }
    if ((_v319 == _v236)) {
        _v2589(_v2543, _v838(_v554), BKR_TRUE);
        _v2589(_v2543, _v841(_v554), BKR_TRUE);
        bkr_i64 _v1936 = _v2557(_v2543);
        _v2555(_v2543, _v2542(_v2543, _v835(_v554)), "i", BKR_TRUE);
        _v2597(_v2543, _v845(_v554));
        return _v2558(_v2543, _v1936);
    }
    if ((_v319 == _v238)) {
        return _v2608(_v2543, _v550(_v773(_v554)));
    }
    if ((_v319 == _v227)) {
        return _v2597(_v2543, _v579(_v553(_v554)));
    }
    return BKR_TRUE;
}

bkr_str _v2610(_v2529 _v2543, bkr_str _v2115, _v341 _v1542) {
    bkr_str _v2550 = _v2548(_v2543, _v866(_v1542));
    if (((bkr_len((bkr_str)(intptr_t)(_v2550)) == 0) && bkr_str_eq(_v2542(_v2543, _v863(_v1542)), "self"))) {
        bkr_i64 _v2611 = bkr_str_index_of((bkr_str)(intptr_t)(_v2115), (bkr_str)(intptr_t)("::"));
        if (((_v2611 > 0) && hashmap_contains(_v2543._v2533, ((bkr_i64)(intptr_t)substring(_v2115, 0, _v2611))))) {
            return bkr_str_concat("S:", substring(_v2115, 0, _v2611));
        }
    }
    return _v2550;
}

bkr_bool _v2612(bkr_str _v1382) {
    return ((((((((((bkr_str_eq(_v1382, "verified") || bkr_str_eq(_v1382, "requires")) || bkr_str_eq(_v1382, "ensures")) || bkr_str_eq(_v1382, "unsafe_trust")) || bkr_str_eq(_v1382, "target")) || bkr_str_eq(_v1382, "must_use")) || bkr_str_eq(_v1382, "inline")) || bkr_str_eq(_v1382, "test")) || bkr_str_eq(_v1382, "version")) || bkr_str_eq(_v1382, "deprecated")) || bkr_str_eq(_v1382, "comptime"));
}

bkr_bool _v2613(_v2529 _v2543, bkr_i64 _v1069, _v341 _v452) {
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v1079(_v1069))) {
        bkr_str _v1382 = _v2542(_v2543, _v1080(_v1069, _v1193));
        if ((!_v2612(_v1382))) {
            _v2544(_v2543, "unknown_attribute", _v1382, _v452, "a supported attribute (verified, requires, ensures, unsafe_trust, target, must_use, inline, test, version, deprecated)", _v1382, "Remove the attribute or use a supported one.");
        }
        if ((bkr_str_eq(_v1382, "version") && (_v1082(_v1069, _v1193) == 1))) {
            _v426 _v1120 = _v538(_v1084(_v1069, _v1193, 0));
            if ((_v545(_v1120) == _v248)) {
                bkr_str _v2614 = ((bkr_str)(_v666(_v1120)));
                if ((!bkr_str_eq(_v2614, "1.0"))) {
                    _v2544(_v2543, "unsupported_language_version", _v2614, _v452, "1.0", _v2614, "This compiler supports Bunker language version 1.0.");
                }
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return BKR_TRUE;
}

_v2529 _v2615(bkr_i64 _v425, bkr_str _v1233) {
    bkr_i64 _v2093 = vec_new();
    vec_push(_v2093, ((bkr_i64)(intptr_t)""));
    return (_v2529){._v425 = _v425, ._v1233 = _v1233, ._v2530 = _v2039(), ._v2093 = _v2093, ._v2531 = hashmap_new(), ._v2532 = hashmap_new(), ._v2533 = hashmap_new(), ._v2534 = hashmap_new(), ._v2535 = hashmap_new(), ._v2536 = hashmap_new(), ._v2537 = hashmap_new(), ._v2538 = vec_new(), ._v2539 = vec_new(), ._v2540 = vec_new(), ._v2541 = vec_new()};
}

bkr_i64 _v2616(_v341 _v1593, bkr_str _v1233) {
    _v2529 _v2543 = _v2615(_v904(_v1593), _v1233);
    vec_set(_v2543._v2093, 0, ((bkr_i64)(intptr_t)"kernel"));
    _v2613(_v2543, _v1072(_v1593), _v1593);
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v399 = _v907(_v1207);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v399)) {
        _v428 _v563 = _v914(_v1207, _v1193);
        bkr_i64 _v319 = _v569(_v563);
        if ((_v319 == _v254)) {
            hashmap_insert_str(_v2543._v2533, ((bkr_i64)(intptr_t)_v2542(_v2543, _v887(_v563))), 1);
        } else {
            if ((_v319 == _v259)) {
                bkr_str _v1695 = _v2542(_v2543, _v1189(_v563));
                hashmap_insert_str(_v2543._v2531, ((bkr_i64)(intptr_t)_v1695), 1);
                _v435 _v1187 = _v1190(_v563);
                _v435 _v1188 = _v1191(_v563);
                bkr_i64 _v1994 = 0;
                while ((_v1994 < _v916(_v1187))) {
                    bkr_i64 _v2600 = 0;
                    if ((_v1994 < _v916(_v1188))) {
                        bkr_i64 _v344 = _v918(_v1188, _v1994);
                        if ((_v344 != 0)) {
                            _v2600 = _v916(_v611(_v344));
                        }
                    }
                    hashmap_insert_str(_v2543._v2532, ((bkr_i64)(intptr_t)bkr_str_concat(bkr_str_concat(_v1695, "."), _v2542(_v2543, _v918(_v1187, _v1994)))), _v2600);
                    _v1994 = (_v1994 + 1);
                }
            }
        }
        _v1193 = (_v1193 + 1);
    }
    _v1193 = 0;
    while ((_v1193 < _v399)) {
        _v428 _v563 = _v914(_v1207, _v1193);
        bkr_i64 _v319 = _v569(_v563);
        if ((_v319 == _v254)) {
            bkr_str _v1753 = _v2542(_v2543, _v887(_v563));
            _v434 _v1183 = _v890(_v563);
            bkr_i64 _v2617 = 0;
            while ((_v2617 < _v907(_v1183))) {
                _v341 _v1466 = _v913(_v1183, _v2617);
                hashmap_insert_str(_v2543._v2534, ((bkr_i64)(intptr_t)bkr_str_concat(bkr_str_concat(_v1753, "."), _v2542(_v2543, _v892(_v1466)))), ((bkr_i64)(intptr_t)_v2547(_v2543, _v896(_v1466))));
                _v2617 = (_v2617 + 1);
            }
        } else {
            if ((_v319 == _v224)) {
                bkr_str _v2115 = _v2542(_v2543, _v869(_v563));
                hashmap_insert_str(_v2543._v2535, ((bkr_i64)(intptr_t)_v2115), ((bkr_i64)(intptr_t)_v2548(_v2543, _v875(_v563))));
                bkr_i64 _v1069 = _v1070(_v563);
                _v2613(_v2543, _v1069, _v588(_v563));
                bkr_i64 _v2618 = 0;
                while ((_v2618 < _v1079(_v1069))) {
                    if (bkr_str_eq(_v2542(_v2543, _v1080(_v1069, _v2618)), "must_use")) {
                        hashmap_insert_str(_v2543._v2536, ((bkr_i64)(intptr_t)_v2115), 1);
                    }
                    if (bkr_str_eq(_v2542(_v2543, _v1080(_v1069, _v2618)), "comptime")) {
                        hashmap_insert_str(_v2543._v2537, ((bkr_i64)(intptr_t)_v2115), _v562(_v563));
                    }
                    _v2618 = (_v2618 + 1);
                }
            }
        }
        _v1193 = (_v1193 + 1);
    }
    _v1193 = 0;
    while ((_v1193 < _v399)) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if ((_v569(_v563) == _v224)) {
            bkr_str _v2115 = _v2542(_v2543, _v869(_v563));
            vec_set(_v2543._v2093, 0, ((bkr_i64)(intptr_t)bkr_str_concat("fn:", _v2115)));
            _v2558(_v2543, 0);
            _v434 _v1166 = _v872(_v563);
            bkr_i64 _v1280 = 0;
            while ((_v1280 < _v907(_v1166))) {
                _v341 _v1542 = _v913(_v1166, _v1280);
                _v2555(_v2543, _v2542(_v2543, _v863(_v1542)), _v2610(_v2543, _v2115, _v1542), BKR_TRUE);
                _v1280 = (_v1280 + 1);
            }
            _v2597(_v2543, _v877(_v563));
        }
        _v1193 = (_v1193 + 1);
    }
    return _v2543._v2530;
}

bkr_str _v2619(bkr_i64 _v0, bkr_str _v1233) {
    bkr_str _v2034 = ",";
    bkr_i64 _v2530 = _v2616(_v477(_v0), _v1233);
    bkr_i64 _v399 = _v2042(_v2530);
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("/* BUNKER_SEMANTIC_JSON: {", _v1986("schema_version", "bunker.self_host.semantic.v1")), _v2034), _v1988("has_diagnostics", (_v399 > 0))), _v2034), _v1987("diagnostic_count", _v399)), _v2034), _v1987("error_count", _v399)), _v2034), _v1989("diagnostics", _v2040(_v2530))), "}"), from_char_code(10)), "*/"), from_char_code(10));
}

_v2621 _v2632(bkr_i64 _v2629) {
    bkr_i64 _v2622 = vec_new();
    bkr_i64 _v2623 = vec_new();
    bkr_i64 _v2624 = vec_new();
    bkr_i64 _v2625 = vec_new();
    bkr_i64 _v2626 = vec_new();
    bkr_i64 _v2630 = hashmap_new_str();
    bkr_i64 _v2631 = hashmap_new_str();
    return (_v2621){._v2622 = _v2622, ._v2623 = _v2623, ._v2624 = _v2624, ._v2625 = _v2625, ._v2626 = _v2626, ._v2627 = 0, ._v2628 = 0, ._v2629 = _v2629, ._v2452 = BKR_FALSE, ._v2630 = _v2630, ._v2631 = _v2631};
}

bkr_bool _v2633(_v2621 _v2634, bkr_str _v1382) {
    bkr_i64 _v1193 = 0;
    while ((_v1193 < vec_len(_v2634._v2622))) {
        if (bkr_str_eq(vec_get(_v2634._v2622, _v1193), _v1382)) {
            bkr_bool _bkr_ret_77 = BKR_FALSE;
            return _bkr_ret_77;
        }
        _v1193 = (_v1193 + 1);
    }
    vec_push(_v2634._v2622, ((bkr_i64)(intptr_t)_v1382));
    return BKR_TRUE;
}

bkr_str _v2635(bkr_str _v2636, bkr_str _v1907) {
    return bkr_str_concat(bkr_str_concat(_v2636, "."), _v1907);
}

bkr_bool _v2637(_v2621 _v2634, bkr_str _v2636, bkr_str _v1907, bkr_i64 _v1417) {
    bkr_str _v2638 = _v2635(_v2636, _v1907);
    return hashmap_insert_str(_v2634._v2630, ((bkr_i64)(intptr_t)_v2638), _v1417);
}

bkr_i64 _v2639(_v2621 _v2634, bkr_str _v2636, bkr_str _v1907) {
    bkr_str _v2638 = _v2635(_v2636, _v1907);
    if ((!hashmap_contains(_v2634._v2630, ((bkr_i64)(intptr_t)_v2638)))) {
        return 0;
    }
    return hashmap_get(_v2634._v2630, ((bkr_i64)(intptr_t)_v2638));
}

bkr_bool _v2640(_v2621 _v2634, bkr_str _v2636, bkr_str _v1907, bkr_str _v1417) {
    bkr_str _v2638 = _v2635(_v2636, _v1907);
    return hashmap_insert_str(_v2634._v2631, ((bkr_i64)(intptr_t)_v2638), ((bkr_i64)(intptr_t)_v1417));
}

bkr_str _v2641(_v2621 _v2634, bkr_str _v2636, bkr_str _v1907) {
    bkr_str _v2638 = _v2635(_v2636, _v1907);
    if ((!hashmap_contains(_v2634._v2631, ((bkr_i64)(intptr_t)_v2638)))) {
        return "";
    }
    return hashmap_get(_v2634._v2631, ((bkr_i64)(intptr_t)_v2638));
}

bkr_bool _v2642(_v2621 _v2634, bkr_str _v386, bkr_str _v1233, bkr_str _v2504, bkr_i64 _v344) {
    vec_push(_v2634._v2623, ((bkr_i64)(intptr_t)_v386));
    vec_push(_v2634._v2624, ((bkr_i64)(intptr_t)_v1233));
    vec_push(_v2634._v2625, ((bkr_i64)(intptr_t)_v2504));
    vec_push(_v2634._v2626, _v344);
    return BKR_TRUE;
}

bkr_i64 _v2643(_v2621 _v2634) {
    bkr_i64 _v2644 = vec_len(_v2634._v2625);
    if ((_v2634._v2627 >= _v2644)) {
        return 0;
    }
    return (_v2644 - _v2634._v2627);
}

bkr_bool _v2645(_v2621 _v2634) {
    return (_v2643(_v2634) > 0);
}

_v2620 _v2646(_v2621 _v2634) {
    if ((!_v2645(_v2634))) {
        return (_v2620){._v386 = "", ._v1233 = "", ._v2504 = "", ._v344 = 0};
    }
    bkr_str _v386 = vec_get(_v2634._v2623, _v2634._v2627);
    bkr_str _v1233 = vec_get(_v2634._v2624, _v2634._v2627);
    bkr_str _v2504 = vec_get(_v2634._v2625, _v2634._v2627);
    bkr_i64 _v344 = vec_get(_v2634._v2626, _v2634._v2627);
    _v2634._v2627 = (_v2634._v2627 + 1);
    return (_v2620){._v386 = _v386, ._v1233 = _v1233, ._v2504 = _v2504, ._v344 = _v344};
}

bkr_bool _v2647(_v2621 _v2634) {
    _v2634._v2452 = BKR_TRUE;
    return BKR_TRUE;
}

bkr_bool _v2648(_v2621 _v2634) {
    return _v2634._v2452;
}

bkr_i64 _v2649(_v2621 _v2634) {
    _v2634._v2628 = (_v2634._v2628 + 1);
    return _v2634._v2628;
}

bkr_str _v2650(_v2621 _v2634) {
    bkr_str _v2034 = ",";
    bkr_str _v2494 = "RUNNING";
    if (_v2634._v2452) {
        _v2494 = "COMPLETED";
    }
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1986("schema_version", "bunker.shell.v1")), _v2034), _v1986("status", _v2494)), _v2034), _v1987("steps_executed", _v2634._v2628)), _v2034), _v1987("max_steps", _v2634._v2629)), _v2034), _v1988("terminated", _v2634._v2452)), _v2034), _v1987("active_agents", vec_len(_v2634._v2622))), _v2034), _v1987("queue_depth", _v2643(_v2634))), "}");
}

_v2651 _v2666(bkr_str _v1382) {
    bkr_i64 _v2518 = vec_new();
    bkr_i64 _v2667 = vec_new();
    bkr_i64 _v2668 = vec_new();
    bkr_i64 _v2669 = vec_new();
    bkr_i64 _v2670 = vec_new();
    bkr_i64 _v2671 = vec_new();
    bkr_i64 _v2672 = vec_new();
    bkr_i64 _v2673 = vec_new();
    bkr_i64 _v2674 = vec_new();
    bkr_i64 _v2675 = vec_new();
    bkr_i64 _v2676 = vec_new();
    bkr_i64 _v2677 = vec_new();
    bkr_i64 _v2678 = vec_new();
    return (_v2651){._v2652 = _v2518, ._v2653 = _v2667, ._v2654 = _v2668, ._v2655 = _v2669, ._v2656 = _v2670, ._v2657 = _v2671, ._v2658 = _v2672, ._v2659 = _v2673, ._v2660 = _v2674, ._v2661 = _v2675, ._v2662 = _v2676, ._v2663 = _v2677, ._v2664 = _v2678, ._v2665 = (-1), ._v1382 = _v1382};
}

bkr_i64 _v2679(_v2651 _v2680, bkr_str _v319) {
    bkr_i64 _v1674 = vec_len(_v2680._v2652);
    vec_push(_v2680._v2652, ((bkr_i64)(intptr_t)_v319));
    vec_push(_v2680._v2653, ((bkr_i64)(intptr_t)""));
    vec_push(_v2680._v2654, ((bkr_i64)(intptr_t)""));
    vec_push(_v2680._v2655, 0);
    vec_push(_v2680._v2656, 0);
    vec_push(_v2680._v2657, 0);
    vec_push(_v2680._v2658, 0);
    vec_push(_v2680._v2659, 14);
    vec_push(_v2680._v2660, ((bkr_i64)(intptr_t)""));
    vec_push(_v2680._v2661, ((bkr_i64)(intptr_t)""));
    vec_push(_v2680._v2662, ((bkr_i64)(intptr_t)""));
    vec_push(_v2680._v2663, ((bkr_i64)(intptr_t)""));
    vec_push(_v2680._v2664, (-1));
    if ((_v2680._v2665 < 0)) {
        _v2680._v2665 = _v1674;
    }
    return _v1674;
}

bkr_bool _v2681(_v2651 _v2680, bkr_i64 _v2682, bkr_i64 _v2683) {
    bkr_i64 _v2644 = vec_len(_v2680._v2652);
    if (((_v2682 < 0) || (_v2682 >= _v2644))) {
        return BKR_FALSE;
    }
    if (((_v2683 < 0) || (_v2683 >= _v2644))) {
        return BKR_FALSE;
    }
    vec_set(_v2680._v2664, _v2683, _v2682);
    return BKR_TRUE;
}

bkr_bool _v2684(_v2651 _v2680, bkr_i64 _v1674, bkr_str _v2685) {
    bkr_i64 _v2644 = vec_len(_v2680._v2652);
    if (((_v1674 < 0) || (_v1674 >= _v2644))) {
        return BKR_FALSE;
    }
    vec_set(_v2680._v2653, _v1674, ((bkr_i64)(intptr_t)_v2685));
    return BKR_TRUE;
}

bkr_bool _v2686(_v2651 _v2680, bkr_i64 _v1674, bkr_i64 _v2687, bkr_i64 _v2688) {
    bkr_i64 _v2644 = vec_len(_v2680._v2652);
    if (((_v1674 < 0) || (_v1674 >= _v2644))) {
        return BKR_FALSE;
    }
    vec_set(_v2680._v2655, _v1674, _v2687);
    vec_set(_v2680._v2656, _v1674, _v2688);
    return BKR_TRUE;
}

bkr_bool _v2689(_v2651 _v2680, bkr_i64 _v1674, bkr_str _v1324) {
    bkr_i64 _v2644 = vec_len(_v2680._v2652);
    if (((_v1674 < 0) || (_v1674 >= _v2644))) {
        return BKR_FALSE;
    }
    vec_set(_v2680._v2654, _v1674, ((bkr_i64)(intptr_t)_v1324));
    return BKR_TRUE;
}

bkr_bool _v2690(_v2651 _v2680, bkr_i64 _v1674, bkr_i64 _v2691) {
    bkr_i64 _v2644 = vec_len(_v2680._v2652);
    if (((_v1674 < 0) || (_v1674 >= _v2644))) {
        return BKR_FALSE;
    }
    vec_set(_v2680._v2657, _v1674, _v2691);
    return BKR_TRUE;
}

bkr_bool _v2692(_v2651 _v2680, bkr_i64 _v1674, bkr_i64 _v2693) {
    bkr_i64 _v2644 = vec_len(_v2680._v2652);
    if (((_v1674 < 0) || (_v1674 >= _v2644))) {
        return BKR_FALSE;
    }
    vec_set(_v2680._v2658, _v1674, _v2693);
    return BKR_TRUE;
}

bkr_bool _v2694(_v2651 _v2680, bkr_i64 _v1674, bkr_i64 _v2695) {
    bkr_i64 _v2644 = vec_len(_v2680._v2652);
    if (((_v1674 < 0) || (_v1674 >= _v2644))) {
        return BKR_FALSE;
    }
    vec_set(_v2680._v2659, _v1674, _v2695);
    return BKR_TRUE;
}

bkr_bool _v2696(_v2651 _v2680, bkr_i64 _v1674, bkr_str _v2636, bkr_str _v1907) {
    bkr_i64 _v2644 = vec_len(_v2680._v2652);
    if (((_v1674 < 0) || (_v1674 >= _v2644))) {
        return BKR_FALSE;
    }
    vec_set(_v2680._v2660, _v1674, ((bkr_i64)(intptr_t)_v2636));
    vec_set(_v2680._v2661, _v1674, ((bkr_i64)(intptr_t)_v1907));
    return BKR_TRUE;
}

bkr_bool _v2697(_v2651 _v2680, bkr_i64 _v1674, bkr_str _v386, bkr_str _v2504) {
    bkr_i64 _v2644 = vec_len(_v2680._v2652);
    if (((_v1674 < 0) || (_v1674 >= _v2644))) {
        return BKR_FALSE;
    }
    vec_set(_v2680._v2662, _v1674, ((bkr_i64)(intptr_t)_v386));
    vec_set(_v2680._v2663, _v1674, ((bkr_i64)(intptr_t)_v2504));
    return BKR_TRUE;
}

bkr_str _v2698(_v2651 _v2680, bkr_i64 _v1674) {
    if (((_v1674 < 0) || (_v1674 >= vec_len(_v2680._v2652)))) {
        return "";
    }
    return vec_get(_v2680._v2652, _v1674);
}

bkr_str _v2699(_v2651 _v2680, bkr_i64 _v1674) {
    if (((_v1674 < 0) || (_v1674 >= vec_len(_v2680._v2653)))) {
        return "";
    }
    return vec_get(_v2680._v2653, _v1674);
}

bkr_i64 _v2700(_v2651 _v2680, bkr_i64 _v1674) {
    if (((_v1674 < 0) || (_v1674 >= vec_len(_v2680._v2655)))) {
        return 0;
    }
    return vec_get(_v2680._v2655, _v1674);
}

bkr_i64 _v2701(_v2651 _v2680, bkr_i64 _v1674) {
    if (((_v1674 < 0) || (_v1674 >= vec_len(_v2680._v2656)))) {
        return 0;
    }
    return vec_get(_v2680._v2656, _v1674);
}

bkr_i64 _v2702(_v2651 _v2680, bkr_i64 _v1674) {
    if (((_v1674 < 0) || (_v1674 >= vec_len(_v2680._v2657)))) {
        return 0;
    }
    return vec_get(_v2680._v2657, _v1674);
}

bkr_str _v2703(_v2651 _v2680, bkr_i64 _v1674) {
    if (((_v1674 < 0) || (_v1674 >= vec_len(_v2680._v2654)))) {
        return "";
    }
    return vec_get(_v2680._v2654, _v1674);
}

bkr_str _v2704(_v2651 _v2680, bkr_i64 _v1674) {
    if (((_v1674 < 0) || (_v1674 >= vec_len(_v2680._v2662)))) {
        return "";
    }
    return vec_get(_v2680._v2662, _v1674);
}

bkr_str _v2705(_v2651 _v2680, bkr_i64 _v1674) {
    if (((_v1674 < 0) || (_v1674 >= vec_len(_v2680._v2663)))) {
        return "";
    }
    return vec_get(_v2680._v2663, _v1674);
}

bkr_str _v2706(_v2651 _v2680, bkr_i64 _v1674, _v2621 _v2634) {
    bkr_i64 _v2644 = vec_len(_v2680._v2652);
    if (((_v1674 < 0) || (_v1674 >= _v2644))) {
        return "";
    }
    bkr_str _v2707 = vec_get(_v2680._v2660, _v1674);
    bkr_str _v2708 = vec_get(_v2680._v2661, _v1674);
    if (((bkr_len((bkr_str)(intptr_t)(_v2707)) > 0) && (bkr_len((bkr_str)(intptr_t)(_v2708)) > 0))) {
        bkr_i64 _v2709 = _v2639(_v2634, _v2707, _v2708);
        bkr_str _v1647 = vec_get(_v2680._v2654, _v1674);
        if ((bkr_len((bkr_str)(intptr_t)(_v1647)) > 0)) {
            return bkr_str_concat(_v1647, int_to_string(_v2709));
        }
        return int_to_string(_v2709);
    }
    return vec_get(_v2680._v2654, _v1674);
}

bkr_bool _v2710(_v2651 _v2680, bkr_i64 _v1674, _v2621 _v2634) {
    bkr_i64 _v2644 = vec_len(_v2680._v2652);
    if (((_v1674 < 0) || (_v1674 >= _v2644))) {
        return BKR_FALSE;
    }
    bkr_str _v386 = vec_get(_v2680._v2662, _v1674);
    bkr_str _v2504 = vec_get(_v2680._v2663, _v1674);
    if (((bkr_len((bkr_str)(intptr_t)(_v386)) > 0) && (bkr_len((bkr_str)(intptr_t)(_v2504)) > 0))) {
        return _v2642(_v2634, _v386, "View", _v2504, 0);
    }
    return BKR_FALSE;
}

bkr_str _v2711(_v2651 _v2680) {
    bkr_str _v2034 = ",";
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1986("schema_version", "bunker.view.v1")), _v2034), _v1986("view_name", _v2680._v1382)), _v2034), _v1987("component_count", vec_len(_v2680._v2652))), _v2034), _v1987("root_id", _v2680._v2665)), "}");
}

_v2712 _v2723(void) {
    bkr_i64 _v425 = vec_new();
    bkr_i64 _v2724 = vec_new();
    return (_v2712){._v2713 = _v425, ._v2714 = _v2724, ._v2715 = 0};
}

_v2712 _v2725(bkr_i64 _v1229) {
    bkr_i64 _v425 = vec_new();
    bkr_i64 _v2724 = vec_new();
    return (_v2712){._v2713 = _v425, ._v2714 = _v2724, ._v2715 = _v1229};
}

_v2712 _v2726(bkr_str _v1382) {
    bkr_i64 _v425 = vec_new();
    bkr_i64 _v2724 = vec_new();
    vec_push(_v425, ((bkr_i64)(intptr_t)_v1382));
    vec_push(_v2724, 1);
    return (_v2712){._v2713 = _v425, ._v2714 = _v2724, ._v2715 = 0};
}

_v2712 _v2727(bkr_str _v1382, bkr_i64 _v2728) {
    bkr_i64 _v425 = vec_new();
    bkr_i64 _v2724 = vec_new();
    vec_push(_v425, ((bkr_i64)(intptr_t)_v1382));
    vec_push(_v2724, _v2728);
    return (_v2712){._v2713 = _v425, ._v2714 = _v2724, ._v2715 = 0};
}

bkr_i64 _v2729(_v2712 _v368, bkr_str _v1382) {
    bkr_i64 _v1193 = 0;
    bkr_i64 _v2644 = vec_len(_v368._v2713);
    while ((_v1193 < _v2644)) {
        if (bkr_str_eq(vec_get(_v368._v2713, _v1193), _v1382)) {
            bkr_i64 _bkr_ret_78 = vec_get(_v368._v2714, _v1193);
            return _bkr_ret_78;
        }
        _v1193 = (_v1193 + 1);
    }
    return 0;
}

bkr_bool _v2730(_v2712 _v368, bkr_str _v1382, bkr_i64 _v2728) {
    bkr_i64 _v1193 = 0;
    bkr_i64 _v2644 = vec_len(_v368._v2713);
    while ((_v1193 < _v2644)) {
        if (bkr_str_eq(vec_get(_v368._v2713, _v1193), _v1382)) {
            vec_set(_v368._v2714, _v1193, _v2728);
            bkr_bool _bkr_ret_79 = BKR_TRUE;
            return _bkr_ret_79;
        }
        _v1193 = (_v1193 + 1);
    }
    vec_push(_v368._v2713, ((bkr_i64)(intptr_t)_v1382));
    vec_push(_v368._v2714, _v2728);
    return BKR_TRUE;
}

_v2712 _v2731(_v2712 _v2618, _v2712 _v2732) {
    _v2712 _v1793 = _v2723();
    _v1793._v2715 = (_v2618._v2715 + _v2732._v2715);
    bkr_i64 _v1193 = 0;
    bkr_i64 _v2733 = vec_len(_v2618._v2713);
    while ((_v1193 < _v2733)) {
        bkr_str _v1382 = vec_get(_v2618._v2713, _v1193);
        bkr_i64 _v2728 = vec_get(_v2618._v2714, _v1193);
        _v2730(_v1793, _v1382, _v2728);
        _v1193 = (_v1193 + 1);
    }
    bkr_i64 _v1698 = 0;
    bkr_i64 _v2734 = vec_len(_v2732._v2713);
    while ((_v1698 < _v2734)) {
        bkr_str _v1382 = vec_get(_v2732._v2713, _v1698);
        bkr_i64 _v2728 = vec_get(_v2732._v2714, _v1698);
        bkr_i64 _v2735 = _v2729(_v1793, _v1382);
        _v2730(_v1793, _v1382, (_v2735 + _v2728));
        _v1698 = (_v1698 + 1);
    }
    return _v1793;
}

_v2712 _v2736(_v2712 _v2618, _v2712 _v2732) {
    _v2712 _v1793 = _v2723();
    _v1793._v2715 = (_v2618._v2715 - _v2732._v2715);
    bkr_i64 _v1193 = 0;
    bkr_i64 _v2733 = vec_len(_v2618._v2713);
    while ((_v1193 < _v2733)) {
        bkr_str _v1382 = vec_get(_v2618._v2713, _v1193);
        bkr_i64 _v2728 = vec_get(_v2618._v2714, _v1193);
        _v2730(_v1793, _v1382, _v2728);
        _v1193 = (_v1193 + 1);
    }
    bkr_i64 _v1698 = 0;
    bkr_i64 _v2734 = vec_len(_v2732._v2713);
    while ((_v1698 < _v2734)) {
        bkr_str _v1382 = vec_get(_v2732._v2713, _v1698);
        bkr_i64 _v2728 = vec_get(_v2732._v2714, _v1698);
        bkr_i64 _v2735 = _v2729(_v1793, _v1382);
        _v2730(_v1793, _v1382, (_v2735 - _v2728));
        _v1698 = (_v1698 + 1);
    }
    return _v1793;
}

_v2712 _v2737(_v2712 _v2618, bkr_i64 _v574) {
    _v2712 _v1793 = _v2723();
    _v1793._v2715 = (_v2618._v2715 * _v574);
    bkr_i64 _v1193 = 0;
    bkr_i64 _v2733 = vec_len(_v2618._v2713);
    while ((_v1193 < _v2733)) {
        bkr_str _v1382 = vec_get(_v2618._v2713, _v1193);
        bkr_i64 _v2728 = vec_get(_v2618._v2714, _v1193);
        _v2730(_v1793, _v1382, (_v2728 * _v574));
        _v1193 = (_v1193 + 1);
    }
    return _v1793;
}

bkr_bool _v2738(_v2712 _v368) {
    if ((_v368._v2715 != 0)) {
        return BKR_FALSE;
    }
    bkr_i64 _v1193 = 0;
    bkr_i64 _v2644 = vec_len(_v368._v2713);
    while ((_v1193 < _v2644)) {
        if ((vec_get(_v368._v2714, _v1193) != 0)) {
            bkr_bool _bkr_ret_80 = BKR_FALSE;
            return _bkr_ret_80;
        }
        _v1193 = (_v1193 + 1);
    }
    return BKR_TRUE;
}

bkr_i64 _v2739(_v2712 _v368, bkr_i64 _v2740) {
    bkr_i64 _v2563 = _v368._v2715;
    bkr_i64 _v1193 = 0;
    bkr_i64 _v2644 = vec_len(_v368._v2713);
    while ((_v1193 < _v2644)) {
        bkr_str _v1382 = vec_get(_v368._v2713, _v1193);
        bkr_i64 _v2728 = vec_get(_v368._v2714, _v1193);
        if (hashmap_contains(_v2740, ((bkr_i64)(intptr_t)_v1382))) {
            bkr_i64 _v1417 = hashmap_get(_v2740, ((bkr_i64)(intptr_t)_v1382));
            _v2563 = (_v2563 + (_v2728 * _v1417));
        }
        _v1193 = (_v1193 + 1);
    }
    return _v2563;
}

bkr_str _v2741(_v2712 _v368) {
    bkr_str _v1926 = "";
    bkr_bool _v2582 = BKR_TRUE;
    bkr_i64 _v1193 = 0;
    bkr_i64 _v2644 = vec_len(_v368._v2713);
    while ((_v1193 < _v2644)) {
        bkr_i64 _v2728 = vec_get(_v368._v2714, _v1193);
        bkr_str _v1382 = vec_get(_v368._v2713, _v1193);
        if ((_v2728 != 0)) {
            if (_v2582) {
                if ((_v2728 == 1)) {
                    _v1926 = bkr_str_concat(_v1926, _v1382);
                } else {
                    if ((_v2728 == (-1))) {
                        _v1926 = bkr_str_concat(bkr_str_concat(_v1926, "-"), _v1382);
                    } else {
                        _v1926 = bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1926, int_to_string(_v2728)), "*"), _v1382);
                    }
                }
                _v2582 = BKR_FALSE;
            } else {
                if ((_v2728 > 0)) {
                    _v1926 = bkr_str_concat(_v1926, " + ");
                    if ((_v2728 == 1)) {
                        _v1926 = bkr_str_concat(_v1926, _v1382);
                    } else {
                        _v1926 = bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1926, int_to_string(_v2728)), "*"), _v1382);
                    }
                } else {
                    _v1926 = bkr_str_concat(_v1926, " - ");
                    bkr_i64 _v2742 = (0 - _v2728);
                    if ((_v2742 == 1)) {
                        _v1926 = bkr_str_concat(_v1926, _v1382);
                    } else {
                        _v1926 = bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1926, int_to_string(_v2742)), "*"), _v1382);
                    }
                }
            }
        }
        _v1193 = (_v1193 + 1);
    }
    if (((_v368._v2715 != 0) || _v2582)) {
        if (_v2582) {
            _v1926 = bkr_str_concat(_v1926, int_to_string(_v368._v2715));
        } else {
            if ((_v368._v2715 > 0)) {
                _v1926 = bkr_str_concat(bkr_str_concat(_v1926, " + "), int_to_string(_v368._v2715));
            } else {
                _v1926 = bkr_str_concat(bkr_str_concat(_v1926, " - "), int_to_string((0 - _v368._v2715)));
            }
        }
    }
    return _v1926;
}

_v2716 _v2743(bkr_str _v2717) {
    bkr_i64 _v2744 = vec_new();
    bkr_i64 _v2745 = vec_new();
    return (_v2716){._v2717 = _v2717, ._v2718 = _v2744, ._v2719 = _v2745, ._v2720 = BKR_TRUE, ._v2721 = BKR_TRUE, ._v2722 = ""};
}

bkr_bool _v2746(_v2716 _v2747, bkr_str _v2550) {
    vec_push(_v2747._v2718, ((bkr_i64)(intptr_t)_v2550));
    return BKR_TRUE;
}

bkr_bool _v2748(_v2716 _v2747, bkr_str _v2550) {
    vec_push(_v2747._v2719, ((bkr_i64)(intptr_t)_v2550));
    return BKR_TRUE;
}

bkr_bool _v2749(_v2712 _v2750, _v2712 _v2751) {
    _v2712 _v2752 = _v2736(_v2750, _v2751);
    return _v2738(_v2752);
}

bkr_str _v2753(_v2712 _v2750, _v2712 _v2751, bkr_i64 _v2740) {
    _v2712 _v2752 = _v2736(_v2750, _v2751);
    bkr_i64 _v2754 = _v2739(_v2752, _v2740);
    bkr_str _v2755 = _v2741(_v2752);
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("diff: ", _v2755), " (evaluated: "), int_to_string(_v2754)), ")");
}

bkr_str _v2756(_v2716 _v2747) {
    bkr_str _v2034 = ",";
    bkr_i64 _v2757 = (vec_len(_v2747._v2718) + vec_len(_v2747._v2719));
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1986("schema_version", "bunker.verify.v1")), _v2034), _v1986("function_name", _v2747._v2717)), _v2034), _v1987("contracts_checked", _v2757)), _v2034), _v1988("verified", _v2747._v2721)), _v2034), _v1986("counterexample", _v2747._v2722)), "}");
}

_v2758 _v2787(bkr_i64 _v425) {
    bkr_i64 _v2783 = vec_new();
    vec_push(_v2783, 0);
    vec_push(_v2783, 0);
    vec_push(_v2783, 0);
    vec_push(_v2783, 0);
    bkr_i64 _v2771 = vec_new();
    vec_push(_v2771, ((bkr_i64)(intptr_t)""));
    return (_v2758){._v1263 = vec_new(), ._v425 = _v425, ._v2759 = vec_new(), ._v2760 = hashmap_new(), ._v2761 = hashmap_new(), ._v2762 = vec_new(), ._v2763 = vec_new(), ._v1599 = vec_new(), ._v2764 = vec_new(), ._v1600 = vec_new(), ._v2535 = hashmap_new(), ._v2765 = hashmap_new(), ._v2533 = hashmap_new(), ._v2766 = vec_new(), ._v2767 = vec_new(), ._v2768 = vec_new(), ._v2769 = vec_new(), ._v2531 = hashmap_new(), ._v2770 = hashmap_new(), ._v2771 = _v2771, ._v1608 = vec_new(), ._v2772 = vec_new(), ._v2773 = vec_new(), ._v2774 = hashmap_new(), ._v2775 = vec_new(), ._v2776 = vec_new(), ._v2777 = hashmap_new(), ._v2778 = vec_new(), ._v2779 = vec_new(), ._v2780 = vec_new(), ._v2781 = vec_new(), ._v2782 = vec_new(), ._v2783 = _v2783};
}

bkr_str _v2788(_v2758 _v2543, bkr_i64 _v1036) {
    if (((_v1036 >= 0) && (_v1036 < vec_len(_v2543._v425)))) {
        return vec_get(_v2543._v425, _v1036);
    }
    return "";
}

bkr_str _v2789(bkr_i64 _v319) {
    if ((_v319 == _v254)) {
        return "struct";
    }
    if ((_v319 == _v259)) {
        return "enum";
    }
    if ((_v319 == _v260)) {
        return "type alias";
    }
    if ((_v319 == _v248)) {
        return "string literal";
    }
    if ((_v319 == _v251)) {
        return "float literal";
    }
    if ((_v319 == _v252)) {
        return "array literal";
    }
    if ((_v319 == _v239)) {
        return "array literal";
    }
    if ((_v319 == _v253)) {
        return "indexing";
    }
    if ((_v319 == _v256)) {
        return "field access";
    }
    if ((_v319 == _v257)) {
        return "struct literal";
    }
    if ((_v319 == _v258)) {
        return "match";
    }
    if ((_v319 == _v261)) {
        return "method call";
    }
    if ((_v319 == _v238)) {
        return "defer";
    }
    if ((_v319 == _v240)) {
        return "? operator";
    }
    if ((_v319 == _v227)) {
        return "block expression";
    }
    return bkr_str_concat("node kind ", int_to_string(_v319));
}

bkr_bool _v2790(_v2758 _v2543, bkr_str _v2504) {
    vec_push(_v2543._v2759, ((bkr_i64)(intptr_t)_v2504));
    return BKR_FALSE;
}

bkr_i64 _v2791(_v2758 _v2543) {
    return vec_len(_v2543._v1263);
}

bkr_bool _v2792(_v2758 _v2543, bkr_i64 _v2793) {
    vec_push(_v2543._v1263, (_v2793 & 255));
    return BKR_TRUE;
}

bkr_bool _v2794(_v2758 _v2543, bkr_i64 _v2618, bkr_i64 _v2732) {
    _v2792(_v2543, _v2618);
    return _v2792(_v2543, _v2732);
}

bkr_bool _v2795(_v2758 _v2543, bkr_i64 _v2618, bkr_i64 _v2732, bkr_i64 _v1229) {
    _v2792(_v2543, _v2618);
    _v2792(_v2543, _v2732);
    return _v2792(_v2543, _v1229);
}

bkr_bool _v2796(_v2758 _v2543, bkr_i64 _v387) {
    _v2792(_v2543, _v387);
    _v2792(_v2543, (_v387 >> 8));
    _v2792(_v2543, (_v387 >> 16));
    return _v2792(_v2543, (_v387 >> 24));
}

bkr_bool _v2797(_v2758 _v2543, bkr_i64 _v387) {
    _v2796(_v2543, _v387);
    return _v2796(_v2543, (_v387 >> 32));
}

bkr_bool _v2798(_v2758 _v2543, bkr_i64 _v1234, bkr_i64 _v387) {
    vec_set(_v2543._v1263, _v1234, (_v387 & 255));
    vec_set(_v2543._v1263, (_v1234 + 1), ((_v387 >> 8) & 255));
    vec_set(_v2543._v1263, (_v1234 + 2), ((_v387 >> 16) & 255));
    vec_set(_v2543._v1263, (_v1234 + 3), ((_v387 >> 24) & 255));
    return BKR_TRUE;
}

bkr_bool _v2799(_v2758 _v2543, bkr_i64 _v1234, bkr_i64 _v386) {
    return _v2798(_v2543, _v1234, (_v386 - (_v1234 + 4)));
}

bkr_bool _v2800(_v2758 _v2543, bkr_i64 _v387) {
    _v2794(_v2543, 72, 184);
    return _v2797(_v2543, _v387);
}

bkr_bool _v2801(_v2758 _v2543, bkr_i64 _v1308) {
    _v2795(_v2543, 72, 139, 133);
    return _v2796(_v2543, (0 - _v1308));
}

bkr_bool _v2802(_v2758 _v2543, bkr_i64 _v1308) {
    _v2795(_v2543, 72, 137, 133);
    return _v2796(_v2543, (0 - _v1308));
}

bkr_bool _v2803(_v2758 _v2543, bkr_i64 _v1308) {
    _v2795(_v2543, 72, 141, 133);
    return _v2796(_v2543, (0 - _v1308));
}

bkr_bool _v2804(_v2758 _v2543, bkr_i64 _v1308) {
    _v2795(_v2543, 72, 141, 149);
    return _v2796(_v2543, (0 - _v1308));
}

bkr_bool _v2805(_v2758 _v2543, bkr_i64 _v1308) {
    _v2795(_v2543, 72, 139, 149);
    return _v2796(_v2543, (0 - _v1308));
}

bkr_bool _v2806(_v2758 _v2543, bkr_i64 _v1246) {
    _v2795(_v2543, 72, 139, 128);
    return _v2796(_v2543, (_v1246 * 8));
}

bkr_bool _v2807(_v2758 _v2543, bkr_i64 _v387) {
    _v2794(_v2543, 72, 5);
    return _v2796(_v2543, _v387);
}

bkr_bool _v2808(_v2758 _v2543, bkr_i64 _v387) {
    _v2794(_v2543, 72, 185);
    _v2797(_v2543, _v387);
    return _v2795(_v2543, 72, 57, 200);
}

bkr_bool _v2809(_v2758 _v2543, bkr_i64 _v2810) {
    _v2795(_v2543, 72, 193, 248);
    return _v2792(_v2543, _v2810);
}

bkr_bool _v2811(_v2758 _v2543, bkr_i64 _v387) {
    _v2794(_v2543, 72, 37);
    return _v2796(_v2543, _v387);
}

bkr_bool _v2812(_v2758 _v2543, bkr_i64 _v2813) {
    bkr_i64 _v574 = 0;
    while ((_v574 < _v2813)) {
        _v2795(_v2543, 72, 139, 136);
        _v2796(_v2543, (_v574 * 8));
        _v2795(_v2543, 72, 137, 138);
        _v2796(_v2543, (_v574 * 8));
        _v574 = (_v574 + 1);
    }
    return BKR_TRUE;
}

bkr_i64 _v2814(_v2758 _v2543) {
    _v2794(_v2543, 15, 133);
    bkr_i64 _v1234 = _v2791(_v2543);
    _v2796(_v2543, 0);
    return _v1234;
}

bkr_bool _v2815(_v2758 _v2543) {
    return _v2792(_v2543, 80);
}

bkr_bool _v2816(_v2758 _v2543) {
    return _v2792(_v2543, 88);
}

bkr_bool _v2817(_v2758 _v2543) {
    return _v2792(_v2543, 89);
}

bkr_bool _v2818(_v2758 _v2543) {
    return _v2795(_v2543, 72, 133, 192);
}

bkr_bool _v2819(_v2758 _v2543, bkr_i64 _v2820) {
    _v2795(_v2543, 15, _v2820, 192);
    _v2794(_v2543, 72, 15);
    return _v2794(_v2543, 182, 192);
}

bkr_i64 _v2821(_v2758 _v2543) {
    _v2792(_v2543, 233);
    bkr_i64 _v1234 = _v2791(_v2543);
    _v2796(_v2543, 0);
    return _v1234;
}

bkr_i64 _v2822(_v2758 _v2543) {
    _v2818(_v2543);
    _v2794(_v2543, 15, 132);
    bkr_i64 _v1234 = _v2791(_v2543);
    _v2796(_v2543, 0);
    return _v1234;
}

bkr_i64 _v2823(_v2758 _v2543) {
    _v2818(_v2543);
    _v2794(_v2543, 15, 133);
    bkr_i64 _v1234 = _v2791(_v2543);
    _v2796(_v2543, 0);
    return _v1234;
}

bkr_bool _v2824(_v2758 _v2543, bkr_i64 _v386) {
    _v2792(_v2543, 233);
    bkr_i64 _v1234 = _v2791(_v2543);
    _v2796(_v2543, 0);
    return _v2799(_v2543, _v1234, _v386);
}

bkr_bool _v2825(_v2758 _v2543) {
    _v2795(_v2543, 72, 137, 236);
    _v2792(_v2543, 93);
    return _v2792(_v2543, 195);
}

bkr_i64 _v2826(_v2758 _v2543, bkr_i64 _v2813) {
    bkr_i64 _v1308 = (vec_get(_v2543._v2783, 0) + (8 * _v2813));
    vec_set(_v2543._v2783, 0, _v1308);
    if ((_v1308 > vec_get(_v2543._v2783, 1))) {
        vec_set(_v2543._v2783, 1, _v1308);
    }
    return _v1308;
}

bkr_i64 _v2827(_v2758 _v2543, bkr_str _v1382, bkr_i64 _v1308, bkr_str _v1732) {
    vec_push(_v2543._v1599, ((bkr_i64)(intptr_t)_v1382));
    vec_push(_v2543._v2764, _v1308);
    vec_push(_v2543._v1600, ((bkr_i64)(intptr_t)_v1732));
    vec_push(_v2543._v2773, 0);
    return _v1308;
}

bkr_i64 _v2828(_v2758 _v2543, bkr_str _v1382, bkr_i64 _v1308, bkr_str _v1732) {
    _v2827(_v2543, _v1382, _v1308, _v1732);
    vec_set(_v2543._v2773, (vec_len(_v2543._v2773) - 1), 1);
    return _v1308;
}

bkr_bool _v2829(_v2758 _v2543, bkr_str _v1382) {
    bkr_i64 _v1193 = _v2830(_v2543, _v1382);
    return ((_v1193 >= 0) && (vec_get(_v2543._v2773, _v1193) == 1));
}

bkr_bool _v2831(_v2758 _v2543, bkr_str _v1382, bkr_i64 _v1308) {
    if (_v2829(_v2543, _v1382)) {
        return _v2801(_v2543, _v1308);
    }
    return _v2803(_v2543, _v1308);
}

bkr_i64 _v2832(_v2758 _v2543, bkr_str _v1382) {
    return _v2827(_v2543, _v1382, _v2826(_v2543, 1), "");
}

bkr_i64 _v2830(_v2758 _v2543, bkr_str _v1382) {
    bkr_i64 _v1193 = (vec_len(_v2543._v1599) - 1);
    while ((_v1193 >= 0)) {
        if (bkr_str_eq(vec_get(_v2543._v1599, _v1193), _v1382)) {
            bkr_i64 _bkr_ret_81 = _v1193;
            return _bkr_ret_81;
        }
        _v1193 = (_v1193 - 1);
    }
    return (-1);
}

bkr_i64 _v2833(_v2758 _v2543, bkr_str _v1382) {
    bkr_i64 _v1193 = _v2830(_v2543, _v1382);
    if ((_v1193 < 0)) {
        return (-1);
    }
    return vec_get(_v2543._v2764, _v1193);
}

bkr_str _v2834(_v2758 _v2543, bkr_str _v1382) {
    bkr_i64 _v1193 = _v2830(_v2543, _v1382);
    if ((_v1193 < 0)) {
        return "";
    }
    return vec_get(_v2543._v1600, _v1193);
}

bkr_i64 _v2835(_v2758 _v2543) {
    return vec_len(_v2543._v1599);
}

bkr_bool _v2836(_v2758 _v2543, bkr_i64 _v1936) {
    while ((vec_len(_v2543._v1599) > _v1936)) {
        vec_pop(_v2543._v1599);
        vec_pop(_v2543._v2764);
        vec_pop(_v2543._v1600);
        vec_pop(_v2543._v2773);
    }
    return BKR_TRUE;
}

bkr_bool _v2837(_v2758 _v2543, bkr_str _v1732) {
    return ((bkr_len((bkr_str)(intptr_t)(_v1732)) > 0) && (!starts_with(_v1732, "$")));
}

bkr_bool _v2838(_v2758 _v2543, bkr_str _v1732) {
    return bkr_str_eq(_v1732, "$str");
}

bkr_bool _v2839(_v2758 _v2543, bkr_str _v1732) {
    return bkr_str_eq(_v1732, "$f64");
}

bkr_str _v2840(bkr_i64 _v319) {
    if ((_v319 == _v306)) {
        return "s";
    }
    return "i";
}

bkr_str _v2841(bkr_str _v1732, bkr_str _v1647, bkr_i64 _v362) {
    if (((!starts_with(_v1732, _v1647)) || (bkr_len((bkr_str)(intptr_t)(_v1732)) <= (bkr_len((bkr_str)(intptr_t)(_v1647)) + _v362)))) {
        return "";
    }
    if (bkr_str_eq(char_at(_v1732, (bkr_len((bkr_str)(intptr_t)(_v1647)) + _v362)), "s")) {
        return "$str";
    }
    return "";
}

bkr_bool _v2842(_v2758 _v2543, bkr_str _v1732) {
    return starts_with(_v1732, "[");
}

bkr_i64 _v2843(_v2758 _v2543, bkr_str _v1732) {
    return parse_int(substring(_v1732, 1, bkr_str_index_of((bkr_str)(intptr_t)(_v1732), (bkr_str)(intptr_t)("]"))));
}

bkr_str _v2844(_v2758 _v2543, bkr_str _v1732) {
    return substring(_v1732, (bkr_str_index_of((bkr_str)(intptr_t)(_v1732), (bkr_str)(intptr_t)("]")) + 1), bkr_len((bkr_str)(intptr_t)(_v1732)));
}

bkr_i64 _v2845(_v2758 _v2543, bkr_str _v1732) {
    if (((bkr_len((bkr_str)(intptr_t)(_v1732)) == 0) || starts_with(_v1732, "$"))) {
        return 1;
    }
    if (_v2842(_v2543, _v1732)) {
        return (_v2843(_v2543, _v1732) * _v2845(_v2543, _v2844(_v2543, _v1732)));
    }
    bkr_i64 _v2695 = hashmap_get(_v2543._v2765, ((bkr_i64)(intptr_t)_v1732));
    return _v2695;
}

bkr_str _v2846(_v2758 _v2543, _v346 _v521) {
    if (_v523(_v521)) {
        return "";
    }
    bkr_i64 _v319 = _v530(_v521);
    if ((_v319 == _v308)) {
        bkr_i64 _v954 = _v533(_v521);
        if (((_v954 == _v309) || (_v954 == _v308))) {
            _v2790(_v2543, "unsupported type: array of structs or arrays");
            return "";
        }
        return bkr_str_concat(bkr_str_concat("[", int_to_string(_v534(_v521))), "]");
    }
    if ((_v319 == _v309)) {
        bkr_str _v1382 = _v2788(_v2543, _v532(_v521));
        if (hashmap_contains(_v2543._v2533, ((bkr_i64)(intptr_t)_v1382))) {
            return _v1382;
        }
        if (hashmap_contains(_v2543._v2774, ((bkr_i64)(intptr_t)_v1382))) {
            bkr_i64 _v386 = hashmap_get(_v2543._v2774, ((bkr_i64)(intptr_t)_v1382));
            return _v2847(_v2543, _v386);
        }
    }
    if ((_v319 == _v304)) {
        return "$f64";
    }
    if ((_v319 == _v306)) {
        return "$str";
    }
    if ((_v319 == _v310)) {
        if ((_v535(_v521) == _v309)) {
            bkr_str _v2848 = _v2788(_v2543, _v536(_v521));
            if (hashmap_contains(_v2543._v2533, ((bkr_i64)(intptr_t)_v2848))) {
                return bkr_str_concat("$vecs:", _v2848);
            }
        }
        return bkr_str_concat("$vec:", _v2840(_v535(_v521)));
    }
    if ((_v319 == _v311)) {
        return bkr_str_concat(bkr_str_concat("$map:", _v2840(_v535(_v521))), _v2840(_v536(_v521)));
    }
    if ((_v319 == _v312)) {
        return bkr_str_concat("$opt:", _v2840(_v535(_v521)));
    }
    if ((_v319 == _v313)) {
        return bkr_str_concat(bkr_str_concat("$res:", _v2840(_v535(_v521))), _v2840(_v536(_v521)));
    }
    return "";
}

bkr_str _v2849(bkr_str _v1382) {
    if ((((((((((((bkr_str_eq(_v1382, "char_at") || bkr_str_eq(_v1382, "substring")) || bkr_str_eq(_v1382, "trim")) || bkr_str_eq(_v1382, "int_to_string")) || bkr_str_eq(_v1382, "from_char_code")) || bkr_str_eq(_v1382, "join_lines")) || bkr_str_eq(_v1382, "read_file")) || bkr_str_eq(_v1382, "arg_at")) || bkr_str_eq(_v1382, "str_replace")) || bkr_str_eq(_v1382, "str_to_upper")) || bkr_str_eq(_v1382, "str_to_lower")) || bkr_str_eq(_v1382, "str_repeat"))) {
        return "$str";
    }
    if (bkr_str_eq(_v1382, "str_split")) {
        return "$vec:s";
    }
    if (bkr_str_eq(_v1382, "env_get")) {
        return "$opt:s";
    }
    if ((bkr_str_eq(_v1382, "read_file_result") || bkr_str_eq(_v1382, "process_run"))) {
        return "$res:ss";
    }
    return "";
}

bkr_str _v2847(_v2758 _v2543, bkr_i64 _v342) {
    if ((!_v526(_v342))) {
        return "";
    }
    return _v2846(_v2543, _v517(_v342));
}

bkr_i64 _v2850(_v2758 _v2543, bkr_str _v1753, bkr_str _v1175) {
    bkr_i64 _v1193 = 0;
    while ((_v1193 < vec_len(_v2543._v2766))) {
        if ((bkr_str_eq(vec_get(_v2543._v2766, _v1193), _v1753) && bkr_str_eq(vec_get(_v2543._v2767, _v1193), _v1175))) {
            bkr_i64 _bkr_ret_82 = _v1193;
            return _bkr_ret_82;
        }
        _v1193 = (_v1193 + 1);
    }
    return (-1);
}

bkr_i64 _v2851(_v2758 _v2543, bkr_str _v1753, bkr_i64 _v2852) {
    bkr_i64 _v2853 = 0;
    bkr_i64 _v1193 = 0;
    while ((_v1193 < vec_len(_v2543._v2766))) {
        if (bkr_str_eq(vec_get(_v2543._v2766, _v1193), _v1753)) {
            if ((_v2853 == _v2852)) {
                bkr_i64 _bkr_ret_83 = _v1193;
                return _bkr_ret_83;
            }
            _v2853 = (_v2853 + 1);
        }
        _v1193 = (_v1193 + 1);
    }
    return (-1);
}

bkr_i64 _v2854(_v2758 _v2543, bkr_str _v1382, bkr_i64 _v1384) {
    if (hashmap_contains(_v2543._v2765, ((bkr_i64)(intptr_t)_v1382))) {
        bkr_i64 _v2855 = hashmap_get(_v2543._v2765, ((bkr_i64)(intptr_t)_v1382));
        return _v2855;
    }
    if ((_v1384 > 64)) {
        _v2790(_v2543, bkr_str_concat("recursive struct layout: ", _v1382));
        return 1;
    }
    bkr_i64 _v2813 = 0;
    bkr_i64 _v1193 = 0;
    while ((_v1193 < vec_len(_v2543._v2766))) {
        if (bkr_str_eq(vec_get(_v2543._v2766, _v1193), _v1382)) {
            vec_set(_v2543._v2769, _v1193, _v2813);
            bkr_str _v2856 = (bkr_str)(intptr_t)(vec_get(_v2543._v2768, _v1193));
            if ((bkr_len((bkr_str)(intptr_t)(_v2856)) == 0)) {
                _v2813 = (_v2813 + 1);
            } else {
                if (_v2842(_v2543, _v2856)) {
                    _v2813 = (_v2813 + _v2845(_v2543, _v2856));
                } else {
                    _v2813 = (_v2813 + _v2854(_v2543, _v2856, (_v1384 + 1)));
                }
            }
        }
        _v1193 = (_v1193 + 1);
    }
    if ((_v2813 == 0)) {
        _v2813 = 1;
    }
    hashmap_insert_str(_v2543._v2765, ((bkr_i64)(intptr_t)_v1382), _v2813);
    return _v2813;
}

bkr_str _v2857(_v2758 _v2543, _v426 _v542) {
    bkr_str _v2858 = _v2859(_v2543, _v695(_v542));
    return bkr_str_concat(bkr_str_concat(_v2858, "::"), _v2788(_v2543, _v697(_v542)));
}

bkr_str _v2860(_v2758 _v2543, bkr_str _v1382) {
    if (hashmap_contains(_v2543._v2535, ((bkr_i64)(intptr_t)_v1382))) {
        bkr_str _v1732 = (bkr_str)(intptr_t)(hashmap_get(_v2543._v2535, ((bkr_i64)(intptr_t)_v1382)));
        return _v1732;
    }
    return "";
}

bkr_str _v2859(_v2758 _v2543, _v426 _v542) {
    bkr_i64 _v319 = _v545(_v542);
    if ((_v319 == _v248)) {
        return "$str";
    }
    if ((_v319 == _v251)) {
        return "$f64";
    }
    if ((_v319 == _v243)) {
        bkr_str _v2861 = _v2859(_v2543, _v538(_v685(_v542)));
        if ((_v2839(_v2543, _v2861) && (_v682(_v542) == _v162))) {
            return "$f64";
        }
        return "";
    }
    if ((_v319 == _v241)) {
        return _v2846(_v2543, _v517(_v783(_v542)));
    }
    if ((_v319 == _v242)) {
        bkr_i64 _v349 = _v672(_v542);
        bkr_str _v2862 = _v2859(_v2543, _v538(_v675(_v542)));
        bkr_str _v2863 = _v2859(_v2543, _v538(_v678(_v542)));
        if (((_v349 == _v161) && (_v2838(_v2543, _v2862) || _v2838(_v2543, _v2863)))) {
            return "$str";
        }
        if ((((((_v349 == _v161) || (_v349 == _v162)) || (_v349 == _v163)) || (_v349 == _v164)) && (_v2839(_v2543, _v2862) || _v2839(_v2543, _v2863)))) {
            return "$f64";
        }
        return "";
    }
    if ((_v319 == _v227)) {
        _v429 _v583 = _v579(_v541(_v542));
        bkr_i64 _v399 = _v590(_v583);
        if ((_v399 > 0)) {
            _v427 _v2864 = _v1132(_v583, (_v399 - 1));
            if ((_v556(_v2864) == _v232)) {
                return _v2859(_v2543, _v538(_v861(_v2864)));
            }
        }
        return "";
    }
    if ((_v319 == _v245)) {
        return _v2834(_v2543, _v2788(_v2543, _v663(_v542)));
    }
    if ((_v319 == _v257)) {
        return _v2788(_v2543, _v725(_v542));
    }
    if ((_v319 == _v244)) {
        bkr_str _v1382 = _v2788(_v2543, _v689(_v542));
        if (hashmap_contains(_v2543._v2533, ((bkr_i64)(intptr_t)_v1382))) {
            return _v1382;
        }
        if (hashmap_contains(_v2543._v2761, ((bkr_i64)(intptr_t)_v1382))) {
            return _v2860(_v2543, _v1382);
        }
        _v434 _v1016 = _v692(_v542);
        if ((_v907(_v1016) > 0)) {
            bkr_str _v2865 = _v2859(_v2543, _v538(_v910(_v1016, 0)));
            if ((bkr_str_eq(_v1382, "vec_get") || bkr_str_eq(_v1382, "vec_pop"))) {
                if (starts_with(_v2865, "$vecs:")) {
                    return substring(_v2865, 6, bkr_len((bkr_str)(intptr_t)(_v2865)));
                }
                return _v2841(_v2865, "$vec:", 0);
            }
            if (bkr_str_eq(_v1382, "hashmap_get")) {
                return _v2841(_v2865, "$map:", 1);
            }
            if ((bkr_str_eq(_v1382, "hashmap_keys") && starts_with(_v2865, "$map:"))) {
                return bkr_str_concat("$vec:", substring(_v2865, 5, 6));
            }
            if ((bkr_str_eq(_v1382, "hashmap_values") && starts_with(_v2865, "$map:"))) {
                return bkr_str_concat("$vec:", substring(_v2865, 6, 7));
            }
        }
        return _v2849(_v1382);
    }
    if ((_v319 == _v261)) {
        return _v2860(_v2543, _v2857(_v2543, _v542));
    }
    if ((_v319 == _v256)) {
        bkr_str _v2866 = _v2859(_v2543, _v721(_v542));
        if ((bkr_len((bkr_str)(intptr_t)(_v2866)) == 0)) {
            return "";
        }
        bkr_i64 _v2617 = _v2850(_v2543, _v2866, _v2788(_v2543, _v723(_v542)));
        if ((_v2617 < 0)) {
            return "";
        }
        return vec_get(_v2543._v2768, _v2617);
    }
    if ((_v319 == _v250)) {
        return _v2859(_v2543, _v538(_v737(_v542)));
    }
    if ((_v319 == _v253)) {
        bkr_str _v2866 = _v2859(_v2543, _v538(_v712(_v542)));
        if (_v2842(_v2543, _v2866)) {
            return _v2844(_v2543, _v2866);
        }
        return "";
    }
    if ((_v319 == _v252)) {
        _v434 _v2596 = _v702(_v542);
        bkr_i64 _v399 = _v907(_v2596);
        bkr_str _v2867 = "";
        if ((_v399 > 0)) {
            _v2867 = _v2859(_v2543, _v538(_v910(_v2596, 0)));
        }
        return bkr_str_concat(bkr_str_concat(bkr_str_concat("[", int_to_string(_v399)), "]"), _v2867);
    }
    if ((_v319 == _v239)) {
        return bkr_str_concat(bkr_str_concat(bkr_str_concat("[", int_to_string(_v707(_v542))), "]"), _v2859(_v2543, _v705(_v542)));
    }
    if ((_v319 == _v258)) {
        _v434 _v976 = _v749(_v542);
        if ((_v907(_v976) > 0)) {
            bkr_i64 _v379 = _v910(_v976, 0);
            if ((_v510(_v507(_v379)) != _v227)) {
                return _v2859(_v2543, _v538(_v379));
            }
        }
    }
    return "";
}

bkr_bool _v2868(_v2758 _v2543, bkr_i64 _v342) {
    return _v2869(_v2543, _v538(_v342));
}

bkr_bool _v2869(_v2758 _v2543, _v426 _v542) {
    bkr_i64 _v319 = _v545(_v542);
    if ((_v319 == _v246)) {
        return _v2800(_v2543, _v666(_v542));
    }
    if ((_v319 == _v247)) {
        if ((_v666(_v542) == 1)) {
            return _v2800(_v2543, 1);
        }
        return _v2800(_v2543, 0);
    }
    if ((_v319 == _v245)) {
        bkr_str _v1382 = _v2788(_v2543, _v663(_v542));
        bkr_i64 _v1308 = _v2833(_v2543, _v1382);
        if ((_v1308 > 0)) {
            if (_v2837(_v2543, _v2834(_v2543, _v1382))) {
                return _v2831(_v2543, _v1382, _v1308);
            }
            return _v2801(_v2543, _v1308);
        }
        if (bkr_str_eq(_v1382, "None")) {
            return _v2800(_v2543, 0);
        }
        if (hashmap_contains(_v2543._v2777, ((bkr_i64)(intptr_t)_v1382))) {
            bkr_i64 _v2574 = hashmap_get(_v2543._v2777, ((bkr_i64)(intptr_t)_v1382));
            return _v2868(_v2543, _v2574);
        }
        return _v2790(_v2543, bkr_str_concat("unknown name: ", _v1382));
    }
    if ((_v319 == _v248)) {
        _v2795(_v2543, 72, 141, 5);
        vec_push(_v2543._v2775, _v2791(_v2543));
        vec_push(_v2543._v2776, ((bkr_i64)(intptr_t)((bkr_str)(_v666(_v542)))));
        return _v2796(_v2543, 0);
    }
    if ((_v319 == _v251)) {
        return _v2870(_v2543, ((bkr_str)(_v666(_v542))));
    }
    if ((_v319 == _v241)) {
        _v346 _v1119 = _v517(_v783(_v542));
        bkr_i64 _v1870 = _v530(_v1119);
        bkr_i64 _v1077 = _v782(_v542);
        bkr_bool _v2871 = _v2839(_v2543, _v2859(_v2543, _v538(_v1077)));
        _v2868(_v2543, _v1077);
        if (((_v1870 == _v304) && (!_v2871))) {
            return _v2872(_v2543);
        }
        if (((_v1870 != _v304) && _v2871)) {
            _v2873(_v2543);
            _v2795(_v2543, 242, 72, 15);
            return _v2794(_v2543, 44, 192);
        }
        return BKR_TRUE;
    }
    if ((_v319 == _v240)) {
        return _v2874(_v2543, _v778(_v542));
    }
    if ((_v319 == _v243)) {
        bkr_i64 _v349 = _v682(_v542);
        bkr_bool _v2875 = _v2839(_v2543, _v2859(_v2543, _v538(_v685(_v542))));
        _v2868(_v2543, _v685(_v542));
        if (((_v349 == _v162) && _v2875)) {
            _v2794(_v2543, 72, 185);
            _v2797(_v2543, ((0 - 9223372036854775807) - 1));
            return _v2795(_v2543, 72, 49, 200);
        }
        if ((_v349 == _v162)) {
            return _v2795(_v2543, 72, 247, 216);
        }
        if ((_v349 == _v174)) {
            _v2818(_v2543);
            return _v2819(_v2543, 148);
        }
        return _v2790(_v2543, "unsupported unary operator");
    }
    if ((_v319 == _v242)) {
        return _v2876(_v2543, _v542);
    }
    if ((_v319 == _v250)) {
        _v2868(_v2543, _v734(_v542));
        bkr_i64 _v2877 = _v2822(_v2543);
        _v2868(_v2543, _v737(_v542));
        bkr_i64 _v2878 = _v2821(_v2543);
        _v2799(_v2543, _v2877, _v2791(_v2543));
        _v2868(_v2543, _v740(_v542));
        return _v2799(_v2543, _v2878, _v2791(_v2543));
    }
    if ((_v319 == _v244)) {
        return _v2879(_v2543, _v542);
    }
    if ((_v319 == _v261)) {
        bkr_i64 _v1661 = vec_new();
        vec_push(_v1661, _v694(_v542));
        _v434 _v1016 = _v699(_v542);
        bkr_i64 _v1193 = 0;
        while ((_v1193 < _v907(_v1016))) {
            vec_push(_v1661, _v910(_v1016, _v1193));
            _v1193 = (_v1193 + 1);
        }
        return _v2880(_v2543, _v2857(_v2543, _v542), _v1661);
    }
    if ((_v319 == _v256)) {
        _v426 _v1038 = _v721(_v542);
        bkr_str _v1175 = _v2788(_v2543, _v723(_v542));
        if ((_v545(_v1038) == _v245)) {
            bkr_str _v2594 = _v2788(_v2543, _v663(_v1038));
            if (((_v2833(_v2543, _v2594) < 0) && hashmap_contains(_v2543._v2531, ((bkr_i64)(intptr_t)_v2594)))) {
                bkr_str _v1907 = bkr_str_concat(bkr_str_concat(_v2594, "."), _v1175);
                if ((!hashmap_contains(_v2543._v2770, ((bkr_i64)(intptr_t)_v1907)))) {
                    return _v2790(_v2543, bkr_str_concat("unknown enum variant: ", _v1907));
                }
                bkr_i64 _v1746 = hashmap_get(_v2543._v2770, ((bkr_i64)(intptr_t)_v1907));
                return _v2800(_v2543, _v1746);
            }
        }
        bkr_str _v2866 = _v2859(_v2543, _v1038);
        if (((!_v2837(_v2543, _v2866)) && (((bkr_str_eq(_v1175, "0") || bkr_str_eq(_v1175, "1")) || bkr_str_eq(_v1175, "2")) || bkr_str_eq(_v1175, "3")))) {
            _v2869(_v2543, _v1038);
            return _v2806(_v2543, parse_int(_v1175));
        }
        if ((!_v2837(_v2543, _v2866))) {
            return _v2790(_v2543, bkr_str_concat("field access on a non-struct value: .", _v1175));
        }
        bkr_i64 _v2617 = _v2850(_v2543, _v2866, _v1175);
        if ((_v2617 < 0)) {
            return _v2790(_v2543, bkr_str_concat(bkr_str_concat(bkr_str_concat("unknown field ", _v2866), "."), _v1175));
        }
        _v2869(_v2543, _v1038);
        if (_v2837(_v2543, vec_get(_v2543._v2768, _v2617))) {
            return _v2807(_v2543, (vec_get(_v2543._v2769, _v2617) * 8));
        }
        return _v2806(_v2543, vec_get(_v2543._v2769, _v2617));
    }
    if ((_v319 == _v257)) {
        return _v2881(_v2543, _v542);
    }
    if ((_v319 == _v252)) {
        _v434 _v2596 = _v702(_v542);
        bkr_i64 _v399 = _v907(_v2596);
        bkr_str _v1732 = _v2859(_v2543, _v542);
        bkr_str _v2867 = _v2844(_v2543, _v1732);
        bkr_i64 _v2882 = _v2845(_v2543, _v2867);
        bkr_i64 _v361 = _v2826(_v2543, _v2845(_v2543, _v1732));
        bkr_i64 _v1193 = 0;
        while ((_v1193 < _v399)) {
            bkr_i64 _v2527 = (_v361 - ((8 * _v2882) * _v1193));
            _v2868(_v2543, _v910(_v2596, _v1193));
            if (_v2837(_v2543, _v2867)) {
                _v2804(_v2543, _v2527);
                _v2812(_v2543, _v2882);
            } else {
                _v2802(_v2543, _v2527);
            }
            _v1193 = (_v1193 + 1);
        }
        return _v2803(_v2543, _v361);
    }
    if ((_v319 == _v239)) {
        bkr_i64 _v399 = _v707(_v542);
        _v426 _v1001 = _v705(_v542);
        if (_v2837(_v2543, _v2859(_v2543, _v1001))) {
            return _v2790(_v2543, "repeat arrays of structs are not supported");
        }
        if ((_v399 <= 0)) {
            return _v2790(_v2543, "repeat array needs a positive length");
        }
        bkr_i64 _v361 = _v2826(_v2543, _v399);
        _v2869(_v2543, _v1001);
        _v2804(_v2543, _v361);
        _v2794(_v2543, 72, 185);
        _v2797(_v2543, _v399);
        bkr_i64 _v2883 = _v2791(_v2543);
        _v2795(_v2543, 72, 137, 2);
        _v2795(_v2543, 72, 131, 194);
        _v2792(_v2543, 8);
        _v2795(_v2543, 72, 255, 201);
        _v2794(_v2543, 15, 133);
        bkr_i64 _v2884 = _v2791(_v2543);
        _v2796(_v2543, 0);
        _v2799(_v2543, _v2884, _v2883);
        return _v2803(_v2543, _v361);
    }
    if ((_v319 == _v253)) {
        bkr_str _v2867 = _v2859(_v2543, _v542);
        if ((!_v2885(_v2543, _v542))) {
            return BKR_FALSE;
        }
        if (_v2837(_v2543, _v2867)) {
            return BKR_TRUE;
        }
        return _v2795(_v2543, 72, 139, 0);
    }
    if ((_v319 == _v258)) {
        return _v2886(_v2543, _v542);
    }
    if ((_v319 == _v227)) {
        return _v2887(_v2543, _v579(_v541(_v542)));
    }
    return _v2790(_v2543, bkr_str_concat("unsupported expression: ", _v2789(_v319)));
}

bkr_bool _v2876(_v2758 _v2543, _v426 _v542) {
    bkr_i64 _v349 = _v672(_v542);
    bkr_i64 _v350 = _v675(_v542);
    bkr_i64 _v351 = _v678(_v542);
    if ((_v349 == _v172)) {
        _v2868(_v2543, _v350);
        bkr_i64 _v2888 = _v2822(_v2543);
        _v2868(_v2543, _v351);
        _v2818(_v2543);
        _v2819(_v2543, 149);
        bkr_i64 _v2878 = _v2821(_v2543);
        _v2799(_v2543, _v2888, _v2791(_v2543));
        _v2800(_v2543, 0);
        return _v2799(_v2543, _v2878, _v2791(_v2543));
    }
    if ((_v349 == _v173)) {
        _v2868(_v2543, _v350);
        bkr_i64 _v2889 = _v2823(_v2543);
        _v2868(_v2543, _v351);
        _v2818(_v2543);
        _v2819(_v2543, 149);
        bkr_i64 _v2878 = _v2821(_v2543);
        _v2799(_v2543, _v2889, _v2791(_v2543));
        _v2800(_v2543, 1);
        return _v2799(_v2543, _v2878, _v2791(_v2543));
    }
    bkr_bool _v2890 = _v2839(_v2543, _v2859(_v2543, _v538(_v350)));
    bkr_bool _v2891 = _v2839(_v2543, _v2859(_v2543, _v538(_v351)));
    if ((_v2890 || _v2891)) {
        return _v2892(_v2543, _v349, _v350, _v351, _v2890, _v2891);
    }
    if ((((_v349 == _v166) || (_v349 == _v167)) || (_v349 == _v161))) {
        bkr_str _v2862 = _v2859(_v2543, _v538(_v350));
        bkr_str _v2863 = _v2859(_v2543, _v538(_v351));
        if ((_v2838(_v2543, _v2862) || _v2838(_v2543, _v2863))) {
            bkr_i64 _v1661 = vec_new();
            vec_push(_v1661, _v350);
            vec_push(_v1661, _v351);
            if ((_v349 == _v161)) {
                return _v2880(_v2543, "rt_str_concat", _v1661);
            }
            _v2880(_v2543, "rt_str_eq", _v1661);
            if ((_v349 == _v167)) {
                _v2795(_v2543, 72, 131, 240);
                _v2792(_v2543, 1);
            }
            return BKR_TRUE;
        }
    }
    _v2868(_v2543, _v350);
    _v2815(_v2543);
    _v2868(_v2543, _v351);
    _v2795(_v2543, 72, 137, 193);
    _v2816(_v2543);
    if ((_v349 == _v161)) {
        return _v2795(_v2543, 72, 1, 200);
    }
    if ((_v349 == _v162)) {
        return _v2795(_v2543, 72, 41, 200);
    }
    if ((_v349 == _v163)) {
        _v2795(_v2543, 72, 15, 175);
        return _v2792(_v2543, 193);
    }
    if (((_v349 == _v164) || (_v349 == _v165))) {
        _v2794(_v2543, 72, 153);
        _v2795(_v2543, 72, 247, 249);
        if ((_v349 == _v165)) {
            return _v2795(_v2543, 72, 137, 208);
        }
        return BKR_TRUE;
    }
    if ((_v349 == _v175)) {
        return _v2795(_v2543, 72, 33, 200);
    }
    if ((_v349 == _v176)) {
        return _v2795(_v2543, 72, 9, 200);
    }
    if ((_v349 == _v177)) {
        return _v2795(_v2543, 72, 49, 200);
    }
    if ((_v349 == _v178)) {
        return _v2795(_v2543, 72, 211, 224);
    }
    if ((_v349 == _v179)) {
        return _v2795(_v2543, 72, 211, 248);
    }
    bkr_i64 _v2820 = 0;
    if ((_v349 == _v166)) {
        _v2820 = 148;
    }
    if ((_v349 == _v167)) {
        _v2820 = 149;
    }
    if ((_v349 == _v168)) {
        _v2820 = 156;
    }
    if ((_v349 == _v171)) {
        _v2820 = 157;
    }
    if ((_v349 == _v170)) {
        _v2820 = 158;
    }
    if ((_v349 == _v169)) {
        _v2820 = 159;
    }
    if ((_v2820 == 0)) {
        return _v2790(_v2543, "unsupported binary operator");
    }
    _v2795(_v2543, 72, 57, 200);
    return _v2819(_v2543, _v2820);
}

bkr_bool _v2873(_v2758 _v2543) {
    _v2795(_v2543, 102, 72, 15);
    return _v2794(_v2543, 110, 192);
}

bkr_bool _v2893(_v2758 _v2543) {
    _v2795(_v2543, 102, 72, 15);
    return _v2794(_v2543, 110, 200);
}

bkr_bool _v2894(_v2758 _v2543) {
    _v2795(_v2543, 102, 72, 15);
    return _v2794(_v2543, 126, 192);
}

bkr_bool _v2872(_v2758 _v2543) {
    _v2795(_v2543, 242, 72, 15);
    _v2794(_v2543, 42, 192);
    return _v2894(_v2543);
}

bkr_bool _v2870(_v2758 _v2543, bkr_str _v1324) {
    bkr_i64 _v2895 = 0;
    bkr_i64 _v2896 = 1;
    bkr_bool _v2897 = BKR_FALSE;
    bkr_i64 _v1193 = 0;
    while ((_v1193 < bkr_len((bkr_str)(intptr_t)(_v1324)))) {
        bkr_i64 _v1229 = char_code(char_at(_v1324, _v1193));
        if ((_v1229 == 46)) {
            _v2897 = BKR_TRUE;
        } else {
            if (((_v1229 >= 48) && (_v1229 <= 57))) {
                _v2895 = ((_v2895 * 10) + (_v1229 - 48));
                if (_v2897) {
                    _v2896 = (_v2896 * 10);
                }
            } else {
                bkr_bool _bkr_ret_84 = _v2790(_v2543, bkr_str_concat("unsupported float literal: ", _v1324));
                return _bkr_ret_84;
            }
        }
        _v1193 = (_v1193 + 1);
    }
    _v2800(_v2543, _v2895);
    _v2795(_v2543, 242, 72, 15);
    _v2794(_v2543, 42, 192);
    _v2800(_v2543, _v2896);
    _v2795(_v2543, 242, 72, 15);
    _v2794(_v2543, 42, 200);
    _v2795(_v2543, 242, 15, 94);
    _v2792(_v2543, 193);
    return _v2894(_v2543);
}

bkr_bool _v2892(_v2758 _v2543, bkr_i64 _v349, bkr_i64 _v350, bkr_i64 _v351, bkr_bool _v2890, bkr_bool _v2891) {
    _v2868(_v2543, _v350);
    if ((!_v2890)) {
        _v2872(_v2543);
    }
    _v2815(_v2543);
    _v2868(_v2543, _v351);
    if ((!_v2891)) {
        _v2872(_v2543);
    }
    _v2893(_v2543);
    _v2816(_v2543);
    _v2873(_v2543);
    bkr_i64 _v2898 = 0;
    if ((_v349 == _v161)) {
        _v2898 = 88;
    }
    if ((_v349 == _v162)) {
        _v2898 = 92;
    }
    if ((_v349 == _v163)) {
        _v2898 = 89;
    }
    if ((_v349 == _v164)) {
        _v2898 = 94;
    }
    if ((_v2898 != 0)) {
        _v2795(_v2543, 242, 15, _v2898);
        _v2792(_v2543, 193);
        return _v2894(_v2543);
    }
    bkr_i64 _v2820 = 0;
    if ((_v349 == _v166)) {
        _v2820 = 148;
    }
    if ((_v349 == _v167)) {
        _v2820 = 149;
    }
    if ((_v349 == _v168)) {
        _v2820 = 146;
    }
    if ((_v349 == _v170)) {
        _v2820 = 150;
    }
    if ((_v349 == _v169)) {
        _v2820 = 151;
    }
    if ((_v349 == _v171)) {
        _v2820 = 147;
    }
    if ((_v2820 == 0)) {
        return _v2790(_v2543, "unsupported f64 operator");
    }
    _v2795(_v2543, 102, 15, 46);
    _v2792(_v2543, 193);
    return _v2819(_v2543, _v2820);
}

bkr_bool _v2874(_v2758 _v2543, bkr_i64 _v1077) {
    _v2868(_v2543, _v1077);
    bkr_i64 _v2527 = _v2826(_v2543, 1);
    _v2802(_v2543, _v2527);
    _v2899(_v2543, "rt_try_is_err", _v2527);
    bkr_i64 _v2900 = _v2822(_v2543);
    _v2801(_v2543, _v2527);
    _v2901(_v2543);
    _v2799(_v2543, _v2900, _v2791(_v2543));
    return _v2899(_v2543, "rt_try_unwrap", _v2527);
}

bkr_bool _v2899(_v2758 _v2543, bkr_str _v1382, bkr_i64 _v2527) {
    if ((!hashmap_contains(_v2543._v2761, ((bkr_i64)(intptr_t)_v1382)))) {
        return _v2790(_v2543, bkr_str_concat("native runtime is missing ", _v1382));
    }
    _v2902(_v2543, 0, _v2527);
    _v2792(_v2543, 232);
    vec_push(_v2543._v2762, _v2791(_v2543));
    vec_push(_v2543._v2763, ((bkr_i64)(intptr_t)_v1382));
    return _v2796(_v2543, 0);
}

bkr_bool _v2901(_v2758 _v2543) {
    if ((vec_len(_v2543._v1608) > 0)) {
        bkr_i64 _v2903 = _v2826(_v2543, 1);
        _v2802(_v2543, _v2903);
        _v2904(_v2543, 0);
        _v2801(_v2543, _v2903);
    }
    bkr_str _v2905 = (bkr_str)(intptr_t)(vec_get(_v2543._v2771, 0));
    if (_v2837(_v2543, _v2905)) {
        _v2805(_v2543, vec_get(_v2543._v2783, 3));
        _v2812(_v2543, _v2845(_v2543, _v2905));
        _v2795(_v2543, 72, 137, 208);
    }
    return _v2825(_v2543);
}

bkr_bool _v2885(_v2758 _v2543, _v426 _v542) {
    _v426 _v1038 = _v538(_v712(_v542));
    bkr_str _v2866 = _v2859(_v2543, _v1038);
    if ((!_v2842(_v2543, _v2866))) {
        return _v2790(_v2543, "indexing is only supported on fixed arrays");
    }
    bkr_i64 _v399 = _v2843(_v2543, _v2866);
    bkr_i64 _v2906 = (8 * _v2845(_v2543, _v2844(_v2543, _v2866)));
    _v2869(_v2543, _v1038);
    _v2815(_v2543);
    _v2868(_v2543, _v715(_v542));
    _v2808(_v2543, _v399);
    _v2794(_v2543, 15, 130);
    bkr_i64 _v2907 = _v2791(_v2543);
    _v2796(_v2543, 0);
    _v2792(_v2543, 191);
    _v2796(_v2543, 101);
    _v2792(_v2543, 184);
    _v2796(_v2543, 60);
    _v2794(_v2543, 15, 5);
    _v2799(_v2543, _v2907, _v2791(_v2543));
    _v2795(_v2543, 72, 105, 200);
    _v2796(_v2543, _v2906);
    _v2816(_v2543);
    return _v2795(_v2543, 72, 1, 200);
}

bkr_bool _v2879(_v2758 _v2543, _v426 _v542) {
    bkr_str _v1382 = _v2788(_v2543, _v689(_v542));
    _v434 _v1016 = _v692(_v542);
    bkr_i64 _v2516 = _v907(_v1016);
    if (((bkr_str_eq(_v1382, "len") && (_v2516 == 1)) && (!hashmap_contains(_v2543._v2761, ((bkr_i64)(intptr_t)_v1382))))) {
        bkr_str _v2908 = _v2859(_v2543, _v538(_v910(_v1016, 0)));
        if (_v2842(_v2543, _v2908)) {
            return _v2800(_v2543, _v2843(_v2543, _v2908));
        }
    }
    if ((starts_with(_v1382, "__") && (!hashmap_contains(_v2543._v2761, ((bkr_i64)(intptr_t)_v1382))))) {
        return _v2909(_v2543, _v1382, _v1016);
    }
    if ((((bkr_str_eq(_v1382, "Ok") || bkr_str_eq(_v1382, "Err")) && (_v2516 == 1)) && (!hashmap_contains(_v2543._v2761, ((bkr_i64)(intptr_t)_v1382))))) {
        bkr_i64 _v2910 = vec_new();
        vec_push(_v2910, _v910(_v1016, 0));
        if (bkr_str_eq(_v1382, "Ok")) {
            return _v2880(_v2543, "rt_result_ok", _v2910);
        }
        return _v2880(_v2543, "rt_result_err", _v2910);
    }
    if ((bkr_str_eq(_v1382, "Some") && (_v2516 == 1))) {
        _v2868(_v2543, _v910(_v1016, 0));
        _v2795(_v2543, 72, 209, 224);
        _v2795(_v2543, 72, 131, 200);
        return _v2792(_v2543, 1);
    }
    if (hashmap_contains(_v2543._v2533, ((bkr_i64)(intptr_t)_v1382))) {
        bkr_i64 _v2813 = _v2845(_v2543, _v1382);
        bkr_i64 _v361 = _v2826(_v2543, _v2813);
        bkr_i64 _v1193 = 0;
        while ((_v1193 < _v2516)) {
            bkr_i64 _v2617 = _v2851(_v2543, _v1382, _v1193);
            if ((_v2617 < 0)) {
                bkr_bool _bkr_ret_85 = _v2790(_v2543, bkr_str_concat("too many fields for ", _v1382));
                return _bkr_ret_85;
            }
            _v2911(_v2543, _v361, _v2617, _v910(_v1016, _v1193));
            _v1193 = (_v1193 + 1);
        }
        return _v2803(_v2543, _v361);
    }
    bkr_i64 _v1661 = vec_new();
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v2516)) {
        vec_push(_v1661, _v910(_v1016, _v1193));
        _v1193 = (_v1193 + 1);
    }
    if ((((!hashmap_contains(_v2543._v2761, ((bkr_i64)(intptr_t)_v1382))) && (_v2516 >= 2)) && (bkr_str_eq(_v1382, "hashmap_insert") || bkr_str_eq(_v1382, "vec_contains")))) {
        bkr_str _v2912 = _v2859(_v2543, _v538(_v910(_v1016, 1)));
        if (_v2838(_v2543, _v2912)) {
            return _v2880(_v2543, bkr_str_concat(bkr_str_concat("rt_", _v1382), "_str"), _v1661);
        }
    }
    return _v2880(_v2543, _v1382, _v1661);
}

bkr_bool _v2880(_v2758 _v2543, bkr_str _v2913, bkr_i64 _v1661) {
    bkr_str _v1382 = _v2913;
    if ((!hashmap_contains(_v2543._v2761, ((bkr_i64)(intptr_t)_v1382)))) {
        if (bkr_str_eq(_v1382, "strlen")) {
            _v1382 = "rt_strlen";
        } else {
            _v1382 = bkr_str_concat("rt_", _v2913);
        }
    }
    if ((!hashmap_contains(_v2543._v2761, ((bkr_i64)(intptr_t)_v1382)))) {
        return _v2790(_v2543, bkr_str_concat("unsupported call to builtin or unknown function: ", _v2913));
    }
    bkr_i64 _v2914 = hashmap_get(_v2543._v2761, ((bkr_i64)(intptr_t)_v1382));
    if ((_v2914 != vec_len(_v1661))) {
        return _v2790(_v2543, bkr_str_concat("wrong number of arguments to ", _v2913));
    }
    bkr_i64 _v2516 = vec_len(_v1661);
    bkr_str _v2905 = _v2860(_v2543, _v1382);
    bkr_i64 _v2915 = 0;
    if (_v2837(_v2543, _v2905)) {
        _v2915 = 1;
    }
    bkr_i64 _v2916 = vec_new();
    if ((_v2915 == 1)) {
        bkr_i64 _v2917 = _v2826(_v2543, 1);
        _v2803(_v2543, _v2826(_v2543, _v2845(_v2543, _v2905)));
        _v2802(_v2543, _v2917);
        vec_push(_v2916, _v2917);
    }
    bkr_bool _v2918 = starts_with(_v1382, "rt_");
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v2516)) {
        _v2868(_v2543, vec_get(_v1661, _v1193));
        bkr_str _v2908 = _v2859(_v2543, _v538(vec_get(_v1661, _v1193)));
        if ((_v2918 && _v2837(_v2543, _v2908))) {
            _v2919(_v2543, _v2845(_v2543, _v2908));
        }
        bkr_i64 _v2527 = _v2826(_v2543, 1);
        _v2802(_v2543, _v2527);
        vec_push(_v2916, _v2527);
        _v1193 = (_v1193 + 1);
    }
    bkr_i64 _v2644 = vec_len(_v2916);
    bkr_i64 _v2920 = 0;
    bkr_i64 _v574 = (_v2644 - 1);
    while ((_v574 >= 6)) {
        _v2794(_v2543, 255, 181);
        _v2796(_v2543, (0 - vec_get(_v2916, _v574)));
        _v2920 = (_v2920 + 1);
        _v574 = (_v574 - 1);
    }
    bkr_i64 _v2384 = 0;
    while (((_v2384 < _v2644) && (_v2384 < 6))) {
        _v2902(_v2543, _v2384, vec_get(_v2916, _v2384));
        _v2384 = (_v2384 + 1);
    }
    _v2792(_v2543, 232);
    vec_push(_v2543._v2762, _v2791(_v2543));
    vec_push(_v2543._v2763, ((bkr_i64)(intptr_t)_v1382));
    _v2796(_v2543, 0);
    if ((_v2920 > 0)) {
        _v2795(_v2543, 72, 129, 196);
        _v2796(_v2543, (8 * _v2920));
    }
    return BKR_TRUE;
}

bkr_bool _v2919(_v2758 _v2543, bkr_i64 _v2813) {
    bkr_i64 _v1233 = _v2826(_v2543, 1);
    _v2802(_v2543, _v1233);
    _v2800(_v2543, (_v2813 * 8));
    _v2795(_v2543, 72, 137, 199);
    _v2792(_v2543, 232);
    vec_push(_v2543._v2762, _v2791(_v2543));
    vec_push(_v2543._v2763, ((bkr_i64)(intptr_t)"rt_alloc"));
    _v2796(_v2543, 0);
    _v2795(_v2543, 72, 137, 194);
    _v2801(_v2543, _v1233);
    _v2812(_v2543, _v2813);
    return _v2795(_v2543, 72, 137, 208);
}

bkr_bool _v2902(_v2758 _v2543, bkr_i64 _v2921, bkr_i64 _v1308) {
    if ((_v2921 == 0)) {
        _v2795(_v2543, 72, 139, 189);
    }
    if ((_v2921 == 1)) {
        _v2795(_v2543, 72, 139, 181);
    }
    if ((_v2921 == 2)) {
        _v2795(_v2543, 72, 139, 149);
    }
    if ((_v2921 == 3)) {
        _v2795(_v2543, 72, 139, 141);
    }
    if ((_v2921 == 4)) {
        _v2795(_v2543, 76, 139, 133);
    }
    if ((_v2921 == 5)) {
        _v2795(_v2543, 76, 139, 141);
    }
    return _v2796(_v2543, (0 - _v1308));
}

bkr_bool _v2909(_v2758 _v2543, bkr_str _v1382, _v434 _v1016) {
    bkr_i64 _v2516 = _v907(_v1016);
    if ((bkr_str_eq(_v1382, "__globals") && (_v2516 == 0))) {
        return _v2800(_v2543, _v2785);
    }
    if (((bkr_str_eq(_v1382, "__syscall") && (_v2516 >= 1)) && (_v2516 <= 7))) {
        bkr_i64 _v1193 = 0;
        while ((_v1193 < _v2516)) {
            _v2868(_v2543, _v910(_v1016, _v1193));
            _v2815(_v2543);
            _v1193 = (_v1193 + 1);
        }
        bkr_i64 _v2384 = (_v2516 - 1);
        while ((_v2384 >= 0)) {
            if ((_v2384 == 0)) {
                _v2792(_v2543, 88);
            }
            if ((_v2384 == 1)) {
                _v2792(_v2543, 95);
            }
            if ((_v2384 == 2)) {
                _v2792(_v2543, 94);
            }
            if ((_v2384 == 3)) {
                _v2792(_v2543, 90);
            }
            if ((_v2384 == 4)) {
                _v2794(_v2543, 65, 90);
            }
            if ((_v2384 == 5)) {
                _v2794(_v2543, 65, 88);
            }
            if ((_v2384 == 6)) {
                _v2794(_v2543, 65, 89);
            }
            _v2384 = (_v2384 - 1);
        }
        return _v2794(_v2543, 15, 5);
    }
    if ((bkr_str_eq(_v1382, "__memcpy") && (_v2516 == 3))) {
        bkr_i64 _v1193 = 0;
        while ((_v1193 < 3)) {
            _v2868(_v2543, _v910(_v1016, _v1193));
            _v2815(_v2543);
            _v1193 = (_v1193 + 1);
        }
        _v2792(_v2543, 89);
        _v2792(_v2543, 94);
        _v2792(_v2543, 95);
        _v2794(_v2543, 243, 164);
        return _v2800(_v2543, 0);
    }
    if (((bkr_str_eq(_v1382, "__load8") || bkr_str_eq(_v1382, "__load64")) && (_v2516 == 1))) {
        _v2868(_v2543, _v910(_v1016, 0));
        if (bkr_str_eq(_v1382, "__load8")) {
            _v2794(_v2543, 72, 15);
            return _v2794(_v2543, 182, 0);
        }
        return _v2795(_v2543, 72, 139, 0);
    }
    if (((bkr_str_eq(_v1382, "__store8") || bkr_str_eq(_v1382, "__store64")) && (_v2516 == 2))) {
        _v2868(_v2543, _v910(_v1016, 0));
        _v2815(_v2543);
        _v2868(_v2543, _v910(_v1016, 1));
        _v2817(_v2543);
        if (bkr_str_eq(_v1382, "__store8")) {
            return _v2794(_v2543, 136, 1);
        }
        return _v2795(_v2543, 72, 137, 1);
    }
    return _v2790(_v2543, bkr_str_concat("unknown intrinsic: ", _v1382));
}

bkr_bool _v2922(_v2758 _v2543, bkr_i64 _v2921) {
    if ((_v2921 == 0)) {
        return _v2792(_v2543, 95);
    }
    if ((_v2921 == 1)) {
        return _v2792(_v2543, 94);
    }
    if ((_v2921 == 2)) {
        return _v2792(_v2543, 90);
    }
    if ((_v2921 == 3)) {
        return _v2792(_v2543, 89);
    }
    if ((_v2921 == 4)) {
        return _v2794(_v2543, 65, 88);
    }
    return _v2794(_v2543, 65, 89);
}

bkr_bool _v2911(_v2758 _v2543, bkr_i64 _v361, bkr_i64 _v2617, bkr_i64 _v2574) {
    bkr_i64 _v2923 = (_v361 - (8 * vec_get(_v2543._v2769, _v2617)));
    bkr_str _v2856 = (bkr_str)(intptr_t)(vec_get(_v2543._v2768, _v2617));
    _v2868(_v2543, _v2574);
    if (_v2837(_v2543, _v2856)) {
        _v2804(_v2543, _v2923);
        return _v2812(_v2543, _v2845(_v2543, _v2856));
    }
    return _v2802(_v2543, _v2923);
}

bkr_bool _v2881(_v2758 _v2543, _v426 _v542) {
    bkr_str _v1382 = _v2788(_v2543, _v725(_v542));
    if ((!hashmap_contains(_v2543._v2533, ((bkr_i64)(intptr_t)_v1382)))) {
        return _v2790(_v2543, bkr_str_concat("unknown struct: ", _v1382));
    }
    bkr_i64 _v2813 = _v2845(_v2543, _v1382);
    bkr_i64 _v361 = _v2826(_v2543, _v2813);
    bkr_i64 _v403 = _v1006(_v542);
    if (_v526(_v403)) {
        _v2868(_v2543, _v403);
        _v2804(_v2543, _v361);
        _v2812(_v2543, _v2813);
    }
    _v435 _v1209 = _v728(_v542);
    _v434 _v615 = _v731(_v542);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v916(_v1209))) {
        bkr_str _v1175 = _v2788(_v2543, _v918(_v1209, _v1193));
        bkr_i64 _v2617 = _v2850(_v2543, _v1382, _v1175);
        if ((_v2617 < 0)) {
            bkr_bool _bkr_ret_86 = _v2790(_v2543, bkr_str_concat(bkr_str_concat(bkr_str_concat("unknown field ", _v1382), "."), _v1175));
            return _bkr_ret_86;
        }
        _v2911(_v2543, _v361, _v2617, _v910(_v615, _v1193));
        _v1193 = (_v1193 + 1);
    }
    return _v2803(_v2543, _v361);
}

bkr_bool _v2887(_v2758 _v2543, _v429 _v583) {
    bkr_i64 _v1936 = _v2835(_v2543);
    bkr_i64 _v399 = _v590(_v583);
    bkr_bool _v2924 = BKR_FALSE;
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v399)) {
        _v427 _v554 = _v1132(_v583, _v1193);
        if (((_v1193 == (_v399 - 1)) && (_v556(_v554) == _v232))) {
            _v2868(_v2543, _v861(_v554));
            _v2924 = BKR_TRUE;
        } else {
            _v2925(_v2543, _v554);
        }
        _v1193 = (_v1193 + 1);
    }
    if ((!_v2924)) {
        _v2800(_v2543, 0);
    }
    return _v2836(_v2543, _v1936);
}

bkr_bool _v2926(_v2758 _v2543, bkr_i64 _v342) {
    if ((_v510(_v507(_v342)) == _v227)) {
        return _v2887(_v2543, _v579(_v342));
    }
    return _v2868(_v2543, _v342);
}

bkr_i64 _v2927(_v2758 _v2543, _v433 _v473) {
    bkr_str _v1907 = bkr_str_concat(bkr_str_concat(_v2788(_v2543, _v598(_v473)), "."), _v2788(_v2543, _v599(_v473)));
    if ((!hashmap_contains(_v2543._v2770, ((bkr_i64)(intptr_t)_v1907)))) {
        _v2790(_v2543, bkr_str_concat("unknown enum variant in pattern: ", _v1907));
        return (-1);
    }
    bkr_i64 _v1746 = hashmap_get(_v2543._v2770, ((bkr_i64)(intptr_t)_v1907));
    return _v1746;
}

bkr_i64 _v2928(_v2758 _v2543, bkr_i64 _v2527, bkr_i64 _v2810, bkr_i64 _v2929) {
    _v2801(_v2543, _v2527);
    if ((_v2810 > 0)) {
        _v2809(_v2543, _v2810);
    }
    if ((_v2929 > 0)) {
        _v2811(_v2543, _v2929);
    }
    bkr_i64 _v2930 = _v2826(_v2543, 1);
    _v2802(_v2543, _v2930);
    return _v2930;
}

bkr_bool _v2931(_v2758 _v2543, _v433 _v473, bkr_i64 _v2527, bkr_i64 _v2932) {
    bkr_i64 _v319 = _v597(_v473);
    bkr_i64 _v387 = _v598(_v473);
    if (((_v319 == _v285) || (_v319 == _v286))) {
        return BKR_TRUE;
    }
    if (((_v319 == _v283) || (_v319 == _v284))) {
        _v2801(_v2543, _v2527);
        bkr_i64 _v1298 = _v387;
        if (((_v319 == _v284) && (_v387 != 0))) {
            _v1298 = 1;
        }
        _v2808(_v2543, _v1298);
        vec_push(_v2932, _v2814(_v2543));
        return BKR_TRUE;
    }
    if ((_v319 == _v288)) {
        _v2801(_v2543, _v2527);
        vec_push(_v2932, _v2823(_v2543));
        return BKR_TRUE;
    }
    if ((_v319 == _v287)) {
        _v2801(_v2543, _v2527);
        _v2811(_v2543, 1);
        vec_push(_v2932, _v2822(_v2543));
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            bkr_i64 _v1077 = _v2928(_v2543, _v2527, 1, 0);
            return _v2931(_v2543, _v592(_v345), _v1077, _v2932);
        }
        return BKR_TRUE;
    }
    if ((_v319 == _v293)) {
        return BKR_TRUE;
    }
    if ((_v319 == _v292)) {
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            bkr_i64 _v1409 = ((bkr_i64)(_v345));
            bkr_i64 _v1193 = 0;
            while ((_v1193 < vec_len(_v1409))) {
                bkr_i64 _v398 = _v2933(_v2543, _v2527, _v1193);
                _v2931(_v2543, _v592(vec_get(_v1409, _v1193)), _v398, _v2932);
                _v1193 = (_v1193 + 1);
            }
        }
        return BKR_TRUE;
    }
    if (((_v319 == _v290) || (_v319 == _v291))) {
        _v2801(_v2543, _v2527);
        _v2795(_v2543, 72, 139, 0);
        if ((_v319 == _v290)) {
            _v2808(_v2543, 0);
        } else {
            _v2808(_v2543, 1);
        }
        vec_push(_v2932, _v2814(_v2543));
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            bkr_i64 _v1077 = _v2934(_v2543, _v2527);
            return _v2931(_v2543, _v592(_v345), _v1077, _v2932);
        }
        return BKR_TRUE;
    }
    if ((_v319 == _v289)) {
        bkr_i64 _v1746 = _v2927(_v2543, _v473);
        _v2801(_v2543, _v2527);
        if ((_v600(_v473) >= 0)) {
            _v2811(_v2543, 255);
        }
        _v2808(_v2543, _v1746);
        vec_push(_v2932, _v2814(_v2543));
        return BKR_TRUE;
    }
    return _v2790(_v2543, bkr_str_concat("unsupported match pattern kind ", int_to_string(_v319)));
}

bkr_i64 _v2933(_v2758 _v2543, bkr_i64 _v2527, bkr_i64 _v362) {
    _v2801(_v2543, _v2527);
    _v2806(_v2543, _v362);
    bkr_i64 _v2930 = _v2826(_v2543, 1);
    _v2802(_v2543, _v2930);
    return _v2930;
}

bkr_i64 _v2934(_v2758 _v2543, bkr_i64 _v2527) {
    _v2801(_v2543, _v2527);
    _v2806(_v2543, 1);
    bkr_i64 _v2930 = _v2826(_v2543, 1);
    _v2802(_v2543, _v2930);
    return _v2930;
}

bkr_bool _v2935(_v2758 _v2543, bkr_i64 _v355, bkr_i64 _v2527, bkr_i64 _v2810, bkr_i64 _v2929, bkr_str _v1732) {
    bkr_i64 _v2930 = _v2928(_v2543, _v2527, _v2810, _v2929);
    _v2827(_v2543, _v2788(_v2543, _v355), _v2930, _v1732);
    return BKR_TRUE;
}

bkr_bool _v2936(_v2758 _v2543, _v433 _v473, bkr_i64 _v2527, bkr_str _v1732) {
    bkr_i64 _v319 = _v597(_v473);
    bkr_i64 _v387 = _v598(_v473);
    if ((_v319 == _v285)) {
        return _v2935(_v2543, _v387, _v2527, 0, 0, _v1732);
    }
    if ((_v319 == _v287)) {
        bkr_str _v2937 = _v2841(_v1732, "$opt:", 0);
        if ((_v387 >= 0)) {
            _v2935(_v2543, _v387, _v2527, 1, 0, _v2937);
        }
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            bkr_i64 _v1077 = _v2928(_v2543, _v2527, 1, 0);
            return _v2936(_v2543, _v592(_v345), _v1077, _v2937);
        }
        return BKR_TRUE;
    }
    if (((_v319 == _v290) || (_v319 == _v291))) {
        bkr_i64 _v2938 = 0;
        if ((_v319 == _v291)) {
            _v2938 = 1;
        }
        bkr_str _v2937 = _v2841(_v1732, "$res:", _v2938);
        bkr_i64 _v1077 = _v2934(_v2543, _v2527);
        if ((_v387 >= 0)) {
            _v2827(_v2543, _v2788(_v2543, _v387), _v1077, _v2937);
        }
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            return _v2936(_v2543, _v592(_v345), _v1077, _v2937);
        }
        return BKR_TRUE;
    }
    if ((_v319 == _v292)) {
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            bkr_i64 _v1409 = ((bkr_i64)(_v345));
            bkr_i64 _v1193 = 0;
            while ((_v1193 < vec_len(_v1409))) {
                _v2936(_v2543, _v592(vec_get(_v1409, _v1193)), _v2933(_v2543, _v2527, _v1193), "");
                _v1193 = (_v1193 + 1);
            }
            return BKR_TRUE;
        }
        bkr_i64 _v2939 = vec_new();
        vec_push(_v2939, _v600(_v473));
        vec_push(_v2939, _v601(_v473));
        vec_push(_v2939, _v387);
        bkr_i64 _v1193 = 0;
        while ((_v1193 < 3)) {
            if ((vec_get(_v2939, _v1193) >= 0)) {
                _v2827(_v2543, _v2788(_v2543, vec_get(_v2939, _v1193)), _v2933(_v2543, _v2527, _v1193), "");
            }
            _v1193 = (_v1193 + 1);
        }
        return BKR_TRUE;
    }
    if (((_v319 == _v293) && _v2837(_v2543, _v1732))) {
        bkr_i64 _v2939 = vec_new();
        vec_push(_v2939, _v600(_v473));
        vec_push(_v2939, _v601(_v473));
        vec_push(_v2939, _v599(_v473));
        bkr_i64 _v1193 = 0;
        while ((_v1193 < 3)) {
            bkr_i64 _v2617 = _v2851(_v2543, _v1732, _v1193);
            if (((vec_get(_v2939, _v1193) >= 0) && (_v2617 >= 0))) {
                bkr_str _v2856 = (bkr_str)(intptr_t)(vec_get(_v2543._v2768, _v2617));
                _v2801(_v2543, _v2527);
                if (_v2837(_v2543, _v2856)) {
                    _v2807(_v2543, (vec_get(_v2543._v2769, _v2617) * 8));
                } else {
                    _v2806(_v2543, vec_get(_v2543._v2769, _v2617));
                }
                bkr_i64 _v2930 = _v2826(_v2543, 1);
                _v2802(_v2543, _v2930);
                _v2827(_v2543, _v2788(_v2543, vec_get(_v2939, _v1193)), _v2930, _v2856);
            }
            _v1193 = (_v1193 + 1);
        }
        return BKR_TRUE;
    }
    if ((_v319 == _v289)) {
        bkr_i64 _v431 = _v600(_v473);
        bkr_i64 _v432 = _v601(_v473);
        if (((_v431 >= 0) && (_v432 >= 0))) {
            _v2935(_v2543, _v431, _v2527, 20, 0, "");
            return _v2935(_v2543, _v432, _v2527, 8, 4095, "");
        }
        if ((_v431 >= 0)) {
            return _v2935(_v2543, _v431, _v2527, 8, 0, "");
        }
    }
    return BKR_TRUE;
}

bkr_bool _v2886(_v2758 _v2543, _v426 _v542) {
    _v426 _v975 = _v538(_v743(_v542));
    bkr_str _v2940 = _v2859(_v2543, _v975);
    _v2869(_v2543, _v975);
    bkr_i64 _v2527 = _v2826(_v2543, 1);
    _v2802(_v2543, _v2527);
    _v436 _v621 = _v746(_v542);
    _v434 _v976 = _v749(_v542);
    _v435 _v977 = _v751(_v542);
    bkr_i64 _v2941 = vec_new();
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v920(_v621))) {
        bkr_i64 _v1936 = _v2835(_v2543);
        _v433 _v473 = _v925(_v621, _v1193);
        bkr_i64 _v2932 = vec_new();
        _v2931(_v2543, _v473, _v2527, _v2932);
        _v2936(_v2543, _v473, _v2527, _v2940);
        if ((_v1193 < _v916(_v977))) {
            bkr_i64 _v2606 = _v918(_v977, _v1193);
            if ((_v2606 != 0)) {
                _v2868(_v2543, _v2606);
                vec_push(_v2932, _v2822(_v2543));
            }
        }
        _v2926(_v2543, _v910(_v976, _v1193));
        vec_push(_v2941, _v2821(_v2543));
        bkr_i64 _v1238 = _v2791(_v2543);
        bkr_i64 _v1698 = 0;
        while ((_v1698 < vec_len(_v2932))) {
            _v2799(_v2543, vec_get(_v2932, _v1698), _v1238);
            _v1698 = (_v1698 + 1);
        }
        _v2836(_v2543, _v1936);
        _v1193 = (_v1193 + 1);
    }
    _v2800(_v2543, 0);
    bkr_i64 _v340 = _v2791(_v2543);
    bkr_i64 _v574 = 0;
    while ((_v574 < vec_len(_v2941))) {
        _v2799(_v2543, vec_get(_v2941, _v574), _v340);
        _v574 = (_v574 + 1);
    }
    return BKR_TRUE;
}

bkr_bool _v2942(_v2758 _v2543, _v429 _v583) {
    bkr_i64 _v1936 = _v2835(_v2543);
    bkr_i64 _v1932 = vec_len(_v2543._v1608);
    bkr_i64 _v1193 = 0;
    bkr_i64 _v399 = _v590(_v583);
    while ((_v1193 < _v399)) {
        _v2925(_v2543, _v1132(_v583, _v1193));
        _v1193 = (_v1193 + 1);
    }
    _v2904(_v2543, _v1932);
    while ((vec_len(_v2543._v1608) > _v1932)) {
        vec_pop(_v2543._v1608);
    }
    return _v2836(_v2543, _v1936);
}

bkr_bool _v2904(_v2758 _v2543, bkr_i64 _v1936) {
    bkr_i64 _v1938 = (vec_len(_v2543._v1608) - 1);
    while ((_v1938 >= _v1936)) {
        bkr_i64 _v342 = vec_get(_v2543._v1608, _v1938);
        bkr_i64 _v2903 = vec_new();
        while ((vec_len(_v2543._v1608) > _v1938)) {
            vec_push(_v2903, vec_pop(_v2543._v1608));
        }
        _v2925(_v2543, _v550(_v342));
        bkr_i64 _v2384 = (vec_len(_v2903) - 1);
        while ((_v2384 >= 0)) {
            vec_push(_v2543._v1608, vec_get(_v2903, _v2384));
            _v2384 = (_v2384 - 1);
        }
        _v1938 = (_v1938 - 1);
    }
    return BKR_TRUE;
}

bkr_bool _v2943(_v2758 _v2543, bkr_i64 _v342, bkr_str _v1382) {
    _v426 _v542 = _v538(_v342);
    if ((_v545(_v542) != _v244)) {
        return BKR_FALSE;
    }
    return (bkr_str_eq(_v2788(_v2543, _v689(_v542)), _v1382) && (!hashmap_contains(_v2543._v2761, ((bkr_i64)(intptr_t)_v1382))));
}

bkr_i64 _v2944(_v2758 _v2543) {
    bkr_i64 _v1674 = vec_get(_v2543._v2783, 2);
    vec_set(_v2543._v2783, 2, (_v1674 + 1));
    vec_push(_v2543._v2782, _v1674);
    vec_push(_v2543._v2772, vec_len(_v2543._v1608));
    return _v1674;
}

bkr_bool _v2945(_v2758 _v2543, bkr_i64 _v2946, bkr_i64 _v2947, bkr_i64 _v1674, bkr_i64 _v386) {
    bkr_i64 _v1193 = 0;
    while ((_v1193 < vec_len(_v2946))) {
        if ((vec_get(_v2947, _v1193) == _v1674)) {
            _v2799(_v2543, vec_get(_v2946, _v1193), _v386);
            vec_set(_v2947, _v1193, (-1));
        }
        _v1193 = (_v1193 + 1);
    }
    return BKR_TRUE;
}

bkr_bool _v2948(_v2758 _v2543, bkr_i64 _v1674, bkr_i64 _v2949, bkr_i64 _v2950) {
    _v2945(_v2543, _v2543._v2780, _v2543._v2781, _v1674, _v2949);
    _v2945(_v2543, _v2543._v2778, _v2543._v2779, _v1674, _v2950);
    vec_pop(_v2543._v2782);
    vec_pop(_v2543._v2772);
    return BKR_TRUE;
}

bkr_i64 _v2951(_v2758 _v2543) {
    if ((vec_len(_v2543._v2782) == 0)) {
        return (-1);
    }
    return vec_get(_v2543._v2782, (vec_len(_v2543._v2782) - 1));
}

bkr_bool _v2925(_v2758 _v2543, _v427 _v554) {
    bkr_i64 _v319 = _v556(_v554);
    if ((_v319 == _v228)) {
        bkr_str _v1382 = _v2788(_v2543, _v758(_v554));
        bkr_i64 _v366 = _v764(_v554);
        bkr_str _v1732 = _v2847(_v2543, _v761(_v554));
        if (((bkr_len((bkr_str)(intptr_t)(_v1732)) == 0) && _v526(_v366))) {
            _v1732 = _v2859(_v2543, _v538(_v366));
        }
        if (((_v526(_v366) && starts_with(_v1732, "$map:s")) && _v2943(_v2543, _v366, "hashmap_new"))) {
            _v2880(_v2543, "rt_hashmap_new_str", vec_new());
        } else {
            if (_v526(_v366)) {
                _v2868(_v2543, _v366);
            } else {
                _v2800(_v2543, 0);
            }
        }
        if (_v2837(_v2543, _v1732)) {
            bkr_i64 _v2813 = _v2845(_v2543, _v1732);
            bkr_i64 _v578 = _v2826(_v2543, _v2813);
            if (_v526(_v366)) {
                _v2804(_v2543, _v578);
                _v2812(_v2543, _v2813);
            }
            _v2827(_v2543, _v1382, _v578, _v1732);
            return BKR_TRUE;
        }
        bkr_i64 _v1308 = _v2827(_v2543, _v1382, _v2826(_v2543, 1), _v1732);
        return _v2802(_v2543, _v1308);
    }
    if ((_v319 == _v233)) {
        _v426 _v1119 = _v538(_v855(_v554));
        bkr_i64 _v2574 = _v858(_v554);
        bkr_i64 _v1870 = _v545(_v1119);
        if ((_v1870 == _v256)) {
            _v426 _v1038 = _v721(_v1119);
            bkr_str _v2866 = _v2859(_v2543, _v1038);
            bkr_str _v1175 = _v2788(_v2543, _v723(_v1119));
            bkr_i64 _v2617 = _v2850(_v2543, _v2866, _v1175);
            if (((!_v2837(_v2543, _v2866)) || (_v2617 < 0))) {
                return _v2790(_v2543, bkr_str_concat("assignment to unknown field .", _v1175));
            }
            _v2869(_v2543, _v1038);
            _v2807(_v2543, (vec_get(_v2543._v2769, _v2617) * 8));
            _v2815(_v2543);
            _v2868(_v2543, _v2574);
            bkr_str _v2856 = (bkr_str)(intptr_t)(vec_get(_v2543._v2768, _v2617));
            if (_v2837(_v2543, _v2856)) {
                _v2792(_v2543, 90);
                return _v2812(_v2543, _v2845(_v2543, _v2856));
            }
            _v2817(_v2543);
            return _v2795(_v2543, 72, 137, 1);
        }
        if ((_v1870 == _v253)) {
            bkr_str _v2867 = _v2859(_v2543, _v1119);
            if ((!_v2885(_v2543, _v1119))) {
                return BKR_FALSE;
            }
            _v2815(_v2543);
            _v2868(_v2543, _v2574);
            if (_v2837(_v2543, _v2867)) {
                _v2792(_v2543, 90);
                return _v2812(_v2543, _v2845(_v2543, _v2867));
            }
            _v2817(_v2543);
            return _v2795(_v2543, 72, 137, 1);
        }
        if ((_v1870 != _v245)) {
            return _v2790(_v2543, "unsupported assignment target");
        }
        bkr_str _v1382 = _v2788(_v2543, _v663(_v1119));
        bkr_i64 _v1308 = _v2833(_v2543, _v1382);
        if ((_v1308 <= 0)) {
            return _v2790(_v2543, bkr_str_concat("assignment to unknown local: ", _v1382));
        }
        _v2868(_v2543, _v2574);
        bkr_str _v2952 = _v2834(_v2543, _v1382);
        if (_v2837(_v2543, _v2952)) {
            if (_v2829(_v2543, _v1382)) {
                _v2805(_v2543, _v1308);
            } else {
                _v2804(_v2543, _v1308);
            }
            return _v2812(_v2543, _v2845(_v2543, _v2952));
        }
        return _v2802(_v2543, _v1308);
    }
    if ((_v319 == _v229)) {
        bkr_i64 _v368 = _v769(_v554);
        if (_v526(_v368)) {
            _v2868(_v2543, _v368);
        } else {
            _v2800(_v2543, 0);
        }
        return _v2901(_v2543);
    }
    if ((_v319 == _v238)) {
        vec_push(_v2543._v1608, _v773(_v554));
        return BKR_TRUE;
    }
    if ((_v319 == _v232)) {
        return _v2868(_v2543, _v861(_v554));
    }
    if ((_v319 == _v230)) {
        _v2868(_v2543, _v828(_v554));
        bkr_i64 _v2877 = _v2822(_v2543);
        _v2942(_v2543, _v830(_v554));
        bkr_i64 _v2526 = _v833(_v554);
        if (_v526(_v2526)) {
            bkr_i64 _v2878 = _v2821(_v2543);
            _v2799(_v2543, _v2877, _v2791(_v2543));
            _v2942(_v2543, _v579(_v2526));
            return _v2799(_v2543, _v2878, _v2791(_v2543));
        }
        return _v2799(_v2543, _v2877, _v2791(_v2543));
    }
    if ((_v319 == _v231)) {
        bkr_i64 _v1674 = _v2944(_v2543);
        bkr_i64 _v2883 = _v2791(_v2543);
        _v2868(_v2543, _v850(_v554));
        bkr_i64 _v2878 = _v2822(_v2543);
        _v2942(_v2543, _v852(_v554));
        _v2824(_v2543, _v2883);
        bkr_i64 _v340 = _v2791(_v2543);
        _v2799(_v2543, _v2878, _v340);
        return _v2948(_v2543, _v1674, _v2883, _v340);
    }
    if ((_v319 == _v237)) {
        bkr_i64 _v1674 = _v2944(_v2543);
        bkr_i64 _v2883 = _v2791(_v2543);
        _v2942(_v2543, _v847(_v554));
        _v2824(_v2543, _v2883);
        return _v2948(_v2543, _v1674, _v2883, _v2791(_v2543));
    }
    if ((_v319 == _v236)) {
        bkr_i64 _v1936 = _v2835(_v2543);
        bkr_str _v1382 = _v2788(_v2543, _v835(_v554));
        _v2868(_v2543, _v841(_v554));
        bkr_i64 _v2953 = _v2832(_v2543, "$for_end");
        _v2802(_v2543, _v2953);
        _v2868(_v2543, _v838(_v554));
        bkr_i64 _v2954 = _v2832(_v2543, _v1382);
        _v2802(_v2543, _v2954);
        bkr_i64 _v1674 = _v2944(_v2543);
        bkr_i64 _v2883 = _v2791(_v2543);
        _v2801(_v2543, _v2954);
        _v2795(_v2543, 72, 139, 141);
        _v2796(_v2543, (0 - _v2953));
        _v2795(_v2543, 72, 57, 200);
        if ((_v843(_v554) != 0)) {
            _v2794(_v2543, 15, 143);
        } else {
            _v2794(_v2543, 15, 141);
        }
        bkr_i64 _v2878 = _v2791(_v2543);
        _v2796(_v2543, 0);
        _v2942(_v2543, _v845(_v554));
        bkr_i64 _v2955 = _v2791(_v2543);
        _v2801(_v2543, _v2954);
        _v2795(_v2543, 72, 131, 192);
        _v2792(_v2543, 1);
        _v2802(_v2543, _v2954);
        _v2824(_v2543, _v2883);
        bkr_i64 _v340 = _v2791(_v2543);
        _v2799(_v2543, _v2878, _v340);
        _v2948(_v2543, _v1674, _v2955, _v340);
        return _v2836(_v2543, _v1936);
    }
    if (((_v319 == _v234) || (_v319 == _v235))) {
        bkr_i64 _v1674 = _v2951(_v2543);
        if ((_v1674 < 0)) {
            return _v2790(_v2543, "break or continue outside a loop");
        }
        _v2904(_v2543, vec_get(_v2543._v2772, (vec_len(_v2543._v2772) - 1)));
        bkr_i64 _v1234 = _v2821(_v2543);
        if ((_v319 == _v234)) {
            vec_push(_v2543._v2778, _v1234);
            vec_push(_v2543._v2779, _v1674);
        } else {
            vec_push(_v2543._v2780, _v1234);
            vec_push(_v2543._v2781, _v1674);
        }
        return BKR_TRUE;
    }
    if ((_v319 == _v227)) {
        return _v2942(_v2543, _v579(_v553(_v554)));
    }
    return _v2790(_v2543, bkr_str_concat("unsupported statement: ", _v2789(_v319)));
}

bkr_bool _v2956(_v2758 _v2543, bkr_i64 _v2921, bkr_i64 _v1308) {
    if ((_v2921 == 0)) {
        _v2795(_v2543, 72, 137, 189);
    }
    if ((_v2921 == 1)) {
        _v2795(_v2543, 72, 137, 181);
    }
    if ((_v2921 == 2)) {
        _v2795(_v2543, 72, 137, 149);
    }
    if ((_v2921 == 3)) {
        _v2795(_v2543, 72, 137, 141);
    }
    if ((_v2921 == 4)) {
        _v2795(_v2543, 76, 137, 133);
    }
    if ((_v2921 == 5)) {
        _v2795(_v2543, 76, 137, 141);
    }
    return _v2796(_v2543, (0 - _v1308));
}

bkr_str _v2957(_v2758 _v2543, bkr_str _v2115, _v341 _v1542) {
    bkr_str _v1732 = _v2847(_v2543, _v866(_v1542));
    if (((bkr_len((bkr_str)(intptr_t)(_v1732)) == 0) && bkr_str_eq(_v2788(_v2543, _v863(_v1542)), "self"))) {
        bkr_i64 _v2611 = bkr_str_index_of((bkr_str)(intptr_t)(_v2115), (bkr_str)(intptr_t)("::"));
        if ((_v2611 > 0)) {
            bkr_str _v2958 = substring(_v2115, 0, _v2611);
            if (hashmap_contains(_v2543._v2533, ((bkr_i64)(intptr_t)_v2958))) {
                return _v2958;
            }
        }
    }
    return _v1732;
}

bkr_bool _v2959(_v2758 _v2543, _v428 _v1549) {
    bkr_str _v1382 = _v2788(_v2543, _v869(_v1549));
    hashmap_insert_str(_v2543._v2760, ((bkr_i64)(intptr_t)_v1382), _v2791(_v2543));
    vec_set(_v2543._v2783, 0, 0);
    vec_set(_v2543._v2783, 1, 0);
    _v2836(_v2543, 0);
    _v2792(_v2543, 85);
    _v2795(_v2543, 72, 137, 229);
    _v2795(_v2543, 72, 129, 236);
    bkr_i64 _v2960 = _v2791(_v2543);
    _v2796(_v2543, 0);
    bkr_str _v2905 = _v2860(_v2543, _v1382);
    vec_set(_v2543._v2771, 0, ((bkr_i64)(intptr_t)_v2905));
    vec_clear(_v2543._v1608);
    bkr_i64 _v2915 = 0;
    vec_set(_v2543._v2783, 3, 0);
    if (_v2837(_v2543, _v2905)) {
        _v2915 = 1;
        bkr_i64 _v2917 = _v2826(_v2543, 1);
        vec_set(_v2543._v2783, 3, _v2917);
        _v2956(_v2543, 0, _v2917);
    }
    _v434 _v1166 = _v872(_v1549);
    bkr_i64 _v399 = _v907(_v1166);
    bkr_i64 _v2962 = vec_new();
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v399)) {
        bkr_i64 _v2527 = _v2826(_v2543, 1);
        bkr_i64 _v2921 = (_v1193 + _v2915);
        if ((_v2921 < 6)) {
            _v2956(_v2543, _v2921, _v2527);
        } else {
            _v2795(_v2543, 72, 139, 133);
            _v2796(_v2543, (16 + (8 * (_v2921 - 6))));
            _v2802(_v2543, _v2527);
        }
        vec_push(_v2962, _v2527);
        _v1193 = (_v1193 + 1);
    }
    _v1193 = 0;
    while ((_v1193 < _v399)) {
        _v341 _v1542 = _v913(_v1166, _v1193);
        bkr_str _v1541 = _v2788(_v2543, _v863(_v1542));
        bkr_str _v2963 = _v2957(_v2543, _v1382, _v1542);
        bkr_i64 _v2527 = vec_get(_v2962, _v1193);
        if (_v2842(_v2543, _v2963)) {
            _v2828(_v2543, _v1541, _v2527, _v2963);
        } else {
            if (_v2837(_v2543, _v2963)) {
                bkr_i64 _v2813 = _v2845(_v2543, _v2963);
                bkr_i64 _v578 = _v2826(_v2543, _v2813);
                _v2801(_v2543, _v2527);
                _v2804(_v2543, _v578);
                _v2812(_v2543, _v2813);
                _v2827(_v2543, _v1541, _v578, _v2963);
            } else {
                _v2827(_v2543, _v1541, _v2527, _v2963);
            }
        }
        _v1193 = (_v1193 + 1);
    }
    _v429 _v1148 = _v877(_v1549);
    bkr_i64 _v2732 = 0;
    while ((_v2732 < _v590(_v1148))) {
        _v2925(_v2543, _v1132(_v1148, _v2732));
        _v2732 = (_v2732 + 1);
    }
    _v2800(_v2543, 0);
    _v2901(_v2543);
    bkr_i64 _v2964 = vec_get(_v2543._v2783, 1);
    _v2964 = (((_v2964 + 15) / 16) * 16);
    return _v2798(_v2543, _v2960, _v2964);
}

_v2758 _v2965(_v341 _v1593) {
    _v2758 _v2543 = _v2787(_v904(_v1593));
    _v434 _v1207 = _v899(_v1593);
    bkr_i64 _v2966 = _v907(_v1207);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < _v2966)) {
        _v428 _v563 = _v914(_v1207, _v1193);
        bkr_i64 _v1891 = _v569(_v563);
        if ((_v1891 == _v254)) {
            hashmap_insert_str(_v2543._v2533, ((bkr_i64)(intptr_t)_v2788(_v2543, _v887(_v563))), 1);
        } else {
            if ((_v1891 == _v260)) {
                hashmap_insert_str(_v2543._v2774, ((bkr_i64)(intptr_t)_v2788(_v2543, _v1201(_v563))), _v1202(_v563));
            } else {
                if ((_v1891 == _v259)) {
                    bkr_str _v1695 = _v2788(_v2543, _v1189(_v563));
                    hashmap_insert_str(_v2543._v2531, ((bkr_i64)(intptr_t)_v1695), 1);
                    _v435 _v1187 = _v1190(_v563);
                    bkr_i64 _v1994 = 0;
                    while ((_v1994 < _v916(_v1187))) {
                        hashmap_insert_str(_v2543._v2770, ((bkr_i64)(intptr_t)bkr_str_concat(bkr_str_concat(_v1695, "."), _v2788(_v2543, _v918(_v1187, _v1994)))), _v1994);
                        _v1994 = (_v1994 + 1);
                    }
                }
            }
        }
        _v1193 = (_v1193 + 1);
    }
    _v1193 = 0;
    while ((_v1193 < _v2966)) {
        _v428 _v563 = _v914(_v1207, _v1193);
        bkr_i64 _v1891 = _v569(_v563);
        if ((_v1891 == _v254)) {
            bkr_str _v1753 = _v2788(_v2543, _v887(_v563));
            _v434 _v1183 = _v890(_v563);
            bkr_i64 _v2617 = 0;
            while ((_v2617 < _v907(_v1183))) {
                _v341 _v1466 = _v913(_v1183, _v2617);
                vec_push(_v2543._v2766, ((bkr_i64)(intptr_t)_v1753));
                vec_push(_v2543._v2767, ((bkr_i64)(intptr_t)_v2788(_v2543, _v892(_v1466))));
                vec_push(_v2543._v2768, ((bkr_i64)(intptr_t)_v2846(_v2543, _v896(_v1466))));
                vec_push(_v2543._v2769, 0);
                _v2617 = (_v2617 + 1);
            }
        } else {
            if ((_v1891 == _v224)) {
                bkr_str _v2115 = _v2788(_v2543, _v869(_v563));
                if ((!hashmap_contains(_v2543._v2761, ((bkr_i64)(intptr_t)_v2115)))) {
                    hashmap_insert_str(_v2543._v2761, ((bkr_i64)(intptr_t)_v2115), _v907(_v872(_v563)));
                    hashmap_insert_str(_v2543._v2535, ((bkr_i64)(intptr_t)_v2115), ((bkr_i64)(intptr_t)_v2847(_v2543, _v875(_v563))));
                }
            } else {
                if ((_v1891 == _v249)) {
                    hashmap_insert_str(_v2543._v2777, ((bkr_i64)(intptr_t)_v2788(_v2543, _v879(_v563))), _v885(_v563));
                } else {
                    if (((_v1891 != _v259) && (_v1891 != _v260))) {
                        _v2790(_v2543, bkr_str_concat("unsupported top-level item: ", _v2789(_v1891)));
                    }
                }
            }
        }
        _v1193 = (_v1193 + 1);
    }
    bkr_i64 _v2967 = hashmap_keys(_v2543._v2533);
    bkr_i64 _v1981 = 0;
    while ((_v1981 < vec_len(_v2967))) {
        _v2854(_v2543, vec_get(_v2967, _v1981), 0);
        _v1981 = (_v1981 + 1);
    }
    bkr_str _v2969 = _v2788(_v2543, _v901(_v1593));
    if ((!hashmap_contains(_v2543._v2761, ((bkr_i64)(intptr_t)_v2969)))) {
        _v2790(_v2543, bkr_str_concat("missing entry function: ", _v2969));
        return _v2543;
    }
    _v2800(_v2543, _v2785);
    _v2795(_v2543, 72, 137, 32);
    _v2792(_v2543, 232);
    vec_push(_v2543._v2762, _v2791(_v2543));
    vec_push(_v2543._v2763, ((bkr_i64)(intptr_t)_v2969));
    _v2796(_v2543, 0);
    _v2795(_v2543, 72, 137, 199);
    _v2792(_v2543, 184);
    _v2796(_v2543, 60);
    _v2794(_v2543, 15, 5);
    _v1193 = 0;
    while ((_v1193 < _v2966)) {
        _v428 _v563 = _v914(_v1207, _v1193);
        if (((_v569(_v563) == _v224) && (!hashmap_contains(_v2543._v2760, ((bkr_i64)(intptr_t)_v2788(_v2543, _v869(_v563))))))) {
            _v2959(_v2543, _v563);
        }
        _v1193 = (_v1193 + 1);
    }
    bkr_i64 _v2617 = 0;
    while ((_v2617 < vec_len(_v2543._v2762))) {
        bkr_i64 _v386 = hashmap_get(_v2543._v2760, ((bkr_i64)(intptr_t)vec_get(_v2543._v2763, _v2617)));
        _v2799(_v2543, vec_get(_v2543._v2762, _v2617), _v386);
        _v2617 = (_v2617 + 1);
    }
    bkr_i64 _v2970 = hashmap_new_str();
    bkr_i64 _v2517 = 0;
    while ((_v2517 < vec_len(_v2543._v2775))) {
        bkr_str _v1324 = (bkr_str)(intptr_t)(vec_get(_v2543._v2776, _v2517));
        if ((!hashmap_contains(_v2970, ((bkr_i64)(intptr_t)_v1324)))) {
            hashmap_insert_str(_v2970, ((bkr_i64)(intptr_t)_v1324), _v2791(_v2543));
            bkr_i64 _v1229 = 0;
            while ((_v1229 < bkr_len((bkr_str)(intptr_t)(_v1324)))) {
                _v2792(_v2543, char_code(char_at(_v1324, _v1229)));
                _v1229 = (_v1229 + 1);
            }
            _v2792(_v2543, 0);
        }
        bkr_i64 _v386 = hashmap_get(_v2970, ((bkr_i64)(intptr_t)_v1324));
        _v2799(_v2543, vec_get(_v2543._v2775, _v2517), _v386);
        _v2517 = (_v2517 + 1);
    }
    return _v2543;
}

bkr_bool _v2971(bkr_i64 _v1926, bkr_i64 _v387) {
    vec_push(_v1926, (_v387 & 255));
    vec_push(_v1926, ((_v387 >> 8) & 255));
    return BKR_TRUE;
}

bkr_bool _v2972(bkr_i64 _v1926, bkr_i64 _v387) {
    _v2971(_v1926, _v387);
    return _v2971(_v1926, (_v387 >> 16));
}

bkr_bool _v2973(bkr_i64 _v1926, bkr_i64 _v387) {
    _v2972(_v1926, _v387);
    return _v2972(_v1926, (_v387 >> 32));
}

bkr_i64 _v2974(bkr_i64 _v1263) {
    bkr_i64 _v1926 = vec_new();
    bkr_i64 _v2644 = (176 + vec_len(_v1263));
    vec_push(_v1926, 127);
    vec_push(_v1926, 69);
    vec_push(_v1926, 76);
    vec_push(_v1926, 70);
    vec_push(_v1926, 2);
    vec_push(_v1926, 1);
    vec_push(_v1926, 1);
    bkr_i64 _v2975 = 0;
    while ((_v2975 < 9)) {
        vec_push(_v1926, 0);
        _v2975 = (_v2975 + 1);
    }
    _v2971(_v1926, 2);
    _v2971(_v1926, 62);
    _v2972(_v1926, 1);
    _v2973(_v1926, _v2784);
    _v2973(_v1926, 64);
    _v2973(_v1926, 0);
    _v2972(_v1926, 0);
    _v2971(_v1926, 64);
    _v2971(_v1926, 56);
    _v2971(_v1926, 2);
    _v2971(_v1926, 0);
    _v2971(_v1926, 0);
    _v2971(_v1926, 0);
    _v2972(_v1926, 1);
    _v2972(_v1926, 5);
    _v2973(_v1926, 0);
    _v2973(_v1926, 4194304);
    _v2973(_v1926, 4194304);
    _v2973(_v1926, _v2644);
    _v2973(_v1926, _v2644);
    _v2973(_v1926, 4096);
    _v2972(_v1926, 1);
    _v2972(_v1926, 6);
    _v2973(_v1926, 0);
    _v2973(_v1926, _v2785);
    _v2973(_v1926, _v2785);
    _v2973(_v1926, 0);
    _v2973(_v1926, _v2786);
    _v2973(_v1926, 4096);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < vec_len(_v1263))) {
        vec_push(_v1926, vec_get(_v1263, _v1193));
        _v1193 = (_v1193 + 1);
    }
    return _v1926;
}

bkr_bool _v2976(bkr_str _v2977, bkr_i64 _v2978) {
    bkr_i64 _v2979 = bytes_new(vec_len(_v2978));
    bkr_i64 _v1193 = 0;
    while ((_v1193 < vec_len(_v2978))) {
        bytes_push(_v2979, ((bkr_i32)(vec_get(_v2978, _v1193))));
        _v1193 = (_v1193 + 1);
    }
    bkr_i64 _v1793 = file_write_bytes(_v2977, _v2979);
    if ((!bkr_result_is_ok(_v1793))) {
        return BKR_FALSE;
    }
    return file_set_executable(_v2977);
}

bkr_bool _v2986(bkr_str _v1645) {
    bkr_str _v2987 = trim(_v1645);
    bkr_i64 _v1981 = bkr_len((bkr_str)(intptr_t)(_v2987));
    if ((_v1981 < 11)) {
        return BKR_FALSE;
    }
    if ((!starts_with(_v2987, "import "))) {
        return BKR_FALSE;
    }
    if ((char_code_at(_v2987, 7) != 34)) {
        return BKR_FALSE;
    }
    if ((char_code_at(_v2987, (_v1981 - 2)) != 34)) {
        return BKR_FALSE;
    }
    if ((char_code_at(_v2987, (_v1981 - 1)) != 59)) {
        return BKR_FALSE;
    }
    return BKR_TRUE;
}

bkr_str _v2989(bkr_str _v1645) {
    bkr_str _v2987 = trim(_v1645);
    return substring(_v2987, 8, (bkr_len((bkr_str)(intptr_t)(_v2987)) - 2));
}

bkr_bool _v2990(bkr_str _v2991) {
    bkr_i64 _v1193 = 0;
    while ((_v1193 < bkr_len((bkr_str)(intptr_t)(_v2991)))) {
        if ((char_code_at(_v2991, _v1193) == 92)) {
            bkr_bool _bkr_ret_87 = BKR_TRUE;
            return _bkr_ret_87;
        }
        _v1193 = (_v1193 + 1);
    }
    return BKR_FALSE;
}

bkr_bool _v2992(bkr_str _v2991) {
    if ((bkr_len((bkr_str)(intptr_t)(_v2991)) <= 0)) {
        return BKR_FALSE;
    }
    if ((char_code_at(_v2991, 0) == 47)) {
        return BKR_TRUE;
    }
    if ((char_code_at(_v2991, 0) == 92)) {
        return BKR_TRUE;
    }
    if (((bkr_len((bkr_str)(intptr_t)(_v2991)) >= 2) && (char_code_at(_v2991, 1) == 58))) {
        return BKR_TRUE;
    }
    return BKR_FALSE;
}

bkr_bool _v2993(bkr_str _v2991) {
    if (bkr_str_eq(_v2991, "..")) {
        return BKR_TRUE;
    }
    if (starts_with(_v2991, "../")) {
        return BKR_TRUE;
    }
    if (ends_with(_v2991, "/..")) {
        return BKR_TRUE;
    }
    if (contains(_v2991, "/../")) {
        return BKR_TRUE;
    }
    return BKR_FALSE;
}

bkr_bool _v2996(bkr_str _v2991) {
    if (starts_with(_v2991, "./")) {
        return BKR_TRUE;
    }
    if (ends_with(_v2991, "/")) {
        return BKR_TRUE;
    }
    if (contains(_v2991, "//")) {
        return BKR_TRUE;
    }
    return BKR_FALSE;
}

bkr_bool _v2997(bkr_str _v2991) {
    if ((bkr_len((bkr_str)(intptr_t)(_v2991)) <= 0)) {
        return BKR_FALSE;
    }
    if (_v2992(_v2991)) {
        return BKR_FALSE;
    }
    if (_v2990(_v2991)) {
        return BKR_FALSE;
    }
    if (contains(_v2991, ":")) {
        return BKR_FALSE;
    }
    if (_v2993(_v2991)) {
        return BKR_FALSE;
    }
    if (_v2996(_v2991)) {
        return BKR_FALSE;
    }
    return BKR_TRUE;
}

bkr_str _v2998(bkr_str _v2999, bkr_str _v2991) {
    if ((bkr_len((bkr_str)(intptr_t)(_v2999)) <= 0)) {
        return _v2991;
    }
    return bkr_str_concat(bkr_str_concat(_v2999, "/"), _v2991);
}

bkr_str _v3000(bkr_str _v3001) {
    bkr_i64 _v3002 = (-1);
    bkr_i64 _v1193 = 0;
    while ((_v1193 < bkr_len((bkr_str)(intptr_t)(_v3001)))) {
        if (((char_code_at(_v3001, _v1193) == 47) || (char_code_at(_v3001, _v1193) == 92))) {
            _v3002 = _v1193;
        }
        _v1193 = (_v1193 + 1);
    }
    if ((_v3002 < 0)) {
        return "";
    }
    return substring(_v3001, 0, _v3002);
}

bkr_bool _v3003(bkr_i64 _v2853, bkr_str _v2991) {
    bkr_i64 _v1193 = 0;
    while ((_v1193 < vec_len(_v2853))) {
        if (bkr_str_eq(vec_get(_v2853, _v1193), _v2991)) {
            bkr_bool _bkr_ret_88 = BKR_TRUE;
            return _bkr_ret_88;
        }
        _v1193 = (_v1193 + 1);
    }
    return BKR_FALSE;
}

bkr_str _v3004(bkr_str _v3005, bkr_str _v1645, bkr_i64 _v2853, bkr_str _v2999) {
    if (_v2986(_v1645)) {
        bkr_str _v2991 = _v2989(_v1645);
        if ((!_v2997(_v2991))) {
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(_v3005, "// Invalid import path: "), _v2991), from_char_code(10));
        }
        bkr_str _v3001 = _v2998(_v2999, _v2991);
        if ((!file_exists(_v3001))) {
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(_v3005, "// Missing import: "), _v3001), from_char_code(10));
        }
        if (_v3003(_v2853, _v3001)) {
            return _v3005;
        }
        vec_push(_v2853, ((bkr_i64)(intptr_t)_v3001));
        bkr_str _v3007 = read_file(_v3001);
        bkr_str _v3009 = _v3010(_v3007, _v2853, _v3000(_v3001));
        bkr_str _v1217 = bkr_str_concat(_v3005, _v3009);
        if (((bkr_len((bkr_str)(intptr_t)(_v1217)) > 0) && (char_code_at(_v1217, (bkr_len((bkr_str)(intptr_t)(_v1217)) - 1)) != 10))) {
            _v1217 = bkr_str_concat(_v1217, from_char_code(10));
        }
        return _v1217;
    }
    return bkr_str_concat(bkr_str_concat(_v3005, _v1645), from_char_code(10));
}

bkr_str _v3010(bkr_str _v1233, bkr_i64 _v2853, bkr_str _v2999) {
    bkr_str _v3005 = "";
    bkr_i64 _v339 = 0;
    bkr_i64 _v1234 = 0;
    bkr_i64 _v3011 = bkr_len((bkr_str)(intptr_t)(_v1233));
    while ((_v1234 < _v3011)) {
        if ((char_code_at(_v1233, _v1234) == 10)) {
            _v3005 = _v3004(_v3005, substring(_v1233, _v339, _v1234), _v2853, _v2999);
            _v1234 = (_v1234 + 1);
            _v339 = _v1234;
        } else {
            _v1234 = (_v1234 + 1);
        }
    }
    if ((_v339 < _v3011)) {
        _v3005 = _v3004(_v3005, substring(_v1233, _v339, _v3011), _v2853, _v2999);
    }
    return _v3005;
}

bkr_str _v3012(bkr_str _v1233) {
    return _v3013(_v1233, "");
}

bkr_str _v3013(bkr_str _v1233, bkr_str _v2999) {
    bkr_i64 _v2853 = vec_new();
    return _v3010(_v1233, _v2853, _v2999);
}

bkr_str _v3014(bkr_str _v1645, bkr_i64 _v2853, bkr_str _v2999) {
    if (_v2986(_v1645)) {
        bkr_str _v2991 = _v2989(_v1645);
        if ((!_v2997(_v2991))) {
            return "";
        }
        bkr_str _v3001 = _v2998(_v2999, _v2991);
        if ((!file_exists(_v3001))) {
            return _v3001;
        }
        if (_v3003(_v2853, _v3001)) {
            return "";
        }
        vec_push(_v2853, ((bkr_i64)(intptr_t)_v3001));
        return _v3015(read_file(_v3001), _v2853, _v3000(_v3001));
    }
    return "";
}

bkr_str _v3015(bkr_str _v1233, bkr_i64 _v2853, bkr_str _v2999) {
    bkr_i64 _v339 = 0;
    bkr_i64 _v1234 = 0;
    bkr_i64 _v3011 = bkr_len((bkr_str)(intptr_t)(_v1233));
    while ((_v1234 < _v3011)) {
        if ((char_code_at(_v1233, _v1234) == 10)) {
            bkr_str _v2408 = _v3014(substring(_v1233, _v339, _v1234), _v2853, _v2999);
            if ((bkr_len((bkr_str)(intptr_t)(_v2408)) > 0)) {
                bkr_str _bkr_ret_89 = _v2408;
                return _bkr_ret_89;
            }
            _v1234 = (_v1234 + 1);
            _v339 = _v1234;
        } else {
            _v1234 = (_v1234 + 1);
        }
    }
    if ((_v339 < _v3011)) {
        return _v3014(substring(_v1233, _v339, _v3011), _v2853, _v2999);
    }
    return "";
}

bkr_str _v3016(bkr_str _v1233) {
    return _v3017(_v1233, "");
}

bkr_str _v3017(bkr_str _v1233, bkr_str _v2999) {
    bkr_i64 _v2853 = vec_new();
    return _v3015(_v1233, _v2853, _v2999);
}

bkr_str _v3018(bkr_str _v1645, bkr_i64 _v2853, bkr_str _v2999) {
    if (_v2986(_v1645)) {
        bkr_str _v2991 = _v2989(_v1645);
        if ((!_v2997(_v2991))) {
            return _v2991;
        }
        bkr_str _v3001 = _v2998(_v2999, _v2991);
        if ((!file_exists(_v3001))) {
            return "";
        }
        if (_v3003(_v2853, _v3001)) {
            return "";
        }
        vec_push(_v2853, ((bkr_i64)(intptr_t)_v3001));
        return _v3019(read_file(_v3001), _v2853, _v3000(_v3001));
    }
    return "";
}

bkr_str _v3019(bkr_str _v1233, bkr_i64 _v2853, bkr_str _v2999) {
    bkr_i64 _v339 = 0;
    bkr_i64 _v1234 = 0;
    bkr_i64 _v3011 = bkr_len((bkr_str)(intptr_t)(_v1233));
    while ((_v1234 < _v3011)) {
        if ((char_code_at(_v1233, _v1234) == 10)) {
            bkr_str _v3020 = _v3018(substring(_v1233, _v339, _v1234), _v2853, _v2999);
            if ((bkr_len((bkr_str)(intptr_t)(_v3020)) > 0)) {
                bkr_str _bkr_ret_90 = _v3020;
                return _bkr_ret_90;
            }
            _v1234 = (_v1234 + 1);
            _v339 = _v1234;
        } else {
            _v1234 = (_v1234 + 1);
        }
    }
    if ((_v339 < _v3011)) {
        return _v3018(substring(_v1233, _v339, _v3011), _v2853, _v2999);
    }
    return "";
}

bkr_str _v3021(bkr_str _v1233) {
    return _v3022(_v1233, "");
}

bkr_str _v3022(bkr_str _v1233, bkr_str _v2999) {
    bkr_i64 _v2853 = vec_new();
    return _v3019(_v1233, _v2853, _v2999);
}

bkr_i64 _v3023(bkr_str _v1645, bkr_i64 _v2853, bkr_str _v2999) {
    if (_v2986(_v1645)) {
        bkr_str _v2991 = _v2989(_v1645);
        if ((!_v2997(_v2991))) {
            return 0;
        }
        bkr_str _v3001 = _v2998(_v2999, _v2991);
        if ((!file_exists(_v3001))) {
            return 0;
        }
        if (_v3003(_v2853, _v3001)) {
            return 0;
        }
        vec_push(_v2853, ((bkr_i64)(intptr_t)_v3001));
        return (1 + _v3024(read_file(_v3001), _v2853, _v3000(_v3001)));
    }
    return 0;
}

bkr_i64 _v3024(bkr_str _v1233, bkr_i64 _v2853, bkr_str _v2999) {
    bkr_i64 _v399 = 0;
    bkr_i64 _v339 = 0;
    bkr_i64 _v1234 = 0;
    bkr_i64 _v3011 = bkr_len((bkr_str)(intptr_t)(_v1233));
    while ((_v1234 < _v3011)) {
        if ((char_code_at(_v1233, _v1234) == 10)) {
            _v399 = (_v399 + _v3023(substring(_v1233, _v339, _v1234), _v2853, _v2999));
            _v1234 = (_v1234 + 1);
            _v339 = _v1234;
        } else {
            _v1234 = (_v1234 + 1);
        }
    }
    if ((_v339 < _v3011)) {
        _v399 = (_v399 + _v3023(substring(_v1233, _v339, _v3011), _v2853, _v2999));
    }
    return _v399;
}

bkr_i64 _v3025(bkr_str _v1233) {
    return _v3026(_v1233, "");
}

bkr_i64 _v3026(bkr_str _v1233, bkr_str _v2999) {
    bkr_i64 _v2853 = vec_new();
    return _v3024(_v1233, _v2853, _v2999);
}

bkr_str _v3027(bkr_str _v1217, bkr_str _v558) {
    if ((bkr_len((bkr_str)(intptr_t)(_v1217)) > 1)) {
        return bkr_str_concat(bkr_str_concat(_v1217, ","), _v558);
    }
    return bkr_str_concat(_v1217, _v558);
}

bkr_str _v3028(bkr_str _v1217, bkr_str _v423) {
    if ((bkr_len((bkr_str)(intptr_t)(_v423)) <= 2)) {
        return _v1217;
    }
    bkr_str _v1077 = substring(_v423, 1, (bkr_len((bkr_str)(intptr_t)(_v423)) - 1));
    if ((bkr_len((bkr_str)(intptr_t)(_v1217)) > 1)) {
        return bkr_str_concat(bkr_str_concat(_v1217, ","), _v1077);
    }
    return bkr_str_concat(_v1217, _v1077);
}

bkr_str _v3029(bkr_str _v1645, bkr_i64 _v2853, bkr_str _v2999) {
    bkr_str _v1217 = "[";
    if (_v2986(_v1645)) {
        bkr_str _v2991 = _v2989(_v1645);
        if ((!_v2997(_v2991))) {
            return bkr_str_concat(_v1217, "]");
        }
        bkr_str _v3001 = _v2998(_v2999, _v2991);
        if ((!file_exists(_v3001))) {
            return bkr_str_concat(_v1217, "]");
        }
        if (_v3003(_v2853, _v3001)) {
            return bkr_str_concat(_v1217, "]");
        }
        vec_push(_v2853, ((bkr_i64)(intptr_t)_v3001));
        _v1217 = _v3027(_v1217, _v2027(_v3001));
        _v1217 = _v3028(_v1217, _v3030(read_file(_v3001), _v2853, _v3000(_v3001)));
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v3030(bkr_str _v1233, bkr_i64 _v2853, bkr_str _v2999) {
    bkr_str _v1217 = "[";
    bkr_i64 _v339 = 0;
    bkr_i64 _v1234 = 0;
    bkr_i64 _v3011 = bkr_len((bkr_str)(intptr_t)(_v1233));
    while ((_v1234 < _v3011)) {
        if ((char_code_at(_v1233, _v1234) == 10)) {
            _v1217 = _v3028(_v1217, _v3029(substring(_v1233, _v339, _v1234), _v2853, _v2999));
            _v1234 = (_v1234 + 1);
            _v339 = _v1234;
        } else {
            _v1234 = (_v1234 + 1);
        }
    }
    if ((_v339 < _v3011)) {
        _v1217 = _v3028(_v1217, _v3029(substring(_v1233, _v339, _v3011), _v2853, _v2999));
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v3031(bkr_str _v1233) {
    return _v3032(_v1233, "");
}

bkr_str _v3032(bkr_str _v1233, bkr_str _v2999) {
    bkr_i64 _v2853 = vec_new();
    return _v3030(_v1233, _v2853, _v2999);
}

bkr_str _v3033(bkr_str _v3034, bkr_str _v3035, bkr_str _v3036, bkr_str _v2494) {
    bkr_str _v2034 = ",";
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1986("from_base", _v3034)), _v2034), _v1986("requested", _v3035)), _v2034), _v1986("resolved", _v3036)), _v2034), _v1986("status", _v2494)), "}");
}

bkr_str _v3037(bkr_str _v1645, bkr_i64 _v2853, bkr_str _v2999) {
    bkr_str _v1217 = "[";
    if (_v2986(_v1645)) {
        bkr_str _v2991 = _v2989(_v1645);
        if ((!_v2997(_v2991))) {
            return bkr_str_concat(_v3027(_v1217, _v3033(_v2999, _v2991, "", "invalid")), "]");
        }
        bkr_str _v3001 = _v2998(_v2999, _v2991);
        if ((!file_exists(_v3001))) {
            return bkr_str_concat(_v3027(_v1217, _v3033(_v2999, _v2991, _v3001, "missing")), "]");
        }
        if (_v3003(_v2853, _v3001)) {
            return bkr_str_concat(_v3027(_v1217, _v3033(_v2999, _v2991, _v3001, "duplicate")), "]");
        }
        vec_push(_v2853, ((bkr_i64)(intptr_t)_v3001));
        _v1217 = _v3027(_v1217, _v3033(_v2999, _v2991, _v3001, "ok"));
        _v1217 = _v3028(_v1217, _v3038(read_file(_v3001), _v2853, _v3000(_v3001)));
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v3038(bkr_str _v1233, bkr_i64 _v2853, bkr_str _v2999) {
    bkr_str _v1217 = "[";
    bkr_i64 _v339 = 0;
    bkr_i64 _v1234 = 0;
    bkr_i64 _v3011 = bkr_len((bkr_str)(intptr_t)(_v1233));
    while ((_v1234 < _v3011)) {
        if ((char_code_at(_v1233, _v1234) == 10)) {
            _v1217 = _v3028(_v1217, _v3037(substring(_v1233, _v339, _v1234), _v2853, _v2999));
            _v1234 = (_v1234 + 1);
            _v339 = _v1234;
        } else {
            _v1234 = (_v1234 + 1);
        }
    }
    if ((_v339 < _v3011)) {
        _v1217 = _v3028(_v1217, _v3037(substring(_v1233, _v339, _v3011), _v2853, _v2999));
    }
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v3039(bkr_str _v1233, bkr_str _v2999) {
    bkr_i64 _v2853 = vec_new();
    return _v3038(_v1233, _v2853, _v2999);
}

bkr_i64 _v3040(bkr_str _v3041, bkr_str _v2494) {
    bkr_str _v1878 = from_char_code(34);
    bkr_str _v3042 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1878, "status"), _v1878), ":"), _v2027(_v2494));
    bkr_i64 _v399 = 0;
    bkr_i64 _v1193 = 0;
    while (((_v1193 + bkr_len((bkr_str)(intptr_t)(_v3042))) <= bkr_len((bkr_str)(intptr_t)(_v3041)))) {
        if (bkr_str_eq(substring(_v3041, _v1193, (_v1193 + bkr_len((bkr_str)(intptr_t)(_v3042)))), _v3042)) {
            _v399 = (_v399 + 1);
            _v1193 = (_v1193 + bkr_len((bkr_str)(intptr_t)(_v3042)));
        } else {
            _v1193 = (_v1193 + 1);
        }
    }
    return _v399;
}

bkr_i64 _v3043(bkr_str _v1233, bkr_str _v2999, bkr_str _v2494) {
    return _v3040(_v3039(_v1233, _v2999), _v2494);
}

bkr_i64 _v3044(bkr_str _v1233, bkr_str _v2999) {
    return (((_v3043(_v1233, _v2999, "ok") + _v3043(_v1233, _v2999, "missing")) + _v3043(_v1233, _v2999, "invalid")) + _v3043(_v1233, _v2999, "duplicate"));
}

bkr_i64 _v3045(bkr_str _v1233, bkr_i64 _v1308) {
    bkr_i64 _v1645 = 1;
    bkr_i64 _v1193 = 0;
    bkr_i64 _v3011 = bkr_len((bkr_str)(intptr_t)(_v1233));
    while (((_v1193 < _v1308) && (_v1193 < _v3011))) {
        if ((char_code_at(_v1233, _v1193) == 10)) {
            _v1645 = (_v1645 + 1);
        }
        _v1193 = (_v1193 + 1);
    }
    return _v1645;
}

bkr_i64 _v3046(bkr_str _v1233, bkr_i64 _v1308) {
    bkr_i64 _v3047 = 1;
    bkr_i64 _v1193 = 0;
    bkr_i64 _v3011 = bkr_len((bkr_str)(intptr_t)(_v1233));
    while (((_v1193 < _v1308) && (_v1193 < _v3011))) {
        if ((char_code_at(_v1233, _v1193) == 10)) {
            _v3047 = 1;
        } else {
            _v3047 = (_v3047 + 1);
        }
        _v1193 = (_v1193 + 1);
    }
    return _v3047;
}

bkr_str _v3048(bkr_str _v1233, bkr_i64 _v1308) {
    bkr_i64 _v3011 = bkr_len((bkr_str)(intptr_t)(_v1233));
    if ((_v3011 <= 0)) {
        return "";
    }
    bkr_i64 _v3049 = _v1308;
    if ((_v3049 < 0)) {
        _v3049 = 0;
    }
    if ((_v3049 >= _v3011)) {
        _v3049 = (_v3011 - 1);
    }
    bkr_i64 _v339 = _v3049;
    while (((_v339 > 0) && (char_code_at(_v1233, (_v339 - 1)) != 10))) {
        _v339 = (_v339 - 1);
    }
    bkr_i64 _v340 = _v3049;
    while (((_v340 < _v3011) && (char_code_at(_v1233, _v340) != 10))) {
        _v340 = (_v340 + 1);
    }
    return substring(_v1233, _v339, _v340);
}

bkr_str _v3050(bkr_str _v330, bkr_str _v1263, bkr_str _v2504, bkr_i64 _v2029, bkr_i64 _v2030, bkr_i64 _v3051, bkr_i64 _v3052, bkr_str _v3053, bkr_str _v1298, bkr_str _v1301, bkr_str _v2196) {
    return _v3054(_v330, _v1263, _v2504, _v2029, _v2030, _v3051, _v3052, _v3053, _v1298, _v1301, _v2196, BKR_FALSE, _v2035());
}

bkr_str _v3054(bkr_str _v330, bkr_str _v1263, bkr_str _v2504, bkr_i64 _v2029, bkr_i64 _v2030, bkr_i64 _v3051, bkr_i64 _v3052, bkr_str _v3053, bkr_str _v1298, bkr_str _v1301, bkr_str _v2196, bkr_bool _v3055, bkr_str _v3056) {
    bkr_str _v2034 = ",";
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1986("schema_version", "bunker.self_host.diagnostic.v1")), _v2034), _v1986("phase", _v330)), _v2034), _v1986("category", _v330)), _v2034), _v1986("error_code", _v1263)), _v2034), _v1986("rule_id", _v1263)), _v2034), _v1986("severity", "error")), _v2034), _v1986("message", _v2504)), _v2034), _v1987("source_start", _v2029)), _v2034), _v1987("source_end", _v2030)), _v2034), _v1987("source_line", _v3051)), _v2034), _v1987("source_column", _v3052)), _v2034), _v1986("source_excerpt", _v3053)), _v2034), _v1986("expected", _v1298)), _v2034), _v1986("actual", _v1301)), _v2034), _v1986("suggested_action", _v2196)), _v2034), _v1986("fix_applicability", "manual_review")), _v2034), _v1986("fix_confidence", "medium")), _v2034), _v1988("safe_edit_available", _v3055)), _v2034), _v1989("suggested_edits", _v3056)), _v2034), _v1986("repair_hint", _v2196)), "}");
}

bkr_str _v3057(bkr_i64 _v3058) {
    if ((_v3058 == _v192)) {
        return ";";
    }
    if ((_v3058 == _v186)) {
        return ")";
    }
    if ((_v3058 == _v188)) {
        return "}";
    }
    if ((_v3058 == _v190)) {
        return "]";
    }
    if ((_v3058 == _v191)) {
        return ",";
    }
    if ((_v3058 == _v193)) {
        return ":";
    }
    return "";
}

bkr_str _v3059(bkr_str _v1263, bkr_str _v3060, bkr_str _v330, bkr_str _v3061) {
    bkr_str _v2034 = ",";
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1986("code", _v1263)), _v2034), _v1986("rule_id", _v1263)), _v2034), _v1986("phase", _v3060)), _v2034), _v1986("category", _v330)), _v2034), _v1986("description", _v3061)), "}");
}

bkr_str _v3062(void) {
    bkr_str _v1217 = "[";
    _v1217 = _v3027(_v1217, _v3059("BKR_SELF_PARSE", "parse", "syntax", "Parse error with expected and actual token details."));
    _v1217 = _v3027(_v1217, _v3059("BKR_SELF_IMPORT_PATH", "import", "module", "Invalid normalized relative import path."));
    _v1217 = _v3027(_v1217, _v3059("BKR_SELF_IMPORT", "import", "module", "Missing imported module."));
    _v1217 = _v3027(_v1217, _v3059("BKR_SELF_IMPORT_CYCLE", "import", "module", "Cyclic dependency detected in import graph."));
    _v1217 = _v3027(_v1217, _v3059("BKR_SELF_VISIBILITY", "resolver", "visibility", "Attempt to access private symbol across kernel or module boundaries."));
    _v1217 = _v3027(_v1217, _v3059("BKR_SELF_DUPLICATE_SYMBOL", "resolver", "name_resolution", "Duplicate declaration in a scope."));
    _v1217 = _v3027(_v1217, _v3059("BKR_SELF_UNRESOLVED_SYMBOL", "resolver", "name_resolution", "Unresolved identifier, function, type, struct literal, or field reference."));
    _v1217 = _v3027(_v1217, _v3059("BKR_SELF_TYPE_MISMATCH", "typecheck", "type_system", "Expected/found type mismatch."));
    _v1217 = _v3027(_v1217, _v3059("BKR_SELF_ARITY_MISMATCH", "typecheck", "type_system", "Function call argument count mismatch."));
    _v1217 = _v3027(_v1217, _v3059("BKR_SELF_ASSIGNMENT_TARGET", "typecheck", "type_system", "Invalid non-assignable assignment target."));
    _v1217 = _v3027(_v1217, _v3059("BKR_SELF_CONTROL_FLOW", "typecheck", "control_flow", "Invalid break or continue outside a loop."));
    _v1217 = _v3027(_v1217, _v3059("BKR_SELF_RETURN_PATH", "typecheck", "control_flow", "Non-void function can fall through without returning a value."));
    _v1217 = _v3027(_v1217, _v3059("BKR_SELF_UNREACHABLE_CODE", "typecheck", "control_flow", "Statement cannot execute because a previous statement terminates control flow."));
    _v1217 = _v3027(_v1217, _v3059("BKR_SELF_MATCH_PATTERN", "typecheck", "pattern_matching", "Duplicate or unreachable match pattern."));
    _v1217 = _v3027(_v1217, _v3059("BKR_SELF_EXHAUSTIVENESS", "typecheck", "pattern_matching", "Non-exhaustive match for a known finite scrutinee."));
    _v1217 = _v3027(_v1217, _v3059("BKR_SELF_STRUCT_LITERAL", "typecheck", "data_model", "Invalid struct literal shape such as duplicate or missing fields."));
    _v1217 = _v3027(_v1217, _v3059("BKR_SELF_CONST_ASSIGNMENT", "typecheck", "control_flow", "Assignment attempts to modify a top-level constant."));
    _v1217 = _v3027(_v1217, _v3059("BKR_SELF_AMBIGUOUS_TYPE", "typecheck", "type_system", "Expression requires a type annotation or contextual type."));
    _v1217 = _v3027(_v1217, _v3059("BKR_SELF_VOID_VALUE", "typecheck", "type_system", "Void expression is used where a value is required."));
    _v1217 = _v3027(_v1217, _v3059("BKR_SELF_ENTRY_POINT", "typecheck", "program_structure", "Kernel entry function is missing."));
    _v1217 = _v3027(_v1217, _v3059("BKR_SELF_CALL_TARGET", "typecheck", "type_system", "Known non-function symbol is used as a call target."));
    return bkr_str_concat(_v1217, "]");
}

bkr_str _v3063(void) {
    bkr_str _v2034 = ",";
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1986("schema_version", "bunker.self_host.capability.v1")), _v2034), _v1986("compiler", "bkrc-self-host-bootstrap")), _v2034), _v1986("agent_contract_version", "bunker.agent.diagnostics.v1")), _v2034), _v1986("self_hosting_stage", "bootstrap-self-hosted-reports")), _v2034), _v1988("ai_agent_native_diagnostics", BKR_TRUE)), _v2034), _v1988("production_language_ready", BKR_FALSE)), _v2034), _v1988("requires_ci_validation", BKR_TRUE)), _v2034), _v1988("source_byte_spans", BKR_TRUE)), _v2034), _v1988("source_excerpts", BKR_TRUE)), _v2034), _v1988("structured_repair_metadata", BKR_TRUE)), _v2034), _v1988("structured_parse_diagnostics", BKR_TRUE)), _v2034), _v1988("diagnostic_code_registry", BKR_TRUE)), _v2034), _v1988("diagnostic_phase_field", BKR_TRUE)), _v2034), _v1988("diagnostic_rule_ids", BKR_TRUE)), _v2034), _v1988("diagnostic_severity", BKR_TRUE)), _v2034), _v1988("diagnostic_severity_counts", BKR_TRUE)), _v2034), _v1988("suggested_edit_envelope", BKR_TRUE)), _v2034), _v1988("import_expansion", BKR_TRUE)), _v2034), _v1988("import_graph_report", BKR_TRUE)), _v2034), _v1988("import_duplicate_or_cycle_summary", BKR_TRUE)), _v2034), _v1988("stage1_stage2_ci_gate", BKR_TRUE)), _v2034), _v1988("type_graph_report", BKR_TRUE)), _v2034), _v1988("symbol_table_report", BKR_TRUE)), _v2034), _v1988("name_resolver_report", BKR_TRUE)), _v2034), _v1988("typecheck_report", BKR_TRUE)), _v2034), _v1988("real_typechecker", BKR_TRUE)), _v2034), _v1988("full_subset_type_enforcement", BKR_TRUE)), _v2034), _v1988("modular_c_codegen", BKR_TRUE)), _v2034), _v1988("typed_c_emission", BKR_TRUE)), _v2034), _v1988("cgen_state_ref_routing", BKR_TRUE)), _v2034), _v1988("hygienic_temporaries", BKR_TRUE)), _v2034), _v1988("gnu_statement_expressions_locked", BKR_TRUE)), _v2034), _v1988("c99_standard_portability", BKR_TRUE)), _v2034), _v1988("multi_target_backend_strategy", BKR_TRUE)), _v2034), _v1988("deterministic_artifact_layout", BKR_TRUE)), _v2034), _v1986("supported_backends", "c, cranelift, llvm")), _v2034), _v1988("constant_folding", BKR_TRUE)), _v2034), _v1988("dead_code_elimination", BKR_TRUE)), _v2034), _v1988("incremental_compilation_cache", BKR_TRUE)), _v2034), _v1988("debug_info_source_mapping", BKR_TRUE)), _v2034), _v1988("source_line_directives", BKR_TRUE)), _v2034), _v1988("closures", BKR_TRUE)), _v2034), _v1988("lambdas", BKR_TRUE)), _v2034), _v1988("closure_captures", BKR_TRUE)), _v2034), _v1988("code_formatter", BKR_TRUE)), _v2034), _v1988("static_linter", BKR_TRUE)), _v2034), _v1988("test_runner", BKR_TRUE)), _v2034), _v1988("doc_generator", BKR_TRUE)), _v2034), _v1988("package_manager", BKR_TRUE)), _v2034), _v1988("build_cache", BKR_TRUE)), _v2034), _v1988("language_server", BKR_TRUE)), _v2034), _v1988("watch_mode", BKR_TRUE)), _v2034), _v1988("debugger_hooks", BKR_TRUE)), _v2034), _v1988("profiler_hooks", BKR_TRUE)), _v2034), _v1988("coverage_tooling", BKR_TRUE)), _v2034), _v1988("benchmark_tooling", BKR_TRUE)), _v2034), _v1988("fuzzing_harness", BKR_TRUE)), _v2034), _v1988("differential_testing", BKR_TRUE)), _v2034), _v1988("property_testing", BKR_TRUE)), _v2034), _v1988("stress_testing", BKR_TRUE)), _v2034), _v1988("cross_platform_ci", BKR_TRUE)), _v2034), _v1988("versioning_rules", BKR_TRUE)), _v2034), _v1988("package_registry", BKR_TRUE)), _v2034), _v1988("stdlib_documentation", BKR_TRUE)), _v2034), _v1988("construct_examples", BKR_TRUE)), _v2034), _v1988("migration_guides", BKR_TRUE)), _v2034), _v1988("contribution_guide", BKR_TRUE)), _v2034), _v1988("spec_sync", BKR_TRUE)), _v2034), _v1988("roadmap_ci_gates", BKR_TRUE)), _v2034), _v1988("borrow_resource_checker", BKR_TRUE)), _v2034), _v1988("shell_actor_runtime", BKR_TRUE)), _v2034), _v1988("declarative_view_runtime", BKR_TRUE)), _v2034), _v1988("contract_verification", BKR_TRUE)), _v2034), _v1988("typed_ast", BKR_TRUE)), _v2034), _v1988("real_module_resolver", BKR_TRUE)), _v2034), _v1988("module_cycle_path_detection", BKR_TRUE)), _v2034), _v1988("visibility_boundary_enforcement", BKR_TRUE)), _v2034), _v1988("semantic_validation_passes", BKR_TRUE)), _v2034), _v1988("loop_control_validation", BKR_TRUE)), _v2034), _v1988("unreachable_code_detection", BKR_TRUE)), _v2034), _v1988("return_path_validation", BKR_TRUE)), _v2034), _v1988("real_generics", BKR_TRUE)), _v2034), _v1988("user_defined_adts", BKR_TRUE)), _v2034), _v1988("multi_error_recovery", BKR_TRUE)), _v2034), _v1988("multi_error_parse_recovery", BKR_TRUE)), _v2034), _v1988("parse_recovery_synchronization", BKR_TRUE)), _v2034), _v1989("diagnostic_codes", _v3062())), _v2034), _v1986("supported_constructs", "kernel, struct, fn, const, let, fixed arrays, field access, if, else, match, Option via Some and None, Result via result_* builtins, Vec<T> handles, HashMap<K,V> handles, for ranges, while, loop, break, continue, return, primitive types, calls, casts, ternary, bitwise operators, string literals, float literals, closures, lambdas")), _v2034), _v1986("known_limits", "byte spans only, no file span table; import graph with normalized relative path policy, exact cycle path detection, visibility boundary checking, pure typechecker, modular typed C codegen, debug source mapping, and semantic validation passes active")), _v2034), _v1986("agent_guidance", "Use BUNKER_CAPABILITY_JSON before generating Bunker code. Use BUNKER_DIAGNOSTIC_JSON, BUNKER_RESOLVER_JSON, and BUNKER_TYPECHECK_JSON for repair tasks. Treat production_language_ready=false as requiring CI validation before release.")), "}");
}

bkr_str _v3064(void) {
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("/* BUNKER_CAPABILITY_JSON: ", _v3063()), from_char_code(10)), "*/"), from_char_code(10));
}

bkr_str _v3065(bkr_str _v1233) {
    return _v3066(_v1233, "");
}

bkr_str _v3066(bkr_str _v1233, bkr_str _v2999) {
    bkr_str _v2034 = ",";
    bkr_str _v3067 = _v3022(_v1233, _v2999);
    bkr_str _v3068 = _v3017(_v1233, _v2999);
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1986("schema_version", "bunker.self_host.import_graph.v1")), _v2034), _v1986("root_base_dir", _v2999)), _v2034), _v1986("path_policy", "normalized_relative_forward_slash")), _v2034), _v1988("base_directory_resolution", BKR_TRUE)), _v2034), _v1988("recursive_expansion", BKR_TRUE)), _v2034), _v1988("duplicate_suppression", BKR_TRUE)), _v2034), _v1988("cycle_safe_expansion", BKR_TRUE)), _v2034), _v1987("unique_import_count", _v3026(_v1233, _v2999))), _v2034), _v1987("edge_count", _v3044(_v1233, _v2999))), _v2034), _v1987("ok_edge_count", _v3043(_v1233, _v2999, "ok"))), _v2034), _v1987("missing_edge_count", _v3043(_v1233, _v2999, "missing"))), _v2034), _v1987("invalid_edge_count", _v3043(_v1233, _v2999, "invalid"))), _v2034), _v1987("duplicate_edge_count", _v3043(_v1233, _v2999, "duplicate"))), _v2034), _v1987("duplicate_or_cycle_edge_count", _v3043(_v1233, _v2999, "duplicate"))), _v2034), _v1989("imports", _v3032(_v1233, _v2999))), _v2034), _v1989("edges", _v3039(_v1233, _v2999))), _v2034), _v1988("has_duplicate_or_cycle_import", (_v3043(_v1233, _v2999, "duplicate") > 0))), _v2034), _v1988("has_invalid_import", (bkr_len((bkr_str)(intptr_t)(_v3067)) > 0))), _v2034), _v1986("invalid_import", _v3067)), _v2034), _v1988("has_missing_import", (bkr_len((bkr_str)(intptr_t)(_v3068)) > 0))), _v2034), _v1986("missing_import", _v3068)), "}");
}

bkr_str _v3069(bkr_str _v1233) {
    return _v3070(_v1233, "");
}

bkr_str _v3070(bkr_str _v1233, bkr_str _v2999) {
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("/* BUNKER_IMPORT_GRAPH_JSON: ", _v3066(_v1233, _v2999)), from_char_code(10)), "*/"), from_char_code(10));
}

bkr_str _v3071(bkr_str _v3067) {
    bkr_str _v2196 = "Use a normalized relative import path such as modules/example.bkr. Do not use empty paths, absolute paths, drive prefixes, backslashes, parent traversal, leading ./, trailing /, or // segments.";
    bkr_str _v2504 = bkr_str_concat("Import error: invalid import path ", _v3067);
    bkr_str _v3072 = _v3050("import", "BKR_SELF_IMPORT_PATH", _v2504, 0, 0, 1, 1, "", "normalized relative forward-slash import path", _v3067, _v2196);
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("/* ", _v2504), ". AI repair hint: "), _v2196), from_char_code(10)), "BUNKER_DIAGNOSTIC_JSON: "), _v3072), from_char_code(10)), "*/");
}

bkr_str _v3073(bkr_str _v1233, bkr_str _v2999, bkr_i64 _v3074, bkr_i64 _v3075) {
    bkr_i64 _v1598 = bkr_str_split((bkr_str)(intptr_t)(_v1233), (bkr_str)(intptr_t)(from_char_code(10)));
    bkr_i64 _v1193 = 0;
    while ((_v1193 < vec_len(_v1598))) {
        bkr_str _v1645 = (bkr_str)(intptr_t)(vec_get(_v1598, _v1193));
        if (_v2986(_v1645)) {
            bkr_str _v2991 = _v2989(_v1645);
            if (_v2997(_v2991)) {
                bkr_str _v3036 = _v2998(_v2999, _v2991);
                if (_v3003(_v3074, _v3036)) {
                    bkr_str _v3077 = "";
                    bkr_i64 _v2618 = 0;
                    bkr_bool _v3078 = BKR_FALSE;
                    while ((_v2618 < vec_len(_v3074))) {
                        bkr_str _v2969 = (bkr_str)(intptr_t)(vec_get(_v3074, _v2618));
                        if (bkr_str_eq(_v2969, _v3036)) {
                            _v3078 = BKR_TRUE;
                        }
                        if (_v3078) {
                            _v3077 = bkr_str_concat(bkr_str_concat(_v3077, _v2969), " -> ");
                        }
                        _v2618 = (_v2618 + 1);
                    }
                    bkr_str _bkr_ret_91 = bkr_str_concat(_v3077, _v3036);
                    return _bkr_ret_91;
                }
                if ((file_exists(_v3036) && (!_v3003(_v3075, _v3036)))) {
                    vec_push(_v3074, ((bkr_i64)(intptr_t)_v3036));
                    bkr_str _v2292 = _v3073(read_file(_v3036), _v3000(_v3036), _v3074, _v3075);
                    vec_pop(_v3074);
                    vec_push(_v3075, ((bkr_i64)(intptr_t)_v3036));
                    if ((bkr_len((bkr_str)(intptr_t)(_v2292)) > 0)) {
                        bkr_str _bkr_ret_92 = _v2292;
                        return _bkr_ret_92;
                    }
                }
            }
        }
        _v1193 = (_v1193 + 1);
    }
    return "";
}

bkr_str _v3079(bkr_str _v1233, bkr_str _v2999) {
    bkr_i64 _v3074 = vec_new();
    bkr_i64 _v3075 = vec_new();
    return _v3073(_v1233, _v2999, _v3074, _v3075);
}

bkr_str _v3080(bkr_str _v3077) {
    bkr_str _v2196 = "Break the cycle: move the shared items into a module that both files import, or remove one of the imports.";
    bkr_str _v2504 = bkr_str_concat("Import error: circular import ", _v3077);
    bkr_str _v3072 = _v3050("import", "BKR_SELF_IMPORT_CYCLE", _v2504, 0, 0, 1, 1, "", "an acyclic import graph", _v3077, _v2196);
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("/* ", _v2504), ". AI repair hint: "), _v2196), from_char_code(10)), "BUNKER_DIAGNOSTIC_JSON: "), _v3072), from_char_code(10)), "*/");
}

bkr_str _v3081(bkr_str _v3068) {
    bkr_str _v2196 = "Copy the imported Bunker module next to self_host_input.bkr or pre-expand imports before running bkrc.";
    bkr_str _v2504 = bkr_str_concat("Import error: missing module ", _v3068);
    bkr_str _v3072 = _v3050("import", "BKR_SELF_IMPORT", _v2504, 0, 0, 1, 1, "", "existing imported module", _v3068, _v2196);
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("/* ", _v2504), ". AI repair hint: "), _v2196), from_char_code(10)), "BUNKER_DIAGNOSTIC_JSON: "), _v3072), from_char_code(10)), "*/");
}

bkr_str _v3082(bkr_str _v1233, _v1268 _v1280) {
    bkr_i64 _v3083 = _v1336(_v1280);
    bkr_str _v3084 = _v1340(_v1333(_v1280));
    bkr_str _v3085 = _v1340(_v1335(_v1280));
    _v338 _v3086 = _v1372(_v1280);
    bkr_i64 _v2029 = _v3086._v339;
    bkr_i64 _v3087 = _v2029;
    bkr_i64 _v3088 = _v3086._v340;
    bkr_i64 _v3089 = _v3045(_v1233, _v3087);
    bkr_i64 _v3090 = _v3046(_v1233, _v3087);
    bkr_str _v3053 = _v3048(_v1233, _v2029);
    bkr_str _v3091 = _v3053;
    bkr_str _v2196 = "Inspect the construct before this token. Supported bootstrap syntax includes kernel, struct, fn, const, let, fixed arrays, field access, if, else, match expressions, Option<T> via Some/None, Result<T,E> via result_* builtins, Vec<T> and HashMap<i32,V> runtime handles, for-in ranges, while, loop, break, continue, return, primitive types, calls, casts, ternary expressions, bitwise operators, and basic expressions.";
    bkr_str _v3092 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("Parse error at token ", int_to_string(_v1318(_v1280))), ": expected "), _v3084), ", got "), _v3085);
    bkr_str _v3093 = _v3057(_v1333(_v1280));
    bkr_str _v3094 = _v2035();
    bkr_bool _v3095 = BKR_FALSE;
    if ((bkr_len((bkr_str)(intptr_t)(_v3093)) > 0)) {
        _v3094 = _v2036(_v2028("insert_text", _v3087, _v3087, _v3093, "manual_review", "medium"));
        _v3095 = BKR_TRUE;
    }
    bkr_str _v3096 = "[";
    bkr_i64 _v1193 = 0;
    bkr_str _v3097 = "";
    while ((_v1193 < _v3083)) {
        bkr_i64 _v3098 = _v1338(_v1280, _v1193);
        bkr_i64 _v3099 = _v1339(_v1280, _v1193);
        bkr_i64 _v1234 = _v1337(_v1280, _v1193);
        bkr_str _v3100 = _v1340(_v3098);
        bkr_str _v3101 = _v1340(_v3099);
        _v338 _v457 = _v1373(_v1280, _v1193);
        bkr_i64 _v3102 = _v457._v339;
        bkr_i64 _v3103 = _v457._v340;
        bkr_i64 _v3104 = _v3045(_v1233, _v3102);
        bkr_i64 _v3105 = _v3046(_v1233, _v3102);
        bkr_str _v3106 = _v3048(_v1233, _v3102);
        bkr_str _v3107 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("Parse error at token ", int_to_string(_v1234)), ": expected "), _v3100), ", got "), _v3101);
        bkr_str _v3108 = _v3057(_v3098);
        bkr_str _v3109 = _v2035();
        bkr_bool _v3110 = BKR_FALSE;
        if ((bkr_len((bkr_str)(intptr_t)(_v3108)) > 0)) {
            _v3109 = _v2036(_v2028("insert_text", _v3102, _v3102, _v3108, "manual_review", "medium"));
            _v3110 = BKR_TRUE;
        }
        bkr_str _v3111 = _v3054("parse", "BKR_SELF_PARSE", _v3107, _v3102, _v3103, _v3104, _v3105, _v3106, _v3100, _v3101, _v2196, _v3110, _v3109);
        _v3096 = _v3027(_v3096, _v3111);
        _v3097 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v3097, "/* "), _v3107), ". AI repair hint: "), _v2196), " */"), from_char_code(10));
        _v1193 = (_v1193 + 1);
    }
    _v3096 = bkr_str_concat(_v3096, "]");
    bkr_str _v2034 = ",";
    bkr_str _v3072 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1986("schema_version", "bunker.self_host.diagnostic.v1")), _v2034), _v1986("phase", "parse")), _v2034), _v1986("category", "syntax")), _v2034), _v1986("error_code", "BKR_SELF_PARSE")), _v2034), _v1986("rule_id", "BKR_SELF_PARSE")), _v2034), _v1986("severity", "error")), _v2034), _v1987("error_count", _v3083)), _v2034), _v1986("message", _v3092)), _v2034), _v1987("source_start", _v3087)), _v2034), _v1987("source_end", _v3088)), _v2034), _v1987("source_line", _v3089)), _v2034), _v1987("source_column", _v3090)), _v2034), _v1986("source_excerpt", _v3091)), _v2034), _v1986("expected", _v3084)), _v2034), _v1986("actual", _v3085)), _v2034), _v1986("suggested_action", _v2196)), _v2034), _v1986("fix_applicability", "manual_review")), _v2034), _v1986("fix_confidence", "medium")), _v2034), _v1988("safe_edit_available", _v3095)), _v2034), _v1989("suggested_edits", _v3094)), _v2034), _v1986("repair_hint", _v2196)), _v2034), _v1989("diagnostics", _v3096)), "}");
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v3097, "/* BUNKER_DIAGNOSTIC_JSON: "), _v3072), from_char_code(10)), "*/");
}

bkr_bool _v3112(void) {
    return file_exists("self_host_trace.enabled");
}

bkr_i64 _v3113(bkr_str _v3060) {
    if (_v3112()) {
        bkr_str _v3114 = "self_host_trace.log";
        bkr_str _v2735 = "";
        if (file_exists(_v3114)) {
            _v2735 = read_file(_v3114);
        }
        write_file(_v3114, bkr_str_concat(bkr_str_concat(bkr_str_concat(_v2735, "[self-host trace] "), _v3060), from_char_code(10)));
    }
    return 0;
}

bkr_str _v3116(bkr_str _v1233) {
    return _v3117(_v1233, "");
}

bkr_str _v3117(bkr_str _v1233, bkr_str _v3118) {
    _v3113("compile_to_c:begin");
    bkr_str _v3119 = _v3064();
    _v3113("compile_to_c:capability_report");
    bkr_str _v3120 = _v3070(_v1233, _v3118);
    _v3113("compile_to_c:import_graph_report");
    bkr_str _v3067 = _v3022(_v1233, _v3118);
    if ((bkr_len((bkr_str)(intptr_t)(_v3067)) > 0)) {
        _v3113("compile_to_c:invalid_import");
        return bkr_str_concat(bkr_str_concat(bkr_str_concat(_v3119, _v3120), _v3071(_v3067)), from_char_code(10));
    }
    bkr_str _v3068 = _v3017(_v1233, _v3118);
    if ((bkr_len((bkr_str)(intptr_t)(_v3068)) > 0)) {
        _v3113("compile_to_c:missing_import");
        return bkr_str_concat(bkr_str_concat(bkr_str_concat(_v3119, _v3120), _v3081(_v3068)), from_char_code(10));
    }
    bkr_str _v3121 = _v3079(_v1233, _v3118);
    if ((bkr_len((bkr_str)(intptr_t)(_v3121)) > 0)) {
        return bkr_str_concat(bkr_str_concat(bkr_str_concat(_v3119, _v3120), _v3080(_v3121)), from_char_code(10));
    }
    bkr_str _v3122 = _v3013(_v1233, _v3118);
    _v3113("compile_to_c:imports_expanded");
    _v1211 _v1270 = _v1248(_v3122);
    _v3113("compile_to_c:tokenized");
    _v1268 _v1280 = _v1272(_v1270);
    _v3113("compile_to_c:parser_state");
    bkr_i64 _v3123 = _v1560(_v1280);
    _v3113("compile_to_c:parsed");
    if (_v1330(_v1280)) {
        _v3113("compile_to_c:parse_error");
        return bkr_str_concat(bkr_str_concat(bkr_str_concat(_v3119, _v3120), _v3082(_v3122, _v1280)), from_char_code(10));
    }
    bkr_str _v3124 = _v2089(_v3122, _v3123);
    _v3113("compile_to_c:ast_report");
    bkr_str _v3125 = _v2194(_v3123);
    _v3113("compile_to_c:type_graph_report");
    bkr_str _v3126 = _v2133(_v3123);
    _v3113("compile_to_c:symbol_table_report");
    bkr_str _v3127 = _v2264(_v3123);
    _v3113("compile_to_c:resolver_report");
    _v3113("compile_to_c:typecheck_begin");
    bkr_str _v3128 = _v2485(_v3123);
    _v3113("compile_to_c:typecheck_report");
    bkr_str _v3129 = _v2619(_v3123, _v3122);
    _v3113("compile_to_c:semantic_report");
    bkr_str _v3130 = _v1973(_v3123);
    _v3113("compile_to_c:c_program");
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v3119, _v3120), _v3124), _v3125), _v3126), _v3127), _v3128), _v3129), _v3130);
}

bkr_bool _v3131(bkr_str _v3132) {
    bkr_str _v3133 = from_char_code(34);
    bkr_str _v3134 = bkr_str_concat(bkr_str_concat(bkr_str_concat(_v3133, "has_diagnostics"), _v3133), ":true");
    if (contains(_v3132, _v3134)) {
        return BKR_TRUE;
    }
    if ((!contains(_v3132, "#include "))) {
        return BKR_TRUE;
    }
    return BKR_FALSE;
}

bkr_str _v3135(bkr_str _v1907, bkr_str _v3136) {
    bkr_i64 _v2292 = bkr_env_var((bkr_str)(intptr_t)(_v1907));
    if (bkr_result_is_ok(_v2292)) {
        return ((bkr_str)(bkr_result_unwrap(_v2292)));
    }
    return _v3136;
}

bkr_str _v3139(bkr_str _v1324) {
    bkr_str _v3140 = from_char_code(39);
    return bkr_str_concat(bkr_str_concat(_v3140, bkr_str_replace((bkr_str)(intptr_t)(_v1324), (bkr_str)(intptr_t)(_v3140), (bkr_str)(intptr_t)(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v3140, from_char_code(92)), _v3140), _v3140)))), _v3140);
}

bkr_str _v3142(void) {
    bkr_str _v3143 = _v3135("BKR_RUNTIME_DIR", "");
    if ((bkr_len((bkr_str)(intptr_t)(_v3143)) > 0)) {
        return _v3143;
    }
    bkr_str _v3144 = bkr_path_dir((bkr_str)(intptr_t)(bkr_arg_at(0)));
    if ((bkr_len((bkr_str)(intptr_t)(_v3144)) == 0)) {
        _v3144 = ".";
    }
    if (file_exists(bkr_str_concat(_v3144, "/bootstrap/runtime.h"))) {
        return bkr_str_concat(_v3144, "/bootstrap");
    }
    if (file_exists(bkr_str_concat(_v3144, "/runtime.h"))) {
        return _v3144;
    }
    return "bootstrap";
}

bkr_bool _v3147(bkr_str _v3132) {
    bkr_str _v3133 = from_char_code(34);
    bkr_str _v3148 = bkr_str_concat(bkr_str_concat(bkr_str_concat(_v3133, "has_diagnostics"), _v3133), ":true");
    bkr_i64 _v1598 = bkr_str_split((bkr_str)(intptr_t)(_v3132), (bkr_str)(intptr_t)(from_char_code(10)));
    bkr_i64 _v1193 = 0;
    while ((_v1193 < vec_len(_v1598))) {
        bkr_str _v1645 = (bkr_str)(intptr_t)(vec_get(_v1598, _v1193));
        if (((contains(_v1645, _v3148) || starts_with(_v1645, "/* BUNKER_DIAGNOSTIC_JSON:")) || starts_with(_v1645, "BUNKER_DIAGNOSTIC_JSON:"))) {
            bkr_println(_v1645);
        }
        _v1193 = (_v1193 + 1);
    }
    return BKR_TRUE;
}

bkr_bool _v3150(bkr_str _v2977) {
    if ((!file_exists(_v2977))) {
        return BKR_FALSE;
    }
    bkr_str _v1233 = read_file(_v2977);
    bkr_str _v3132 = _v3117(_v1233, _v3000(_v2977));
    return (!_v3131(_v3132));
}

bkr_str _v3151(void) {
    bkr_str _v3143 = _v3135("BKR_NATIVE_RUNTIME", "");
    if ((bkr_len((bkr_str)(intptr_t)(_v3143)) > 0)) {
        return _v3143;
    }
    bkr_str _v3144 = bkr_path_dir((bkr_str)(intptr_t)(bkr_arg_at(0)));
    if ((bkr_len((bkr_str)(intptr_t)(_v3144)) == 0)) {
        _v3144 = ".";
    }
    if (file_exists(bkr_str_concat(_v3144, "/self-host/native_runtime.bkr"))) {
        return bkr_str_concat(_v3144, "/self-host/native_runtime.bkr");
    }
    if (file_exists(bkr_str_concat(_v3144, "/native_runtime.bkr"))) {
        return bkr_str_concat(_v3144, "/native_runtime.bkr");
    }
    if (file_exists(bkr_str_concat(_v3144, "/../self-host/native_runtime.bkr"))) {
        return bkr_str_concat(_v3144, "/../self-host/native_runtime.bkr");
    }
    return "self-host/native_runtime.bkr";
}

bkr_bool _v3152(bkr_str _v3153, bkr_str _v3154) {
    bkr_str _v1233 = read_file(_v3153);
    bkr_str _v2999 = _v3000(_v3153);
    bkr_str _v3132 = _v3117(_v1233, _v2999);
    if (_v3131(_v3132)) {
        _v3147(_v3132);
        bkr_println(bkr_str_concat("Error: diagnostics found in ", _v3153));
        return BKR_FALSE;
    }
    bkr_str _v3155 = _v3151();
    if ((!file_exists(_v3155))) {
        bkr_println(bkr_str_concat(bkr_str_concat("Error: native runtime not found: ", _v3155), " (set BKR_NATIVE_RUNTIME)"));
        return BKR_FALSE;
    }
    bkr_str _v3122 = _v3013(_v1233, _v2999);
    bkr_i64 _v1572 = (bkr_len((bkr_str)(intptr_t)(_v3122)) - 1);
    while (((_v1572 >= 0) && (!bkr_str_eq(char_at(_v3122, _v1572), "}")))) {
        _v1572 = (_v1572 - 1);
    }
    if ((_v1572 < 0)) {
        bkr_println(bkr_str_concat("Error: no kernel body found in ", _v3153));
        return BKR_FALSE;
    }
    bkr_str _v3156 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(substring(_v3122, 0, _v1572), read_file(_v3155)), from_char_code(10)), "}"), from_char_code(10));
    _v1211 _v1270 = _v1248(_v3156);
    _v1268 _v1280 = _v1272(_v1270);
    bkr_i64 _v3123 = _v1560(_v1280);
    if (_v1330(_v1280)) {
        bkr_println(_v3082(_v3156, _v1280));
        bkr_println("Error: native runtime failed to parse");
        return BKR_FALSE;
    }
    _v2758 _v2543 = _v2965(_v477(_v3123));
    if ((vec_len(_v2543._v2759) > 0)) {
        bkr_i64 _v1193 = 0;
        while ((_v1193 < vec_len(_v2543._v2759))) {
            bkr_println(bkr_str_concat("Error: native backend: ", vec_get(_v2543._v2759, _v1193)));
            _v1193 = (_v1193 + 1);
        }
        return BKR_FALSE;
    }
    bkr_str _v3157 = _v3135("BKR_NATIVE_MAP", "");
    if ((bkr_len((bkr_str)(intptr_t)(_v3157)) > 0)) {
        bkr_i64 _v1601 = hashmap_keys(_v2543._v2760);
        bkr_i64 _v1598 = vec_new();
        bkr_i64 _v3158 = 0;
        while ((_v3158 < vec_len(_v1601))) {
            bkr_str _v2115 = (bkr_str)(intptr_t)(vec_get(_v1601, _v3158));
            bkr_i64 _v1308 = hashmap_get(_v2543._v2760, ((bkr_i64)(intptr_t)_v2115));
            vec_push(_v1598, ((bkr_i64)(intptr_t)bkr_str_concat(bkr_str_concat(int_to_string((_v2784 + _v1308)), " "), _v2115)));
            _v3158 = (_v3158 + 1);
        }
        write_file(_v3157, join_lines(_v1598));
    }
    if ((!_v2976(_v3154, _v2974(_v2543._v1263)))) {
        bkr_println(bkr_str_concat("Error: cannot write ", _v3154));
        return BKR_FALSE;
    }
    return BKR_TRUE;
}

bkr_bool _v3159(void) {
    bkr_println("Usage: bkrc <command> [args]");
    bkr_println("  check <file.bkr>                 Parse, resolve and typecheck");
    bkr_println("  compile <file.bkr> [-o out.c]    Emit C for the program");
    bkr_println("  run <file.bkr> [--native]        Compile, build and execute; prints Result: <exit code>");
    bkr_println("  native <file.bkr> -o <exe>       Build a Linux x86-64 executable directly (no C compiler)");
    bkr_println("  parse <file.bkr> [--ast-json]    Print the AST report");
    bkr_println("  self-host-check [dir]            Check the self-host compiler sources");
    bkr_println("  capability                       Print the capability report");
    return BKR_TRUE;
}

bkr_i32 _v3160(void) {
    bkr_i64 _v2516 = bkr_args_count();
    if ((_v2516 <= 1)) {
        _v3159();
        return 1;
    }
    bkr_str _v3162 = bkr_arg_at(1);
    if ((bkr_str_eq(_v3162, "capability") || bkr_str_eq(_v3162, "--capability"))) {
        bkr_println(_v3063());
        return 0;
    }
    if (bkr_str_eq(_v3162, "self-host-check")) {
        bkr_str _v3163 = "self-host";
        bkr_i64 _v1193 = 2;
        while ((_v1193 < _v2516)) {
            bkr_str _v1085 = bkr_arg_at(_v1193);
            if (((!starts_with(_v1085, "-")) && (bkr_len((bkr_str)(intptr_t)(_v1085)) > 0))) {
                _v3163 = _v1085;
            }
            _v1193 = (_v1193 + 1);
        }
        if ((ends_with(_v3163, "/") || ends_with(_v3163, "\\"))) {
            _v3163 = substring(_v3163, 0, (bkr_len((bkr_str)(intptr_t)(_v3163)) - 1));
        }
        bkr_println(bkr_str_concat("Checking self-host sources in ", _v3163));
        bkr_i64 _v425 = bkr_str_split((bkr_str)(intptr_t)("bkrc.bkr,bkrc_simple.bkr,c_codegen.bkr,codegen.bkr,compiler.bkr,lexer.bkr,parser.bkr,typeck.bkr"), (bkr_str)(intptr_t)(","));
        bkr_i64 _v3164 = 0;
        bkr_i64 _v1698 = 0;
        while ((_v1698 < vec_len(_v425))) {
            bkr_str _v3165 = bkr_str_concat(bkr_str_concat(_v3163, "/"), vec_get(_v425, _v1698));
            if (_v3150(_v3165)) {
                bkr_println(bkr_str_concat("  PASS ", _v3165));
                _v3164 = (_v3164 + 1);
            } else {
                bkr_println(bkr_str_concat("  FAIL ", _v3165));
            }
            _v1698 = (_v1698 + 1);
        }
        bkr_println("");
        bkr_println(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("Self-host readiness: ", int_to_string(_v3164)), "/"), int_to_string(vec_len(_v425))), " file(s) passing"));
        if ((_v3164 != vec_len(_v425))) {
            return 1;
        }
        return 0;
    }
    if (bkr_str_eq(_v3162, "check")) {
        bkr_str _v3153 = "";
        bkr_bool _v3166 = BKR_FALSE;
        bkr_bool _v3167 = BKR_FALSE;
        bkr_bool _v3168 = BKR_FALSE;
        bkr_bool _v3169 = BKR_FALSE;
        bkr_bool _v3170 = BKR_FALSE;
        bkr_bool _v3171 = BKR_FALSE;
        bkr_i64 _v1193 = 2;
        while ((_v1193 < _v2516)) {
            bkr_str _v1085 = bkr_arg_at(_v1193);
            if (bkr_str_eq(_v1085, "--capability-json")) {
                _v3166 = BKR_TRUE;
            } else {
                if (bkr_str_eq(_v1085, "--ast-json")) {
                    _v3167 = BKR_TRUE;
                } else {
                    if (bkr_str_eq(_v1085, "--type-graph")) {
                        _v3168 = BKR_TRUE;
                    } else {
                        if (bkr_str_eq(_v1085, "--symbol-table")) {
                            _v3169 = BKR_TRUE;
                        } else {
                            if (bkr_str_eq(_v1085, "--typecheck-json")) {
                                _v3170 = BKR_TRUE;
                            } else {
                                if (bkr_str_eq(_v1085, "--resolver-json")) {
                                    _v3171 = BKR_TRUE;
                                } else {
                                    if (((!starts_with(_v1085, "-")) && (bkr_len((bkr_str)(intptr_t)(_v3153)) == 0))) {
                                        _v3153 = bkr_arg_at(_v1193);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            _v1193 = (_v1193 + 1);
        }
        if (file_exists(bkr_str_concat(_v3153, "/bkrc.bkr"))) {
            _v3153 = bkr_str_concat(_v3153, "/bkrc.bkr");
        }
        if (((bkr_len((bkr_str)(intptr_t)(_v3153)) == 0) || (!file_exists(_v3153)))) {
            bkr_println(bkr_str_concat("Error: input file not found: ", _v3153));
            return 1;
        }
        bkr_str _v1233 = read_file(_v3153);
        bkr_str _v3132 = _v3117(_v1233, _v3000(_v3153));
        if ((((((_v3166 || _v3167) || _v3168) || _v3169) || _v3170) || _v3171)) {
            bkr_println(_v3132);
            return 0;
        }
        if (_v3131(_v3132)) {
            _v3147(_v3132);
            bkr_println(bkr_str_concat("Error: diagnostics found in ", _v3153));
            return 1;
        }
        bkr_println(bkr_str_concat("Checking ", _v3153));
        bkr_println("Success: No errors found.");
        return 0;
    }
    if (bkr_str_eq(_v3162, "run")) {
        bkr_str _v3153 = "";
        bkr_bool _v3172 = bkr_str_eq(_v3135("BKR_BACKEND", "c"), "native");
        bkr_i64 _v1193 = 2;
        while ((_v1193 < _v2516)) {
            bkr_str _v1085 = bkr_arg_at(_v1193);
            if (bkr_str_eq(_v1085, "--native")) {
                _v3172 = BKR_TRUE;
            } else {
                if (((!starts_with(_v1085, "-")) && (bkr_len((bkr_str)(intptr_t)(_v3153)) == 0))) {
                    _v3153 = bkr_arg_at(_v1193);
                }
            }
            _v1193 = (_v1193 + 1);
        }
        if (((bkr_len((bkr_str)(intptr_t)(_v3153)) == 0) || (!file_exists(_v3153)))) {
            bkr_println(bkr_str_concat("Error: input file not found: ", _v3153));
            return 1;
        }
        bkr_str _v3173 = bkr_str_concat(bkr_str_concat(_v3135("TMPDIR", "/tmp"), "/bkr-run-"), int_to_string(process_pid()));
        bkr_str _v3175 = bkr_str_concat(_v3173, ".out");
        bkr_str _v3176 = bkr_str_concat(_v3173, ".log");
        if (_v3172) {
            if ((!_v3152(_v3153, _v3175))) {
                return 1;
            }
        } else {
            bkr_str _v1233 = read_file(_v3153);
            bkr_str _v3132 = _v3117(_v1233, _v3000(_v3153));
            if (_v3131(_v3132)) {
                _v3147(_v3132);
                bkr_println(bkr_str_concat("Error: diagnostics found in ", _v3153));
                return 1;
            }
            bkr_str _v3177 = bkr_str_concat(_v3173, ".c");
            if ((!write_file(_v3177, _v3132))) {
                bkr_println(bkr_str_concat("Error: cannot write ", _v3177));
                return 1;
            }
            bkr_str _v2820 = _v3135("BKR_CC", _v3135("CC", "cc"));
            bkr_str _v3178 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v2820, " -std=c11 -w -I "), _v3139(_v3142())), " "), _v3139(_v3177)), " -o "), _v3139(_v3175)), " -lm > "), _v3139(_v3176)), " 2>&1");
            bkr_i64 _v3179 = process_run_status(_v3178);
            bkr_i64 _v3181 = 1;
            if (bkr_result_is_ok(_v3179)) {
                _v3181 = bkr_result_unwrap(_v3179);
            }
            if ((_v3181 != 0)) {
                if (file_exists(_v3176)) {
                    bkr_print(read_file(_v3176));
                }
                bkr_println(bkr_str_concat("Error: C backend failed to build ", _v3153));
                file_remove(_v3177);
                file_remove(_v3176);
                return 1;
            }
            file_remove(_v3177);
        }
        bkr_i64 _v3184 = process_run_status(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v3139(_v3175), " > "), _v3139(_v3176)), " 2>&1"));
        if ((!bkr_result_is_ok(_v3184))) {
            bkr_println(bkr_str_concat("Error: failed to execute ", _v3175));
            return 1;
        }
        bkr_i64 _v3185 = bkr_result_unwrap(_v3184);
        if (file_exists(_v3176)) {
            bkr_print(read_file(_v3176));
        }
        bkr_println(bkr_str_concat("Result: ", int_to_string(_v3185)));
        file_remove(_v3175);
        file_remove(_v3176);
        return ((bkr_i32)(_v3185));
    }
    if (bkr_str_eq(_v3162, "native")) {
        bkr_str _v3153 = "";
        bkr_str _v3154 = "";
        bkr_i64 _v1193 = 2;
        while ((_v1193 < _v2516)) {
            bkr_str _v1085 = bkr_arg_at(_v1193);
            if ((bkr_str_eq(_v1085, "-o") && ((_v1193 + 1) < _v2516))) {
                _v3154 = bkr_arg_at((_v1193 + 1));
                _v1193 = (_v1193 + 1);
            } else {
                if (((!starts_with(_v1085, "-")) && (bkr_len((bkr_str)(intptr_t)(_v3153)) == 0))) {
                    _v3153 = bkr_arg_at(_v1193);
                }
            }
            _v1193 = (_v1193 + 1);
        }
        if (((bkr_len((bkr_str)(intptr_t)(_v3153)) == 0) || (!file_exists(_v3153)))) {
            bkr_println(bkr_str_concat("Error: input file not found: ", _v3153));
            return 1;
        }
        if ((bkr_len((bkr_str)(intptr_t)(_v3154)) == 0)) {
            _v3154 = substring(_v3153, 0, (bkr_len((bkr_str)(intptr_t)(_v3153)) - 4));
        }
        if ((!_v3152(_v3153, _v3154))) {
            return 1;
        }
        return 0;
    }
    if (bkr_str_eq(_v3162, "parse")) {
        bkr_str _v3153 = "";
        bkr_bool _v3186 = BKR_FALSE;
        bkr_i64 _v1193 = 2;
        while ((_v1193 < _v2516)) {
            bkr_str _v1085 = bkr_arg_at(_v1193);
            if (bkr_str_eq(_v1085, "--ast-json")) {
                _v3186 = BKR_TRUE;
            } else {
                if (((!starts_with(_v1085, "-")) && (bkr_len((bkr_str)(intptr_t)(_v3153)) == 0))) {
                    _v3153 = bkr_arg_at(_v1193);
                }
            }
            _v1193 = (_v1193 + 1);
        }
        if (((bkr_len((bkr_str)(intptr_t)(_v3153)) == 0) || (!file_exists(_v3153)))) {
            bkr_println(bkr_str_concat("Error: input file not found: ", _v3153));
            return 1;
        }
        bkr_str _v1233 = read_file(_v3153);
        bkr_str _v3122 = _v3013(_v1233, _v3000(_v3153));
        _v1211 _v1270 = _v1248(_v3122);
        _v1268 _v1280 = _v1272(_v1270);
        bkr_i64 _v3123 = _v1560(_v1280);
        if (_v1330(_v1280)) {
            bkr_println(_v3082(_v3122, _v1280));
            return 1;
        }
        if (_v3186) {
            bkr_println(_v2083(_v3122, _v3123));
        } else {
            bkr_println(_v2089(_v3122, _v3123));
        }
        return 0;
    }
    if (((bkr_str_eq(_v3162, "self-host-compile") || bkr_str_eq(_v3162, "compile")) || bkr_str_eq(_v3162, "build"))) {
        bkr_str _v3153 = "";
        bkr_str _v3154 = "";
        bkr_i64 _v1193 = 2;
        while ((_v1193 < _v2516)) {
            bkr_str _v1085 = bkr_arg_at(_v1193);
            if ((bkr_str_eq(_v1085, "-o") && ((_v1193 + 1) < _v2516))) {
                _v3154 = bkr_arg_at((_v1193 + 1));
                _v1193 = (_v1193 + 1);
            } else {
                if (((!starts_with(_v1085, "-")) && (bkr_len((bkr_str)(intptr_t)(_v3153)) == 0))) {
                    _v3153 = bkr_arg_at(_v1193);
                }
            }
            _v1193 = (_v1193 + 1);
        }
        if (((bkr_len((bkr_str)(intptr_t)(_v3153)) == 0) || (!file_exists(_v3153)))) {
            bkr_println(bkr_str_concat("Error: input file not found: ", _v3153));
            return 1;
        }
        if ((bkr_len((bkr_str)(intptr_t)(_v3154)) == 0)) {
            _v3154 = bkr_str_concat(_v3153, ".c");
        }
        bkr_str _v1233 = read_file(_v3153);
        bkr_str _v3132 = _v3117(_v1233, _v3000(_v3153));
        bkr_bool _v3187 = write_file(_v3154, _v3132);
        if ((!_v3187)) {
            return 1;
        }
        return 0;
    }
    bkr_str _v3153 = bkr_arg_at(1);
    bkr_str _v3154 = bkr_str_concat(_v3153, ".c");
    bkr_i64 _v1193 = 2;
    while ((_v1193 < _v2516)) {
        bkr_str _v3188 = bkr_arg_at(_v1193);
        if ((bkr_str_eq(_v3188, "-o") && ((_v1193 + 1) < _v2516))) {
            _v3154 = bkr_arg_at((_v1193 + 1));
            _v1193 = (_v1193 + 1);
        }
        _v1193 = (_v1193 + 1);
    }
    if ((!file_exists(_v3153))) {
        bkr_println(bkr_str_concat("Error: input file not found: ", _v3153));
        return 1;
    }
    bkr_str _v1233 = read_file(_v3153);
    bkr_str _v3132 = _v3117(_v1233, _v3000(_v3153));
    bkr_bool _v3187 = write_file(_v3154, _v3132);
    if ((!_v3187)) {
        return 1;
    }
    return 0;
}

int main(int argc, char** argv) {
    bkr_init_args(argc, argv);
    return (int)_v3160();
}
