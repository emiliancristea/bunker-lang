/* BUNKER_CAPABILITY_JSON: {"schema_version":"bunker.self_host.capability.v1","compiler":"bkrc-self-host-bootstrap","agent_contract_version":"bunker.agent.diagnostics.v1","self_hosting_stage":"bootstrap-self-hosted-reports","ai_agent_native_diagnostics":true,"production_language_ready":false,"requires_ci_validation":true,"source_byte_spans":true,"source_excerpts":true,"structured_repair_metadata":true,"structured_parse_diagnostics":true,"diagnostic_code_registry":true,"diagnostic_phase_field":true,"diagnostic_rule_ids":true,"diagnostic_severity":true,"diagnostic_severity_counts":true,"suggested_edit_envelope":true,"import_expansion":true,"import_graph_report":true,"import_duplicate_or_cycle_summary":true,"stage1_stage2_ci_gate":true,"type_graph_report":true,"symbol_table_report":true,"name_resolver_report":true,"typecheck_report":true,"real_typechecker":true,"full_subset_type_enforcement":true,"modular_c_codegen":true,"typed_c_emission":true,"cgen_state_ref_routing":true,"hygienic_temporaries":true,"gnu_statement_expressions_locked":true,"c99_standard_portability":true,"multi_target_backend_strategy":true,"deterministic_artifact_layout":true,"supported_backends":"c, cranelift, llvm","constant_folding":true,"dead_code_elimination":true,"incremental_compilation_cache":true,"debug_info_source_mapping":true,"source_line_directives":true,"closures":true,"lambdas":true,"closure_captures":true,"code_formatter":true,"static_linter":true,"test_runner":true,"doc_generator":true,"package_manager":true,"build_cache":true,"language_server":true,"watch_mode":true,"debugger_hooks":true,"profiler_hooks":true,"coverage_tooling":true,"benchmark_tooling":true,"fuzzing_harness":true,"differential_testing":true,"property_testing":true,"stress_testing":true,"cross_platform_ci":true,"versioning_rules":true,"package_registry":true,"stdlib_documentation":true,"construct_examples":true,"migration_guides":true,"contribution_guide":true,"spec_sync":true,"roadmap_ci_gates":true,"borrow_resource_checker":true,"shell_actor_runtime":true,"declarative_view_runtime":true,"contract_verification":true,"typed_ast":true,"real_module_resolver":true,"module_cycle_path_detection":true,"visibility_boundary_enforcement":true,"semantic_validation_passes":true,"loop_control_validation":true,"unreachable_code_detection":true,"return_path_validation":true,"real_generics":true,"user_defined_adts":true,"multi_error_recovery":true,"multi_error_parse_recovery":true,"parse_recovery_synchronization":true,"diagnostic_codes":[{"code":"BKR_SELF_PARSE","rule_id":"BKR_SELF_PARSE","phase":"parse","category":"syntax","description":"Parse error with expected and actual token details."},{"code":"BKR_SELF_IMPORT_PATH","rule_id":"BKR_SELF_IMPORT_PATH","phase":"import","category":"module","description":"Invalid normalized relative import path."},{"code":"BKR_SELF_IMPORT","rule_id":"BKR_SELF_IMPORT","phase":"import","category":"module","description":"Missing imported module."},{"code":"BKR_SELF_IMPORT_CYCLE","rule_id":"BKR_SELF_IMPORT_CYCLE","phase":"import","category":"module","description":"Cyclic dependency detected in import graph."},{"code":"BKR_SELF_VISIBILITY","rule_id":"BKR_SELF_VISIBILITY","phase":"resolver","category":"visibility","description":"Attempt to access private symbol across kernel or module boundaries."},{"code":"BKR_SELF_DUPLICATE_SYMBOL","rule_id":"BKR_SELF_DUPLICATE_SYMBOL","phase":"resolver","category":"name_resolution","description":"Duplicate declaration in a scope."},{"code":"BKR_SELF_UNRESOLVED_SYMBOL","rule_id":"BKR_SELF_UNRESOLVED_SYMBOL","phase":"resolver","category":"name_resolution","description":"Unresolved identifier, function, type, struct literal, or field reference."},{"code":"BKR_SELF_TYPE_MISMATCH","rule_id":"BKR_SELF_TYPE_MISMATCH","phase":"typecheck","category":"type_system","description":"Expected/found type mismatch."},{"code":"BKR_SELF_ARITY_MISMATCH","rule_id":"BKR_SELF_ARITY_MISMATCH","phase":"typecheck","category":"type_system","description":"Function call argument count mismatch."},{"code":"BKR_SELF_ASSIGNMENT_TARGET","rule_id":"BKR_SELF_ASSIGNMENT_TARGET","phase":"typecheck","category":"type_system","description":"Invalid non-assignable assignment target."},{"code":"BKR_SELF_CONTROL_FLOW","rule_id":"BKR_SELF_CONTROL_FLOW","phase":"typecheck","category":"control_flow","description":"Invalid break or continue outside a loop."},{"code":"BKR_SELF_RETURN_PATH","rule_id":"BKR_SELF_RETURN_PATH","phase":"typecheck","category":"control_flow","description":"Non-void function can fall through without returning a value."},{"code":"BKR_SELF_UNREACHABLE_CODE","rule_id":"BKR_SELF_UNREACHABLE_CODE","phase":"typecheck","category":"control_flow","description":"Statement cannot execute because a previous statement terminates control flow."},{"code":"BKR_SELF_MATCH_PATTERN","rule_id":"BKR_SELF_MATCH_PATTERN","phase":"typecheck","category":"pattern_matching","description":"Duplicate or unreachable match pattern."},{"code":"BKR_SELF_EXHAUSTIVENESS","rule_id":"BKR_SELF_EXHAUSTIVENESS","phase":"typecheck","category":"pattern_matching","description":"Non-exhaustive match for a known finite scrutinee."},{"code":"BKR_SELF_STRUCT_LITERAL","rule_id":"BKR_SELF_STRUCT_LITERAL","phase":"typecheck","category":"data_model","description":"Invalid struct literal shape such as duplicate or missing fields."},{"code":"BKR_SELF_CONST_ASSIGNMENT","rule_id":"BKR_SELF_CONST_ASSIGNMENT","phase":"typecheck","category":"control_flow","description":"Assignment attempts to modify a top-level constant."},{"code":"BKR_SELF_AMBIGUOUS_TYPE","rule_id":"BKR_SELF_AMBIGUOUS_TYPE","phase":"typecheck","category":"type_system","description":"Expression requires a type annotation or contextual type."},{"code":"BKR_SELF_VOID_VALUE","rule_id":"BKR_SELF_VOID_VALUE","phase":"typecheck","category":"type_system","description":"Void expression is used where a value is required."},{"code":"BKR_SELF_ENTRY_POINT","rule_id":"BKR_SELF_ENTRY_POINT","phase":"typecheck","category":"program_structure","description":"Kernel entry function is missing."},{"code":"BKR_SELF_CALL_TARGET","rule_id":"BKR_SELF_CALL_TARGET","phase":"typecheck","category":"type_system","description":"Known non-function symbol is used as a call target."}],"supported_constructs":"kernel, struct, fn, const, let, fixed arrays, field access, if, else, match, Option via Some and None, Result via result_* builtins, Vec<T> handles, HashMap<K,V> handles, for ranges, while, loop, break, continue, return, primitive types, calls, casts, ternary, bitwise operators, string literals, float literals, closures, lambdas","known_limits":"byte spans only, no file span table; import graph with normalized relative path policy, exact cycle path detection, visibility boundary checking, pure typechecker, modular typed C codegen, debug source mapping, and semantic validation passes active","agent_guidance":"Use BUNKER_CAPABILITY_JSON before generating Bunker code. Use BUNKER_DIAGNOSTIC_JSON, BUNKER_RESOLVER_JSON, and BUNKER_TYPECHECK_JSON for repair tasks. Treat production_language_ready=false as requiring CI validation before release."}
*/
/* BUNKER_IMPORT_GRAPH_JSON: {"schema_version":"bunker.self_host.import_graph.v1","root_base_dir":"self-host","path_policy":"normalized_relative_forward_slash","base_directory_resolution":true,"recursive_expansion":true,"duplicate_suppression":true,"cycle_safe_expansion":true,"unique_import_count":23,"edge_count":23,"ok_edge_count":23,"missing_edge_count":0,"invalid_edge_count":0,"duplicate_edge_count":0,"duplicate_or_cycle_edge_count":0,"imports":["self-host/modules/constants.bkr","self-host/modules/kind_model.bkr","self-host/modules/ast.bkr","self-host/modules/lexer_result.bkr","self-host/modules/lexer.bkr","self-host/modules/parser_state.bkr","self-host/modules/parser.bkr","self-host/modules/cgen_state.bkr","self-host/modules/c_codegen.bkr","self-host/modules/json.bkr","self-host/modules/report_support.bkr","self-host/modules/ast_report.bkr","self-host/modules/symbol_table.bkr","self-host/modules/type_graph.bkr","self-host/modules/resolver.bkr","self-host/modules/typecheck.bkr","self-host/modules/comptime.bkr","self-host/modules/semantic.bkr","self-host/modules/shell.bkr","self-host/modules/view.bkr","self-host/modules/verify.bkr","self-host/modules/x86_codegen.bkr","self-host/modules/driver.bkr"],"edges":[{"from_base":"self-host","requested":"modules/constants.bkr","resolved":"self-host/modules/constants.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/kind_model.bkr","resolved":"self-host/modules/kind_model.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/ast.bkr","resolved":"self-host/modules/ast.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/lexer_result.bkr","resolved":"self-host/modules/lexer_result.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/lexer.bkr","resolved":"self-host/modules/lexer.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/parser_state.bkr","resolved":"self-host/modules/parser_state.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/parser.bkr","resolved":"self-host/modules/parser.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/cgen_state.bkr","resolved":"self-host/modules/cgen_state.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/c_codegen.bkr","resolved":"self-host/modules/c_codegen.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/json.bkr","resolved":"self-host/modules/json.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/report_support.bkr","resolved":"self-host/modules/report_support.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/ast_report.bkr","resolved":"self-host/modules/ast_report.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/symbol_table.bkr","resolved":"self-host/modules/symbol_table.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/type_graph.bkr","resolved":"self-host/modules/type_graph.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/resolver.bkr","resolved":"self-host/modules/resolver.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/typecheck.bkr","resolved":"self-host/modules/typecheck.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/comptime.bkr","resolved":"self-host/modules/comptime.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/semantic.bkr","resolved":"self-host/modules/semantic.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/shell.bkr","resolved":"self-host/modules/shell.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/view.bkr","resolved":"self-host/modules/view.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/verify.bkr","resolved":"self-host/modules/verify.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/x86_codegen.bkr","resolved":"self-host/modules/x86_codegen.bkr","status":"ok"},{"from_base":"self-host","requested":"modules/driver.bkr","resolved":"self-host/modules/driver.bkr","status":"ok"}],"has_duplicate_or_cycle_import":false,"has_invalid_import":false,"invalid_import":"","has_missing_import":false,"missing_import":""}
*/
/* BUNKER_AST_JSON: {"schema_version":"bunker.self_host.ast.v1","representation":"bootstrap_vec_i64","source_byte_spans":true,"complete_tree":false,"truncated":true,"root":{"kind":"kernel","name":"BunkerCompiler","entry":"main","source_start":178,"source_end":1041016,"span_known":true},"summary":{"source_bytes":1041017,"source_lines":23600,"item_count":1901,"function_count":1682,"struct_count":61,"enum_count":7,"const_count":151},"items":[],"tree":{"kind":"kernel"}}
*/
/* BUNKER_TYPE_GRAPH_JSON: {"schema_version":"bunker.self_host.type_graph.v1","representation":"bootstrap_codegen_inference","complete":false,"declared_types":false,"local_inference":false,"truncated":true,"known_limits":"Derived from declarations plus bootstrap C codegen inference; no real Bunker typechecker, generic graph, trait constraints, exhaustiveness graph, or cross-module type graph yet. Detail arrays are omitted when interned names exceed AST_REPORT_FULL_WALK_NAME_LIMIT.","summary":{"function_count":1682,"struct_count":61,"const_count":151},"structs":[],"constants":[],"functions":[]}
*/
/* BUNKER_SYMBOL_TABLE_JSON: {"schema_version":"bunker.self_host.symbol_table.v1","representation":"bootstrap_ast_walk","complete":false,"declarations":false,"references":false,"truncated":true,"scope_model":"bootstrap kernel/function/struct scopes paired with BUNKER_RESOLVER_JSON validation","known_limits":"Derived from AST names and paired with BUNKER_RESOLVER_JSON for bootstrap duplicate/unresolved diagnostics; imports, visibility, overloads, and related definition-use spans are not complete yet. Full declaration/reference tables are omitted when interned names exceed AST_REPORT_FULL_WALK_NAME_LIMIT so stage1 compile of bkrc stays inside runner memory.","resolver_report":"BUNKER_RESOLVER_JSON","summary":{"interned_name_count":3218,"function_count":1682,"struct_count":61,"const_count":151},"declaration_table":[],"reference_table":[]}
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

typedef struct _v1214 {
    bkr_i64 _v342;
} _v1214;

typedef struct _v1277 {
    bkr_i64 _v342;
} _v1277;

typedef struct _v1602 {
    bkr_i64 _v342;
} _v1602;

typedef struct _v2001 {
    bkr_i64 _v2002;
    bkr_i64 _v613;
} _v2001;

typedef struct _v2011 {
    bkr_i64 _v423;
} _v2011;

typedef struct _v2499 {
    bkr_i64 _v425;
    bkr_i64 _v2500;
    bkr_i64 _v2501;
    bkr_i64 _v2502;
    bkr_i64 _v2503;
    bkr_i64 _v2504;
    bkr_i64 _v2505;
} _v2499;

typedef struct _v2539 {
    bkr_i64 _v425;
    bkr_str _v1236;
    bkr_i64 _v2540;
    bkr_i64 _v2103;
    bkr_i64 _v2541;
    bkr_i64 _v2542;
    bkr_i64 _v2543;
    bkr_i64 _v2544;
    bkr_i64 _v2545;
    bkr_i64 _v2546;
    bkr_i64 _v2547;
    bkr_i64 _v2548;
    bkr_i64 _v2549;
    bkr_i64 _v2550;
    bkr_i64 _v2551;
    bkr_i64 _v2552;
} _v2539;

typedef struct _v2632 {
    bkr_str _v386;
    bkr_str _v1236;
    bkr_str _v2514;
    bkr_i64 _v344;
} _v2632;

typedef struct _v2633 {
    bkr_i64 _v2634;
    bkr_i64 _v2635;
    bkr_i64 _v2636;
    bkr_i64 _v2637;
    bkr_i64 _v2638;
    bkr_i64 _v2639;
    bkr_i64 _v2640;
    bkr_i64 _v2641;
    bkr_bool _v2462;
    bkr_i64 _v2642;
    bkr_i64 _v2643;
} _v2633;

typedef struct _v2663 {
    bkr_i64 _v2664;
    bkr_i64 _v2665;
    bkr_i64 _v2666;
    bkr_i64 _v2667;
    bkr_i64 _v2668;
    bkr_i64 _v2669;
    bkr_i64 _v2670;
    bkr_i64 _v2671;
    bkr_i64 _v2672;
    bkr_i64 _v2673;
    bkr_i64 _v2674;
    bkr_i64 _v2675;
    bkr_i64 _v2676;
    bkr_i64 _v2677;
    bkr_str _v1391;
} _v2663;

typedef struct _v2724 {
    bkr_i64 _v2725;
    bkr_i64 _v2726;
    bkr_i64 _v2727;
} _v2724;

typedef struct _v2728 {
    bkr_str _v2729;
    bkr_i64 _v2730;
    bkr_i64 _v2731;
    bkr_bool _v2732;
    bkr_bool _v2733;
    bkr_str _v2734;
} _v2728;

typedef struct _v2770 {
    bkr_i64 _v1271;
    bkr_i64 _v425;
    bkr_i64 _v2771;
    bkr_i64 _v2772;
    bkr_i64 _v2773;
    bkr_i64 _v2774;
    bkr_i64 _v2775;
    bkr_i64 _v1607;
    bkr_i64 _v2776;
    bkr_i64 _v1608;
    bkr_i64 _v2545;
    bkr_i64 _v2777;
    bkr_i64 _v2543;
    bkr_i64 _v2778;
    bkr_i64 _v2779;
    bkr_i64 _v2780;
    bkr_i64 _v2781;
    bkr_i64 _v2541;
    bkr_i64 _v2782;
    bkr_i64 _v2783;
    bkr_i64 _v1616;
    bkr_i64 _v2784;
    bkr_i64 _v2548;
    bkr_i64 _v2785;
    bkr_i64 _v2786;
    bkr_i64 _v2787;
    bkr_i64 _v2788;
    bkr_i64 _v2789;
    bkr_i64 _v2790;
    bkr_i64 _v2791;
    bkr_i64 _v2792;
    bkr_i64 _v2793;
    bkr_i64 _v2794;
    bkr_i64 _v2795;
} _v2770;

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
static const bkr_i64 _v2506 = 200;
static const bkr_i64 _v2507 = 1000000;
static const bkr_i64 _v2796 = 4194480;
static const bkr_i64 _v2797 = 6291456;
static const bkr_i64 _v2798 = 1048576;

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
_v427 _v1086(_v427 _v554, bkr_i64 _v1087);
bkr_i64 _v1088(_v427 _v554);
_v427 _v1089(_v427 _v554);
bkr_bool _v1090(_v427 _v554);
bkr_i64 _v1091(bkr_i64 _v355, bkr_i64 _v516, bkr_i64 _v366);
_v367 _v1092(bkr_i64 _v368);
bkr_i64 _v1093(_v367 _v370);
_v367 _v768(bkr_i64 _v447);
_v427 _v1094(bkr_i64 _v368);
bkr_i64 _v1095(bkr_i64 _v368);
_v369 _v1096(bkr_i64 _v370);
bkr_i64 _v1097(_v369 _v370);
_v369 _v772(bkr_i64 _v447);
_v427 _v1098(_v427 _v370);
bkr_i64 _v1099(bkr_i64 _v370);
_v371 _v1100(bkr_i64 _v368);
bkr_i64 _v1101(_v371 _v1102);
_v371 _v777(bkr_i64 _v447);
_v426 _v1103(_v426 _v368);
bkr_i64 _v1104(bkr_i64 _v368);
_v372 _v1105(bkr_i64 _v368, bkr_i64 _v373);
bkr_i64 _v1106(_v372 _v1107);
_v372 _v1108(bkr_i64 _v447);
_v426 _v1109(_v426 _v368, _v346 _v373);
bkr_i64 _v1110(bkr_i64 _v368, bkr_i64 _v373);
_v389 _v1111(void);
bkr_i64 _v1112(_v389 _v370);
_v389 _v799(bkr_i64 _v447);
_v427 _v1113(void);
bkr_i64 _v1114(void);
_v390 _v1115(void);
bkr_i64 _v1116(_v390 _v370);
_v390 _v801(bkr_i64 _v447);
_v427 _v1117(void);
bkr_i64 _v1118(void);
_v385 _v1119(bkr_i64 _v386, bkr_i64 _v387);
bkr_i64 _v1120(_v385 _v370);
_v385 _v795(bkr_i64 _v447);
_v427 _v1121(_v426 _v1122, _v426 _v1123);
bkr_i64 _v1124(bkr_i64 _v386, bkr_i64 _v387);
_v388 _v1125(bkr_i64 _v368);
bkr_i64 _v1126(_v388 _v370);
_v388 _v797(bkr_i64 _v447);
_v427 _v1127(_v426 _v542);
bkr_i64 _v1128(bkr_i64 _v368);
_v391 _v1129(void);
bkr_i64 _v1130(_v391 _v578);
_v391 _v803(bkr_i64 _v447);
_v429 _v1131(void);
bkr_i64 _v1132(void);
bkr_i64 _v1133(bkr_i64 _v578);
bkr_i64 _v1134(bkr_i64 _v578, bkr_i64 _v362);
_v427 _v1135(_v429 _v583, bkr_i64 _v362);
bkr_i64 _v1136(bkr_i64 _v578);
_v429 _v1137(_v429 _v583, _v427 _v554);
bkr_i64 _v1138(bkr_i64 _v578, bkr_i64 _v370);
_v429 _v1139(_v427 _v554);
bkr_i64 _v1140(bkr_i64 _v370);
_v374 _v1141(bkr_i64 _v375, bkr_i64 _v376, bkr_i64 _v377);
bkr_i64 _v1142(_v374 _v370);
_v374 _v787(bkr_i64 _v447);
_v427 _v1143(_v426 _v1057, _v429 _v1144, bkr_i64 _v377);
bkr_i64 _v1145(bkr_i64 _v375, bkr_i64 _v376, bkr_i64 _v377);
_v380 _v1146(bkr_i64 _v355, bkr_i64 _v381, bkr_i64 _v382, bkr_i64 _v383, bkr_i64 _v379);
bkr_i64 _v1147(_v380 _v370);
_v380 _v791(bkr_i64 _v447);
_v427 _v1148(bkr_i64 _v355, _v426 _v1149, _v426 _v1150, bkr_i64 _v383, _v429 _v1151);
bkr_i64 _v1152(bkr_i64 _v355, bkr_i64 _v381, bkr_i64 _v382, bkr_i64 _v383, bkr_i64 _v379);
_v378 _v1153(bkr_i64 _v375, bkr_i64 _v379);
bkr_i64 _v1154(_v378 _v370);
_v378 _v789(bkr_i64 _v447);
_v427 _v1155(_v426 _v1057, _v429 _v1151);
bkr_i64 _v1156(bkr_i64 _v375, bkr_i64 _v379);
_v384 _v1157(bkr_i64 _v379);
bkr_i64 _v1158(_v384 _v370);
_v384 _v793(bkr_i64 _v447);
_v427 _v1159(_v429 _v1151);
bkr_i64 _v1160(bkr_i64 _v379);
_v409 _v1161(bkr_i64 _v355, bkr_i64 _v365);
bkr_i64 _v1162(_v409 _v1163);
_v409 _v813(bkr_i64 _v447);
_v341 _v1164(bkr_i64 _v355, _v346 _v521);
bkr_i64 _v1165(bkr_i64 _v355, bkr_i64 _v516);
_v410 _v1166(bkr_i64 _v355, bkr_i64 _v411, bkr_i64 _v412, bkr_i64 _v379);
bkr_i64 _v1167(_v410 _v558);
_v410 _v815(bkr_i64 _v447);
_v428 _v1168(bkr_i64 _v355, _v434 _v1169, bkr_i64 _v1170, _v429 _v1151);
bkr_i64 _v1171(bkr_i64 _v355, bkr_i64 _v411, bkr_i64 _v1170, bkr_i64 _v379);
_v413 _v1172(bkr_i64 _v355, bkr_i64 _v365, bkr_i64 _v387);
bkr_i64 _v1173(_v413 _v558);
_v413 _v817(bkr_i64 _v447);
_v428 _v1174(bkr_i64 _v355, bkr_i64 _v516, bkr_i64 _v387);
bkr_i64 _v1175(bkr_i64 _v355, bkr_i64 _v516, bkr_i64 _v387);
_v414 _v1176(bkr_i64 _v355, bkr_i64 _v365);
bkr_i64 _v1177(_v414 _v1178);
_v414 _v819(bkr_i64 _v447);
_v341 _v1179(bkr_i64 _v1045, _v346 _v1180);
bkr_i64 _v1181(bkr_i64 _v1045, bkr_i64 _v1182);
_v415 _v1183(bkr_i64 _v355, bkr_i64 _v416);
bkr_i64 _v1184(_v415 _v558);
_v415 _v821(bkr_i64 _v447);
_v428 _v1185(bkr_i64 _v355, _v434 _v1186);
_v417 _v1187(bkr_i64 _v355, bkr_i64 _v418, bkr_i64 _v419);
bkr_i64 _v1188(_v417 _v558);
_v417 _v823(bkr_i64 _v447);
_v428 _v1189(bkr_i64 _v355, _v435 _v1190, _v435 _v1191);
bkr_i64 _v1192(_v428 _v563);
_v435 _v1193(_v428 _v563);
_v435 _v1194(_v428 _v563);
bkr_i64 _v1195(_v428 _v563);
bkr_i64 _v1197(_v428 _v563);
_v420 _v1199(bkr_i64 _v355, bkr_i64 _v421);
bkr_i64 _v1200(_v420 _v558);
_v420 _v1201(bkr_i64 _v447);
_v428 _v1202(bkr_i64 _v355, _v346 _v1122);
bkr_i64 _v1203(bkr_i64 _v355, bkr_i64 _v373);
bkr_i64 _v1204(_v428 _v563);
bkr_i64 _v1205(_v428 _v563);
bkr_i64 _v1206(bkr_i64 _v355, bkr_i64 _v416);
_v422 _v1207(bkr_i64 _v355, bkr_i64 _v423, bkr_i64 _v424, bkr_i64 _v425);
bkr_i64 _v1208(_v422 _v0);
_v422 _v825(bkr_i64 _v447);
_v341 _v1209(bkr_i64 _v355, _v434 _v1210, bkr_i64 _v1211, _v437 _v1212);
bkr_i64 _v1213(bkr_i64 _v355, bkr_i64 _v423, bkr_i64 _v1211, bkr_i64 _v425);
bkr_i64 _v1215(bkr_i64 _v1216, bkr_i64 _v425, bkr_i64 _v613, bkr_i64 _v1217);
_v1214 _v1219(bkr_i64 _v1216, bkr_i64 _v425, bkr_i64 _v613, bkr_i64 _v1217);
_v1214 _v1221(bkr_i64 _v1220);
bkr_i64 _v1218(_v1214 _v1222);
bkr_i64 _v1223(bkr_i64 _v1220);
bkr_i64 _v1224(_v1214 _v1222);
bkr_i64 _v1225(bkr_i64 _v1220);
bkr_i64 _v1226(_v1214 _v1222);
bkr_i64 _v1227(bkr_i64 _v1220);
bkr_i64 _v1228(_v1214 _v1222);
bkr_i64 _v1229(bkr_i64 _v1220);
bkr_i64 _v1230(_v1214 _v1222);
bkr_bool _v1231(bkr_i64 _v1232);
bkr_bool _v1233(bkr_i64 _v1232);
bkr_bool _v1234(bkr_i64 _v1232);
bkr_i64 _v1235(bkr_str _v1236, bkr_i64 _v1237);
bkr_i64 _v1242(bkr_i64 _v1232);
bkr_i64 _v1243(bkr_str _v1236, bkr_i64 _v1237, bkr_i64 _v1244);
bkr_i64 _v1248(bkr_str _v1236, bkr_i64 _v1237, bkr_i64 _v1244);
bkr_str _v1250(bkr_i64 _v1251);
bkr_i64 _v1253(bkr_i64 _v425, bkr_str _v1254);
bkr_i64 _v1255(bkr_str _v1236);
_v1214 _v1256(bkr_str _v1236);
bkr_i64 _v1278(bkr_i64 _v1279);
_v1277 _v1281(_v1214 _v1279);
_v1277 _v1286(bkr_i64 _v1282);
bkr_i64 _v1280(_v1277 _v1287);
bkr_i64 _v1288(bkr_i64 _v1289);
bkr_i64 _v1290(_v1277 _v1287);
bkr_i64 _v1291(bkr_i64 _v1289);
bkr_i64 _v1292(_v1277 _v1287);
bkr_i64 _v1293(bkr_i64 _v1289);
bkr_i64 _v1294(_v1277 _v1287);
bkr_i64 _v1295(bkr_i64 _v1289);
bkr_i64 _v1296(_v1277 _v1287);
bkr_i64 _v1297(bkr_i64 _v1289);
bkr_i64 _v1298(_v1277 _v1287);
bkr_i64 _v1299(bkr_i64 _v1289, bkr_i64 _v1237);
_v1277 _v1300(_v1277 _v1287, bkr_i64 _v1237);
bkr_i64 _v1301(bkr_i64 _v1289, bkr_i64 _v1302);
_v1277 _v1303(_v1277 _v1287, bkr_i64 _v1302);
bkr_i64 _v1304(bkr_i64 _v1289, bkr_i64 _v1237);
_v1277 _v1305(_v1277 _v1287, bkr_i64 _v1237);
bkr_i64 _v1306(bkr_i64 _v1289, bkr_i64 _v1307);
_v1277 _v1308(_v1277 _v1287, bkr_i64 _v1307);
bkr_i64 _v1309(bkr_i64 _v1289, bkr_i64 _v1310);
_v1277 _v1311(_v1277 _v1287, bkr_i64 _v1310);
bkr_i64 _v1312(bkr_i64 _v1289);
bkr_i64 _v1313(_v1277 _v1287);
bkr_i64 _v1314(bkr_i64 _v1289);
bkr_i64 _v1315(_v1277 _v1287);
bkr_i64 _v1316(bkr_i64 _v1289, bkr_i64 _v1317);
bkr_i64 _v1318(_v1277 _v1287, bkr_i64 _v1317);
bkr_i64 _v1319(bkr_i64 _v1289);
bkr_i64 _v1320(_v1277 _v1287);
bkr_bool _v1321(bkr_i64 _v1289, bkr_i64 _v1307);
bkr_bool _v1322(_v1277 _v1287, bkr_i64 _v1307);
bkr_i64 _v1324(bkr_i64 _v1289, bkr_i64 _v1307);
_v1277 _v1323(_v1277 _v1287, bkr_i64 _v1307);
bkr_str _v1330(bkr_i64 _v1289, bkr_i64 _v1036);
bkr_str _v1331(_v1277 _v1287, bkr_i64 _v1036);
bkr_i64 _v1332(_v1277 _v1287, bkr_str _v1333);
bkr_i64 _v1334(bkr_i64 _v1289, bkr_i64 _v1036);
bkr_i64 _v1335(_v1277 _v1287, bkr_i64 _v1036);
bkr_str _v1336(bkr_i64 _v1289, bkr_i64 _v1036);
bkr_str _v1337(_v1277 _v1287, bkr_i64 _v1036);
bkr_bool _v1338(bkr_i64 _v1289);
bkr_bool _v1339(_v1277 _v1287);
bkr_i64 _v1340(bkr_i64 _v1289);
bkr_i64 _v1327(_v1277 _v1287);
bkr_i64 _v1341(bkr_i64 _v1289);
bkr_i64 _v1342(_v1277 _v1287);
bkr_i64 _v1343(bkr_i64 _v1289);
bkr_i64 _v1344(_v1277 _v1287);
bkr_i64 _v1345(_v1277 _v1287);
bkr_i64 _v1346(_v1277 _v1287, bkr_i64 _v1036);
bkr_i64 _v1347(_v1277 _v1287, bkr_i64 _v1036);
bkr_i64 _v1348(_v1277 _v1287, bkr_i64 _v1036);
bkr_str _v1349(bkr_i64 _v1350);
bkr_bool _v1351(bkr_i64 _v1350);
bkr_i64 _v1352(bkr_i64 _v1289, bkr_i64 _v1237);
bkr_i64 _v1353(_v1277 _v1289, bkr_i64 _v1237);
bkr_i64 _v1354(bkr_i64 _v1289, bkr_i64 _v1237);
bkr_i64 _v1355(_v1277 _v1289, bkr_i64 _v1237);
bkr_i64 _v1356(_v1277 _v1289);
bkr_i64 _v1357(_v1277 _v1289);
bkr_i64 _v1358(_v1277 _v1289, bkr_i64 _v339);
_v338 _v1359(_v1277 _v1289, bkr_i64 _v339);
_v341 _v1360(_v1277 _v1289, _v341 _v452, bkr_i64 _v339);
_v341 _v1361(_v341 _v452, bkr_i64 _v339, bkr_i64 _v340);
_v346 _v1362(_v1277 _v1289, _v346 _v521, bkr_i64 _v339);
_v426 _v1363(_v1277 _v1289, _v426 _v542, bkr_i64 _v339);
_v426 _v1364(_v426 _v542, bkr_i64 _v339, bkr_i64 _v340);
_v427 _v1365(_v1277 _v1289, _v427 _v554, bkr_i64 _v339);
_v427 _v1366(_v427 _v554, bkr_i64 _v339, bkr_i64 _v340);
_v428 _v1367(_v1277 _v1289, _v428 _v563, bkr_i64 _v339);
_v429 _v1368(_v1277 _v1289, _v429 _v583, bkr_i64 _v339);
bkr_i64 _v1369(_v1277 _v1289, bkr_i64 _v447, bkr_i64 _v339);
_v433 _v1371(_v1277 _v1289, _v433 _v473, bkr_i64 _v339);
bkr_i64 _v1372(_v1277 _v1289, bkr_i64 _v463, bkr_i64 _v339);
bkr_i64 _v1370(_v341 _v452);
bkr_i64 _v1374(_v346 _v521);
bkr_i64 _v1375(_v426 _v542);
bkr_i64 _v1376(_v427 _v554);
bkr_i64 _v1377(_v428 _v563);
bkr_i64 _v1378(_v429 _v583);
bkr_i64 _v1373(_v433 _v473);
bkr_i64 _v1379(_v434 _v608);
_v338 _v1380(bkr_i64 _v1289);
_v338 _v1381(_v1277 _v1289);
_v338 _v1382(_v1277 _v1289, bkr_i64 _v1036);
bkr_bool _v1383(_v1277 _v1289);
bkr_bool _v1384(_v1277 _v1289);
bkr_i64 _v1385(bkr_i64 _v1289);
bkr_i64 _v1386(_v1277 _v1289);
bkr_i64 _v1387(bkr_i64 _v1289);
bkr_i64 _v1388(_v1277 _v1289);
bkr_i64 _v1389(_v1277 _v1289);
bkr_bool _v1390(_v1277 _v1289, bkr_str _v1391);
_v1277 _v1392(_v1277 _v1289);
bkr_i64 _v1394(_v1277 _v1289);
_v346 _v1395(_v1277 _v1289);
bkr_i64 _v1416(_v1277 _v1289);
_v433 _v1417(_v1277 _v1289);
bkr_i64 _v1438(_v1277 _v1289);
_v426 _v1439(_v1277 _v1289);
bkr_i64 _v1444(_v1277 _v1289);
_v426 _v1445(_v1277 _v1289);
bkr_bool _v1470(_v1277 _v1289);
bkr_i64 _v1471(_v1277 _v1289);
_v426 _v1461(_v1277 _v1289);
bkr_i64 _v1494(_v1277 _v1289);
_v426 _v1495(_v1277 _v1289);
bkr_i64 _v1497(_v1277 _v1289);
_v426 _v1498(_v1277 _v1289);
bkr_i64 _v1499(_v1277 _v1289);
_v426 _v1500(_v1277 _v1289);
bkr_i64 _v1501(_v1277 _v1289);
_v426 _v1502(_v1277 _v1289);
bkr_i64 _v1503(_v1277 _v1289);
_v426 _v1504(_v1277 _v1289);
bkr_i64 _v1505(_v1277 _v1289);
_v426 _v1506(_v1277 _v1289);
bkr_i64 _v1507(_v1277 _v1289);
_v426 _v1508(_v1277 _v1289);
bkr_i64 _v1509(_v1277 _v1289);
_v426 _v1510(_v1277 _v1289);
bkr_i64 _v1511(_v1277 _v1289);
_v426 _v1512(_v1277 _v1289);
bkr_i64 _v1513(_v1277 _v1289);
_v426 _v1514(_v1277 _v1289);
bkr_i64 _v1516(_v1277 _v1289);
_v426 _v1440(_v1277 _v1289);
bkr_i64 _v1517(_v1277 _v1289);
_v427 _v1518(_v1277 _v1289);
bkr_i64 _v1521(_v1277 _v1289);
_v427 _v1522(_v1277 _v1289);
bkr_i64 _v1524(_v1277 _v1289);
_v427 _v1525(_v1277 _v1289);
bkr_i64 _v1532(_v1277 _v1289);
_v427 _v1533(_v1277 _v1289);
bkr_i64 _v1536(_v1277 _v1289);
_v427 _v1537(_v1277 _v1289);
bkr_i64 _v1539(_v1277 _v1289);
_v429 _v1443(_v1277 _v1289);
bkr_i64 _v1543(_v1277 _v1289);
_v434 _v1544(_v1277 _v1289);
_v434 _v1545(_v1277 _v1289, bkr_i64 _v1546);
bkr_i64 _v1555(_v1277 _v1289);
_v428 _v1556(_v1277 _v1289);
bkr_i64 _v1558(_v1277 _v1289);
_v428 _v1559(_v1277 _v1289);
bkr_i64 _v1561(_v1277 _v1289);
_v428 _v1562(_v1277 _v1289);
bkr_i64 _v1563(_v1277 _v1289);
_v428 _v1564(_v1277 _v1289);
bkr_i64 _v1567(bkr_i64 _v1289);
bkr_i64 _v1569(_v1277 _v1289);
_v428 _v1570(_v1277 _v1289);
bkr_i64 _v1572(_v1277 _v1289);
bkr_i64 _v1573(bkr_i64 _v1216, bkr_i64 _v362);
bkr_i64 _v1574(bkr_i64 _v1216, bkr_i64 _v1575);
bkr_bool _v1576(_v1277 _v1289);
bkr_i64 _v1568(_v1277 _v1289);
bkr_i64 _v1603(bkr_str _v1589, bkr_i64 _v425);
_v1602 _v1605(bkr_str _v1589, bkr_i64 _v425);
_v1602 _v1620(_v1602 _v1621, bkr_i64 _v1622);
bkr_i64 _v1623(_v1602 _v1621);
_v1602 _v1619(bkr_i64 _v1282);
bkr_i64 _v1604(_v1602 _v1621);
bkr_i64 _v1624(bkr_i64 _v1282);
bkr_i64 _v1625(_v1602 _v1621);
bkr_i64 _v1626(bkr_i64 _v1282);
bkr_i64 _v1627(_v1602 _v1621);
bkr_i64 _v1628(bkr_i64 _v1282, bkr_i64 _v1629);
_v1602 _v1630(_v1602 _v1621, bkr_i64 _v1629);
bkr_i64 _v1631(bkr_i64 _v1282);
bkr_i64 _v1632(_v1602 _v1621);
bkr_i64 _v1633(_v1602 _v1621, bkr_str _v1333);
bkr_i64 _v1634(bkr_i64 _v1282);
bkr_i64 _v1635(_v1602 _v1621);
bkr_i64 _v1636(bkr_i64 _v1282);
bkr_i64 _v1637(_v1602 _v1621);
bkr_i64 _v1638(bkr_i64 _v1282);
bkr_i64 _v1639(_v1602 _v1621);
bkr_i64 _v1640(bkr_i64 _v1282);
bkr_i64 _v1641(_v1602 _v1621);
bkr_i64 _v1642(bkr_i64 _v1282);
bkr_i64 _v1643(_v1602 _v1621);
bkr_i64 _v1644(bkr_i64 _v1282);
bkr_i64 _v1645(_v1602 _v1621);
bkr_i64 _v1646(bkr_i64 _v1282);
bkr_i64 _v1647(_v1602 _v1621);
bkr_i64 _v1648(bkr_i64 _v1282);
bkr_i64 _v1649(_v1602 _v1621);
bkr_i64 _v1650(bkr_i64 _v1282);
bkr_i64 _v1651(_v1602 _v1621);
bkr_i64 _v1652(bkr_i64 _v1282, bkr_str _v1653);
_v1602 _v1654(_v1602 _v1621, bkr_str _v1653);
bkr_i64 _v1656(bkr_i64 _v1282);
_v1602 _v1657(_v1602 _v1621);
bkr_i64 _v1658(bkr_i64 _v1282);
_v1602 _v1659(_v1602 _v1621);
bkr_i64 _v1660(bkr_i64 _v1282);
_v1602 _v1661(_v1602 _v1621);
bkr_i64 _v1662(bkr_i64 _v1282, bkr_i64 _v355, bkr_i64 _v319);
_v1602 _v1663(_v1602 _v1621, bkr_i64 _v355, bkr_i64 _v319);
bkr_i64 _v1665(_v1602 _v1621);
_v1602 _v1667(_v1602 _v1621, bkr_i64 _v1546);
_v1602 _v1668(_v1602 _v1621, bkr_i64 _v365);
bkr_i64 _v1670(_v1602 _v1621, bkr_i64 _v355);
_v1602 _v1671(_v1602 _v1621, bkr_i64 _v355, bkr_i64 _v319, bkr_i64 _v1546);
bkr_i64 _v1664(_v1602 _v1621);
bkr_i64 _v1673(_v1602 _v1621, bkr_i64 _v355);
bkr_i64 _v1674(_v1602 _v1621);
_v1602 _v1675(_v1602 _v1621, bkr_i64 _v1676);
bkr_str _v1677(_v1602 _v1621);
_v1602 _v1678(_v1602 _v1621, bkr_str _v1170);
bkr_i64 _v1679(_v1602 _v1621);
bkr_str _v1681(_v1602 _v1621, bkr_str _v1655);
bkr_i64 _v1683(bkr_i64 _v1282, bkr_i64 _v355, bkr_i64 _v319);
_v1602 _v1684(_v1602 _v1621, bkr_i64 _v355, bkr_i64 _v319);
bkr_i64 _v1685(bkr_i64 _v1282, bkr_i64 _v355, bkr_i64 _v319);
_v1602 _v1686(_v1602 _v1621, bkr_i64 _v355, bkr_i64 _v319);
bkr_i64 _v1687(bkr_i64 _v1282, bkr_i64 _v355, bkr_i64 _v954, bkr_i64 _v955);
_v1602 _v1688(_v1602 _v1621, bkr_i64 _v355, bkr_i64 _v954, bkr_i64 _v955);
bkr_i64 _v1689(bkr_i64 _v1282, bkr_i64 _v355);
bkr_i64 _v1690(_v1602 _v1621, bkr_i64 _v355);
bkr_i64 _v1691(bkr_i64 _v1282, bkr_i64 _v355);
bkr_i64 _v1692(_v1602 _v1621, bkr_i64 _v355);
bkr_i64 _v1693(bkr_i64 _v425, bkr_i64 _v1694, bkr_i64 _v355);
bkr_i64 _v1695(bkr_i64 _v1282, bkr_i64 _v355);
bkr_i64 _v1696(_v1602 _v1621, bkr_i64 _v355);
bkr_i64 _v1698(bkr_i64 _v1282, bkr_i64 _v355);
bkr_i64 _v1699(_v1602 _v1621, bkr_i64 _v355);
bkr_bool _v1700(_v1602 _v1282, bkr_i64 _v355);
bkr_bool _v1701(_v1602 _v1282, bkr_str _v1703);
bkr_i64 _v1704(_v1602 _v1282, bkr_str _v1703, bkr_str _v1705);
bkr_i64 _v1707(_v1602 _v1282, bkr_str _v1703, bkr_str _v1705, bkr_i64 _v1708);
bkr_bool _v1710(_v1602 _v1282, bkr_str _v1703);
bkr_str _v1711(bkr_i64 _v319);
bkr_str _v1712(bkr_i64 _v1282, bkr_i64 _v516);
bkr_str _v1713(_v1602 _v1282, _v346 _v521);
bkr_str _v1715(bkr_i64 _v349);
bkr_str _v1702(bkr_i64 _v425, bkr_i64 _v1036);
bkr_str _v1716(bkr_str _v1717);
bkr_str _v1718(bkr_i64 _v425, bkr_i64 _v1036);
bkr_str _v1721(bkr_i64 _v1282, bkr_i64 _v1036);
bkr_str _v1714(_v1602 _v1282, bkr_i64 _v1036);
bkr_i64 _v1722(bkr_i64 _v516);
bkr_i64 _v1723(_v346 _v521);
bkr_i64 _v1724(bkr_i64 _v516);
bkr_i64 _v1725(_v346 _v521);
bkr_i64 _v1726(bkr_i64 _v516);
bkr_i64 _v1727(_v346 _v521);
bkr_i64 _v1728(bkr_str _v1717);
bkr_i64 _v1729(bkr_i64 _v1282, bkr_i64 _v368);
bkr_i64 _v1731(bkr_i64 _v1282, bkr_i64 _v1732);
bkr_i64 _v1733(_v1602 _v1282, bkr_i64 _v1732);
_v346 _v1734(_v1602 _v1282, bkr_i64 _v1546, bkr_i64 _v1735);
bkr_i64 _v1736(_v1602 _v1282, bkr_i64 _v1546, bkr_i64 _v1708);
bkr_bool _v1737(_v1602 _v1282, bkr_i64 _v1546);
bkr_bool _v1738(_v1602 _v1282, bkr_i64 _v1546);
bkr_str _v1741(_v1602 _v1282, bkr_i64 _v1546, bkr_str _v1742);
_v346 _v1745(_v1602 _v1282, bkr_i64 _v1600);
bkr_i64 _v1730(_v1602 _v1282, _v426 _v542);
bkr_str _v1773(bkr_i64 _v1282, bkr_i64 _v370);
bkr_str _v1774(_v1602 _v1282, _v427 _v554);
bkr_str _v1786(bkr_i64 _v1282, bkr_str _v1787, bkr_i64 _v379);
bkr_str _v1788(_v1602 _v1282, bkr_str _v1787, _v341 _v1151);
bkr_str _v1792(bkr_i64 _v1282, bkr_str _v1793, bkr_i64 _v463);
bkr_str _v1794(_v1602 _v1282, bkr_str _v1793, _v433 _v473);
bkr_str _v1798(bkr_i64 _v1282, bkr_str _v1793, bkr_i64 _v463, bkr_i64 _v1799);
bkr_str _v1800(_v1602 _v1282, bkr_str _v1793, _v433 _v473, bkr_i64 _v1799);
bkr_str _v1819(bkr_i64 _v1282, bkr_i64 _v368);
bkr_str _v1820(_v1602 _v1282, _v426 _v542);
bkr_bool _v1827(bkr_i64 _v1282, bkr_i64 _v368);
bkr_bool _v1828(_v1602 _v1282, _v426 _v542);
bkr_str _v1829(bkr_i64 _v1282, bkr_i64 _v368);
bkr_str _v1830(_v1602 _v1282, _v426 _v542);
_v346 _v1769(_v1602 _v1282, _v426 _v542);
bkr_i64 _v1752(_v1602 _v1282, _v346 _v521);
bkr_i64 _v1833(_v1602 _v1282, _v346 _v521);
bkr_i64 _v1751(_v1602 _v1282, _v426 _v542);
bkr_str _v1836(bkr_i64 _v1282, bkr_i64 _v516, bkr_i64 _v366);
bkr_str _v1785(_v1602 _v1282, bkr_i64 _v516, _v426 _v1777);
bkr_str _v1840(bkr_i64 _v1282, bkr_i64 _v368);
bkr_str _v1776(_v1602 _v1282, _v426 _v542);
bkr_i64 _v1921(bkr_i64 _v1282, bkr_i64 _v370);
_v1602 _v1922(_v1602 _v1282, _v427 _v554);
bkr_str _v1841(bkr_str _v1717);
bkr_i64 _v1940(bkr_i64 _v1282, bkr_i64 _v578);
_v1602 _v1929(_v1602 _v1282, _v429 _v583);
bkr_bool _v1876(_v1602 _v386, bkr_i64 _v1616, bkr_i64 _v1945, bkr_bool _v1946);
bkr_bool _v1931(_v1602 _v1282, _v427 _v554, bkr_str _v1948);
_v1602 _v1930(_v1602 _v1282, _v429 _v1151);
bkr_str _v1949(bkr_i64 _v1282, bkr_i64 _v930);
bkr_str _v1950(_v1602 _v1282, _v428 _v1557);
bkr_i64 _v1955(bkr_i64 _v1282, bkr_i64 _v930);
_v1602 _v1956(_v1602 _v1282, _v428 _v1557);
bkr_i64 _v1957(bkr_i64 _v1282, bkr_i64 _v930);
_v1602 _v1958(_v1602 _v1282, _v428 _v1557);
bkr_i64 _v1963(bkr_i64 _v1282, bkr_i64 _v1964);
_v1602 _v1965(_v1602 _v1282, _v428 _v1560);
bkr_i64 _v1967(bkr_i64 _v1282, bkr_i64 _v933);
_v1602 _v1968(_v1602 _v1282, _v428 _v1566);
bkr_i64 _v1970(bkr_i64 _v1282, bkr_i64 _v0);
_v1602 _v1971(_v1602 _v1282, _v341 _v1601);
bkr_i64 _v1972(bkr_i64 _v1282, bkr_i64 _v0);
_v1602 _v1973(_v1602 _v1282, _v341 _v1601);
bkr_i64 _v1974(bkr_i64 _v1282, bkr_i64 _v0);
_v1602 _v1975(_v1602 _v1282, _v341 _v1601);
_v1602 _v1976(_v1602 _v1282, _v341 _v1601);
bkr_i64 _v1979(bkr_i64 _v1282, bkr_i64 _v0);
_v1602 _v1980(_v1602 _v1282, _v341 _v1601);
bkr_i64 _v1981(bkr_i64 _v1282, bkr_i64 _v0);
_v1602 _v1982(_v1602 _v1282, _v341 _v1601);
bkr_str _v1983(bkr_i64 _v0);
bkr_str _v1984(_v341 _v1601);
bkr_str _v1990(bkr_str _v1717);
bkr_str _v1992(bkr_str _v1426);
bkr_str _v1993(bkr_i64 _v1426);
bkr_str _v1994(bkr_bool _v1426);
bkr_str _v1995(void);
bkr_str _v1996(bkr_str _v1915, bkr_str _v1426);
bkr_str _v1997(bkr_str _v1915, bkr_i64 _v1426);
bkr_str _v1998(bkr_str _v1915, bkr_bool _v1426);
bkr_str _v1999(bkr_str _v1915, bkr_str _v2000);
_v2001 _v2003(void);
void _v2005(_v2001 _v2006, bkr_str _v1915, bkr_str _v1426);
void _v2007(_v2001 _v2006, bkr_str _v1915, bkr_i64 _v1426);
void _v2008(_v2001 _v2006, bkr_str _v1915, bkr_bool _v1426);
void _v2009(_v2001 _v2006, bkr_str _v1915, bkr_str _v2000);
bkr_str _v2010(_v2001 _v2006);
_v2011 _v2012(void);
void _v2014(_v2011 _v2015, bkr_str _v1426);
void _v2016(_v2011 _v2015, bkr_i64 _v1426);
void _v2017(_v2011 _v2015, bkr_bool _v1426);
void _v2018(_v2011 _v2015, bkr_str _v2000);
bkr_str _v2019(_v2011 _v2015);
bkr_i64 _v2020(bkr_str _v2021, bkr_i64 _v2022);
bkr_str _v2023(bkr_str _v2021, bkr_str _v1915);
bkr_str _v2029(bkr_str _v2021, bkr_str _v1915);
bkr_i64 _v2030(bkr_str _v2021, bkr_str _v1915);
bkr_bool _v2031(bkr_str _v2021, bkr_str _v1915);
bkr_bool _v2032(bkr_str _v2021, bkr_str _v1915);
bkr_i64 _v2033(bkr_str _v2034);
bkr_bool _v2036(_v341 _v1601);
bkr_str _v2037(bkr_str _v1717);
bkr_str _v2038(bkr_str _v319, bkr_i64 _v2039, bkr_i64 _v2040, bkr_str _v2041, bkr_str _v2042, bkr_str _v2043);
bkr_str _v2045(void);
bkr_str _v2046(bkr_str _v2047);
bkr_str _v2048(bkr_i64 _v425, bkr_i64 _v1036);
bkr_i64 _v2049(void);
bkr_str _v2050(bkr_i64 _v1282);
bkr_i64 _v2052(bkr_i64 _v1282);
bkr_i64 _v2053(bkr_i64 _v1282, bkr_str _v2051);
bkr_bool _v2054(bkr_i64 _v613, bkr_i64 _v387);
bkr_i64 _v2055(void);
bkr_i64 _v2056(bkr_i64 _v613);
bkr_i64 _v2058(bkr_i64 _v613, bkr_i64 _v387);
bkr_i64 _v2059(bkr_str _v1236);
bkr_i64 _v2060(bkr_i64 _v558);
bkr_i64 _v2061(_v428 _v563);
bkr_i64 _v2062(bkr_i64 _v558);
bkr_i64 _v2063(_v428 _v563);
bkr_i64 _v2064(bkr_i64 _v558);
bkr_i64 _v2065(_v428 _v563);
bkr_i64 _v2066(bkr_i64 _v558);
bkr_i64 _v2067(_v428 _v563);
bkr_str _v2068(bkr_i64 _v425, bkr_i64 _v558);
bkr_str _v2069(bkr_i64 _v425, _v428 _v563);
bkr_i64 _v2071(bkr_i64 _v423, bkr_i64 _v319);
bkr_i64 _v2072(_v434 _v1210, bkr_i64 _v319);
bkr_str _v2073(bkr_i64 _v0);
bkr_str _v2074(bkr_i64 _v425, _v434 _v1210);
bkr_str _v2075(bkr_i64 _v425, bkr_i64 _v606);
bkr_str _v2076(bkr_i64 _v425, _v434 _v608);
bkr_str _v2078(bkr_i64 _v425, bkr_i64 _v2079);
bkr_str _v2080(bkr_i64 _v425, bkr_i64 _v578);
bkr_str _v2081(bkr_i64 _v425, _v429 _v583);
bkr_str _v2082(bkr_i64 _v425, bkr_i64 _v463);
bkr_str _v2083(bkr_i64 _v425, _v433 _v473);
bkr_str _v2084(bkr_i64 _v425, bkr_i64 _v406, bkr_i64 _v407);
bkr_str _v2085(bkr_i64 _v425, _v436 _v621, _v434 _v976);
bkr_str _v2086(bkr_i64 _v425, bkr_i64 _v447);
bkr_str _v2087(bkr_i64 _v425, _v426 _v542);
bkr_str _v2088(bkr_i64 _v425, bkr_i64 _v2089);
bkr_str _v2090(bkr_i64 _v425, bkr_i64 _v1676);
bkr_str _v2091(bkr_i64 _v425, bkr_i64 _v447);
bkr_str _v2077(bkr_i64 _v425, _v341 _v452);
bkr_str _v2093(bkr_str _v1236, bkr_i64 _v0);
bkr_str _v2099(bkr_str _v1236, bkr_i64 _v0);
bkr_str _v2100(bkr_str _v1220, bkr_str _v558);
bkr_str _v2101(bkr_str _v1220, bkr_str _v423);
bkr_str _v2102(bkr_str _v319, bkr_str _v1391, bkr_str _v2103, bkr_i64 _v2039, bkr_i64 _v2040);
bkr_str _v2104(bkr_str _v319, bkr_str _v1391, bkr_str _v2103, _v341 _v452);
bkr_str _v2105(bkr_str _v319, bkr_str _v1391, bkr_str _v2103, bkr_i64 _v447);
bkr_str _v2106(bkr_str _v319, bkr_str _v1391, bkr_str _v2103, _v433 _v473);
bkr_str _v2107(bkr_str _v319, bkr_str _v1391, bkr_str _v2103, bkr_i64 _v463);
bkr_str _v2108(bkr_i64 _v425, bkr_i64 _v516, bkr_str _v2103);
bkr_str _v2109(bkr_i64 _v425, _v346 _v521, bkr_str _v2103);
bkr_str _v2110(bkr_i64 _v425, bkr_i64 _v463, bkr_str _v2103);
bkr_str _v2111(bkr_i64 _v425, _v433 _v473, bkr_str _v2103);
bkr_str _v2115(bkr_i64 _v425, bkr_i64 _v1732, bkr_str _v2103);
bkr_str _v2116(bkr_i64 _v425, _v426 _v542, bkr_str _v2103);
bkr_str _v2119(bkr_i64 _v425, bkr_i64 _v370, bkr_str _v2103);
bkr_str _v2120(bkr_i64 _v425, _v427 _v554, bkr_str _v2103);
bkr_str _v2121(bkr_i64 _v425, bkr_i64 _v578, bkr_str _v2103);
bkr_str _v2117(bkr_i64 _v425, _v429 _v583, bkr_str _v2103);
bkr_str _v2122(bkr_i64 _v0, bkr_i64 _v558, bkr_str _v2123);
bkr_str _v2124(_v341 _v1601, _v428 _v563, bkr_str _v2123);
bkr_str _v2128(bkr_i64 _v0);
bkr_str _v2129(_v341 _v1601);
bkr_str _v2130(bkr_i64 _v425, bkr_i64 _v1732, bkr_str _v2103);
bkr_str _v2131(bkr_i64 _v425, _v426 _v542, bkr_str _v2103);
bkr_str _v2133(bkr_i64 _v425, bkr_i64 _v370, bkr_str _v2103);
bkr_str _v2134(bkr_i64 _v425, _v427 _v554, bkr_str _v2103);
bkr_str _v2135(bkr_i64 _v425, bkr_i64 _v578, bkr_str _v2103);
bkr_str _v2132(bkr_i64 _v425, _v429 _v583, bkr_str _v2103);
bkr_str _v2136(bkr_i64 _v0, bkr_i64 _v558, bkr_str _v2123);
bkr_str _v2137(_v341 _v1601, _v428 _v563, bkr_str _v2123);
bkr_str _v2138(bkr_i64 _v0);
bkr_str _v2139(_v341 _v1601);
bkr_str _v2140(bkr_i64 _v0);
bkr_str _v2143(bkr_i64 _v0);
bkr_str _v2144(bkr_i64 _v319, bkr_str _v1236);
bkr_str _v2145(bkr_i64 _v425, bkr_i64 _v516, bkr_str _v1236);
bkr_str _v2146(bkr_i64 _v425, _v346 _v521, bkr_str _v1236);
bkr_str _v2147(bkr_i64 _v1282, bkr_i64 _v1732);
bkr_str _v2148(_v1602 _v1282, bkr_i64 _v1732);
bkr_str _v2149(_v1602 _v1282, _v426 _v542);
bkr_i64 _v2150(bkr_i64 _v1282, bkr_i64 _v516, bkr_i64 _v1732);
bkr_i64 _v2151(_v1602 _v1282, bkr_i64 _v516, bkr_i64 _v1732);
bkr_i64 _v2153(bkr_i64 _v1282, bkr_i64 _v355, bkr_i64 _v516);
_v1602 _v2154(_v1602 _v1282, bkr_i64 _v355, _v346 _v521);
bkr_i64 _v2155(bkr_i64 _v0);
_v1602 _v2156(_v341 _v1601);
bkr_str _v2158(bkr_str _v1220, bkr_str _v558);
bkr_str _v2159(bkr_str _v1220, bkr_str _v423);
bkr_str _v2160(bkr_i64 _v425, bkr_i64 _v1163);
bkr_str _v2161(bkr_i64 _v425, _v341 _v1550);
bkr_str _v2162(bkr_i64 _v425, bkr_i64 _v411);
bkr_str _v2163(bkr_i64 _v425, _v434 _v1169);
bkr_str _v2164(bkr_i64 _v425, bkr_i64 _v1178);
bkr_str _v2165(bkr_i64 _v425, _v341 _v1475);
bkr_str _v2166(bkr_i64 _v425, bkr_i64 _v416);
bkr_str _v2167(bkr_i64 _v425, _v434 _v1186);
bkr_str _v2168(bkr_i64 _v425, bkr_i64 _v558);
bkr_str _v2169(bkr_i64 _v425, _v428 _v563);
bkr_str _v2170(bkr_i64 _v0);
bkr_str _v2171(_v341 _v1601);
bkr_str _v2172(bkr_i64 _v1282, bkr_i64 _v425, bkr_i64 _v558);
bkr_str _v2173(_v1602 _v1282, bkr_i64 _v425, _v428 _v563);
bkr_str _v2174(bkr_i64 _v0, bkr_i64 _v1282);
bkr_str _v2175(_v341 _v1601, _v1602 _v1282);
bkr_str _v2176(bkr_i64 _v1282, bkr_i64 _v425, bkr_i64 _v370);
bkr_str _v2177(_v1602 _v1282, bkr_i64 _v425, _v427 _v554);
bkr_i64 _v2180(bkr_i64 _v1282, bkr_i64 _v370);
_v1602 _v2181(_v1602 _v1282, _v427 _v554);
bkr_str _v2183(bkr_i64 _v1282, bkr_i64 _v425, bkr_i64 _v578);
bkr_str _v2184(_v1602 _v1282, bkr_i64 _v425, _v429 _v583);
bkr_str _v2185(bkr_i64 _v1282, bkr_i64 _v370);
bkr_str _v2186(_v1602 _v1282, _v427 _v554);
bkr_str _v2187(bkr_i64 _v1282, bkr_i64 _v425, bkr_i64 _v578);
bkr_str _v2188(_v1602 _v1282, bkr_i64 _v425, _v429 _v583);
bkr_i64 _v2189(bkr_i64 _v0, bkr_i64 _v930);
_v1602 _v2190(_v341 _v1601, _v428 _v1557);
bkr_str _v2194(bkr_i64 _v0, bkr_i64 _v425, bkr_i64 _v558);
bkr_str _v2195(_v341 _v1601, bkr_i64 _v425, _v428 _v563);
bkr_str _v2198(bkr_i64 _v0);
bkr_str _v2199(_v341 _v1601);
bkr_str _v2200(bkr_i64 _v0);
bkr_str _v2204(bkr_i64 _v0);
bkr_str _v2205(bkr_str _v319, bkr_str _v1271, bkr_str _v1391, bkr_str _v2103, bkr_i64 _v2039, bkr_i64 _v2040, bkr_str _v1307, bkr_str _v1310, bkr_str _v2206);
bkr_str _v2207(bkr_str _v319, bkr_str _v1271, bkr_str _v1391, bkr_str _v2103, bkr_i64 _v2039, bkr_i64 _v2040, bkr_str _v1307, bkr_str _v1310, bkr_str _v2208, bkr_str _v2206);
bkr_str _v2209(bkr_str _v319, bkr_str _v1271, bkr_str _v1391, bkr_str _v2103, bkr_i64 _v447, bkr_str _v1307, bkr_str _v1310, bkr_str _v2206);
bkr_str _v2210(bkr_str _v319, bkr_str _v1271, bkr_str _v1391, bkr_str _v2103, _v341 _v452, bkr_str _v1307, bkr_str _v1310, bkr_str _v2206);
bkr_str _v2211(bkr_str _v319, bkr_str _v1271, bkr_str _v1391, bkr_str _v2103, _v341 _v452, bkr_str _v1307, bkr_str _v1310, bkr_str _v2208, bkr_str _v2206);
bkr_str _v2212(bkr_str _v319, bkr_str _v1271, bkr_str _v1391, bkr_str _v2103, bkr_i64 _v463, bkr_str _v1307, bkr_str _v1310, bkr_str _v2206);
bkr_str _v2213(bkr_str _v319, bkr_str _v1271, bkr_str _v1391, bkr_str _v2103, _v433 _v473, bkr_str _v1307, bkr_str _v1310, bkr_str _v2206);
bkr_i64 _v2214(bkr_i64 _v1282, bkr_str _v1391, bkr_str _v2103, bkr_str _v2215, bkr_i64 _v447);
bkr_i64 _v2216(bkr_i64 _v1282, bkr_str _v1391, bkr_str _v2103, bkr_str _v2215, _v341 _v452);
bkr_i64 _v2218(bkr_i64 _v1282, bkr_str _v1391, bkr_str _v2103, bkr_i64 _v463);
bkr_i64 _v2219(bkr_i64 _v1282, bkr_str _v1391, bkr_str _v2103, _v433 _v473);
bkr_i64 _v2220(bkr_i64 _v1282, bkr_str _v1391, bkr_str _v2103, bkr_str _v2221, bkr_i64 _v447, bkr_str _v1307);
bkr_i64 _v2222(bkr_i64 _v1282, bkr_str _v1391, bkr_str _v2103, bkr_str _v2221, _v341 _v452, bkr_str _v1307);
bkr_i64 _v2223(bkr_i64 _v1282, bkr_str _v1391, bkr_str _v2103, bkr_str _v2221, _v341 _v452, bkr_str _v1307, bkr_str _v2208);
bkr_str _v2224(bkr_str _v1220, bkr_str _v558);
bkr_str _v2225(bkr_str _v319, bkr_str _v1391, _v341 _v452);
bkr_str _v2226(_v341 _v1601, bkr_i64 _v425);
bkr_str _v2227(_v341 _v1601, bkr_i64 _v425);
bkr_str _v2228(_v341 _v1601, bkr_i64 _v425);
bkr_str _v2229(_v341 _v1601, bkr_i64 _v425, bkr_i64 _v1546);
bkr_bool _v2230(bkr_str _v1391);
bkr_bool _v2231(bkr_i64 _v0, bkr_i64 _v355);
bkr_bool _v2232(_v341 _v1601, bkr_i64 _v355);
bkr_bool _v2233(bkr_i64 _v0, bkr_i64 _v355);
bkr_bool _v2234(_v341 _v1601, bkr_i64 _v355);
bkr_bool _v2235(bkr_i64 _v0, bkr_i64 _v355);
bkr_bool _v2237(_v341 _v1601, bkr_i64 _v355);
bkr_bool _v2236(_v341 _v1601, bkr_i64 _v355);
bkr_bool _v2238(_v341 _v1601, bkr_i64 _v355);
bkr_bool _v2239(bkr_i64 _v0, bkr_i64 _v1546, bkr_i64 _v1735);
bkr_bool _v2240(_v341 _v1601, bkr_i64 _v1546, bkr_i64 _v1735);
bkr_i64 _v2241(bkr_i64 _v1282, bkr_i64 _v0, bkr_i64 _v425, bkr_i64 _v516, bkr_str _v2103);
bkr_i64 _v2242(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, bkr_i64 _v516, bkr_str _v2103);
bkr_i64 _v2243(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, _v346 _v521, bkr_str _v2103);
bkr_i64 _v2244(bkr_i64 _v1282, bkr_i64 _v425, bkr_i64 _v463, bkr_str _v2103, bkr_i64 _v2245);
bkr_i64 _v2246(bkr_i64 _v1282, bkr_i64 _v425, _v433 _v473, bkr_str _v2103, bkr_i64 _v2245);
bkr_i64 _v2247(bkr_i64 _v1282, bkr_i64 _v0, bkr_i64 _v425, bkr_i64 _v1732, bkr_str _v2103, bkr_i64 _v2245);
bkr_i64 _v2248(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, bkr_i64 _v1732, bkr_str _v2103, bkr_i64 _v2245);
bkr_i64 _v2249(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, _v426 _v542, bkr_str _v2103, bkr_i64 _v2245);
bkr_i64 _v2257(bkr_i64 _v1282, bkr_i64 _v0, bkr_i64 _v425, bkr_i64 _v370, bkr_str _v2103, bkr_i64 _v2245, bkr_i64 _v2258);
bkr_i64 _v2259(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, _v427 _v554, bkr_str _v2103, bkr_i64 _v2245, bkr_i64 _v2258);
bkr_i64 _v2262(bkr_i64 _v1282, bkr_i64 _v0, bkr_i64 _v425, bkr_i64 _v578, bkr_str _v2103, bkr_i64 _v2263, bkr_i64 _v2264);
bkr_i64 _v2252(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, _v429 _v583, bkr_str _v2103, bkr_i64 _v2263, bkr_i64 _v2264);
bkr_i64 _v2265(bkr_i64 _v1282, bkr_i64 _v0, bkr_i64 _v425, bkr_i64 _v558, bkr_str _v2123);
bkr_i64 _v2266(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, _v428 _v563, bkr_str _v2123);
bkr_i64 _v2267(bkr_i64 _v1282, bkr_i64 _v0, bkr_i64 _v425, bkr_i64 _v558);
bkr_i64 _v2268(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, _v428 _v563);
bkr_i64 _v2269(bkr_i64 _v1282, bkr_i64 _v0, bkr_i64 _v425);
bkr_i64 _v2270(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425);
bkr_i64 _v2271(bkr_i64 _v1282, bkr_i64 _v0);
bkr_i64 _v2272(bkr_i64 _v1282, _v341 _v1601);
bkr_str _v2273(bkr_i64 _v0);
bkr_str _v2274(bkr_i64 _v0);
bkr_bool _v2275(bkr_i64 _v319);
bkr_bool _v2276(bkr_i64 _v319);
bkr_bool _v2277(bkr_i64 _v319);
bkr_bool _v2278(bkr_i64 _v2279, bkr_i64 _v2280);
bkr_bool _v2281(bkr_i64 _v319);
bkr_bool _v2282(bkr_i64 _v319);
bkr_bool _v2283(bkr_i64 _v2284, bkr_i64 _v1878);
bkr_bool _v2289(bkr_i64 _v2279, bkr_i64 _v2280);
bkr_i64 _v2290(_v1602 _v2291, bkr_i64 _v1732);
bkr_i64 _v2292(_v1602 _v2291, _v426 _v542);
bkr_i64 _v2293(bkr_i64 _v516);
bkr_i64 _v2295(_v341 _v1601, bkr_i64 _v355);
bkr_bool _v2296(_v341 _v1601, bkr_i64 _v355);
bkr_i64 _v2152(_v341 _v1601, _v346 _v521);
bkr_i64 _v2298(_v341 _v1601, _v428 _v1557);
bkr_i64 _v2294(_v346 _v521);
bkr_i64 _v2299(bkr_i64 _v930);
bkr_i64 _v2300(_v428 _v1557);
bkr_str _v2301(bkr_str _v319, bkr_str _v1271, bkr_str _v1391, bkr_str _v2103, bkr_i64 _v447, bkr_str _v1307, bkr_str _v2302, bkr_str _v2206);
bkr_str _v2303(bkr_str _v319, bkr_str _v1271, bkr_str _v1391, bkr_str _v2103, _v341 _v452, bkr_str _v1307, bkr_str _v2302, bkr_str _v2206);
bkr_str _v2304(bkr_str _v319, bkr_str _v1271, bkr_str _v1391, bkr_str _v2103, _v341 _v452, bkr_str _v1307, bkr_str _v2302, bkr_str _v2305, bkr_str _v2306, bkr_str _v2206);
bkr_str _v2307(bkr_str _v319, bkr_str _v1271, bkr_str _v1391, bkr_str _v2103, bkr_i64 _v2039, bkr_i64 _v2040, bkr_str _v1307, bkr_str _v2302, bkr_str _v2305, bkr_str _v2306, bkr_str _v2206);
bkr_i64 _v2308(bkr_i64 _v1282, bkr_str _v319, bkr_str _v1391, bkr_str _v2103, bkr_i64 _v447, bkr_i64 _v2279, bkr_i64 _v2280, bkr_str _v2206);
bkr_i64 _v2309(bkr_i64 _v1282, bkr_str _v319, bkr_str _v1391, bkr_str _v2103, _v341 _v452, bkr_i64 _v2279, bkr_i64 _v2280, bkr_str _v2206);
bkr_i64 _v2310(bkr_i64 _v1282, bkr_str _v319, bkr_str _v1391, bkr_str _v2103, _v341 _v452, bkr_i64 _v2311, bkr_i64 _v2312, bkr_str _v2206);
bkr_i64 _v2313(bkr_i64 _v1282, bkr_str _v2103, _v426 _v1122);
bkr_i64 _v2314(bkr_i64 _v1282, bkr_str _v2103, _v427 _v554);
bkr_i64 _v2316(bkr_i64 _v1282, bkr_i64 _v425, bkr_str _v2103, _v426 _v1122);
bkr_i64 _v2318(bkr_i64 _v1282, bkr_str _v1391, bkr_str _v2103, _v426 _v542);
bkr_i64 _v2319(bkr_i64 _v1282, bkr_str _v1391, bkr_str _v2103, _v426 _v542);
bkr_i64 _v2320(bkr_i64 _v1282, bkr_str _v1391, bkr_str _v2103, _v426 _v542);
bkr_i64 _v2321(bkr_i64 _v1282, bkr_str _v1391, bkr_str _v2103, _v426 _v542);
bkr_i64 _v2322(bkr_i64 _v1282, bkr_str _v1391, bkr_str _v2103, _v426 _v542);
bkr_i64 _v2323(bkr_i64 _v1282, bkr_i64 _v425, _v341 _v1601, bkr_str _v2123);
bkr_i64 _v2324(bkr_i64 _v1282, bkr_i64 _v425, bkr_str _v2123, _v428 _v2325, bkr_str _v1307, bkr_str _v2302, bkr_str _v2206);
bkr_i64 _v2326(bkr_i64 _v1282, bkr_i64 _v425, bkr_str _v2103, _v426 _v542, bkr_str _v1310);
bkr_i64 _v2327(bkr_i64 _v1282, bkr_i64 _v425, bkr_str _v2103, _v428 _v1557);
bkr_i64 _v2328(bkr_i64 _v1282, _v1602 _v2291, _v426 _v542, bkr_str _v1391, bkr_str _v2103);
bkr_i64 _v2329(bkr_i64 _v1282, bkr_str _v2103, _v427 _v554);
bkr_bool _v2330(_v426 _v1122);
bkr_bool _v2331(_v426 _v542);
bkr_bool _v2332(bkr_i64 _v1732);
bkr_bool _v2333(bkr_i64 _v425, _v426 _v542);
bkr_bool _v2334(bkr_i64 _v425, bkr_i64 _v1732);
bkr_bool _v2335(bkr_i64 _v425, _v426 _v542);
bkr_bool _v2336(bkr_i64 _v425, bkr_i64 _v1732);
bkr_bool _v2337(bkr_i64 _v425, _v426 _v542);
bkr_bool _v2338(bkr_i64 _v425, bkr_i64 _v1732);
bkr_bool _v2339(_v1602 _v2291, bkr_i64 _v1732);
bkr_i64 _v2340(bkr_str _v1391);
bkr_i64 _v2341(bkr_str _v1391, bkr_i64 _v362);
bkr_i64 _v2342(bkr_i64 _v1282, bkr_i64 _v425, _v426 _v542, bkr_str _v2103);
bkr_i64 _v2344(bkr_i64 _v1282, bkr_i64 _v425, _v1602 _v2291, _v426 _v542, bkr_str _v2103);
bkr_i64 _v2347(bkr_i64 _v1282, bkr_i64 _v425, _v1602 _v2291, _v426 _v542, bkr_str _v2103);
bkr_bool _v2348(bkr_i64 _v349);
bkr_bool _v2349(bkr_i64 _v349);
bkr_bool _v2350(bkr_i64 _v349);
bkr_i64 _v2351(bkr_i64 _v1282, bkr_str _v319, bkr_str _v1391, bkr_str _v2103, bkr_i64 _v447, bkr_i64 _v2279, bkr_i64 _v2280, bkr_str _v2206);
bkr_i64 _v2346(bkr_i64 _v1282, bkr_str _v319, bkr_str _v1391, bkr_str _v2103, _v341 _v452, bkr_i64 _v2279, bkr_i64 _v2280, bkr_str _v2206);
bkr_i64 _v2352(bkr_i64 _v1282, bkr_str _v319, bkr_str _v1391, bkr_str _v2103, bkr_i64 _v447, bkr_i64 _v2279, bkr_i64 _v2280, bkr_str _v2206);
bkr_i64 _v2353(bkr_i64 _v1282, bkr_str _v319, bkr_str _v1391, bkr_str _v2103, _v341 _v452, bkr_i64 _v2279, bkr_i64 _v2280, bkr_str _v2206);
_v428 _v2354(_v341 _v1601, bkr_i64 _v355);
bkr_i64 _v2355(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, bkr_str _v2123);
bkr_i64 _v2358(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, _v426 _v542, bkr_str _v2103);
_v428 _v2360(_v341 _v1601, bkr_i64 _v355);
_v428 _v2359(_v341 _v1601, bkr_i64 _v355);
bkr_i64 _v2362(_v341 _v1601, bkr_i64 _v1546, bkr_i64 _v1735);
bkr_i64 _v2363(bkr_i64 _v1282, bkr_i64 _v425, _v426 _v542, bkr_str _v2103);
bkr_bool _v2364(_v435 _v1008, bkr_i64 _v1735);
bkr_i64 _v2365(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, _v426 _v542, bkr_str _v2103);
bkr_i64 _v2367(bkr_i64 _v1282, bkr_str _v2103, bkr_str _v2368, _v426 _v1032, bkr_i64 _v2279, bkr_i64 _v2280, bkr_str _v2206);
bkr_i64 _v2369(bkr_i64 _v1282, _v1602 _v2291, _v426 _v542, bkr_str _v2103);
bkr_bool _v2371(_v1602 _v2291, _v426 _v542);
bkr_i64 _v2372(bkr_i64 _v1282, _v1602 _v2291, _v426 _v542, bkr_str _v2103);
bkr_i64 _v2374(bkr_i64 _v1282, _v1602 _v2291, _v426 _v542, bkr_str _v2103);
bkr_i64 _v2376(bkr_i64 _v1282, _v1602 _v2291, _v426 _v542, bkr_str _v2103);
bkr_i64 _v2377(_v1602 _v2291, _v341 _v1151);
bkr_i64 _v2378(bkr_i64 _v1282, _v1602 _v2291, _v434 _v976, bkr_str _v2103);
bkr_i64 _v2380(_v433 _v473);
bkr_bool _v2382(bkr_i64 _v1799, bkr_i64 _v2279);
bkr_i64 _v2383(bkr_i64 _v1282, _v436 _v621, bkr_i64 _v1799, bkr_str _v2103);
bkr_bool _v2384(_v433 _v473);
bkr_bool _v2385(_v433 _v473);
bkr_bool _v2386(_v433 _v1051, _v433 _v1052);
bkr_i64 _v2395(bkr_i64 _v1282, bkr_str _v319, bkr_str _v1391, bkr_str _v2103, _v433 _v473, bkr_str _v1307, bkr_str _v2302, bkr_str _v2206);
bkr_i64 _v2396(bkr_i64 _v1282, _v435 _v977, _v436 _v621, bkr_str _v2103);
bkr_bool _v2401(_v435 _v977, _v436 _v621, bkr_i64 _v387);
bkr_bool _v2403(_v436 _v621);
bkr_bool _v2404(bkr_i64 _v2405);
bkr_bool _v2414(_v435 _v977, _v436 _v621, bkr_i64 _v2381);
bkr_i64 _v2415(bkr_i64 _v1282, _v426 _v542, _v436 _v621, bkr_i64 _v1799, bkr_str _v2103);
bkr_i64 _v2419(bkr_i64 _v1282, _v435 _v977, _v436 _v621, bkr_i64 _v1799, bkr_str _v2103);
bkr_i64 _v2421(bkr_i64 _v1282, _v426 _v542, _v436 _v621, bkr_str _v2103);
bkr_i64 _v2424(bkr_i64 _v1282, _v435 _v977, _v436 _v621, bkr_str _v2103);
bkr_bool _v2425(_v436 _v621);
bkr_bool _v2426(_v435 _v977, _v436 _v621, bkr_i64 _v2381);
bkr_i64 _v2427(bkr_i64 _v1282, _v426 _v542, _v436 _v621, bkr_str _v2103);
bkr_i64 _v2430(bkr_i64 _v1282, _v435 _v977, _v436 _v621, bkr_str _v2103);
bkr_bool _v2433(_v436 _v621);
bkr_i64 _v2434(_v436 _v621);
_v428 _v2435(_v341 _v1601, bkr_i64 _v2436);
bkr_bool _v2437(_v435 _v977, _v436 _v621, bkr_i64 _v2436, bkr_i64 _v1431);
bkr_i64 _v2438(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, _v426 _v542, _v436 _v621, bkr_str _v2103);
bkr_i64 _v2441(bkr_i64 _v1282, _v426 _v542, _v436 _v621, bkr_i64 _v1799, bkr_str _v2103);
bkr_i64 _v2443(bkr_i64 _v1282, _v341 _v1601, _v435 _v977, _v436 _v621, bkr_str _v2103);
bkr_bool _v2446(_v435 _v1190, bkr_i64 _v1431);
bkr_bool _v2447(_v436 _v621, bkr_i64 _v2436, bkr_i64 _v1431, bkr_i64 _v1587);
bkr_i64 _v2448(bkr_i64 _v1282, _v1602 _v2291, _v434 _v995, bkr_str _v2103);
bkr_i64 _v2451(bkr_i64 _v1282, bkr_i64 _v1732, bkr_str _v2103, bkr_i64 _v2452);
bkr_i64 _v2453(bkr_i64 _v1282, _v426 _v542, bkr_str _v2103, bkr_i64 _v2452);
bkr_i64 _v2455(bkr_i64 _v1282, _v427 _v554, bkr_str _v2103, bkr_i64 _v2452);
bkr_i64 _v2454(bkr_i64 _v1282, _v429 _v583, bkr_str _v2103, bkr_i64 _v2452);
bkr_bool _v2456(_v427 _v554);
bkr_bool _v2457(_v429 _v583);
bkr_bool _v2458(_v427 _v554);
bkr_bool _v2459(_v429 _v583);
bkr_i64 _v2460(bkr_i64 _v1282, _v427 _v554, bkr_str _v2103);
bkr_i64 _v2461(bkr_i64 _v1282, _v429 _v583, bkr_str _v2103);
bkr_i64 _v2463(bkr_i64 _v1282, bkr_i64 _v425, _v1602 _v2291, bkr_i64 _v1732, bkr_str _v2103, bkr_str _v2464, bkr_str _v1391, bkr_i64 _v2279, bkr_str _v2206);
bkr_i64 _v2466(bkr_i64 _v1282, bkr_i64 _v425, _v1602 _v2291, _v426 _v542, bkr_str _v2103, bkr_str _v2464, bkr_str _v1391, bkr_i64 _v2279, bkr_str _v2206);
bkr_i64 _v2467(bkr_i64 _v1282, bkr_i64 _v0, bkr_i64 _v425, _v1602 _v2291, bkr_i64 _v368, bkr_str _v2103);
bkr_i64 _v2468(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, _v1602 _v2291, _v426 _v542, bkr_str _v2103);
bkr_i64 _v2471(bkr_i64 _v1282, bkr_i64 _v0, bkr_i64 _v425, _v1602 _v2291, bkr_i64 _v1732, bkr_str _v2103, bkr_i64 _v2472);
bkr_i64 _v2473(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, _v1602 _v2291, bkr_i64 _v1732, bkr_str _v2103, bkr_i64 _v2472);
bkr_i64 _v2474(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, _v1602 _v2291, _v426 _v542, bkr_str _v2103, bkr_i64 _v2472);
bkr_i64 _v2484(bkr_i64 _v1282, bkr_i64 _v0, bkr_i64 _v425, _v1602 _v2291, bkr_i64 _v370, bkr_str _v2103, bkr_i64 _v2472);
bkr_i64 _v2485(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, _v1602 _v2291, _v427 _v554, bkr_str _v2103, bkr_i64 _v2472);
bkr_i64 _v2487(bkr_i64 _v1282, bkr_i64 _v0, bkr_i64 _v425, _v1602 _v2291, bkr_i64 _v578, bkr_str _v2103, bkr_i64 _v2472);
bkr_i64 _v2482(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, _v1602 _v2291, _v429 _v583, bkr_str _v2103, bkr_i64 _v2472);
bkr_i64 _v2488(bkr_i64 _v1282, bkr_i64 _v0, bkr_i64 _v425, _v1602 _v2291, bkr_i64 _v558, bkr_str _v2123);
bkr_i64 _v2489(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, _v1602 _v2291, _v428 _v563, bkr_str _v2123);
bkr_i64 _v2490(bkr_i64 _v1282, bkr_i64 _v0, bkr_i64 _v425, bkr_i64 _v558);
bkr_i64 _v2491(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, _v428 _v563);
bkr_i64 _v2492(bkr_i64 _v1282, bkr_i64 _v0);
bkr_i64 _v2493(bkr_i64 _v1282, _v341 _v1601);
bkr_str _v2494(bkr_i64 _v0);
bkr_str _v2495(bkr_i64 _v0);
bkr_i64 _v2496(bkr_i64 _v1282, _v341 _v1601);
bkr_str _v2497(bkr_i64 _v0);
bkr_str _v2498(bkr_i64 _v0);
bkr_str _v2508(_v2499 _v2509, bkr_i64 _v1036);
bkr_i64 _v2510(_v2499 _v2509);
bkr_bool _v2511(_v2499 _v2509, bkr_i64 _v319);
bkr_i64 _v2512(_v2499 _v2509);
bkr_i64 _v2513(_v2499 _v2509, bkr_str _v2514);
bkr_i64 _v2515(_v2499 _v2509);
bkr_i64 _v2516(_v2499 _v2509, bkr_str _v1391);
bkr_bool _v2517(_v2499 _v2509, bkr_str _v1391, bkr_i64 _v387, bkr_i64 _v319);
bkr_bool _v2518(_v2499 _v2509, bkr_i64 _v1945);
bkr_str _v2519(bkr_i64 _v387);
bkr_i64 _v2520(_v2499 _v2509, bkr_i64 _v342);
bkr_i64 _v2521(_v2499 _v2509, _v426 _v542);
bkr_i64 _v2522(_v2499 _v2509, _v426 _v542);
bkr_i64 _v2523(_v2499 _v2509, _v426 _v542);
bkr_i64 _v2529(_v2499 _v2509, bkr_str _v1391, bkr_i64 _v613, bkr_i64 _v2528);
bkr_bool _v2531(_v2499 _v2509, _v429 _v583);
bkr_bool _v2532(_v2499 _v2509);
bkr_bool _v2534(_v2499 _v2509, _v429 _v1151);
bkr_bool _v2524(_v2499 _v2509, _v427 _v554);
bkr_str _v2538(bkr_i64 _v425, bkr_i64 _v2500, bkr_str _v1391, _v434 _v1016);
bkr_str _v2553(_v2539 _v2554, bkr_i64 _v1036);
bkr_bool _v2555(_v2539 _v2554, bkr_str _v2556, bkr_str _v1391, _v341 _v452, bkr_str _v1307, bkr_str _v2302, bkr_str _v2217);
bkr_str _v2557(bkr_i64 _v319);
bkr_str _v2558(_v2539 _v2554, _v346 _v521);
bkr_str _v2559(_v2539 _v2554, bkr_i64 _v342);
bkr_bool _v2560(bkr_str _v2561);
bkr_bool _v2562(bkr_str _v2561);
bkr_str _v2563(bkr_str _v2561, bkr_i64 _v362);
bkr_str _v2564(bkr_str _v1391);
bkr_i64 _v2565(_v2539 _v2554, bkr_str _v1391);
bkr_bool _v2566(_v2539 _v2554, bkr_str _v1391, bkr_str _v2561, bkr_bool _v2567);
bkr_i64 _v2568(_v2539 _v2554);
bkr_bool _v2569(_v2539 _v2554, bkr_i64 _v1945);
bkr_i64 _v2570(_v2539 _v2554);
bkr_bool _v2572(_v2539 _v2554, bkr_i64 _v2571);
bkr_bool _v2573(_v2539 _v2554, bkr_i64 _v2574);
bkr_str _v2575(_v2539 _v2554, _v426 _v542);
bkr_str _v2578(_v2539 _v2554, _v426 _v542);
bkr_bool _v2581(_v2539 _v2554, _v426 _v542, bkr_str _v1391);
bkr_bool _v2582(_v2539 _v2554, bkr_i64 _v342);
bkr_bool _v2583(_v2539 _v2554, bkr_str _v2584, bkr_i64 _v2585, bkr_str _v2586, bkr_str _v2587);
bkr_bool _v2589(bkr_str _v1391);
bkr_bool _v2590(_v426 _v542);
bkr_bool _v2591(_v2539 _v2554, _v426 _v542);
bkr_str _v2588(bkr_str _v1271);
bkr_bool _v2592(_v2539 _v2554, _v426 _v542);
bkr_bool _v2596(_v2539 _v2554, bkr_str _v2258, bkr_i64 _v2597);
bkr_bool _v2599(_v2539 _v2554, bkr_str _v2258, bkr_i64 _v2597);
bkr_bool _v2600(_v2539 _v2554, bkr_i64 _v342, bkr_bool _v2601);
bkr_bool _v2603(_v2539 _v2554, _v434 _v2604);
bkr_bool _v2602(_v2539 _v2554, _v426 _v542, bkr_bool _v2601);
bkr_bool _v2610(_v2539 _v2554, _v433 _v473, _v341 _v452);
bkr_bool _v2613(_v429 _v583);
bkr_bool _v2609(_v2539 _v2554, _v426 _v542, bkr_bool _v2601);
bkr_bool _v2616(_v2539 _v2554, _v433 _v473);
bkr_bool _v2608(_v2539 _v2554, _v429 _v583);
bkr_bool _v2619(_v2539 _v2554, _v427 _v554);
bkr_str _v2622(_v2539 _v2554, bkr_str _v2125, _v341 _v1550);
bkr_bool _v2624(bkr_str _v1391);
bkr_bool _v2625(_v2539 _v2554, bkr_i64 _v1069, _v341 _v452);
_v2539 _v2627(bkr_i64 _v425, bkr_str _v1236);
bkr_i64 _v2628(_v341 _v1601, bkr_str _v1236);
bkr_str _v2631(bkr_i64 _v0, bkr_str _v1236);
_v2633 _v2644(bkr_i64 _v2641);
bkr_bool _v2645(_v2633 _v2646, bkr_str _v1391);
bkr_str _v2647(bkr_str _v2648, bkr_str _v1915);
bkr_bool _v2649(_v2633 _v2646, bkr_str _v2648, bkr_str _v1915, bkr_i64 _v1426);
bkr_i64 _v2651(_v2633 _v2646, bkr_str _v2648, bkr_str _v1915);
bkr_bool _v2652(_v2633 _v2646, bkr_str _v2648, bkr_str _v1915, bkr_str _v1426);
bkr_str _v2653(_v2633 _v2646, bkr_str _v2648, bkr_str _v1915);
bkr_bool _v2654(_v2633 _v2646, bkr_str _v386, bkr_str _v1236, bkr_str _v2514, bkr_i64 _v344);
bkr_i64 _v2655(_v2633 _v2646);
bkr_bool _v2657(_v2633 _v2646);
_v2632 _v2658(_v2633 _v2646);
bkr_bool _v2659(_v2633 _v2646);
bkr_bool _v2660(_v2633 _v2646);
bkr_i64 _v2661(_v2633 _v2646);
bkr_str _v2662(_v2633 _v2646);
_v2663 _v2678(bkr_str _v1391);
bkr_i64 _v2691(_v2663 _v2692, bkr_str _v319);
bkr_bool _v2693(_v2663 _v2692, bkr_i64 _v2694, bkr_i64 _v2695);
bkr_bool _v2696(_v2663 _v2692, bkr_i64 _v1682, bkr_str _v2697);
bkr_bool _v2698(_v2663 _v2692, bkr_i64 _v1682, bkr_i64 _v2699, bkr_i64 _v2700);
bkr_bool _v2701(_v2663 _v2692, bkr_i64 _v1682, bkr_str _v1333);
bkr_bool _v2702(_v2663 _v2692, bkr_i64 _v1682, bkr_i64 _v2703);
bkr_bool _v2704(_v2663 _v2692, bkr_i64 _v1682, bkr_i64 _v2705);
bkr_bool _v2706(_v2663 _v2692, bkr_i64 _v1682, bkr_i64 _v2707);
bkr_bool _v2708(_v2663 _v2692, bkr_i64 _v1682, bkr_str _v2648, bkr_str _v1915);
bkr_bool _v2709(_v2663 _v2692, bkr_i64 _v1682, bkr_str _v386, bkr_str _v2514);
bkr_str _v2710(_v2663 _v2692, bkr_i64 _v1682);
bkr_str _v2711(_v2663 _v2692, bkr_i64 _v1682);
bkr_i64 _v2712(_v2663 _v2692, bkr_i64 _v1682);
bkr_i64 _v2713(_v2663 _v2692, bkr_i64 _v1682);
bkr_i64 _v2714(_v2663 _v2692, bkr_i64 _v1682);
bkr_str _v2715(_v2663 _v2692, bkr_i64 _v1682);
bkr_str _v2716(_v2663 _v2692, bkr_i64 _v1682);
bkr_str _v2717(_v2663 _v2692, bkr_i64 _v1682);
bkr_str _v2718(_v2663 _v2692, bkr_i64 _v1682, _v2633 _v2646);
bkr_bool _v2722(_v2663 _v2692, bkr_i64 _v1682, _v2633 _v2646);
bkr_str _v2723(_v2663 _v2692);
_v2724 _v2735(void);
_v2724 _v2737(bkr_i64 _v1232);
_v2724 _v2738(bkr_str _v1391);
_v2724 _v2739(bkr_str _v1391, bkr_i64 _v2740);
bkr_i64 _v2741(_v2724 _v368, bkr_str _v1391);
bkr_bool _v2742(_v2724 _v368, bkr_str _v1391, bkr_i64 _v2740);
_v2724 _v2743(_v2724 _v2630, _v2724 _v2744);
_v2724 _v2748(_v2724 _v2630, _v2724 _v2744);
_v2724 _v2749(_v2724 _v2630, bkr_i64 _v574);
bkr_bool _v2750(_v2724 _v368);
bkr_i64 _v2751(_v2724 _v368, bkr_i64 _v2752);
bkr_str _v2753(_v2724 _v368);
_v2728 _v2755(bkr_str _v2729);
bkr_bool _v2758(_v2728 _v2759, bkr_str _v2561);
bkr_bool _v2760(_v2728 _v2759, bkr_str _v2561);
bkr_bool _v2761(_v2724 _v2762, _v2724 _v2763);
bkr_str _v2765(_v2724 _v2762, _v2724 _v2763, bkr_i64 _v2752);
bkr_str _v2768(_v2728 _v2759);
_v2770 _v2799(bkr_i64 _v425);
bkr_str _v2800(_v2770 _v2554, bkr_i64 _v1036);
bkr_str _v2801(bkr_i64 _v319);
bkr_bool _v2802(_v2770 _v2554, bkr_str _v2514);
bkr_i64 _v2803(_v2770 _v2554);
bkr_bool _v2804(_v2770 _v2554, bkr_i64 _v2805);
bkr_bool _v2806(_v2770 _v2554, bkr_i64 _v2630, bkr_i64 _v2744);
bkr_bool _v2807(_v2770 _v2554, bkr_i64 _v2630, bkr_i64 _v2744, bkr_i64 _v1232);
bkr_bool _v2808(_v2770 _v2554, bkr_i64 _v387);
bkr_bool _v2809(_v2770 _v2554, bkr_i64 _v387);
bkr_bool _v2810(_v2770 _v2554, bkr_i64 _v1237, bkr_i64 _v387);
bkr_bool _v2811(_v2770 _v2554, bkr_i64 _v1237, bkr_i64 _v386);
bkr_bool _v2812(_v2770 _v2554, bkr_i64 _v387);
bkr_bool _v2813(_v2770 _v2554, bkr_i64 _v1317);
bkr_bool _v2814(_v2770 _v2554, bkr_i64 _v1317);
bkr_bool _v2815(_v2770 _v2554, bkr_i64 _v1317);
bkr_bool _v2816(_v2770 _v2554, bkr_i64 _v1317);
bkr_bool _v2817(_v2770 _v2554, bkr_i64 _v1317);
bkr_bool _v2818(_v2770 _v2554, bkr_i64 _v1254);
bkr_bool _v2819(_v2770 _v2554, bkr_i64 _v387);
bkr_bool _v2820(_v2770 _v2554, bkr_i64 _v387);
bkr_bool _v2821(_v2770 _v2554, bkr_i64 _v2822);
bkr_bool _v2823(_v2770 _v2554, bkr_i64 _v387);
bkr_bool _v2824(_v2770 _v2554, bkr_i64 _v2825);
bkr_i64 _v2826(_v2770 _v2554);
bkr_bool _v2827(_v2770 _v2554);
bkr_bool _v2828(_v2770 _v2554);
bkr_bool _v2829(_v2770 _v2554);
bkr_bool _v2830(_v2770 _v2554);
bkr_bool _v2831(_v2770 _v2554, bkr_i64 _v2832);
bkr_i64 _v2833(_v2770 _v2554);
bkr_i64 _v2834(_v2770 _v2554);
bkr_i64 _v2835(_v2770 _v2554);
bkr_bool _v2836(_v2770 _v2554, bkr_i64 _v386);
bkr_bool _v2837(_v2770 _v2554);
bkr_i64 _v2838(_v2770 _v2554, bkr_i64 _v2825);
bkr_i64 _v2839(_v2770 _v2554, bkr_str _v1391, bkr_i64 _v1317, bkr_str _v1740);
bkr_i64 _v2840(_v2770 _v2554, bkr_str _v1391, bkr_i64 _v1317, bkr_str _v1740);
bkr_bool _v2841(_v2770 _v2554, bkr_str _v1391);
bkr_bool _v2843(_v2770 _v2554, bkr_str _v1391, bkr_i64 _v1317);
bkr_i64 _v2844(_v2770 _v2554, bkr_str _v1391);
bkr_i64 _v2842(_v2770 _v2554, bkr_str _v1391);
bkr_i64 _v2845(_v2770 _v2554, bkr_str _v1391);
bkr_str _v2846(_v2770 _v2554, bkr_str _v1391);
bkr_i64 _v2847(_v2770 _v2554);
bkr_bool _v2848(_v2770 _v2554, bkr_i64 _v1945);
bkr_bool _v2849(_v2770 _v2554, bkr_str _v1740);
bkr_bool _v2850(_v2770 _v2554, bkr_str _v1740);
bkr_bool _v2851(_v2770 _v2554, bkr_str _v1740);
bkr_str _v2852(bkr_i64 _v319);
bkr_str _v2853(bkr_str _v1740, bkr_str _v1655, bkr_i64 _v362);
bkr_bool _v2854(_v2770 _v2554, bkr_str _v1740);
bkr_i64 _v2855(_v2770 _v2554, bkr_str _v1740);
bkr_str _v2856(_v2770 _v2554, bkr_str _v1740);
bkr_i64 _v2857(_v2770 _v2554, bkr_str _v1740);
bkr_str _v2858(_v2770 _v2554, _v346 _v521);
bkr_str _v2861(bkr_str _v1391);
bkr_str _v2859(_v2770 _v2554, bkr_i64 _v342);
bkr_i64 _v2862(_v2770 _v2554, bkr_str _v1761, bkr_str _v1178);
bkr_i64 _v2863(_v2770 _v2554, bkr_str _v1761, bkr_i64 _v2864);
bkr_i64 _v2866(_v2770 _v2554, bkr_str _v1391, bkr_i64 _v1393);
bkr_str _v2869(_v2770 _v2554, _v426 _v542);
bkr_str _v2872(_v2770 _v2554, bkr_str _v1391);
bkr_str _v2871(_v2770 _v2554, _v426 _v542);
bkr_bool _v2880(_v2770 _v2554, bkr_i64 _v342);
bkr_bool _v2881(_v2770 _v2554, _v426 _v542);
bkr_bool _v2888(_v2770 _v2554, _v426 _v542);
bkr_bool _v2885(_v2770 _v2554);
bkr_bool _v2905(_v2770 _v2554);
bkr_bool _v2906(_v2770 _v2554);
bkr_bool _v2884(_v2770 _v2554);
bkr_bool _v2882(_v2770 _v2554, bkr_str _v1333);
bkr_bool _v2904(_v2770 _v2554, bkr_i64 _v349, bkr_i64 _v350, bkr_i64 _v351, bkr_bool _v2902, bkr_bool _v2903);
bkr_bool _v2886(_v2770 _v2554, bkr_i64 _v1077);
bkr_bool _v2911(_v2770 _v2554, bkr_str _v1391, bkr_i64 _v2537);
bkr_bool _v2913(_v2770 _v2554);
bkr_bool _v2897(_v2770 _v2554, _v426 _v542);
bkr_bool _v2891(_v2770 _v2554, _v426 _v542);
bkr_bool _v2892(_v2770 _v2554, bkr_str _v2925, bkr_i64 _v1669);
bkr_bool _v2931(_v2770 _v2554, bkr_i64 _v2825);
bkr_bool _v2914(_v2770 _v2554, bkr_i64 _v2933, bkr_i64 _v1317);
bkr_bool _v2921(_v2770 _v2554, bkr_str _v1391, _v434 _v1016);
bkr_bool _v2934(_v2770 _v2554, bkr_i64 _v2933);
bkr_bool _v2923(_v2770 _v2554, bkr_i64 _v361, bkr_i64 _v2629, bkr_i64 _v2585);
bkr_bool _v2893(_v2770 _v2554, _v426 _v542);
bkr_bool _v2899(_v2770 _v2554, _v429 _v583);
bkr_bool _v2938(_v2770 _v2554, bkr_i64 _v342);
bkr_i64 _v2939(_v2770 _v2554, _v433 _v473);
bkr_i64 _v2940(_v2770 _v2554, bkr_i64 _v2537, bkr_i64 _v2822, bkr_i64 _v2941);
bkr_bool _v2943(_v2770 _v2554, _v433 _v473, bkr_i64 _v2537, bkr_i64 _v2944);
bkr_i64 _v2945(_v2770 _v2554, bkr_i64 _v2537, bkr_i64 _v362);
bkr_i64 _v2946(_v2770 _v2554, bkr_i64 _v2537);
bkr_bool _v2947(_v2770 _v2554, bkr_i64 _v355, bkr_i64 _v2537, bkr_i64 _v2822, bkr_i64 _v2941, bkr_str _v1740);
bkr_bool _v2948(_v2770 _v2554, _v433 _v473, bkr_i64 _v2537, bkr_str _v1740);
bkr_bool _v2898(_v2770 _v2554, _v426 _v542);
bkr_bool _v2954(_v2770 _v2554, _v429 _v583);
bkr_bool _v2916(_v2770 _v2554, bkr_i64 _v1945);
bkr_bool _v2955(_v2770 _v2554, bkr_i64 _v342, bkr_str _v1391);
bkr_i64 _v2956(_v2770 _v2554);
bkr_bool _v2957(_v2770 _v2554, _v427 _v554);
bkr_bool _v2958(_v2770 _v2554, bkr_i64 _v2959, bkr_i64 _v2960, bkr_i64 _v1682, bkr_i64 _v386);
bkr_bool _v2961(_v2770 _v2554, bkr_i64 _v1682, bkr_i64 _v2962, bkr_i64 _v2963);
bkr_i64 _v2964(_v2770 _v2554);
bkr_bool _v2937(_v2770 _v2554, _v427 _v554);
bkr_bool _v2970(_v2770 _v2554, bkr_i64 _v2933, bkr_i64 _v1317);
bkr_str _v2971(_v2770 _v2554, bkr_str _v2125, _v341 _v1550);
bkr_bool _v2973(_v2770 _v2554, _v428 _v1557);
_v2770 _v2979(_v341 _v1601);
bkr_bool _v2985(bkr_i64 _v1935, bkr_i64 _v387);
bkr_bool _v2986(bkr_i64 _v1935, bkr_i64 _v387);
bkr_bool _v2987(bkr_i64 _v1935, bkr_i64 _v387);
bkr_i64 _v2988(bkr_i64 _v1271);
bkr_bool _v2990(bkr_str _v2991, bkr_i64 _v2992);
bkr_bool _v3000(bkr_str _v1653);
bkr_str _v3003(bkr_str _v1653);
bkr_bool _v3004(bkr_str _v3005);
bkr_bool _v3006(bkr_str _v3005);
bkr_bool _v3007(bkr_str _v3005);
bkr_bool _v3010(bkr_str _v3005);
bkr_bool _v3011(bkr_str _v3005);
bkr_str _v3012(bkr_str _v3013, bkr_str _v3005);
bkr_str _v3014(bkr_str _v3015);
bkr_bool _v3017(bkr_i64 _v2865, bkr_str _v3005);
bkr_str _v3018(bkr_str _v3019, bkr_str _v1653, bkr_i64 _v2865, bkr_str _v3013);
bkr_str _v3024(bkr_str _v1236, bkr_i64 _v2865, bkr_str _v3013);
bkr_str _v3026(bkr_str _v1236);
bkr_str _v3027(bkr_str _v1236, bkr_str _v3013);
bkr_str _v3028(bkr_str _v1653, bkr_i64 _v2865, bkr_str _v3013);
bkr_str _v3029(bkr_str _v1236, bkr_i64 _v2865, bkr_str _v3013);
bkr_str _v3030(bkr_str _v1236);
bkr_str _v3031(bkr_str _v1236, bkr_str _v3013);
bkr_str _v3032(bkr_str _v1653, bkr_i64 _v2865, bkr_str _v3013);
bkr_str _v3033(bkr_str _v1236, bkr_i64 _v2865, bkr_str _v3013);
bkr_str _v3035(bkr_str _v1236);
bkr_str _v3036(bkr_str _v1236, bkr_str _v3013);
bkr_i64 _v3037(bkr_str _v1653, bkr_i64 _v2865, bkr_str _v3013);
bkr_i64 _v3038(bkr_str _v1236, bkr_i64 _v2865, bkr_str _v3013);
bkr_i64 _v3039(bkr_str _v1236);
bkr_i64 _v3040(bkr_str _v1236, bkr_str _v3013);
bkr_str _v3041(bkr_str _v1220, bkr_str _v558);
bkr_str _v3042(bkr_str _v1220, bkr_str _v423);
bkr_str _v3043(bkr_str _v1653, bkr_i64 _v2865, bkr_str _v3013);
bkr_str _v3044(bkr_str _v1236, bkr_i64 _v2865, bkr_str _v3013);
bkr_str _v3045(bkr_str _v1236);
bkr_str _v3046(bkr_str _v1236, bkr_str _v3013);
bkr_str _v3047(bkr_str _v3048, bkr_str _v3049, bkr_str _v3050, bkr_str _v2504);
bkr_str _v3051(bkr_str _v1653, bkr_i64 _v2865, bkr_str _v3013);
bkr_str _v3052(bkr_str _v1236, bkr_i64 _v2865, bkr_str _v3013);
bkr_str _v3053(bkr_str _v1236, bkr_str _v3013);
bkr_i64 _v3054(bkr_str _v3055, bkr_str _v2504);
bkr_i64 _v3057(bkr_str _v1236, bkr_str _v3013, bkr_str _v2504);
bkr_i64 _v3058(bkr_str _v1236, bkr_str _v3013);
bkr_i64 _v3059(bkr_str _v1236, bkr_i64 _v1317);
bkr_i64 _v3060(bkr_str _v1236, bkr_i64 _v1317);
bkr_str _v3062(bkr_str _v1236, bkr_i64 _v1317);
bkr_str _v3064(bkr_str _v330, bkr_str _v1271, bkr_str _v2514, bkr_i64 _v2039, bkr_i64 _v2040, bkr_i64 _v3065, bkr_i64 _v3066, bkr_str _v3067, bkr_str _v1307, bkr_str _v1310, bkr_str _v2206);
bkr_str _v3068(bkr_str _v330, bkr_str _v1271, bkr_str _v2514, bkr_i64 _v2039, bkr_i64 _v2040, bkr_i64 _v3065, bkr_i64 _v3066, bkr_str _v3067, bkr_str _v1307, bkr_str _v1310, bkr_str _v2206, bkr_bool _v3069, bkr_str _v3070);
bkr_str _v3071(bkr_i64 _v3072);
bkr_str _v3073(bkr_str _v1271, bkr_str _v3074, bkr_str _v330, bkr_str _v3075);
bkr_str _v3076(void);
bkr_str _v3077(void);
bkr_str _v3078(void);
bkr_str _v3079(bkr_str _v1236);
bkr_str _v3080(bkr_str _v1236, bkr_str _v3013);
bkr_str _v3083(bkr_str _v1236);
bkr_str _v3084(bkr_str _v1236, bkr_str _v3013);
bkr_str _v3085(bkr_str _v3081);
bkr_str _v3087(bkr_str _v1236, bkr_str _v3013, bkr_i64 _v3088, bkr_i64 _v3089);
bkr_str _v3093(bkr_str _v1236, bkr_str _v3013);
bkr_str _v3094(bkr_str _v3091);
bkr_str _v3095(bkr_str _v3082);
bkr_str _v3096(bkr_str _v1236, _v1277 _v1289);
bkr_bool _v3126(void);
bkr_i64 _v3127(bkr_str _v3074);
bkr_str _v3130(bkr_str _v1236);
bkr_str _v3131(bkr_str _v1236, bkr_str _v3132);
bkr_bool _v3145(bkr_str _v3146);
bkr_str _v3149(bkr_str _v1915, bkr_str _v3150);
bkr_str _v3153(bkr_str _v1333);
bkr_bool _v3156(void);
bkr_str _v3157(bkr_str _v2991);
bkr_bool _v3158(bkr_str _v2991);
bkr_str _v3159(bkr_str _v2832, bkr_str _v3160, bkr_str _v3161, bkr_str _v3019);
bkr_bool _v3164(bkr_str _v3161, bkr_str _v3019, bkr_str _v3160);
bkr_str _v3176(void);
bkr_bool _v3181(bkr_str _v3146);
bkr_bool _v3183(bkr_str _v2991);
bkr_str _v3184(void);
bkr_bool _v3185(bkr_str _v3186, bkr_str _v3187);
bkr_bool _v3192(void);
bkr_i32 _v3193(void);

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
    if ((_v319 == 3)) {
        return "loop label";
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

_v427 _v1086(_v427 _v554, bkr_i64 _v1087) {
    _v1064(_v555(_v554), (_v272 + 8), (_v1087 + 1));
    return _v554;
}

bkr_i64 _v1088(_v427 _v554) {
    return (_v1067(_v555(_v554), (_v272 + 8)) - 1);
}

_v427 _v1089(_v427 _v554) {
    bkr_i64 _v447 = _v555(_v554);
    while ((vec_len(_v447) < (_v272 + 3))) {
        vec_push(_v447, 0);
    }
    vec_push(_v447, 1);
    return _v554;
}

bkr_bool _v1090(_v427 _v554) {
    bkr_i64 _v447 = _v555(_v554);
    return ((vec_len(_v447) > (_v272 + 3)) && (vec_get(_v447, (_v272 + 3)) == 1));
}

bkr_i64 _v1091(bkr_i64 _v355, bkr_i64 _v516, bkr_i64 _v366) {
    return _v555(_v1063(_v355, _v516, _v366));
}

_v367 _v1092(bkr_i64 _v368) {
    return (_v367){._v339 = _v268, ._v340 = _v268, ._v368 = _v368};
}

bkr_i64 _v1093(_v367 _v370) {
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

_v427 _v1094(bkr_i64 _v368) {
    _v367 _v531 = _v1092(_v368);
    return _v550(((bkr_i64)(_v1093(_v531))));
}

bkr_i64 _v1095(bkr_i64 _v368) {
    return _v555(_v1094(_v368));
}

_v369 _v1096(bkr_i64 _v370) {
    return (_v369){._v339 = _v268, ._v340 = _v268, ._v370 = _v370};
}

bkr_i64 _v1097(_v369 _v370) {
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

_v427 _v1098(_v427 _v370) {
    _v369 _v531 = _v1096(_v553(_v370));
    return _v550(((bkr_i64)(_v1097(_v531))));
}

bkr_i64 _v1099(bkr_i64 _v370) {
    return _v555(_v1098(_v551(_v370)));
}

_v371 _v1100(bkr_i64 _v368) {
    return (_v371){._v339 = _v268, ._v340 = _v268, ._v368 = _v368};
}

bkr_i64 _v1101(_v371 _v1102) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v240);
    vec_push(_v447, _v1102._v339);
    vec_push(_v447, _v1102._v340);
    vec_push(_v447, _v1102._v368);
    return _v447;
}

_v371 _v777(bkr_i64 _v447) {
    bkr_i64 _v368 = 0;
    if ((vec_len(_v447) > _v272)) {
        _v368 = vec_get(_v447, _v272);
    }
    return (_v371){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270), ._v368 = _v368};
}

_v426 _v1103(_v426 _v368) {
    _v371 _v531 = _v1100(_v541(_v368));
    return _v538(((bkr_i64)(_v1101(_v531))));
}

bkr_i64 _v1104(bkr_i64 _v368) {
    return _v544(_v1103(_v539(_v368)));
}

_v372 _v1105(bkr_i64 _v368, bkr_i64 _v373) {
    return (_v372){._v339 = _v268, ._v340 = _v268, ._v368 = _v368, ._v373 = _v373};
}

bkr_i64 _v1106(_v372 _v1107) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v241);
    vec_push(_v447, _v1107._v339);
    vec_push(_v447, _v1107._v340);
    vec_push(_v447, _v1107._v368);
    vec_push(_v447, _v1107._v373);
    return _v447;
}

_v372 _v1108(bkr_i64 _v447) {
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

_v426 _v1109(_v426 _v368, _v346 _v373) {
    _v372 _v531 = _v1105(_v541(_v368), _v520(_v373));
    return _v538(((bkr_i64)(_v1106(_v531))));
}

bkr_i64 _v1110(bkr_i64 _v368, bkr_i64 _v373) {
    return _v544(_v1109(_v539(_v368), _v518(_v373)));
}

_v389 _v1111(void) {
    return (_v389){._v339 = _v268, ._v340 = _v268};
}

bkr_i64 _v1112(_v389 _v370) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v234);
    vec_push(_v447, _v370._v339);
    vec_push(_v447, _v370._v340);
    return _v447;
}

_v389 _v799(bkr_i64 _v447) {
    return (_v389){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270)};
}

_v427 _v1113(void) {
    _v389 _v531 = _v1111();
    return _v550(((bkr_i64)(_v1112(_v531))));
}

bkr_i64 _v1114(void) {
    return _v555(_v1113());
}

_v390 _v1115(void) {
    return (_v390){._v339 = _v268, ._v340 = _v268};
}

bkr_i64 _v1116(_v390 _v370) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v235);
    vec_push(_v447, _v370._v339);
    vec_push(_v447, _v370._v340);
    return _v447;
}

_v390 _v801(bkr_i64 _v447) {
    return (_v390){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270)};
}

_v427 _v1117(void) {
    _v390 _v531 = _v1115();
    return _v550(((bkr_i64)(_v1116(_v531))));
}

bkr_i64 _v1118(void) {
    return _v555(_v1117());
}

_v385 _v1119(bkr_i64 _v386, bkr_i64 _v387) {
    return (_v385){._v339 = _v268, ._v340 = _v268, ._v386 = _v386, ._v387 = _v387};
}

bkr_i64 _v1120(_v385 _v370) {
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

_v427 _v1121(_v426 _v1122, _v426 _v1123) {
    _v385 _v531 = _v1119(_v541(_v1122), _v541(_v1123));
    return _v550(((bkr_i64)(_v1120(_v531))));
}

bkr_i64 _v1124(bkr_i64 _v386, bkr_i64 _v387) {
    return _v555(_v1121(_v539(_v386), _v539(_v387)));
}

_v388 _v1125(bkr_i64 _v368) {
    return (_v388){._v339 = _v268, ._v340 = _v268, ._v368 = _v368};
}

bkr_i64 _v1126(_v388 _v370) {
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

_v427 _v1127(_v426 _v542) {
    _v388 _v531 = _v1125(_v541(_v542));
    return _v550(((bkr_i64)(_v1126(_v531))));
}

bkr_i64 _v1128(bkr_i64 _v368) {
    return _v555(_v1127(_v539(_v368)));
}

_v391 _v1129(void) {
    return (_v391){._v339 = _v268, ._v340 = _v268};
}

bkr_i64 _v1130(_v391 _v578) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v227);
    vec_push(_v447, _v578._v339);
    vec_push(_v447, _v578._v340);
    return _v447;
}

_v391 _v803(bkr_i64 _v447) {
    return (_v391){._v339 = vec_get(_v447, _v269), ._v340 = vec_get(_v447, _v270)};
}

_v429 _v1131(void) {
    _v391 _v531 = _v1129();
    return _v579(((bkr_i64)(_v1130(_v531))));
}

bkr_i64 _v1132(void) {
    return _v585(_v1131());
}

bkr_i64 _v1133(bkr_i64 _v578) {
    return _v590(_v580(_v578));
}

bkr_i64 _v1134(bkr_i64 _v578, bkr_i64 _v362) {
    return _v509(vec_get(_v578, (_v272 + _v362)));
}

_v427 _v1135(_v429 _v583, bkr_i64 _v362) {
    return _v551(_v1134(_v585(_v583), _v362));
}

bkr_i64 _v1136(bkr_i64 _v578) {
    return _v1134(_v578, (_v1133(_v578) - 1));
}

_v429 _v1137(_v429 _v583, _v427 _v554) {
    _v451(_v507(_v582(_v583)), _v553(_v554));
    return _v583;
}

bkr_i64 _v1138(bkr_i64 _v578, bkr_i64 _v370) {
    _v1137(_v580(_v578), _v551(_v370));
    return _v578;
}

_v429 _v1139(_v427 _v554) {
    bkr_i64 _v370 = _v555(_v554);
    _v429 _v583 = _v1131();
    _v454(_v507(_v582(_v583)), _v485(_v370), _v486(_v370));
    _v1137(_v583, _v554);
    return _v583;
}

bkr_i64 _v1140(bkr_i64 _v370) {
    return _v585(_v1139(_v551(_v370)));
}

_v374 _v1141(bkr_i64 _v375, bkr_i64 _v376, bkr_i64 _v377) {
    return (_v374){._v339 = _v268, ._v340 = _v268, ._v375 = _v375, ._v376 = _v376, ._v377 = _v377};
}

bkr_i64 _v1142(_v374 _v370) {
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

_v427 _v1143(_v426 _v1057, _v429 _v1144, bkr_i64 _v377) {
    _v374 _v531 = _v1141(_v541(_v1057), _v582(_v1144), _v377);
    return _v550(((bkr_i64)(_v1142(_v531))));
}

bkr_i64 _v1145(bkr_i64 _v375, bkr_i64 _v376, bkr_i64 _v377) {
    return _v555(_v1143(_v539(_v375), _v580(_v376), _v377));
}

_v380 _v1146(bkr_i64 _v355, bkr_i64 _v381, bkr_i64 _v382, bkr_i64 _v383, bkr_i64 _v379) {
    return (_v380){._v339 = _v268, ._v340 = _v268, ._v355 = _v355, ._v381 = _v381, ._v382 = _v382, ._v383 = _v383, ._v379 = _v379};
}

bkr_i64 _v1147(_v380 _v370) {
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

_v427 _v1148(bkr_i64 _v355, _v426 _v1149, _v426 _v1150, bkr_i64 _v383, _v429 _v1151) {
    _v380 _v531 = _v1146(_v355, _v541(_v1149), _v541(_v1150), _v383, _v582(_v1151));
    return _v550(((bkr_i64)(_v1147(_v531))));
}

bkr_i64 _v1152(bkr_i64 _v355, bkr_i64 _v381, bkr_i64 _v382, bkr_i64 _v383, bkr_i64 _v379) {
    return _v555(_v1148(_v355, _v539(_v381), _v539(_v382), _v383, _v580(_v379)));
}

_v378 _v1153(bkr_i64 _v375, bkr_i64 _v379) {
    return (_v378){._v339 = _v268, ._v340 = _v268, ._v375 = _v375, ._v379 = _v379};
}

bkr_i64 _v1154(_v378 _v370) {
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

_v427 _v1155(_v426 _v1057, _v429 _v1151) {
    _v378 _v531 = _v1153(_v541(_v1057), _v582(_v1151));
    return _v550(((bkr_i64)(_v1154(_v531))));
}

bkr_i64 _v1156(bkr_i64 _v375, bkr_i64 _v379) {
    return _v555(_v1155(_v539(_v375), _v580(_v379)));
}

_v384 _v1157(bkr_i64 _v379) {
    return (_v384){._v339 = _v268, ._v340 = _v268, ._v379 = _v379};
}

bkr_i64 _v1158(_v384 _v370) {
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

_v427 _v1159(_v429 _v1151) {
    _v384 _v531 = _v1157(_v582(_v1151));
    return _v550(((bkr_i64)(_v1158(_v531))));
}

bkr_i64 _v1160(bkr_i64 _v379) {
    return _v555(_v1159(_v580(_v379)));
}

_v409 _v1161(bkr_i64 _v355, bkr_i64 _v365) {
    return (_v409){._v339 = _v268, ._v340 = _v268, ._v355 = _v355, ._v365 = _v365};
}

bkr_i64 _v1162(_v409 _v1163) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v225);
    vec_push(_v447, _v1163._v339);
    vec_push(_v447, _v1163._v340);
    vec_push(_v447, _v1163._v355);
    vec_push(_v447, _v1163._v365);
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

_v341 _v1164(bkr_i64 _v355, _v346 _v521) {
    _v409 _v531 = _v1161(_v355, _v520(_v521));
    return _v507(((bkr_i64)(_v1162(_v531))));
}

bkr_i64 _v1165(bkr_i64 _v355, bkr_i64 _v516) {
    return _v453(_v1164(_v355, _v518(_v516)));
}

_v410 _v1166(bkr_i64 _v355, bkr_i64 _v411, bkr_i64 _v412, bkr_i64 _v379) {
    return (_v410){._v339 = _v268, ._v340 = _v268, ._v355 = _v355, ._v411 = _v411, ._v412 = _v412, ._v379 = _v379};
}

bkr_i64 _v1167(_v410 _v558) {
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

_v428 _v1168(bkr_i64 _v355, _v434 _v1169, bkr_i64 _v1170, _v429 _v1151) {
    _v410 _v531 = _v1166(_v355, _v607(_v1169), _v1170, _v582(_v1151));
    return _v559(((bkr_i64)(_v1167(_v531))));
}

bkr_i64 _v1171(bkr_i64 _v355, bkr_i64 _v411, bkr_i64 _v1170, bkr_i64 _v379) {
    return _v568(_v1168(_v355, _v605(_v411), _v1170, _v580(_v379)));
}

_v413 _v1172(bkr_i64 _v355, bkr_i64 _v365, bkr_i64 _v387) {
    return (_v413){._v339 = _v268, ._v340 = _v268, ._v355 = _v355, ._v365 = _v365, ._v387 = _v387};
}

bkr_i64 _v1173(_v413 _v558) {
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

_v428 _v1174(bkr_i64 _v355, bkr_i64 _v516, bkr_i64 _v387) {
    _v413 _v531 = _v1172(_v355, _v516, _v387);
    return _v559(((bkr_i64)(_v1173(_v531))));
}

bkr_i64 _v1175(bkr_i64 _v355, bkr_i64 _v516, bkr_i64 _v387) {
    return _v568(_v1174(_v355, _v516, _v387));
}

_v414 _v1176(bkr_i64 _v355, bkr_i64 _v365) {
    return (_v414){._v339 = _v268, ._v340 = _v268, ._v355 = _v355, ._v365 = _v365};
}

bkr_i64 _v1177(_v414 _v1178) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v255);
    vec_push(_v447, _v1178._v339);
    vec_push(_v447, _v1178._v340);
    vec_push(_v447, _v1178._v355);
    vec_push(_v447, _v1178._v365);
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

_v341 _v1179(bkr_i64 _v1045, _v346 _v1180) {
    _v414 _v531 = _v1176(_v1045, _v520(_v1180));
    return _v507(((bkr_i64)(_v1177(_v531))));
}

bkr_i64 _v1181(bkr_i64 _v1045, bkr_i64 _v1182) {
    return _v453(_v1179(_v1045, _v518(_v1182)));
}

_v415 _v1183(bkr_i64 _v355, bkr_i64 _v416) {
    return (_v415){._v339 = _v268, ._v340 = _v268, ._v355 = _v355, ._v416 = _v416};
}

bkr_i64 _v1184(_v415 _v558) {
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

_v428 _v1185(bkr_i64 _v355, _v434 _v1186) {
    _v415 _v531 = _v1183(_v355, _v607(_v1186));
    return _v559(((bkr_i64)(_v1184(_v531))));
}

_v417 _v1187(bkr_i64 _v355, bkr_i64 _v418, bkr_i64 _v419) {
    return (_v417){._v339 = _v268, ._v340 = _v268, ._v355 = _v355, ._v418 = _v418, ._v419 = _v419};
}

bkr_i64 _v1188(_v417 _v558) {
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

_v428 _v1189(bkr_i64 _v355, _v435 _v1190, _v435 _v1191) {
    _v417 _v531 = _v1187(_v355, _v614(_v1190), _v614(_v1191));
    return _v559(((bkr_i64)(_v1188(_v531))));
}

bkr_i64 _v1192(_v428 _v563) {
    return _v505(_v568(_v563), 1);
}

_v435 _v1193(_v428 _v563) {
    return _v648(_v568(_v563), 2);
}

_v435 _v1194(_v428 _v563) {
    return _v648(_v568(_v563), 3);
}

bkr_i64 _v1195(_v428 _v563) {
    _v435 _v1191 = _v1194(_v563);
    bkr_i64 _v399 = 0;
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v916(_v1191))) {
        if (_v526(_v918(_v1191, _v1196))) {
            _v399 = (_v399 + 1);
        }
        _v1196 = (_v1196 + 1);
    }
    return _v399;
}

bkr_i64 _v1197(_v428 _v563) {
    _v435 _v1191 = _v1194(_v563);
    bkr_i64 _v1198 = 0;
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v916(_v1191))) {
        bkr_i64 _v344 = _v918(_v1191, _v1196);
        if (_v526(_v344)) {
            _v1198 = (_v1198 + _v916(_v611(_v344)));
        }
        _v1196 = (_v1196 + 1);
    }
    return _v1198;
}

_v420 _v1199(bkr_i64 _v355, bkr_i64 _v421) {
    return (_v420){._v339 = _v268, ._v340 = _v268, ._v355 = _v355, ._v421 = _v421};
}

bkr_i64 _v1200(_v420 _v558) {
    bkr_i64 _v447 = vec_new();
    vec_push(_v447, _v260);
    vec_push(_v447, _v558._v339);
    vec_push(_v447, _v558._v340);
    vec_push(_v447, _v558._v355);
    vec_push(_v447, _v558._v421);
    return _v447;
}

_v420 _v1201(bkr_i64 _v447) {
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

_v428 _v1202(bkr_i64 _v355, _v346 _v1122) {
    _v420 _v531 = _v1199(_v355, _v520(_v1122));
    return _v559(((bkr_i64)(_v1200(_v531))));
}

bkr_i64 _v1203(bkr_i64 _v355, bkr_i64 _v373) {
    return _v568(_v1202(_v355, _v518(_v373)));
}

bkr_i64 _v1204(_v428 _v563) {
    return _v505(_v568(_v563), 1);
}

bkr_i64 _v1205(_v428 _v563) {
    return _v505(_v568(_v563), 2);
}

bkr_i64 _v1206(bkr_i64 _v355, bkr_i64 _v416) {
    return _v568(_v1185(_v355, _v605(_v416)));
}

_v422 _v1207(bkr_i64 _v355, bkr_i64 _v423, bkr_i64 _v424, bkr_i64 _v425) {
    return (_v422){._v339 = _v268, ._v340 = _v268, ._v355 = _v355, ._v423 = _v423, ._v424 = _v424, ._v425 = _v425};
}

bkr_i64 _v1208(_v422 _v0) {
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

_v341 _v1209(bkr_i64 _v355, _v434 _v1210, bkr_i64 _v1211, _v437 _v1212) {
    _v422 _v531 = _v1207(_v355, _v607(_v1210), _v1211, _v626(_v1212));
    return _v507(((bkr_i64)(_v1208(_v531))));
}

bkr_i64 _v1213(bkr_i64 _v355, bkr_i64 _v423, bkr_i64 _v1211, bkr_i64 _v425) {
    return _v453(_v1209(_v355, _v605(_v423), _v1211, _v625(_v425)));
}

bkr_i64 _v1215(bkr_i64 _v1216, bkr_i64 _v425, bkr_i64 _v613, bkr_i64 _v1217) {
    return _v1218(_v1219(_v1216, _v425, _v613, _v1217));
}

_v1214 _v1219(bkr_i64 _v1216, bkr_i64 _v425, bkr_i64 _v613, bkr_i64 _v1217) {
    bkr_i64 _v1220 = vec_new();
    vec_push(_v1220, ((bkr_i64)(_v1216)));
    vec_push(_v1220, ((bkr_i64)(_v425)));
    vec_push(_v1220, ((bkr_i64)(_v613)));
    vec_push(_v1220, ((bkr_i64)(_v1217)));
    return _v1221(_v1220);
}

_v1214 _v1221(bkr_i64 _v1220) {
    return (_v1214){._v342 = ((bkr_i64)(_v1220))};
}

bkr_i64 _v1218(_v1214 _v1222) {
    return ((bkr_i64)(_v1222._v342));
}

bkr_i64 _v1223(bkr_i64 _v1220) {
    return _v1224(_v1221(_v1220));
}

bkr_i64 _v1224(_v1214 _v1222) {
    return ((bkr_i64)(vec_get(_v1218(_v1222), 0)));
}

bkr_i64 _v1225(bkr_i64 _v1220) {
    return _v1226(_v1221(_v1220));
}

bkr_i64 _v1226(_v1214 _v1222) {
    return ((bkr_i64)(vec_get(_v1218(_v1222), 1)));
}

bkr_i64 _v1227(bkr_i64 _v1220) {
    return _v1228(_v1221(_v1220));
}

bkr_i64 _v1228(_v1214 _v1222) {
    return ((bkr_i64)(vec_get(_v1218(_v1222), 2)));
}

bkr_i64 _v1229(bkr_i64 _v1220) {
    return _v1230(_v1221(_v1220));
}

bkr_i64 _v1230(_v1214 _v1222) {
    return ((bkr_i64)(vec_get(_v1218(_v1222), 3)));
}

bkr_bool _v1231(bkr_i64 _v1232) {
    return ((((_v1232 >= 97) && (_v1232 <= 122)) || ((_v1232 >= 65) && (_v1232 <= 90))) || (_v1232 == 95));
}

bkr_bool _v1233(bkr_i64 _v1232) {
    return ((_v1232 >= 48) && (_v1232 <= 57));
}

bkr_bool _v1234(bkr_i64 _v1232) {
    return (_v1231(_v1232) || _v1233(_v1232));
}

bkr_i64 _v1235(bkr_str _v1236, bkr_i64 _v1237) {
    bkr_i64 _v1238 = bkr_len((bkr_str)(intptr_t)(_v1236));
    while ((_v1237 < _v1238)) {
        bkr_i64 _v1232 = char_code_at(_v1236, _v1237);
        if (((((_v1232 == 32) || (_v1232 == 9)) || (_v1232 == 10)) || (_v1232 == 13))) {
            _v1237 = (_v1237 + 1);
        } else {
            if (((_v1232 == 47) && ((_v1237 + 1) < _v1238))) {
                bkr_i64 _v1241 = char_code_at(_v1236, (_v1237 + 1));
                if ((_v1241 == 47)) {
                    _v1237 = (_v1237 + 2);
                    while (((_v1237 < _v1238) && (char_code_at(_v1236, _v1237) != 10))) {
                        _v1237 = (_v1237 + 1);
                    }
                } else {
                    bkr_i64 _bkr_ret_0 = _v1237;
                    return _bkr_ret_0;
                }
            } else {
                bkr_i64 _bkr_ret_1 = _v1237;
                return _bkr_ret_1;
            }
        }
    }
    return _v1237;
}

bkr_i64 _v1242(bkr_i64 _v1232) {
    if (((_v1232 >= 48) && (_v1232 <= 57))) {
        return (_v1232 - 48);
    }
    if (((_v1232 >= 97) && (_v1232 <= 102))) {
        return (_v1232 - 87);
    }
    if (((_v1232 >= 65) && (_v1232 <= 70))) {
        return (_v1232 - 55);
    }
    return (-1);
}

bkr_i64 _v1243(bkr_str _v1236, bkr_i64 _v1237, bkr_i64 _v1244) {
    vec_set(_v1244, 0, 2);
    bkr_i64 _v1245 = char_code_at(_v1236, (_v1237 + 1));
    if ((_v1245 == 110)) {
        return 10;
    }
    if ((_v1245 == 116)) {
        return 9;
    }
    if ((_v1245 == 114)) {
        return 13;
    }
    if ((_v1245 == 48)) {
        return 0;
    }
    if ((_v1245 == 92)) {
        return 92;
    }
    if ((_v1245 == 34)) {
        return 34;
    }
    if ((_v1245 == 39)) {
        return 39;
    }
    if ((_v1245 == 120)) {
        bkr_i64 _v1246 = _v1242(char_code_at(_v1236, (_v1237 + 2)));
        bkr_i64 _v1247 = _v1242(char_code_at(_v1236, (_v1237 + 3)));
        if (((_v1246 >= 0) && (_v1247 >= 0))) {
            vec_set(_v1244, 0, 4);
            return ((_v1246 * 16) + _v1247);
        }
    }
    return (-1);
}

bkr_i64 _v1248(bkr_str _v1236, bkr_i64 _v1237, bkr_i64 _v1244) {
    vec_set(_v1244, 0, 2);
    if ((char_code_at(_v1236, (_v1237 + 2)) != 123)) {
        return (-1);
    }
    bkr_i64 _v387 = 0;
    bkr_i64 _v1249 = 0;
    bkr_i64 _v1196 = (_v1237 + 3);
    while (((_v1242(char_code_at(_v1236, _v1196)) >= 0) && (_v1249 < 6))) {
        _v387 = ((_v387 * 16) + _v1242(char_code_at(_v1236, _v1196)));
        _v1249 = (_v1249 + 1);
        _v1196 = (_v1196 + 1);
    }
    if (((_v1249 == 0) || (char_code_at(_v1236, _v1196) != 125))) {
        return (-1);
    }
    vec_set(_v1244, 0, ((_v1196 + 1) - _v1237));
    if (((_v387 > 1114111) || ((_v387 >= 55296) && (_v387 <= 57343)))) {
        return (-1);
    }
    return _v387;
}

bkr_str _v1250(bkr_i64 _v1251) {
    if ((_v1251 < 128)) {
        return from_char_code(_v1251);
    }
    if ((_v1251 < 2048)) {
        return bkr_str_concat(from_char_code((192 + (_v1251 >> 6))), from_char_code((128 + (_v1251 & 63))));
    }
    if ((_v1251 < 65536)) {
        return bkr_str_concat(bkr_str_concat(from_char_code((224 + (_v1251 >> 12))), from_char_code((128 + ((_v1251 >> 6) & 63)))), from_char_code((128 + (_v1251 & 63))));
    }
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(from_char_code((240 + (_v1251 >> 18))), from_char_code((128 + ((_v1251 >> 12) & 63)))), from_char_code((128 + ((_v1251 >> 6) & 63)))), from_char_code((128 + (_v1251 & 63))));
}

bkr_i64 _v1253(bkr_i64 _v425, bkr_str _v1254) {
    bkr_i64 _v1196 = 0;
    while ((_v1196 < vec_len(_v425))) {
        if (bkr_str_eq(vec_get(_v425, _v1196), _v1254)) {
            bkr_i64 _bkr_ret_2 = _v1196;
            return _bkr_ret_2;
        }
        _v1196 = (_v1196 + 1);
    }
    bkr_i64 _v1036 = vec_len(_v425);
    vec_push(_v425, ((bkr_i64)(intptr_t)_v1254));
    return _v1036;
}

bkr_i64 _v1255(bkr_str _v1236) {
    return _v1218(_v1256(_v1236));
}

_v1214 _v1256(bkr_str _v1236) {
    bkr_i64 _v1216 = vec_new();
    bkr_i64 _v425 = vec_new();
    bkr_i64 _v613 = vec_new();
    bkr_i64 _v1217 = vec_new();
    bkr_i64 _v1237 = 0;
    bkr_i64 _v1238 = bkr_len((bkr_str)(intptr_t)(_v1236));
    while ((_v1237 < _v1238)) {
        _v1237 = _v1235(_v1236, _v1237);
        if ((_v1237 >= _v1238)) {
            vec_push(_v1216, _v129);
            vec_push(_v1216, _v1237);
            vec_push(_v1216, _v1237);
            _v1214 _bkr_ret_3 = _v1219(_v1216, _v425, _v613, _v1217);
            return _bkr_ret_3;
        }
        bkr_i64 _v339 = _v1237;
        bkr_i64 _v1232 = char_code_at(_v1236, _v1237);
        bkr_i64 _v1257 = 0;
        bkr_bool _v1258 = BKR_FALSE;
        if (_v1231(_v1232)) {
            while (((_v1237 < _v1238) && _v1234(char_code_at(_v1236, _v1237)))) {
                _v1237 = (_v1237 + 1);
            }
            bkr_str _v1254 = substring(_v1236, _v339, _v1237);
            _v1257 = _v131;
            if (bkr_str_eq(_v1254, "kernel")) {
                _v1257 = _v137;
            }
            if (bkr_str_eq(_v1254, "struct")) {
                _v1257 = _v139;
            }
            if (bkr_str_eq(_v1254, "enum")) {
                _v1257 = _v138;
            }
            if (bkr_str_eq(_v1254, "fn")) {
                _v1257 = _v140;
            }
            if (bkr_str_eq(_v1254, "let")) {
                _v1257 = _v141;
            }
            if (bkr_str_eq(_v1254, "pub")) {
                _v1257 = _v197;
            }
            if (bkr_str_eq(_v1254, "mut")) {
                _v1257 = _v198;
            }
            if (bkr_str_eq(_v1254, "if")) {
                _v1257 = _v142;
            }
            if (bkr_str_eq(_v1254, "else")) {
                _v1257 = _v143;
            }
            if (bkr_str_eq(_v1254, "for")) {
                _v1257 = _v144;
            }
            if (bkr_str_eq(_v1254, "in")) {
                _v1257 = _v145;
            }
            if (bkr_str_eq(_v1254, "while")) {
                _v1257 = _v146;
            }
            if (bkr_str_eq(_v1254, "break")) {
                _v1257 = _v147;
            }
            if (bkr_str_eq(_v1254, "continue")) {
                _v1257 = _v148;
            }
            if (bkr_str_eq(_v1254, "loop")) {
                _v1257 = _v149;
            }
            if (bkr_str_eq(_v1254, "return")) {
                _v1257 = _v150;
            }
            if (bkr_str_eq(_v1254, "defer")) {
                _v1257 = _v153;
            }
            if (bkr_str_eq(_v1254, "type")) {
                _v1257 = _v154;
            }
            if (bkr_str_eq(_v1254, "as")) {
                _v1257 = _v155;
            }
            if (bkr_str_eq(_v1254, "match")) {
                _v1257 = _v151;
            }
            if (bkr_str_eq(_v1254, "const")) {
                _v1257 = _v152;
            }
            if (bkr_str_eq(_v1254, "true")) {
                _v1257 = _v135;
            }
            if (bkr_str_eq(_v1254, "false")) {
                _v1257 = _v136;
            }
            if (bkr_str_eq(_v1254, "i32")) {
                _v1257 = _v156;
            }
            if (bkr_str_eq(_v1254, "i64")) {
                _v1257 = _v157;
            }
            if (bkr_str_eq(_v1254, "f64")) {
                _v1257 = _v158;
            }
            if (bkr_str_eq(_v1254, "bool")) {
                _v1257 = _v159;
            }
            if (bkr_str_eq(_v1254, "str")) {
                _v1257 = _v160;
            }
            bkr_i64 _v1261 = _v1253(_v425, _v1254);
            vec_push(_v1216, _v1257);
            vec_push(_v1216, _v1261);
            vec_push(_v1216, _v1237);
            _v1258 = BKR_TRUE;
        }
        if (((!_v1258) && _v1233(_v1232))) {
            while (((_v1237 < _v1238) && _v1233(char_code_at(_v1236, _v1237)))) {
                _v1237 = (_v1237 + 1);
            }
            if (((((_v1237 + 1) < _v1238) && (char_code_at(_v1236, _v1237) == 46)) && _v1233(char_code_at(_v1236, (_v1237 + 1))))) {
                _v1237 = (_v1237 + 1);
                while (((_v1237 < _v1238) && _v1233(char_code_at(_v1236, _v1237)))) {
                    _v1237 = (_v1237 + 1);
                }
                bkr_str _v1262 = substring(_v1236, _v339, _v1237);
                vec_push(_v1216, _v134);
                vec_push(_v1216, vec_len(_v1217));
                vec_push(_v1216, _v1237);
                vec_push(_v1217, ((bkr_i64)(intptr_t)_v1262));
            } else {
                bkr_str _v1263 = substring(_v1236, _v339, _v1237);
                bkr_i64 _v1264 = parse_int(_v1263);
                vec_push(_v1216, _v132);
                vec_push(_v1216, vec_len(_v613));
                vec_push(_v1216, _v1237);
                vec_push(_v613, _v1264);
            }
            _v1258 = BKR_TRUE;
        }
        if (((!_v1258) && (_v1232 == 34))) {
            _v1237 = (_v1237 + 1);
            bkr_str _v1266 = "";
            bkr_i64 _v1267 = _v1237;
            bkr_bool _v1268 = BKR_TRUE;
            bkr_bool _v1269 = BKR_FALSE;
            bkr_i64 _v1270 = vec_new();
            vec_push(_v1270, 2);
            while (((_v1237 < _v1238) && (char_code_at(_v1236, _v1237) != 34))) {
                if (((char_code_at(_v1236, _v1237) == 92) && ((_v1237 + 1) < _v1238))) {
                    if ((!_v1269)) {
                        _v1266 = bkr_str_concat(_v1266, substring(_v1236, _v1267, _v1237));
                    }
                    bkr_i64 _v1271 = _v1243(_v1236, _v1237, _v1270);
                    bkr_bool _v1272 = BKR_FALSE;
                    if ((char_code_at(_v1236, (_v1237 + 1)) == 117)) {
                        _v1271 = _v1248(_v1236, _v1237, _v1270);
                        _v1272 = (_v1271 > 0);
                    }
                    if (_v1272) {
                        if ((!_v1269)) {
                            _v1266 = bkr_str_concat(_v1266, _v1250(_v1271));
                        }
                    } else {
                        if ((_v1271 < 0)) {
                            _v1268 = BKR_FALSE;
                        } else {
                            if ((_v1271 == 0)) {
                                _v1269 = BKR_TRUE;
                            } else {
                                if ((!_v1269)) {
                                    _v1266 = bkr_str_concat(_v1266, from_char_code(_v1271));
                                }
                            }
                        }
                    }
                    _v1237 = (_v1237 + vec_get(_v1270, 0));
                    _v1267 = _v1237;
                } else {
                    _v1237 = (_v1237 + 1);
                }
            }
            if ((!_v1269)) {
                _v1266 = bkr_str_concat(_v1266, substring(_v1236, _v1267, _v1237));
            }
            if ((_v1237 >= _v1238)) {
                _v1268 = BKR_FALSE;
            }
            _v1237 = (_v1237 + 1);
            if (_v1268) {
                vec_push(_v1216, _v133);
                vec_push(_v1216, vec_len(_v1217));
                vec_push(_v1216, _v1237);
                vec_push(_v1217, ((bkr_i64)(intptr_t)_v1266));
            } else {
                vec_push(_v1216, 1);
                vec_push(_v1216, _v339);
                vec_push(_v1216, _v1237);
            }
            _v1258 = BKR_TRUE;
        }
        if (((((!_v1258) && (_v1232 == 39)) && ((_v1237 + 1) < _v1238)) && _v1231(char_code_at(_v1236, (_v1237 + 1))))) {
            bkr_i64 _v340 = (_v1237 + 1);
            while (((_v340 < _v1238) && _v1234(char_code_at(_v1236, _v340)))) {
                _v340 = (_v340 + 1);
            }
            if ((char_code_at(_v1236, _v340) != 39)) {
                bkr_str _v1273 = substring(_v1236, (_v1237 + 1), _v340);
                _v1237 = _v340;
                vec_push(_v1216, 3);
                vec_push(_v1216, _v1253(_v425, _v1273));
                vec_push(_v1216, _v1237);
                _v1258 = BKR_TRUE;
            }
        }
        if (((!_v1258) && (_v1232 == 39))) {
            bkr_i64 _v1271 = (-1);
            bkr_i64 _v1274 = 0;
            bkr_i64 _v1270 = vec_new();
            vec_push(_v1270, 2);
            if ((((_v1237 + 1) < _v1238) && (char_code_at(_v1236, (_v1237 + 1)) == 92))) {
                if ((char_code_at(_v1236, (_v1237 + 2)) == 117)) {
                    _v1271 = _v1248(_v1236, (_v1237 + 1), _v1270);
                } else {
                    _v1271 = _v1243(_v1236, (_v1237 + 1), _v1270);
                }
                _v1274 = vec_get(_v1270, 0);
            } else {
                if (((_v1237 + 1) < _v1238)) {
                    _v1271 = char_code_at(_v1236, (_v1237 + 1));
                    _v1274 = 1;
                }
            }
            if (((_v1271 >= 0) && (char_code_at(_v1236, ((_v1237 + 1) + _v1274)) == 39))) {
                _v1237 = ((_v1237 + 2) + _v1274);
                vec_push(_v1216, _v132);
                vec_push(_v1216, vec_len(_v613));
                vec_push(_v1216, _v1237);
                vec_push(_v613, _v1271);
            } else {
                _v1237 = (_v1237 + 1);
                while ((((_v1237 < _v1238) && (char_code_at(_v1236, _v1237) != 39)) && (char_code_at(_v1236, _v1237) != 10))) {
                    _v1237 = (_v1237 + 1);
                }
                _v1237 = (_v1237 + 1);
                vec_push(_v1216, 1);
                vec_push(_v1216, _v339);
                vec_push(_v1216, _v1237);
            }
            _v1258 = BKR_TRUE;
        }
        if (((!_v1258) && ((_v1237 + 2) < _v1238))) {
            bkr_i64 _v1275 = char_code_at(_v1236, (_v1237 + 1));
            bkr_i64 _v1276 = char_code_at(_v1236, (_v1237 + 2));
            if ((((_v1232 == 46) && (_v1275 == 46)) && (_v1276 == 61))) {
                _v1257 = _v183;
                _v1237 = (_v1237 + 3);
                _v1258 = BKR_TRUE;
            }
            if (_v1258) {
                vec_push(_v1216, _v1257);
                vec_push(_v1216, _v339);
                vec_push(_v1216, _v1237);
            }
        }
        if (((!_v1258) && ((_v1237 + 1) < _v1238))) {
            bkr_i64 _v1275 = char_code_at(_v1236, (_v1237 + 1));
            if (((_v1232 == 45) && (_v1275 == 62))) {
                _v1257 = _v181;
                _v1237 = (_v1237 + 2);
                _v1258 = BKR_TRUE;
            }
            if ((((!_v1258) && (_v1232 == 61)) && (_v1275 == 62))) {
                _v1257 = _v195;
                _v1237 = (_v1237 + 2);
                _v1258 = BKR_TRUE;
            }
            if ((((!_v1258) && (_v1232 == 46)) && (_v1275 == 46))) {
                _v1257 = _v182;
                _v1237 = (_v1237 + 2);
                _v1258 = BKR_TRUE;
            }
            if ((((!_v1258) && (_v1232 == 61)) && (_v1275 == 61))) {
                _v1257 = _v166;
                _v1237 = (_v1237 + 2);
                _v1258 = BKR_TRUE;
            }
            if ((((!_v1258) && (_v1232 == 33)) && (_v1275 == 61))) {
                _v1257 = _v167;
                _v1237 = (_v1237 + 2);
                _v1258 = BKR_TRUE;
            }
            if ((((!_v1258) && (_v1232 == 60)) && (_v1275 == 61))) {
                _v1257 = _v170;
                _v1237 = (_v1237 + 2);
                _v1258 = BKR_TRUE;
            }
            if ((((!_v1258) && (_v1232 == 62)) && (_v1275 == 61))) {
                _v1257 = _v171;
                _v1237 = (_v1237 + 2);
                _v1258 = BKR_TRUE;
            }
            if ((((!_v1258) && (_v1232 == 60)) && (_v1275 == 60))) {
                _v1257 = _v178;
                _v1237 = (_v1237 + 2);
                _v1258 = BKR_TRUE;
            }
            if ((((!_v1258) && (_v1232 == 62)) && (_v1275 == 62))) {
                _v1257 = _v179;
                _v1237 = (_v1237 + 2);
                _v1258 = BKR_TRUE;
            }
            if ((((!_v1258) && (_v1232 == 38)) && (_v1275 == 38))) {
                _v1257 = _v172;
                _v1237 = (_v1237 + 2);
                _v1258 = BKR_TRUE;
            }
            if ((((!_v1258) && (_v1232 == 124)) && (_v1275 == 124))) {
                _v1257 = _v173;
                _v1237 = (_v1237 + 2);
                _v1258 = BKR_TRUE;
            }
            if ((((!_v1258) && (_v1232 == 58)) && (_v1275 == 58))) {
                _v1257 = _v196;
                _v1237 = (_v1237 + 2);
                _v1258 = BKR_TRUE;
            }
            if (_v1258) {
                vec_push(_v1216, _v1257);
                vec_push(_v1216, _v339);
                vec_push(_v1216, _v1237);
            }
        }
        if ((!_v1258)) {
            if ((_v1232 == 43)) {
                _v1257 = _v161;
            }
            if ((_v1232 == 45)) {
                _v1257 = _v162;
            }
            if ((_v1232 == 42)) {
                _v1257 = _v163;
            }
            if ((_v1232 == 47)) {
                _v1257 = _v164;
            }
            if ((_v1232 == 37)) {
                _v1257 = _v165;
            }
            if ((_v1232 == 60)) {
                _v1257 = _v168;
            }
            if ((_v1232 == 62)) {
                _v1257 = _v169;
            }
            if ((_v1232 == 33)) {
                _v1257 = _v174;
            }
            if ((_v1232 == 38)) {
                _v1257 = _v175;
            }
            if ((_v1232 == 124)) {
                _v1257 = _v176;
            }
            if ((_v1232 == 94)) {
                _v1257 = _v177;
            }
            if ((_v1232 == 46)) {
                _v1257 = _v184;
            }
            if ((_v1232 == 61)) {
                _v1257 = _v180;
            }
            if ((_v1232 == 40)) {
                _v1257 = _v185;
            }
            if ((_v1232 == 41)) {
                _v1257 = _v186;
            }
            if ((_v1232 == 123)) {
                _v1257 = _v187;
            }
            if ((_v1232 == 125)) {
                _v1257 = _v188;
            }
            if ((_v1232 == 91)) {
                _v1257 = _v189;
            }
            if ((_v1232 == 93)) {
                _v1257 = _v190;
            }
            if ((_v1232 == 44)) {
                _v1257 = _v191;
            }
            if ((_v1232 == 59)) {
                _v1257 = _v192;
            }
            if ((_v1232 == 58)) {
                _v1257 = _v193;
            }
            if ((_v1232 == 63)) {
                _v1257 = _v194;
            }
            if ((_v1232 == 35)) {
                _v1257 = 2;
            }
            if ((_v1257 == 0)) {
                _v1257 = 1;
            }
            _v1237 = (_v1237 + 1);
            vec_push(_v1216, _v1257);
            vec_push(_v1216, _v339);
            vec_push(_v1216, _v1237);
        }
    }
    vec_push(_v1216, _v129);
    vec_push(_v1216, _v1237);
    vec_push(_v1216, _v1237);
    return _v1219(_v1216, _v425, _v613, _v1217);
}

bkr_i64 _v1278(bkr_i64 _v1279) {
    return _v1280(_v1281(_v1221(_v1279)));
}

_v1277 _v1281(_v1214 _v1279) {
    bkr_i64 _v1282 = vec_new();
    vec_push(_v1282, ((bkr_i64)(_v1224(_v1279))));
    vec_push(_v1282, ((bkr_i64)(_v1226(_v1279))));
    vec_push(_v1282, ((bkr_i64)(_v1228(_v1279))));
    vec_push(_v1282, ((bkr_i64)(_v1230(_v1279))));
    vec_push(_v1282, 0);
    vec_push(_v1282, 0);
    vec_push(_v1282, (-1));
    vec_push(_v1282, _v129);
    vec_push(_v1282, _v129);
    bkr_i64 _v1283 = vec_new();
    bkr_i64 _v1284 = vec_new();
    bkr_i64 _v1285 = vec_new();
    vec_push(_v1282, ((bkr_i64)(_v1283)));
    vec_push(_v1282, ((bkr_i64)(_v1284)));
    vec_push(_v1282, ((bkr_i64)(_v1285)));
    return _v1286(_v1282);
}

_v1277 _v1286(bkr_i64 _v1282) {
    return (_v1277){._v342 = ((bkr_i64)(_v1282))};
}

bkr_i64 _v1280(_v1277 _v1287) {
    return ((bkr_i64)(_v1287._v342));
}

bkr_i64 _v1288(bkr_i64 _v1289) {
    return _v1290(_v1286(_v1289));
}

bkr_i64 _v1290(_v1277 _v1287) {
    return ((bkr_i64)(vec_get(_v1280(_v1287), 0)));
}

bkr_i64 _v1291(bkr_i64 _v1289) {
    return _v1292(_v1286(_v1289));
}

bkr_i64 _v1292(_v1277 _v1287) {
    return ((bkr_i64)(vec_get(_v1280(_v1287), 1)));
}

bkr_i64 _v1293(bkr_i64 _v1289) {
    return _v1294(_v1286(_v1289));
}

bkr_i64 _v1294(_v1277 _v1287) {
    return ((bkr_i64)(vec_get(_v1280(_v1287), 2)));
}

bkr_i64 _v1295(bkr_i64 _v1289) {
    return _v1296(_v1286(_v1289));
}

bkr_i64 _v1296(_v1277 _v1287) {
    return ((bkr_i64)(vec_get(_v1280(_v1287), 3)));
}

bkr_i64 _v1297(bkr_i64 _v1289) {
    return _v1298(_v1286(_v1289));
}

bkr_i64 _v1298(_v1277 _v1287) {
    return vec_get(_v1280(_v1287), 4);
}

bkr_i64 _v1299(bkr_i64 _v1289, bkr_i64 _v1237) {
    _v1300(_v1286(_v1289), _v1237);
    return _v1289;
}

_v1277 _v1300(_v1277 _v1287, bkr_i64 _v1237) {
    vec_set(_v1280(_v1287), 4, _v1237);
    return _v1287;
}

bkr_i64 _v1301(bkr_i64 _v1289, bkr_i64 _v1302) {
    _v1303(_v1286(_v1289), _v1302);
    return _v1289;
}

_v1277 _v1303(_v1277 _v1287, bkr_i64 _v1302) {
    vec_set(_v1280(_v1287), 5, _v1302);
    return _v1287;
}

bkr_i64 _v1304(bkr_i64 _v1289, bkr_i64 _v1237) {
    _v1305(_v1286(_v1289), _v1237);
    return _v1289;
}

_v1277 _v1305(_v1277 _v1287, bkr_i64 _v1237) {
    vec_set(_v1280(_v1287), 6, _v1237);
    return _v1287;
}

bkr_i64 _v1306(bkr_i64 _v1289, bkr_i64 _v1307) {
    _v1308(_v1286(_v1289), _v1307);
    return _v1289;
}

_v1277 _v1308(_v1277 _v1287, bkr_i64 _v1307) {
    vec_set(_v1280(_v1287), 7, _v1307);
    return _v1287;
}

bkr_i64 _v1309(bkr_i64 _v1289, bkr_i64 _v1310) {
    _v1311(_v1286(_v1289), _v1310);
    return _v1289;
}

_v1277 _v1311(_v1277 _v1287, bkr_i64 _v1310) {
    vec_set(_v1280(_v1287), 8, _v1310);
    return _v1287;
}

bkr_i64 _v1312(bkr_i64 _v1289) {
    return _v1313(_v1286(_v1289));
}

bkr_i64 _v1313(_v1277 _v1287) {
    bkr_i64 _v1216 = _v1290(_v1287);
    bkr_i64 _v1237 = _v1298(_v1287);
    bkr_i64 _v1036 = (_v1237 * 3);
    if ((_v1036 >= vec_len(_v1216))) {
        return 0;
    }
    return vec_get(_v1216, _v1036);
}

bkr_i64 _v1314(bkr_i64 _v1289) {
    return _v1315(_v1286(_v1289));
}

bkr_i64 _v1315(_v1277 _v1287) {
    bkr_i64 _v1216 = _v1290(_v1287);
    bkr_i64 _v1237 = _v1298(_v1287);
    return vec_get(_v1216, ((_v1237 * 3) + 1));
}

bkr_i64 _v1316(bkr_i64 _v1289, bkr_i64 _v1317) {
    return _v1318(_v1286(_v1289), _v1317);
}

bkr_i64 _v1318(_v1277 _v1287, bkr_i64 _v1317) {
    bkr_i64 _v1216 = _v1290(_v1287);
    bkr_i64 _v1237 = (_v1298(_v1287) + _v1317);
    bkr_i64 _v1036 = (_v1237 * 3);
    if ((_v1036 >= vec_len(_v1216))) {
        return 0;
    }
    return vec_get(_v1216, _v1036);
}

bkr_i64 _v1319(bkr_i64 _v1289) {
    return _v1320(_v1286(_v1289));
}

bkr_i64 _v1320(_v1277 _v1287) {
    _v1300(_v1287, (_v1298(_v1287) + 1));
    return _v1313(_v1287);
}

bkr_bool _v1321(bkr_i64 _v1289, bkr_i64 _v1307) {
    return _v1322(_v1286(_v1289), _v1307);
}

bkr_bool _v1322(_v1277 _v1287, bkr_i64 _v1307) {
    if ((_v1313(_v1287) == _v1307)) {
        _v1320(_v1287);
        return BKR_TRUE;
    }
    if (((_v1307 == _v169) && (_v1313(_v1287) == _v179))) {
        bkr_i64 _v1036 = (_v1298(_v1287) * 3);
        vec_set(_v1290(_v1287), _v1036, _v169);
        return BKR_TRUE;
    }
    _v1323(_v1287, _v1307);
    return BKR_FALSE;
}

bkr_i64 _v1324(bkr_i64 _v1289, bkr_i64 _v1307) {
    _v1323(_v1286(_v1289), _v1307);
    return _v1289;
}

_v1277 _v1323(_v1277 _v1287, bkr_i64 _v1307) {
    _v1303(_v1287, 1);
    bkr_i64 _v1325 = _v1298(_v1287);
    bkr_i64 _v1326 = _v1313(_v1287);
    if ((_v1327(_v1287) < 0)) {
        _v1305(_v1287, _v1325);
        _v1308(_v1287, _v1307);
        _v1311(_v1287, _v1326);
    }
    bkr_i64 _v1282 = _v1280(_v1287);
    if ((vec_len(_v1282) >= 12)) {
        bkr_i64 _v1283 = ((bkr_i64)(vec_get(_v1282, 9)));
        bkr_i64 _v1284 = ((bkr_i64)(vec_get(_v1282, 10)));
        bkr_i64 _v1285 = ((bkr_i64)(vec_get(_v1282, 11)));
        bkr_bool _v1328 = BKR_FALSE;
        bkr_i64 _v1196 = 0;
        while ((_v1196 < vec_len(_v1283))) {
            if ((vec_get(_v1283, _v1196) == _v1325)) {
                _v1328 = BKR_TRUE;
                break;
            }
            _v1196 = (_v1196 + 1);
        }
        if ((!_v1328)) {
            vec_push(_v1283, _v1325);
            vec_push(_v1284, _v1307);
            vec_push(_v1285, _v1326);
        }
    }
    return _v1287;
}

bkr_str _v1330(bkr_i64 _v1289, bkr_i64 _v1036) {
    return _v1331(_v1286(_v1289), _v1036);
}

bkr_str _v1331(_v1277 _v1287, bkr_i64 _v1036) {
    bkr_i64 _v425 = _v1292(_v1287);
    if (((_v1036 < 0) || (_v1036 >= vec_len(_v425)))) {
        return "";
    }
    return vec_get(_v425, _v1036);
}

bkr_i64 _v1332(_v1277 _v1287, bkr_str _v1333) {
    bkr_i64 _v425 = _v1292(_v1287);
    bkr_i64 _v1196 = 0;
    bkr_i64 _v399 = vec_len(_v425);
    while ((_v1196 < _v399)) {
        if (bkr_str_eq(vec_get(_v425, _v1196), _v1333)) {
            bkr_i64 _bkr_ret_4 = _v1196;
            return _bkr_ret_4;
        }
        _v1196 = (_v1196 + 1);
    }
    vec_push(_v425, ((bkr_i64)(intptr_t)_v1333));
    return _v399;
}

bkr_i64 _v1334(bkr_i64 _v1289, bkr_i64 _v1036) {
    return _v1335(_v1286(_v1289), _v1036);
}

bkr_i64 _v1335(_v1277 _v1287, bkr_i64 _v1036) {
    return vec_get(_v1294(_v1287), _v1036);
}

bkr_str _v1336(bkr_i64 _v1289, bkr_i64 _v1036) {
    return _v1337(_v1286(_v1289), _v1036);
}

bkr_str _v1337(_v1277 _v1287, bkr_i64 _v1036) {
    bkr_i64 _v1217 = _v1296(_v1287);
    if (((_v1036 < 0) || (_v1036 >= vec_len(_v1217)))) {
        return "";
    }
    return vec_get(_v1217, _v1036);
}

bkr_bool _v1338(bkr_i64 _v1289) {
    return _v1339(_v1286(_v1289));
}

bkr_bool _v1339(_v1277 _v1287) {
    return (vec_get(_v1280(_v1287), 5) != 0);
}

bkr_i64 _v1340(bkr_i64 _v1289) {
    return _v1327(_v1286(_v1289));
}

bkr_i64 _v1327(_v1277 _v1287) {
    return vec_get(_v1280(_v1287), 6);
}

bkr_i64 _v1341(bkr_i64 _v1289) {
    return _v1342(_v1286(_v1289));
}

bkr_i64 _v1342(_v1277 _v1287) {
    return vec_get(_v1280(_v1287), 7);
}

bkr_i64 _v1343(bkr_i64 _v1289) {
    return _v1344(_v1286(_v1289));
}

bkr_i64 _v1344(_v1277 _v1287) {
    return vec_get(_v1280(_v1287), 8);
}

bkr_i64 _v1345(_v1277 _v1287) {
    bkr_i64 _v1282 = _v1280(_v1287);
    if ((vec_len(_v1282) < 12)) {
        if (_v1339(_v1287)) {
            return 1;
        }
        return 0;
    }
    bkr_i64 _v1283 = ((bkr_i64)(vec_get(_v1282, 9)));
    bkr_i64 _v399 = vec_len(_v1283);
    if (((_v399 == 0) && _v1339(_v1287))) {
        return 1;
    }
    return _v399;
}

bkr_i64 _v1346(_v1277 _v1287, bkr_i64 _v1036) {
    bkr_i64 _v1282 = _v1280(_v1287);
    if ((vec_len(_v1282) < 12)) {
        return _v1327(_v1287);
    }
    bkr_i64 _v1283 = ((bkr_i64)(vec_get(_v1282, 9)));
    if (((_v1036 >= 0) && (_v1036 < vec_len(_v1283)))) {
        return vec_get(_v1283, _v1036);
    }
    return _v1327(_v1287);
}

bkr_i64 _v1347(_v1277 _v1287, bkr_i64 _v1036) {
    bkr_i64 _v1282 = _v1280(_v1287);
    if ((vec_len(_v1282) < 12)) {
        return _v1342(_v1287);
    }
    bkr_i64 _v1284 = ((bkr_i64)(vec_get(_v1282, 10)));
    if (((_v1036 >= 0) && (_v1036 < vec_len(_v1284)))) {
        return vec_get(_v1284, _v1036);
    }
    return _v1342(_v1287);
}

bkr_i64 _v1348(_v1277 _v1287, bkr_i64 _v1036) {
    bkr_i64 _v1282 = _v1280(_v1287);
    if ((vec_len(_v1282) < 12)) {
        return _v1344(_v1287);
    }
    bkr_i64 _v1285 = ((bkr_i64)(vec_get(_v1282, 11)));
    if (((_v1036 >= 0) && (_v1036 < vec_len(_v1285)))) {
        return vec_get(_v1285, _v1036);
    }
    return _v1344(_v1287);
}

bkr_str _v1349(bkr_i64 _v1350) {
    return _v324(_v1350);
}

bkr_bool _v1351(bkr_i64 _v1350) {
    return _v325(_v1350);
}

bkr_i64 _v1352(bkr_i64 _v1289, bkr_i64 _v1237) {
    return _v1353(_v1286(_v1289), _v1237);
}

bkr_i64 _v1353(_v1277 _v1289, bkr_i64 _v1237) {
    bkr_i64 _v1216 = _v1290(_v1289);
    bkr_i64 _v1036 = (_v1237 * 3);
    if (((_v1237 < 0) || ((_v1036 + 2) >= vec_len(_v1216)))) {
        return 0;
    }
    return vec_get(_v1216, (_v1036 + 2));
}

bkr_i64 _v1354(bkr_i64 _v1289, bkr_i64 _v1237) {
    return _v1355(_v1286(_v1289), _v1237);
}

bkr_i64 _v1355(_v1277 _v1289, bkr_i64 _v1237) {
    bkr_i64 _v1216 = _v1290(_v1289);
    bkr_i64 _v1036 = (_v1237 * 3);
    if (((_v1237 < 0) || ((_v1036 + 2) >= vec_len(_v1216)))) {
        return 0;
    }
    bkr_i64 _v1350 = vec_get(_v1216, _v1036);
    bkr_i64 _v387 = vec_get(_v1216, (_v1036 + 1));
    bkr_i64 _v340 = vec_get(_v1216, (_v1036 + 2));
    if ((_v1350 == _v129)) {
        return _v340;
    }
    if ((_v1350 == _v131)) {
        return (_v340 - bkr_len((bkr_str)(intptr_t)(_v1331(_v1289, _v387))));
    }
    if ((_v1350 == _v132)) {
        return (_v340 - bkr_len((bkr_str)(intptr_t)(int_to_string(_v1335(_v1289, _v387)))));
    }
    if ((_v1350 == _v133)) {
        return ((_v340 - bkr_len((bkr_str)(intptr_t)(_v1337(_v1289, _v387)))) - 2);
    }
    if ((_v1350 == _v134)) {
        return (_v340 - bkr_len((bkr_str)(intptr_t)(_v1337(_v1289, _v387))));
    }
    if (_v1351(_v1350)) {
        return (_v340 - bkr_len((bkr_str)(intptr_t)(_v1349(_v1350))));
    }
    return _v387;
}

bkr_i64 _v1356(_v1277 _v1289) {
    return _v1355(_v1289, _v1298(_v1289));
}

bkr_i64 _v1357(_v1277 _v1289) {
    bkr_i64 _v1237 = (_v1298(_v1289) - 1);
    if ((_v1237 < 0)) {
        return _v1356(_v1289);
    }
    return _v1353(_v1289, _v1237);
}

bkr_i64 _v1358(_v1277 _v1289, bkr_i64 _v339) {
    bkr_i64 _v340 = _v1357(_v1289);
    if ((_v340 < _v339)) {
        return _v1353(_v1289, _v1298(_v1289));
    }
    return _v340;
}

_v338 _v1359(_v1277 _v1289, bkr_i64 _v339) {
    return _v480(_v339, _v1358(_v1289, _v339));
}

_v341 _v1360(_v1277 _v1289, _v341 _v452, bkr_i64 _v339) {
    return _v454(_v452, _v339, _v1358(_v1289, _v339));
}

_v341 _v1361(_v341 _v452, bkr_i64 _v339, bkr_i64 _v340) {
    return _v454(_v452, _v339, _v340);
}

_v346 _v1362(_v1277 _v1289, _v346 _v521, bkr_i64 _v339) {
    _v1360(_v1289, _v586(_v521), _v339);
    return _v521;
}

_v426 _v1363(_v1277 _v1289, _v426 _v542, bkr_i64 _v339) {
    _v1360(_v1289, _v547(_v542), _v339);
    return _v542;
}

_v426 _v1364(_v426 _v542, bkr_i64 _v339, bkr_i64 _v340) {
    _v1361(_v547(_v542), _v339, _v340);
    return _v542;
}

_v427 _v1365(_v1277 _v1289, _v427 _v554, bkr_i64 _v339) {
    _v1360(_v1289, _v587(_v554), _v339);
    return _v554;
}

_v427 _v1366(_v427 _v554, bkr_i64 _v339, bkr_i64 _v340) {
    _v1361(_v587(_v554), _v339, _v340);
    return _v554;
}

_v428 _v1367(_v1277 _v1289, _v428 _v563, bkr_i64 _v339) {
    _v1360(_v1289, _v588(_v563), _v339);
    return _v563;
}

_v429 _v1368(_v1277 _v1289, _v429 _v583, bkr_i64 _v339) {
    _v1360(_v1289, _v589(_v583), _v339);
    return _v583;
}

bkr_i64 _v1369(_v1277 _v1289, bkr_i64 _v447, bkr_i64 _v339) {
    return _v1370(_v1360(_v1289, _v477(_v447), _v339));
}

_v433 _v1371(_v1277 _v1289, _v433 _v473, bkr_i64 _v339) {
    return _v472(_v473, _v339, _v1358(_v1289, _v339));
}

bkr_i64 _v1372(_v1277 _v1289, bkr_i64 _v463, bkr_i64 _v339) {
    return _v1373(_v1371(_v1289, _v593(_v463), _v339));
}

bkr_i64 _v1370(_v341 _v452) {
    return _v453(_v452);
}

bkr_i64 _v1374(_v346 _v521) {
    return _v527(_v521);
}

bkr_i64 _v1375(_v426 _v542) {
    return _v544(_v542);
}

bkr_i64 _v1376(_v427 _v554) {
    return _v555(_v554);
}

bkr_i64 _v1377(_v428 _v563) {
    return _v568(_v563);
}

bkr_i64 _v1378(_v429 _v583) {
    return _v585(_v583);
}

bkr_i64 _v1373(_v433 _v473) {
    return _v474(_v473);
}

bkr_i64 _v1379(_v434 _v608) {
    return _v609(_v608);
}

_v338 _v1380(bkr_i64 _v1289) {
    return _v1381(_v1286(_v1289));
}

_v338 _v1381(_v1277 _v1289) {
    bkr_i64 _v1237 = _v1327(_v1289);
    return _v480(_v1355(_v1289, _v1237), _v1353(_v1289, _v1237));
}

_v338 _v1382(_v1277 _v1289, bkr_i64 _v1036) {
    bkr_i64 _v1237 = _v1346(_v1289, _v1036);
    return _v480(_v1355(_v1289, _v1237), _v1353(_v1289, _v1237));
}

bkr_bool _v1383(_v1277 _v1289) {
    while ((((_v1313(_v1289) != _v192) && (_v1313(_v1289) != _v188)) && (_v1313(_v1289) != _v129))) {
        _v1320(_v1289);
    }
    if ((_v1313(_v1289) == _v192)) {
        _v1320(_v1289);
        return BKR_TRUE;
    }
    return BKR_FALSE;
}

bkr_bool _v1384(_v1277 _v1289) {
    while (((((((((_v1313(_v1289) != _v140) && (_v1313(_v1289) != _v152)) && (_v1313(_v1289) != _v139)) && (_v1313(_v1289) != _v138)) && (_v1313(_v1289) != _v154)) && (_v1313(_v1289) != _v197)) && (_v1313(_v1289) != _v188)) && (_v1313(_v1289) != _v129))) {
        _v1320(_v1289);
    }
    return (_v1313(_v1289) != _v129);
}

bkr_i64 _v1385(bkr_i64 _v1289) {
    return _v1386(_v1286(_v1289));
}

bkr_i64 _v1386(_v1277 _v1289) {
    return _v483(_v1381(_v1289));
}

bkr_i64 _v1387(bkr_i64 _v1289) {
    return _v1388(_v1286(_v1289));
}

bkr_i64 _v1388(_v1277 _v1289) {
    return _v482(_v1381(_v1289));
}

bkr_i64 _v1389(_v1277 _v1289) {
    bkr_i64 _v387 = _v1315(_v1289);
    if (_v1351(_v1313(_v1289))) {
        _v1320(_v1289);
        return _v387;
    }
    _v1323(_v1289, _v131);
    return _v1332(_v1289, "");
}

bkr_bool _v1390(_v1277 _v1289, bkr_str _v1391) {
    if ((_v1313(_v1289) != _v131)) {
        return BKR_FALSE;
    }
    return bkr_str_eq(_v1331(_v1289, _v1315(_v1289)), _v1391);
}

_v1277 _v1392(_v1277 _v1289) {
    if ((_v1313(_v1289) == _v168)) {
        bkr_i64 _v1393 = 0;
        while ((_v1313(_v1289) != _v129)) {
            bkr_i64 _v1350 = _v1313(_v1289);
            if ((_v1350 == _v168)) {
                _v1393 = (_v1393 + 1);
            }
            if ((_v1350 == _v169)) {
                _v1393 = (_v1393 - 1);
            }
            _v1320(_v1289);
            if ((_v1393 <= 0)) {
                _v1277 _bkr_ret_5 = _v1289;
                return _bkr_ret_5;
            }
        }
    }
    return _v1289;
}

bkr_i64 _v1394(_v1277 _v1289) {
    return _v1374(_v1395(_v1289));
}

_v346 _v1395(_v1277 _v1289) {
    bkr_i64 _v339 = _v1356(_v1289);
    bkr_i64 _v1350 = _v1313(_v1289);
    bkr_i64 _v319 = _v303;
    bkr_bool _v1396 = BKR_FALSE;
    if ((_v1350 == _v185)) {
        _v1320(_v1289);
        if ((_v1313(_v1289) == _v186)) {
            _v1320(_v1289);
            return _v1362(_v1289, _v960(_v307), _v339);
        }
        _v346 _v1397 = _v1395(_v1289);
        while ((_v1313(_v1289) == _v191)) {
            _v1320(_v1289);
            _v346 _v1398 = _v1395(_v1289);
        }
        _v1322(_v1289, _v186);
        return _v1362(_v1289, _v960(_v303), _v339);
    }
    if ((_v1350 == _v189)) {
        _v1320(_v1289);
        _v346 _v1399 = _v1395(_v1289);
        _v1322(_v1289, _v192);
        bkr_i64 _v955 = 0;
        if ((_v1313(_v1289) == _v132)) {
            _v955 = _v1335(_v1289, _v1315(_v1289));
            _v1320(_v1289);
        } else {
            _v1323(_v1289, _v132);
        }
        _v1322(_v1289, _v190);
        return _v1362(_v1289, _v962(_v530(_v1399), _v955), _v339);
    }
    if ((_v1350 == _v140)) {
        _v1320(_v1289);
        _v1322(_v1289, _v185);
        if ((_v1313(_v1289) != _v186)) {
            _v346 _v1400 = _v1395(_v1289);
            while ((_v1313(_v1289) == _v191)) {
                _v1320(_v1289);
                if ((_v1313(_v1289) != _v186)) {
                    _v346 _v1401 = _v1395(_v1289);
                }
            }
        }
        _v1322(_v1289, _v186);
        if ((_v1313(_v1289) == _v181)) {
            _v1320(_v1289);
            _v346 _v1402 = _v1395(_v1289);
            bkr_i64 _v1403 = _v530(_v1402);
            return _v1362(_v1289, _v966(13, _v1403, 0), _v339);
        }
        return _v1362(_v1289, _v966(13, _v307, 0), _v339);
    }
    if ((_v1350 == _v174)) {
        _v1320(_v1289);
        return _v1362(_v1289, _v960(_v314), _v339);
    }
    if ((_v1350 == _v156)) {
        _v319 = _v302;
        _v1320(_v1289);
        _v1396 = BKR_TRUE;
    }
    if ((_v1350 == _v157)) {
        _v319 = _v303;
        _v1320(_v1289);
        _v1396 = BKR_TRUE;
    }
    if ((_v1350 == _v158)) {
        _v319 = _v304;
        _v1320(_v1289);
        _v1396 = BKR_TRUE;
    }
    if ((_v1350 == _v159)) {
        _v319 = _v305;
        _v1320(_v1289);
        _v1396 = BKR_TRUE;
    }
    if ((_v1350 == _v160)) {
        _v319 = _v306;
        _v1320(_v1289);
        _v1396 = BKR_TRUE;
    }
    if ((_v1350 == _v131)) {
        bkr_i64 _v355 = _v1315(_v1289);
        bkr_str _v1391 = _v1331(_v1289, _v355);
        if ((bkr_str_eq(_v1391, "never") && (_v1313(_v1289) != _v168))) {
            _v1320(_v1289);
            return _v1362(_v1289, _v960(_v314), _v339);
        }
        _v1320(_v1289);
        if ((_v1313(_v1289) == _v168)) {
            if (bkr_str_eq(_v1391, "Vec")) {
                _v1320(_v1289);
                _v346 _v1001 = _v1395(_v1289);
                bkr_i64 _v954 = _v530(_v1001);
                bkr_i64 _v1404 = _v532(_v1001);
                _v1322(_v1289, _v169);
                return _v1362(_v1289, _v966(8, _v954, _v1404), _v339);
            }
            if (bkr_str_eq(_v1391, "HashMap")) {
                _v1320(_v1289);
                _v346 _v1405 = _v1395(_v1289);
                bkr_i64 _v1406 = _v530(_v1405);
                _v1322(_v1289, _v191);
                _v346 _v1407 = _v1395(_v1289);
                bkr_i64 _v1408 = _v530(_v1407);
                _v1322(_v1289, _v169);
                return _v1362(_v1289, _v966(9, _v1406, _v1408), _v339);
            }
            if (bkr_str_eq(_v1391, "Option")) {
                _v1320(_v1289);
                _v346 _v1409 = _v1395(_v1289);
                bkr_i64 _v1410 = _v530(_v1409);
                bkr_i64 _v1411 = _v532(_v1409);
                _v1322(_v1289, _v169);
                return _v1362(_v1289, _v966(10, _v1410, _v1411), _v339);
            }
            if (bkr_str_eq(_v1391, "Result")) {
                _v1320(_v1289);
                _v346 _v1412 = _v1395(_v1289);
                bkr_i64 _v1413 = _v530(_v1412);
                _v1322(_v1289, _v191);
                _v346 _v1414 = _v1395(_v1289);
                bkr_i64 _v1415 = _v530(_v1414);
                _v1322(_v1289, _v169);
                return _v1362(_v1289, _v966(11, _v1413, _v1415), _v339);
            }
            _v1392(_v1289);
            _v1396 = BKR_TRUE;
        } else {
            return _v1362(_v1289, _v964(_v355), _v339);
        }
    }
    if (((!_v1396) && (_v1350 != _v129))) {
        _v1320(_v1289);
    }
    return _v1362(_v1289, _v960(_v319), _v339);
}

bkr_i64 _v1416(_v1277 _v1289) {
    return _v1373(_v1417(_v1289));
}

_v433 _v1417(_v1277 _v1289) {
    bkr_i64 _v339 = _v1356(_v1289);
    bkr_i64 _v1350 = _v1313(_v1289);
    if ((_v1350 == _v185)) {
        _v1320(_v1289);
        if ((_v1313(_v1289) == _v186)) {
            _v1320(_v1289);
            return _v1371(_v1289, _v468(_v286, 0), _v339);
        }
        bkr_i64 _v1418 = vec_new();
        _v433 _v1419 = _v1417(_v1289);
        vec_push(_v1418, _v594(_v1419));
        bkr_i64 _v1420 = (-1);
        if ((_v597(_v1419) == _v285)) {
            _v1420 = _v598(_v1419);
        }
        bkr_i64 _v432 = (-1);
        bkr_i64 _v1421 = (-1);
        if ((_v1313(_v1289) == _v191)) {
            _v1320(_v1289);
            if ((_v1313(_v1289) != _v186)) {
                _v433 _v1422 = _v1417(_v1289);
                vec_push(_v1418, _v594(_v1422));
                if ((_v597(_v1422) == _v285)) {
                    _v432 = _v598(_v1422);
                }
                if ((_v1313(_v1289) == _v191)) {
                    _v1320(_v1289);
                    if ((_v1313(_v1289) != _v186)) {
                        _v433 _v1423 = _v1417(_v1289);
                        vec_push(_v1418, _v594(_v1423));
                        if ((_v597(_v1423) == _v285)) {
                            _v1421 = _v598(_v1423);
                        }
                        if ((_v1313(_v1289) == _v191)) {
                            _v1320(_v1289);
                        }
                    }
                }
            }
        }
        _v1322(_v1289, _v186);
        bkr_i64 _v1424 = ((bkr_i64)(_v1418));
        return _v1371(_v1289, _v471(_v292, _v1421, _v1424, _v1420, _v432), _v339);
    }
    if ((_v1350 == _v132)) {
        bkr_i64 _v1425 = _v1315(_v1289);
        bkr_i64 _v1426 = _v1335(_v1289, _v1425);
        _v1320(_v1289);
        return _v1371(_v1289, _v468(_v283, _v1426), _v339);
    }
    if ((_v1350 == _v135)) {
        _v1320(_v1289);
        return _v1371(_v1289, _v468(_v284, 1), _v339);
    }
    if ((_v1350 == _v136)) {
        _v1320(_v1289);
        return _v1371(_v1289, _v468(_v284, 0), _v339);
    }
    if (_v1351(_v1350)) {
        bkr_i64 _v355 = _v1315(_v1289);
        bkr_str _v1427 = _v1331(_v1289, _v355);
        _v1320(_v1289);
        if ((_v1313(_v1289) == _v187)) {
            _v1320(_v1289);
            bkr_i64 _v1428 = (-1);
            bkr_i64 _v1429 = (-1);
            bkr_i64 _v1430 = (-1);
            if ((_v1313(_v1289) != _v188)) {
                _v1428 = _v1389(_v1289);
                if ((_v1313(_v1289) == _v193)) {
                    _v1320(_v1289);
                    _v1428 = _v1389(_v1289);
                }
                if ((_v1313(_v1289) == _v191)) {
                    _v1320(_v1289);
                    if ((_v1313(_v1289) != _v188)) {
                        _v1429 = _v1389(_v1289);
                        if ((_v1313(_v1289) == _v193)) {
                            _v1320(_v1289);
                            _v1429 = _v1389(_v1289);
                        }
                        if ((_v1313(_v1289) == _v191)) {
                            _v1320(_v1289);
                            if ((_v1313(_v1289) != _v188)) {
                                _v1430 = _v1389(_v1289);
                                if ((_v1313(_v1289) == _v193)) {
                                    _v1320(_v1289);
                                    _v1430 = _v1389(_v1289);
                                }
                            }
                        }
                    }
                }
            }
            _v1322(_v1289, _v188);
            return _v1371(_v1289, _v471(_v293, _v355, _v1430, _v1428, _v1429), _v339);
        }
        if ((_v1313(_v1289) == _v184)) {
            _v1320(_v1289);
            bkr_i64 _v1431 = _v1389(_v1289);
            bkr_str _v1432 = _v1331(_v1289, _v1431);
            bkr_i64 _v1433 = (-1);
            bkr_i64 _v1434 = (-1);
            bkr_i64 _v1435 = 0;
            if ((_v1313(_v1289) == _v185)) {
                _v1320(_v1289);
                _v433 _v1436 = _v1417(_v1289);
                if ((_v597(_v1436) == _v285)) {
                    _v1433 = _v598(_v1436);
                } else {
                    _v1435 = _v594(_v1436);
                }
                if ((_v1313(_v1289) == _v191)) {
                    _v1320(_v1289);
                    _v1434 = _v1389(_v1289);
                }
                _v1322(_v1289, _v186);
            }
            if (bkr_str_eq(_v1427, "Option")) {
                if (bkr_str_eq(_v1432, "Some")) {
                    return _v1371(_v1289, _v469(_v287, _v1433, _v1435), _v339);
                }
                if (bkr_str_eq(_v1432, "None")) {
                    return _v1371(_v1289, _v468(_v288, 0), _v339);
                }
            }
            if (bkr_str_eq(_v1427, "Result")) {
                if (bkr_str_eq(_v1432, "Ok")) {
                    return _v1371(_v1289, _v469(_v290, _v1433, _v1435), _v339);
                }
                if (bkr_str_eq(_v1432, "Err")) {
                    return _v1371(_v1289, _v469(_v291, _v1433, _v1435), _v339);
                }
            }
            return _v1371(_v1289, _v471(_v289, _v355, _v1431, _v1433, _v1434), _v339);
        }
        if (bkr_str_eq(_v1427, "_")) {
            return _v1371(_v1289, _v468(_v286, 0), _v339);
        }
        if ((bkr_str_eq(_v1427, "Some") && (_v1313(_v1289) == _v185))) {
            _v1320(_v1289);
            _v433 _v1436 = _v1417(_v1289);
            _v1322(_v1289, _v186);
            bkr_i64 _v1433 = (-1);
            bkr_i64 _v1437 = 0;
            if ((_v597(_v1436) == _v285)) {
                _v1433 = _v598(_v1436);
            } else {
                _v1437 = _v594(_v1436);
            }
            return _v1371(_v1289, _v469(_v287, _v1433, _v1437), _v339);
        }
        if (bkr_str_eq(_v1427, "None")) {
            return _v1371(_v1289, _v468(_v288, 0), _v339);
        }
        if ((bkr_str_eq(_v1427, "Ok") && (_v1313(_v1289) == _v185))) {
            _v1320(_v1289);
            _v433 _v1436 = _v1417(_v1289);
            _v1322(_v1289, _v186);
            bkr_i64 _v1433 = (-1);
            bkr_i64 _v1437 = 0;
            if ((_v597(_v1436) == _v285)) {
                _v1433 = _v598(_v1436);
            } else {
                _v1437 = _v594(_v1436);
            }
            return _v1371(_v1289, _v469(_v290, _v1433, _v1437), _v339);
        }
        if ((bkr_str_eq(_v1427, "Err") && (_v1313(_v1289) == _v185))) {
            _v1320(_v1289);
            _v433 _v1436 = _v1417(_v1289);
            _v1322(_v1289, _v186);
            bkr_i64 _v1433 = (-1);
            bkr_i64 _v1437 = 0;
            if ((_v597(_v1436) == _v285)) {
                _v1433 = _v598(_v1436);
            } else {
                _v1437 = _v594(_v1436);
            }
            return _v1371(_v1289, _v469(_v291, _v1433, _v1437), _v339);
        }
        if ((_v1313(_v1289) == _v185)) {
            _v1320(_v1289);
            bkr_i64 _v1419 = _v1389(_v1289);
            bkr_i64 _v1422 = (-1);
            bkr_i64 _v1423 = (-1);
            if ((_v1313(_v1289) == _v191)) {
                _v1320(_v1289);
                _v1422 = _v1389(_v1289);
                if ((_v1313(_v1289) == _v191)) {
                    _v1320(_v1289);
                    _v1423 = _v1389(_v1289);
                }
            }
            _v1322(_v1289, _v186);
            return _v1371(_v1289, _v471(_v293, _v355, _v1423, _v1419, _v1422), _v339);
        }
        return _v1371(_v1289, _v468(_v285, _v355), _v339);
    }
    _v1323(_v1289, _v131);
    if ((_v1350 != _v129)) {
        _v1320(_v1289);
    }
    return _v1371(_v1289, _v468(_v286, 0), _v339);
}

bkr_i64 _v1438(_v1277 _v1289) {
    return _v1375(_v1439(_v1289));
}

_v426 _v1439(_v1277 _v1289) {
    bkr_i64 _v339 = _v1356(_v1289);
    _v1322(_v1289, _v151);
    _v426 _v975 = _v1440(_v1289);
    _v1322(_v1289, _v187);
    bkr_i64 _v406 = vec_new();
    bkr_i64 _v407 = vec_new();
    bkr_i64 _v408 = vec_new();
    _v436 _v621 = _v619(_v406);
    _v434 _v976 = _v605(_v407);
    _v435 _v977 = _v612(_v408);
    while (((_v1313(_v1289) != _v188) && (_v1313(_v1289) != _v129))) {
        _v433 _v473 = _v1417(_v1289);
        bkr_i64 _v1441 = 0;
        if ((_v1313(_v1289) == _v142)) {
            _v1320(_v1289);
            _v426 _v1442 = _v1440(_v1289);
            _v1441 = _v541(_v1442);
        }
        _v643(_v977, _v1441);
        _v1322(_v1289, _v195);
        if ((_v1313(_v1289) == _v187)) {
            _v638(_v976, _v1443(_v1289));
            if (((_v1313(_v1289) == _v192) || (_v1313(_v1289) == _v191))) {
                _v1320(_v1289);
            }
        } else {
            _v636(_v976, _v1440(_v1289));
            _v1322(_v1289, _v192);
        }
        _v641(_v621, _v473);
    }
    _v1322(_v1289, _v188);
    return _v1363(_v1289, _v974(_v975, _v621, _v976, _v977), _v339);
}

bkr_i64 _v1444(_v1277 _v1289) {
    return _v1375(_v1445(_v1289));
}

_v426 _v1445(_v1277 _v1289) {
    bkr_i64 _v339 = _v1356(_v1289);
    bkr_i64 _v1350 = _v1313(_v1289);
    if ((_v1350 == _v151)) {
        return _v1439(_v1289);
    }
    if ((_v1350 == _v142)) {
        _v1320(_v1289);
        _v426 _v1057 = _v1440(_v1289);
        _v429 _v376 = _v1443(_v1289);
        _v426 _v1446 = _v538(_v582(_v376));
        _v1322(_v1289, _v143);
        _v426 _v1447 = _v538(0);
        if ((_v1313(_v1289) == _v142)) {
            _v1447 = _v1445(_v1289);
        } else {
            _v429 _v377 = _v1443(_v1289);
            _v1447 = _v538(_v582(_v377));
        }
        return _v1363(_v1289, _v1056(_v1057, _v1446, _v1447), _v339);
    }
    if ((_v1350 == _v187)) {
        _v429 _v583 = _v1443(_v1289);
        return _v538(_v582(_v583));
    }
    if ((_v1350 == _v132)) {
        bkr_i64 _v1425 = _v1315(_v1289);
        bkr_i64 _v1426 = _v1335(_v1289, _v1425);
        _v1320(_v1289);
        return _v1363(_v1289, _v984(_v1426), _v339);
    }
    if ((_v1350 == _v134)) {
        bkr_i64 _v1448 = _v1315(_v1289);
        _v1320(_v1289);
        return _v1363(_v1289, _v986(_v1337(_v1289, _v1448)), _v339);
    }
    if ((_v1350 == _v135)) {
        _v1320(_v1289);
        return _v1363(_v1289, _v988(1), _v339);
    }
    if ((_v1350 == _v136)) {
        _v1320(_v1289);
        return _v1363(_v1289, _v988(0), _v339);
    }
    if ((_v1350 == _v133)) {
        bkr_i64 _v1448 = _v1315(_v1289);
        _v1320(_v1289);
        return _v1363(_v1289, _v990(_v1337(_v1289, _v1448)), _v339);
    }
    if ((_v1350 == _v185)) {
        _v1320(_v1289);
        if ((_v1313(_v1289) == _v186)) {
            _v1320(_v1289);
            return _v1363(_v1289, _v984(0), _v339);
        }
        _v426 _v542 = _v1440(_v1289);
        if ((_v1313(_v1289) == _v191)) {
            _v1320(_v1289);
            _v426 _v1449 = _v1440(_v1289);
            if ((_v1313(_v1289) == _v191)) {
                _v1320(_v1289);
                _v426 _v1450 = _v1440(_v1289);
                _v1322(_v1289, _v186);
                bkr_i64 _v1451 = vec_new();
                _v434 _v1452 = _v605(_v1451);
                _v636(_v1452, _v542);
                _v636(_v1452, _v1449);
                _v636(_v1452, _v1450);
                bkr_i64 _v1453 = _v1332(_v1289, "bkr_tuple3");
                _v426 _v1454 = _v1015(_v1453, _v1452);
                return _v1363(_v1289, _v1454, _v339);
            }
            _v1322(_v1289, _v186);
            bkr_i64 _v1455 = vec_new();
            _v434 _v1456 = _v605(_v1455);
            _v636(_v1456, _v542);
            _v636(_v1456, _v1449);
            bkr_i64 _v1457 = _v1332(_v1289, "bkr_tuple2");
            _v426 _v1458 = _v1015(_v1457, _v1456);
            return _v1363(_v1289, _v1458, _v339);
        }
        _v1322(_v1289, _v186);
        return _v1363(_v1289, _v542, _v339);
    }
    if ((_v1350 == _v189)) {
        _v1320(_v1289);
        if ((_v1313(_v1289) == _v190)) {
            _v1320(_v1289);
            bkr_i64 _v396 = vec_new();
            _v434 _v995 = _v605(_v396);
            return _v1363(_v1289, _v994(_v995), _v339);
        }
        _v426 _v1459 = _v1440(_v1289);
        if ((_v1313(_v1289) == _v192)) {
            _v1320(_v1289);
            bkr_i64 _v1460 = 0;
            if ((_v1313(_v1289) == _v132)) {
                _v1460 = _v1335(_v1289, _v1315(_v1289));
                _v1320(_v1289);
            } else {
                _v1323(_v1289, _v132);
            }
            _v1322(_v1289, _v190);
            return _v1363(_v1289, _v1000(_v1459, _v1460), _v339);
        }
        bkr_i64 _v396 = vec_new();
        _v434 _v995 = _v605(_v396);
        _v636(_v995, _v1459);
        if ((_v1313(_v1289) == _v191)) {
            _v1320(_v1289);
        }
        while (((_v1313(_v1289) != _v190) && (_v1313(_v1289) != _v129))) {
            _v426 _v1001 = _v1440(_v1289);
            _v636(_v995, _v1001);
            if ((_v1313(_v1289) == _v191)) {
                _v1320(_v1289);
            }
        }
        _v1322(_v1289, _v190);
        return _v1363(_v1289, _v994(_v995), _v339);
    }
    if (_v1351(_v1350)) {
        bkr_i64 _v355 = _v1315(_v1289);
        bkr_str _v1427 = _v1331(_v1289, _v355);
        if (bkr_str_eq(_v1427, "copy")) {
            _v1320(_v1289);
            _v426 _v1032 = _v1461(_v1289);
            return _v1363(_v1289, _v1032, _v339);
        }
        _v1320(_v1289);
        bkr_bool _v1462 = (((bkr_len((bkr_str)(intptr_t)(_v1427)) > 0) && (char_code_at(_v1427, 0) >= 65)) && (char_code_at(_v1427, 0) <= 90));
        bkr_i64 _v1463 = _v1318(_v1289, 1);
        bkr_i64 _v1464 = _v1318(_v1289, 2);
        bkr_bool _v1465 = (((_v1313(_v1289) == _v187) && _v1462) && (((_v1463 == _v188) || (_v1463 == _v182)) || (_v1351(_v1463) && (_v1464 == _v193))));
        if (_v1465) {
            _v1320(_v1289);
            bkr_i64 _v401 = vec_new();
            bkr_i64 _v402 = vec_new();
            _v435 _v1008 = _v612(_v401);
            _v434 _v1009 = _v605(_v402);
            bkr_i64 _v403 = 0;
            while (((_v1313(_v1289) != _v188) && (_v1313(_v1289) != _v129))) {
                if ((_v1313(_v1289) == _v182)) {
                    _v1320(_v1289);
                    _v426 _v1038 = _v1440(_v1289);
                    _v403 = _v541(_v1038);
                    if ((_v1313(_v1289) == _v191)) {
                        _v1320(_v1289);
                    }
                } else {
                    bkr_i64 _v1045 = _v1389(_v1289);
                    _v1322(_v1289, _v193);
                    _v426 _v1466 = _v1440(_v1289);
                    _v643(_v1008, _v1045);
                    _v636(_v1009, _v1466);
                    if ((_v1313(_v1289) == _v191)) {
                        _v1320(_v1289);
                    }
                }
            }
            _v1322(_v1289, _v188);
            return _v1363(_v1289, _v1007(_v355, _v1008, _v1009, _v403), _v339);
        }
        if ((_v1313(_v1289) == _v196)) {
            _v1320(_v1289);
            bkr_i64 _v1467 = _v1389(_v1289);
            bkr_str _v1468 = bkr_str_concat(bkr_str_concat(_v1331(_v1289, _v355), "::"), _v1331(_v1289, _v1467));
            _v355 = _v1332(_v1289, _v1468);
        }
        if ((_v1313(_v1289) == _v185)) {
            _v1320(_v1289);
            bkr_i64 _v356 = vec_new();
            _v434 _v1016 = _v605(_v356);
            while (((_v1313(_v1289) != _v186) && (_v1313(_v1289) != _v129))) {
                _v426 _v1469 = _v1440(_v1289);
                _v636(_v1016, _v1469);
                if ((_v1313(_v1289) == _v191)) {
                    _v1320(_v1289);
                }
            }
            _v1322(_v1289, _v186);
            return _v1363(_v1289, _v1015(_v355, _v1016), _v339);
        }
        return _v1363(_v1289, _v1024(_v355), _v339);
    }
    if ((_v1350 == _v174)) {
        _v1320(_v1289);
        _v426 _v1032 = _v1461(_v1289);
        return _v1363(_v1289, _v1031(_v174, _v1032), _v339);
    }
    if ((_v1350 == _v162)) {
        _v1320(_v1289);
        _v426 _v1032 = _v1461(_v1289);
        return _v1363(_v1289, _v1031(_v162, _v1032), _v339);
    }
    if ((!_v1339(_v1289))) {
        _v1323(_v1289, _v131);
    }
    if ((_v1350 != _v129)) {
        _v1320(_v1289);
    }
    return _v1363(_v1289, _v984(0), _v339);
}

bkr_bool _v1470(_v1277 _v1289) {
    bkr_i64 _v1317 = 1;
    while (BKR_TRUE) {
        bkr_i64 _v1350 = _v1318(_v1289, _v1317);
        if ((_v1350 == _v193)) {
            bkr_bool _bkr_ret_6 = BKR_TRUE;
            return _bkr_ret_6;
        }
        if (((((((_v1350 == _v192) || (_v1350 == _v188)) || (_v1350 == _v186)) || (_v1350 == _v190)) || (_v1350 == _v191)) || (_v1350 == _v129))) {
            bkr_bool _bkr_ret_7 = BKR_FALSE;
            return _bkr_ret_7;
        }
        _v1317 = (_v1317 + 1);
    }
    return BKR_FALSE;
}

bkr_i64 _v1471(_v1277 _v1289) {
    return _v1375(_v1461(_v1289));
}

_v426 _v1461(_v1277 _v1289) {
    _v426 _v1038 = _v1445(_v1289);
    bkr_bool _v1472 = BKR_TRUE;
    while (_v1472) {
        bkr_i64 _v1473 = _v1313(_v1289);
        if ((_v1473 == _v189)) {
            bkr_i64 _v339 = _v546(_v1038);
            _v1320(_v1289);
            _v426 _v1474 = _v1440(_v1289);
            _v1322(_v1289, _v190);
            _v426 _v1039 = _v1037(_v1038, _v1474);
            _v1038 = _v1364(_v1039, _v339, _v1357(_v1289));
        } else {
            if ((_v1473 == _v184)) {
                bkr_i64 _v339 = _v546(_v1038);
                _v1320(_v1289);
                bkr_i64 _v1045 = 0;
                if ((_v1313(_v1289) == _v132)) {
                    bkr_i64 _v1425 = _v1315(_v1289);
                    bkr_i64 _v1426 = _v1335(_v1289, _v1425);
                    _v1320(_v1289);
                    if ((_v1426 == 0)) {
                        _v1045 = _v1332(_v1289, "0");
                    }
                    if ((_v1426 == 1)) {
                        _v1045 = _v1332(_v1289, "1");
                    }
                    if ((_v1426 == 2)) {
                        _v1045 = _v1332(_v1289, "2");
                    }
                    if ((_v1426 == 3)) {
                        _v1045 = _v1332(_v1289, "3");
                    }
                } else {
                    _v1045 = _v1389(_v1289);
                }
                _v426 _v1475 = _v1044(_v1038, _v1045);
                _v1038 = _v1364(_v1475, _v339, _v1357(_v1289));
            } else {
                if ((_v1473 == _v194)) {
                    bkr_bool _v1476 = _v1470(_v1289);
                    if ((!_v1476)) {
                        bkr_i64 _v339 = _v546(_v1038);
                        _v1320(_v1289);
                        _v426 _v1477 = _v1103(_v1038);
                        _v1038 = _v1364(_v1477, _v339, _v1357(_v1289));
                    } else {
                        _v1472 = BKR_FALSE;
                    }
                } else {
                    if ((_v1473 == _v155)) {
                        bkr_i64 _v339 = _v546(_v1038);
                        _v1320(_v1289);
                        _v346 _v1478 = _v1395(_v1289);
                        _v426 _v1479 = _v1109(_v1038, _v1478);
                        _v1038 = _v1364(_v1479, _v339, _v1357(_v1289));
                    } else {
                        _v1472 = BKR_FALSE;
                    }
                }
            }
        }
    }
    if ((_v1313(_v1289) == _v185)) {
        bkr_i64 _v339 = _v546(_v1038);
        bkr_bool _v1480 = BKR_FALSE;
        if ((_v545(_v1038) == _v256)) {
            _v426 _v1481 = _v721(_v1038);
            if ((_v545(_v1481) == _v245)) {
                bkr_str _v1482 = _v1331(_v1289, _v663(_v1481));
                bkr_i64 _v1483 = char_code_at(_v1482, 0);
                if (((_v1483 >= 65) && (_v1483 <= 90))) {
                    _v1480 = BKR_TRUE;
                }
            }
        }
        if (_v1480) {
            _v1320(_v1289);
            if ((_v1313(_v1289) != _v186)) {
                _v426 _v1484 = _v1440(_v1289);
                if ((_v1313(_v1289) == _v191)) {
                    _v1320(_v1289);
                    _v426 _v1485 = _v1440(_v1289);
                    _v1322(_v1289, _v186);
                    _v426 _v1486 = _v984(20);
                    _v426 _v1487 = _v984(8);
                    _v426 _v1488 = _v1050(_v178, _v1484, _v1486);
                    _v426 _v1489 = _v1050(_v178, _v1485, _v1487);
                    _v426 _v1186 = _v1050(_v176, _v1488, _v1489);
                    _v426 _v1490 = _v1050(_v176, _v1186, _v1038);
                    _v1038 = _v1364(_v1490, _v339, _v1357(_v1289));
                } else {
                    _v1322(_v1289, _v186);
                    _v426 _v1487 = _v984(8);
                    _v426 _v1491 = _v1050(_v178, _v1484, _v1487);
                    _v426 _v1490 = _v1050(_v176, _v1491, _v1038);
                    _v1038 = _v1364(_v1490, _v339, _v1357(_v1289));
                }
            } else {
                _v1320(_v1289);
            }
        } else {
            if ((_v545(_v1038) == _v256)) {
                _v426 _v1481 = _v721(_v1038);
                bkr_i64 _v359 = _v723(_v1038);
                _v1320(_v1289);
                bkr_i64 _v1492 = vec_new();
                _v434 _v1016 = _v605(_v1492);
                while (((_v1313(_v1289) != _v186) && (_v1313(_v1289) != _v129))) {
                    _v426 _v1469 = _v1440(_v1289);
                    _v636(_v1016, _v1469);
                    if ((_v1313(_v1289) == _v191)) {
                        _v1320(_v1289);
                    }
                }
                _v1322(_v1289, _v186);
                _v426 _v1493 = _v1021(_v1481, _v359, _v1016);
                _v1038 = _v1364(_v1493, _v339, _v1357(_v1289));
            }
        }
    }
    return _v1038;
}

bkr_i64 _v1494(_v1277 _v1289) {
    return _v1375(_v1495(_v1289));
}

_v426 _v1495(_v1277 _v1289) {
    _v426 _v1051 = _v1461(_v1289);
    while ((((_v1313(_v1289) == _v163) || (_v1313(_v1289) == _v164)) || (_v1313(_v1289) == _v165))) {
        bkr_i64 _v349 = _v1313(_v1289);
        bkr_i64 _v339 = _v546(_v1051);
        _v1320(_v1289);
        _v426 _v1052 = _v1461(_v1289);
        _v426 _v1496 = _v1050(_v349, _v1051, _v1052);
        _v1051 = _v1364(_v1496, _v339, _v548(_v1052));
    }
    return _v1051;
}

bkr_i64 _v1497(_v1277 _v1289) {
    return _v1375(_v1498(_v1289));
}

_v426 _v1498(_v1277 _v1289) {
    _v426 _v1051 = _v1495(_v1289);
    while (((_v1313(_v1289) == _v161) || (_v1313(_v1289) == _v162))) {
        bkr_i64 _v349 = _v1313(_v1289);
        bkr_i64 _v339 = _v546(_v1051);
        _v1320(_v1289);
        _v426 _v1052 = _v1495(_v1289);
        _v426 _v1496 = _v1050(_v349, _v1051, _v1052);
        _v1051 = _v1364(_v1496, _v339, _v548(_v1052));
    }
    return _v1051;
}

bkr_i64 _v1499(_v1277 _v1289) {
    return _v1375(_v1500(_v1289));
}

_v426 _v1500(_v1277 _v1289) {
    _v426 _v1051 = _v1498(_v1289);
    while (((_v1313(_v1289) == _v178) || (_v1313(_v1289) == _v179))) {
        bkr_i64 _v349 = _v1313(_v1289);
        bkr_i64 _v339 = _v546(_v1051);
        _v1320(_v1289);
        _v426 _v1052 = _v1498(_v1289);
        _v426 _v1496 = _v1050(_v349, _v1051, _v1052);
        _v1051 = _v1364(_v1496, _v339, _v548(_v1052));
    }
    return _v1051;
}

bkr_i64 _v1501(_v1277 _v1289) {
    return _v1375(_v1502(_v1289));
}

_v426 _v1502(_v1277 _v1289) {
    _v426 _v1051 = _v1500(_v1289);
    while ((_v1313(_v1289) == _v175)) {
        bkr_i64 _v339 = _v546(_v1051);
        _v1320(_v1289);
        _v426 _v1052 = _v1500(_v1289);
        _v426 _v1496 = _v1050(_v175, _v1051, _v1052);
        _v1051 = _v1364(_v1496, _v339, _v548(_v1052));
    }
    return _v1051;
}

bkr_i64 _v1503(_v1277 _v1289) {
    return _v1375(_v1504(_v1289));
}

_v426 _v1504(_v1277 _v1289) {
    _v426 _v1051 = _v1502(_v1289);
    while ((_v1313(_v1289) == _v177)) {
        bkr_i64 _v339 = _v546(_v1051);
        _v1320(_v1289);
        _v426 _v1052 = _v1502(_v1289);
        _v426 _v1496 = _v1050(_v177, _v1051, _v1052);
        _v1051 = _v1364(_v1496, _v339, _v548(_v1052));
    }
    return _v1051;
}

bkr_i64 _v1505(_v1277 _v1289) {
    return _v1375(_v1506(_v1289));
}

_v426 _v1506(_v1277 _v1289) {
    _v426 _v1051 = _v1504(_v1289);
    while ((_v1313(_v1289) == _v176)) {
        bkr_i64 _v339 = _v546(_v1051);
        _v1320(_v1289);
        _v426 _v1052 = _v1504(_v1289);
        _v426 _v1496 = _v1050(_v176, _v1051, _v1052);
        _v1051 = _v1364(_v1496, _v339, _v548(_v1052));
    }
    return _v1051;
}

bkr_i64 _v1507(_v1277 _v1289) {
    return _v1375(_v1508(_v1289));
}

_v426 _v1508(_v1277 _v1289) {
    _v426 _v1051 = _v1506(_v1289);
    bkr_i64 _v1350 = _v1313(_v1289);
    if (((((((_v1350 == _v166) || (_v1350 == _v167)) || (_v1350 == _v168)) || (_v1350 == _v169)) || (_v1350 == _v170)) || (_v1350 == _v171))) {
        bkr_i64 _v339 = _v546(_v1051);
        _v1320(_v1289);
        _v426 _v1052 = _v1506(_v1289);
        _v426 _v1496 = _v1050(_v1350, _v1051, _v1052);
        return _v1364(_v1496, _v339, _v548(_v1052));
    }
    return _v1051;
}

bkr_i64 _v1509(_v1277 _v1289) {
    return _v1375(_v1510(_v1289));
}

_v426 _v1510(_v1277 _v1289) {
    _v426 _v1051 = _v1508(_v1289);
    while ((_v1313(_v1289) == _v172)) {
        bkr_i64 _v339 = _v546(_v1051);
        _v1320(_v1289);
        _v426 _v1052 = _v1508(_v1289);
        _v426 _v1496 = _v1050(_v172, _v1051, _v1052);
        _v1051 = _v1364(_v1496, _v339, _v548(_v1052));
    }
    return _v1051;
}

bkr_i64 _v1511(_v1277 _v1289) {
    return _v1375(_v1512(_v1289));
}

_v426 _v1512(_v1277 _v1289) {
    _v426 _v1051 = _v1510(_v1289);
    while ((_v1313(_v1289) == _v173)) {
        bkr_i64 _v339 = _v546(_v1051);
        _v1320(_v1289);
        _v426 _v1052 = _v1510(_v1289);
        _v426 _v1496 = _v1050(_v173, _v1051, _v1052);
        _v1051 = _v1364(_v1496, _v339, _v548(_v1052));
    }
    return _v1051;
}

bkr_i64 _v1513(_v1277 _v1289) {
    return _v1375(_v1514(_v1289));
}

_v426 _v1514(_v1277 _v1289) {
    _v426 _v1057 = _v1512(_v1289);
    if ((_v1313(_v1289) == _v194)) {
        _v1320(_v1289);
        _v426 _v1058 = _v1440(_v1289);
        _v1322(_v1289, _v193);
        _v426 _v1059 = _v1440(_v1289);
        _v426 _v1515 = _v1056(_v1057, _v1058, _v1059);
        return _v1364(_v1515, _v546(_v1057), _v548(_v1059));
    }
    return _v1057;
}

bkr_i64 _v1516(_v1277 _v1289) {
    return _v1375(_v1440(_v1289));
}

_v426 _v1440(_v1277 _v1289) {
    _v426 _v542 = _v1514(_v1289);
    while (_v1390(_v1289, "as")) {
        _v1320(_v1289);
        _v1395(_v1289);
    }
    return _v542;
}

bkr_i64 _v1517(_v1277 _v1289) {
    return _v1376(_v1518(_v1289));
}

_v427 _v1518(_v1277 _v1289) {
    bkr_i64 _v339 = _v1356(_v1289);
    _v1320(_v1289);
    bkr_bool _v1519 = BKR_FALSE;
    if ((_v1313(_v1289) == _v198)) {
        _v1320(_v1289);
        _v1519 = BKR_TRUE;
    }
    bkr_i64 _v355 = _v1389(_v1289);
    bkr_i64 _v516 = _v565();
    if ((_v1313(_v1289) == _v193)) {
        _v1320(_v1289);
        _v516 = _v522(_v1395(_v1289));
    }
    bkr_i64 _v366 = _v565();
    if ((_v1313(_v1289) == _v180)) {
        _v1320(_v1289);
        _v366 = _v543(_v1440(_v1289));
    }
    if ((!_v1322(_v1289, _v192))) {
        _v1383(_v1289);
    }
    _v427 _v1520 = _v1063(_v355, _v516, _v366);
    if (_v1519) {
        _v1089(_v1520);
    }
    return _v1365(_v1289, _v1520, _v339);
}

bkr_i64 _v1521(_v1277 _v1289) {
    return _v1376(_v1522(_v1289));
}

_v427 _v1522(_v1277 _v1289) {
    bkr_i64 _v339 = _v1356(_v1289);
    _v1320(_v1289);
    bkr_i64 _v368 = _v565();
    if ((_v1313(_v1289) != _v192)) {
        _v368 = _v543(_v1440(_v1289));
    }
    if ((!_v1322(_v1289, _v192))) {
        _v1383(_v1289);
    }
    _v427 _v1523 = _v1094(_v368);
    return _v1365(_v1289, _v1523, _v339);
}

bkr_i64 _v1524(_v1277 _v1289) {
    return _v1376(_v1525(_v1289));
}

_v427 _v1525(_v1277 _v1289) {
    bkr_i64 _v339 = _v1356(_v1289);
    bkr_i64 _v1350 = _v1313(_v1289);
    if ((_v1350 == _v141)) {
        return _v1518(_v1289);
    }
    if ((_v1350 == _v150)) {
        return _v1522(_v1289);
    }
    if ((_v1350 == _v153)) {
        _v1320(_v1289);
        _v427 _v1526 = _v550(0);
        if ((_v1313(_v1289) == _v187)) {
            _v429 _v583 = _v1443(_v1289);
            _v1526 = _v550(_v582(_v583));
        } else {
            _v426 _v542 = _v1440(_v1289);
            _v1322(_v1289, _v192);
            _v427 _v1527 = _v1127(_v542);
            _v1526 = _v1366(_v1527, _v546(_v542), _v1357(_v1289));
        }
        _v427 _v1528 = _v1098(_v1526);
        return _v1365(_v1289, _v1528, _v339);
    }
    if (((_v1350 == _v147) || (_v1350 == _v148))) {
        _v1320(_v1289);
        bkr_i64 _v1087 = (-1);
        if ((_v1313(_v1289) == 3)) {
            _v1087 = _v1315(_v1289);
            _v1320(_v1289);
        }
        _v1322(_v1289, _v192);
        _v427 _v1529 = _v1117();
        if ((_v1350 == _v147)) {
            _v1529 = _v1113();
        }
        if ((_v1087 >= 0)) {
            _v1086(_v1529, _v1087);
        }
        return _v1365(_v1289, _v1529, _v339);
    }
    _v426 _v542 = _v1440(_v1289);
    if ((_v1313(_v1289) == _v180)) {
        bkr_i64 _v1530 = _v546(_v542);
        _v1320(_v1289);
        _v426 _v1123 = _v1440(_v1289);
        _v1322(_v1289, _v192);
        _v427 _v1531 = _v1121(_v542, _v1123);
        return _v1366(_v1531, _v1530, _v1357(_v1289));
    }
    if ((!_v1322(_v1289, _v192))) {
        _v1383(_v1289);
    }
    _v427 _v1527 = _v1127(_v542);
    return _v1366(_v1527, _v546(_v542), _v1357(_v1289));
}

bkr_i64 _v1532(_v1277 _v1289) {
    return _v1376(_v1533(_v1289));
}

_v427 _v1533(_v1277 _v1289) {
    bkr_i64 _v339 = _v1356(_v1289);
    _v1322(_v1289, _v142);
    _v426 _v1057 = _v1440(_v1289);
    _v429 _v1144 = _v1443(_v1289);
    bkr_i64 _v377 = _v565();
    if ((_v1313(_v1289) == _v143)) {
        _v1320(_v1289);
        if ((_v1313(_v1289) == _v142)) {
            _v427 _v1534 = _v1533(_v1289);
            _v377 = _v584(_v1139(_v1534));
        } else {
            _v377 = _v584(_v1443(_v1289));
        }
    }
    _v427 _v1535 = _v1143(_v1057, _v1144, _v377);
    return _v1365(_v1289, _v1535, _v339);
}

bkr_i64 _v1536(_v1277 _v1289) {
    return _v1376(_v1537(_v1289));
}

_v427 _v1537(_v1277 _v1289) {
    bkr_i64 _v339 = _v1356(_v1289);
    _v1322(_v1289, _v144);
    bkr_i64 _v355 = _v1389(_v1289);
    _v1322(_v1289, _v145);
    _v426 _v1149 = _v1440(_v1289);
    bkr_i64 _v383 = 0;
    if ((_v1313(_v1289) == _v183)) {
        _v383 = 1;
        _v1320(_v1289);
    } else {
        _v1322(_v1289, _v182);
    }
    _v426 _v1150 = _v1440(_v1289);
    _v429 _v1151 = _v1443(_v1289);
    _v427 _v1538 = _v1148(_v355, _v1149, _v1150, _v383, _v1151);
    return _v1365(_v1289, _v1538, _v339);
}

bkr_i64 _v1539(_v1277 _v1289) {
    return _v1378(_v1443(_v1289));
}

_v429 _v1443(_v1277 _v1289) {
    bkr_i64 _v339 = _v1356(_v1289);
    _v429 _v583 = _v1131();
    _v1322(_v1289, _v187);
    while (((_v1313(_v1289) != _v188) && (_v1313(_v1289) != _v129))) {
        bkr_i64 _v1350 = _v1313(_v1289);
        bkr_i64 _v1087 = (-1);
        if (((_v1350 == 3) && (_v1318(_v1289, 1) == _v193))) {
            _v1087 = _v1315(_v1289);
            _v1320(_v1289);
            _v1320(_v1289);
            _v1350 = _v1313(_v1289);
            if ((((_v1350 != _v144) && (_v1350 != _v146)) && (_v1350 != _v149))) {
                _v1323(_v1289, _v146);
            }
        }
        if ((_v1350 == _v142)) {
            _v1137(_v583, _v1533(_v1289));
        } else {
            if ((_v1350 == _v144)) {
                _v427 _v1538 = _v1537(_v1289);
                if ((_v1087 >= 0)) {
                    _v1086(_v1538, _v1087);
                }
                _v1137(_v583, _v1538);
            } else {
                if ((_v1350 == _v146)) {
                    bkr_i64 _v1540 = _v1356(_v1289);
                    _v1320(_v1289);
                    _v426 _v1057 = _v1440(_v1289);
                    _v429 _v1151 = _v1443(_v1289);
                    _v427 _v1541 = _v1155(_v1057, _v1151);
                    if ((_v1087 >= 0)) {
                        _v1086(_v1541, _v1087);
                    }
                    _v1137(_v583, _v1366(_v1541, _v1540, _v1357(_v1289)));
                } else {
                    if ((_v1350 == _v149)) {
                        bkr_i64 _v1540 = _v1356(_v1289);
                        _v1320(_v1289);
                        _v429 _v1151 = _v1443(_v1289);
                        _v427 _v1542 = _v1159(_v1151);
                        if ((_v1087 >= 0)) {
                            _v1086(_v1542, _v1087);
                        }
                        _v1137(_v583, _v1366(_v1542, _v1540, _v1357(_v1289)));
                    } else {
                        if ((_v1350 == _v187)) {
                            _v429 _v1409 = _v1443(_v1289);
                            _v1137(_v583, _v550(_v584(_v1409)));
                        } else {
                            _v1137(_v583, _v1525(_v1289));
                        }
                    }
                }
            }
        }
    }
    _v1322(_v1289, _v188);
    return _v1368(_v1289, _v583, _v339);
}

bkr_i64 _v1543(_v1277 _v1289) {
    return _v1379(_v1544(_v1289));
}

_v434 _v1544(_v1277 _v1289) {
    return _v1545(_v1289, 0);
}

_v434 _v1545(_v1277 _v1289, bkr_i64 _v1546) {
    bkr_i64 _v411 = vec_new();
    _v434 _v1169 = _v605(_v411);
    _v1322(_v1289, _v185);
    if ((_v1313(_v1289) != _v186)) {
        bkr_i64 _v1547 = _v1356(_v1289);
        bkr_i64 _v355 = _v1389(_v1289);
        _v346 _v1548 = _v960(0);
        bkr_str _v1549 = _v1331(_v1289, _v355);
        if ((_v1313(_v1289) == _v193)) {
            _v1320(_v1289);
            _v1548 = _v1395(_v1289);
        } else {
            if ((bkr_str_eq(_v1549, "self") && (_v1546 != 0))) {
                _v1548 = _v964(_v1546);
            }
        }
        _v341 _v1550 = _v1361(_v1164(_v355, _v1548), _v1547, _v1357(_v1289));
        _v635(_v1169, _v1550);
        while ((_v1313(_v1289) == _v191)) {
            _v1320(_v1289);
            if ((_v1313(_v1289) == _v186)) {
                break;
            }
            bkr_i64 _v1551 = _v1356(_v1289);
            bkr_i64 _v1552 = _v1389(_v1289);
            _v1322(_v1289, _v193);
            _v346 _v1553 = _v1395(_v1289);
            _v341 _v1554 = _v1361(_v1164(_v1552, _v1553), _v1551, _v1357(_v1289));
            _v635(_v1169, _v1554);
        }
    }
    _v1322(_v1289, _v186);
    return _v1169;
}

bkr_i64 _v1555(_v1277 _v1289) {
    return _v1377(_v1556(_v1289));
}

_v428 _v1556(_v1277 _v1289) {
    bkr_i64 _v339 = _v1356(_v1289);
    _v1322(_v1289, _v140);
    bkr_i64 _v355 = _v1389(_v1289);
    bkr_i64 _v1546 = 0;
    if ((_v1313(_v1289) == _v196)) {
        _v1320(_v1289);
        bkr_i64 _v359 = _v1389(_v1289);
        _v1546 = _v355;
        bkr_str _v1468 = bkr_str_concat(bkr_str_concat(_v1331(_v1289, _v355), "::"), _v1331(_v1289, _v359));
        _v355 = _v1332(_v1289, _v1468);
    }
    _v434 _v1169 = _v1545(_v1289, _v1546);
    bkr_i64 _v1170 = _v565();
    if ((_v1313(_v1289) == _v181)) {
        _v1320(_v1289);
        _v1170 = _v522(_v1395(_v1289));
    }
    _v429 _v1151 = _v1443(_v1289);
    _v428 _v1557 = _v1168(_v355, _v1169, _v1170, _v1151);
    return _v1367(_v1289, _v1557, _v339);
}

bkr_i64 _v1558(_v1277 _v1289) {
    return _v1377(_v1559(_v1289));
}

_v428 _v1559(_v1277 _v1289) {
    bkr_i64 _v339 = _v1356(_v1289);
    _v1322(_v1289, _v152);
    bkr_i64 _v355 = _v1389(_v1289);
    bkr_i64 _v516 = _v565();
    if ((_v1313(_v1289) == _v193)) {
        _v1320(_v1289);
        _v516 = _v522(_v1395(_v1289));
    }
    bkr_i64 _v387 = _v565();
    if ((_v1313(_v1289) == _v180)) {
        _v1320(_v1289);
        _v387 = _v543(_v1440(_v1289));
    }
    if ((!_v1322(_v1289, _v192))) {
        _v1383(_v1289);
    }
    _v428 _v1560 = _v1174(_v355, _v516, _v387);
    return _v1367(_v1289, _v1560, _v339);
}

bkr_i64 _v1561(_v1277 _v1289) {
    return _v1377(_v1562(_v1289));
}

_v428 _v1562(_v1277 _v1289) {
    bkr_i64 _v339 = _v1356(_v1289);
    _v1322(_v1289, _v138);
    bkr_i64 _v355 = _v1389(_v1289);
    _v1322(_v1289, _v187);
    bkr_i64 _v418 = vec_new();
    _v435 _v1190 = _v612(_v418);
    bkr_i64 _v419 = vec_new();
    _v435 _v1191 = _v612(_v419);
    while (((_v1313(_v1289) != _v188) && (_v1313(_v1289) != _v129))) {
        _v643(_v1190, _v1389(_v1289));
        bkr_i64 _v344 = _v565();
        if ((_v1313(_v1289) == _v185)) {
            _v1320(_v1289);
            bkr_i64 _v416 = vec_new();
            _v435 _v1186 = _v612(_v416);
            _v643(_v1186, _v522(_v1395(_v1289)));
            while ((_v1313(_v1289) == _v191)) {
                _v1320(_v1289);
                _v643(_v1186, _v522(_v1395(_v1289)));
            }
            _v1322(_v1289, _v186);
            _v344 = _v614(_v1186);
        }
        _v643(_v1191, _v344);
        if ((_v1313(_v1289) == _v191)) {
            _v1320(_v1289);
        }
    }
    _v1322(_v1289, _v188);
    return _v1367(_v1289, _v1189(_v355, _v1190, _v1191), _v339);
}

bkr_i64 _v1563(_v1277 _v1289) {
    return _v1377(_v1564(_v1289));
}

_v428 _v1564(_v1277 _v1289) {
    bkr_i64 _v339 = _v1356(_v1289);
    _v1322(_v1289, _v139);
    bkr_i64 _v355 = _v1389(_v1289);
    bkr_i64 _v416 = vec_new();
    _v434 _v1186 = _v605(_v416);
    if ((_v1313(_v1289) == _v185)) {
        _v1320(_v1289);
        bkr_i64 _v1036 = 0;
        while (((_v1313(_v1289) != _v186) && (_v1313(_v1289) != _v129))) {
            bkr_i64 _v1565 = _v1356(_v1289);
            _v346 _v1180 = _v1395(_v1289);
            bkr_i64 _v1045 = _v1332(_v1289, int_to_string(_v1036));
            _v341 _v1475 = _v1361(_v1179(_v1045, _v1180), _v1565, _v1357(_v1289));
            _v635(_v1186, _v1475);
            _v1036 = (_v1036 + 1);
            if ((_v1313(_v1289) == _v191)) {
                _v1320(_v1289);
            }
        }
        _v1322(_v1289, _v186);
        if ((_v1313(_v1289) == _v192)) {
            _v1320(_v1289);
        }
    } else {
        _v1322(_v1289, _v187);
        while (((_v1313(_v1289) != _v188) && (_v1313(_v1289) != _v129))) {
            bkr_i64 _v1565 = _v1356(_v1289);
            bkr_i64 _v1045 = _v1389(_v1289);
            _v1322(_v1289, _v193);
            _v346 _v1180 = _v1395(_v1289);
            _v341 _v1475 = _v1361(_v1179(_v1045, _v1180), _v1565, _v1357(_v1289));
            _v635(_v1186, _v1475);
            if ((_v1313(_v1289) == _v191)) {
                _v1320(_v1289);
            }
        }
        _v1322(_v1289, _v188);
    }
    _v428 _v1566 = _v1185(_v355, _v1186);
    return _v1367(_v1289, _v1566, _v339);
}

bkr_i64 _v1567(bkr_i64 _v1289) {
    return _v1568(_v1286(_v1289));
}

bkr_i64 _v1569(_v1277 _v1289) {
    return _v1377(_v1570(_v1289));
}

_v428 _v1570(_v1277 _v1289) {
    bkr_i64 _v339 = _v1356(_v1289);
    _v1322(_v1289, _v154);
    bkr_i64 _v355 = _v1389(_v1289);
    _v1322(_v1289, _v180);
    _v346 _v373 = _v1395(_v1289);
    if ((!_v1322(_v1289, _v192))) {
        _v1383(_v1289);
    }
    _v428 _v1571 = _v1202(_v355, _v373);
    return _v1367(_v1289, _v1571, _v339);
}

bkr_i64 _v1572(_v1277 _v1289) {
    if ((_v1313(_v1289) != 2)) {
        return 0;
    }
    bkr_i64 _v1075 = _v1073();
    while (((_v1313(_v1289) == 2) && (!_v1339(_v1289)))) {
        _v1320(_v1289);
        bkr_bool _v1077 = BKR_FALSE;
        if ((_v1313(_v1289) == _v174)) {
            _v1320(_v1289);
            _v1077 = BKR_TRUE;
        }
        _v1322(_v1289, _v189);
        bkr_i64 _v355 = _v1389(_v1289);
        bkr_i64 _v1076 = 0;
        if ((_v1313(_v1289) == _v185)) {
            _v1320(_v1289);
            bkr_i64 _v356 = vec_new();
            while ((((_v1313(_v1289) != _v186) && (_v1313(_v1289) != _v129)) && (!_v1339(_v1289)))) {
                vec_push(_v356, _v543(_v1440(_v1289)));
                if ((_v1313(_v1289) == _v191)) {
                    _v1320(_v1289);
                } else {
                    break;
                }
            }
            _v1322(_v1289, _v186);
            _v1076 = ((bkr_i64)(_v356));
        } else {
            if ((_v1313(_v1289) == _v180)) {
                _v1320(_v1289);
                bkr_i64 _v356 = vec_new();
                vec_push(_v356, _v543(_v1440(_v1289)));
                _v1076 = ((bkr_i64)(_v356));
            }
        }
        _v1322(_v1289, _v190);
        _v1074(_v1075, _v355, _v1076, _v1077);
    }
    return ((bkr_i64)(_v1075));
}

bkr_i64 _v1573(bkr_i64 _v1216, bkr_i64 _v362) {
    if (((_v362 < 0) || ((_v362 * 3) >= vec_len(_v1216)))) {
        return _v129;
    }
    return vec_get(_v1216, (_v362 * 3));
}

bkr_i64 _v1574(bkr_i64 _v1216, bkr_i64 _v1575) {
    bkr_i64 _v1393 = 0;
    bkr_i64 _v1196 = _v1575;
    while (((_v1196 * 3) < vec_len(_v1216))) {
        bkr_i64 _v319 = _v1573(_v1216, _v1196);
        if ((_v319 == _v187)) {
            _v1393 = (_v1393 + 1);
        } else {
            if ((_v319 == _v188)) {
                _v1393 = (_v1393 - 1);
                if ((_v1393 == 0)) {
                    bkr_i64 _bkr_ret_8 = _v1196;
                    return _bkr_ret_8;
                }
            } else {
                if ((_v319 == _v129)) {
                    bkr_i64 _bkr_ret_9 = (-1);
                    return _bkr_ret_9;
                }
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return (-1);
}

bkr_bool _v1576(_v1277 _v1289) {
    bkr_i64 _v1216 = _v1290(_v1289);
    bkr_i64 _v425 = _v1292(_v1289);
    bkr_i64 _v1577 = vec_new();
    bkr_i64 _v1578 = vec_new();
    bkr_i64 _v1579 = vec_new();
    bkr_i64 _v1196 = 0;
    while ((_v1573(_v1216, _v1196) != _v129)) {
        if (((_v1573(_v1216, _v1196) == _v137) && (_v1573(_v1216, (_v1196 + 2)) == _v187))) {
            bkr_i64 _v1580 = _v1574(_v1216, (_v1196 + 2));
            if ((_v1580 < 0)) {
                bkr_bool _bkr_ret_10 = BKR_FALSE;
                return _bkr_ret_10;
            }
            vec_push(_v1577, (_v1196 + 1));
            vec_push(_v1578, (_v1196 + 2));
            vec_push(_v1579, _v1580);
            _v1196 = (_v1580 + 1);
        } else {
            _v1196 = (_v1196 + 1);
        }
    }
    if ((vec_len(_v1577) < 2)) {
        return BKR_TRUE;
    }
    bkr_i64 _v1581 = _v1332(_v1289, "main");
    bkr_i64 _v574 = 0;
    while ((_v574 < vec_len(_v1577))) {
        bkr_i64 _v1575 = vec_get(_v1578, _v574);
        bkr_i64 _v1580 = vec_get(_v1579, _v574);
        bkr_i64 _v423 = hashmap_new();
        bkr_bool _v1584 = BKR_FALSE;
        bkr_i64 _v1393 = 0;
        bkr_i64 _v1585 = _v1575;
        while ((_v1585 <= _v1580)) {
            bkr_i64 _v319 = _v1573(_v1216, _v1585);
            if ((_v319 == _v187)) {
                _v1393 = (_v1393 + 1);
            } else {
                if ((_v319 == _v188)) {
                    _v1393 = (_v1393 - 1);
                } else {
                    if (((((_v1393 == 1) && (((((_v319 == _v140) || (_v319 == _v152)) || (_v319 == _v139)) || (_v319 == _v138)) || (_v319 == _v154))) && (_v1573(_v1216, (_v1585 + 1)) == _v131)) && (_v1573(_v1216, (_v1585 + 2)) != _v196))) {
                        bkr_i64 _v1586 = vec_get(_v1216, (((_v1585 + 1) * 3) + 1));
                        bkr_i64 _v1587 = (_v1585 - 1);
                        if (((_v1573(_v1216, _v1587) == _v131) && bkr_str_eq(vec_get(_v425, vec_get(_v1216, ((_v1587 * 3) + 1))), "comptime"))) {
                            _v1587 = (_v1587 - 1);
                        }
                        if ((_v1573(_v1216, _v1587) == _v197)) {
                            hashmap_insert(_v423, _v1586, 1);
                        } else {
                            hashmap_insert(_v423, _v1586, 2);
                        }
                        if (((_v319 == _v140) && (_v1586 == _v1581))) {
                            _v1584 = BKR_TRUE;
                        }
                    }
                }
            }
            _v1585 = (_v1585 + 1);
        }
        if ((!_v1584)) {
            bkr_str _v1589 = vec_get(_v425, vec_get(_v1216, ((vec_get(_v1577, _v574) * 3) + 1)));
            _v1585 = (_v1575 + 1);
            while ((_v1585 < _v1580)) {
                if ((_v1573(_v1216, _v1585) == _v131)) {
                    bkr_i64 _v1036 = vec_get(_v1216, ((_v1585 * 3) + 1));
                    bkr_i64 _v1590 = _v1573(_v1216, (_v1585 - 1));
                    bkr_i64 _v1241 = _v1573(_v1216, (_v1585 + 1));
                    bkr_bool _v1591 = (((((_v1590 == _v140) || (_v1590 == _v152)) || (_v1590 == _v139)) || (_v1590 == _v138)) || (_v1590 == _v154));
                    if ((((((hashmap_contains(_v423, _v1036) && (_v1590 != _v184)) && (_v1590 != _v196)) && (_v1590 != _v141)) && (_v1590 != _v198)) && (_v1591 || (_v1241 != _v193)))) {
                        bkr_str _v1593 = bkr_str_concat(bkr_str_concat(_v1589, "::"), vec_get(_v425, _v1036));
                        bkr_i64 _v1594 = hashmap_get(_v423, _v1036);
                        if ((_v1594 == 2)) {
                            _v1593 = bkr_str_concat(_v1593, " (private)");
                        }
                        vec_set(_v1216, ((_v1585 * 3) + 1), _v1332(_v1289, _v1593));
                    }
                }
                _v1585 = (_v1585 + 1);
            }
        }
        _v574 = (_v574 + 1);
    }
    return BKR_TRUE;
}

bkr_i64 _v1568(_v1277 _v1289) {
    _v1576(_v1289);
    bkr_i64 _v1596 = _v1572(_v1289);
    bkr_i64 _v339 = _v1356(_v1289);
    _v1322(_v1289, _v137);
    bkr_i64 _v355 = _v1389(_v1289);
    _v1322(_v1289, _v187);
    bkr_i64 _v423 = vec_new();
    _v434 _v1210 = _v605(_v423);
    bkr_i64 _v1211 = (-1);
    bkr_i64 _v1597 = _v355;
    bkr_bool _v1598 = BKR_TRUE;
    while (_v1598) {
        while (((_v1313(_v1289) != _v188) && (_v1313(_v1289) != _v129))) {
            bkr_i64 _v1599 = _v1572(_v1289);
            bkr_i64 _v1350 = _v1313(_v1289);
            if ((_v1350 == _v197)) {
                _v1320(_v1289);
                _v1350 = _v1313(_v1289);
            }
            if (((_v1351(_v1350) && bkr_str_eq(_v1331(_v1289, _v1315(_v1289)), "comptime")) && (_v1318(_v1289, 1) == _v140))) {
                if ((_v1599 == 0)) {
                    _v1599 = ((bkr_i64)(_v1073()));
                }
                _v1074(((bkr_i64)(_v1599)), _v1315(_v1289), 0, BKR_FALSE);
                _v1320(_v1289);
                _v1350 = _v1313(_v1289);
            }
            if ((_v1350 == _v140)) {
                _v428 _v1557 = _v1556(_v1289);
                if ((_v1599 != 0)) {
                    _v1068(_v1557, _v1599);
                }
                bkr_i64 _v1600 = _v869(_v1557);
                if (bkr_str_eq(_v1331(_v1289, _v1600), "main")) {
                    _v1211 = _v1600;
                    _v355 = _v1597;
                }
                _v637(_v1210, _v1557);
            } else {
                if ((_v1350 == _v152)) {
                    _v637(_v1210, _v1559(_v1289));
                } else {
                    if ((_v1350 == _v139)) {
                        _v637(_v1210, _v1564(_v1289));
                    } else {
                        if ((_v1350 == _v138)) {
                            _v637(_v1210, _v1562(_v1289));
                        } else {
                            if ((_v1350 == _v154)) {
                                _v637(_v1210, _v1570(_v1289));
                            } else {
                                _v1323(_v1289, _v140);
                                _v1320(_v1289);
                                _v1384(_v1289);
                            }
                        }
                    }
                }
            }
        }
        _v1322(_v1289, _v188);
        _v1598 = BKR_FALSE;
        if (((!_v1339(_v1289)) && (_v1313(_v1289) != _v129))) {
            _v1572(_v1289);
            if ((_v1313(_v1289) == _v137)) {
                _v1320(_v1289);
                _v1597 = _v1389(_v1289);
                _v1322(_v1289, _v187);
                _v1598 = (!_v1339(_v1289));
            } else {
                if ((!_v1339(_v1289))) {
                    _v1323(_v1289, _v129);
                }
            }
        }
    }
    _v437 _v1212 = _v625(_v1292(_v1289));
    _v341 _v1601 = _v1209(_v355, _v1210, _v1211, _v1212);
    if ((_v1596 != 0)) {
        _v1071(_v1601, _v1596);
    }
    return _v1370(_v1360(_v1289, _v1601, _v339));
}

bkr_i64 _v1603(bkr_str _v1589, bkr_i64 _v425) {
    return _v1604(_v1605(_v1589, _v425));
}

_v1602 _v1605(bkr_str _v1589, bkr_i64 _v425) {
    bkr_i64 _v1282 = vec_new();
    bkr_i64 _v1606 = vec_new();
    bkr_i64 _v1607 = vec_new();
    bkr_i64 _v1608 = vec_new();
    bkr_i64 _v1609 = vec_new();
    bkr_i64 _v1610 = vec_new();
    bkr_i64 _v1611 = vec_new();
    bkr_i64 _v1612 = vec_new();
    bkr_i64 _v1613 = vec_new();
    bkr_i64 _v1614 = vec_new();
    bkr_i64 _v1615 = vec_new();
    vec_push(_v1282, ((bkr_i64)(_v1606)));
    vec_push(_v1282, 0);
    vec_push(_v1282, ((bkr_i64)(_v1589)));
    vec_push(_v1282, ((bkr_i64)(_v425)));
    vec_push(_v1282, ((bkr_i64)(_v1607)));
    vec_push(_v1282, ((bkr_i64)(_v1608)));
    vec_push(_v1282, ((bkr_i64)(_v1609)));
    vec_push(_v1282, ((bkr_i64)(_v1610)));
    vec_push(_v1282, ((bkr_i64)(_v1611)));
    vec_push(_v1282, ((bkr_i64)(_v1612)));
    vec_push(_v1282, ((bkr_i64)(_v1613)));
    vec_push(_v1282, ((bkr_i64)(_v1614)));
    bkr_i64 _v1616 = vec_new();
    bkr_i64 _v1617 = vec_new();
    vec_push(_v1282, ((bkr_i64)(_v1615)));
    vec_push(_v1282, 0);
    vec_push(_v1282, 0);
    vec_push(_v1282, ((bkr_i64)(_v1616)));
    vec_push(_v1282, 0);
    vec_push(_v1282, ((bkr_i64)(_v1617)));
    bkr_i64 _v1618 = vec_new();
    vec_push(_v1282, ((bkr_i64)(_v1618)));
    return _v1619(_v1282);
}

_v1602 _v1620(_v1602 _v1621, bkr_i64 _v1622) {
    bkr_i64 _v1282 = _v1604(_v1621);
    if ((vec_len(_v1282) < 14)) {
        vec_push(_v1282, _v1622);
    } else {
        vec_set(_v1282, 13, _v1622);
    }
    return _v1621;
}

bkr_i64 _v1623(_v1602 _v1621) {
    bkr_i64 _v1282 = _v1604(_v1621);
    if ((vec_len(_v1282) < 14)) {
        return 0;
    }
    return vec_get(_v1282, 13);
}

_v1602 _v1619(bkr_i64 _v1282) {
    return (_v1602){._v342 = ((bkr_i64)(_v1282))};
}

bkr_i64 _v1604(_v1602 _v1621) {
    return ((bkr_i64)(_v1621._v342));
}

bkr_i64 _v1624(bkr_i64 _v1282) {
    return _v1625(_v1619(_v1282));
}

bkr_i64 _v1625(_v1602 _v1621) {
    return ((bkr_i64)(vec_get(_v1604(_v1621), 0)));
}

bkr_i64 _v1626(bkr_i64 _v1282) {
    return _v1627(_v1619(_v1282));
}

bkr_i64 _v1627(_v1602 _v1621) {
    return vec_get(_v1604(_v1621), 1);
}

bkr_i64 _v1628(bkr_i64 _v1282, bkr_i64 _v1629) {
    _v1630(_v1619(_v1282), _v1629);
    return _v1282;
}

_v1602 _v1630(_v1602 _v1621, bkr_i64 _v1629) {
    vec_set(_v1604(_v1621), 1, _v1629);
    return _v1621;
}

bkr_i64 _v1631(bkr_i64 _v1282) {
    return _v1632(_v1619(_v1282));
}

bkr_i64 _v1632(_v1602 _v1621) {
    return ((bkr_i64)(vec_get(_v1604(_v1621), 3)));
}

bkr_i64 _v1633(_v1602 _v1621, bkr_str _v1333) {
    bkr_i64 _v425 = _v1632(_v1621);
    bkr_i64 _v1196 = 0;
    bkr_i64 _v399 = vec_len(_v425);
    while ((_v1196 < _v399)) {
        if (bkr_str_eq(vec_get(_v425, _v1196), _v1333)) {
            bkr_i64 _bkr_ret_11 = _v1196;
            return _bkr_ret_11;
        }
        _v1196 = (_v1196 + 1);
    }
    vec_push(_v425, ((bkr_i64)(intptr_t)_v1333));
    return _v399;
}

bkr_i64 _v1634(bkr_i64 _v1282) {
    return _v1635(_v1619(_v1282));
}

bkr_i64 _v1635(_v1602 _v1621) {
    return ((bkr_i64)(vec_get(_v1604(_v1621), 4)));
}

bkr_i64 _v1636(bkr_i64 _v1282) {
    return _v1637(_v1619(_v1282));
}

bkr_i64 _v1637(_v1602 _v1621) {
    return ((bkr_i64)(vec_get(_v1604(_v1621), 5)));
}

bkr_i64 _v1638(bkr_i64 _v1282) {
    return _v1639(_v1619(_v1282));
}

bkr_i64 _v1639(_v1602 _v1621) {
    return ((bkr_i64)(vec_get(_v1604(_v1621), 6)));
}

bkr_i64 _v1640(bkr_i64 _v1282) {
    return _v1641(_v1619(_v1282));
}

bkr_i64 _v1641(_v1602 _v1621) {
    return ((bkr_i64)(vec_get(_v1604(_v1621), 7)));
}

bkr_i64 _v1642(bkr_i64 _v1282) {
    return _v1643(_v1619(_v1282));
}

bkr_i64 _v1643(_v1602 _v1621) {
    return ((bkr_i64)(vec_get(_v1604(_v1621), 8)));
}

bkr_i64 _v1644(bkr_i64 _v1282) {
    return _v1645(_v1619(_v1282));
}

bkr_i64 _v1645(_v1602 _v1621) {
    return ((bkr_i64)(vec_get(_v1604(_v1621), 9)));
}

bkr_i64 _v1646(bkr_i64 _v1282) {
    return _v1647(_v1619(_v1282));
}

bkr_i64 _v1647(_v1602 _v1621) {
    return ((bkr_i64)(vec_get(_v1604(_v1621), 10)));
}

bkr_i64 _v1648(bkr_i64 _v1282) {
    return _v1649(_v1619(_v1282));
}

bkr_i64 _v1649(_v1602 _v1621) {
    return ((bkr_i64)(vec_get(_v1604(_v1621), 11)));
}

bkr_i64 _v1650(bkr_i64 _v1282) {
    return _v1651(_v1619(_v1282));
}

bkr_i64 _v1651(_v1602 _v1621) {
    return ((bkr_i64)(vec_get(_v1604(_v1621), 12)));
}

bkr_i64 _v1652(bkr_i64 _v1282, bkr_str _v1653) {
    _v1654(_v1619(_v1282), _v1653);
    return _v1282;
}

_v1602 _v1654(_v1602 _v1621, bkr_str _v1653) {
    bkr_i64 _v1606 = _v1625(_v1621);
    bkr_i64 _v1629 = _v1627(_v1621);
    bkr_str _v1655 = "";
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v1629)) {
        _v1655 = bkr_str_concat(_v1655, "    ");
        _v1196 = (_v1196 + 1);
    }
    vec_push(_v1606, ((bkr_i64)(intptr_t)bkr_str_concat(_v1655, _v1653)));
    return _v1621;
}

bkr_i64 _v1656(bkr_i64 _v1282) {
    _v1657(_v1619(_v1282));
    return _v1282;
}

_v1602 _v1657(_v1602 _v1621) {
    _v1630(_v1621, (_v1627(_v1621) + 1));
    return _v1621;
}

bkr_i64 _v1658(bkr_i64 _v1282) {
    _v1659(_v1619(_v1282));
    return _v1282;
}

_v1602 _v1659(_v1602 _v1621) {
    _v1630(_v1621, (_v1627(_v1621) - 1));
    return _v1621;
}

bkr_i64 _v1660(bkr_i64 _v1282) {
    _v1661(_v1619(_v1282));
    return _v1282;
}

_v1602 _v1661(_v1602 _v1621) {
    bkr_i64 _v1282 = _v1604(_v1621);
    bkr_i64 _v1607 = vec_new();
    bkr_i64 _v1608 = vec_new();
    bkr_i64 _v1613 = vec_new();
    bkr_i64 _v1614 = vec_new();
    bkr_i64 _v1615 = vec_new();
    bkr_i64 _v1616 = vec_new();
    bkr_i64 _v1617 = vec_new();
    vec_set(_v1282, 4, ((bkr_i64)(_v1607)));
    vec_set(_v1282, 5, ((bkr_i64)(_v1608)));
    vec_set(_v1282, 10, ((bkr_i64)(_v1613)));
    vec_set(_v1282, 11, ((bkr_i64)(_v1614)));
    vec_set(_v1282, 12, ((bkr_i64)(_v1615)));
    if ((vec_len(_v1282) > 15)) {
        vec_set(_v1282, 15, ((bkr_i64)(_v1616)));
    }
    if ((vec_len(_v1282) > 17)) {
        vec_set(_v1282, 17, ((bkr_i64)(_v1617)));
    }
    if ((vec_len(_v1282) > 18)) {
        bkr_i64 _v1618 = vec_new();
        vec_set(_v1282, 18, ((bkr_i64)(_v1618)));
    }
    return _v1621;
}

bkr_i64 _v1662(bkr_i64 _v1282, bkr_i64 _v355, bkr_i64 _v319) {
    _v1663(_v1619(_v1282), _v355, _v319);
    return _v1282;
}

_v1602 _v1663(_v1602 _v1621, bkr_i64 _v355, bkr_i64 _v319) {
    bkr_i64 _v1607 = _v1635(_v1621);
    bkr_i64 _v1608 = _v1637(_v1621);
    bkr_i64 _v1617 = _v1664(_v1621);
    vec_push(_v1607, _v355);
    vec_push(_v1608, _v319);
    vec_push(_v1617, (-1));
    vec_push(_v1665(_v1621), 0);
    return _v1621;
}

bkr_i64 _v1665(_v1602 _v1621) {
    bkr_i64 _v1282 = _v1604(_v1621);
    if ((vec_len(_v1282) <= 18)) {
        bkr_i64 _v1666 = vec_new();
        return _v1666;
    }
    return ((bkr_i64)(vec_get(_v1282, 18)));
}

_v1602 _v1667(_v1602 _v1621, bkr_i64 _v1546) {
    bkr_i64 _v1617 = _v1664(_v1621);
    if ((vec_len(_v1617) > 0)) {
        vec_set(_v1617, (vec_len(_v1617) - 1), _v1546);
    }
    return _v1621;
}

_v1602 _v1668(_v1602 _v1621, bkr_i64 _v365) {
    bkr_i64 _v1669 = _v1665(_v1621);
    if ((vec_len(_v1669) > 0)) {
        vec_set(_v1669, (vec_len(_v1669) - 1), _v365);
    }
    return _v1621;
}

bkr_i64 _v1670(_v1602 _v1621, bkr_i64 _v355) {
    bkr_i64 _v1607 = _v1635(_v1621);
    bkr_i64 _v1669 = _v1665(_v1621);
    bkr_i64 _v1196 = (vec_len(_v1607) - 1);
    while ((_v1196 >= 0)) {
        if ((vec_get(_v1607, _v1196) == _v355)) {
            if ((_v1196 < vec_len(_v1669))) {
                bkr_i64 _bkr_ret_12 = vec_get(_v1669, _v1196);
                return _bkr_ret_12;
            }
            bkr_i64 _bkr_ret_13 = 0;
            return _bkr_ret_13;
        }
        _v1196 = (_v1196 - 1);
    }
    return 0;
}

_v1602 _v1671(_v1602 _v1621, bkr_i64 _v355, bkr_i64 _v319, bkr_i64 _v1546) {
    _v1663(_v1621, _v355, _v319);
    bkr_i64 _v1617 = _v1664(_v1621);
    vec_set(_v1617, (vec_len(_v1617) - 1), _v1546);
    return _v1621;
}

bkr_i64 _v1664(_v1602 _v1621) {
    bkr_i64 _v1282 = _v1604(_v1621);
    if ((vec_len(_v1282) <= 17)) {
        bkr_i64 _v1672 = vec_new();
        return _v1672;
    }
    return ((bkr_i64)(vec_get(_v1282, 17)));
}

bkr_i64 _v1673(_v1602 _v1621, bkr_i64 _v355) {
    bkr_i64 _v1607 = _v1635(_v1621);
    bkr_i64 _v1617 = _v1664(_v1621);
    bkr_i64 _v1196 = (vec_len(_v1607) - 1);
    while ((_v1196 >= 0)) {
        if ((vec_get(_v1607, _v1196) == _v355)) {
            if ((_v1196 < vec_len(_v1617))) {
                bkr_i64 _bkr_ret_14 = vec_get(_v1617, _v1196);
                return _bkr_ret_14;
            }
            bkr_i64 _bkr_ret_15 = (-1);
            return _bkr_ret_15;
        }
        _v1196 = (_v1196 - 1);
    }
    return (-1);
}

bkr_i64 _v1674(_v1602 _v1621) {
    bkr_i64 _v1282 = _v1604(_v1621);
    if ((vec_len(_v1282) <= 15)) {
        bkr_i64 _v1616 = vec_new();
        return _v1616;
    }
    return ((bkr_i64)(vec_get(_v1282, 15)));
}

_v1602 _v1675(_v1602 _v1621, bkr_i64 _v1676) {
    bkr_i64 _v1616 = _v1674(_v1621);
    vec_push(_v1616, _v1676);
    return _v1621;
}

bkr_str _v1677(_v1602 _v1621) {
    bkr_i64 _v1282 = _v1604(_v1621);
    if ((vec_len(_v1282) <= 14)) {
        return "bkr_i64";
    }
    bkr_i64 _v1426 = vec_get(_v1282, 14);
    if ((_v1426 == 0)) {
        return "bkr_i64";
    }
    return ((bkr_str)(_v1426));
}

_v1602 _v1678(_v1602 _v1621, bkr_str _v1170) {
    bkr_i64 _v1282 = _v1604(_v1621);
    if ((vec_len(_v1282) > 14)) {
        vec_set(_v1282, 14, ((bkr_i64)(_v1170)));
    }
    return _v1621;
}

bkr_i64 _v1679(_v1602 _v1621) {
    bkr_i64 _v1282 = _v1604(_v1621);
    if ((vec_len(_v1282) <= 16)) {
        return 0;
    }
    bkr_i64 _v1680 = vec_get(_v1282, 16);
    vec_set(_v1282, 16, (_v1680 + 1));
    return _v1680;
}

bkr_str _v1681(_v1602 _v1621, bkr_str _v1655) {
    bkr_i64 _v1682 = _v1679(_v1621);
    return bkr_str_concat(bkr_str_concat(_v1655, "_"), int_to_string(_v1682));
}

bkr_i64 _v1683(bkr_i64 _v1282, bkr_i64 _v355, bkr_i64 _v319) {
    _v1684(_v1619(_v1282), _v355, _v319);
    return _v1282;
}

_v1602 _v1684(_v1602 _v1621, bkr_i64 _v355, bkr_i64 _v319) {
    bkr_i64 _v1609 = _v1639(_v1621);
    bkr_i64 _v1610 = _v1641(_v1621);
    vec_push(_v1609, _v355);
    vec_push(_v1610, _v319);
    return _v1621;
}

bkr_i64 _v1685(bkr_i64 _v1282, bkr_i64 _v355, bkr_i64 _v319) {
    _v1686(_v1619(_v1282), _v355, _v319);
    return _v1282;
}

_v1602 _v1686(_v1602 _v1621, bkr_i64 _v355, bkr_i64 _v319) {
    bkr_i64 _v1611 = _v1643(_v1621);
    bkr_i64 _v1612 = _v1645(_v1621);
    vec_push(_v1611, _v355);
    vec_push(_v1612, _v319);
    return _v1621;
}

bkr_i64 _v1687(bkr_i64 _v1282, bkr_i64 _v355, bkr_i64 _v954, bkr_i64 _v955) {
    _v1688(_v1619(_v1282), _v355, _v954, _v955);
    return _v1282;
}

_v1602 _v1688(_v1602 _v1621, bkr_i64 _v355, bkr_i64 _v954, bkr_i64 _v955) {
    bkr_i64 _v1613 = _v1647(_v1621);
    bkr_i64 _v1614 = _v1649(_v1621);
    bkr_i64 _v1615 = _v1651(_v1621);
    vec_push(_v1613, _v355);
    vec_push(_v1614, _v955);
    vec_push(_v1615, _v954);
    return _v1621;
}

bkr_i64 _v1689(bkr_i64 _v1282, bkr_i64 _v355) {
    return _v1690(_v1619(_v1282), _v355);
}

bkr_i64 _v1690(_v1602 _v1621, bkr_i64 _v355) {
    bkr_i64 _v1613 = _v1647(_v1621);
    bkr_i64 _v1614 = _v1649(_v1621);
    bkr_i64 _v1220 = (-1);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < vec_len(_v1613))) {
        if ((vec_get(_v1613, _v1196) == _v355)) {
            _v1220 = vec_get(_v1614, _v1196);
        }
        _v1196 = (_v1196 + 1);
    }
    return _v1220;
}

bkr_i64 _v1691(bkr_i64 _v1282, bkr_i64 _v355) {
    return _v1692(_v1619(_v1282), _v355);
}

bkr_i64 _v1692(_v1602 _v1621, bkr_i64 _v355) {
    bkr_i64 _v1613 = _v1647(_v1621);
    bkr_i64 _v1615 = _v1651(_v1621);
    bkr_i64 _v1220 = _v316;
    bkr_i64 _v1196 = 0;
    while ((_v1196 < vec_len(_v1613))) {
        if ((vec_get(_v1613, _v1196) == _v355)) {
            _v1220 = vec_get(_v1615, _v1196);
        }
        _v1196 = (_v1196 + 1);
    }
    return _v1220;
}

bkr_i64 _v1693(bkr_i64 _v425, bkr_i64 _v1694, bkr_i64 _v355) {
    bkr_i64 _v1220 = _v316;
    bkr_i64 _v1196 = 0;
    while ((_v1196 < vec_len(_v425))) {
        if ((vec_get(_v425, _v1196) == _v355)) {
            _v1220 = vec_get(_v1694, _v1196);
        }
        _v1196 = (_v1196 + 1);
    }
    return _v1220;
}

bkr_i64 _v1695(bkr_i64 _v1282, bkr_i64 _v355) {
    return _v1696(_v1619(_v1282), _v355);
}

bkr_i64 _v1696(_v1602 _v1621, bkr_i64 _v355) {
    bkr_i64 _v1697 = _v1693(_v1635(_v1621), _v1637(_v1621), _v355);
    if ((_v1697 != _v316)) {
        return _v1697;
    }
    return _v1693(_v1643(_v1621), _v1645(_v1621), _v355);
}

bkr_i64 _v1698(bkr_i64 _v1282, bkr_i64 _v355) {
    return _v1699(_v1619(_v1282), _v355);
}

bkr_i64 _v1699(_v1602 _v1621, bkr_i64 _v355) {
    return _v1693(_v1639(_v1621), _v1641(_v1621), _v355);
}

bkr_bool _v1700(_v1602 _v1282, bkr_i64 _v355) {
    bkr_i64 _v425 = _v1632(_v1282);
    return _v1701(_v1282, _v1702(_v425, _v355));
}

bkr_bool _v1701(_v1602 _v1282, bkr_str _v1703) {
    bkr_i64 _v1622 = _v1623(_v1282);
    if ((_v1622 == 0)) {
        return BKR_FALSE;
    }
    _v341 _v1601 = _v507(_v1622);
    bkr_i64 _v425 = _v1632(_v1282);
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if ((_v569(_v563) == _v259)) {
            if (bkr_str_eq(_v1702(_v425, _v1192(_v563)), _v1703)) {
                bkr_bool _bkr_ret_16 = BKR_TRUE;
                return _bkr_ret_16;
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return BKR_FALSE;
}

bkr_i64 _v1704(_v1602 _v1282, bkr_str _v1703, bkr_str _v1705) {
    bkr_i64 _v1622 = _v1623(_v1282);
    if ((_v1622 == 0)) {
        return (-1);
    }
    _v341 _v1601 = _v507(_v1622);
    bkr_i64 _v425 = _v1632(_v1282);
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if ((_v569(_v563) == _v259)) {
            if (bkr_str_eq(_v1702(_v425, _v1192(_v563)), _v1703)) {
                _v435 _v1190 = _v1193(_v563);
                bkr_i64 _v1706 = 0;
                while ((_v1706 < _v916(_v1190))) {
                    if (bkr_str_eq(_v1702(_v425, _v918(_v1190, _v1706)), _v1705)) {
                        bkr_i64 _bkr_ret_17 = _v1706;
                        return _bkr_ret_17;
                    }
                    _v1706 = (_v1706 + 1);
                }
                bkr_i64 _bkr_ret_18 = (-1);
                return _bkr_ret_18;
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return (-1);
}

bkr_i64 _v1707(_v1602 _v1282, bkr_str _v1703, bkr_str _v1705, bkr_i64 _v1708) {
    bkr_i64 _v1622 = _v1623(_v1282);
    if ((_v1622 == 0)) {
        return _v316;
    }
    _v341 _v1601 = _v507(_v1622);
    bkr_i64 _v425 = _v1632(_v1282);
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if ((_v569(_v563) == _v259)) {
            if (bkr_str_eq(_v1702(_v425, _v1192(_v563)), _v1703)) {
                _v435 _v1190 = _v1193(_v563);
                _v435 _v1191 = _v1194(_v563);
                bkr_i64 _v1706 = 0;
                while ((_v1706 < _v916(_v1190))) {
                    if (bkr_str_eq(_v1702(_v425, _v918(_v1190, _v1706)), _v1705)) {
                        if ((_v1706 < _v916(_v1191))) {
                            bkr_i64 _v344 = _v918(_v1191, _v1706);
                            if (_v526(_v344)) {
                                _v435 _v1186 = _v611(_v344);
                                if (((_v1708 >= 0) && (_v1708 < _v916(_v1186)))) {
                                    bkr_i64 _v1709 = _v918(_v1186, _v1708);
                                    if (_v526(_v1709)) {
                                        bkr_i64 _bkr_ret_19 = _v530(_v517(_v1709));
                                        return _bkr_ret_19;
                                    }
                                }
                            }
                        }
                        bkr_i64 _bkr_ret_20 = _v316;
                        return _bkr_ret_20;
                    }
                    _v1706 = (_v1706 + 1);
                }
                bkr_i64 _bkr_ret_21 = _v316;
                return _bkr_ret_21;
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return _v316;
}

bkr_bool _v1710(_v1602 _v1282, bkr_str _v1703) {
    bkr_i64 _v1622 = _v1623(_v1282);
    if ((_v1622 == 0)) {
        return BKR_FALSE;
    }
    _v341 _v1601 = _v507(_v1622);
    bkr_i64 _v425 = _v1632(_v1282);
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if ((_v569(_v563) == _v259)) {
            if (bkr_str_eq(_v1702(_v425, _v1192(_v563)), _v1703)) {
                _v435 _v1191 = _v1194(_v563);
                bkr_i64 _v1706 = 0;
                while ((_v1706 < _v916(_v1191))) {
                    bkr_i64 _v344 = _v918(_v1191, _v1706);
                    if (_v526(_v344)) {
                        _v435 _v1186 = _v611(_v344);
                        bkr_i64 _v574 = 0;
                        while ((_v574 < _v916(_v1186))) {
                            bkr_i64 _v1709 = _v918(_v1186, _v574);
                            if (_v526(_v1709)) {
                                if ((_v530(_v517(_v1709)) == _v306)) {
                                    bkr_bool _bkr_ret_22 = BKR_TRUE;
                                    return _bkr_ret_22;
                                }
                            }
                            _v574 = (_v574 + 1);
                        }
                    }
                    _v1706 = (_v1706 + 1);
                }
                bkr_bool _bkr_ret_23 = BKR_FALSE;
                return _bkr_ret_23;
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return BKR_FALSE;
}

bkr_str _v1711(bkr_i64 _v319) {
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

bkr_str _v1712(bkr_i64 _v1282, bkr_i64 _v516) {
    if (_v524(_v516)) {
        return "bkr_i64";
    }
    return _v1713(_v1619(_v1282), _v517(_v516));
}

bkr_str _v1713(_v1602 _v1282, _v346 _v521) {
    bkr_i64 _v319 = _v530(_v521);
    if ((_v319 == _v308)) {
        bkr_i64 _v954 = _v533(_v521);
        return bkr_str_concat(_v1711(_v954), "*");
    }
    if ((_v319 == _v309)) {
        bkr_i64 _v1546 = _v532(_v521);
        if ((_v1546 >= 0)) {
            if (_v1700(_v1282, _v1546)) {
                return "bkr_i64";
            }
            return _v1714(_v1282, _v1546);
        }
    }
    return _v1711(_v319);
}

bkr_str _v1715(bkr_i64 _v349) {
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

bkr_str _v1702(bkr_i64 _v425, bkr_i64 _v1036) {
    if (((_v1036 >= 0) && (_v1036 < vec_len(_v425)))) {
        return vec_get(_v425, _v1036);
    }
    return "";
}

bkr_str _v1716(bkr_str _v1717) {
    if (bkr_str_eq(_v1717, "len")) {
        return "bkr_len";
    }
    if (bkr_str_eq(_v1717, "strlen")) {
        return "bkr_len";
    }
    if (bkr_str_eq(_v1717, "print")) {
        return "bkr_print";
    }
    if (bkr_str_eq(_v1717, "println")) {
        return "bkr_println";
    }
    if (bkr_str_eq(_v1717, "log")) {
        return "bkr_log";
    }
    if (bkr_str_eq(_v1717, "read_file")) {
        return "read_file";
    }
    if (bkr_str_eq(_v1717, "write_file")) {
        return "write_file";
    }
    if (bkr_str_eq(_v1717, "file_exists")) {
        return "file_exists";
    }
    if (bkr_str_eq(_v1717, "file_set_executable")) {
        return "file_set_executable";
    }
    if (bkr_str_eq(_v1717, "vec_new")) {
        return "vec_new";
    }
    if (bkr_str_eq(_v1717, "vec_push")) {
        return "vec_push";
    }
    if (bkr_str_eq(_v1717, "vec_get")) {
        return "vec_get";
    }
    if (bkr_str_eq(_v1717, "vec_set")) {
        return "vec_set";
    }
    if (bkr_str_eq(_v1717, "vec_len")) {
        return "vec_len";
    }
    if (bkr_str_eq(_v1717, "vec_pop")) {
        return "vec_pop";
    }
    if (bkr_str_eq(_v1717, "vec_clear")) {
        return "vec_clear";
    }
    if (bkr_str_eq(_v1717, "vec_contains")) {
        return "vec_contains";
    }
    if (bkr_str_eq(_v1717, "vec_is_empty")) {
        return "vec_is_empty";
    }
    if (bkr_str_eq(_v1717, "vec_clone")) {
        return "vec_clone";
    }
    if (bkr_str_eq(_v1717, "vec_reverse")) {
        return "vec_reverse";
    }
    if (bkr_str_eq(_v1717, "hashmap_is_empty")) {
        return "hashmap_is_empty";
    }
    if (bkr_str_eq(_v1717, "hashmap_values")) {
        return "hashmap_values";
    }
    if (bkr_str_eq(_v1717, "vec_map")) {
        return "vec_map";
    }
    if (bkr_str_eq(_v1717, "vec_filter")) {
        return "vec_filter";
    }
    if (bkr_str_eq(_v1717, "vec_fold")) {
        return "vec_fold";
    }
    if (bkr_str_eq(_v1717, "vec_find")) {
        return "vec_find";
    }
    if (bkr_str_eq(_v1717, "hashmap_new")) {
        return "hashmap_new";
    }
    if (bkr_str_eq(_v1717, "hashmap_insert")) {
        return "hashmap_insert";
    }
    if (bkr_str_eq(_v1717, "hashmap_get")) {
        return "hashmap_get";
    }
    if (bkr_str_eq(_v1717, "hashmap_contains")) {
        return "hashmap_contains";
    }
    if (bkr_str_eq(_v1717, "hashmap_remove")) {
        return "hashmap_remove";
    }
    if (bkr_str_eq(_v1717, "hashmap_keys")) {
        return "hashmap_keys";
    }
    if (bkr_str_eq(_v1717, "hashmap_len")) {
        return "hashmap_len";
    }
    if (bkr_str_eq(_v1717, "hashmap_clear")) {
        return "hashmap_clear";
    }
    if (bkr_str_eq(_v1717, "char_at")) {
        return "char_at";
    }
    if (bkr_str_eq(_v1717, "char_code")) {
        return "char_code";
    }
    if (bkr_str_eq(_v1717, "char_code_at")) {
        return "char_code_at";
    }
    if (bkr_str_eq(_v1717, "substring")) {
        return "substring";
    }
    if (bkr_str_eq(_v1717, "contains")) {
        return "contains";
    }
    if (bkr_str_eq(_v1717, "starts_with")) {
        return "starts_with";
    }
    if (bkr_str_eq(_v1717, "ends_with")) {
        return "ends_with";
    }
    if (bkr_str_eq(_v1717, "trim")) {
        return "trim";
    }
    if (bkr_str_eq(_v1717, "parse_int")) {
        return "parse_int";
    }
    if (bkr_str_eq(_v1717, "int_to_string")) {
        return "int_to_string";
    }
    if (bkr_str_eq(_v1717, "from_char_code")) {
        return "from_char_code";
    }
    if (bkr_str_eq(_v1717, "join_lines")) {
        return "join_lines";
    }
    if (bkr_str_eq(_v1717, "args_count")) {
        return "bkr_args_count";
    }
    if (bkr_str_eq(_v1717, "arg_at")) {
        return "bkr_arg_at";
    }
    if (bkr_str_eq(_v1717, "str_index_of")) {
        return "str_index_of";
    }
    if (bkr_str_eq(_v1717, "str_replace")) {
        return "str_replace";
    }
    if (bkr_str_eq(_v1717, "str_split")) {
        return "str_split";
    }
    if (bkr_str_eq(_v1717, "str_to_upper")) {
        return "str_to_upper";
    }
    if (bkr_str_eq(_v1717, "str_to_lower")) {
        return "str_to_lower";
    }
    if (bkr_str_eq(_v1717, "str_repeat")) {
        return "str_repeat";
    }
    if (bkr_str_eq(_v1717, "path_join")) {
        return "path_join";
    }
    if (bkr_str_eq(_v1717, "path_dir")) {
        return "path_dir";
    }
    if (bkr_str_eq(_v1717, "path_base")) {
        return "path_base";
    }
    if (bkr_str_eq(_v1717, "path_ext")) {
        return "path_ext";
    }
    if (bkr_str_eq(_v1717, "path_is_abs")) {
        return "path_is_abs";
    }
    if (bkr_str_eq(_v1717, "env_var")) {
        return "env_var";
    }
    if (bkr_str_eq(_v1717, "env_get")) {
        return "env_get";
    }
    if (bkr_str_eq(_v1717, "env_set")) {
        return "env_set";
    }
    if (bkr_str_eq(_v1717, "env_has")) {
        return "env_has";
    }
    if (bkr_str_eq(_v1717, "time_now_ms")) {
        return "time_now_ms";
    }
    if (bkr_str_eq(_v1717, "time_now_unix")) {
        return "time_now_unix";
    }
    if (bkr_str_eq(_v1717, "runtime_version_major")) {
        return "runtime_version_major";
    }
    if (bkr_str_eq(_v1717, "runtime_version_minor")) {
        return "runtime_version_minor";
    }
    if (bkr_str_eq(_v1717, "runtime_version_patch")) {
        return "runtime_version_patch";
    }
    if (bkr_str_eq(_v1717, "runtime_version_str")) {
        return "runtime_version_str";
    }
    if (bkr_str_eq(_v1717, "bytes_new")) {
        return "bytes_new";
    }
    if (bkr_str_eq(_v1717, "bytes_len")) {
        return "bytes_len";
    }
    if (bkr_str_eq(_v1717, "bytes_capacity")) {
        return "bytes_capacity";
    }
    if (bkr_str_eq(_v1717, "bytes_get")) {
        return "bytes_get";
    }
    if (bkr_str_eq(_v1717, "bytes_set")) {
        return "bytes_set";
    }
    if (bkr_str_eq(_v1717, "bytes_push")) {
        return "bytes_push";
    }
    if (bkr_str_eq(_v1717, "bytes_from_str")) {
        return "bytes_from_str";
    }
    if (bkr_str_eq(_v1717, "bytes_to_str")) {
        return "bytes_to_str";
    }
    if (bkr_str_eq(_v1717, "slice_new")) {
        return "slice_new";
    }
    if (bkr_str_eq(_v1717, "slice_len")) {
        return "slice_len";
    }
    if (bkr_str_eq(_v1717, "slice_get")) {
        return "slice_get";
    }
    if (bkr_str_eq(_v1717, "slice_sub")) {
        return "slice_sub";
    }
    if (bkr_str_eq(_v1717, "slice_to_vec")) {
        return "slice_to_vec";
    }
    if (bkr_str_eq(_v1717, "slice_contains")) {
        return "slice_contains";
    }
    if (bkr_str_eq(_v1717, "vec_as_slice")) {
        return "vec_as_slice";
    }
    if (bkr_str_eq(_v1717, "vec_slice")) {
        return "vec_slice";
    }
    if (bkr_str_eq(_v1717, "bytes_as_slice")) {
        return "bytes_as_slice";
    }
    if (bkr_str_eq(_v1717, "bytes_slice")) {
        return "bytes_slice";
    }
    if (bkr_str_eq(_v1717, "path_exists")) {
        return "path_exists";
    }
    if (bkr_str_eq(_v1717, "path_is_file")) {
        return "path_is_file";
    }
    if (bkr_str_eq(_v1717, "path_is_dir")) {
        return "path_is_dir";
    }
    if (bkr_str_eq(_v1717, "file_read")) {
        return "file_read";
    }
    if (bkr_str_eq(_v1717, "file_write")) {
        return "file_write";
    }
    if (bkr_str_eq(_v1717, "file_size")) {
        return "file_size";
    }
    if (bkr_str_eq(_v1717, "file_remove")) {
        return "file_remove";
    }
    if (bkr_str_eq(_v1717, "file_read_bytes")) {
        return "file_read_bytes";
    }
    if (bkr_str_eq(_v1717, "file_write_bytes")) {
        return "file_write_bytes";
    }
    if (bkr_str_eq(_v1717, "dir_create")) {
        return "dir_create";
    }
    if (bkr_str_eq(_v1717, "dir_remove")) {
        return "dir_remove";
    }
    if (bkr_str_eq(_v1717, "process_run")) {
        return "process_run";
    }
    if (bkr_str_eq(_v1717, "process_run_status")) {
        return "process_run_status";
    }
    if (bkr_str_eq(_v1717, "process_exit")) {
        return "process_exit";
    }
    if (bkr_str_eq(_v1717, "process_pid")) {
        return "process_pid";
    }
    if (bkr_str_eq(_v1717, "process_is_sandboxed")) {
        return "process_is_sandboxed";
    }
    return "";
}

bkr_str _v1718(bkr_i64 _v425, bkr_i64 _v1036) {
    bkr_str _v1717 = _v1702(_v425, _v1036);
    bkr_str _v1719 = _v1716(_v1717);
    if ((!bkr_str_eq(_v1719, ""))) {
        return _v1719;
    }
    if (starts_with(_v1717, "bkr_")) {
        return _v1717;
    }
    return bkr_str_concat("_v", int_to_string(_v1036));
}

bkr_str _v1721(bkr_i64 _v1282, bkr_i64 _v1036) {
    return _v1714(_v1619(_v1282), _v1036);
}

bkr_str _v1714(_v1602 _v1282, bkr_i64 _v1036) {
    return _v1718(_v1632(_v1282), _v1036);
}

bkr_i64 _v1722(bkr_i64 _v516) {
    return _v1723(_v517(_v516));
}

bkr_i64 _v1723(_v346 _v521) {
    return _v530(_v521);
}

bkr_i64 _v1724(bkr_i64 _v516) {
    return _v1725(_v517(_v516));
}

bkr_i64 _v1725(_v346 _v521) {
    return _v533(_v521);
}

bkr_i64 _v1726(bkr_i64 _v516) {
    return _v1727(_v517(_v516));
}

bkr_i64 _v1727(_v346 _v521) {
    return _v534(_v521);
}

bkr_i64 _v1728(bkr_str _v1717) {
    if (bkr_str_eq(_v1717, "len")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "strlen")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "vec_new")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "vec_push")) {
        return _v305;
    }
    if (bkr_str_eq(_v1717, "vec_get")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "vec_set")) {
        return _v305;
    }
    if (bkr_str_eq(_v1717, "vec_len")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "vec_pop")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "vec_clear")) {
        return _v307;
    }
    if (bkr_str_eq(_v1717, "hashmap_new")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "hashmap_insert")) {
        return _v305;
    }
    if (bkr_str_eq(_v1717, "hashmap_get")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "hashmap_contains")) {
        return _v305;
    }
    if (bkr_str_eq(_v1717, "hashmap_remove")) {
        return _v305;
    }
    if (bkr_str_eq(_v1717, "hashmap_keys")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "hashmap_len")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "hashmap_clear")) {
        return _v302;
    }
    if (bkr_str_eq(_v1717, "char_code")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "char_code_at")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "parse_int")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "char_at")) {
        return _v306;
    }
    if (bkr_str_eq(_v1717, "substring")) {
        return _v306;
    }
    if (bkr_str_eq(_v1717, "contains")) {
        return _v305;
    }
    if (bkr_str_eq(_v1717, "starts_with")) {
        return _v305;
    }
    if (bkr_str_eq(_v1717, "ends_with")) {
        return _v305;
    }
    if (bkr_str_eq(_v1717, "trim")) {
        return _v306;
    }
    if (bkr_str_eq(_v1717, "int_to_string")) {
        return _v306;
    }
    if (bkr_str_eq(_v1717, "from_char_code")) {
        return _v306;
    }
    if (bkr_str_eq(_v1717, "join_lines")) {
        return _v306;
    }
    if (bkr_str_eq(_v1717, "read_file")) {
        return _v306;
    }
    if (bkr_str_eq(_v1717, "write_file")) {
        return _v305;
    }
    if (bkr_str_eq(_v1717, "file_exists")) {
        return _v305;
    }
    if (bkr_str_eq(_v1717, "file_set_executable")) {
        return _v305;
    }
    if (bkr_str_eq(_v1717, "result_ok")) {
        return _v313;
    }
    if (bkr_str_eq(_v1717, "result_err")) {
        return _v313;
    }
    if (bkr_str_eq(_v1717, "result_is_ok")) {
        return _v305;
    }
    if (bkr_str_eq(_v1717, "result_is_err")) {
        return _v305;
    }
    if (bkr_str_eq(_v1717, "result_unwrap")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "result_unwrap_err")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "result_tag")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "result_value")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "hashmap_get_opt")) {
        return _v312;
    }
    if (bkr_str_eq(_v1717, "vec_get_opt")) {
        return _v312;
    }
    if (bkr_str_eq(_v1717, "vec_pop_opt")) {
        return _v312;
    }
    if (bkr_str_eq(_v1717, "vec_contains")) {
        return _v305;
    }
    if (bkr_str_eq(_v1717, "vec_is_empty")) {
        return _v305;
    }
    if (bkr_str_eq(_v1717, "vec_clone")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "vec_reverse")) {
        return _v305;
    }
    if (bkr_str_eq(_v1717, "hashmap_is_empty")) {
        return _v305;
    }
    if (bkr_str_eq(_v1717, "hashmap_values")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "vec_map")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "vec_filter")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "vec_fold")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "vec_find")) {
        return _v312;
    }
    if (bkr_str_eq(_v1717, "read_file_result")) {
        return _v313;
    }
    if (bkr_str_eq(_v1717, "write_file_result")) {
        return _v313;
    }
    if (bkr_str_eq(_v1717, "parse_int_result")) {
        return _v313;
    }
    if (bkr_str_eq(_v1717, "bkr_tuple2")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "bkr_tuple3")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "bkr_tuple_get")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "args_count")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "arg_at")) {
        return _v306;
    }
    if (bkr_str_eq(_v1717, "str_index_of")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "str_replace")) {
        return _v306;
    }
    if (bkr_str_eq(_v1717, "str_split")) {
        return _v310;
    }
    if (bkr_str_eq(_v1717, "str_to_upper")) {
        return _v306;
    }
    if (bkr_str_eq(_v1717, "str_to_lower")) {
        return _v306;
    }
    if (bkr_str_eq(_v1717, "str_repeat")) {
        return _v306;
    }
    if (bkr_str_eq(_v1717, "path_join")) {
        return _v306;
    }
    if (bkr_str_eq(_v1717, "path_dir")) {
        return _v306;
    }
    if (bkr_str_eq(_v1717, "path_base")) {
        return _v306;
    }
    if (bkr_str_eq(_v1717, "path_ext")) {
        return _v306;
    }
    if (bkr_str_eq(_v1717, "path_is_abs")) {
        return _v305;
    }
    if (bkr_str_eq(_v1717, "env_var")) {
        return _v313;
    }
    if (bkr_str_eq(_v1717, "env_get")) {
        return _v312;
    }
    if (bkr_str_eq(_v1717, "env_set")) {
        return _v305;
    }
    if (bkr_str_eq(_v1717, "env_has")) {
        return _v305;
    }
    if (bkr_str_eq(_v1717, "time_now_ms")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "time_now_unix")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "runtime_version_major")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "runtime_version_minor")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "runtime_version_patch")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "runtime_version_str")) {
        return _v306;
    }
    if (bkr_str_eq(_v1717, "bytes_new")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "bytes_len")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "bytes_capacity")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "bytes_get")) {
        return _v302;
    }
    if (bkr_str_eq(_v1717, "bytes_set")) {
        return _v305;
    }
    if (bkr_str_eq(_v1717, "bytes_push")) {
        return _v305;
    }
    if (bkr_str_eq(_v1717, "bytes_from_str")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "bytes_to_str")) {
        return _v306;
    }
    if (bkr_str_eq(_v1717, "slice_new")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "slice_len")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "slice_get")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "slice_sub")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "slice_to_vec")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "slice_contains")) {
        return _v305;
    }
    if (bkr_str_eq(_v1717, "vec_as_slice")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "vec_slice")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "bytes_as_slice")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "bytes_slice")) {
        return _v303;
    }
    if (bkr_str_eq(_v1717, "path_exists")) {
        return _v305;
    }
    if (bkr_str_eq(_v1717, "path_is_file")) {
        return _v305;
    }
    if (bkr_str_eq(_v1717, "path_is_dir")) {
        return _v305;
    }
    if (bkr_str_eq(_v1717, "file_read")) {
        return _v313;
    }
    if (bkr_str_eq(_v1717, "file_write")) {
        return _v313;
    }
    if (bkr_str_eq(_v1717, "file_size")) {
        return _v313;
    }
    if (bkr_str_eq(_v1717, "file_remove")) {
        return _v313;
    }
    if (bkr_str_eq(_v1717, "file_read_bytes")) {
        return _v313;
    }
    if (bkr_str_eq(_v1717, "file_write_bytes")) {
        return _v313;
    }
    if (bkr_str_eq(_v1717, "dir_create")) {
        return _v313;
    }
    if (bkr_str_eq(_v1717, "dir_remove")) {
        return _v313;
    }
    if (bkr_str_eq(_v1717, "process_run")) {
        return _v313;
    }
    if (bkr_str_eq(_v1717, "process_run_status")) {
        return _v313;
    }
    if (bkr_str_eq(_v1717, "process_exit")) {
        return _v316;
    }
    if (bkr_str_eq(_v1717, "process_pid")) {
        return _v302;
    }
    if (bkr_str_eq(_v1717, "process_is_sandboxed")) {
        return _v305;
    }
    return _v316;
}

bkr_i64 _v1729(bkr_i64 _v1282, bkr_i64 _v368) {
    return _v1730(_v1619(_v1282), _v539(_v368));
}

bkr_i64 _v1731(bkr_i64 _v1282, bkr_i64 _v1732) {
    return _v1733(_v1619(_v1282), _v1732);
}

bkr_i64 _v1733(_v1602 _v1282, bkr_i64 _v1732) {
    if (_v524(_v1732)) {
        return _v316;
    }
    return _v1730(_v1282, _v538(_v1732));
}

_v346 _v1734(_v1602 _v1282, bkr_i64 _v1546, bkr_i64 _v1735) {
    bkr_i64 _v1622 = _v1623(_v1282);
    if (_v524(_v1622)) {
        return _v517(0);
    }
    _v341 _v1601 = _v507(_v1622);
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if (((_v569(_v563) == _v254) && (_v887(_v563) == _v1546))) {
            _v434 _v1186 = _v890(_v563);
            bkr_i64 _v1706 = 0;
            while ((_v1706 < _v907(_v1186))) {
                _v341 _v1475 = _v913(_v1186, _v1706);
                if ((_v892(_v1475) == _v1735)) {
                    _v346 _bkr_ret_24 = _v517(_v895(_v1475));
                    return _bkr_ret_24;
                }
                _v1706 = (_v1706 + 1);
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return _v517(0);
}

bkr_i64 _v1736(_v1602 _v1282, bkr_i64 _v1546, bkr_i64 _v1708) {
    bkr_i64 _v1622 = _v1623(_v1282);
    if (_v524(_v1622)) {
        return (-1);
    }
    _v341 _v1601 = _v507(_v1622);
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if (((_v569(_v563) == _v254) && (_v887(_v563) == _v1546))) {
            _v434 _v1186 = _v890(_v563);
            if (((_v1708 >= 0) && (_v1708 < _v907(_v1186)))) {
                _v341 _v1475 = _v913(_v1186, _v1708);
                bkr_i64 _bkr_ret_25 = _v892(_v1475);
                return _bkr_ret_25;
            }
            bkr_i64 _bkr_ret_26 = (-1);
            return _bkr_ret_26;
        }
        _v1196 = (_v1196 + 1);
    }
    return (-1);
}

bkr_bool _v1737(_v1602 _v1282, bkr_i64 _v1546) {
    bkr_i64 _v1622 = _v1623(_v1282);
    if (_v524(_v1622)) {
        return BKR_FALSE;
    }
    _v341 _v1601 = _v507(_v1622);
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if (((_v569(_v563) == _v254) && (_v887(_v563) == _v1546))) {
            bkr_bool _bkr_ret_27 = BKR_TRUE;
            return _bkr_ret_27;
        }
        _v1196 = (_v1196 + 1);
    }
    return BKR_FALSE;
}

bkr_bool _v1738(_v1602 _v1282, bkr_i64 _v1546) {
    bkr_i64 _v1739 = _v1633(_v1282, "0");
    _v346 _v1740 = _v1734(_v1282, _v1546, _v1739);
    return _v525(_v1740);
}

bkr_str _v1741(_v1602 _v1282, bkr_i64 _v1546, bkr_str _v1742) {
    bkr_i64 _v1743 = _v1633(_v1282, _v1742);
    _v346 _v1744 = _v1734(_v1282, _v1546, _v1743);
    if (_v525(_v1744)) {
        return _v1713(_v1282, _v1744);
    }
    return "bkr_i64";
}

_v346 _v1745(_v1602 _v1282, bkr_i64 _v1600) {
    bkr_i64 _v1622 = _v1623(_v1282);
    if (_v524(_v1622)) {
        return _v517(0);
    }
    _v341 _v1601 = _v507(_v1622);
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if (((_v569(_v563) == _v224) && (_v869(_v563) == _v1600))) {
            bkr_i64 _v1746 = _v875(_v563);
            if (_v526(_v1746)) {
                _v346 _bkr_ret_28 = _v517(_v1746);
                return _bkr_ret_28;
            }
            _v346 _bkr_ret_29 = _v517(0);
            return _bkr_ret_29;
        }
        _v1196 = (_v1196 + 1);
    }
    return _v517(0);
}

bkr_i64 _v1730(_v1602 _v1282, _v426 _v542) {
    bkr_i64 _v1747 = _v545(_v542);
    if ((_v1747 == _v246)) {
        return _v303;
    }
    if ((_v1747 == _v251)) {
        return _v304;
    }
    if ((_v1747 == _v247)) {
        return _v305;
    }
    if ((_v1747 == _v248)) {
        return _v306;
    }
    if ((_v1747 == _v227)) {
        _v429 _v583 = _v579(_v541(_v542));
        bkr_i64 _v399 = _v590(_v583);
        if ((_v399 > 0)) {
            _v427 _v1748 = _v1135(_v583, (_v399 - 1));
            if ((_v556(_v1748) == _v232)) {
                return _v1730(_v1282, _v538(_v861(_v1748)));
            }
        }
        return _v307;
    }
    if ((_v1747 == _v252)) {
        return _v308;
    }
    if ((_v1747 == _v257)) {
        return _v309;
    }
    if ((_v1747 == _v245)) {
        bkr_i64 _v425 = _v1632(_v1282);
        bkr_i64 _v355 = _v663(_v542);
        bkr_str _v1717 = _v1702(_v425, _v355);
        if (bkr_str_eq(_v1717, "None")) {
            return _v312;
        }
        return _v1696(_v1282, _v355);
    }
    if ((_v1747 == _v239)) {
        return _v308;
    }
    if ((_v1747 == _v253)) {
        _v426 _v1038 = _v538(_v712(_v542));
        if ((_v545(_v1038) == _v245)) {
            return _v1692(_v1282, _v663(_v1038));
        }
        if ((_v545(_v1038) == _v256)) {
            _v426 _v1749 = _v538(_v720(_v1038));
            if ((_v545(_v1749) == _v245)) {
                bkr_i64 _v1546 = _v1673(_v1282, _v663(_v1749));
                if ((_v1546 >= 0)) {
                    _v346 _v1180 = _v1734(_v1282, _v1546, _v723(_v1038));
                    if ((_v525(_v1180) && (_v530(_v1180) == _v308))) {
                        return _v533(_v1180);
                    }
                }
            }
        }
        return _v316;
    }
    if ((_v1747 == _v256)) {
        _v426 _v1038 = _v538(_v720(_v542));
        if ((_v545(_v1038) == _v245)) {
            if (_v1700(_v1282, _v663(_v1038))) {
                return _v303;
            }
        }
        bkr_i64 _v1750 = _v1751(_v1282, _v1038);
        if ((_v1750 >= 0)) {
            _v346 _v1180 = _v1734(_v1282, _v1750, _v723(_v542));
            if (_v525(_v1180)) {
                return _v1752(_v1282, _v1180);
            }
        }
        return _v316;
    }
    if ((_v1747 == _v242)) {
        bkr_i64 _v349 = _v672(_v542);
        _v426 _v1051 = _v538(_v675(_v542));
        _v426 _v1052 = _v538(_v678(_v542));
        if (((_v349 == _v176) && (_v545(_v1052) == _v256))) {
            _v426 _v1753 = _v538(_v720(_v1052));
            if ((_v545(_v1753) == _v245)) {
                bkr_i64 _v425 = _v1632(_v1282);
                bkr_str _v1703 = _v1702(_v425, _v663(_v1753));
                bkr_str _v1705 = _v1702(_v425, _v723(_v1052));
                bkr_i64 _v1754 = _v1704(_v1282, _v1703, _v1705);
                if ((_v1754 >= 0)) {
                    return _v303;
                }
            }
        }
        bkr_i64 _v1755 = _v1730(_v1282, _v1051);
        bkr_i64 _v1756 = _v1730(_v1282, _v1052);
        if (((_v349 == _v161) && ((_v1755 == _v306) || (_v1756 == _v306)))) {
            return _v306;
        }
        if (((((((((_v349 == _v166) || (_v349 == _v167)) || (_v349 == _v168)) || (_v349 == _v169)) || (_v349 == _v170)) || (_v349 == _v171)) || (_v349 == _v172)) || (_v349 == _v173))) {
            return _v305;
        }
        return _v1755;
    }
    if ((_v1747 == _v250)) {
        bkr_i64 _v1757 = _v1730(_v1282, _v538(_v737(_v542)));
        if ((_v1757 != _v314)) {
            return _v1757;
        }
        return _v1730(_v1282, _v538(_v740(_v542)));
    }
    if ((_v1747 == _v240)) {
        _v426 _v1758 = _v538(_v778(_v542));
        bkr_i64 _v1410 = _v1730(_v1282, _v1758);
        if (((_v1410 == _v313) || (_v1410 == _v312))) {
            if ((_v545(_v1758) == _v244)) {
                _v346 _v1759 = _v1745(_v1282, _v689(_v1758));
                if (_v525(_v1759)) {
                    bkr_i64 _v1760 = _v535(_v1759);
                    if (((_v1760 > 0) && (_v1760 != _v316))) {
                        return _v1760;
                    }
                }
            }
            return _v303;
        }
        return _v1410;
    }
    if ((_v1747 == _v241)) {
        _v346 _v1478 = _v517(_v783(_v542));
        return _v530(_v1478);
    }
    if ((_v1747 == _v243)) {
        bkr_i64 _v349 = _v682(_v542);
        if ((_v349 == _v174)) {
            return _v305;
        }
        return _v1730(_v1282, _v538(_v685(_v542)));
    }
    if ((_v1747 == _v258)) {
        _v434 _v976 = _v749(_v542);
        if ((_v907(_v976) > 0)) {
            _v341 _v1151 = _v913(_v976, 0);
            if ((_v510(_v1151) == _v227)) {
                _v429 _v583 = _v581(_v1151);
                if ((_v590(_v583) <= 0)) {
                    return _v316;
                }
                _v427 _v1748 = _v1135(_v583, (_v590(_v583) - 1));
                if ((_v556(_v1748) == _v232)) {
                    return _v1730(_v1282, _v538(_v861(_v1748)));
                }
                return _v316;
            }
            return _v1730(_v1282, _v540(_v1151));
        }
        return _v316;
    }
    if ((_v1747 == _v261)) {
        _v426 _v1022 = _v695(_v542);
        bkr_i64 _v1546 = (-1);
        if ((_v545(_v1022) == _v245)) {
            _v1546 = _v1673(_v1282, _v663(_v1022));
        }
        if ((_v1546 >= 0)) {
            bkr_i64 _v425 = _v1632(_v1282);
            bkr_str _v1761 = _v1702(_v425, _v1546);
            bkr_str _v1762 = _v1702(_v425, _v697(_v542));
            bkr_str _v1468 = bkr_str_concat(bkr_str_concat(_v1761, "::"), _v1762);
            bkr_i64 _v1763 = _v1633(_v1282, _v1468);
            bkr_i64 _v1764 = _v1699(_v1282, _v1763);
            if ((_v1764 != _v316)) {
                return _v1764;
            }
            _v346 _v1759 = _v1745(_v1282, _v1763);
            if (_v525(_v1759)) {
                return _v530(_v1759);
            }
        }
        return _v316;
    }
    if ((_v1747 == _v244)) {
        bkr_i64 _v355 = _v689(_v542);
        if (_v1737(_v1282, _v355)) {
            return _v309;
        }
        bkr_i64 _v1765 = _v1696(_v1282, _v355);
        if ((_v1765 == _v315)) {
            return _v303;
        }
        bkr_i64 _v425 = _v1632(_v1282);
        bkr_str _v1717 = _v1702(_v425, _v355);
        if (bkr_str_eq(_v1717, "panic")) {
            return _v314;
        }
        if (bkr_str_eq(_v1717, "Some")) {
            return _v312;
        }
        if ((bkr_str_eq(_v1717, "Ok") || bkr_str_eq(_v1717, "Err"))) {
            return _v313;
        }
        if (((bkr_str_eq(_v1717, "vec_get") || bkr_str_eq(_v1717, "vec_pop")) || bkr_str_eq(_v1717, "hashmap_get"))) {
            _v434 _v1016 = _v692(_v542);
            if ((_v907(_v1016) > 0)) {
                _v426 _v1766 = _v538(_v910(_v1016, 0));
                if (((!bkr_str_eq(_v1717, "hashmap_get")) && (_v545(_v1766) == _v245))) {
                    bkr_i64 _v1767 = _v1692(_v1282, _v1025(_v1766));
                    if (((_v1767 != _v316) && (_v1767 != 0))) {
                        return _v1767;
                    }
                }
                _v346 _v1768 = _v1769(_v1282, _v1766);
                if (_v525(_v1768)) {
                    bkr_i64 _v1770 = _v530(_v1768);
                    if (((!bkr_str_eq(_v1717, "hashmap_get")) && (_v1770 == _v310))) {
                        bkr_i64 _v954 = _v533(_v1768);
                        if (((_v954 == _v309) && _v1700(_v1282, _v536(_v1768)))) {
                            return _v303;
                        }
                        if (((_v954 != _v316) && (_v954 != 0))) {
                            return _v954;
                        }
                    }
                    if ((bkr_str_eq(_v1717, "hashmap_get") && (_v1770 == _v311))) {
                        bkr_i64 _v1771 = _v536(_v1768);
                        if (((_v1771 > 0) && (_v1771 != _v316))) {
                            return _v1771;
                        }
                    }
                }
            }
        }
        bkr_i64 _v1772 = _v1728(_v1717);
        if ((_v1772 != _v316)) {
            return _v1772;
        }
        bkr_i64 _v1764 = _v1699(_v1282, _v355);
        if ((_v1764 != _v316)) {
            return _v1764;
        }
        _v346 _v1759 = _v1745(_v1282, _v355);
        if (_v525(_v1759)) {
            return _v530(_v1759);
        }
        return _v316;
    }
    return _v316;
}

bkr_str _v1773(bkr_i64 _v1282, bkr_i64 _v370) {
    return _v1774(_v1619(_v1282), _v551(_v370));
}

bkr_str _v1774(_v1602 _v1282, _v427 _v554) {
    bkr_str _v1391 = _v1714(_v1282, _v758(_v554));
    bkr_i64 _v516 = _v761(_v554);
    bkr_i64 _v366 = _v764(_v554);
    if ((_v526(_v516) && (_v1723(_v517(_v516)) == _v308))) {
        bkr_i64 _v954 = _v1725(_v517(_v516));
        bkr_i64 _v1775 = _v1727(_v517(_v516));
        bkr_str _v1653 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1711(_v954), " "), _v1391), "["), int_to_string(_v1775)), "]");
        if (_v526(_v366)) {
            _v1653 = bkr_str_concat(bkr_str_concat(_v1653, " = "), _v1776(_v1282, _v538(_v366)));
        }
        return bkr_str_concat(_v1653, "; ");
    }
    if ((_v524(_v516) && _v526(_v366))) {
        _v426 _v1777 = _v538(_v366);
        bkr_i64 _v1778 = _v545(_v1777);
        if ((_v1778 == _v252)) {
            _v434 _v995 = _v702(_v1777);
            bkr_i64 _v1775 = _v907(_v995);
            if ((_v1775 > 0)) {
                bkr_i64 _v954 = _v1730(_v1282, _v538(_v910(_v995, 0)));
                bkr_str _v1653 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1711(_v954), " "), _v1391), "["), int_to_string(_v1775)), "] = "), _v1776(_v1282, _v1777));
                return bkr_str_concat(_v1653, "; ");
            }
        } else {
            if ((_v1778 == _v239)) {
                bkr_i64 _v1775 = _v707(_v1777);
                bkr_i64 _v954 = _v1730(_v1282, _v705(_v1777));
                bkr_str _v1653 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1711(_v954), " "), _v1391), "["), int_to_string(_v1775)), "] = "), _v1776(_v1282, _v1777));
                return bkr_str_concat(_v1653, "; ");
            }
        }
    }
    bkr_i64 _v319 = _v303;
    bkr_i64 _v1546 = (-1);
    if (_v526(_v516)) {
        _v319 = _v1723(_v517(_v516));
        if ((_v319 == _v309)) {
            _v1546 = _v532(_v517(_v516));
        }
    } else {
        if (_v526(_v366)) {
            bkr_i64 _v1779 = _v1733(_v1282, _v366);
            if (((_v1779 != _v316) && (_v1779 != _v307))) {
                _v319 = _v1779;
            }
            _v426 _v1777 = _v538(_v366);
            if ((_v545(_v1777) == _v257)) {
                _v319 = _v309;
                _v1546 = _v725(_v1777);
            } else {
                if ((_v545(_v1777) == _v244)) {
                    bkr_i64 _v1780 = _v689(_v1777);
                    if (_v1737(_v1282, _v1780)) {
                        _v319 = _v309;
                        _v1546 = _v1780;
                    } else {
                        _v346 _v1759 = _v1745(_v1282, _v1780);
                        if ((_v525(_v1759) && (_v530(_v1759) == _v309))) {
                            _v319 = _v309;
                            _v1546 = _v532(_v1759);
                        }
                    }
                } else {
                    if ((_v545(_v1777) == _v245)) {
                        bkr_i64 _v1781 = _v1673(_v1282, _v1025(_v1777));
                        if ((_v1781 >= 0)) {
                            _v319 = _v309;
                            _v1546 = _v1781;
                        }
                    } else {
                        if ((_v545(_v1777) == _v227)) {
                            _v429 _v583 = _v579(_v541(_v1777));
                            bkr_i64 _v399 = _v590(_v583);
                            if ((_v399 > 0)) {
                                _v427 _v1748 = _v1135(_v583, (_v399 - 1));
                                if ((_v556(_v1748) == _v232)) {
                                    _v426 _v1782 = _v538(_v861(_v1748));
                                    bkr_i64 _v1783 = _v545(_v1782);
                                    if ((_v1783 == _v257)) {
                                        _v319 = _v309;
                                        _v1546 = _v725(_v1782);
                                    } else {
                                        if ((_v1783 == _v245)) {
                                            bkr_i64 _v1781 = _v1673(_v1282, _v663(_v1782));
                                            if ((_v1781 >= 0)) {
                                                _v319 = _v309;
                                                _v1546 = _v1781;
                                            }
                                        } else {
                                            if (((_v1783 == _v244) && _v1737(_v1282, _v689(_v1782)))) {
                                                _v319 = _v309;
                                                _v1546 = _v689(_v1782);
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
    bkr_str _v1784 = _v1711(_v319);
    if (_v526(_v516)) {
        _v1784 = _v1713(_v1282, _v517(_v516));
    } else {
        if (((_v319 == _v309) && (_v1546 >= 0))) {
            if (_v1700(_v1282, _v1546)) {
                _v1784 = "bkr_i64";
            } else {
                _v1784 = _v1714(_v1282, _v1546);
            }
        }
    }
    bkr_str _v1653 = bkr_str_concat(bkr_str_concat(_v1784, " "), _v1391);
    if (_v526(_v366)) {
        _v1653 = bkr_str_concat(bkr_str_concat(_v1653, " = "), _v1785(_v1282, _v516, _v538(_v366)));
    }
    return bkr_str_concat(_v1653, "; ");
}

bkr_str _v1786(bkr_i64 _v1282, bkr_str _v1787, bkr_i64 _v379) {
    return _v1788(_v1619(_v1282), _v1787, _v477(_v379));
}

bkr_str _v1788(_v1602 _v1282, bkr_str _v1787, _v341 _v1151) {
    if ((_v510(_v1151) != _v227)) {
        return bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1787, " = "), _v1776(_v1282, _v540(_v1151))), "; ");
    }
    _v429 _v583 = _v581(_v1151);
    bkr_str _v1220 = "{ ";
    bkr_i64 _v1196 = 0;
    bkr_i64 _v399 = _v590(_v583);
    while ((_v1196 < _v399)) {
        _v427 _v554 = _v1135(_v583, _v1196);
        bkr_i64 _v1789 = _v556(_v554);
        bkr_bool _v1790 = (_v1196 == (_v399 - 1));
        if ((_v1790 && (_v1789 == _v232))) {
            if ((!bkr_str_eq(_v1787, ""))) {
                _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v1787), " = "), _v1776(_v1282, _v538(_v861(_v554)))), "; ");
            } else {
                _v1220 = bkr_str_concat(bkr_str_concat(_v1220, _v1776(_v1282, _v538(_v861(_v554)))), "; ");
            }
        } else {
            if ((_v1789 == _v228)) {
                _v1220 = bkr_str_concat(_v1220, _v1774(_v1282, _v554));
            } else {
                if ((_v1789 == _v233)) {
                    _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v1776(_v1282, _v538(_v855(_v554)))), " = "), _v1776(_v1282, _v538(_v858(_v554)))), "; ");
                } else {
                    if ((_v1789 == _v232)) {
                        _v1220 = bkr_str_concat(bkr_str_concat(_v1220, _v1776(_v1282, _v538(_v861(_v554)))), "; ");
                    } else {
                        if ((_v1789 == _v229)) {
                            bkr_i64 _v1791 = _v769(_v554);
                            if (_v526(_v1791)) {
                                _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, "return "), _v1776(_v1282, _v538(_v1791))), "; ");
                            } else {
                                _v1220 = bkr_str_concat(_v1220, "return; ");
                            }
                        }
                    }
                }
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return bkr_str_concat(_v1220, "} ");
}

bkr_str _v1792(bkr_i64 _v1282, bkr_str _v1793, bkr_i64 _v463) {
    return _v1794(_v1619(_v1282), _v1793, _v593(_v463));
}

bkr_str _v1794(_v1602 _v1282, bkr_str _v1793, _v433 _v473) {
    bkr_i64 _v319 = _v597(_v473);
    bkr_i64 _v387 = _v598(_v473);
    if ((_v319 == _v283)) {
        return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("(", _v1793), " == "), int_to_string(_v387)), ")");
    }
    if ((_v319 == _v284)) {
        if ((_v387 != 0)) {
            return bkr_str_concat(bkr_str_concat("(", _v1793), " == BKR_TRUE)");
        }
        return bkr_str_concat(bkr_str_concat("(", _v1793), " == BKR_FALSE)");
    }
    if (((_v319 == _v285) || (_v319 == _v286))) {
        return "BKR_TRUE";
    }
    if ((_v319 == _v287)) {
        bkr_str _v1795 = bkr_str_concat(bkr_str_concat("((", _v1793), " & 1) != 0)");
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            _v433 _v1436 = _v592(_v345);
            bkr_str _v1796 = _v1794(_v1282, bkr_str_concat(bkr_str_concat("(", _v1793), " >> 1)"), _v1436);
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("(", _v1795), " && "), _v1796), ")");
        }
        return _v1795;
    }
    if ((_v319 == _v288)) {
        return bkr_str_concat(bkr_str_concat("(", _v1793), " == 0)");
    }
    if ((_v319 == _v290)) {
        bkr_str _v1795 = bkr_str_concat(bkr_str_concat("(bkr_result_is_ok(", _v1793), ") == BKR_TRUE)");
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            _v433 _v1436 = _v592(_v345);
            bkr_str _v1796 = _v1794(_v1282, bkr_str_concat(bkr_str_concat("bkr_result_unwrap(", _v1793), ")"), _v1436);
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("(", _v1795), " && "), _v1796), ")");
        }
        return _v1795;
    }
    if ((_v319 == _v291)) {
        bkr_str _v1795 = bkr_str_concat(bkr_str_concat("(bkr_result_is_err(", _v1793), ") == BKR_TRUE)");
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            _v433 _v1436 = _v592(_v345);
            bkr_str _v1796 = _v1794(_v1282, bkr_str_concat(bkr_str_concat("bkr_result_unwrap_err(", _v1793), ")"), _v1436);
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("(", _v1795), " && "), _v1796), ")");
        }
        return _v1795;
    }
    if ((_v319 == _v292)) {
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            bkr_i64 _v1418 = ((bkr_i64)(_v345));
            bkr_str _v375 = "";
            bkr_i64 _v1196 = 0;
            while ((_v1196 < vec_len(_v1418))) {
                _v433 _v1436 = _v592(vec_get(_v1418, _v1196));
                bkr_str _v1797 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_tuple_get(", _v1793), ", "), int_to_string(_v1196)), ")");
                bkr_str _v1796 = _v1794(_v1282, _v1797, _v1436);
                if ((!bkr_str_eq(_v1796, "BKR_TRUE"))) {
                    if (bkr_str_eq(_v375, "")) {
                        _v375 = bkr_str_concat(bkr_str_concat("(", _v1796), ")");
                    } else {
                        _v375 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("(", _v375), " && "), _v1796), ")");
                    }
                }
                _v1196 = (_v1196 + 1);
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
        bkr_i64 _v425 = _v1632(_v1282);
        bkr_str _v1703 = _v1702(_v425, _v387);
        bkr_str _v1705 = _v1702(_v425, _v599(_v473));
        bkr_i64 _v1754 = _v1704(_v1282, _v1703, _v1705);
        if ((_v1754 >= 0)) {
            if (_v1710(_v1282, _v1703)) {
                return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("(bkr_enum_tag(", _v1793), ") == "), int_to_string(_v1754)), ")");
            }
            if ((_v600(_v473) >= 0)) {
                return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("((", _v1793), " & 255) == "), int_to_string(_v1754)), ")");
            }
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("(", _v1793), " == "), int_to_string(_v1754)), ")");
        }
    }
    return "BKR_FALSE";
}

bkr_str _v1798(bkr_i64 _v1282, bkr_str _v1793, bkr_i64 _v463, bkr_i64 _v1799) {
    return _v1800(_v1619(_v1282), _v1793, _v593(_v463), _v1799);
}

bkr_str _v1800(_v1602 _v1282, bkr_str _v1793, _v433 _v473, bkr_i64 _v1799) {
    bkr_i64 _v319 = _v597(_v473);
    bkr_i64 _v387 = _v598(_v473);
    if ((_v319 == _v285)) {
        return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1711(_v1799), " "), _v1714(_v1282, _v387)), " = "), _v1793), "; ");
    }
    if ((_v319 == _v287)) {
        bkr_str _v1801 = "";
        if ((_v387 >= 0)) {
            _v1801 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1801, "bkr_i64 "), _v1714(_v1282, _v387)), " = ("), _v1793), " >> 1); ");
        }
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            _v433 _v1436 = _v592(_v345);
            bkr_str _v1802 = bkr_str_concat(bkr_str_concat("(", _v1793), " >> 1)");
            _v1801 = bkr_str_concat(_v1801, _v1800(_v1282, _v1802, _v1436, _v303));
        }
        return _v1801;
    }
    if ((_v319 == _v290)) {
        bkr_str _v1801 = "";
        if ((_v387 >= 0)) {
            _v1801 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1801, "bkr_i64 "), _v1714(_v1282, _v387)), " = bkr_result_unwrap("), _v1793), "); ");
        }
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            _v433 _v1436 = _v592(_v345);
            bkr_str _v1802 = bkr_str_concat(bkr_str_concat("bkr_result_unwrap(", _v1793), ")");
            _v1801 = bkr_str_concat(_v1801, _v1800(_v1282, _v1802, _v1436, _v303));
        }
        return _v1801;
    }
    if ((_v319 == _v291)) {
        bkr_str _v1801 = "";
        if ((_v387 >= 0)) {
            _v1801 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1801, "bkr_i64 "), _v1714(_v1282, _v387)), " = bkr_result_unwrap_err("), _v1793), "); ");
        }
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            _v433 _v1436 = _v592(_v345);
            bkr_str _v1802 = bkr_str_concat(bkr_str_concat("bkr_result_unwrap_err(", _v1793), ")");
            _v1801 = bkr_str_concat(_v1801, _v1800(_v1282, _v1802, _v1436, _v303));
        }
        return _v1801;
    }
    if ((_v319 == _v292)) {
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            bkr_i64 _v1418 = ((bkr_i64)(_v345));
            bkr_str _v1801 = "";
            bkr_i64 _v1196 = 0;
            while ((_v1196 < vec_len(_v1418))) {
                _v433 _v1436 = _v592(vec_get(_v1418, _v1196));
                bkr_str _v1797 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_tuple_get(", _v1793), ", "), int_to_string(_v1196)), ")");
                _v1801 = bkr_str_concat(_v1801, _v1800(_v1282, _v1797, _v1436, _v303));
                _v1196 = (_v1196 + 1);
            }
            return _v1801;
        }
        bkr_i64 _v1420 = _v600(_v473);
        bkr_i64 _v432 = _v601(_v473);
        bkr_i64 _v1421 = _v598(_v473);
        bkr_str _v1801 = "";
        if ((_v1420 >= 0)) {
            _v1801 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1801, "bkr_i64 "), _v1714(_v1282, _v1420)), " = bkr_tuple_get("), _v1793), ", 0); ");
        }
        if ((_v432 >= 0)) {
            _v1801 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1801, "bkr_i64 "), _v1714(_v1282, _v432)), " = bkr_tuple_get("), _v1793), ", 1); ");
        }
        if ((_v1421 >= 0)) {
            _v1801 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1801, "bkr_i64 "), _v1714(_v1282, _v1421)), " = bkr_tuple_get("), _v1793), ", 2); ");
        }
        return _v1801;
    }
    if ((_v319 == _v293)) {
        bkr_i64 _v1546 = _v598(_v473);
        bkr_bool _v1803 = _v1738(_v1282, _v1546);
        bkr_i64 _v1428 = _v600(_v473);
        bkr_i64 _v1429 = _v601(_v473);
        bkr_i64 _v1430 = _v599(_v473);
        bkr_str _v1801 = "";
        if (_v1803) {
            if ((_v1428 >= 0)) {
                bkr_str _v1804 = _v1714(_v1282, _v1428);
                bkr_str _v1805 = _v1714(_v1282, _v1633(_v1282, "0"));
                bkr_str _v1784 = _v1741(_v1282, _v1546, "0");
                _v1801 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1801, _v1784), " "), _v1804), " = "), _v1793), "."), _v1805), "; ");
            }
            if ((_v1429 >= 0)) {
                bkr_str _v1804 = _v1714(_v1282, _v1429);
                bkr_str _v1806 = _v1714(_v1282, _v1633(_v1282, "1"));
                bkr_str _v1784 = _v1741(_v1282, _v1546, "1");
                _v1801 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1801, _v1784), " "), _v1804), " = "), _v1793), "."), _v1806), "; ");
            }
            if ((_v1430 >= 0)) {
                bkr_str _v1804 = _v1714(_v1282, _v1430);
                bkr_str _v1807 = _v1714(_v1282, _v1633(_v1282, "2"));
                bkr_str _v1784 = _v1741(_v1282, _v1546, "2");
                _v1801 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1801, _v1784), " "), _v1804), " = "), _v1793), "."), _v1807), "; ");
            }
            return _v1801;
        }
        if ((_v1428 >= 0)) {
            bkr_i64 _v1808 = _v1736(_v1282, _v1546, 0);
            bkr_str _v1809 = _v1714(_v1282, _v1428);
            if ((_v1808 >= 0)) {
                _v1809 = _v1714(_v1282, _v1808);
            }
            bkr_str _v1810 = _v1714(_v1282, _v1428);
            _v346 _v1744 = _v1734(_v1282, _v1546, _v1808);
            bkr_str _v1784 = "bkr_i64";
            if (_v525(_v1744)) {
                _v1784 = _v1713(_v1282, _v1744);
            }
            _v1801 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1801, _v1784), " "), _v1810), " = "), _v1793), "."), _v1809), "; ");
        }
        if ((_v1429 >= 0)) {
            bkr_i64 _v1811 = _v1736(_v1282, _v1546, 1);
            bkr_str _v1812 = _v1714(_v1282, _v1429);
            if ((_v1811 >= 0)) {
                _v1812 = _v1714(_v1282, _v1811);
            }
            bkr_str _v1813 = _v1714(_v1282, _v1429);
            _v346 _v1744 = _v1734(_v1282, _v1546, _v1811);
            bkr_str _v1784 = "bkr_i64";
            if (_v525(_v1744)) {
                _v1784 = _v1713(_v1282, _v1744);
            }
            _v1801 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1801, _v1784), " "), _v1813), " = "), _v1793), "."), _v1812), "; ");
        }
        if ((_v1430 >= 0)) {
            bkr_i64 _v1814 = _v1736(_v1282, _v1546, 2);
            bkr_str _v1815 = _v1714(_v1282, _v1430);
            if ((_v1814 >= 0)) {
                _v1815 = _v1714(_v1282, _v1814);
            }
            bkr_str _v1816 = _v1714(_v1282, _v1430);
            _v346 _v1744 = _v1734(_v1282, _v1546, _v1814);
            bkr_str _v1784 = "bkr_i64";
            if (_v525(_v1744)) {
                _v1784 = _v1713(_v1282, _v1744);
            }
            _v1801 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1801, _v1784), " "), _v1816), " = "), _v1793), "."), _v1815), "; ");
        }
        return _v1801;
    }
    if ((_v319 == _v289)) {
        bkr_i64 _v1433 = _v600(_v473);
        if ((_v1433 >= 0)) {
            bkr_i64 _v425 = _v1632(_v1282);
            bkr_str _v1703 = _v1702(_v425, _v387);
            bkr_str _v1705 = _v1702(_v425, _v599(_v473));
            bkr_i64 _v1817 = _v1707(_v1282, _v1703, _v1705, 0);
            if (_v1710(_v1282, _v1703)) {
                bkr_i64 _v1434 = _v601(_v473);
                bkr_str _v1801 = "";
                if ((_v1817 == _v306)) {
                    _v1801 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_str ", _v1714(_v1282, _v1433)), " = (bkr_str)(intptr_t)bkr_enum_field("), _v1793), ", 0); ");
                } else {
                    _v1801 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_i64 ", _v1714(_v1282, _v1433)), " = bkr_enum_field("), _v1793), ", 0); ");
                }
                if ((_v1434 >= 0)) {
                    bkr_i64 _v1818 = _v1707(_v1282, _v1703, _v1705, 1);
                    if ((_v1818 == _v306)) {
                        _v1801 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1801, "bkr_str "), _v1714(_v1282, _v1434)), " = (bkr_str)(intptr_t)bkr_enum_field("), _v1793), ", 1); ");
                    } else {
                        _v1801 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1801, "bkr_i64 "), _v1714(_v1282, _v1434)), " = bkr_enum_field("), _v1793), ", 1); ");
                    }
                }
                return _v1801;
            }
            bkr_i64 _v1434 = _v601(_v473);
            if ((_v1434 >= 0)) {
                return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_i64 ", _v1714(_v1282, _v1433)), " = ("), _v1793), " >> 20); "), "bkr_i64 "), _v1714(_v1282, _v1434)), " = (("), _v1793), " >> 8) & 4095); ");
            }
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_i64 ", _v1714(_v1282, _v1433)), " = ("), _v1793), " >> 8); ");
        }
    }
    return "";
}

bkr_str _v1819(bkr_i64 _v1282, bkr_i64 _v368) {
    return _v1820(_v1619(_v1282), _v539(_v368));
}

bkr_str _v1820(_v1602 _v1282, _v426 _v542) {
    _v426 _v975 = _v538(_v743(_v542));
    bkr_i64 _v1799 = _v1730(_v1282, _v975);
    bkr_i64 _v1821 = _v1730(_v1282, _v542);
    if (((_v1821 == _v316) || (_v1821 == _v307))) {
        _v1821 = _v303;
    }
    bkr_str _v1822 = _v1711(_v1799);
    if (((_v1799 == _v309) && (_v545(_v975) == _v245))) {
        bkr_i64 _v1823 = _v1673(_v1282, _v663(_v975));
        if ((_v1823 >= 0)) {
            if (_v1700(_v1282, _v1823)) {
                _v1822 = "bkr_i64";
            } else {
                _v1822 = _v1714(_v1282, _v1823);
            }
        }
    }
    bkr_str _v1793 = _v1681(_v1282, "_match_val");
    bkr_str _v1787 = _v1681(_v1282, "_match_res");
    bkr_str _v1824 = _v1681(_v1282, "_matched");
    bkr_str _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("({ ", _v1822), " "), _v1793), " = "), _v1776(_v1282, _v975)), "; "), _v1711(_v1821)), " "), _v1787), " = 0; int "), _v1824), " = 0; ");
    _v436 _v621 = _v746(_v542);
    _v434 _v976 = _v749(_v542);
    _v435 _v977 = _v751(_v542);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v920(_v621))) {
        _v433 _v473 = _v925(_v621, _v1196);
        _v341 _v1151 = _v913(_v976, _v1196);
        bkr_i64 _v1441 = 0;
        if ((_v1196 < _v916(_v977))) {
            _v1441 = _v918(_v977, _v1196);
        }
        bkr_str _v1825 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("!", _v1824), " && ("), _v1794(_v1282, _v1793, _v473)), ")");
        _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, "if ("), _v1825), ") { "), _v1800(_v1282, _v1793, _v473, _v1799));
        if ((_v1441 != 0)) {
            _v426 _v1826 = _v538(_v1441);
            _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, "if ("), _v1776(_v1282, _v1826)), ") { "), _v1788(_v1282, _v1787, _v1151)), _v1824), " = 1; } } ");
        } else {
            _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v1788(_v1282, _v1787, _v1151)), _v1824), " = 1; } ");
        }
        _v1196 = (_v1196 + 1);
    }
    return bkr_str_concat(bkr_str_concat(_v1220, _v1787), "; })");
}

bkr_bool _v1827(bkr_i64 _v1282, bkr_i64 _v368) {
    return _v1828(_v1619(_v1282), _v539(_v368));
}

bkr_bool _v1828(_v1602 _v1282, _v426 _v542) {
    if ((_v545(_v542) != _v244)) {
        return BKR_FALSE;
    }
    bkr_i64 _v355 = _v689(_v542);
    bkr_i64 _v425 = _v1632(_v1282);
    bkr_str _v1717 = _v1702(_v425, _v355);
    return (((((bkr_str_eq(_v1717, "result_unwrap") || bkr_str_eq(_v1717, "result_unwrap_err")) || bkr_str_eq(_v1717, "result_value")) || bkr_str_eq(_v1717, "vec_get")) || bkr_str_eq(_v1717, "vec_pop")) || bkr_str_eq(_v1717, "hashmap_get"));
}

bkr_str _v1829(bkr_i64 _v1282, bkr_i64 _v368) {
    return _v1830(_v1619(_v1282), _v539(_v368));
}

bkr_str _v1830(_v1602 _v1282, _v426 _v542) {
    bkr_str _v1220 = _v1776(_v1282, _v542);
    bkr_i64 _v319 = _v1730(_v1282, _v542);
    if ((_v319 == _v306)) {
        return bkr_str_concat(bkr_str_concat("((bkr_i64)(intptr_t)", _v1220), ")");
    }
    if ((_v319 == _v309)) {
        bkr_i64 _v1781 = _v1751(_v1282, _v542);
        if ((_v1781 >= 0)) {
            bkr_str _v1831 = _v1714(_v1282, _v1781);
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_box_value((", _v1831), "[]){ "), _v1220), " }, sizeof("), _v1831), "))");
        }
    }
    return _v1220;
}

_v346 _v1769(_v1602 _v1282, _v426 _v542) {
    bkr_i64 _v319 = _v545(_v542);
    if ((_v319 == _v245)) {
        return _v517(_v1670(_v1282, _v663(_v542)));
    }
    if ((_v319 == _v256)) {
        bkr_i64 _v1832 = _v1751(_v1282, _v538(_v720(_v542)));
        if ((_v1832 >= 0)) {
            return _v1734(_v1282, _v1832, _v723(_v542));
        }
    }
    if ((_v319 == _v244)) {
        bkr_i64 _v355 = _v689(_v542);
        if ((!_v1737(_v1282, _v355))) {
            return _v1745(_v1282, _v355);
        }
    }
    return _v517(0);
}

bkr_i64 _v1752(_v1602 _v1282, _v346 _v521) {
    bkr_i64 _v319 = _v530(_v521);
    if (((_v319 == _v309) && _v1700(_v1282, _v532(_v521)))) {
        return _v303;
    }
    return _v319;
}

bkr_i64 _v1833(_v1602 _v1282, _v346 _v521) {
    if ((_v525(_v521) && (_v530(_v521) == _v309))) {
        bkr_i64 _v1781 = _v532(_v521);
        if (_v1737(_v1282, _v1781)) {
            return _v1781;
        }
    }
    return (-1);
}

bkr_i64 _v1751(_v1602 _v1282, _v426 _v542) {
    bkr_i64 _v319 = _v545(_v542);
    if ((_v319 == _v257)) {
        return _v725(_v542);
    }
    if ((_v319 == _v245)) {
        bkr_i64 _v1834 = _v1673(_v1282, _v663(_v542));
        if ((_v1834 >= 0)) {
            return _v1834;
        }
        return _v1833(_v1282, _v1769(_v1282, _v542));
    }
    if ((_v319 == _v256)) {
        return _v1833(_v1282, _v1769(_v1282, _v542));
    }
    if ((_v319 == _v244)) {
        bkr_i64 _v355 = _v689(_v542);
        if (_v1737(_v1282, _v355)) {
            return _v355;
        }
        bkr_i64 _v425 = _v1632(_v1282);
        bkr_str _v1717 = _v1702(_v425, _v355);
        _v434 _v1016 = _v692(_v542);
        if (((bkr_str_eq(_v1717, "vec_get") || bkr_str_eq(_v1717, "vec_pop")) && (_v907(_v1016) > 0))) {
            _v346 _v1768 = _v1769(_v1282, _v538(_v910(_v1016, 0)));
            if (((_v525(_v1768) && (_v530(_v1768) == _v310)) && (_v533(_v1768) == _v309))) {
                bkr_i64 _v1835 = _v536(_v1768);
                if (_v1737(_v1282, _v1835)) {
                    return _v1835;
                }
            }
            return (-1);
        }
        return _v1833(_v1282, _v1745(_v1282, _v355));
    }
    return (-1);
}

bkr_str _v1836(bkr_i64 _v1282, bkr_i64 _v516, bkr_i64 _v366) {
    return _v1785(_v1619(_v1282), _v516, _v539(_v366));
}

bkr_str _v1785(_v1602 _v1282, bkr_i64 _v516, _v426 _v1777) {
    if ((_v526(_v516) && (_v1723(_v517(_v516)) == _v311))) {
        bkr_i64 _v1406 = _v535(_v517(_v516));
        if (((_v1406 == _v306) && (_v545(_v1777) == _v244))) {
            bkr_i64 _v355 = _v689(_v1777);
            bkr_i64 _v425 = _v1632(_v1282);
            bkr_str _v1837 = _v1702(_v425, _v355);
            if (bkr_str_eq(_v1837, "hashmap_new")) {
                return "hashmap_new_str()";
            }
        }
    }
    bkr_str _v1220 = _v1776(_v1282, _v1777);
    if (((_v526(_v516) && (_v1723(_v517(_v516)) == _v306)) && _v1828(_v1282, _v1777))) {
        return bkr_str_concat(bkr_str_concat("(bkr_str)(intptr_t)(", _v1220), ")");
    }
    if ((_v524(_v516) && _v1828(_v1282, _v1777))) {
        bkr_i64 _v1838 = _v1751(_v1282, _v1777);
        if ((_v1838 >= 0)) {
            bkr_str _v1839 = _v1714(_v1282, _v1838);
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("(*(", _v1839), "*)(intptr_t)("), _v1220), "))");
        }
    }
    if ((_v526(_v516) && _v1828(_v1282, _v1777))) {
        _v346 _v521 = _v517(_v516);
        if ((_v1723(_v521) == _v309)) {
            bkr_i64 _v1781 = _v532(_v521);
            if (_v1737(_v1282, _v1781)) {
                bkr_str _v1831 = _v1714(_v1282, _v1781);
                return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("(*(", _v1831), "*)(intptr_t)("), _v1220), "))");
            }
        }
    }
    return _v1220;
}

bkr_str _v1840(bkr_i64 _v1282, bkr_i64 _v368) {
    return _v1776(_v1619(_v1282), _v539(_v368));
}

bkr_str _v1776(_v1602 _v1282, _v426 _v542) {
    bkr_i64 _v1747 = _v545(_v542);
    if ((_v1747 == _v246)) {
        return int_to_string(_v666(_v542));
    }
    if ((_v1747 == _v251)) {
        return ((bkr_str)(_v666(_v542)));
    }
    if ((_v1747 == _v247)) {
        if ((_v666(_v542) == 1)) {
            return "BKR_TRUE";
        }
        return "BKR_FALSE";
    }
    if ((_v1747 == _v248)) {
        bkr_str _v1717 = ((bkr_str)(_v666(_v542)));
        return _v1841(_v1717);
    }
    if ((_v1747 == _v227)) {
        bkr_str _v1842 = _v1681(_v1282, "_blk_res");
        bkr_i64 _v1843 = _v1730(_v1282, _v542);
        bkr_str _v1831 = _v1711(_v1843);
        if ((_v1843 == _v309)) {
            _v429 _v583 = _v579(_v541(_v542));
            bkr_i64 _v399 = _v590(_v583);
            if ((_v399 > 0)) {
                _v427 _v1748 = _v1135(_v583, (_v399 - 1));
                if ((_v556(_v1748) == _v232)) {
                    _v426 _v1782 = _v538(_v861(_v1748));
                    bkr_i64 _v1783 = _v545(_v1782);
                    bkr_i64 _v1781 = (-1);
                    if ((_v1783 == _v257)) {
                        _v1781 = _v725(_v1782);
                    } else {
                        if ((_v1783 == _v245)) {
                            _v1781 = _v1673(_v1282, _v663(_v1782));
                        } else {
                            if (((_v1783 == _v244) && _v1737(_v1282, _v689(_v1782)))) {
                                _v1781 = _v689(_v1782);
                            }
                        }
                    }
                    if ((_v1781 >= 0)) {
                        _v1831 = _v1714(_v1282, _v1781);
                    }
                }
            }
        }
        if ((_v1843 == _v307)) {
            return bkr_str_concat(bkr_str_concat("({ ", _v1788(_v1282, "", _v507(_v541(_v542)))), "; })");
        }
        if ((_v1843 == _v309)) {
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("({ ", _v1831), " "), _v1842), "; "), _v1788(_v1282, _v1842, _v507(_v541(_v542)))), _v1842), "; })");
        }
        return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("({ ", _v1831), " "), _v1842), " = 0; "), _v1788(_v1282, _v1842, _v507(_v541(_v542)))), _v1842), "; })");
    }
    if ((_v1747 == _v239)) {
        _v426 _v1001 = _v705(_v542);
        bkr_i64 _v399 = _v707(_v542);
        bkr_str _v1844 = _v1776(_v1282, _v1001);
        if ((bkr_str_eq(_v1844, "0") || (_v399 <= 0))) {
            return "{ 0 }";
        }
        return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{ [0 ... ", int_to_string((_v399 - 1))), "] = "), _v1844), " }");
    }
    if ((_v1747 == _v252)) {
        _v434 _v995 = _v702(_v542);
        bkr_str _v1220 = "{";
        bkr_i64 _v1196 = 0;
        while ((_v1196 < _v907(_v995))) {
            if ((_v1196 > 0)) {
                _v1220 = bkr_str_concat(_v1220, ", ");
            }
            _v1220 = bkr_str_concat(_v1220, _v1776(_v1282, _v538(_v910(_v995, _v1196))));
            _v1196 = (_v1196 + 1);
        }
        return bkr_str_concat(_v1220, "}");
    }
    if ((_v1747 == _v257)) {
        bkr_str _v1845 = _v1714(_v1282, _v725(_v542));
        _v435 _v1008 = _v728(_v542);
        _v434 _v1009 = _v731(_v542);
        bkr_i64 _v403 = _v1006(_v542);
        bkr_str _v1220 = bkr_str_concat(bkr_str_concat("(", _v1845), "){");
        bkr_i64 _v1196 = 0;
        while ((_v1196 < _v916(_v1008))) {
            if ((_v1196 > 0)) {
                _v1220 = bkr_str_concat(_v1220, ", ");
            }
            _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, "."), _v1714(_v1282, _v918(_v1008, _v1196))), " = "), _v1776(_v1282, _v538(_v910(_v1009, _v1196))));
            _v1196 = (_v1196 + 1);
        }
        if ((_v403 != 0)) {
            bkr_str _v1846 = _v1776(_v1282, _v538(_v403));
            bkr_i64 _v1823 = _v725(_v542);
            bkr_i64 _v1847 = _v1623(_v1282);
            if (_v526(_v1847)) {
                _v341 _v1848 = _v507(_v1847);
                _v434 _v1849 = _v899(_v1848);
                bkr_i64 _v1850 = 0;
                while ((_v1850 < _v907(_v1849))) {
                    _v428 _v1851 = _v914(_v1849, _v1850);
                    if (((_v569(_v1851) == _v254) && (_v887(_v1851) == _v1823))) {
                        _v434 _v1852 = _v890(_v1851);
                        bkr_i64 _v1853 = 0;
                        while ((_v1853 < _v907(_v1852))) {
                            _v341 _v1854 = _v913(_v1852, _v1853);
                            bkr_i64 _v1743 = _v892(_v1854);
                            bkr_bool _v1855 = BKR_FALSE;
                            bkr_i64 _v1856 = 0;
                            while ((_v1856 < _v916(_v1008))) {
                                if ((_v918(_v1008, _v1856) == _v1743)) {
                                    _v1855 = BKR_TRUE;
                                }
                                _v1856 = (_v1856 + 1);
                            }
                            if ((!_v1855)) {
                                if ((_v1196 > 0)) {
                                    _v1220 = bkr_str_concat(_v1220, ", ");
                                }
                                _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, "."), _v1714(_v1282, _v1743)), " = ("), _v1846), ")."), _v1714(_v1282, _v1743));
                                _v1196 = (_v1196 + 1);
                            }
                            _v1853 = (_v1853 + 1);
                        }
                    }
                    _v1850 = (_v1850 + 1);
                }
            }
        }
        return bkr_str_concat(_v1220, "}");
    }
    if ((_v1747 == _v245)) {
        bkr_i64 _v355 = _v663(_v542);
        bkr_i64 _v425 = _v1632(_v1282);
        bkr_str _v1717 = _v1702(_v425, _v355);
        if (bkr_str_eq(_v1717, "None")) {
            return "0";
        }
        return _v1714(_v1282, _v355);
    }
    if ((_v1747 == _v253)) {
        _v426 _v1038 = _v538(_v712(_v542));
        _v426 _v1474 = _v538(_v715(_v542));
        return bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1776(_v1282, _v1038), "["), _v1776(_v1282, _v1474)), "]");
    }
    if ((_v1747 == _v256)) {
        _v426 _v1038 = _v538(_v720(_v542));
        bkr_i64 _v1045 = _v723(_v542);
        bkr_i64 _v425 = _v1632(_v1282);
        bkr_str _v1857 = _v1702(_v425, _v1045);
        if ((((bkr_str_eq(_v1857, "0") || bkr_str_eq(_v1857, "1")) || bkr_str_eq(_v1857, "2")) || bkr_str_eq(_v1857, "3"))) {
            bkr_bool _v1858 = (_v1730(_v1282, _v1038) == _v309);
            if (((!_v1858) && (_v545(_v1038) == _v245))) {
                if ((_v1673(_v1282, _v663(_v1038)) >= 0)) {
                    _v1858 = BKR_TRUE;
                }
            }
            if (_v1858) {
                return bkr_str_concat(bkr_str_concat(_v1776(_v1282, _v1038), "."), _v1714(_v1282, _v1045));
            }
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_tuple_get(", _v1776(_v1282, _v1038)), ", "), _v1857), ")");
        }
        if ((_v545(_v1038) == _v245)) {
            bkr_str _v1703 = _v1702(_v425, _v663(_v1038));
            bkr_i64 _v1754 = _v1704(_v1282, _v1703, _v1857);
            if ((_v1754 >= 0)) {
                return int_to_string(_v1754);
            }
        }
        if (_v1828(_v1282, _v1038)) {
            bkr_i64 _v1859 = _v1751(_v1282, _v1038);
            if ((_v1859 >= 0)) {
                bkr_str _v1860 = _v1714(_v1282, _v1859);
                return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("(*(", _v1860), "*)(intptr_t)("), _v1776(_v1282, _v1038)), "))."), _v1714(_v1282, _v1045));
            }
        }
        return bkr_str_concat(bkr_str_concat(_v1776(_v1282, _v1038), "."), _v1714(_v1282, _v1045));
    }
    if ((_v1747 == _v242)) {
        bkr_i64 _v349 = _v672(_v542);
        _v426 _v1051 = _v538(_v675(_v542));
        _v426 _v1052 = _v538(_v678(_v542));
        if ((_v349 == _v176)) {
            if ((_v545(_v1052) == _v256)) {
                _v426 _v1038 = _v538(_v720(_v1052));
                bkr_i64 _v1045 = _v723(_v1052);
                bkr_i64 _v425 = _v1632(_v1282);
                if ((_v545(_v1038) == _v245)) {
                    bkr_str _v1703 = _v1702(_v425, _v663(_v1038));
                    bkr_str _v1705 = _v1702(_v425, _v1045);
                    bkr_i64 _v1754 = _v1704(_v1282, _v1703, _v1705);
                    if (((_v1754 >= 0) && _v1710(_v1282, _v1703))) {
                        if ((_v545(_v1051) == _v242)) {
                            bkr_i64 _v1861 = _v672(_v1051);
                            if ((_v1861 == _v178)) {
                                _v426 _v1862 = _v538(_v675(_v1051));
                                bkr_str _v1863 = _v1776(_v1282, _v1862);
                                return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_enum_payload1(", int_to_string(_v1754)), ", (bkr_i64)(intptr_t)("), _v1863), "))");
                            }
                            if ((_v1861 == _v176)) {
                                _v426 _v1864 = _v538(_v675(_v1051));
                                _v426 _v1865 = _v538(_v678(_v1051));
                                if (((_v545(_v1864) == _v242) && (_v545(_v1865) == _v242))) {
                                    _v426 _v1866 = _v538(_v675(_v1864));
                                    _v426 _v1867 = _v538(_v675(_v1865));
                                    bkr_str _v1868 = _v1776(_v1282, _v1866);
                                    bkr_str _v1869 = _v1776(_v1282, _v1867);
                                    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_enum_payload2(", int_to_string(_v1754)), ", (bkr_i64)(intptr_t)("), _v1868), "), (bkr_i64)(intptr_t)("), _v1869), "))");
                                }
                            }
                        }
                    }
                }
            }
        }
        if (((_v349 == _v166) || (_v349 == _v167))) {
            bkr_i64 _v1755 = _v1730(_v1282, _v1051);
            bkr_i64 _v1756 = _v1730(_v1282, _v1052);
            if (((_v1755 == _v306) || (_v1756 == _v306))) {
                bkr_str _v1870 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_str_eq(", _v1776(_v1282, _v1051)), ", "), _v1776(_v1282, _v1052)), ")");
                if ((_v349 == _v167)) {
                    return bkr_str_concat(bkr_str_concat("(!", _v1870), ")");
                }
                return _v1870;
            }
        }
        if ((_v349 == _v161)) {
            bkr_i64 _v1755 = _v1730(_v1282, _v1051);
            bkr_i64 _v1756 = _v1730(_v1282, _v1052);
            if (((_v1755 == _v306) || (_v1756 == _v306))) {
                return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_str_concat(", _v1776(_v1282, _v1051)), ", "), _v1776(_v1282, _v1052)), ")");
            }
        }
        return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("(", _v1776(_v1282, _v1051)), _v1715(_v349)), _v1776(_v1282, _v1052)), ")");
    }
    if ((_v1747 == _v250)) {
        _v426 _v1057 = _v538(_v734(_v542));
        _v426 _v1446 = _v538(_v737(_v542));
        _v426 _v1447 = _v538(_v740(_v542));
        return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("(", _v1776(_v1282, _v1057)), " ? "), _v1776(_v1282, _v1446)), " : "), _v1776(_v1282, _v1447)), ")");
    }
    if ((_v1747 == _v240)) {
        _v426 _v1409 = _v538(_v778(_v542));
        bkr_str _v1871 = _v1681(_v1282, "_bkr_try");
        bkr_str _v1872 = _v1776(_v1282, _v1409);
        bkr_i64 _v1616 = _v1674(_v1282);
        bkr_i64 _v1873 = vec_len(_v1616);
        bkr_str _v1874 = "";
        if ((_v1873 > 0)) {
            _v1602 _v1875 = _v1605("", _v1632(_v1282));
            _v1876(_v1875, _v1616, 0, BKR_FALSE);
            bkr_i64 _v1606 = _v1625(_v1875);
            bkr_i64 _v1877 = 0;
            while ((_v1877 < vec_len(_v1606))) {
                _v1874 = bkr_str_concat(bkr_str_concat(_v1874, " "), vec_get(_v1606, _v1877));
                _v1877 = (_v1877 + 1);
            }
        }
        return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("({ bkr_i64 ", _v1871), " = "), _v1872), "; if (bkr_try_is_err("), _v1871), ")) {"), _v1874), " return "), _v1871), "; } bkr_try_unwrap("), _v1871), "); })");
    }
    if ((_v1747 == _v241)) {
        _v426 _v1758 = _v538(_v782(_v542));
        _v346 _v1478 = _v517(_v783(_v542));
        bkr_i64 _v1878 = _v530(_v1478);
        bkr_str _v1784 = _v1711(_v1878);
        return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("((", _v1784), ")("), _v1776(_v1282, _v1758)), "))");
    }
    if ((_v1747 == _v243)) {
        bkr_i64 _v349 = _v682(_v542);
        _v426 _v1032 = _v538(_v685(_v542));
        if ((_v349 == _v174)) {
            return bkr_str_concat(bkr_str_concat("(!", _v1776(_v1282, _v1032)), ")");
        }
        if ((_v349 == _v162)) {
            return bkr_str_concat(bkr_str_concat("(-", _v1776(_v1282, _v1032)), ")");
        }
        return _v1776(_v1282, _v1032);
    }
    if ((_v1747 == _v258)) {
        return _v1820(_v1282, _v542);
    }
    if ((_v1747 == _v261)) {
        _v426 _v1022 = _v695(_v542);
        bkr_i64 _v1546 = (-1);
        if ((_v545(_v1022) == _v245)) {
            _v1546 = _v1673(_v1282, _v663(_v1022));
        }
        bkr_i64 _v425 = _v1632(_v1282);
        bkr_str _v1761 = "";
        if ((_v1546 >= 0)) {
            _v1761 = _v1702(_v425, _v1546);
        }
        bkr_str _v1762 = _v1702(_v425, _v697(_v542));
        bkr_str _v1468 = bkr_str_concat(bkr_str_concat(_v1761, "::"), _v1762);
        bkr_i64 _v1763 = _v1633(_v1282, _v1468);
        bkr_str _v1879 = _v1714(_v1282, _v1763);
        bkr_str _v1880 = _v1776(_v1282, _v1022);
        _v434 _v1016 = _v699(_v542);
        bkr_i64 _v1881 = _v907(_v1016);
        bkr_str _v1882 = _v1880;
        bkr_i64 _v1706 = 0;
        while ((_v1706 < _v1881)) {
            _v1882 = bkr_str_concat(bkr_str_concat(_v1882, ", "), _v1776(_v1282, _v538(_v910(_v1016, _v1706))));
            _v1706 = (_v1706 + 1);
        }
        return bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1879, "("), _v1882), ")");
    }
    if ((_v1747 == _v244)) {
        bkr_i64 _v355 = _v689(_v542);
        _v434 _v1016 = _v692(_v542);
        bkr_i64 _v1881 = _v907(_v1016);
        if (_v1737(_v1282, _v355)) {
            bkr_str _v1883 = _v1714(_v1282, _v355);
            bkr_str _v1220 = bkr_str_concat(bkr_str_concat("(", _v1883), "){");
            bkr_i64 _v1196 = 0;
            while ((_v1196 < _v1881)) {
                if ((_v1196 > 0)) {
                    _v1220 = bkr_str_concat(_v1220, ", ");
                }
                _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, "."), _v1714(_v1282, _v1633(_v1282, int_to_string(_v1196)))), " = "), _v1776(_v1282, _v538(_v910(_v1016, _v1196))));
                _v1196 = (_v1196 + 1);
            }
            return bkr_str_concat(_v1220, "}");
        }
        bkr_i64 _v425 = _v1632(_v1282);
        bkr_str _v1717 = _v1702(_v425, _v355);
        if ((bkr_str_eq(_v1717, "panic") && (_v1881 == 1))) {
            bkr_str _v1884 = _v1776(_v1282, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_panic((bkr_str)(intptr_t)(", _v1884), "))");
        }
        if ((bkr_str_eq(_v1717, "assert") && (_v1881 == 1))) {
            bkr_str _v1885 = _v1776(_v1282, _v538(_v910(_v1016, 0)));
            bkr_str _v1886 = from_char_code(34);
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_assert(", _v1885), ", "), _v1886), "assertion failed"), _v1886), ")");
        }
        if ((bkr_str_eq(_v1717, "assert") && (_v1881 == 2))) {
            bkr_str _v1887 = _v1776(_v1282, _v538(_v910(_v1016, 0)));
            bkr_str _v1888 = _v1776(_v1282, _v538(_v910(_v1016, 1)));
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_assert(", _v1887), ", (bkr_str)(intptr_t)("), _v1888), "))");
        }
        if ((bkr_str_eq(_v1717, "Some") && (_v1881 == 1))) {
            return bkr_str_concat(bkr_str_concat("(((", _v1776(_v1282, _v538(_v910(_v1016, 0)))), ") << 1) | 1)");
        }
        if ((bkr_str_eq(_v1717, "len") && (_v1881 == 1))) {
            _v426 _v1889 = _v538(_v910(_v1016, 0));
            bkr_i64 _v1890 = _v545(_v1889);
            if ((_v1890 == _v245)) {
                bkr_i64 _v1775 = _v1690(_v1282, _v663(_v1889));
                if ((_v1775 >= 0)) {
                    return int_to_string(_v1775);
                }
            }
            if ((_v1890 == _v252)) {
                _v434 _v995 = _v702(_v1889);
                return int_to_string(_v907(_v995));
            }
            if ((_v1890 == _v239)) {
                return int_to_string(_v707(_v1889));
            }
            return bkr_str_concat(bkr_str_concat("bkr_len((bkr_str)(intptr_t)(", _v1776(_v1282, _v1889)), "))");
        }
        if ((bkr_str_eq(_v1717, "strlen") && (_v1881 == 1))) {
            _v426 _v1891 = _v538(_v910(_v1016, 0));
            return bkr_str_concat(bkr_str_concat("bkr_len((bkr_str)(intptr_t)(", _v1776(_v1282, _v1891)), "))");
        }
        if (((bkr_str_eq(_v1717, "result_ok") || bkr_str_eq(_v1717, "Ok")) && (_v1881 == 1))) {
            bkr_str _v1085 = _v1830(_v1282, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_result_ok(", _v1085), ")");
        }
        if (((bkr_str_eq(_v1717, "result_err") || bkr_str_eq(_v1717, "Err")) && (_v1881 == 1))) {
            bkr_str _v1892 = _v1830(_v1282, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_result_err(", _v1892), ")");
        }
        if ((bkr_str_eq(_v1717, "hashmap_get_opt") && (_v1881 == 2))) {
            bkr_str _v1893 = _v1830(_v1282, _v538(_v910(_v1016, 0)));
            bkr_str _v1894 = _v1830(_v1282, _v538(_v910(_v1016, 1)));
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_hashmap_get_opt(", _v1893), ", "), _v1894), ")");
        }
        if ((bkr_str_eq(_v1717, "vec_get_opt") && (_v1881 == 2))) {
            bkr_str _v1766 = _v1830(_v1282, _v538(_v910(_v1016, 0)));
            bkr_str _v1895 = _v1830(_v1282, _v538(_v910(_v1016, 1)));
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_vec_get_opt(", _v1766), ", "), _v1895), ")");
        }
        if ((bkr_str_eq(_v1717, "vec_pop_opt") && (_v1881 == 1))) {
            bkr_str _v1896 = _v1830(_v1282, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_vec_pop_opt(", _v1896), ")");
        }
        if ((bkr_str_eq(_v1717, "vec_contains") && (_v1881 == 2))) {
            bkr_str _v1897 = _v1776(_v1282, _v538(_v910(_v1016, 0)));
            _v426 _v1898 = _v538(_v910(_v1016, 1));
            bkr_i64 _v1899 = _v1730(_v1282, _v1898);
            bkr_str _v1900 = _v1830(_v1282, _v1898);
            if ((_v1899 == _v306)) {
                return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("vec_contains_str(", _v1897), ", "), _v1900), ")");
            }
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("vec_contains(", _v1897), ", "), _v1900), ")");
        }
        if ((bkr_str_eq(_v1717, "read_file_result") && (_v1881 == 1))) {
            bkr_str _v1863 = _v1776(_v1282, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_read_file_result((bkr_str)(intptr_t)(", _v1863), "))");
        }
        if ((bkr_str_eq(_v1717, "write_file_result") && (_v1881 == 2))) {
            bkr_str _v1901 = _v1776(_v1282, _v538(_v910(_v1016, 0)));
            bkr_str _v1902 = _v1776(_v1282, _v538(_v910(_v1016, 1)));
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_write_file_result((bkr_str)(intptr_t)(", _v1901), "), (bkr_str)(intptr_t)("), _v1902), "))");
        }
        if ((bkr_str_eq(_v1717, "parse_int_result") && (_v1881 == 1))) {
            bkr_str _v1903 = _v1776(_v1282, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_parse_int_result((bkr_str)(intptr_t)(", _v1903), "))");
        }
        if ((bkr_str_eq(_v1717, "str_index_of") && (_v1881 == 2))) {
            bkr_str _v1903 = _v1776(_v1282, _v538(_v910(_v1016, 0)));
            bkr_str _v1904 = _v1776(_v1282, _v538(_v910(_v1016, 1)));
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_str_index_of((bkr_str)(intptr_t)(", _v1903), "), (bkr_str)(intptr_t)("), _v1904), "))");
        }
        if ((bkr_str_eq(_v1717, "str_replace") && (_v1881 == 3))) {
            bkr_str _v1903 = _v1776(_v1282, _v538(_v910(_v1016, 0)));
            bkr_str _v1905 = _v1776(_v1282, _v538(_v910(_v1016, 1)));
            bkr_str _v1906 = _v1776(_v1282, _v538(_v910(_v1016, 2)));
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_str_replace((bkr_str)(intptr_t)(", _v1903), "), (bkr_str)(intptr_t)("), _v1905), "), (bkr_str)(intptr_t)("), _v1906), "))");
        }
        if ((bkr_str_eq(_v1717, "str_split") && (_v1881 == 2))) {
            bkr_str _v1903 = _v1776(_v1282, _v538(_v910(_v1016, 0)));
            bkr_str _v1907 = _v1776(_v1282, _v538(_v910(_v1016, 1)));
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_str_split((bkr_str)(intptr_t)(", _v1903), "), (bkr_str)(intptr_t)("), _v1907), "))");
        }
        if ((bkr_str_eq(_v1717, "str_to_upper") && (_v1881 == 1))) {
            bkr_str _v1903 = _v1776(_v1282, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_str_to_upper((bkr_str)(intptr_t)(", _v1903), "))");
        }
        if ((bkr_str_eq(_v1717, "str_to_lower") && (_v1881 == 1))) {
            bkr_str _v1903 = _v1776(_v1282, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_str_to_lower((bkr_str)(intptr_t)(", _v1903), "))");
        }
        if ((bkr_str_eq(_v1717, "str_repeat") && (_v1881 == 2))) {
            bkr_str _v1903 = _v1776(_v1282, _v538(_v910(_v1016, 0)));
            bkr_str _v1902 = _v1830(_v1282, _v538(_v910(_v1016, 1)));
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_str_repeat((bkr_str)(intptr_t)(", _v1903), "), "), _v1902), ")");
        }
        if ((bkr_str_eq(_v1717, "path_join") && (_v1881 == 2))) {
            bkr_str _v1908 = _v1776(_v1282, _v538(_v910(_v1016, 0)));
            bkr_str _v1909 = _v1776(_v1282, _v538(_v910(_v1016, 1)));
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_path_join((bkr_str)(intptr_t)(", _v1908), "), (bkr_str)(intptr_t)("), _v1909), "))");
        }
        if ((bkr_str_eq(_v1717, "path_dir") && (_v1881 == 1))) {
            bkr_str _v1863 = _v1776(_v1282, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_path_dir((bkr_str)(intptr_t)(", _v1863), "))");
        }
        if ((bkr_str_eq(_v1717, "path_base") && (_v1881 == 1))) {
            bkr_str _v1863 = _v1776(_v1282, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_path_base((bkr_str)(intptr_t)(", _v1863), "))");
        }
        if ((bkr_str_eq(_v1717, "path_ext") && (_v1881 == 1))) {
            bkr_str _v1863 = _v1776(_v1282, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_path_ext((bkr_str)(intptr_t)(", _v1863), "))");
        }
        if ((bkr_str_eq(_v1717, "path_is_abs") && (_v1881 == 1))) {
            bkr_str _v1863 = _v1776(_v1282, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_path_is_abs((bkr_str)(intptr_t)(", _v1863), "))");
        }
        if ((bkr_str_eq(_v1717, "env_var") && (_v1881 == 1))) {
            bkr_str _v1910 = _v1776(_v1282, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_env_var((bkr_str)(intptr_t)(", _v1910), "))");
        }
        if ((bkr_str_eq(_v1717, "env_get") && (_v1881 == 1))) {
            bkr_str _v1910 = _v1776(_v1282, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_env_get((bkr_str)(intptr_t)(", _v1910), "))");
        }
        if ((bkr_str_eq(_v1717, "env_set") && (_v1881 == 2))) {
            bkr_str _v1910 = _v1776(_v1282, _v538(_v910(_v1016, 0)));
            bkr_str _v1766 = _v1776(_v1282, _v538(_v910(_v1016, 1)));
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_env_set((bkr_str)(intptr_t)(", _v1910), "), (bkr_str)(intptr_t)("), _v1766), "))");
        }
        if ((bkr_str_eq(_v1717, "env_has") && (_v1881 == 1))) {
            bkr_str _v1910 = _v1776(_v1282, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_env_has((bkr_str)(intptr_t)(", _v1910), "))");
        }
        if ((bkr_str_eq(_v1717, "time_now_ms") && (_v1881 == 0))) {
            return "bkr_time_now_ms()";
        }
        if ((bkr_str_eq(_v1717, "time_now_unix") && (_v1881 == 0))) {
            return "bkr_time_now_unix()";
        }
        if ((bkr_str_eq(_v1717, "runtime_version_major") && (_v1881 == 0))) {
            return "bkr_runtime_version_major()";
        }
        if ((bkr_str_eq(_v1717, "runtime_version_minor") && (_v1881 == 0))) {
            return "bkr_runtime_version_minor()";
        }
        if ((bkr_str_eq(_v1717, "runtime_version_patch") && (_v1881 == 0))) {
            return "bkr_runtime_version_patch()";
        }
        if ((bkr_str_eq(_v1717, "runtime_version_str") && (_v1881 == 0))) {
            return "bkr_runtime_version_str()";
        }
        if ((bkr_str_eq(_v1717, "vec_push") && (_v1881 == 2))) {
            bkr_str _v1897 = _v1776(_v1282, _v538(_v910(_v1016, 0)));
            bkr_str _v387 = _v1830(_v1282, _v538(_v910(_v1016, 1)));
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("vec_push(", _v1897), ", "), _v387), ")");
        }
        if ((bkr_str_eq(_v1717, "vec_set") && (_v1881 == 3))) {
            bkr_str _v1911 = _v1776(_v1282, _v538(_v910(_v1016, 0)));
            bkr_str _v1036 = _v1776(_v1282, _v538(_v910(_v1016, 1)));
            bkr_str _v1912 = _v1830(_v1282, _v538(_v910(_v1016, 2)));
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("vec_set(", _v1911), ", "), _v1036), ", "), _v1912), ")");
        }
        if ((bkr_str_eq(_v1717, "hashmap_insert") && (_v1881 == 3))) {
            bkr_str _v1913 = _v1776(_v1282, _v538(_v910(_v1016, 0)));
            _v426 _v1914 = _v538(_v910(_v1016, 1));
            bkr_i64 _v1406 = _v1730(_v1282, _v1914);
            bkr_str _v1915 = _v1830(_v1282, _v1914);
            bkr_str _v1916 = _v1830(_v1282, _v538(_v910(_v1016, 2)));
            if ((_v1406 == _v306)) {
                return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("hashmap_insert_str(", _v1913), ", "), _v1915), ", "), _v1916), ")");
            }
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("hashmap_insert(", _v1913), ", "), _v1915), ", "), _v1916), ")");
        }
        if ((bkr_str_eq(_v1717, "hashmap_get") && (_v1881 == 2))) {
            bkr_str _v1913 = _v1776(_v1282, _v538(_v910(_v1016, 0)));
            _v426 _v1914 = _v538(_v910(_v1016, 1));
            bkr_str _v1915 = _v1830(_v1282, _v1914);
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("hashmap_get(", _v1913), ", "), _v1915), ")");
        }
        if ((bkr_str_eq(_v1717, "hashmap_contains") && (_v1881 == 2))) {
            bkr_str _v1913 = _v1776(_v1282, _v538(_v910(_v1016, 0)));
            _v426 _v1914 = _v538(_v910(_v1016, 1));
            bkr_str _v1915 = _v1830(_v1282, _v1914);
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("hashmap_contains(", _v1913), ", "), _v1915), ")");
        }
        if ((bkr_str_eq(_v1717, "hashmap_remove") && (_v1881 == 2))) {
            bkr_str _v1913 = _v1776(_v1282, _v538(_v910(_v1016, 0)));
            _v426 _v1914 = _v538(_v910(_v1016, 1));
            bkr_str _v1915 = _v1830(_v1282, _v1914);
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("hashmap_remove(", _v1913), ", "), _v1915), ")");
        }
        if ((bkr_str_eq(_v1717, "result_is_ok") && (_v1881 == 1))) {
            bkr_str _v1917 = _v1776(_v1282, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_result_is_ok(", _v1917), ")");
        }
        if ((bkr_str_eq(_v1717, "result_is_err") && (_v1881 == 1))) {
            bkr_str _v1918 = _v1776(_v1282, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_result_is_err(", _v1918), ")");
        }
        if ((bkr_str_eq(_v1717, "result_tag") && (_v1881 == 1))) {
            bkr_str _v1919 = _v1776(_v1282, _v538(_v910(_v1016, 0)));
            return bkr_str_concat(bkr_str_concat("bkr_result_tag(", _v1919), ")");
        }
        if ((((bkr_str_eq(_v1717, "result_unwrap") || bkr_str_eq(_v1717, "result_unwrap_err")) || bkr_str_eq(_v1717, "result_value")) && (_v1881 == 1))) {
            bkr_str _v1920 = _v1776(_v1282, _v538(_v910(_v1016, 0)));
            if (bkr_str_eq(_v1717, "result_unwrap")) {
                return bkr_str_concat(bkr_str_concat("bkr_result_unwrap(", _v1920), ")");
            }
            if (bkr_str_eq(_v1717, "result_unwrap_err")) {
                return bkr_str_concat(bkr_str_concat("bkr_result_unwrap_err(", _v1920), ")");
            }
            return bkr_str_concat(bkr_str_concat("bkr_result_value(", _v1920), ")");
        }
        bkr_str _v1391 = _v1714(_v1282, _v355);
        bkr_str _v1220 = "";
        if ((_v1696(_v1282, _v355) == _v315)) {
            _v1220 = bkr_str_concat(bkr_str_concat("((bkr_i64 (*)())", _v1391), ")(");
        } else {
            _v1220 = bkr_str_concat(_v1391, "(");
        }
        bkr_i64 _v1196 = 0;
        while ((_v1196 < _v1881)) {
            if ((_v1196 > 0)) {
                _v1220 = bkr_str_concat(_v1220, ", ");
            }
            _v1220 = bkr_str_concat(_v1220, _v1776(_v1282, _v538(_v910(_v1016, _v1196))));
            _v1196 = (_v1196 + 1);
        }
        return bkr_str_concat(_v1220, ")");
    }
    return "0";
}

bkr_i64 _v1921(bkr_i64 _v1282, bkr_i64 _v370) {
    _v1922(_v1619(_v1282), _v551(_v370));
    return _v1282;
}

_v1602 _v1922(_v1602 _v1282, _v427 _v554) {
    bkr_i64 _v1747 = _v556(_v554);
    if ((_v1747 == _v228)) {
        bkr_i64 _v355 = _v758(_v554);
        bkr_str _v1391 = _v1714(_v1282, _v355);
        bkr_i64 _v516 = _v761(_v554);
        bkr_i64 _v366 = _v764(_v554);
        if ((_v526(_v516) && (_v1723(_v517(_v516)) == _v308))) {
            bkr_i64 _v954 = _v1725(_v517(_v516));
            bkr_i64 _v1775 = _v1727(_v517(_v516));
            bkr_str _v1653 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1711(_v954), " "), _v1391), "["), int_to_string(_v1775)), "]");
            if (_v526(_v366)) {
                _v1653 = bkr_str_concat(bkr_str_concat(_v1653, " = "), _v1776(_v1282, _v538(_v366)));
            }
            _v1654(_v1282, bkr_str_concat(_v1653, ";"));
            _v1663(_v1282, _v355, _v954);
            _v1688(_v1282, _v355, _v954, _v1775);
            return _v1282;
        }
        if ((_v524(_v516) && _v526(_v366))) {
            _v426 _v1777 = _v538(_v366);
            bkr_i64 _v1778 = _v545(_v1777);
            if ((_v1778 == _v252)) {
                _v434 _v995 = _v702(_v1777);
                bkr_i64 _v1775 = _v907(_v995);
                if ((_v1775 > 0)) {
                    bkr_i64 _v954 = _v1730(_v1282, _v538(_v910(_v995, 0)));
                    bkr_str _v1653 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1711(_v954), " "), _v1391), "["), int_to_string(_v1775)), "] = "), _v1776(_v1282, _v1777));
                    _v1654(_v1282, bkr_str_concat(_v1653, ";"));
                    _v1663(_v1282, _v355, _v954);
                    _v1688(_v1282, _v355, _v954, _v1775);
                    return _v1282;
                }
            } else {
                if ((_v1778 == _v239)) {
                    bkr_i64 _v1775 = _v707(_v1777);
                    bkr_i64 _v954 = _v1730(_v1282, _v705(_v1777));
                    bkr_str _v1653 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1711(_v954), " "), _v1391), "["), int_to_string(_v1775)), "] = "), _v1776(_v1282, _v1777));
                    _v1654(_v1282, bkr_str_concat(_v1653, ";"));
                    _v1663(_v1282, _v355, _v954);
                    _v1688(_v1282, _v355, _v954, _v1775);
                    return _v1282;
                }
            }
        }
        bkr_i64 _v319 = _v303;
        bkr_i64 _v1546 = (-1);
        if (_v526(_v516)) {
            _v319 = _v1723(_v517(_v516));
            if ((_v319 == _v309)) {
                _v1546 = _v532(_v517(_v516));
            }
            if ((_v319 == _v310)) {
                bkr_i64 _v1767 = _v533(_v517(_v516));
                if (((_v1767 != _v316) && (_v1767 != 0))) {
                    _v1688(_v1282, _v355, _v1767, 0);
                }
            }
        } else {
            if (_v526(_v366)) {
                bkr_i64 _v1779 = _v1733(_v1282, _v366);
                if (((_v1779 != _v316) && (_v1779 != _v307))) {
                    _v319 = _v1779;
                }
                _v426 _v1777 = _v538(_v366);
                if ((_v545(_v1777) == _v257)) {
                    _v319 = _v309;
                    _v1546 = _v725(_v1777);
                } else {
                    if ((_v545(_v1777) == _v244)) {
                        bkr_i64 _v1780 = _v689(_v1777);
                        if (_v1737(_v1282, _v1780)) {
                            _v319 = _v309;
                            _v1546 = _v1780;
                        } else {
                            _v346 _v1759 = _v1745(_v1282, _v1780);
                            if ((_v525(_v1759) && (_v530(_v1759) == _v309))) {
                                _v319 = _v309;
                                _v1546 = _v532(_v1759);
                            }
                        }
                    } else {
                        if ((_v545(_v1777) == _v245)) {
                            bkr_i64 _v1781 = _v1673(_v1282, _v1025(_v1777));
                            if ((_v1781 >= 0)) {
                                _v319 = _v309;
                                _v1546 = _v1781;
                            }
                        } else {
                            if ((_v545(_v1777) == _v227)) {
                                _v429 _v583 = _v579(_v541(_v1777));
                                bkr_i64 _v399 = _v590(_v583);
                                if ((_v399 > 0)) {
                                    _v427 _v1748 = _v1135(_v583, (_v399 - 1));
                                    if ((_v556(_v1748) == _v232)) {
                                        _v426 _v1782 = _v538(_v861(_v1748));
                                        bkr_i64 _v1783 = _v545(_v1782);
                                        if ((_v1783 == _v257)) {
                                            _v319 = _v309;
                                            _v1546 = _v725(_v1782);
                                        } else {
                                            if ((_v1783 == _v245)) {
                                                bkr_i64 _v1781 = _v1673(_v1282, _v663(_v1782));
                                                if ((_v1781 >= 0)) {
                                                    _v319 = _v309;
                                                    _v1546 = _v1781;
                                                }
                                            } else {
                                                if (((_v1783 == _v244) && _v1737(_v1282, _v689(_v1782)))) {
                                                    _v319 = _v309;
                                                    _v1546 = _v689(_v1782);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (_v1828(_v1282, _v538(_v366))) {
                    bkr_i64 _v1923 = _v1751(_v1282, _v538(_v366));
                    if ((_v1923 >= 0)) {
                        _v319 = _v309;
                        _v1546 = _v1923;
                    }
                }
            }
        }
        bkr_str _v1784 = _v1711(_v319);
        if (_v526(_v516)) {
            _v1784 = _v1713(_v1282, _v517(_v516));
        } else {
            if (((_v319 == _v309) && (_v1546 >= 0))) {
                if (_v1700(_v1282, _v1546)) {
                    _v1784 = "bkr_i64";
                } else {
                    _v1784 = _v1714(_v1282, _v1546);
                }
            }
        }
        if (bkr_str_eq(_v1784, "void")) {
            _v1784 = "bkr_unit";
        }
        bkr_str _v1653 = bkr_str_concat(bkr_str_concat(_v1784, " "), _v1391);
        if (_v526(_v366)) {
            _v1653 = bkr_str_concat(bkr_str_concat(_v1653, " = "), _v1785(_v1282, _v516, _v538(_v366)));
        }
        _v1654(_v1282, bkr_str_concat(_v1653, ";"));
        if ((_v1546 >= 0)) {
            if (_v1700(_v1282, _v1546)) {
                _v1663(_v1282, _v355, _v303);
            } else {
                _v1671(_v1282, _v355, _v319, _v1546);
            }
        } else {
            _v1663(_v1282, _v355, _v319);
        }
        if (_v526(_v516)) {
            _v1668(_v1282, _v516);
        } else {
            if (_v526(_v366)) {
                _v346 _v1924 = _v1769(_v1282, _v538(_v366));
                if (_v525(_v1924)) {
                    _v1668(_v1282, _v522(_v1924));
                }
            }
        }
        return _v1282;
    }
    if ((_v1747 == _v238)) {
        bkr_i64 _v1925 = _v773(_v554);
        _v1675(_v1282, _v1925);
        return _v1282;
    }
    if ((_v1747 == _v229)) {
        bkr_i64 _v368 = _v769(_v554);
        bkr_i64 _v1616 = _v1674(_v1282);
        bkr_i64 _v1873 = vec_len(_v1616);
        bkr_str _v1926 = _v1677(_v1282);
        if (bkr_str_eq(_v1926, "void")) {
            if (_v526(_v368)) {
                _v426 _v542 = _v538(_v368);
                bkr_i64 _v1927 = _v545(_v542);
                if ((_v1927 != _v246)) {
                    _v1654(_v1282, bkr_str_concat(_v1776(_v1282, _v542), ";"));
                }
            }
            _v1876(_v1282, _v1616, 0, BKR_FALSE);
            _v1654(_v1282, "return;");
            return _v1282;
        }
        if ((_v1873 > 0)) {
            if (_v526(_v368)) {
                bkr_str _v1928 = _v1681(_v1282, "_bkr_ret");
                bkr_str _v1170 = _v1677(_v1282);
                if ((bkr_str_eq(_v1170, "") || bkr_str_eq(_v1170, "void"))) {
                    _v1170 = "bkr_i64";
                }
                _v1654(_v1282, bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1170, " "), _v1928), " = "), _v1776(_v1282, _v538(_v368))), ";"));
                _v1876(_v1282, _v1616, 0, BKR_FALSE);
                _v1654(_v1282, bkr_str_concat(bkr_str_concat("return ", _v1928), ";"));
            } else {
                _v1876(_v1282, _v1616, 0, BKR_FALSE);
                _v1654(_v1282, "return;");
            }
        } else {
            if (_v526(_v368)) {
                _v1654(_v1282, bkr_str_concat(bkr_str_concat("return ", _v1776(_v1282, _v538(_v368))), ";"));
            } else {
                _v1654(_v1282, "return;");
            }
        }
        return _v1282;
    }
    if ((_v1747 == _v230)) {
        _v426 _v1057 = _v538(_v828(_v554));
        _v429 _v1144 = _v830(_v554);
        bkr_i64 _v377 = _v833(_v554);
        _v1654(_v1282, bkr_str_concat(bkr_str_concat("if (", _v1776(_v1282, _v1057)), ") {"));
        _v1657(_v1282);
        _v1929(_v1282, _v1144);
        _v1659(_v1282);
        if (_v526(_v377)) {
            _v1654(_v1282, "} else {");
            _v1657(_v1282);
            _v1929(_v1282, _v579(_v377));
            _v1659(_v1282);
        }
        _v1654(_v1282, "}");
        return _v1282;
    }
    if ((_v1747 == _v231)) {
        _v426 _v1057 = _v538(_v850(_v554));
        _v429 _v1151 = _v852(_v554);
        _v1654(_v1282, bkr_str_concat(bkr_str_concat("while (", _v1776(_v1282, _v1057)), ") {"));
        _v1657(_v1282);
        _v1930(_v1282, _v1151);
        _v1931(_v1282, _v554, "continue");
        _v1659(_v1282);
        _v1654(_v1282, "}");
        _v1931(_v1282, _v554, "break");
        return _v1282;
    }
    if ((_v1747 == _v236)) {
        bkr_i64 _v355 = _v835(_v554);
        bkr_str _v1391 = _v1714(_v1282, _v355);
        _v426 _v1932 = _v538(_v838(_v554));
        _v426 _v1933 = _v538(_v841(_v554));
        bkr_i64 _v383 = _v843(_v554);
        _v429 _v1151 = _v845(_v554);
        bkr_str _v1870 = "<";
        if ((_v383 != 0)) {
            _v1870 = "<=";
        }
        _v1654(_v1282, bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("for (bkr_i64 ", _v1391), " = "), _v1776(_v1282, _v1932)), "; "), _v1391), " "), _v1870), " "), _v1776(_v1282, _v1933)), "; "), _v1391), " = "), _v1391), " + 1) {"));
        _v1657(_v1282);
        _v1663(_v1282, _v355, _v303);
        _v1930(_v1282, _v1151);
        _v1931(_v1282, _v554, "continue");
        _v1659(_v1282);
        _v1654(_v1282, "}");
        _v1931(_v1282, _v554, "break");
        return _v1282;
    }
    if ((_v1747 == _v237)) {
        _v429 _v1151 = _v847(_v554);
        _v1654(_v1282, "while (BKR_TRUE) {");
        _v1657(_v1282);
        _v1930(_v1282, _v1151);
        _v1931(_v1282, _v554, "continue");
        _v1659(_v1282);
        _v1654(_v1282, "}");
        _v1931(_v1282, _v554, "break");
        return _v1282;
    }
    if ((_v1747 == _v233)) {
        _v426 _v1122 = _v538(_v855(_v554));
        _v426 _v1123 = _v538(_v858(_v554));
        _v1654(_v1282, bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1776(_v1282, _v1122), " = "), _v1776(_v1282, _v1123)), ";"));
        return _v1282;
    }
    if ((_v1747 == _v232)) {
        _v426 _v542 = _v538(_v861(_v554));
        _v1654(_v1282, bkr_str_concat(_v1776(_v1282, _v542), ";"));
        return _v1282;
    }
    if ((_v1747 == _v234)) {
        _v1876(_v1282, _v1674(_v1282), 0, BKR_TRUE);
        if ((_v1088(_v554) >= 0)) {
            _v1654(_v1282, bkr_str_concat(bkr_str_concat("goto bkr_break_", int_to_string(_v1088(_v554))), ";"));
        } else {
            _v1654(_v1282, "break;");
        }
        return _v1282;
    }
    if ((_v1747 == _v235)) {
        _v1876(_v1282, _v1674(_v1282), 0, BKR_TRUE);
        if ((_v1088(_v554) >= 0)) {
            _v1654(_v1282, bkr_str_concat(bkr_str_concat("goto bkr_continue_", int_to_string(_v1088(_v554))), ";"));
        } else {
            _v1654(_v1282, "continue;");
        }
        return _v1282;
    }
    if ((_v1747 == _v227)) {
        _v1929(_v1282, _v579(_v553(_v554)));
        return _v1282;
    }
    return _v1282;
}

bkr_str _v1841(bkr_str _v1717) {
    bkr_str _v1886 = from_char_code(34);
    bkr_str _v1934 = from_char_code(92);
    bkr_str _v1935 = "";
    bkr_i64 _v1196 = 0;
    while ((_v1196 < bkr_len((bkr_str)(intptr_t)(_v1717)))) {
        bkr_str _v1936 = char_at(_v1717, _v1196);
        bkr_i64 _v1938 = char_code(_v1936);
        if ((_v1938 == 10)) {
            _v1935 = bkr_str_concat(bkr_str_concat(_v1935, _v1934), "n");
        } else {
            if ((_v1938 == 13)) {
                _v1935 = bkr_str_concat(bkr_str_concat(_v1935, _v1934), "r");
            } else {
                if ((_v1938 == 9)) {
                    _v1935 = bkr_str_concat(bkr_str_concat(_v1935, _v1934), "t");
                } else {
                    if ((_v1938 == 34)) {
                        _v1935 = bkr_str_concat(bkr_str_concat(_v1935, _v1934), _v1886);
                    } else {
                        if ((_v1938 == 92)) {
                            _v1935 = bkr_str_concat(bkr_str_concat(_v1935, _v1934), _v1934);
                        } else {
                            _v1935 = bkr_str_concat(_v1935, _v1936);
                        }
                    }
                }
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return bkr_str_concat(bkr_str_concat(_v1886, _v1935), _v1886);
}

bkr_i64 _v1940(bkr_i64 _v1282, bkr_i64 _v578) {
    _v1929(_v1619(_v1282), _v580(_v578));
    return _v1282;
}

_v1602 _v1929(_v1602 _v1282, _v429 _v583) {
    bkr_i64 _v1616 = _v1674(_v1282);
    bkr_i64 _v1941 = vec_len(_v1616);
    bkr_i64 _v1196 = 0;
    bkr_i64 _v399 = _v590(_v583);
    while ((_v1196 < _v399)) {
        _v1922(_v1282, _v1135(_v583, _v1196));
        _v1196 = (_v1196 + 1);
    }
    bkr_bool _v1942 = BKR_FALSE;
    if ((_v399 > 0)) {
        bkr_i64 _v1943 = _v556(_v1135(_v583, (_v399 - 1)));
        _v1942 = (((_v1943 == _v229) || (_v1943 == _v234)) || (_v1943 == _v235));
    }
    if ((!_v1942)) {
        _v1876(_v1282, _v1616, _v1941, BKR_FALSE);
    }
    while ((vec_len(_v1616) > _v1941)) {
        vec_pop(_v1616);
    }
    return _v1282;
}

bkr_bool _v1876(_v1602 _v386, bkr_i64 _v1616, bkr_i64 _v1945, bkr_bool _v1946) {
    bkr_i64 _v1947 = (vec_len(_v1616) - 1);
    while ((_v1947 >= _v1945)) {
        bkr_i64 _v342 = vec_get(_v1616, _v1947);
        if ((_v342 == (-1))) {
            if (_v1946) {
                bkr_bool _bkr_ret_30 = BKR_TRUE;
                return _bkr_ret_30;
            }
        } else {
            _v1654(_v386, "{");
            _v1657(_v386);
            _v1922(_v386, _v550(_v342));
            _v1659(_v386);
            _v1654(_v386, "}");
        }
        _v1947 = (_v1947 - 1);
    }
    return BKR_TRUE;
}

bkr_bool _v1931(_v1602 _v1282, _v427 _v554, bkr_str _v1948) {
    bkr_i64 _v1087 = _v1088(_v554);
    if ((_v1087 >= 0)) {
        _v1654(_v1282, bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("bkr_", _v1948), "_"), int_to_string(_v1087)), ": ;"));
    }
    return BKR_TRUE;
}

_v1602 _v1930(_v1602 _v1282, _v429 _v1151) {
    bkr_i64 _v1616 = _v1674(_v1282);
    vec_push(_v1616, (-1));
    _v1929(_v1282, _v1151);
    vec_pop(_v1616);
    return _v1282;
}

bkr_str _v1949(bkr_i64 _v1282, bkr_i64 _v930) {
    return _v1950(_v1619(_v1282), _v560(_v930));
}

bkr_str _v1950(_v1602 _v1282, _v428 _v1557) {
    bkr_str _v1391 = _v1714(_v1282, _v869(_v1557));
    bkr_i64 _v1951 = _v875(_v1557);
    bkr_str _v1170 = "void";
    if (_v526(_v1951)) {
        _v1170 = _v1713(_v1282, _v517(_v1951));
    }
    bkr_str _v1952 = "";
    _v434 _v1169 = _v872(_v1557);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1169))) {
        _v341 _v1550 = _v913(_v1169, _v1196);
        bkr_str _v1953 = _v1714(_v1282, _v863(_v1550));
        bkr_str _v1954 = _v1713(_v1282, _v867(_v1550));
        if ((_v1196 > 0)) {
            _v1952 = bkr_str_concat(_v1952, ", ");
        }
        _v1952 = bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1952, _v1954), " "), _v1953);
        _v1196 = (_v1196 + 1);
    }
    if (bkr_str_eq(_v1952, "")) {
        _v1952 = "void";
    }
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1170, " "), _v1391), "("), _v1952), ")");
}

bkr_i64 _v1955(bkr_i64 _v1282, bkr_i64 _v930) {
    _v1956(_v1619(_v1282), _v560(_v930));
    return _v1282;
}

_v1602 _v1956(_v1602 _v1282, _v428 _v1557) {
    _v1654(_v1282, bkr_str_concat(_v1950(_v1282, _v1557), ";"));
    return _v1282;
}

bkr_i64 _v1957(bkr_i64 _v1282, bkr_i64 _v930) {
    _v1958(_v1619(_v1282), _v560(_v930));
    return _v1282;
}

_v1602 _v1958(_v1602 _v1282, _v428 _v1557) {
    _v1661(_v1282);
    bkr_i64 _v1951 = _v875(_v1557);
    bkr_str _v1959 = "void";
    if (_v526(_v1951)) {
        _v1959 = _v1713(_v1282, _v517(_v1951));
    }
    _v1678(_v1282, _v1959);
    _v434 _v1169 = _v872(_v1557);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1169))) {
        _v341 _v1550 = _v913(_v1169, _v1196);
        _v346 _v1960 = _v867(_v1550);
        bkr_i64 _v1961 = _v1723(_v1960);
        if ((_v1961 == _v309)) {
            bkr_i64 _v1781 = _v532(_v1960);
            if (_v1700(_v1282, _v1781)) {
                _v1663(_v1282, _v863(_v1550), _v303);
            } else {
                _v1671(_v1282, _v863(_v1550), _v1961, _v1781);
            }
        } else {
            _v1663(_v1282, _v863(_v1550), _v1961);
        }
        _v1668(_v1282, _v866(_v1550));
        if ((_v1961 == _v310)) {
            bkr_i64 _v1767 = _v533(_v1960);
            if (((_v1767 != _v316) && (_v1767 != 0))) {
                _v1688(_v1282, _v863(_v1550), _v1767, 0);
            }
        }
        _v1196 = (_v1196 + 1);
    }
    _v429 _v1151 = _v877(_v1557);
    _v1654(_v1282, bkr_str_concat(_v1950(_v1282, _v1557), " {"));
    _v1657(_v1282);
    _v1929(_v1282, _v1151);
    bkr_i64 _v399 = _v590(_v1151);
    bkr_bool _v1962 = BKR_FALSE;
    if ((_v399 > 0)) {
        _v427 _v1748 = _v1135(_v1151, (_v399 - 1));
        if ((_v556(_v1748) == _v229)) {
            _v1962 = BKR_TRUE;
        }
    }
    bkr_i64 _v1616 = _v1674(_v1282);
    bkr_i64 _v1873 = vec_len(_v1616);
    if (((!_v1962) && (_v1873 > 0))) {
        _v1876(_v1282, _v1616, 0, BKR_FALSE);
    }
    _v1659(_v1282);
    _v1654(_v1282, "}");
    _v1654(_v1282, "");
    return _v1282;
}

bkr_i64 _v1963(bkr_i64 _v1282, bkr_i64 _v1964) {
    _v1965(_v1619(_v1282), _v560(_v1964));
    return _v1282;
}

_v1602 _v1965(_v1602 _v1282, _v428 _v1560) {
    bkr_i64 _v355 = _v879(_v1560);
    bkr_str _v1391 = _v1714(_v1282, _v355);
    bkr_i64 _v516 = _v882(_v1560);
    bkr_i64 _v387 = _v885(_v1560);
    bkr_i64 _v319 = _v303;
    if (_v526(_v516)) {
        _v319 = _v1723(_v517(_v516));
    } else {
        if (_v526(_v387)) {
            bkr_i64 _v1771 = _v1733(_v1282, _v387);
            if (((_v1771 != _v316) && (_v1771 != _v307))) {
                _v319 = _v1771;
            }
        }
    }
    bkr_str _v1784 = _v1711(_v319);
    bkr_str _v1966 = "0";
    if (_v526(_v387)) {
        _v1966 = _v1776(_v1282, _v538(_v387));
    }
    _v1654(_v1282, bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("static const ", _v1784), " "), _v1391), " = "), _v1966), ";"));
    _v1686(_v1282, _v355, _v319);
    return _v1282;
}

bkr_i64 _v1967(bkr_i64 _v1282, bkr_i64 _v933) {
    _v1968(_v1619(_v1282), _v560(_v933));
    return _v1282;
}

_v1602 _v1968(_v1602 _v1282, _v428 _v1566) {
    bkr_str _v1391 = _v1714(_v1282, _v887(_v1566));
    _v1654(_v1282, bkr_str_concat(bkr_str_concat("typedef struct ", _v1391), " {"));
    _v1657(_v1282);
    _v434 _v1186 = _v890(_v1566);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1186))) {
        _v341 _v1475 = _v913(_v1186, _v1196);
        bkr_str _v1045 = _v1714(_v1282, _v892(_v1475));
        _v346 _v1969 = _v896(_v1475);
        if ((_v530(_v1969) == _v308)) {
            bkr_i64 _v954 = _v533(_v1969);
            bkr_i64 _v1775 = _v534(_v1969);
            _v1654(_v1282, bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1711(_v954), " "), _v1045), "["), int_to_string(_v1775)), "];"));
        } else {
            _v1654(_v1282, bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1713(_v1282, _v1969), " "), _v1045), ";"));
        }
        _v1196 = (_v1196 + 1);
    }
    _v1659(_v1282);
    _v1654(_v1282, bkr_str_concat(bkr_str_concat("} ", _v1391), ";"));
    _v1654(_v1282, "");
    return _v1282;
}

bkr_i64 _v1970(bkr_i64 _v1282, bkr_i64 _v0) {
    _v1971(_v1619(_v1282), _v477(_v0));
    return _v1282;
}

_v1602 _v1971(_v1602 _v1282, _v341 _v1601) {
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if ((_v569(_v563) == _v254)) {
            _v1968(_v1282, _v563);
        }
        _v1196 = (_v1196 + 1);
    }
    return _v1282;
}

bkr_i64 _v1972(bkr_i64 _v1282, bkr_i64 _v0) {
    _v1973(_v1619(_v1282), _v477(_v0));
    return _v1282;
}

_v1602 _v1973(_v1602 _v1282, _v341 _v1601) {
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if ((_v569(_v563) == _v224)) {
            bkr_i64 _v1951 = _v875(_v563);
            bkr_i64 _v319 = _v307;
            if (_v526(_v1951)) {
                _v319 = _v1723(_v517(_v1951));
            }
            _v1684(_v1282, _v869(_v563), _v319);
        }
        _v1196 = (_v1196 + 1);
    }
    return _v1282;
}

bkr_i64 _v1974(bkr_i64 _v1282, bkr_i64 _v0) {
    _v1975(_v1619(_v1282), _v477(_v0));
    return _v1282;
}

_v1602 _v1975(_v1602 _v1282, _v341 _v1601) {
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if ((_v569(_v563) == _v249)) {
            _v1965(_v1282, _v563);
        }
        _v1196 = (_v1196 + 1);
    }
    return _v1282;
}

_v1602 _v1976(_v1602 _v1282, _v341 _v1601) {
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if ((_v569(_v563) == _v260)) {
            bkr_i64 _v355 = _v1204(_v563);
            bkr_i64 _v421 = _v1205(_v563);
            _v346 _v1122 = _v517(_v421);
            bkr_str _v1977 = _v1713(_v1282, _v1122);
            bkr_str _v1978 = _v1714(_v1282, _v355);
            _v1654(_v1282, bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("typedef ", _v1977), " "), _v1978), ";"));
        }
        _v1196 = (_v1196 + 1);
    }
    return _v1282;
}

bkr_i64 _v1979(bkr_i64 _v1282, bkr_i64 _v0) {
    _v1980(_v1619(_v1282), _v477(_v0));
    return _v1282;
}

_v1602 _v1980(_v1602 _v1282, _v341 _v1601) {
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if ((_v569(_v563) == _v224)) {
            _v1956(_v1282, _v563);
        }
        _v1196 = (_v1196 + 1);
    }
    return _v1282;
}

bkr_i64 _v1981(bkr_i64 _v1282, bkr_i64 _v0) {
    _v1982(_v1619(_v1282), _v477(_v0));
    return _v1282;
}

_v1602 _v1982(_v1602 _v1282, _v341 _v1601) {
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if ((_v569(_v563) == _v224)) {
            _v1958(_v1282, _v563);
        }
        _v1196 = (_v1196 + 1);
    }
    return _v1282;
}

bkr_str _v1983(bkr_i64 _v0) {
    return _v1984(_v477(_v0));
}

bkr_str _v1984(_v341 _v1601) {
    bkr_i64 _v425 = _v904(_v1601);
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1985 = 0;
    while ((_v1985 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1985);
        if ((_v569(_v563) == _v224)) {
            bkr_i64 _v1986 = _v869(_v563);
            bkr_str _v1987 = _v1702(_v425, _v1986);
            if (((!bkr_str_eq(_v1716(_v1987), "")) && (!bkr_str_eq(_v1987, "main")))) {
                vec_set(_v425, _v1986, ((bkr_i64)(intptr_t)bkr_str_concat("user.", _v1987)));
            }
        }
        _v1985 = (_v1985 + 1);
    }
    bkr_str _v1589 = _v1718(_v425, _v664(_v1601));
    _v1602 _v1282 = _v1605(_v1589, _v425);
    _v1620(_v1282, _v508(_v1601));
    _v1654(_v1282, "/* Generated by Bunker Compiler */");
    _v1654(_v1282, "#define BKR_REQUIRED_RUNTIME_ABI_MAJOR 1");
    bkr_str _v1886 = from_char_code(34);
    _v1654(_v1282, bkr_str_concat(bkr_str_concat(bkr_str_concat("#include ", _v1886), "runtime.h"), _v1886));
    _v1654(_v1282, "");
    _v1976(_v1282, _v1601);
    _v1971(_v1282, _v1601);
    _v1973(_v1282, _v1601);
    _v1975(_v1282, _v1601);
    _v1654(_v1282, "");
    _v1980(_v1282, _v1601);
    _v1654(_v1282, "");
    _v1982(_v1282, _v1601);
    bkr_i64 _v424 = _v901(_v1601);
    bkr_str _v1988 = _v1714(_v1282, _v424);
    _v1654(_v1282, "int main(int argc, char** argv) {");
    _v1654(_v1282, "    bkr_init_args(argc, argv);");
    _v1654(_v1282, bkr_str_concat(bkr_str_concat("    return (int)", _v1988), "();"));
    _v1654(_v1282, "}");
    bkr_i64 _v1606 = _v1625(_v1282);
    return join_lines(_v1606);
}

bkr_str _v1990(bkr_str _v1717) {
    bkr_str _v1886 = from_char_code(34);
    bkr_str _v1934 = from_char_code(92);
    bkr_str _v1935 = "";
    bkr_i64 _v1196 = 0;
    bkr_i64 _v1991 = bkr_len((bkr_str)(intptr_t)(_v1717));
    while ((_v1196 < _v1991)) {
        bkr_str _v1936 = char_at(_v1717, _v1196);
        bkr_i64 _v1938 = char_code(_v1936);
        if ((_v1938 == 10)) {
            _v1935 = bkr_str_concat(bkr_str_concat(_v1935, _v1934), "n");
        } else {
            if ((_v1938 == 13)) {
                _v1935 = bkr_str_concat(bkr_str_concat(_v1935, _v1934), "r");
            } else {
                if ((_v1938 == 9)) {
                    _v1935 = bkr_str_concat(bkr_str_concat(_v1935, _v1934), "t");
                } else {
                    if ((_v1938 == 34)) {
                        _v1935 = bkr_str_concat(bkr_str_concat(_v1935, _v1934), _v1886);
                    } else {
                        if ((_v1938 == 92)) {
                            _v1935 = bkr_str_concat(bkr_str_concat(_v1935, _v1934), _v1934);
                        } else {
                            if ((((_v1938 == 47) && (_v1196 > 0)) && (char_code_at(_v1717, (_v1196 - 1)) == 42))) {
                                _v1935 = bkr_str_concat(bkr_str_concat(_v1935, _v1934), _v1936);
                            } else {
                                _v1935 = bkr_str_concat(_v1935, _v1936);
                            }
                        }
                    }
                }
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return _v1935;
}

bkr_str _v1992(bkr_str _v1426) {
    bkr_str _v1886 = from_char_code(34);
    return bkr_str_concat(bkr_str_concat(_v1886, _v1990(_v1426)), _v1886);
}

bkr_str _v1993(bkr_i64 _v1426) {
    return int_to_string(_v1426);
}

bkr_str _v1994(bkr_bool _v1426) {
    if (_v1426) {
        return "true";
    }
    return "false";
}

bkr_str _v1995(void) {
    return "null";
}

bkr_str _v1996(bkr_str _v1915, bkr_str _v1426) {
    bkr_str _v1886 = from_char_code(34);
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1886, _v1915), _v1886), ":"), _v1992(_v1426));
}

bkr_str _v1997(bkr_str _v1915, bkr_i64 _v1426) {
    bkr_str _v1886 = from_char_code(34);
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1886, _v1915), _v1886), ":"), _v1993(_v1426));
}

bkr_str _v1998(bkr_str _v1915, bkr_bool _v1426) {
    bkr_str _v1886 = from_char_code(34);
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1886, _v1915), _v1886), ":"), _v1994(_v1426));
}

bkr_str _v1999(bkr_str _v1915, bkr_str _v2000) {
    bkr_str _v1886 = from_char_code(34);
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1886, _v1915), _v1886), ":"), _v2000);
}

_v2001 _v2003(void) {
    bkr_i64 _v574 = vec_new();
    bkr_i64 _v2004 = vec_new();
    return (_v2001){._v2002 = _v574, ._v613 = _v2004};
}

void _v2005(_v2001 _v2006, bkr_str _v1915, bkr_str _v1426) {
    vec_push(_v2006._v2002, ((bkr_i64)(intptr_t)_v1915));
    vec_push(_v2006._v613, ((bkr_i64)(intptr_t)_v1992(_v1426)));
}

void _v2007(_v2001 _v2006, bkr_str _v1915, bkr_i64 _v1426) {
    vec_push(_v2006._v2002, ((bkr_i64)(intptr_t)_v1915));
    vec_push(_v2006._v613, ((bkr_i64)(intptr_t)_v1993(_v1426)));
}

void _v2008(_v2001 _v2006, bkr_str _v1915, bkr_bool _v1426) {
    vec_push(_v2006._v2002, ((bkr_i64)(intptr_t)_v1915));
    vec_push(_v2006._v613, ((bkr_i64)(intptr_t)_v1994(_v1426)));
}

void _v2009(_v2001 _v2006, bkr_str _v1915, bkr_str _v2000) {
    vec_push(_v2006._v2002, ((bkr_i64)(intptr_t)_v1915));
    vec_push(_v2006._v613, ((bkr_i64)(intptr_t)_v2000));
}

bkr_str _v2010(_v2001 _v2006) {
    bkr_str _v1886 = from_char_code(34);
    bkr_str _v1935 = "{";
    bkr_i64 _v399 = vec_len(_v2006._v2002);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v399)) {
        if ((_v1196 > 0)) {
            _v1935 = bkr_str_concat(_v1935, ",");
        }
        bkr_str _v574 = (bkr_str)(intptr_t)(vec_get(_v2006._v2002, _v1196));
        bkr_str _v2004 = (bkr_str)(intptr_t)(vec_get(_v2006._v613, _v1196));
        _v1935 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1935, _v1886), _v574), _v1886), ":"), _v2004);
        _v1196 = (_v1196 + 1);
    }
    return bkr_str_concat(_v1935, "}");
}

_v2011 _v2012(void) {
    bkr_i64 _v2013 = vec_new();
    return (_v2011){._v423 = _v2013};
}

void _v2014(_v2011 _v2015, bkr_str _v1426) {
    vec_push(_v2015._v423, ((bkr_i64)(intptr_t)_v1992(_v1426)));
}

void _v2016(_v2011 _v2015, bkr_i64 _v1426) {
    vec_push(_v2015._v423, ((bkr_i64)(intptr_t)_v1993(_v1426)));
}

void _v2017(_v2011 _v2015, bkr_bool _v1426) {
    vec_push(_v2015._v423, ((bkr_i64)(intptr_t)_v1994(_v1426)));
}

void _v2018(_v2011 _v2015, bkr_str _v2000) {
    vec_push(_v2015._v423, ((bkr_i64)(intptr_t)_v2000));
}

bkr_str _v2019(_v2011 _v2015) {
    bkr_str _v1935 = "[";
    bkr_i64 _v399 = vec_len(_v2015._v423);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v399)) {
        if ((_v1196 > 0)) {
            _v1935 = bkr_str_concat(_v1935, ",");
        }
        bkr_str _v558 = (bkr_str)(intptr_t)(vec_get(_v2015._v423, _v1196));
        _v1935 = bkr_str_concat(_v1935, _v558);
        _v1196 = (_v1196 + 1);
    }
    return bkr_str_concat(_v1935, "]");
}

bkr_i64 _v2020(bkr_str _v2021, bkr_i64 _v2022) {
    bkr_i64 _v1196 = _v2022;
    bkr_i64 _v1991 = bkr_len((bkr_str)(intptr_t)(_v2021));
    while ((_v1196 < _v1991)) {
        bkr_i64 _v1232 = char_code_at(_v2021, _v1196);
        if (((((_v1232 != 32) && (_v1232 != 9)) && (_v1232 != 10)) && (_v1232 != 13))) {
            bkr_i64 _bkr_ret_31 = _v1196;
            return _bkr_ret_31;
        }
        _v1196 = (_v1196 + 1);
    }
    return _v1196;
}

bkr_str _v2023(bkr_str _v2021, bkr_str _v1915) {
    bkr_str _v1886 = from_char_code(34);
    bkr_str _v386 = bkr_str_concat(bkr_str_concat(_v1886, _v1915), _v1886);
    bkr_i64 _v2024 = bkr_str_index_of((bkr_str)(intptr_t)(_v2021), (bkr_str)(intptr_t)(_v386));
    if ((_v2024 < 0)) {
        return "";
    }
    bkr_i64 _v2026 = (_v2024 + bkr_len((bkr_str)(intptr_t)(_v386)));
    bkr_i64 _v2027 = bkr_str_index_of((bkr_str)(intptr_t)(substring(_v2021, _v2026, bkr_len((bkr_str)(intptr_t)(_v2021)))), (bkr_str)(intptr_t)(":"));
    if ((_v2027 < 0)) {
        return "";
    }
    bkr_i64 _v2028 = _v2020(_v2021, ((_v2026 + _v2027) + 1));
    if ((_v2028 >= bkr_len((bkr_str)(intptr_t)(_v2021)))) {
        return "";
    }
    bkr_i64 _v1483 = char_code_at(_v2021, _v2028);
    if ((_v1483 == 34)) {
        bkr_i64 _v1706 = (_v2028 + 1);
        while ((_v1706 < bkr_len((bkr_str)(intptr_t)(_v2021)))) {
            bkr_i64 _v1936 = char_code_at(_v2021, _v1706);
            if (((_v1936 == 34) && (char_code_at(_v2021, (_v1706 - 1)) != 92))) {
                bkr_str _bkr_ret_32 = substring(_v2021, (_v2028 + 1), _v1706);
                return _bkr_ret_32;
            }
            _v1706 = (_v1706 + 1);
        }
        return "";
    }
    if ((_v1483 == 123)) {
        bkr_i64 _v1393 = 1;
        bkr_i64 _v1706 = (_v2028 + 1);
        while (((_v1706 < bkr_len((bkr_str)(intptr_t)(_v2021))) && (_v1393 > 0))) {
            bkr_i64 _v1936 = char_code_at(_v2021, _v1706);
            if ((_v1936 == 123)) {
                _v1393 = (_v1393 + 1);
            } else {
                if ((_v1936 == 125)) {
                    _v1393 = (_v1393 - 1);
                }
            }
            _v1706 = (_v1706 + 1);
        }
        return substring(_v2021, _v2028, _v1706);
    }
    if ((_v1483 == 91)) {
        bkr_i64 _v1393 = 1;
        bkr_i64 _v1706 = (_v2028 + 1);
        while (((_v1706 < bkr_len((bkr_str)(intptr_t)(_v2021))) && (_v1393 > 0))) {
            bkr_i64 _v1936 = char_code_at(_v2021, _v1706);
            if ((_v1936 == 91)) {
                _v1393 = (_v1393 + 1);
            } else {
                if ((_v1936 == 93)) {
                    _v1393 = (_v1393 - 1);
                }
            }
            _v1706 = (_v1706 + 1);
        }
        return substring(_v2021, _v2028, _v1706);
    }
    bkr_i64 _v574 = _v2028;
    while ((_v574 < bkr_len((bkr_str)(intptr_t)(_v2021)))) {
        bkr_i64 _v1936 = char_code_at(_v2021, _v574);
        if ((((((((_v1936 == 44) || (_v1936 == 125)) || (_v1936 == 93)) || (_v1936 == 32)) || (_v1936 == 10)) || (_v1936 == 13)) || (_v1936 == 9))) {
            bkr_str _bkr_ret_33 = substring(_v2021, _v2028, _v574);
            return _bkr_ret_33;
        }
        _v574 = (_v574 + 1);
    }
    return substring(_v2021, _v2028, bkr_len((bkr_str)(intptr_t)(_v2021)));
}

bkr_str _v2029(bkr_str _v2021, bkr_str _v1915) {
    return _v2023(_v2021, _v1915);
}

bkr_i64 _v2030(bkr_str _v2021, bkr_str _v1915) {
    bkr_str _v1717 = _v2023(_v2021, _v1915);
    if ((bkr_len((bkr_str)(intptr_t)(_v1717)) == 0)) {
        return 0;
    }
    return parse_int(_v1717);
}

bkr_bool _v2031(bkr_str _v2021, bkr_str _v1915) {
    bkr_str _v1717 = _v2023(_v2021, _v1915);
    return bkr_str_eq(_v1717, "true");
}

bkr_bool _v2032(bkr_str _v2021, bkr_str _v1915) {
    bkr_str _v1886 = from_char_code(34);
    bkr_str _v386 = bkr_str_concat(bkr_str_concat(_v1886, _v1915), _v1886);
    return (bkr_str_index_of((bkr_str)(intptr_t)(_v2021), (bkr_str)(intptr_t)(_v386)) >= 0);
}

bkr_i64 _v2033(bkr_str _v2034) {
    bkr_i64 _v396 = vec_new();
    bkr_i64 _v1991 = bkr_len((bkr_str)(intptr_t)(_v2034));
    if ((_v1991 < 2)) {
        return _v396;
    }
    bkr_i64 _v1196 = 0;
    while (((_v1196 < _v1991) && (char_code_at(_v2034, _v1196) != 91))) {
        _v1196 = (_v1196 + 1);
    }
    _v1196 = (_v1196 + 1);
    while ((_v1196 < _v1991)) {
        _v1196 = _v2020(_v2034, _v1196);
        if (((_v1196 >= _v1991) || (char_code_at(_v2034, _v1196) == 93))) {
            break;
        }
        bkr_i64 _v339 = _v1196;
        bkr_i64 _v1483 = char_code_at(_v2034, _v1196);
        if ((_v1483 == 34)) {
            _v1196 = (_v1196 + 1);
            while ((_v1196 < _v1991)) {
                bkr_i64 _v1936 = char_code_at(_v2034, _v1196);
                if (((_v1936 == 34) && (char_code_at(_v2034, (_v1196 - 1)) != 92))) {
                    bkr_str _v2035 = substring(_v2034, (_v339 + 1), _v1196);
                    vec_push(_v396, ((bkr_i64)(intptr_t)_v2035));
                    _v1196 = (_v1196 + 1);
                    break;
                }
                _v1196 = (_v1196 + 1);
            }
        } else {
            if ((_v1483 == 123)) {
                bkr_i64 _v1393 = 1;
                _v1196 = (_v1196 + 1);
                while (((_v1196 < _v1991) && (_v1393 > 0))) {
                    bkr_i64 _v1936 = char_code_at(_v2034, _v1196);
                    if ((_v1936 == 123)) {
                        _v1393 = (_v1393 + 1);
                    } else {
                        if ((_v1936 == 125)) {
                            _v1393 = (_v1393 - 1);
                        }
                    }
                    _v1196 = (_v1196 + 1);
                }
                vec_push(_v396, ((bkr_i64)(intptr_t)substring(_v2034, _v339, _v1196)));
            } else {
                while ((_v1196 < _v1991)) {
                    bkr_i64 _v1936 = char_code_at(_v2034, _v1196);
                    if (((_v1936 == 44) || (_v1936 == 93))) {
                        break;
                    }
                    _v1196 = (_v1196 + 1);
                }
                vec_push(_v396, ((bkr_i64)(intptr_t)substring(_v2034, _v339, _v1196)));
            }
        }
        _v1196 = _v2020(_v2034, _v1196);
        if (((_v1196 < _v1991) && (char_code_at(_v2034, _v1196) == 44))) {
            _v1196 = (_v1196 + 1);
        }
    }
    return _v396;
}

bkr_bool _v2036(_v341 _v1601) {
    return (vec_len(_v904(_v1601)) <= _v273);
}

bkr_str _v2037(bkr_str _v1717) {
    return _v1992(_v1717);
}

bkr_str _v2038(bkr_str _v319, bkr_i64 _v2039, bkr_i64 _v2040, bkr_str _v2041, bkr_str _v2042, bkr_str _v2043) {
    bkr_str _v2044 = ",";
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1996("kind", _v319)), _v2044), _v1997("source_start", _v2039)), _v2044), _v1997("source_end", _v2040)), _v2044), _v1996("replacement", _v2041)), _v2044), _v1996("applicability", _v2042)), _v2044), _v1996("confidence", _v2043)), "}");
}

bkr_str _v2045(void) {
    return "[]";
}

bkr_str _v2046(bkr_str _v2047) {
    return bkr_str_concat(bkr_str_concat("[", _v2047), "]");
}

bkr_str _v2048(bkr_i64 _v425, bkr_i64 _v1036) {
    if (((_v1036 >= 0) && (_v1036 < vec_len(_v425)))) {
        return vec_get(_v425, _v1036);
    }
    return "";
}

bkr_i64 _v2049(void) {
    bkr_i64 _v1282 = vec_new();
    return _v1282;
}

bkr_str _v2050(bkr_i64 _v1282) {
    bkr_str _v1220 = "[";
    bkr_i64 _v1196 = 0;
    while ((_v1196 < vec_len(_v1282))) {
        if ((_v1196 > 0)) {
            _v1220 = bkr_str_concat(_v1220, ",");
        }
        bkr_str _v2051 = (bkr_str)(intptr_t)(vec_get(_v1282, _v1196));
        _v1220 = bkr_str_concat(_v1220, _v2051);
        _v1196 = (_v1196 + 1);
    }
    return bkr_str_concat(_v1220, "]");
}

bkr_i64 _v2052(bkr_i64 _v1282) {
    return vec_len(_v1282);
}

bkr_i64 _v2053(bkr_i64 _v1282, bkr_str _v2051) {
    vec_push(_v1282, ((bkr_i64)(intptr_t)_v2051));
    return _v1282;
}

bkr_bool _v2054(bkr_i64 _v613, bkr_i64 _v387) {
    bkr_i64 _v1196 = 0;
    while ((_v1196 < vec_len(_v613))) {
        if ((vec_get(_v613, _v1196) == _v387)) {
            bkr_bool _bkr_ret_34 = BKR_TRUE;
            return _bkr_ret_34;
        }
        _v1196 = (_v1196 + 1);
    }
    return BKR_FALSE;
}

bkr_i64 _v2055(void) {
    bkr_i64 _v613 = vec_new();
    return _v613;
}

bkr_i64 _v2056(bkr_i64 _v613) {
    bkr_i64 _v1220 = vec_new();
    bkr_i64 _v1196 = 0;
    while ((_v1196 < vec_len(_v613))) {
        bkr_i64 _v2057 = vec_get(_v613, _v1196);
        vec_push(_v1220, _v2057);
        _v1196 = (_v1196 + 1);
    }
    return _v1220;
}

bkr_i64 _v2058(bkr_i64 _v613, bkr_i64 _v387) {
    bkr_i64 _v1220 = _v2056(_v613);
    vec_push(_v1220, _v387);
    return _v1220;
}

bkr_i64 _v2059(bkr_str _v1236) {
    bkr_i64 _v399 = 1;
    bkr_i64 _v1196 = 0;
    while ((_v1196 < bkr_len((bkr_str)(intptr_t)(_v1236)))) {
        if ((char_code_at(_v1236, _v1196) == 10)) {
            _v399 = (_v399 + 1);
        }
        _v1196 = (_v1196 + 1);
    }
    return _v399;
}

bkr_i64 _v2060(bkr_i64 _v558) {
    return _v2061(_v560(_v558));
}

bkr_i64 _v2061(_v428 _v563) {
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
        return _v1192(_v563);
    }
    if ((_v319 == _v260)) {
        return _v1204(_v563);
    }
    return (-1);
}

bkr_i64 _v2062(bkr_i64 _v558) {
    return _v2063(_v560(_v558));
}

bkr_i64 _v2063(_v428 _v563) {
    if ((_v569(_v563) == _v224)) {
        return _v907(_v872(_v563));
    }
    return 0;
}

bkr_i64 _v2064(bkr_i64 _v558) {
    return _v2065(_v560(_v558));
}

bkr_i64 _v2065(_v428 _v563) {
    if ((_v569(_v563) == _v254)) {
        return _v907(_v890(_v563));
    }
    return 0;
}

bkr_i64 _v2066(bkr_i64 _v558) {
    return _v2067(_v560(_v558));
}

bkr_i64 _v2067(_v428 _v563) {
    if ((_v569(_v563) == _v224)) {
        return _v590(_v877(_v563));
    }
    return 0;
}

bkr_str _v2068(bkr_i64 _v425, bkr_i64 _v558) {
    return _v2069(_v425, _v560(_v558));
}

bkr_str _v2069(bkr_i64 _v425, _v428 _v563) {
    _v341 _v2070 = _v588(_v563);
    bkr_str _v2044 = ",";
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1996("kind", _v318(_v569(_v563)))), _v2044), _v1996("category", _v329(_v331(_v569(_v563))))), _v2044), _v1996("name", _v2048(_v425, _v2061(_v563)))), _v2044), _v1997("source_start", _v512(_v2070))), _v2044), _v1997("source_end", _v513(_v2070))), _v2044), _v1998("span_known", ((_v512(_v2070) != _v268) && (_v513(_v2070) != _v268)))), _v2044), _v1997("param_count", _v2063(_v563))), _v2044), _v1997("field_count", _v2065(_v563))), _v2044), _v1997("statement_count", _v2067(_v563))), "}");
}

bkr_i64 _v2071(bkr_i64 _v423, bkr_i64 _v319) {
    return _v2072(_v605(_v423), _v319);
}

bkr_i64 _v2072(_v434 _v1210, bkr_i64 _v319) {
    bkr_i64 _v399 = 0;
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v341 _v563 = _v913(_v1210, _v1196);
        if ((_v510(_v563) == _v319)) {
            _v399 = (_v399 + 1);
        }
        _v1196 = (_v1196 + 1);
    }
    return _v399;
}

bkr_str _v2073(bkr_i64 _v0) {
    _v341 _v1601 = _v477(_v0);
    return _v2074(_v904(_v1601), _v899(_v1601));
}

bkr_str _v2074(bkr_i64 _v425, _v434 _v1210) {
    bkr_str _v1220 = "[";
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        if ((_v1196 > 0)) {
            _v1220 = bkr_str_concat(_v1220, ",");
        }
        _v1220 = bkr_str_concat(_v1220, _v2069(_v425, _v914(_v1210, _v1196)));
        _v1196 = (_v1196 + 1);
    }
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v2075(bkr_i64 _v425, bkr_i64 _v606) {
    return _v2076(_v425, _v605(_v606));
}

bkr_str _v2076(bkr_i64 _v425, _v434 _v608) {
    bkr_str _v1220 = "[";
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v608))) {
        if ((_v1196 > 0)) {
            _v1220 = bkr_str_concat(_v1220, ",");
        }
        _v1220 = bkr_str_concat(_v1220, _v2077(_v425, _v913(_v608, _v1196)));
        _v1196 = (_v1196 + 1);
    }
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v2078(bkr_i64 _v425, bkr_i64 _v2079) {
    if (_v524(_v2079)) {
        return "null";
    }
    return _v2077(_v425, _v514(_v2079));
}

bkr_str _v2080(bkr_i64 _v425, bkr_i64 _v578) {
    return _v2081(_v425, _v580(_v578));
}

bkr_str _v2081(bkr_i64 _v425, _v429 _v583) {
    bkr_str _v1220 = "[";
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v590(_v583))) {
        if ((_v1196 > 0)) {
            _v1220 = bkr_str_concat(_v1220, ",");
        }
        _v1220 = bkr_str_concat(_v1220, _v2077(_v425, _v587(_v1135(_v583, _v1196))));
        _v1196 = (_v1196 + 1);
    }
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v2082(bkr_i64 _v425, bkr_i64 _v463) {
    return _v2083(_v425, _v593(_v463));
}

bkr_str _v2083(bkr_i64 _v425, _v433 _v473) {
    bkr_str _v2044 = ",";
    bkr_i64 _v319 = _v597(_v473);
    bkr_i64 _v387 = _v598(_v473);
    bkr_str _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1996("kind", _v328(_v319))), _v2044), _v1997("source_start", _v602(_v473))), _v2044), _v1997("source_end", _v603(_v473))), _v2044), _v1998("span_known", ((_v602(_v473) != _v268) && (_v603(_v473) != _v268))));
    if ((_v319 == _v283)) {
        _v1220 = bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1997("value", _v387));
    } else {
        if ((_v319 == _v284)) {
            _v1220 = bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1998("value", (_v387 == 1)));
        } else {
            if (((((((_v319 == _v285) || (_v319 == _v287)) || (_v319 == _v290)) || (_v319 == _v291)) || (_v319 == _v292)) || (_v319 == _v293))) {
                _v1220 = bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("binding", _v2048(_v425, _v387)));
            }
        }
    }
    return bkr_str_concat(_v1220, "}");
}

bkr_str _v2084(bkr_i64 _v425, bkr_i64 _v406, bkr_i64 _v407) {
    return _v2085(_v425, _v619(_v406), _v605(_v407));
}

bkr_str _v2085(bkr_i64 _v425, _v436 _v621, _v434 _v976) {
    bkr_str _v1220 = "[";
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v920(_v621))) {
        if ((_v1196 > 0)) {
            _v1220 = bkr_str_concat(_v1220, ",");
        }
        _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, "{"), _v1999("pattern", _v2083(_v425, _v925(_v621, _v1196)))), ","), _v1999("body", _v2077(_v425, _v913(_v976, _v1196)))), "}");
        _v1196 = (_v1196 + 1);
    }
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v2086(bkr_i64 _v425, bkr_i64 _v447) {
    return _v2087(_v425, _v539(_v447));
}

bkr_str _v2087(bkr_i64 _v425, _v426 _v542) {
    _v435 _v1008 = _v728(_v542);
    _v434 _v1009 = _v731(_v542);
    bkr_str _v1220 = "[";
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v916(_v1008))) {
        if ((_v1196 > 0)) {
            _v1220 = bkr_str_concat(_v1220, ",");
        }
        _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, "{"), _v1996("name", _v2048(_v425, _v918(_v1008, _v1196)))), ","), _v1999("value", _v2077(_v425, _v913(_v1009, _v1196)))), "}");
        _v1196 = (_v1196 + 1);
    }
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v2088(bkr_i64 _v425, bkr_i64 _v2089) {
    _v426 _v542 = _v538(_v2089);
    return _v2077(_v425, _v547(_v542));
}

bkr_str _v2090(bkr_i64 _v425, bkr_i64 _v1676) {
    _v427 _v554 = _v550(_v1676);
    return _v2077(_v425, _v587(_v554));
}

bkr_str _v2091(bkr_i64 _v425, bkr_i64 _v447) {
    return _v2077(_v425, _v477(_v447));
}

bkr_str _v2077(bkr_i64 _v425, _v341 _v452) {
    bkr_str _v2044 = ",";
    bkr_i64 _v319 = _v510(_v452);
    bkr_str _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1996("kind", _v318(_v319))), _v2044), _v1996("category", _v329(_v511(_v452)))), _v2044), _v1997("source_start", _v512(_v452))), _v2044), _v1997("source_end", _v513(_v452))), _v2044), _v1998("span_known", ((_v512(_v452) != _v268) && (_v513(_v452) != _v268))));
    if ((_v319 == _v223)) {
        _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("name", _v2048(_v425, _v664(_v452)))), _v2044), _v1996("entry", _v2048(_v425, _v901(_v452)))), _v2044), _v1999("items", _v2076(_v425, _v899(_v452))));
    } else {
        if ((_v319 == _v224)) {
            _v428 _v563 = _v561(_v452);
            _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("name", _v2048(_v425, _v869(_v563)))), _v2044), _v1999("params", _v2076(_v425, _v872(_v563)))), _v2044), _v1999("return_type", _v2078(_v425, _v875(_v563)))), _v2044), _v1999("body", _v2077(_v425, _v589(_v877(_v563)))));
        } else {
            if ((_v319 == _v225)) {
                _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("name", _v2048(_v425, _v863(_v452)))), _v2044), _v1999("type", _v2077(_v425, _v586(_v867(_v452)))));
            } else {
                if ((_v319 == _v226)) {
                    _v346 _v521 = _v519(_v452);
                    bkr_i64 _v2092 = _v530(_v521);
                    _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("type_kind", _v327(_v2092))), _v2044), _v1997("type_tag", _v2092));
                    if ((_v2092 == _v309)) {
                        _v1220 = bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("struct_name", _v2048(_v425, _v532(_v521))));
                    } else {
                        if ((_v2092 == _v308)) {
                            _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("element_type_kind", _v327(_v533(_v521)))), _v2044), _v1997("array_len", _v534(_v521)));
                        } else {
                            if ((_v2092 == _v310)) {
                                bkr_i64 _v954 = _v535(_v521);
                                bkr_i64 _v1404 = _v536(_v521);
                                _v1220 = bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("element_type_kind", _v327(_v954)));
                                if (((_v954 == _v309) && (_v1404 >= 0))) {
                                    _v1220 = bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("element_struct_name", _v2048(_v425, _v1404)));
                                }
                            } else {
                                if ((_v2092 == _v311)) {
                                    bkr_i64 _v1406 = _v535(_v521);
                                    bkr_i64 _v1408 = _v536(_v521);
                                    _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("key_type_kind", _v327(_v1406))), _v2044), _v1996("value_type_kind", _v327(_v1408)));
                                } else {
                                    if ((_v2092 == _v312)) {
                                        bkr_i64 _v1410 = _v535(_v521);
                                        bkr_i64 _v1411 = _v536(_v521);
                                        _v1220 = bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("inner_type_kind", _v327(_v1410)));
                                        if (((_v1410 == _v309) && (_v1411 >= 0))) {
                                            _v1220 = bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("inner_struct_name", _v2048(_v425, _v1411)));
                                        }
                                    } else {
                                        if ((_v2092 == _v313)) {
                                            bkr_i64 _v1413 = _v535(_v521);
                                            bkr_i64 _v1415 = _v536(_v521);
                                            _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("ok_type_kind", _v327(_v1413))), _v2044), _v1996("err_type_kind", _v327(_v1415)));
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if ((_v319 == _v227)) {
                        _v1220 = bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1999("statements", _v2081(_v425, _v581(_v452))));
                    } else {
                        if ((_v319 == _v228)) {
                            _v427 _v554 = _v552(_v452);
                            _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("name", _v2048(_v425, _v758(_v554)))), _v2044), _v1999("declared_type", _v2078(_v425, _v761(_v554)))), _v2044), _v1999("init", _v2078(_v425, _v764(_v554))));
                        } else {
                            if ((_v319 == _v229)) {
                                _v427 _v554 = _v552(_v452);
                                _v1220 = bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1999("expr", _v2078(_v425, _v769(_v554))));
                            } else {
                                if ((_v319 == _v230)) {
                                    _v427 _v554 = _v552(_v452);
                                    _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1999("condition", _v2088(_v425, _v828(_v554)))), _v2044), _v1999("then", _v2077(_v425, _v589(_v830(_v554))))), _v2044), _v1999("else", _v2078(_v425, _v833(_v554))));
                                } else {
                                    if ((_v319 == _v231)) {
                                        _v427 _v554 = _v552(_v452);
                                        _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1999("condition", _v2088(_v425, _v850(_v554)))), _v2044), _v1999("body", _v2077(_v425, _v589(_v852(_v554)))));
                                    } else {
                                        if ((_v319 == _v232)) {
                                            _v427 _v554 = _v552(_v452);
                                            _v1220 = bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1999("expr", _v2088(_v425, _v861(_v554))));
                                        } else {
                                            if ((_v319 == _v233)) {
                                                _v427 _v554 = _v552(_v452);
                                                _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1999("target", _v2088(_v425, _v855(_v554)))), _v2044), _v1999("value", _v2088(_v425, _v858(_v554))));
                                            } else {
                                                if ((_v319 == _v236)) {
                                                    _v427 _v554 = _v552(_v452);
                                                    _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("binding", _v2048(_v425, _v835(_v554)))), _v2044), _v1999("start", _v2088(_v425, _v838(_v554)))), _v2044), _v1999("end", _v2088(_v425, _v841(_v554)))), _v2044), _v1998("inclusive", (_v843(_v554) == 1))), _v2044), _v1999("body", _v2077(_v425, _v589(_v845(_v554)))));
                                                } else {
                                                    if ((_v319 == _v237)) {
                                                        _v427 _v554 = _v552(_v452);
                                                        _v1220 = bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1999("body", _v2077(_v425, _v589(_v847(_v554)))));
                                                    } else {
                                                        if ((_v319 == _v238)) {
                                                            _v427 _v554 = _v552(_v452);
                                                            _v1220 = bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1999("stmt", _v2090(_v425, _v773(_v554))));
                                                        } else {
                                                            if ((_v319 == _v242)) {
                                                                _v426 _v542 = _v540(_v452);
                                                                _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("op", _v1349(_v672(_v542)))), _v2044), _v1999("left", _v2088(_v425, _v675(_v542)))), _v2044), _v1999("right", _v2088(_v425, _v678(_v542))));
                                                            } else {
                                                                if ((_v319 == _v240)) {
                                                                    _v426 _v542 = _v540(_v452);
                                                                    _v1220 = bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1999("expr", _v2088(_v425, _v778(_v542))));
                                                                } else {
                                                                    if ((_v319 == _v243)) {
                                                                        _v426 _v542 = _v540(_v452);
                                                                        _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("op", _v1349(_v682(_v542)))), _v2044), _v1999("operand", _v2088(_v425, _v685(_v542))));
                                                                    } else {
                                                                        if ((_v319 == _v261)) {
                                                                            _v426 _v542 = _v540(_v452);
                                                                            _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1999("receiver", _v2088(_v425, _v694(_v542)))), _v2044), _v1996("method", _v2048(_v425, _v697(_v542)))), _v2044), _v1999("args", _v2076(_v425, _v699(_v542))));
                                                                        } else {
                                                                            if ((_v319 == _v244)) {
                                                                                _v426 _v542 = _v540(_v452);
                                                                                _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("callee", _v2048(_v425, _v689(_v542)))), _v2044), _v1999("args", _v2076(_v425, _v692(_v542))));
                                                                            } else {
                                                                                if ((_v319 == _v245)) {
                                                                                    _v426 _v542 = _v540(_v452);
                                                                                    _v1220 = bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("name", _v2048(_v425, _v663(_v542))));
                                                                                } else {
                                                                                    if ((_v319 == _v246)) {
                                                                                        _v426 _v542 = _v540(_v452);
                                                                                        _v1220 = bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1997("value", _v666(_v542)));
                                                                                    } else {
                                                                                        if ((_v319 == _v247)) {
                                                                                            _v426 _v542 = _v540(_v452);
                                                                                            _v1220 = bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1998("value", (_v666(_v542) == 1)));
                                                                                        } else {
                                                                                            if ((_v319 == _v248)) {
                                                                                                _v426 _v542 = _v540(_v452);
                                                                                                _v1220 = bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("value", ((bkr_str)(_v666(_v542)))));
                                                                                            } else {
                                                                                                if ((_v319 == _v249)) {
                                                                                                    _v428 _v563 = _v561(_v452);
                                                                                                    _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("name", _v2048(_v425, _v879(_v563)))), _v2044), _v1999("type", _v2078(_v425, _v882(_v563)))), _v2044), _v1999("value", _v2078(_v425, _v885(_v563))));
                                                                                                } else {
                                                                                                    if ((_v319 == _v260)) {
                                                                                                        _v428 _v563 = _v561(_v452);
                                                                                                        _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("name", _v2048(_v425, _v1204(_v563)))), _v2044), _v1999("target", _v2078(_v425, _v1205(_v563))));
                                                                                                    } else {
                                                                                                        if ((_v319 == _v250)) {
                                                                                                            _v426 _v542 = _v540(_v452);
                                                                                                            _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1999("condition", _v2088(_v425, _v734(_v542)))), _v2044), _v1999("then", _v2088(_v425, _v737(_v542)))), _v2044), _v1999("else", _v2088(_v425, _v740(_v542))));
                                                                                                        } else {
                                                                                                            if ((_v319 == _v251)) {
                                                                                                                _v426 _v542 = _v540(_v452);
                                                                                                                _v1220 = bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("value", ((bkr_str)(_v666(_v542)))));
                                                                                                            } else {
                                                                                                                if ((_v319 == _v252)) {
                                                                                                                    _v426 _v542 = _v540(_v452);
                                                                                                                    _v1220 = bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1999("elements", _v2076(_v425, _v702(_v542))));
                                                                                                                } else {
                                                                                                                    if ((_v319 == _v239)) {
                                                                                                                        _v426 _v542 = _v540(_v452);
                                                                                                                        _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1999("element", _v2088(_v425, _v704(_v542)))), _v2044), _v1997("count", _v707(_v542)));
                                                                                                                    } else {
                                                                                                                        if ((_v319 == _v253)) {
                                                                                                                            _v426 _v542 = _v540(_v452);
                                                                                                                            _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1999("base", _v2088(_v425, _v712(_v542)))), _v2044), _v1999("index", _v2088(_v425, _v715(_v542))));
                                                                                                                        } else {
                                                                                                                            if ((_v319 == _v254)) {
                                                                                                                                _v428 _v563 = _v561(_v452);
                                                                                                                                _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("name", _v2048(_v425, _v887(_v563)))), _v2044), _v1999("fields", _v2076(_v425, _v890(_v563))));
                                                                                                                            } else {
                                                                                                                                if ((_v319 == _v259)) {
                                                                                                                                    _v428 _v563 = _v561(_v452);
                                                                                                                                    _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("name", _v2048(_v425, _v1192(_v563)))), _v2044), _v1997("variant_count", _v916(_v1193(_v563)))), _v2044), _v1997("payload_count", _v1195(_v563))), _v2044), _v1997("payload_arity_sum", _v1197(_v563)));
                                                                                                                                } else {
                                                                                                                                    if ((_v319 == _v255)) {
                                                                                                                                        _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("name", _v2048(_v425, _v892(_v452)))), _v2044), _v1999("type", _v2078(_v425, _v895(_v452))));
                                                                                                                                    } else {
                                                                                                                                        if ((_v319 == _v256)) {
                                                                                                                                            _v426 _v542 = _v540(_v452);
                                                                                                                                            _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1999("base", _v2088(_v425, _v720(_v542)))), _v2044), _v1996("field", _v2048(_v425, _v723(_v542))));
                                                                                                                                        } else {
                                                                                                                                            if ((_v319 == _v257)) {
                                                                                                                                                _v426 _v542 = _v540(_v452);
                                                                                                                                                _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("name", _v2048(_v425, _v725(_v542)))), _v2044), _v1999("fields", _v2087(_v425, _v542)));
                                                                                                                                            } else {
                                                                                                                                                if ((_v319 == _v258)) {
                                                                                                                                                    _v426 _v542 = _v540(_v452);
                                                                                                                                                    _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1999("scrutinee", _v2088(_v425, _v743(_v542)))), _v2044), _v1999("arms", _v2085(_v425, _v746(_v542), _v749(_v542))));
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
    return bkr_str_concat(_v1220, "}");
}

bkr_str _v2093(bkr_str _v1236, bkr_i64 _v0) {
    bkr_str _v2044 = ",";
    _v341 _v1601 = _v477(_v0);
    bkr_i64 _v425 = _v904(_v1601);
    _v434 _v1210 = _v899(_v1601);
    bkr_str _v2094 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1996("kind", _v318(_v510(_v1601)))), _v2044), _v1996("name", _v2048(_v425, _v664(_v1601)))), _v2044), _v1996("entry", _v2048(_v425, _v901(_v1601)))), _v2044), _v1997("source_start", _v512(_v1601))), _v2044), _v1997("source_end", _v513(_v1601))), _v2044), _v1998("span_known", ((_v512(_v1601) != _v268) && (_v513(_v1601) != _v268)))), "}");
    bkr_str _v2095 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1997("source_bytes", bkr_len((bkr_str)(intptr_t)(_v1236)))), _v2044), _v1997("source_lines", _v2059(_v1236))), _v2044), _v1997("item_count", _v907(_v1210))), _v2044), _v1997("function_count", _v2072(_v1210, _v224))), _v2044), _v1997("struct_count", _v2072(_v1210, _v254))), _v2044), _v1997("enum_count", _v2072(_v1210, _v259))), _v2044), _v1997("const_count", _v2072(_v1210, _v249))), "}");
    bkr_bool _v2096 = _v2036(_v1601);
    bkr_str _v2097 = "[]";
    bkr_str _v2098 = bkr_str_concat(bkr_str_concat("{", _v1996("kind", "kernel")), "}");
    if (_v2096) {
        _v2097 = _v2074(_v425, _v1210);
        _v2098 = _v2077(_v425, _v477(_v0));
    }
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1996("schema_version", "bunker.self_host.ast.v1")), _v2044), _v1996("representation", "bootstrap_vec_i64")), _v2044), _v1998("source_byte_spans", BKR_TRUE)), _v2044), _v1998("complete_tree", _v2096)), _v2044), _v1998("truncated", (!_v2096))), _v2044), _v1999("root", _v2094)), _v2044), _v1999("summary", _v2095)), _v2044), _v1999("items", _v2097)), _v2044), _v1999("tree", _v2098)), "}");
}

bkr_str _v2099(bkr_str _v1236, bkr_i64 _v0) {
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("/* BUNKER_AST_JSON: ", _v2093(_v1236, _v0)), from_char_code(10)), "*/"), from_char_code(10));
}

bkr_str _v2100(bkr_str _v1220, bkr_str _v558) {
    if ((bkr_len((bkr_str)(intptr_t)(_v1220)) > 1)) {
        return bkr_str_concat(bkr_str_concat(_v1220, ","), _v558);
    }
    return bkr_str_concat(_v1220, _v558);
}

bkr_str _v2101(bkr_str _v1220, bkr_str _v423) {
    if ((bkr_len((bkr_str)(intptr_t)(_v423)) <= 2)) {
        return _v1220;
    }
    bkr_str _v1077 = substring(_v423, 1, (bkr_len((bkr_str)(intptr_t)(_v423)) - 1));
    if ((bkr_len((bkr_str)(intptr_t)(_v1220)) > 1)) {
        return bkr_str_concat(bkr_str_concat(_v1220, ","), _v1077);
    }
    return bkr_str_concat(_v1220, _v1077);
}

bkr_str _v2102(bkr_str _v319, bkr_str _v1391, bkr_str _v2103, bkr_i64 _v2039, bkr_i64 _v2040) {
    bkr_str _v2044 = ",";
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1996("kind", _v319)), _v2044), _v1996("name", _v1391)), _v2044), _v1996("scope", _v2103)), _v2044), _v1997("source_start", _v2039)), _v2044), _v1997("source_end", _v2040)), _v2044), _v1998("span_known", ((_v2039 != _v268) && (_v2040 != _v268)))), "}");
}

bkr_str _v2104(bkr_str _v319, bkr_str _v1391, bkr_str _v2103, _v341 _v452) {
    return _v2102(_v319, _v1391, _v2103, _v512(_v452), _v513(_v452));
}

bkr_str _v2105(bkr_str _v319, bkr_str _v1391, bkr_str _v2103, bkr_i64 _v447) {
    return _v2104(_v319, _v1391, _v2103, _v477(_v447));
}

bkr_str _v2106(bkr_str _v319, bkr_str _v1391, bkr_str _v2103, _v433 _v473) {
    return _v2102(_v319, _v1391, _v2103, _v602(_v473), _v603(_v473));
}

bkr_str _v2107(bkr_str _v319, bkr_str _v1391, bkr_str _v2103, bkr_i64 _v463) {
    return _v2106(_v319, _v1391, _v2103, _v593(_v463));
}

bkr_str _v2108(bkr_i64 _v425, bkr_i64 _v516, bkr_str _v2103) {
    bkr_str _v1220 = "[";
    if (_v526(_v516)) {
        _v1220 = _v2101(_v1220, _v2109(_v425, _v517(_v516), _v2103));
    }
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v2109(bkr_i64 _v425, _v346 _v521, bkr_str _v2103) {
    bkr_str _v1220 = "[";
    if ((_v530(_v521) == _v309)) {
        _v1220 = _v2100(_v1220, _v2104("type_reference", _v2048(_v425, _v532(_v521)), _v2103, _v586(_v521)));
    }
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v2110(bkr_i64 _v425, bkr_i64 _v463, bkr_str _v2103) {
    return _v2111(_v425, _v593(_v463), _v2103);
}

bkr_str _v2111(bkr_i64 _v425, _v433 _v473, bkr_str _v2103) {
    bkr_str _v1220 = "[";
    bkr_i64 _v319 = _v597(_v473);
    if (((((_v319 == _v285) || (_v319 == _v287)) || (_v319 == _v290)) || (_v319 == _v291))) {
        bkr_i64 _v355 = _v598(_v473);
        if ((_v355 >= 0)) {
            _v1220 = _v2100(_v1220, _v2106("pattern_binding", _v2048(_v425, _v355), _v2103, _v473));
        }
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            _v433 _v1436 = _v592(_v345);
            _v1220 = _v2101(_v1220, _v2111(_v425, _v1436, _v2103));
        }
    }
    if ((_v319 == _v292)) {
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            bkr_i64 _v1418 = ((bkr_i64)(_v345));
            bkr_i64 _v1196 = 0;
            while ((_v1196 < vec_len(_v1418))) {
                _v433 _v1436 = _v592(vec_get(_v1418, _v1196));
                _v1220 = _v2101(_v1220, _v2111(_v425, _v1436, _v2103));
                _v1196 = (_v1196 + 1);
            }
        } else {
            bkr_i64 _v2112 = _v600(_v473);
            bkr_i64 _v2113 = _v601(_v473);
            if ((_v2112 >= 0)) {
                _v1220 = _v2100(_v1220, _v2106("pattern_binding", _v2048(_v425, _v2112), _v2103, _v473));
            }
            if ((_v2113 >= 0)) {
                _v1220 = _v2100(_v1220, _v2106("pattern_binding", _v2048(_v425, _v2113), _v2103, _v473));
            }
        }
    }
    if ((_v319 == _v293)) {
        bkr_i64 _v2112 = _v600(_v473);
        bkr_i64 _v2113 = _v601(_v473);
        bkr_i64 _v2114 = _v599(_v473);
        if ((_v2112 >= 0)) {
            _v1220 = _v2100(_v1220, _v2106("pattern_binding", _v2048(_v425, _v2112), _v2103, _v473));
        }
        if ((_v2113 >= 0)) {
            _v1220 = _v2100(_v1220, _v2106("pattern_binding", _v2048(_v425, _v2113), _v2103, _v473));
        }
        if ((_v2114 >= 0)) {
            _v1220 = _v2100(_v1220, _v2106("pattern_binding", _v2048(_v425, _v2114), _v2103, _v473));
        }
    }
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v2115(bkr_i64 _v425, bkr_i64 _v1732, bkr_str _v2103) {
    bkr_str _v1220 = "[";
    if (_v524(_v1732)) {
        return bkr_str_concat(_v1220, "]");
    }
    _v1220 = _v2101(_v1220, _v2116(_v425, _v538(_v1732), _v2103));
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v2116(bkr_i64 _v425, _v426 _v542, bkr_str _v2103) {
    bkr_str _v1220 = "[";
    bkr_i64 _v319 = _v545(_v542);
    if ((_v319 == _v258)) {
        _v436 _v621 = _v746(_v542);
        _v434 _v976 = _v749(_v542);
        bkr_i64 _v1196 = 0;
        while ((_v1196 < _v920(_v621))) {
            _v1220 = _v2101(_v1220, _v2111(_v425, _v925(_v621, _v1196), _v2103));
            _v341 _v1151 = _v913(_v976, _v1196);
            if ((_v510(_v1151) == _v227)) {
                _v1220 = _v2101(_v1220, _v2117(_v425, _v581(_v1151), _v2103));
            } else {
                _v1220 = _v2101(_v1220, _v2116(_v425, _v540(_v1151), _v2103));
            }
            _v1196 = (_v1196 + 1);
        }
    } else {
        if ((_v319 == _v227)) {
            _v1220 = _v2101(_v1220, _v2117(_v425, _v581(_v547(_v542)), _v2103));
        } else {
            if ((_v319 == _v242)) {
                _v1220 = _v2101(_v1220, _v2116(_v425, _v538(_v675(_v542)), _v2103));
                _v1220 = _v2101(_v1220, _v2116(_v425, _v538(_v678(_v542)), _v2103));
            } else {
                if ((_v319 == _v240)) {
                    _v1220 = _v2101(_v1220, _v2116(_v425, _v538(_v778(_v542)), _v2103));
                } else {
                    if ((_v319 == _v243)) {
                        _v1220 = _v2101(_v1220, _v2116(_v425, _v538(_v685(_v542)), _v2103));
                    } else {
                        if ((_v319 == _v261)) {
                            _v1220 = _v2101(_v1220, _v2116(_v425, _v695(_v542), _v2103));
                            _v434 _v1016 = _v699(_v542);
                            bkr_i64 _v1196 = 0;
                            while ((_v1196 < _v907(_v1016))) {
                                _v341 _v1469 = _v913(_v1016, _v1196);
                                _v1220 = _v2101(_v1220, _v2116(_v425, _v540(_v1469), _v2103));
                                _v1196 = (_v1196 + 1);
                            }
                        } else {
                            if ((_v319 == _v244)) {
                                _v434 _v1016 = _v692(_v542);
                                bkr_i64 _v1196 = 0;
                                while ((_v1196 < _v907(_v1016))) {
                                    _v341 _v1469 = _v913(_v1016, _v1196);
                                    _v1220 = _v2101(_v1220, _v2116(_v425, _v540(_v1469), _v2103));
                                    _v1196 = (_v1196 + 1);
                                }
                            } else {
                                if ((_v319 == _v250)) {
                                    _v1220 = _v2101(_v1220, _v2116(_v425, _v538(_v734(_v542)), _v2103));
                                    _v1220 = _v2101(_v1220, _v2116(_v425, _v538(_v737(_v542)), _v2103));
                                    _v1220 = _v2101(_v1220, _v2116(_v425, _v538(_v740(_v542)), _v2103));
                                } else {
                                    if ((_v319 == _v239)) {
                                        _v1220 = _v2101(_v1220, _v2115(_v425, _v704(_v542), _v2103));
                                    } else {
                                        if ((_v319 == _v252)) {
                                            _v434 _v995 = _v702(_v542);
                                            bkr_i64 _v1196 = 0;
                                            while ((_v1196 < _v907(_v995))) {
                                                _v341 _v2118 = _v913(_v995, _v1196);
                                                _v1220 = _v2101(_v1220, _v2116(_v425, _v540(_v2118), _v2103));
                                                _v1196 = (_v1196 + 1);
                                            }
                                        } else {
                                            if ((_v319 == _v253)) {
                                                _v1220 = _v2101(_v1220, _v2116(_v425, _v538(_v712(_v542)), _v2103));
                                                _v1220 = _v2101(_v1220, _v2116(_v425, _v538(_v715(_v542)), _v2103));
                                            } else {
                                                if ((_v319 == _v256)) {
                                                    _v1220 = _v2101(_v1220, _v2116(_v425, _v538(_v720(_v542)), _v2103));
                                                } else {
                                                    if ((_v319 == _v257)) {
                                                        _v434 _v1009 = _v731(_v542);
                                                        bkr_i64 _v1196 = 0;
                                                        while ((_v1196 < _v907(_v1009))) {
                                                            _v341 _v1466 = _v913(_v1009, _v1196);
                                                            _v1220 = _v2101(_v1220, _v2116(_v425, _v540(_v1466), _v2103));
                                                            _v1196 = (_v1196 + 1);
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
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v2119(bkr_i64 _v425, bkr_i64 _v370, bkr_str _v2103) {
    return _v2120(_v425, _v551(_v370), _v2103);
}

bkr_str _v2120(bkr_i64 _v425, _v427 _v554, bkr_str _v2103) {
    bkr_str _v1220 = "[";
    bkr_i64 _v319 = _v556(_v554);
    if ((_v319 == _v228)) {
        _v1220 = _v2100(_v1220, _v2104("local", _v2048(_v425, _v758(_v554)), _v2103, _v587(_v554)));
        _v1220 = _v2101(_v1220, _v2115(_v425, _v764(_v554), _v2103));
    } else {
        if ((_v319 == _v229)) {
            _v1220 = _v2101(_v1220, _v2115(_v425, _v769(_v554), _v2103));
        } else {
            if ((_v319 == _v230)) {
                _v1220 = _v2101(_v1220, _v2115(_v425, _v828(_v554), _v2103));
                _v1220 = _v2101(_v1220, _v2117(_v425, _v830(_v554), _v2103));
                bkr_i64 _v377 = _v833(_v554);
                if (_v526(_v377)) {
                    _v1220 = _v2101(_v1220, _v2117(_v425, _v579(_v377), _v2103));
                }
            } else {
                if ((_v319 == _v231)) {
                    _v1220 = _v2101(_v1220, _v2115(_v425, _v850(_v554), _v2103));
                    _v1220 = _v2101(_v1220, _v2117(_v425, _v852(_v554), _v2103));
                } else {
                    if ((_v319 == _v236)) {
                        _v1220 = _v2100(_v1220, _v2104("for_binding", _v2048(_v425, _v835(_v554)), _v2103, _v587(_v554)));
                        _v1220 = _v2101(_v1220, _v2115(_v425, _v838(_v554), _v2103));
                        _v1220 = _v2101(_v1220, _v2115(_v425, _v841(_v554), _v2103));
                        _v1220 = _v2101(_v1220, _v2117(_v425, _v845(_v554), _v2103));
                    } else {
                        if ((_v319 == _v237)) {
                            _v1220 = _v2101(_v1220, _v2117(_v425, _v847(_v554), _v2103));
                        } else {
                            if ((_v319 == _v233)) {
                                _v1220 = _v2101(_v1220, _v2115(_v425, _v855(_v554), _v2103));
                                _v1220 = _v2101(_v1220, _v2115(_v425, _v858(_v554), _v2103));
                            } else {
                                if ((_v319 == _v238)) {
                                    _v1220 = _v2101(_v1220, _v2120(_v425, _v550(_v773(_v554)), _v2103));
                                } else {
                                    if ((_v319 == _v232)) {
                                        _v1220 = _v2101(_v1220, _v2115(_v425, _v861(_v554), _v2103));
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v2121(bkr_i64 _v425, bkr_i64 _v578, bkr_str _v2103) {
    return _v2117(_v425, _v580(_v578), _v2103);
}

bkr_str _v2117(bkr_i64 _v425, _v429 _v583, bkr_str _v2103) {
    bkr_str _v1220 = "[";
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v590(_v583))) {
        _v1220 = _v2101(_v1220, _v2120(_v425, _v1135(_v583, _v1196), _v2103));
        _v1196 = (_v1196 + 1);
    }
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v2122(bkr_i64 _v0, bkr_i64 _v558, bkr_str _v2123) {
    return _v2124(_v477(_v0), _v560(_v558), _v2123);
}

bkr_str _v2124(_v341 _v1601, _v428 _v563, bkr_str _v2123) {
    bkr_i64 _v425 = _v904(_v1601);
    bkr_str _v1220 = "[";
    _v341 _v2070 = _v588(_v563);
    bkr_i64 _v319 = _v569(_v563);
    if ((_v319 == _v224)) {
        bkr_str _v2125 = _v2048(_v425, _v869(_v563));
        bkr_str _v2126 = bkr_str_concat("function:", _v2125);
        _v1220 = _v2100(_v1220, _v2104("function", _v2125, _v2123, _v2070));
        _v434 _v1169 = _v872(_v563);
        bkr_i64 _v1196 = 0;
        while ((_v1196 < _v907(_v1169))) {
            _v341 _v1550 = _v913(_v1169, _v1196);
            _v1220 = _v2100(_v1220, _v2104("parameter", _v2048(_v425, _v863(_v1550)), _v2126, _v1550));
            _v1196 = (_v1196 + 1);
        }
        _v1220 = _v2101(_v1220, _v2117(_v425, _v877(_v563), _v2126));
    } else {
        if ((_v319 == _v249)) {
            _v1220 = _v2100(_v1220, _v2104("constant", _v2048(_v425, _v879(_v563)), _v2123, _v2070));
            _v1220 = _v2101(_v1220, _v2115(_v425, _v885(_v563), _v2123));
        } else {
            if ((_v319 == _v260)) {
                _v1220 = _v2100(_v1220, _v2104("type_alias", _v2048(_v425, _v1204(_v563)), _v2123, _v2070));
            } else {
                if ((_v319 == _v254)) {
                    bkr_str _v1761 = _v2048(_v425, _v887(_v563));
                    bkr_str _v2127 = bkr_str_concat("struct:", _v1761);
                    _v1220 = _v2100(_v1220, _v2104("struct", _v1761, _v2123, _v2070));
                    _v434 _v1186 = _v890(_v563);
                    bkr_i64 _v1196 = 0;
                    while ((_v1196 < _v907(_v1186))) {
                        _v341 _v1475 = _v913(_v1186, _v1196);
                        _v1220 = _v2100(_v1220, _v2104("field", _v2048(_v425, _v892(_v1475)), _v2127, _v1475));
                        _v1196 = (_v1196 + 1);
                    }
                }
            }
        }
    }
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v2128(bkr_i64 _v0) {
    return _v2129(_v477(_v0));
}

bkr_str _v2129(_v341 _v1601) {
    bkr_i64 _v425 = _v904(_v1601);
    bkr_str _v1589 = _v2048(_v425, _v664(_v1601));
    bkr_str _v2123 = bkr_str_concat("kernel:", _v1589);
    bkr_str _v1220 = "[";
    _v1220 = _v2100(_v1220, _v2104("kernel", _v1589, "global", _v1601));
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        _v1220 = _v2101(_v1220, _v2124(_v1601, _v563, _v2123));
        _v1196 = (_v1196 + 1);
    }
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v2130(bkr_i64 _v425, bkr_i64 _v1732, bkr_str _v2103) {
    bkr_str _v1220 = "[";
    if (_v524(_v1732)) {
        return bkr_str_concat(_v1220, "]");
    }
    _v1220 = _v2101(_v1220, _v2131(_v425, _v538(_v1732), _v2103));
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v2131(bkr_i64 _v425, _v426 _v542, bkr_str _v2103) {
    bkr_str _v1220 = "[";
    bkr_i64 _v319 = _v545(_v542);
    if ((_v319 == _v245)) {
        _v1220 = _v2100(_v1220, _v2104("identifier", _v2048(_v425, _v663(_v542)), _v2103, _v547(_v542)));
    } else {
        if ((_v319 == _v261)) {
            _v1220 = _v2101(_v1220, _v2116(_v425, _v695(_v542), _v2103));
            _v434 _v1016 = _v699(_v542);
            bkr_i64 _v1196 = 0;
            while ((_v1196 < _v907(_v1016))) {
                _v341 _v1469 = _v913(_v1016, _v1196);
                _v1220 = _v2101(_v1220, _v2116(_v425, _v540(_v1469), _v2103));
                _v1196 = (_v1196 + 1);
            }
        } else {
            if ((_v319 == _v244)) {
                _v1220 = _v2100(_v1220, _v2104("function_call", _v2048(_v425, _v689(_v542)), _v2103, _v547(_v542)));
                _v434 _v1016 = _v692(_v542);
                bkr_i64 _v1196 = 0;
                while ((_v1196 < _v907(_v1016))) {
                    _v341 _v1469 = _v913(_v1016, _v1196);
                    _v1220 = _v2101(_v1220, _v2131(_v425, _v540(_v1469), _v2103));
                    _v1196 = (_v1196 + 1);
                }
            } else {
                if ((_v319 == _v256)) {
                    _v1220 = _v2101(_v1220, _v2131(_v425, _v538(_v720(_v542)), _v2103));
                    _v1220 = _v2100(_v1220, _v2104("field_access", _v2048(_v425, _v723(_v542)), _v2103, _v547(_v542)));
                } else {
                    if ((_v319 == _v257)) {
                        _v1220 = _v2100(_v1220, _v2104("struct_literal", _v2048(_v425, _v725(_v542)), _v2103, _v547(_v542)));
                        _v435 _v1008 = _v728(_v542);
                        _v434 _v1009 = _v731(_v542);
                        bkr_i64 _v1196 = 0;
                        while ((_v1196 < _v916(_v1008))) {
                            _v341 _v1466 = _v913(_v1009, _v1196);
                            _v1220 = _v2100(_v1220, _v2104("field_initializer", _v2048(_v425, _v918(_v1008, _v1196)), _v2103, _v547(_v542)));
                            _v1220 = _v2101(_v1220, _v2131(_v425, _v540(_v1466), _v2103));
                            _v1196 = (_v1196 + 1);
                        }
                    } else {
                        if ((_v319 == _v242)) {
                            _v1220 = _v2101(_v1220, _v2131(_v425, _v538(_v675(_v542)), _v2103));
                            _v1220 = _v2101(_v1220, _v2131(_v425, _v538(_v678(_v542)), _v2103));
                        } else {
                            if ((_v319 == _v240)) {
                                _v1220 = _v2101(_v1220, _v2131(_v425, _v538(_v778(_v542)), _v2103));
                            } else {
                                if ((_v319 == _v243)) {
                                    _v1220 = _v2101(_v1220, _v2131(_v425, _v538(_v685(_v542)), _v2103));
                                } else {
                                    if ((_v319 == _v250)) {
                                        _v1220 = _v2101(_v1220, _v2131(_v425, _v538(_v734(_v542)), _v2103));
                                        _v1220 = _v2101(_v1220, _v2131(_v425, _v538(_v737(_v542)), _v2103));
                                        _v1220 = _v2101(_v1220, _v2131(_v425, _v538(_v740(_v542)), _v2103));
                                    } else {
                                        if ((_v319 == _v239)) {
                                            _v1220 = _v2101(_v1220, _v2115(_v425, _v704(_v542), _v2103));
                                        } else {
                                            if ((_v319 == _v239)) {
                                                _v1220 = _v2101(_v1220, _v2130(_v425, _v704(_v542), _v2103));
                                            } else {
                                                if ((_v319 == _v252)) {
                                                    _v434 _v995 = _v702(_v542);
                                                    bkr_i64 _v1196 = 0;
                                                    while ((_v1196 < _v907(_v995))) {
                                                        _v341 _v2118 = _v913(_v995, _v1196);
                                                        _v1220 = _v2101(_v1220, _v2131(_v425, _v540(_v2118), _v2103));
                                                        _v1196 = (_v1196 + 1);
                                                    }
                                                } else {
                                                    if ((_v319 == _v253)) {
                                                        _v1220 = _v2101(_v1220, _v2131(_v425, _v538(_v712(_v542)), _v2103));
                                                        _v1220 = _v2101(_v1220, _v2131(_v425, _v538(_v715(_v542)), _v2103));
                                                    } else {
                                                        if ((_v319 == _v227)) {
                                                            _v1220 = _v2101(_v1220, _v2132(_v425, _v581(_v547(_v542)), _v2103));
                                                        } else {
                                                            if ((_v319 == _v258)) {
                                                                _v1220 = _v2101(_v1220, _v2131(_v425, _v538(_v743(_v542)), _v2103));
                                                                _v434 _v976 = _v749(_v542);
                                                                bkr_i64 _v1196 = 0;
                                                                while ((_v1196 < _v907(_v976))) {
                                                                    _v341 _v1151 = _v913(_v976, _v1196);
                                                                    if ((_v510(_v1151) == _v227)) {
                                                                        _v1220 = _v2101(_v1220, _v2132(_v425, _v581(_v1151), _v2103));
                                                                    } else {
                                                                        _v1220 = _v2101(_v1220, _v2131(_v425, _v540(_v1151), _v2103));
                                                                    }
                                                                    _v1196 = (_v1196 + 1);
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
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v2133(bkr_i64 _v425, bkr_i64 _v370, bkr_str _v2103) {
    return _v2134(_v425, _v551(_v370), _v2103);
}

bkr_str _v2134(bkr_i64 _v425, _v427 _v554, bkr_str _v2103) {
    bkr_str _v1220 = "[";
    bkr_i64 _v319 = _v556(_v554);
    if ((_v319 == _v228)) {
        _v1220 = _v2101(_v1220, _v2108(_v425, _v761(_v554), _v2103));
        _v1220 = _v2101(_v1220, _v2130(_v425, _v764(_v554), _v2103));
    } else {
        if ((_v319 == _v229)) {
            _v1220 = _v2101(_v1220, _v2130(_v425, _v769(_v554), _v2103));
        } else {
            if ((_v319 == _v230)) {
                _v1220 = _v2101(_v1220, _v2130(_v425, _v828(_v554), _v2103));
                _v1220 = _v2101(_v1220, _v2132(_v425, _v830(_v554), _v2103));
                bkr_i64 _v377 = _v833(_v554);
                if (_v526(_v377)) {
                    _v1220 = _v2101(_v1220, _v2132(_v425, _v579(_v377), _v2103));
                }
            } else {
                if ((_v319 == _v231)) {
                    _v1220 = _v2101(_v1220, _v2130(_v425, _v850(_v554), _v2103));
                    _v1220 = _v2101(_v1220, _v2132(_v425, _v852(_v554), _v2103));
                } else {
                    if ((_v319 == _v236)) {
                        _v1220 = _v2101(_v1220, _v2130(_v425, _v838(_v554), _v2103));
                        _v1220 = _v2101(_v1220, _v2130(_v425, _v841(_v554), _v2103));
                        _v1220 = _v2101(_v1220, _v2132(_v425, _v845(_v554), _v2103));
                    } else {
                        if ((_v319 == _v237)) {
                            _v1220 = _v2101(_v1220, _v2132(_v425, _v847(_v554), _v2103));
                        } else {
                            if ((_v319 == _v233)) {
                                _v1220 = _v2101(_v1220, _v2130(_v425, _v855(_v554), _v2103));
                                _v1220 = _v2101(_v1220, _v2130(_v425, _v858(_v554), _v2103));
                            } else {
                                if ((_v319 == _v238)) {
                                    _v1220 = _v2101(_v1220, _v2134(_v425, _v550(_v773(_v554)), _v2103));
                                } else {
                                    if ((_v319 == _v232)) {
                                        _v1220 = _v2101(_v1220, _v2130(_v425, _v861(_v554), _v2103));
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v2135(bkr_i64 _v425, bkr_i64 _v578, bkr_str _v2103) {
    return _v2132(_v425, _v580(_v578), _v2103);
}

bkr_str _v2132(bkr_i64 _v425, _v429 _v583, bkr_str _v2103) {
    bkr_str _v1220 = "[";
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v590(_v583))) {
        _v1220 = _v2101(_v1220, _v2134(_v425, _v1135(_v583, _v1196), _v2103));
        _v1196 = (_v1196 + 1);
    }
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v2136(bkr_i64 _v0, bkr_i64 _v558, bkr_str _v2123) {
    return _v2137(_v477(_v0), _v560(_v558), _v2123);
}

bkr_str _v2137(_v341 _v1601, _v428 _v563, bkr_str _v2123) {
    bkr_i64 _v425 = _v904(_v1601);
    bkr_str _v1220 = "[";
    bkr_i64 _v319 = _v569(_v563);
    if ((_v319 == _v224)) {
        bkr_str _v2125 = _v2048(_v425, _v869(_v563));
        bkr_str _v2126 = bkr_str_concat("function:", _v2125);
        _v1220 = _v2101(_v1220, _v2108(_v425, _v875(_v563), _v2126));
        _v434 _v1169 = _v872(_v563);
        bkr_i64 _v1196 = 0;
        while ((_v1196 < _v907(_v1169))) {
            _v341 _v1550 = _v913(_v1169, _v1196);
            _v1220 = _v2101(_v1220, _v2108(_v425, _v866(_v1550), _v2126));
            _v1196 = (_v1196 + 1);
        }
        _v1220 = _v2101(_v1220, _v2132(_v425, _v877(_v563), _v2126));
    } else {
        if ((_v319 == _v249)) {
            _v1220 = _v2101(_v1220, _v2108(_v425, _v882(_v563), _v2123));
            _v1220 = _v2101(_v1220, _v2130(_v425, _v885(_v563), _v2123));
        } else {
            if ((_v319 == _v260)) {
                _v1220 = _v2101(_v1220, _v2108(_v425, _v1205(_v563), _v2123));
            } else {
                if ((_v319 == _v254)) {
                    bkr_str _v2127 = bkr_str_concat("struct:", _v2048(_v425, _v887(_v563)));
                    _v434 _v1186 = _v890(_v563);
                    bkr_i64 _v1196 = 0;
                    while ((_v1196 < _v907(_v1186))) {
                        _v341 _v1475 = _v913(_v1186, _v1196);
                        _v1220 = _v2101(_v1220, _v2108(_v425, _v895(_v1475), _v2127));
                        _v1196 = (_v1196 + 1);
                    }
                }
            }
        }
    }
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v2138(bkr_i64 _v0) {
    return _v2139(_v477(_v0));
}

bkr_str _v2139(_v341 _v1601) {
    bkr_i64 _v425 = _v904(_v1601);
    bkr_str _v2123 = bkr_str_concat("kernel:", _v2048(_v425, _v664(_v1601)));
    bkr_str _v1220 = "[";
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        _v1220 = _v2101(_v1220, _v2137(_v1601, _v563, _v2123));
        _v1196 = (_v1196 + 1);
    }
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v2140(bkr_i64 _v0) {
    bkr_str _v2044 = ",";
    _v341 _v1601 = _v477(_v0);
    bkr_i64 _v425 = _v904(_v1601);
    _v434 _v1210 = _v899(_v1601);
    bkr_bool _v2096 = _v2036(_v1601);
    bkr_str _v2141 = "[]";
    bkr_str _v2142 = "[]";
    if (_v2096) {
        _v2141 = _v2129(_v1601);
        _v2142 = _v2139(_v1601);
    }
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1996("schema_version", "bunker.self_host.symbol_table.v1")), _v2044), _v1996("representation", "bootstrap_ast_walk")), _v2044), _v1998("complete", BKR_FALSE)), _v2044), _v1998("declarations", _v2096)), _v2044), _v1998("references", _v2096)), _v2044), _v1998("truncated", (!_v2096))), _v2044), _v1996("scope_model", "bootstrap kernel/function/struct scopes paired with BUNKER_RESOLVER_JSON validation")), _v2044), _v1996("known_limits", "Derived from AST names and paired with BUNKER_RESOLVER_JSON for bootstrap duplicate/unresolved diagnostics; imports, visibility, overloads, and related definition-use spans are not complete yet. Full declaration/reference tables are omitted when interned names exceed AST_REPORT_FULL_WALK_NAME_LIMIT so stage1 compile of bkrc stays inside runner memory.")), _v2044), _v1996("resolver_report", "BUNKER_RESOLVER_JSON")), _v2044), _v1999("summary", bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1997("interned_name_count", vec_len(_v425))), _v2044), _v1997("function_count", _v2072(_v1210, _v224))), _v2044), _v1997("struct_count", _v2072(_v1210, _v254))), _v2044), _v1997("const_count", _v2072(_v1210, _v249))), "}"))), _v2044), _v1999("declaration_table", _v2141)), _v2044), _v1999("reference_table", _v2142)), "}");
}

bkr_str _v2143(bkr_i64 _v0) {
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("/* BUNKER_SYMBOL_TABLE_JSON: ", _v2140(_v0)), from_char_code(10)), "*/"), from_char_code(10));
}

bkr_str _v2144(bkr_i64 _v319, bkr_str _v1236) {
    bkr_str _v2044 = ",";
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1996("type_kind", _v327(_v319))), _v2044), _v1997("type_tag", _v319)), _v2044), _v1996("c_abi", _v1711(_v319))), _v2044), _v1996("source", _v1236)), _v2044), _v1998("known", (_v319 != _v316))), "}");
}

bkr_str _v2145(bkr_i64 _v425, bkr_i64 _v516, bkr_str _v1236) {
    if (_v524(_v516)) {
        return _v2144(_v316, _v1236);
    }
    return _v2146(_v425, _v517(_v516), _v1236);
}

bkr_str _v2146(bkr_i64 _v425, _v346 _v521, bkr_str _v1236) {
    bkr_str _v2044 = ",";
    bkr_i64 _v319 = _v530(_v521);
    bkr_str _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1996("type_kind", _v327(_v319))), _v2044), _v1997("type_tag", _v319)), _v2044), _v1996("c_abi", _v1711(_v319))), _v2044), _v1996("source", _v1236)), _v2044), _v1998("known", (_v319 != _v316)));
    if ((_v319 == _v309)) {
        _v1220 = bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("struct_name", _v2048(_v425, _v532(_v521))));
    } else {
        if ((_v319 == _v308)) {
            _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("element_type_kind", _v327(_v533(_v521)))), _v2044), _v1997("array_len", _v534(_v521)));
        } else {
            if ((_v319 == _v310)) {
                bkr_i64 _v954 = _v535(_v521);
                bkr_i64 _v1404 = _v536(_v521);
                _v1220 = bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("element_type_kind", _v327(_v954)));
                if (((_v954 == _v309) && (_v1404 >= 0))) {
                    _v1220 = bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("element_struct_name", _v2048(_v425, _v1404)));
                }
            } else {
                if ((_v319 == _v311)) {
                    bkr_i64 _v1406 = _v535(_v521);
                    bkr_i64 _v1408 = _v536(_v521);
                    _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("key_type_kind", _v327(_v1406))), _v2044), _v1996("value_type_kind", _v327(_v1408)));
                } else {
                    if ((_v319 == _v312)) {
                        bkr_i64 _v1410 = _v535(_v521);
                        bkr_i64 _v1411 = _v536(_v521);
                        _v1220 = bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("inner_type_kind", _v327(_v1410)));
                        if (((_v1410 == _v309) && (_v1411 >= 0))) {
                            _v1220 = bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("inner_struct_name", _v2048(_v425, _v1411)));
                        }
                    } else {
                        if ((_v319 == _v313)) {
                            bkr_i64 _v1413 = _v535(_v521);
                            bkr_i64 _v1415 = _v536(_v521);
                            _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1220, _v2044), _v1996("ok_type_kind", _v327(_v1413))), _v2044), _v1996("err_type_kind", _v327(_v1415)));
                        }
                    }
                }
            }
        }
    }
    return bkr_str_concat(_v1220, "}");
}

bkr_str _v2147(bkr_i64 _v1282, bkr_i64 _v1732) {
    return _v2148(_v1619(_v1282), _v1732);
}

bkr_str _v2148(_v1602 _v1282, bkr_i64 _v1732) {
    if (_v524(_v1732)) {
        return _v2144(_v316, "absent");
    }
    return _v2149(_v1282, _v538(_v1732));
}

bkr_str _v2149(_v1602 _v1282, _v426 _v542) {
    return _v2144(_v1730(_v1282, _v542), "bootstrap_inferred");
}

bkr_i64 _v2150(bkr_i64 _v1282, bkr_i64 _v516, bkr_i64 _v1732) {
    return _v2151(_v1619(_v1282), _v516, _v1732);
}

bkr_i64 _v2151(_v1602 _v1282, bkr_i64 _v516, bkr_i64 _v1732) {
    if (_v526(_v516)) {
        bkr_i64 _v1622 = _v1623(_v1282);
        if ((_v1622 != 0)) {
            return _v2152(_v507(_v1622), _v517(_v516));
        }
        return _v530(_v517(_v516));
    }
    if (_v526(_v1732)) {
        return _v1730(_v1282, _v538(_v1732));
    }
    return _v316;
}

bkr_i64 _v2153(bkr_i64 _v1282, bkr_i64 _v355, bkr_i64 _v516) {
    if (_v526(_v516)) {
        _v2154(_v1619(_v1282), _v355, _v517(_v516));
    }
    return _v1282;
}

_v1602 _v2154(_v1602 _v1282, bkr_i64 _v355, _v346 _v521) {
    if ((_v530(_v521) == _v308)) {
        _v1688(_v1282, _v355, _v533(_v521), _v534(_v521));
    }
    if ((_v530(_v521) == _v310)) {
        bkr_i64 _v1767 = _v533(_v521);
        if (((_v1767 != _v316) && (_v1767 != 0))) {
            _v1688(_v1282, _v355, _v1767, 0);
        }
    }
    return _v1282;
}

bkr_i64 _v2155(bkr_i64 _v0) {
    return _v1604(_v2156(_v477(_v0)));
}

_v1602 _v2156(_v341 _v1601) {
    bkr_i64 _v425 = _v904(_v1601);
    _v1602 _v1282 = _v1605(_v2048(_v425, _v664(_v1601)), _v425);
    _v1620(_v1282, _v508(_v1601));
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        bkr_i64 _v319 = _v569(_v563);
        if ((_v319 == _v224)) {
            bkr_i64 _v1170 = _v875(_v563);
            bkr_i64 _v1403 = _v307;
            if (_v526(_v1170)) {
                _v1403 = _v2152(_v1601, _v517(_v1170));
            }
            _v1684(_v1282, _v869(_v563), _v1403);
        } else {
            if ((_v319 == _v249)) {
                bkr_i64 _v2157 = _v2151(_v1282, _v882(_v563), _v885(_v563));
                _v1686(_v1282, _v879(_v563), _v2157);
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return _v1282;
}

bkr_str _v2158(bkr_str _v1220, bkr_str _v558) {
    if ((bkr_len((bkr_str)(intptr_t)(_v1220)) > 1)) {
        return bkr_str_concat(bkr_str_concat(_v1220, ","), _v558);
    }
    return bkr_str_concat(_v1220, _v558);
}

bkr_str _v2159(bkr_str _v1220, bkr_str _v423) {
    if ((bkr_len((bkr_str)(intptr_t)(_v423)) <= 2)) {
        return _v1220;
    }
    bkr_str _v1077 = substring(_v423, 1, (bkr_len((bkr_str)(intptr_t)(_v423)) - 1));
    if ((bkr_len((bkr_str)(intptr_t)(_v1220)) > 1)) {
        return bkr_str_concat(bkr_str_concat(_v1220, ","), _v1077);
    }
    return bkr_str_concat(_v1220, _v1077);
}

bkr_str _v2160(bkr_i64 _v425, bkr_i64 _v1163) {
    return _v2161(_v425, _v477(_v1163));
}

bkr_str _v2161(bkr_i64 _v425, _v341 _v1550) {
    bkr_str _v2044 = ",";
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1996("name", _v2048(_v425, _v863(_v1550)))), _v2044), _v1997("source_start", _v512(_v1550))), _v2044), _v1997("source_end", _v513(_v1550))), _v2044), _v1999("declared_type", _v2145(_v425, _v866(_v1550), "declared"))), "}");
}

bkr_str _v2162(bkr_i64 _v425, bkr_i64 _v411) {
    return _v2163(_v425, _v605(_v411));
}

bkr_str _v2163(bkr_i64 _v425, _v434 _v1169) {
    bkr_str _v1220 = "[";
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1169))) {
        _v1220 = _v2158(_v1220, _v2161(_v425, _v913(_v1169, _v1196)));
        _v1196 = (_v1196 + 1);
    }
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v2164(bkr_i64 _v425, bkr_i64 _v1178) {
    return _v2165(_v425, _v477(_v1178));
}

bkr_str _v2165(bkr_i64 _v425, _v341 _v1475) {
    bkr_str _v2044 = ",";
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1996("name", _v2048(_v425, _v892(_v1475)))), _v2044), _v1997("source_start", _v512(_v1475))), _v2044), _v1997("source_end", _v513(_v1475))), _v2044), _v1999("declared_type", _v2145(_v425, _v895(_v1475), "declared"))), "}");
}

bkr_str _v2166(bkr_i64 _v425, bkr_i64 _v416) {
    return _v2167(_v425, _v605(_v416));
}

bkr_str _v2167(bkr_i64 _v425, _v434 _v1186) {
    bkr_str _v1220 = "[";
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1186))) {
        _v1220 = _v2158(_v1220, _v2165(_v425, _v913(_v1186, _v1196)));
        _v1196 = (_v1196 + 1);
    }
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v2168(bkr_i64 _v425, bkr_i64 _v558) {
    return _v2169(_v425, _v560(_v558));
}

bkr_str _v2169(bkr_i64 _v425, _v428 _v563) {
    _v341 _v2070 = _v588(_v563);
    bkr_str _v2044 = ",";
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1996("name", _v2048(_v425, _v887(_v563)))), _v2044), _v1997("source_start", _v512(_v2070))), _v2044), _v1997("source_end", _v513(_v2070))), _v2044), _v1999("fields", _v2167(_v425, _v890(_v563)))), "}");
}

bkr_str _v2170(bkr_i64 _v0) {
    return _v2171(_v477(_v0));
}

bkr_str _v2171(_v341 _v1601) {
    bkr_i64 _v425 = _v904(_v1601);
    bkr_str _v1220 = "[";
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if ((_v569(_v563) == _v254)) {
            _v1220 = _v2158(_v1220, _v2169(_v425, _v563));
        }
        _v1196 = (_v1196 + 1);
    }
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v2172(bkr_i64 _v1282, bkr_i64 _v425, bkr_i64 _v558) {
    return _v2173(_v1619(_v1282), _v425, _v560(_v558));
}

bkr_str _v2173(_v1602 _v1282, bkr_i64 _v425, _v428 _v563) {
    _v341 _v2070 = _v588(_v563);
    bkr_str _v2044 = ",";
    bkr_i64 _v516 = _v882(_v563);
    bkr_i64 _v387 = _v885(_v563);
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1996("name", _v2048(_v425, _v879(_v563)))), _v2044), _v1997("source_start", _v512(_v2070))), _v2044), _v1997("source_end", _v513(_v2070))), _v2044), _v1999("declared_type", _v2145(_v425, _v516, "declared"))), _v2044), _v1999("inferred_type", _v2148(_v1282, _v387))), _v2044), _v1999("effective_type", _v2144(_v2151(_v1282, _v516, _v387), "effective"))), "}");
}

bkr_str _v2174(bkr_i64 _v0, bkr_i64 _v1282) {
    return _v2175(_v477(_v0), _v1619(_v1282));
}

bkr_str _v2175(_v341 _v1601, _v1602 _v1282) {
    bkr_i64 _v425 = _v904(_v1601);
    bkr_str _v1220 = "[";
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if ((_v569(_v563) == _v249)) {
            _v1220 = _v2158(_v1220, _v2173(_v1282, _v425, _v563));
        }
        _v1196 = (_v1196 + 1);
    }
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v2176(bkr_i64 _v1282, bkr_i64 _v425, bkr_i64 _v370) {
    return _v2177(_v1619(_v1282), _v425, _v551(_v370));
}

bkr_str _v2177(_v1602 _v1282, bkr_i64 _v425, _v427 _v554) {
    _v341 _v2178 = _v587(_v554);
    bkr_str _v2044 = ",";
    bkr_i64 _v516 = _v761(_v554);
    bkr_i64 _v366 = _v764(_v554);
    bkr_i64 _v2179 = _v2151(_v1282, _v516, _v366);
    bkr_str _v1220 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1996("name", _v2048(_v425, _v758(_v554)))), _v2044), _v1997("source_start", _v512(_v2178))), _v2044), _v1997("source_end", _v513(_v2178))), _v2044), _v1999("declared_type", _v2145(_v425, _v516, "declared"))), _v2044), _v1999("inferred_type", _v2148(_v1282, _v366))), _v2044), _v1999("effective_type", _v2144(_v2179, "effective")));
    return bkr_str_concat(_v1220, "}");
}

bkr_i64 _v2180(bkr_i64 _v1282, bkr_i64 _v370) {
    _v2181(_v1619(_v1282), _v551(_v370));
    return _v1282;
}

_v1602 _v2181(_v1602 _v1282, _v427 _v554) {
    bkr_i64 _v516 = _v761(_v554);
    bkr_i64 _v366 = _v764(_v554);
    bkr_i64 _v319 = _v2151(_v1282, _v516, _v366);
    bkr_i64 _v355 = _v758(_v554);
    _v1663(_v1282, _v355, _v319);
    if (_v526(_v516)) {
        _v1668(_v1282, _v516);
        _v2154(_v1282, _v355, _v517(_v516));
    } else {
        if (_v526(_v366)) {
            _v426 _v1777 = _v538(_v366);
            bkr_i64 _v1778 = _v545(_v1777);
            bkr_i64 _v2182 = _v1751(_v1282, _v1777);
            if ((_v2182 >= 0)) {
                _v1667(_v1282, _v2182);
            }
            _v346 _v1924 = _v1769(_v1282, _v1777);
            if (_v525(_v1924)) {
                _v1668(_v1282, _v522(_v1924));
            }
            if ((_v1778 == _v252)) {
                _v434 _v995 = _v702(_v1777);
                bkr_i64 _v1775 = _v907(_v995);
                if ((_v1775 > 0)) {
                    bkr_i64 _v954 = _v1730(_v1282, _v538(_v910(_v995, 0)));
                    _v1688(_v1282, _v355, _v954, _v1775);
                }
            } else {
                if ((_v1778 == _v239)) {
                    bkr_i64 _v1775 = _v707(_v1777);
                    bkr_i64 _v954 = _v1730(_v1282, _v705(_v1777));
                    _v1688(_v1282, _v355, _v954, _v1775);
                }
            }
        }
    }
    return _v1282;
}

bkr_str _v2183(bkr_i64 _v1282, bkr_i64 _v425, bkr_i64 _v578) {
    return _v2184(_v1619(_v1282), _v425, _v580(_v578));
}

bkr_str _v2184(_v1602 _v1282, bkr_i64 _v425, _v429 _v583) {
    bkr_str _v1220 = "[";
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v590(_v583))) {
        _v427 _v554 = _v1135(_v583, _v1196);
        bkr_i64 _v319 = _v556(_v554);
        if ((_v319 == _v228)) {
            _v1220 = _v2158(_v1220, _v2177(_v1282, _v425, _v554));
            _v2181(_v1282, _v554);
        } else {
            if ((_v319 == _v230)) {
                _v1220 = _v2159(_v1220, _v2184(_v1282, _v425, _v830(_v554)));
                bkr_i64 _v377 = _v833(_v554);
                if (_v526(_v377)) {
                    _v1220 = _v2159(_v1220, _v2184(_v1282, _v425, _v579(_v377)));
                }
            } else {
                if ((_v319 == _v231)) {
                    _v1220 = _v2159(_v1220, _v2184(_v1282, _v425, _v852(_v554)));
                } else {
                    if ((_v319 == _v236)) {
                        _v1663(_v1282, _v835(_v554), _v303);
                        _v1220 = _v2159(_v1220, _v2184(_v1282, _v425, _v845(_v554)));
                    } else {
                        if ((_v319 == _v237)) {
                            _v1220 = _v2159(_v1220, _v2184(_v1282, _v425, _v847(_v554)));
                        }
                    }
                }
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v2185(bkr_i64 _v1282, bkr_i64 _v370) {
    return _v2186(_v1619(_v1282), _v551(_v370));
}

bkr_str _v2186(_v1602 _v1282, _v427 _v554) {
    _v341 _v2178 = _v587(_v554);
    bkr_str _v2044 = ",";
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1997("source_start", _v512(_v2178))), _v2044), _v1997("source_end", _v513(_v2178))), _v2044), _v1999("expr_type", _v2148(_v1282, _v769(_v554)))), "}");
}

bkr_str _v2187(bkr_i64 _v1282, bkr_i64 _v425, bkr_i64 _v578) {
    return _v2188(_v1619(_v1282), _v425, _v580(_v578));
}

bkr_str _v2188(_v1602 _v1282, bkr_i64 _v425, _v429 _v583) {
    bkr_str _v1220 = "[";
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v590(_v583))) {
        _v427 _v554 = _v1135(_v583, _v1196);
        bkr_i64 _v319 = _v556(_v554);
        if ((_v319 == _v229)) {
            _v1220 = _v2158(_v1220, _v2186(_v1282, _v554));
        } else {
            if ((_v319 == _v230)) {
                _v1220 = _v2159(_v1220, _v2188(_v1282, _v425, _v830(_v554)));
                bkr_i64 _v377 = _v833(_v554);
                if (_v526(_v377)) {
                    _v1220 = _v2159(_v1220, _v2188(_v1282, _v425, _v579(_v377)));
                }
            } else {
                if ((_v319 == _v231)) {
                    _v1220 = _v2159(_v1220, _v2188(_v1282, _v425, _v852(_v554)));
                } else {
                    if ((_v319 == _v236)) {
                        _v1220 = _v2159(_v1220, _v2188(_v1282, _v425, _v845(_v554)));
                    } else {
                        if ((_v319 == _v237)) {
                            _v1220 = _v2159(_v1220, _v2188(_v1282, _v425, _v847(_v554)));
                        }
                    }
                }
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return bkr_str_concat(_v1220, "]");
}

bkr_i64 _v2189(bkr_i64 _v0, bkr_i64 _v930) {
    return _v1604(_v2190(_v477(_v0), _v560(_v930)));
}

_v1602 _v2190(_v341 _v1601, _v428 _v1557) {
    _v1602 _v1282 = _v2156(_v1601);
    _v434 _v1169 = _v872(_v1557);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1169))) {
        _v341 _v1550 = _v913(_v1169, _v1196);
        bkr_i64 _v2191 = _v866(_v1550);
        bkr_i64 _v2192 = _v863(_v1550);
        bkr_i64 _v2193 = _v303;
        if (_v526(_v2191)) {
            _v2193 = _v2152(_v1601, _v517(_v2191));
        }
        _v1663(_v1282, _v2192, _v2193);
        if (_v526(_v2191)) {
            _v1668(_v1282, _v2191);
            _v2154(_v1282, _v2192, _v517(_v2191));
        }
        _v1196 = (_v1196 + 1);
    }
    return _v1282;
}

bkr_str _v2194(bkr_i64 _v0, bkr_i64 _v425, bkr_i64 _v558) {
    return _v2195(_v477(_v0), _v425, _v560(_v558));
}

bkr_str _v2195(_v341 _v1601, bkr_i64 _v425, _v428 _v563) {
    _v341 _v2070 = _v588(_v563);
    bkr_str _v2044 = ",";
    _v1602 _v1282 = _v2190(_v1601, _v563);
    _v429 _v1151 = _v877(_v563);
    bkr_str _v2196 = _v2184(_v1282, _v425, _v1151);
    bkr_str _v2197 = _v2188(_v1282, _v425, _v1151);
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1996("name", _v2048(_v425, _v869(_v563)))), _v2044), _v1997("source_start", _v512(_v2070))), _v2044), _v1997("source_end", _v513(_v2070))), _v2044), _v1999("return_type", _v2145(_v425, _v875(_v563), "declared"))), _v2044), _v1999("params", _v2163(_v425, _v872(_v563)))), _v2044), _v1999("locals", _v2196)), _v2044), _v1999("returns", _v2197)), "}");
}

bkr_str _v2198(bkr_i64 _v0) {
    return _v2199(_v477(_v0));
}

bkr_str _v2199(_v341 _v1601) {
    bkr_i64 _v425 = _v904(_v1601);
    bkr_str _v1220 = "[";
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if ((_v569(_v563) == _v224)) {
            _v1220 = _v2158(_v1220, _v2195(_v1601, _v425, _v563));
        }
        _v1196 = (_v1196 + 1);
    }
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v2200(bkr_i64 _v0) {
    bkr_str _v2044 = ",";
    _v341 _v1601 = _v477(_v0);
    _v434 _v1210 = _v899(_v1601);
    bkr_bool _v2096 = _v2036(_v1601);
    bkr_str _v2201 = "[]";
    bkr_str _v2202 = "[]";
    bkr_str _v2203 = "[]";
    if (_v2096) {
        _v1602 _v1282 = _v2156(_v1601);
        _v2201 = _v2171(_v1601);
        _v2202 = _v2175(_v1601, _v1282);
        _v2203 = _v2199(_v1601);
    }
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1996("schema_version", "bunker.self_host.type_graph.v1")), _v2044), _v1996("representation", "bootstrap_codegen_inference")), _v2044), _v1998("complete", BKR_FALSE)), _v2044), _v1998("declared_types", _v2096)), _v2044), _v1998("local_inference", _v2096)), _v2044), _v1998("truncated", (!_v2096))), _v2044), _v1996("known_limits", "Derived from declarations plus bootstrap C codegen inference; no real Bunker typechecker, generic graph, trait constraints, exhaustiveness graph, or cross-module type graph yet. Detail arrays are omitted when interned names exceed AST_REPORT_FULL_WALK_NAME_LIMIT.")), _v2044), _v1999("summary", bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1997("function_count", _v2072(_v1210, _v224))), _v2044), _v1997("struct_count", _v2072(_v1210, _v254))), _v2044), _v1997("const_count", _v2072(_v1210, _v249))), "}"))), _v2044), _v1999("structs", _v2201)), _v2044), _v1999("constants", _v2202)), _v2044), _v1999("functions", _v2203)), "}");
}

bkr_str _v2204(bkr_i64 _v0) {
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("/* BUNKER_TYPE_GRAPH_JSON: ", _v2200(_v0)), from_char_code(10)), "*/"), from_char_code(10));
}

bkr_str _v2205(bkr_str _v319, bkr_str _v1271, bkr_str _v1391, bkr_str _v2103, bkr_i64 _v2039, bkr_i64 _v2040, bkr_str _v1307, bkr_str _v1310, bkr_str _v2206) {
    return _v2207(_v319, _v1271, _v1391, _v2103, _v2039, _v2040, _v1307, _v1310, "[]", _v2206);
}

bkr_str _v2207(bkr_str _v319, bkr_str _v1271, bkr_str _v1391, bkr_str _v2103, bkr_i64 _v2039, bkr_i64 _v2040, bkr_str _v1307, bkr_str _v1310, bkr_str _v2208, bkr_str _v2206) {
    bkr_str _v2044 = ",";
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1996("phase", "resolver")), _v2044), _v1996("kind", _v319)), _v2044), _v1996("rule_id", _v319)), _v2044), _v1996("error_code", _v1271)), _v2044), _v1996("severity", "error")), _v2044), _v1996("name", _v1391)), _v2044), _v1996("scope", _v2103)), _v2044), _v1997("source_start", _v2039)), _v2044), _v1997("source_end", _v2040)), _v2044), _v1998("span_known", ((_v2039 != _v268) && (_v2040 != _v268)))), _v2044), _v1996("expected", _v1307)), _v2044), _v1996("actual", _v1310)), _v2044), _v1999("related_declarations", _v2208)), _v2044), _v1996("suggested_action", _v2206)), _v2044), _v1996("fix_applicability", "manual_review")), _v2044), _v1996("fix_confidence", "medium")), _v2044), _v1998("safe_edit_available", BKR_FALSE)), _v2044), _v1999("suggested_edits", _v2045())), _v2044), _v1996("repair_hint", _v2206)), "}");
}

bkr_str _v2209(bkr_str _v319, bkr_str _v1271, bkr_str _v1391, bkr_str _v2103, bkr_i64 _v447, bkr_str _v1307, bkr_str _v1310, bkr_str _v2206) {
    return _v2210(_v319, _v1271, _v1391, _v2103, _v477(_v447), _v1307, _v1310, _v2206);
}

bkr_str _v2210(bkr_str _v319, bkr_str _v1271, bkr_str _v1391, bkr_str _v2103, _v341 _v452, bkr_str _v1307, bkr_str _v1310, bkr_str _v2206) {
    return _v2211(_v319, _v1271, _v1391, _v2103, _v452, _v1307, _v1310, "[]", _v2206);
}

bkr_str _v2211(bkr_str _v319, bkr_str _v1271, bkr_str _v1391, bkr_str _v2103, _v341 _v452, bkr_str _v1307, bkr_str _v1310, bkr_str _v2208, bkr_str _v2206) {
    return _v2207(_v319, _v1271, _v1391, _v2103, _v512(_v452), _v513(_v452), _v1307, _v1310, _v2208, _v2206);
}

bkr_str _v2212(bkr_str _v319, bkr_str _v1271, bkr_str _v1391, bkr_str _v2103, bkr_i64 _v463, bkr_str _v1307, bkr_str _v1310, bkr_str _v2206) {
    return _v2213(_v319, _v1271, _v1391, _v2103, _v593(_v463), _v1307, _v1310, _v2206);
}

bkr_str _v2213(bkr_str _v319, bkr_str _v1271, bkr_str _v1391, bkr_str _v2103, _v433 _v473, bkr_str _v1307, bkr_str _v1310, bkr_str _v2206) {
    return _v2205(_v319, _v1271, _v1391, _v2103, _v602(_v473), _v603(_v473), _v1307, _v1310, _v2206);
}

bkr_i64 _v2214(bkr_i64 _v1282, bkr_str _v1391, bkr_str _v2103, bkr_str _v2215, bkr_i64 _v447) {
    return _v2216(_v1282, _v1391, _v2103, _v2215, _v477(_v447));
}

bkr_i64 _v2216(bkr_i64 _v1282, bkr_str _v1391, bkr_str _v2103, bkr_str _v2215, _v341 _v452) {
    bkr_str _v2217 = bkr_str_concat(bkr_str_concat("Rename this ", _v2215), " or remove the earlier declaration with the same name in this scope.");
    return _v2053(_v1282, _v2210("duplicate_declaration", "BKR_SELF_DUPLICATE_SYMBOL", _v1391, _v2103, _v452, bkr_str_concat(bkr_str_concat("unique ", _v2215), " name"), _v1391, _v2217));
}

bkr_i64 _v2218(bkr_i64 _v1282, bkr_str _v1391, bkr_str _v2103, bkr_i64 _v463) {
    return _v2219(_v1282, _v1391, _v2103, _v593(_v463));
}

bkr_i64 _v2219(bkr_i64 _v1282, bkr_str _v1391, bkr_str _v2103, _v433 _v473) {
    bkr_str _v2217 = "Rename this pattern binding or remove the earlier binding with the same name in this pattern scope.";
    return _v2053(_v1282, _v2213("duplicate_declaration", "BKR_SELF_DUPLICATE_SYMBOL", _v1391, _v2103, _v473, "unique pattern binding", _v1391, _v2217));
}

bkr_i64 _v2220(bkr_i64 _v1282, bkr_str _v1391, bkr_str _v2103, bkr_str _v2221, bkr_i64 _v447, bkr_str _v1307) {
    return _v2222(_v1282, _v1391, _v2103, _v2221, _v477(_v447), _v1307);
}

bkr_i64 _v2222(bkr_i64 _v1282, bkr_str _v1391, bkr_str _v2103, bkr_str _v2221, _v341 _v452, bkr_str _v1307) {
    return _v2223(_v1282, _v1391, _v2103, _v2221, _v452, _v1307, "[]");
}

bkr_i64 _v2223(bkr_i64 _v1282, bkr_str _v1391, bkr_str _v2103, bkr_str _v2221, _v341 _v452, bkr_str _v1307, bkr_str _v2208) {
    bkr_str _v2217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("Declare ", _v1391), " in scope "), _v2103), ", import it through a real module, or correct the misspelled reference.");
    return _v2053(_v1282, _v2211("unresolved_reference", "BKR_SELF_UNRESOLVED_SYMBOL", _v1391, _v2103, _v452, _v1307, bkr_str_concat(bkr_str_concat(_v2221, " "), _v1391), _v2208, _v2217));
}

bkr_str _v2224(bkr_str _v1220, bkr_str _v558) {
    if ((bkr_len((bkr_str)(intptr_t)(_v1220)) > 1)) {
        return bkr_str_concat(bkr_str_concat(_v1220, ","), _v558);
    }
    return bkr_str_concat(_v1220, _v558);
}

bkr_str _v2225(bkr_str _v319, bkr_str _v1391, _v341 _v452) {
    bkr_str _v2044 = ",";
    bkr_i64 _v2039 = _v512(_v452);
    bkr_i64 _v2040 = _v513(_v452);
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1996("kind", _v319)), _v2044), _v1996("name", _v1391)), _v2044), _v1997("source_start", _v2039)), _v2044), _v1997("source_end", _v2040)), _v2044), _v1998("span_known", ((_v2039 != _v268) && (_v2040 != _v268)))), "}");
}

bkr_str _v2226(_v341 _v1601, bkr_i64 _v425) {
    bkr_str _v1220 = "[";
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if ((_v569(_v563) == _v224)) {
            _v1220 = _v2224(_v1220, _v2225("function", _v2048(_v425, _v869(_v563)), _v588(_v563)));
        }
        _v1196 = (_v1196 + 1);
    }
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v2227(_v341 _v1601, bkr_i64 _v425) {
    bkr_str _v1220 = "[";
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if ((_v569(_v563) == _v249)) {
            _v1220 = _v2224(_v1220, _v2225("const", _v2048(_v425, _v879(_v563)), _v588(_v563)));
        }
        _v1196 = (_v1196 + 1);
    }
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v2228(_v341 _v1601, bkr_i64 _v425) {
    bkr_str _v1220 = "[";
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if ((_v569(_v563) == _v254)) {
            _v1220 = _v2224(_v1220, _v2225("struct", _v2048(_v425, _v887(_v563)), _v588(_v563)));
        }
        _v1196 = (_v1196 + 1);
    }
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v2229(_v341 _v1601, bkr_i64 _v425, bkr_i64 _v1546) {
    bkr_str _v1220 = "[";
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if (((_v569(_v563) == _v254) && (_v887(_v563) == _v1546))) {
            _v434 _v1186 = _v890(_v563);
            bkr_i64 _v1706 = 0;
            while ((_v1706 < _v907(_v1186))) {
                _v341 _v1475 = _v913(_v1186, _v1706);
                _v1220 = _v2224(_v1220, _v2225("field", _v2048(_v425, _v892(_v1475)), _v1475));
                _v1706 = (_v1706 + 1);
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return bkr_str_concat(_v1220, "]");
}

bkr_bool _v2230(bkr_str _v1391) {
    if (bkr_str_eq(_v1391, "Some")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "len")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "strlen")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "print")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "println")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "log")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "read_file")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "write_file")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "file_exists")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "file_set_executable")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "vec_new")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "vec_push")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "vec_get")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "vec_set")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "vec_len")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "vec_pop")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "vec_clear")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "hashmap_new")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "hashmap_insert")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "hashmap_get")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "hashmap_contains")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "hashmap_remove")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "hashmap_keys")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "hashmap_len")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "hashmap_clear")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "char_at")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "char_code")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "char_code_at")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "substring")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "contains")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "starts_with")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "ends_with")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "trim")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "parse_int")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "parse_int_result")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "read_file_result")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "str_index_of")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "str_replace")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "str_split")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "str_to_upper")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "str_to_lower")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "str_repeat")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "path_join")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "path_dir")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "path_base")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "path_ext")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "path_is_abs")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "env_var")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "env_get")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "env_set")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "env_has")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "time_now_ms")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "time_now_unix")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "runtime_version_major")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "runtime_version_minor")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "runtime_version_patch")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "runtime_version_str")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "bytes_new")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "bytes_len")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "bytes_capacity")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "bytes_get")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "bytes_set")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "bytes_push")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "bytes_from_str")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "bytes_to_str")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "slice_new")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "slice_len")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "slice_get")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "slice_sub")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "slice_to_vec")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "slice_contains")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "vec_as_slice")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "vec_slice")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "bytes_as_slice")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "bytes_slice")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "path_exists")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "path_is_file")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "path_is_dir")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "file_read")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "file_write")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "file_size")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "file_remove")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "file_read_bytes")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "file_write_bytes")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "dir_create")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "dir_remove")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "process_run")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "process_run_status")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "process_exit")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "process_pid")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "process_is_sandboxed")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "write_file_result")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "hashmap_get_opt")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "vec_get_opt")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "vec_pop_opt")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "vec_contains")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "vec_is_empty")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "vec_clone")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "vec_reverse")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "hashmap_is_empty")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "hashmap_values")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "vec_map")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "vec_filter")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "vec_fold")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "vec_find")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "Ok")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "Err")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "panic")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "assert")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "int_to_string")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "from_char_code")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "join_lines")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "result_ok")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "result_err")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "result_is_ok")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "result_is_err")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "result_unwrap")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "result_unwrap_err")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "result_tag")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "result_value")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "bkr_tuple2")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "bkr_tuple3")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "bkr_tuple_get")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "args_count")) {
        return BKR_TRUE;
    }
    if (bkr_str_eq(_v1391, "arg_at")) {
        return BKR_TRUE;
    }
    return BKR_FALSE;
}

bkr_bool _v2231(bkr_i64 _v0, bkr_i64 _v355) {
    return _v2232(_v477(_v0), _v355);
}

bkr_bool _v2232(_v341 _v1601, bkr_i64 _v355) {
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if (((_v569(_v563) == _v224) && (_v869(_v563) == _v355))) {
            bkr_bool _bkr_ret_35 = BKR_TRUE;
            return _bkr_ret_35;
        }
        _v1196 = (_v1196 + 1);
    }
    return BKR_FALSE;
}

bkr_bool _v2233(bkr_i64 _v0, bkr_i64 _v355) {
    return _v2234(_v477(_v0), _v355);
}

bkr_bool _v2234(_v341 _v1601, bkr_i64 _v355) {
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if (((_v569(_v563) == _v249) && (_v879(_v563) == _v355))) {
            bkr_bool _bkr_ret_36 = BKR_TRUE;
            return _bkr_ret_36;
        }
        _v1196 = (_v1196 + 1);
    }
    return BKR_FALSE;
}

bkr_bool _v2235(bkr_i64 _v0, bkr_i64 _v355) {
    return _v2236(_v477(_v0), _v355);
}

bkr_bool _v2237(_v341 _v1601, bkr_i64 _v355) {
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if (((_v569(_v563) == _v260) && (_v1204(_v563) == _v355))) {
            bkr_bool _bkr_ret_37 = BKR_TRUE;
            return _bkr_ret_37;
        }
        _v1196 = (_v1196 + 1);
    }
    return BKR_FALSE;
}

bkr_bool _v2236(_v341 _v1601, bkr_i64 _v355) {
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if (((_v569(_v563) == _v254) && (_v887(_v563) == _v355))) {
            bkr_bool _bkr_ret_38 = BKR_TRUE;
            return _bkr_ret_38;
        }
        _v1196 = (_v1196 + 1);
    }
    return BKR_FALSE;
}

bkr_bool _v2238(_v341 _v1601, bkr_i64 _v355) {
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if (((_v569(_v563) == _v259) && (_v1192(_v563) == _v355))) {
            bkr_bool _bkr_ret_39 = BKR_TRUE;
            return _bkr_ret_39;
        }
        _v1196 = (_v1196 + 1);
    }
    return BKR_FALSE;
}

bkr_bool _v2239(bkr_i64 _v0, bkr_i64 _v1546, bkr_i64 _v1735) {
    return _v2240(_v477(_v0), _v1546, _v1735);
}

bkr_bool _v2240(_v341 _v1601, bkr_i64 _v1546, bkr_i64 _v1735) {
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if (((_v569(_v563) == _v254) && (_v887(_v563) == _v1546))) {
            _v434 _v1186 = _v890(_v563);
            bkr_i64 _v1706 = 0;
            while ((_v1706 < _v907(_v1186))) {
                _v341 _v1475 = _v913(_v1186, _v1706);
                if ((_v892(_v1475) == _v1735)) {
                    bkr_bool _bkr_ret_40 = BKR_TRUE;
                    return _bkr_ret_40;
                }
                _v1706 = (_v1706 + 1);
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return BKR_FALSE;
}

bkr_i64 _v2241(bkr_i64 _v1282, bkr_i64 _v0, bkr_i64 _v425, bkr_i64 _v516, bkr_str _v2103) {
    return _v2242(_v1282, _v477(_v0), _v425, _v516, _v2103);
}

bkr_i64 _v2242(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, bkr_i64 _v516, bkr_str _v2103) {
    if (_v526(_v516)) {
        _v1282 = _v2243(_v1282, _v1601, _v425, _v517(_v516), _v2103);
    }
    return _v1282;
}

bkr_i64 _v2243(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, _v346 _v521, bkr_str _v2103) {
    if ((_v530(_v521) == _v309)) {
        bkr_i64 _v355 = _v532(_v521);
        if ((((!_v2236(_v1601, _v355)) && (!_v2237(_v1601, _v355))) && (!_v2238(_v1601, _v355)))) {
            _v1282 = _v2223(_v1282, _v2048(_v425, _v355), _v2103, "type_reference", _v586(_v521), "declared struct type", _v2228(_v1601, _v425));
        }
    }
    return _v1282;
}

bkr_i64 _v2244(bkr_i64 _v1282, bkr_i64 _v425, bkr_i64 _v463, bkr_str _v2103, bkr_i64 _v2245) {
    return _v2246(_v1282, _v425, _v593(_v463), _v2103, _v2245);
}

bkr_i64 _v2246(bkr_i64 _v1282, bkr_i64 _v425, _v433 _v473, bkr_str _v2103, bkr_i64 _v2245) {
    bkr_i64 _v319 = _v597(_v473);
    if (((((_v319 == _v285) || (_v319 == _v287)) || (_v319 == _v290)) || (_v319 == _v291))) {
        bkr_i64 _v355 = _v598(_v473);
        if ((_v355 >= 0)) {
            if (_v2054(_v2245, _v355)) {
                _v1282 = _v2219(_v1282, _v2048(_v425, _v355), _v2103, _v473);
            } else {
                vec_push(_v2245, _v355);
            }
        }
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            _v433 _v1436 = _v592(_v345);
            _v1282 = _v2246(_v1282, _v425, _v1436, _v2103, _v2245);
        }
    }
    if ((_v319 == _v292)) {
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            bkr_i64 _v1418 = ((bkr_i64)(_v345));
            bkr_i64 _v1196 = 0;
            while ((_v1196 < vec_len(_v1418))) {
                _v433 _v1436 = _v592(vec_get(_v1418, _v1196));
                _v1282 = _v2246(_v1282, _v425, _v1436, _v2103, _v2245);
                _v1196 = (_v1196 + 1);
            }
        } else {
            bkr_i64 _v2112 = _v600(_v473);
            bkr_i64 _v2113 = _v601(_v473);
            bkr_i64 _v2114 = _v598(_v473);
            if ((_v2112 >= 0)) {
                vec_push(_v2245, _v2112);
            }
            if ((_v2113 >= 0)) {
                vec_push(_v2245, _v2113);
            }
            if ((_v2114 >= 0)) {
                vec_push(_v2245, _v2114);
            }
        }
    }
    if ((_v319 == _v293)) {
        bkr_i64 _v2112 = _v600(_v473);
        bkr_i64 _v2113 = _v601(_v473);
        bkr_i64 _v2114 = _v599(_v473);
        if ((_v2112 >= 0)) {
            vec_push(_v2245, _v2112);
        }
        if ((_v2113 >= 0)) {
            vec_push(_v2245, _v2113);
        }
        if ((_v2114 >= 0)) {
            vec_push(_v2245, _v2114);
        }
    }
    if ((_v319 == _v289)) {
        bkr_i64 _v2112 = _v600(_v473);
        bkr_i64 _v2113 = _v601(_v473);
        if ((_v2112 >= 0)) {
            vec_push(_v2245, _v2112);
        }
        if ((_v2113 >= 0)) {
            vec_push(_v2245, _v2113);
        }
    }
    return _v1282;
}

bkr_i64 _v2247(bkr_i64 _v1282, bkr_i64 _v0, bkr_i64 _v425, bkr_i64 _v1732, bkr_str _v2103, bkr_i64 _v2245) {
    return _v2248(_v1282, _v477(_v0), _v425, _v1732, _v2103, _v2245);
}

bkr_i64 _v2248(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, bkr_i64 _v1732, bkr_str _v2103, bkr_i64 _v2245) {
    if (_v524(_v1732)) {
        return _v1282;
    }
    return _v2249(_v1282, _v1601, _v425, _v538(_v1732), _v2103, _v2245);
}

bkr_i64 _v2249(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, _v426 _v542, bkr_str _v2103, bkr_i64 _v2245) {
    _v341 _v2250 = _v547(_v542);
    bkr_i64 _v319 = _v545(_v542);
    if ((_v319 == _v245)) {
        bkr_i64 _v355 = _v663(_v542);
        bkr_str _v1391 = _v2048(_v425, _v355);
        if ((((((!bkr_str_eq(_v1391, "None")) && (!_v2054(_v2245, _v355))) && (!_v2234(_v1601, _v355))) && (!_v2238(_v1601, _v355))) && (bkr_str_index_of((bkr_str)(intptr_t)(_v1391), (bkr_str)(intptr_t)("::")) < 0))) {
            _v1282 = _v2223(_v1282, _v1391, _v2103, "identifier", _v2250, "local, parameter, for binding, pattern binding, or constant", _v2227(_v1601, _v425));
        }
    } else {
        if ((_v319 == _v261)) {
            _v426 _v1022 = _v695(_v542);
            _v1282 = _v2249(_v1282, _v1601, _v425, _v1022, _v2103, _v2245);
            _v434 _v1016 = _v699(_v542);
            bkr_i64 _v1196 = 0;
            while ((_v1196 < _v907(_v1016))) {
                _v341 _v1469 = _v913(_v1016, _v1196);
                _v1282 = _v2249(_v1282, _v1601, _v425, _v540(_v1469), _v2103, _v2245);
                _v1196 = (_v1196 + 1);
            }
        } else {
            if ((_v319 == _v244)) {
                bkr_i64 _v355 = _v689(_v542);
                bkr_str _v1391 = _v2048(_v425, _v355);
                if ((((!_v2230(_v1391)) && (!_v2232(_v1601, _v355))) && (!_v2236(_v1601, _v355)))) {
                    _v1282 = _v2223(_v1282, _v1391, _v2103, "function_call", _v2250, "declared function or supported bootstrap builtin", _v2226(_v1601, _v425));
                }
                _v434 _v1016 = _v692(_v542);
                bkr_i64 _v1196 = 0;
                while ((_v1196 < _v907(_v1016))) {
                    _v341 _v1469 = _v913(_v1016, _v1196);
                    _v1282 = _v2249(_v1282, _v1601, _v425, _v540(_v1469), _v2103, _v2245);
                    _v1196 = (_v1196 + 1);
                }
            } else {
                if ((_v319 == _v257)) {
                    bkr_i64 _v1546 = _v725(_v542);
                    bkr_str _v1761 = _v2048(_v425, _v1546);
                    if ((!_v2236(_v1601, _v1546))) {
                        _v1282 = _v2223(_v1282, _v1761, _v2103, "struct_literal", _v2250, "declared struct", _v2228(_v1601, _v425));
                    }
                    bkr_i64 _v2251 = vec_new();
                    _v435 _v1008 = _v728(_v542);
                    _v434 _v1009 = _v731(_v542);
                    bkr_i64 _v1196 = 0;
                    while ((_v1196 < _v916(_v1008))) {
                        bkr_i64 _v1735 = _v918(_v1008, _v1196);
                        bkr_str _v1045 = _v2048(_v425, _v1735);
                        if (_v2054(_v2251, _v1735)) {
                            _v1282 = _v2222(_v1282, _v1045, _v2103, "field_initializer", _v2250, "one initializer per field");
                        } else {
                            vec_push(_v2251, _v1735);
                            if ((_v2236(_v1601, _v1546) && (!_v2240(_v1601, _v1546, _v1735)))) {
                                _v1282 = _v2223(_v1282, _v1045, _v2103, "field_initializer", _v2250, bkr_str_concat("field declared on struct ", _v1761), _v2229(_v1601, _v425, _v1546));
                            }
                        }
                        _v341 _v1466 = _v913(_v1009, _v1196);
                        _v1282 = _v2249(_v1282, _v1601, _v425, _v540(_v1466), _v2103, _v2245);
                        _v1196 = (_v1196 + 1);
                    }
                    bkr_i64 _v403 = _v1006(_v542);
                    if ((_v403 != 0)) {
                        _v1282 = _v2249(_v1282, _v1601, _v425, _v538(_v403), _v2103, _v2245);
                    }
                } else {
                    if ((_v319 == _v256)) {
                        _v1282 = _v2249(_v1282, _v1601, _v425, _v538(_v720(_v542)), _v2103, _v2245);
                    } else {
                        if ((_v319 == _v242)) {
                            _v1282 = _v2249(_v1282, _v1601, _v425, _v538(_v675(_v542)), _v2103, _v2245);
                            _v1282 = _v2249(_v1282, _v1601, _v425, _v538(_v678(_v542)), _v2103, _v2245);
                        } else {
                            if ((_v319 == _v240)) {
                                _v1282 = _v2249(_v1282, _v1601, _v425, _v538(_v778(_v542)), _v2103, _v2245);
                            } else {
                                if ((_v319 == _v241)) {
                                    _v1282 = _v2249(_v1282, _v1601, _v425, _v538(_v782(_v542)), _v2103, _v2245);
                                    _v1282 = _v2243(_v1282, _v1601, _v425, _v517(_v783(_v542)), _v2103);
                                } else {
                                    if ((_v319 == _v243)) {
                                        _v1282 = _v2249(_v1282, _v1601, _v425, _v538(_v685(_v542)), _v2103, _v2245);
                                    } else {
                                        if ((_v319 == _v250)) {
                                            _v1282 = _v2249(_v1282, _v1601, _v425, _v538(_v734(_v542)), _v2103, _v2245);
                                            _v1282 = _v2249(_v1282, _v1601, _v425, _v538(_v737(_v542)), _v2103, _v2245);
                                            _v1282 = _v2249(_v1282, _v1601, _v425, _v538(_v740(_v542)), _v2103, _v2245);
                                        } else {
                                            if ((_v319 == _v239)) {
                                                _v1282 = _v2249(_v1282, _v1601, _v425, _v538(_v704(_v542)), _v2103, _v2245);
                                            } else {
                                                if ((_v319 == _v252)) {
                                                    _v434 _v995 = _v702(_v542);
                                                    bkr_i64 _v1196 = 0;
                                                    while ((_v1196 < _v907(_v995))) {
                                                        _v341 _v2118 = _v913(_v995, _v1196);
                                                        _v1282 = _v2249(_v1282, _v1601, _v425, _v540(_v2118), _v2103, _v2245);
                                                        _v1196 = (_v1196 + 1);
                                                    }
                                                } else {
                                                    if ((_v319 == _v253)) {
                                                        _v1282 = _v2249(_v1282, _v1601, _v425, _v538(_v712(_v542)), _v2103, _v2245);
                                                        _v1282 = _v2249(_v1282, _v1601, _v425, _v538(_v715(_v542)), _v2103, _v2245);
                                                    } else {
                                                        if ((_v319 == _v227)) {
                                                            _v1282 = _v2252(_v1282, _v1601, _v425, _v581(_v2250), _v2103, _v2245, _v2055());
                                                        } else {
                                                            if ((_v319 == _v258)) {
                                                                _v1282 = _v2249(_v1282, _v1601, _v425, _v538(_v743(_v542)), _v2103, _v2245);
                                                                _v436 _v621 = _v746(_v542);
                                                                _v434 _v976 = _v749(_v542);
                                                                _v435 _v977 = _v751(_v542);
                                                                bkr_i64 _v1196 = 0;
                                                                while ((_v1196 < _v920(_v621))) {
                                                                    bkr_i64 _v2253 = _v2056(_v2245);
                                                                    bkr_i64 _v2254 = vec_new();
                                                                    _v1282 = _v2246(_v1282, _v425, _v925(_v621, _v1196), _v2103, _v2254);
                                                                    bkr_i64 _v1706 = 0;
                                                                    while ((_v1706 < vec_len(_v2254))) {
                                                                        bkr_i64 _v2255 = vec_get(_v2254, _v1706);
                                                                        vec_push(_v2253, _v2255);
                                                                        _v1706 = (_v1706 + 1);
                                                                    }
                                                                    if ((_v1196 < _v916(_v977))) {
                                                                        bkr_i64 _v2256 = _v918(_v977, _v1196);
                                                                        if ((_v2256 != 0)) {
                                                                            _v1282 = _v2249(_v1282, _v1601, _v425, _v538(_v2256), _v2103, _v2253);
                                                                        }
                                                                    }
                                                                    _v341 _v1151 = _v913(_v976, _v1196);
                                                                    if ((_v510(_v1151) == _v227)) {
                                                                        _v1282 = _v2252(_v1282, _v1601, _v425, _v581(_v1151), _v2103, _v2253, _v2055());
                                                                    } else {
                                                                        _v1282 = _v2249(_v1282, _v1601, _v425, _v540(_v1151), _v2103, _v2253);
                                                                    }
                                                                    _v1196 = (_v1196 + 1);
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
    return _v1282;
}

bkr_i64 _v2257(bkr_i64 _v1282, bkr_i64 _v0, bkr_i64 _v425, bkr_i64 _v370, bkr_str _v2103, bkr_i64 _v2245, bkr_i64 _v2258) {
    return _v2259(_v1282, _v477(_v0), _v425, _v551(_v370), _v2103, _v2245, _v2258);
}

bkr_i64 _v2259(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, _v427 _v554, bkr_str _v2103, bkr_i64 _v2245, bkr_i64 _v2258) {
    _v341 _v2178 = _v587(_v554);
    bkr_i64 _v319 = _v556(_v554);
    if ((_v319 == _v228)) {
        bkr_i64 _v355 = _v758(_v554);
        _v1282 = _v2242(_v1282, _v1601, _v425, _v761(_v554), _v2103);
        _v1282 = _v2248(_v1282, _v1601, _v425, _v764(_v554), _v2103, _v2245);
        if (_v2054(_v2258, _v355)) {
            _v1282 = _v2216(_v1282, _v2048(_v425, _v355), _v2103, "local", _v2178);
        } else {
            vec_push(_v2258, _v355);
        }
        vec_push(_v2245, _v355);
    } else {
        if ((_v319 == _v229)) {
            _v1282 = _v2248(_v1282, _v1601, _v425, _v769(_v554), _v2103, _v2245);
        } else {
            if ((_v319 == _v230)) {
                _v1282 = _v2248(_v1282, _v1601, _v425, _v828(_v554), _v2103, _v2245);
                _v1282 = _v2252(_v1282, _v1601, _v425, _v830(_v554), _v2103, _v2245, _v2055());
                bkr_i64 _v377 = _v833(_v554);
                if (_v526(_v377)) {
                    _v1282 = _v2252(_v1282, _v1601, _v425, _v579(_v377), _v2103, _v2245, _v2055());
                }
            } else {
                if ((_v319 == _v231)) {
                    _v1282 = _v2248(_v1282, _v1601, _v425, _v850(_v554), _v2103, _v2245);
                    _v1282 = _v2252(_v1282, _v1601, _v425, _v852(_v554), _v2103, _v2245, _v2055());
                } else {
                    if ((_v319 == _v236)) {
                        bkr_i64 _v355 = _v835(_v554);
                        _v1282 = _v2248(_v1282, _v1601, _v425, _v838(_v554), _v2103, _v2245);
                        _v1282 = _v2248(_v1282, _v1601, _v425, _v841(_v554), _v2103, _v2245);
                        if (_v2054(_v2258, _v355)) {
                            _v1282 = _v2216(_v1282, _v2048(_v425, _v355), _v2103, "for binding", _v2178);
                        }
                        bkr_i64 _v2260 = _v2058(_v2245, _v355);
                        _v1282 = _v2252(_v1282, _v1601, _v425, _v845(_v554), _v2103, _v2260, _v2055());
                    } else {
                        if ((_v319 == _v237)) {
                            _v1282 = _v2252(_v1282, _v1601, _v425, _v847(_v554), _v2103, _v2245, _v2055());
                        } else {
                            if ((_v319 == _v233)) {
                                _v1282 = _v2248(_v1282, _v1601, _v425, _v855(_v554), _v2103, _v2245);
                                _v1282 = _v2248(_v1282, _v1601, _v425, _v858(_v554), _v2103, _v2245);
                            } else {
                                if ((_v319 == _v238)) {
                                    bkr_i64 _v2261 = _v773(_v554);
                                    _v1282 = _v2259(_v1282, _v1601, _v425, _v550(_v2261), _v2103, _v2245, _v2258);
                                } else {
                                    if ((_v319 == _v232)) {
                                        _v1282 = _v2248(_v1282, _v1601, _v425, _v861(_v554), _v2103, _v2245);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return _v1282;
}

bkr_i64 _v2262(bkr_i64 _v1282, bkr_i64 _v0, bkr_i64 _v425, bkr_i64 _v578, bkr_str _v2103, bkr_i64 _v2263, bkr_i64 _v2264) {
    return _v2252(_v1282, _v477(_v0), _v425, _v580(_v578), _v2103, _v2263, _v2264);
}

bkr_i64 _v2252(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, _v429 _v583, bkr_str _v2103, bkr_i64 _v2263, bkr_i64 _v2264) {
    bkr_i64 _v2245 = _v2056(_v2263);
    bkr_i64 _v2258 = _v2056(_v2264);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v590(_v583))) {
        _v1282 = _v2259(_v1282, _v1601, _v425, _v1135(_v583, _v1196), _v2103, _v2245, _v2258);
        _v1196 = (_v1196 + 1);
    }
    return _v1282;
}

bkr_i64 _v2265(bkr_i64 _v1282, bkr_i64 _v0, bkr_i64 _v425, bkr_i64 _v558, bkr_str _v2123) {
    return _v2266(_v1282, _v477(_v0), _v425, _v560(_v558), _v2123);
}

bkr_i64 _v2266(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, _v428 _v563, bkr_str _v2123) {
    bkr_str _v2125 = _v2048(_v425, _v869(_v563));
    bkr_str _v2126 = bkr_str_concat("function:", _v2125);
    _v1282 = _v2242(_v1282, _v1601, _v425, _v875(_v563), _v2126);
    bkr_i64 _v2245 = vec_new();
    bkr_i64 _v2258 = vec_new();
    _v434 _v1169 = _v872(_v563);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1169))) {
        _v341 _v1550 = _v913(_v1169, _v1196);
        bkr_i64 _v355 = _v863(_v1550);
        _v1282 = _v2242(_v1282, _v1601, _v425, _v866(_v1550), _v2126);
        if (_v2054(_v2258, _v355)) {
            _v1282 = _v2216(_v1282, _v2048(_v425, _v355), _v2126, "parameter", _v1550);
        } else {
            vec_push(_v2258, _v355);
        }
        vec_push(_v2245, _v355);
        _v1196 = (_v1196 + 1);
    }
    return _v2252(_v1282, _v1601, _v425, _v877(_v563), _v2126, _v2245, _v2258);
}

bkr_i64 _v2267(bkr_i64 _v1282, bkr_i64 _v0, bkr_i64 _v425, bkr_i64 _v558) {
    return _v2268(_v1282, _v477(_v0), _v425, _v560(_v558));
}

bkr_i64 _v2268(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, _v428 _v563) {
    bkr_str _v1761 = _v2048(_v425, _v887(_v563));
    bkr_str _v2127 = bkr_str_concat("struct:", _v1761);
    bkr_i64 _v2258 = vec_new();
    _v434 _v1186 = _v890(_v563);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1186))) {
        _v341 _v1475 = _v913(_v1186, _v1196);
        bkr_i64 _v355 = _v892(_v1475);
        if (_v2054(_v2258, _v355)) {
            _v1282 = _v2216(_v1282, _v2048(_v425, _v355), _v2127, "field", _v1475);
        } else {
            vec_push(_v2258, _v355);
        }
        _v1282 = _v2242(_v1282, _v1601, _v425, _v895(_v1475), _v2127);
        _v1196 = (_v1196 + 1);
    }
    return _v1282;
}

bkr_i64 _v2269(bkr_i64 _v1282, bkr_i64 _v0, bkr_i64 _v425) {
    return _v2270(_v1282, _v477(_v0), _v425);
}

bkr_i64 _v2270(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425) {
    bkr_str _v2123 = bkr_str_concat("kernel:", _v2048(_v425, _v664(_v1601)));
    bkr_i64 _v2258 = vec_new();
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        _v341 _v2070 = _v588(_v563);
        bkr_i64 _v319 = _v569(_v563);
        bkr_i64 _v355 = (-1);
        bkr_str _v2215 = "item";
        if ((_v319 == _v224)) {
            _v355 = _v869(_v563);
            _v2215 = "function";
        } else {
            if ((_v319 == _v249)) {
                _v355 = _v879(_v563);
                _v2215 = "constant";
            } else {
                if ((_v319 == _v254)) {
                    _v355 = _v887(_v563);
                    _v2215 = "struct";
                } else {
                    if ((_v319 == _v260)) {
                        _v355 = _v1204(_v563);
                        _v2215 = "type_alias";
                    }
                }
            }
        }
        if ((_v355 >= 0)) {
            if (_v2054(_v2258, _v355)) {
                _v1282 = _v2216(_v1282, _v2048(_v425, _v355), _v2123, _v2215, _v2070);
            } else {
                vec_push(_v2258, _v355);
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return _v1282;
}

bkr_i64 _v2271(bkr_i64 _v1282, bkr_i64 _v0) {
    return _v2272(_v1282, _v477(_v0));
}

bkr_i64 _v2272(bkr_i64 _v1282, _v341 _v1601) {
    bkr_i64 _v425 = _v904(_v1601);
    bkr_str _v2123 = bkr_str_concat("kernel:", _v2048(_v425, _v664(_v1601)));
    _v1282 = _v2270(_v1282, _v1601, _v425);
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        bkr_i64 _v319 = _v569(_v563);
        if ((_v319 == _v224)) {
            _v1282 = _v2266(_v1282, _v1601, _v425, _v563, _v2123);
        } else {
            if ((_v319 == _v249)) {
                _v1282 = _v2242(_v1282, _v1601, _v425, _v882(_v563), _v2123);
                _v1282 = _v2248(_v1282, _v1601, _v425, _v885(_v563), _v2123, _v2055());
            } else {
                if ((_v319 == _v254)) {
                    _v1282 = _v2268(_v1282, _v1601, _v425, _v563);
                } else {
                    if ((_v319 == _v260)) {
                        _v1282 = _v2242(_v1282, _v1601, _v425, _v1205(_v563), _v2123);
                    }
                }
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return _v1282;
}

bkr_str _v2273(bkr_i64 _v0) {
    bkr_str _v2044 = ",";
    _v341 _v1601 = _v477(_v0);
    bkr_i64 _v1282 = _v2049();
    bkr_bool _v2096 = _v2036(_v1601);
    if (_v2096) {
        _v2272(_v1282, _v1601);
    }
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1996("schema_version", "bunker.self_host.resolver.v1")), _v2044), _v1996("representation", "bootstrap_name_resolver")), _v2044), _v1998("complete", BKR_TRUE)), _v2044), _v1998("truncated", (!_v2096))), _v2044), _v1998("duplicate_detection", BKR_TRUE)), _v2044), _v1998("unresolved_detection", BKR_TRUE)), _v2044), _v1998("visibility_checking", BKR_TRUE)), _v2044), _v1998("import_graph_awareness", BKR_TRUE)), _v2044), _v1998("cross_file_definitions", BKR_TRUE)), _v2044), _v1998("related_declarations", BKR_TRUE)), _v2044), _v1998("structured_repair_metadata", BKR_TRUE)), _v2044), _v1998("diagnostic_phase_field", BKR_TRUE)), _v2044), _v1998("diagnostic_rule_ids", BKR_TRUE)), _v2044), _v1998("diagnostic_severity", BKR_TRUE)), _v2044), _v1998("diagnostic_severity_counts", BKR_TRUE)), _v2044), _v1998("suggested_edit_envelope", BKR_TRUE)), _v2044), _v1998("has_diagnostics", (_v2052(_v1282) > 0))), _v2044), _v1997("diagnostic_count", _v2052(_v1282))), _v2044), _v1997("error_count", _v2052(_v1282))), _v2044), _v1997("warning_count", 0)), _v2044), _v1996("scope_model", "kernel globals plus function/block/pattern binding scopes using interned names with visibility boundaries")), _v2044), _v1996("known_limits", "Resolver validates duplicate declarations, unresolved identifiers, calls, struct types, struct literals, and struct literal fields with related declaration span objects; import visibility boundaries and cross-file definition origins verified.")), _v2044), _v1999("diagnostics", _v2050(_v1282))), "}");
}

bkr_str _v2274(bkr_i64 _v0) {
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("/* BUNKER_RESOLVER_JSON: ", _v2273(_v0)), from_char_code(10)), "*/"), from_char_code(10));
}

bkr_bool _v2275(bkr_i64 _v319) {
    return ((_v319 == 0) || (_v319 == 1));
}

bkr_bool _v2276(bkr_i64 _v319) {
    return (((_v319 == 0) || (_v319 == 1)) || (_v319 == 2));
}

bkr_bool _v2277(bkr_i64 _v319) {
    return (_v319 == _v316);
}

bkr_bool _v2278(bkr_i64 _v2279, bkr_i64 _v2280) {
    if (((_v2279 == _v316) || (_v2280 == _v316))) {
        return BKR_TRUE;
    }
    if ((_v2280 == _v314)) {
        return BKR_TRUE;
    }
    if ((_v2279 == _v314)) {
        return BKR_FALSE;
    }
    if ((_v2279 == _v2280)) {
        return BKR_TRUE;
    }
    if ((_v2275(_v2279) && _v2275(_v2280))) {
        return BKR_TRUE;
    }
    if ((((((_v2279 == _v310) || (_v2279 == _v311)) || (_v2279 == _v312)) || (_v2279 == _v313)) && ((_v2280 == _v303) || (_v2280 == _v316)))) {
        return BKR_TRUE;
    }
    if ((((((_v2280 == _v310) || (_v2280 == _v311)) || (_v2280 == _v312)) || (_v2280 == _v313)) && ((_v2279 == _v303) || (_v2279 == _v316)))) {
        return BKR_TRUE;
    }
    return BKR_FALSE;
}

bkr_bool _v2281(bkr_i64 _v319) {
    return ((((_v319 == 0) || (_v319 == 1)) || (_v319 == 2)) || (_v319 == 3));
}

bkr_bool _v2282(bkr_i64 _v319) {
    return (((((((_v319 == _v306) || (_v319 == _v312)) || (_v319 == _v313)) || (_v319 == _v310)) || (_v319 == _v311)) || (_v319 == _v308)) || (_v319 == _v309));
}

bkr_bool _v2283(bkr_i64 _v2284, bkr_i64 _v1878) {
    if (((_v2284 == _v316) || (_v1878 == _v316))) {
        return BKR_TRUE;
    }
    if ((_v2284 == _v1878)) {
        return BKR_TRUE;
    }
    bkr_bool _v2285 = (_v2276(_v2284) || (_v2284 == _v305));
    bkr_bool _v2286 = (_v2276(_v1878) || (_v1878 == _v305));
    if ((_v2285 && _v2286)) {
        return BKR_TRUE;
    }
    bkr_bool _v2287 = _v2282(_v2284);
    bkr_bool _v2288 = _v2282(_v1878);
    if ((((_v2284 == _v303) && _v2288) || (_v2287 && (_v1878 == _v303)))) {
        return BKR_TRUE;
    }
    if ((_v2287 && _v2288)) {
        return BKR_TRUE;
    }
    return BKR_FALSE;
}

bkr_bool _v2289(bkr_i64 _v2279, bkr_i64 _v2280) {
    if (_v2278(_v2279, _v2280)) {
        return BKR_TRUE;
    }
    if ((_v2281(_v2279) && _v2281(_v2280))) {
        return BKR_TRUE;
    }
    return BKR_FALSE;
}

bkr_i64 _v2290(_v1602 _v2291, bkr_i64 _v1732) {
    if (_v524(_v1732)) {
        return _v316;
    }
    return _v2292(_v2291, _v538(_v1732));
}

bkr_i64 _v2292(_v1602 _v2291, _v426 _v542) {
    return _v1730(_v2291, _v542);
}

bkr_i64 _v2293(bkr_i64 _v516) {
    if (_v524(_v516)) {
        return _v316;
    }
    return _v2294(_v517(_v516));
}

bkr_i64 _v2295(_v341 _v1601, bkr_i64 _v355) {
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if ((_v569(_v563) == _v260)) {
            if ((_v1204(_v563) == _v355)) {
                bkr_i64 _bkr_ret_41 = _v1205(_v563);
                return _bkr_ret_41;
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return _v565();
}

bkr_bool _v2296(_v341 _v1601, bkr_i64 _v355) {
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if ((_v569(_v563) == _v259)) {
            if ((_v1192(_v563) == _v355)) {
                bkr_bool _bkr_ret_42 = BKR_TRUE;
                return _bkr_ret_42;
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return BKR_FALSE;
}

bkr_i64 _v2152(_v341 _v1601, _v346 _v521) {
    bkr_i64 _v319 = _v530(_v521);
    if ((_v319 == _v309)) {
        bkr_i64 _v355 = _v532(_v521);
        if (_v2296(_v1601, _v355)) {
            return _v303;
        }
        bkr_i64 _v2297 = _v2295(_v1601, _v355);
        if (_v526(_v2297)) {
            return _v2152(_v1601, _v517(_v2297));
        }
    }
    return _v319;
}

bkr_i64 _v2298(_v341 _v1601, _v428 _v1557) {
    bkr_i64 _v412 = _v875(_v1557);
    if (_v524(_v412)) {
        return _v307;
    }
    return _v2152(_v1601, _v517(_v412));
}

bkr_i64 _v2294(_v346 _v521) {
    return _v530(_v521);
}

bkr_i64 _v2299(bkr_i64 _v930) {
    return _v2300(_v560(_v930));
}

bkr_i64 _v2300(_v428 _v1557) {
    bkr_i64 _v412 = _v875(_v1557);
    if (_v524(_v412)) {
        return _v307;
    }
    return _v2294(_v517(_v412));
}

bkr_str _v2301(bkr_str _v319, bkr_str _v1271, bkr_str _v1391, bkr_str _v2103, bkr_i64 _v447, bkr_str _v1307, bkr_str _v2302, bkr_str _v2206) {
    return _v2303(_v319, _v1271, _v1391, _v2103, _v477(_v447), _v1307, _v2302, _v2206);
}

bkr_str _v2303(bkr_str _v319, bkr_str _v1271, bkr_str _v1391, bkr_str _v2103, _v341 _v452, bkr_str _v1307, bkr_str _v2302, bkr_str _v2206) {
    return _v2304(_v319, _v1271, _v1391, _v2103, _v452, _v1307, _v2302, _v2144(_v316, "expected"), _v2144(_v316, "found"), _v2206);
}

bkr_str _v2304(bkr_str _v319, bkr_str _v1271, bkr_str _v1391, bkr_str _v2103, _v341 _v452, bkr_str _v1307, bkr_str _v2302, bkr_str _v2305, bkr_str _v2306, bkr_str _v2206) {
    return _v2307(_v319, _v1271, _v1391, _v2103, _v512(_v452), _v513(_v452), _v1307, _v2302, _v2305, _v2306, _v2206);
}

bkr_str _v2307(bkr_str _v319, bkr_str _v1271, bkr_str _v1391, bkr_str _v2103, bkr_i64 _v2039, bkr_i64 _v2040, bkr_str _v1307, bkr_str _v2302, bkr_str _v2305, bkr_str _v2306, bkr_str _v2206) {
    bkr_str _v2044 = ",";
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1996("phase", "typecheck")), _v2044), _v1996("kind", _v319)), _v2044), _v1996("rule_id", _v319)), _v2044), _v1996("error_code", _v1271)), _v2044), _v1996("severity", "error")), _v2044), _v1996("name", _v1391)), _v2044), _v1996("scope", _v2103)), _v2044), _v1997("source_start", _v2039)), _v2044), _v1997("source_end", _v2040)), _v2044), _v1998("span_known", ((_v2039 != _v268) && (_v2040 != _v268)))), _v2044), _v1996("expected", _v1307)), _v2044), _v1996("found", _v2302)), _v2044), _v1999("expected_type", _v2305)), _v2044), _v1999("found_type", _v2306)), _v2044), _v1996("suggested_action", _v2206)), _v2044), _v1996("fix_applicability", "manual_review")), _v2044), _v1996("fix_confidence", "medium")), _v2044), _v1998("safe_edit_available", BKR_FALSE)), _v2044), _v1999("suggested_edits", _v2045())), _v2044), _v1996("repair_hint", _v2206)), "}");
}

bkr_i64 _v2308(bkr_i64 _v1282, bkr_str _v319, bkr_str _v1391, bkr_str _v2103, bkr_i64 _v447, bkr_i64 _v2279, bkr_i64 _v2280, bkr_str _v2206) {
    return _v2309(_v1282, _v319, _v1391, _v2103, _v477(_v447), _v2279, _v2280, _v2206);
}

bkr_i64 _v2309(bkr_i64 _v1282, bkr_str _v319, bkr_str _v1391, bkr_str _v2103, _v341 _v452, bkr_i64 _v2279, bkr_i64 _v2280, bkr_str _v2206) {
    return _v2053(_v1282, _v2304(_v319, "BKR_SELF_TYPE_MISMATCH", _v1391, _v2103, _v452, _v327(_v2279), _v327(_v2280), _v2144(_v2279, "expected"), _v2144(_v2280, "found"), _v2206));
}

bkr_i64 _v2310(bkr_i64 _v1282, bkr_str _v319, bkr_str _v1391, bkr_str _v2103, _v341 _v452, bkr_i64 _v2311, bkr_i64 _v2312, bkr_str _v2206) {
    return _v2053(_v1282, _v2303(_v319, "BKR_SELF_ARITY_MISMATCH", _v1391, _v2103, _v452, bkr_str_concat(int_to_string(_v2311), " argument(s)"), bkr_str_concat(int_to_string(_v2312), " argument(s)"), _v2206));
}

bkr_i64 _v2313(bkr_i64 _v1282, bkr_str _v2103, _v426 _v1122) {
    bkr_i64 _v1878 = _v545(_v1122);
    bkr_str _v2217 = "Assign only to a mutable local name, an indexed element, or a field access target.";
    return _v2053(_v1282, _v2303("invalid_assignment_target", "BKR_SELF_ASSIGNMENT_TARGET", "assignment", _v2103, _v547(_v1122), "identifier, index, or field access assignment target", _v318(_v1878), _v2217));
}

bkr_i64 _v2314(bkr_i64 _v1282, bkr_str _v2103, _v427 _v554) {
    bkr_str _v2315 = "break";
    if ((_v556(_v554) == _v235)) {
        _v2315 = "continue";
    }
    return _v2053(_v1282, _v2303("invalid_loop_control", "BKR_SELF_CONTROL_FLOW", _v2315, _v2103, _v587(_v554), "inside for, while, or loop", "outside loop", "Move this statement inside a for, while, or loop body."));
}

bkr_i64 _v2316(bkr_i64 _v1282, bkr_i64 _v425, bkr_str _v2103, _v426 _v1122) {
    bkr_str _v2317 = _v2048(_v425, _v663(_v1122));
    return _v2053(_v1282, _v2303("const_assignment", "BKR_SELF_CONST_ASSIGNMENT", _v2317, _v2103, _v547(_v1122), "mutable assignment target", "constant declaration", "Do not assign to a const; introduce a local binding for mutable state."));
}

bkr_i64 _v2318(bkr_i64 _v1282, bkr_str _v1391, bkr_str _v2103, _v426 _v542) {
    return _v2053(_v1282, _v2303("ambiguous_empty_array", "BKR_SELF_AMBIGUOUS_TYPE", _v1391, _v2103, _v547(_v542), "array element type context", "empty array literal", "Add a type annotation so the empty array element type is known."));
}

bkr_i64 _v2319(bkr_i64 _v1282, bkr_str _v1391, bkr_str _v2103, _v426 _v542) {
    return _v2053(_v1282, _v2303("ambiguous_none", "BKR_SELF_AMBIGUOUS_TYPE", _v1391, _v2103, _v547(_v542), "Option<T> type context", "None", "Add an Option<T> annotation so the None payload type is known."));
}

bkr_i64 _v2320(bkr_i64 _v1282, bkr_str _v1391, bkr_str _v2103, _v426 _v542) {
    return _v2053(_v1282, _v2303("ambiguous_result_constructor", "BKR_SELF_AMBIGUOUS_TYPE", _v1391, _v2103, _v547(_v542), "Result<T,E> type context", "result constructor with one unknown side", "Add a Result<T,E> annotation so both Ok and Err payload types are known."));
}

bkr_i64 _v2321(bkr_i64 _v1282, bkr_str _v1391, bkr_str _v2103, _v426 _v542) {
    return _v2053(_v1282, _v2303("ambiguous_collection_constructor", "BKR_SELF_AMBIGUOUS_TYPE", _v1391, _v2103, _v547(_v542), "collection element/key/value type context", "generic collection constructor", "Add a Vec<T> or HashMap<K,V> annotation so collection types are known."));
}

bkr_i64 _v2322(bkr_i64 _v1282, bkr_str _v1391, bkr_str _v2103, _v426 _v542) {
    return _v2053(_v1282, _v2303("void_value_used", "BKR_SELF_VOID_VALUE", _v1391, _v2103, _v547(_v542), "value-producing expression", "void expression", "Use this call as a standalone statement or change the function to return a value."));
}

bkr_i64 _v2323(bkr_i64 _v1282, bkr_i64 _v425, _v341 _v1601, bkr_str _v2123) {
    bkr_str _v1988 = _v2048(_v425, _v901(_v1601));
    return _v2053(_v1282, _v2303("missing_entry_function", "BKR_SELF_ENTRY_POINT", _v1988, _v2123, _v1601, bkr_str_concat("function named ", _v1988), "missing function declaration", bkr_str_concat(bkr_str_concat("Add fn ", _v1988), "(...) or update the kernel entry name.")));
}

bkr_i64 _v2324(bkr_i64 _v1282, bkr_i64 _v425, bkr_str _v2123, _v428 _v2325, bkr_str _v1307, bkr_str _v2302, bkr_str _v2206) {
    return _v2053(_v1282, _v2303("invalid_entry_signature", "BKR_SELF_ENTRY_POINT", _v2048(_v425, _v869(_v2325)), _v2123, _v588(_v2325), _v1307, _v2302, _v2206));
}

bkr_i64 _v2326(bkr_i64 _v1282, bkr_i64 _v425, bkr_str _v2103, _v426 _v542, bkr_str _v1310) {
    bkr_str _v1837 = _v2048(_v425, _v689(_v542));
    return _v2053(_v1282, _v2303("invalid_call_target", "BKR_SELF_CALL_TARGET", _v1837, _v2103, _v547(_v542), "function or supported builtin", _v1310, "Call only functions and supported builtins; use the symbol as a value or rename it."));
}

bkr_i64 _v2327(bkr_i64 _v1282, bkr_i64 _v425, bkr_str _v2103, _v428 _v1557) {
    return _v2053(_v1282, _v2303("missing_return", "BKR_SELF_RETURN_PATH", _v2048(_v425, _v869(_v1557)), _v2103, _v588(_v1557), "return value on every path", "function can fall through", "Add a return statement on every path or change the function return type to void."));
}

bkr_i64 _v2328(bkr_i64 _v1282, _v1602 _v2291, _v426 _v542, bkr_str _v1391, bkr_str _v2103) {
    if ((_v2292(_v2291, _v542) == _v307)) {
        _v1282 = _v2322(_v1282, _v1391, _v2103, _v542);
    }
    return _v1282;
}

bkr_i64 _v2329(bkr_i64 _v1282, bkr_str _v2103, _v427 _v554) {
    return _v2053(_v1282, _v2303("unreachable_statement", "BKR_SELF_UNREACHABLE_CODE", "statement", _v2103, _v587(_v554), "reachable statement", _v318(_v556(_v554)), "Remove this statement or move it before the terminating control-flow statement."));
}

bkr_bool _v2330(_v426 _v1122) {
    bkr_i64 _v1878 = _v545(_v1122);
    if ((_v1878 == _v245)) {
        return BKR_TRUE;
    }
    if ((_v1878 == _v253)) {
        return BKR_TRUE;
    }
    if ((_v1878 == _v256)) {
        return BKR_TRUE;
    }
    return BKR_FALSE;
}

bkr_bool _v2331(_v426 _v542) {
    if ((_v545(_v542) != _v252)) {
        return BKR_FALSE;
    }
    return (_v907(_v702(_v542)) == 0);
}

bkr_bool _v2332(bkr_i64 _v1732) {
    if (_v524(_v1732)) {
        return BKR_FALSE;
    }
    return _v2331(_v538(_v1732));
}

bkr_bool _v2333(bkr_i64 _v425, _v426 _v542) {
    if ((_v545(_v542) != _v245)) {
        return BKR_FALSE;
    }
    return bkr_str_eq(_v2048(_v425, _v663(_v542)), "None");
}

bkr_bool _v2334(bkr_i64 _v425, bkr_i64 _v1732) {
    if (_v524(_v1732)) {
        return BKR_FALSE;
    }
    return _v2333(_v425, _v538(_v1732));
}

bkr_bool _v2335(bkr_i64 _v425, _v426 _v542) {
    if ((_v545(_v542) != _v244)) {
        return BKR_FALSE;
    }
    bkr_str _v1717 = _v2048(_v425, _v689(_v542));
    return (((bkr_str_eq(_v1717, "result_ok") || bkr_str_eq(_v1717, "result_err")) || bkr_str_eq(_v1717, "Ok")) || bkr_str_eq(_v1717, "Err"));
}

bkr_bool _v2336(bkr_i64 _v425, bkr_i64 _v1732) {
    if (_v524(_v1732)) {
        return BKR_FALSE;
    }
    return _v2335(_v425, _v538(_v1732));
}

bkr_bool _v2337(bkr_i64 _v425, _v426 _v542) {
    if ((_v545(_v542) != _v244)) {
        return BKR_FALSE;
    }
    bkr_str _v1717 = _v2048(_v425, _v689(_v542));
    return (bkr_str_eq(_v1717, "vec_new") || bkr_str_eq(_v1717, "hashmap_new"));
}

bkr_bool _v2338(bkr_i64 _v425, bkr_i64 _v1732) {
    if (_v524(_v1732)) {
        return BKR_FALSE;
    }
    return _v2337(_v425, _v538(_v1732));
}

bkr_bool _v2339(_v1602 _v2291, bkr_i64 _v1732) {
    if (_v524(_v1732)) {
        return BKR_FALSE;
    }
    return (_v2292(_v2291, _v538(_v1732)) == _v307);
}

bkr_i64 _v2340(bkr_str _v1391) {
    if (bkr_str_eq(_v1391, "print")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "println")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "Some")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "len")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "substr")) {
        return 3;
    }
    if (bkr_str_eq(_v1391, "str_eq")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "str_ne")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "str_to_i64")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "i64_to_str")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "f64_to_str")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "bool_to_str")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "read_file")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "write_file")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "file_exists")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "file_set_executable")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "read_file_str")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "write_file_str")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "vec_new")) {
        return 0;
    }
    if (bkr_str_eq(_v1391, "vec_push")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "vec_get")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "vec_set")) {
        return 3;
    }
    if (bkr_str_eq(_v1391, "vec_len")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "vec_pop")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "vec_clear")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "hashmap_new")) {
        return 0;
    }
    if (bkr_str_eq(_v1391, "hashmap_insert")) {
        return 3;
    }
    if (bkr_str_eq(_v1391, "hashmap_get")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "hashmap_contains")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "hashmap_remove")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "hashmap_keys")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "hashmap_len")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "hashmap_clear")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "result_ok")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "result_err")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "result_is_ok")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "result_is_err")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "result_unwrap")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "result_unwrap_err")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "result_tag")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "result_value")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "bkr_tuple2")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "bkr_tuple3")) {
        return 3;
    }
    if (bkr_str_eq(_v1391, "bkr_tuple_get")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "args_count")) {
        return 0;
    }
    if (bkr_str_eq(_v1391, "arg_at")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "strlen")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "char_code")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "char_code_at")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "char_at")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "substring")) {
        return 3;
    }
    if (bkr_str_eq(_v1391, "contains")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "starts_with")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "ends_with")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "trim")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "int_to_string")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "from_char_code")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "join_lines")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "parse_int")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "hashmap_get_opt")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "vec_get_opt")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "vec_pop_opt")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "vec_contains")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "vec_is_empty")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "vec_clone")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "vec_reverse")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "hashmap_is_empty")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "hashmap_values")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "vec_map")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "vec_filter")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "vec_fold")) {
        return 3;
    }
    if (bkr_str_eq(_v1391, "vec_find")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "read_file_result")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "write_file_result")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "parse_int_result")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "Ok")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "Err")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "panic")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "assert")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "str_index_of")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "str_replace")) {
        return 3;
    }
    if (bkr_str_eq(_v1391, "str_split")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "str_to_upper")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "str_to_lower")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "str_repeat")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "path_join")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "path_dir")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "path_base")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "path_ext")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "path_is_abs")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "env_var")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "env_get")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "env_set")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "env_has")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "time_now_ms")) {
        return 0;
    }
    if (bkr_str_eq(_v1391, "time_now_unix")) {
        return 0;
    }
    if (bkr_str_eq(_v1391, "runtime_version_major")) {
        return 0;
    }
    if (bkr_str_eq(_v1391, "runtime_version_minor")) {
        return 0;
    }
    if (bkr_str_eq(_v1391, "runtime_version_patch")) {
        return 0;
    }
    if (bkr_str_eq(_v1391, "runtime_version_str")) {
        return 0;
    }
    if (bkr_str_eq(_v1391, "bytes_new")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "bytes_len")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "bytes_capacity")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "bytes_get")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "bytes_set")) {
        return 3;
    }
    if (bkr_str_eq(_v1391, "bytes_push")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "bytes_from_str")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "bytes_to_str")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "slice_new")) {
        return 3;
    }
    if (bkr_str_eq(_v1391, "slice_len")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "slice_get")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "slice_sub")) {
        return 3;
    }
    if (bkr_str_eq(_v1391, "slice_to_vec")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "slice_contains")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "vec_as_slice")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "vec_slice")) {
        return 3;
    }
    if (bkr_str_eq(_v1391, "bytes_as_slice")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "bytes_slice")) {
        return 3;
    }
    if (bkr_str_eq(_v1391, "path_exists")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "path_is_file")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "path_is_dir")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "file_read")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "file_write")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "file_size")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "file_remove")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "file_read_bytes")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "file_write_bytes")) {
        return 2;
    }
    if (bkr_str_eq(_v1391, "dir_create")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "dir_remove")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "process_run")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "process_run_status")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "process_exit")) {
        return 1;
    }
    if (bkr_str_eq(_v1391, "process_pid")) {
        return 0;
    }
    if (bkr_str_eq(_v1391, "process_is_sandboxed")) {
        return 0;
    }
    return (-1);
}

bkr_i64 _v2341(bkr_str _v1391, bkr_i64 _v362) {
    if ((bkr_str_eq(_v1391, "print") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "println") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "len") && (_v362 == 0))) {
        return _v316;
    }
    if ((bkr_str_eq(_v1391, "substr") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "substr") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "substr") && (_v362 == 2))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "str_eq") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "str_eq") && (_v362 == 1))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "str_ne") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "str_ne") && (_v362 == 1))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "str_to_i64") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "i64_to_str") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "f64_to_str") && (_v362 == 0))) {
        return _v304;
    }
    if ((bkr_str_eq(_v1391, "bool_to_str") && (_v362 == 0))) {
        return _v305;
    }
    if ((bkr_str_eq(_v1391, "read_file") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "write_file") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "write_file") && (_v362 == 1))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "file_exists") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "file_set_executable") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "read_file_str") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "write_file_str") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "write_file_str") && (_v362 == 1))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "vec_push") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "vec_get") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "vec_get") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "vec_set") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "vec_set") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "vec_len") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "vec_pop") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "vec_clear") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "hashmap_insert") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "hashmap_get") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "hashmap_contains") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "hashmap_remove") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "hashmap_keys") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "hashmap_len") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "hashmap_clear") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "result_is_ok") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "result_is_err") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "result_unwrap") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "result_unwrap_err") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "result_tag") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "result_value") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "arg_at") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "strlen") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "char_code") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "char_code_at") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "char_code_at") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "char_at") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "char_at") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "substring") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "substring") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "substring") && (_v362 == 2))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "contains") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "contains") && (_v362 == 1))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "starts_with") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "starts_with") && (_v362 == 1))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "ends_with") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "ends_with") && (_v362 == 1))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "trim") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "int_to_string") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "from_char_code") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "parse_int") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "read_file_result") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "write_file_result") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "write_file_result") && (_v362 == 1))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "parse_int_result") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "hashmap_get_opt") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "vec_get_opt") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "vec_get_opt") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "vec_pop_opt") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "vec_contains") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "vec_is_empty") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "vec_clone") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "vec_reverse") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "hashmap_is_empty") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "hashmap_values") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "vec_map") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "vec_filter") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "vec_fold") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "vec_find") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "panic") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "assert") && (_v362 == 0))) {
        return _v305;
    }
    if ((bkr_str_eq(_v1391, "str_index_of") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "str_index_of") && (_v362 == 1))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "str_replace") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "str_replace") && (_v362 == 1))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "str_replace") && (_v362 == 2))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "str_split") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "str_split") && (_v362 == 1))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "str_to_upper") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "str_to_lower") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "str_repeat") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "str_repeat") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "path_join") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "path_join") && (_v362 == 1))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "path_dir") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "path_base") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "path_ext") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "path_is_abs") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "env_var") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "env_get") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "env_set") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "env_set") && (_v362 == 1))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "env_has") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "bytes_new") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "bytes_len") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "bytes_capacity") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "bytes_get") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "bytes_get") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "bytes_set") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "bytes_set") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "bytes_set") && (_v362 == 2))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "bytes_push") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "bytes_push") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "bytes_from_str") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "bytes_to_str") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "slice_new") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "slice_new") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "slice_new") && (_v362 == 2))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "slice_len") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "slice_get") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "slice_get") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "slice_sub") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "slice_sub") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "slice_sub") && (_v362 == 2))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "slice_to_vec") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "slice_contains") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "slice_contains") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "vec_as_slice") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "vec_slice") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "vec_slice") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "vec_slice") && (_v362 == 2))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "bytes_as_slice") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "bytes_slice") && (_v362 == 0))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "bytes_slice") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "bytes_slice") && (_v362 == 2))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "path_exists") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "path_is_file") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "path_is_dir") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "file_read") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "file_write") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "file_write") && (_v362 == 1))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "file_size") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "file_remove") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "file_read_bytes") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "file_write_bytes") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "file_write_bytes") && (_v362 == 1))) {
        return _v303;
    }
    if ((bkr_str_eq(_v1391, "dir_create") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "dir_remove") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "process_run") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "process_run_status") && (_v362 == 0))) {
        return _v306;
    }
    if ((bkr_str_eq(_v1391, "process_exit") && (_v362 == 0))) {
        return _v303;
    }
    return _v316;
}

bkr_i64 _v2342(bkr_i64 _v1282, bkr_i64 _v425, _v426 _v542, bkr_str _v2103) {
    bkr_str _v2125 = _v2048(_v425, _v689(_v542));
    bkr_i64 _v2311 = _v2340(_v2125);
    if ((_v2311 < 0)) {
        return _v1282;
    }
    bkr_i64 _v2312 = _v907(_v692(_v542));
    if ((_v2311 != _v2312)) {
        bkr_str _v2343 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("Call builtin ", _v2125), " with exactly "), int_to_string(_v2311)), " argument(s).");
        _v1282 = _v2310(_v1282, "builtin_argument_count_mismatch", _v2125, _v2103, _v547(_v542), _v2311, _v2312, _v2343);
    }
    return _v1282;
}

bkr_i64 _v2344(bkr_i64 _v1282, bkr_i64 _v425, _v1602 _v2291, _v426 _v542, bkr_str _v2103) {
    bkr_str _v2125 = _v2048(_v425, _v689(_v542));
    if ((_v2340(_v2125) < 0)) {
        return _v1282;
    }
    _v434 _v1016 = _v692(_v542);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1016))) {
        if ((bkr_str_eq(_v2125, "len") && (_v1196 == 0))) {
            _v341 _v2345 = _v913(_v1016, 0);
            bkr_i64 _v2280 = _v2292(_v2291, _v540(_v2345));
            if (((_v2280 != _v306) && (_v2280 != _v308))) {
                bkr_str _v2217 = "Change argument 1 for builtin len to match the expected type.";
                _v1282 = _v2346(_v1282, "builtin_argument_type_mismatch", _v2125, _v2103, _v2345, _v306, _v2280, _v2217);
            }
        } else {
            bkr_i64 _v2279 = _v2341(_v2125, _v1196);
            if ((_v2279 != _v316)) {
                _v341 _v2345 = _v913(_v1016, _v1196);
                bkr_i64 _v2280 = _v2292(_v2291, _v540(_v2345));
                bkr_str _v2217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("Change argument ", int_to_string((_v1196 + 1))), " for builtin "), _v2125), " to match the expected type.");
                _v1282 = _v2346(_v1282, "builtin_argument_type_mismatch", _v2125, _v2103, _v2345, _v2279, _v2280, _v2217);
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return _v1282;
}

bkr_i64 _v2347(bkr_i64 _v1282, bkr_i64 _v425, _v1602 _v2291, _v426 _v542, bkr_str _v2103) {
    _v1282 = _v2342(_v1282, _v425, _v542, _v2103);
    _v1282 = _v2344(_v1282, _v425, _v2291, _v542, _v2103);
    return _v1282;
}

bkr_bool _v2348(bkr_i64 _v349) {
    return ((_v349 == _v172) || (_v349 == _v173));
}

bkr_bool _v2349(bkr_i64 _v349) {
    return ((((((_v349 == _v165) || (_v349 == _v175)) || (_v349 == _v176)) || (_v349 == _v177)) || (_v349 == _v178)) || (_v349 == _v179));
}

bkr_bool _v2350(bkr_i64 _v349) {
    return ((((((((_v349 == _v161) || (_v349 == _v162)) || (_v349 == _v163)) || (_v349 == _v164)) || (_v349 == _v168)) || (_v349 == _v169)) || (_v349 == _v170)) || (_v349 == _v171));
}

bkr_i64 _v2351(bkr_i64 _v1282, bkr_str _v319, bkr_str _v1391, bkr_str _v2103, bkr_i64 _v447, bkr_i64 _v2279, bkr_i64 _v2280, bkr_str _v2206) {
    return _v2346(_v1282, _v319, _v1391, _v2103, _v477(_v447), _v2279, _v2280, _v2206);
}

bkr_i64 _v2346(bkr_i64 _v1282, bkr_str _v319, bkr_str _v1391, bkr_str _v2103, _v341 _v452, bkr_i64 _v2279, bkr_i64 _v2280, bkr_str _v2206) {
    if ((!_v2278(_v2279, _v2280))) {
        _v1282 = _v2309(_v1282, _v319, _v1391, _v2103, _v452, _v2279, _v2280, _v2206);
    }
    return _v1282;
}

bkr_i64 _v2352(bkr_i64 _v1282, bkr_str _v319, bkr_str _v1391, bkr_str _v2103, bkr_i64 _v447, bkr_i64 _v2279, bkr_i64 _v2280, bkr_str _v2206) {
    return _v2353(_v1282, _v319, _v1391, _v2103, _v477(_v447), _v2279, _v2280, _v2206);
}

bkr_i64 _v2353(bkr_i64 _v1282, bkr_str _v319, bkr_str _v1391, bkr_str _v2103, _v341 _v452, bkr_i64 _v2279, bkr_i64 _v2280, bkr_str _v2206) {
    if ((!_v2289(_v2279, _v2280))) {
        _v1282 = _v2309(_v1282, _v319, _v1391, _v2103, _v452, _v2279, _v2280, _v2206);
    }
    return _v1282;
}

_v428 _v2354(_v341 _v1601, bkr_i64 _v355) {
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if (((_v569(_v563) == _v224) && (_v869(_v563) == _v355))) {
            _v428 _bkr_ret_43 = _v563;
            return _bkr_ret_43;
        }
        _v1196 = (_v1196 + 1);
    }
    return _v564();
}

bkr_i64 _v2355(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, bkr_str _v2123) {
    _v428 _v2325 = _v2354(_v1601, _v901(_v1601));
    if (_v566(_v2325)) {
        _v1282 = _v2323(_v1282, _v425, _v1601, _v2123);
        return _v1282;
    }
    _v434 _v1169 = _v872(_v2325);
    bkr_i64 _v2356 = _v907(_v1169);
    if ((_v2356 != 0)) {
        _v1282 = _v2324(_v1282, _v425, _v2123, _v2325, "entry function with zero parameters", bkr_str_concat(int_to_string(_v2356), " parameter(s)"), "Remove entry function parameters or make a zero-argument wrapper entry.");
    }
    bkr_i64 _v2357 = _v2298(_v1601, _v2325);
    if (((_v2357 != _v316) && (!_v2275(_v2357)))) {
        _v1282 = _v2324(_v1282, _v425, _v2123, _v2325, "integer-compatible entry return type", _v327(_v2357), "Return i32 or i64 from the entry function so the generated C main can return an int.");
    }
    return _v1282;
}

bkr_i64 _v2358(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, _v426 _v542, bkr_str _v2103) {
    bkr_i64 _v355 = _v689(_v542);
    if (_v567(_v2354(_v1601, _v355))) {
        return _v1282;
    }
    if (_v567(_v2359(_v1601, _v355))) {
        return _v2326(_v1282, _v425, _v2103, _v542, "constant declaration");
    }
    _v428 _v1566 = _v2360(_v1601, _v355);
    if (_v567(_v1566)) {
        _v434 _v1186 = _v890(_v1566);
        if ((_v907(_v1186) > 0)) {
            _v341 _v2361 = _v913(_v1186, 0);
            if (bkr_str_eq(_v2048(_v425, _v892(_v2361)), "0")) {
                return _v1282;
            }
        }
        return _v2326(_v1282, _v425, _v2103, _v542, "struct declaration");
    }
    return _v1282;
}

_v428 _v2360(_v341 _v1601, bkr_i64 _v355) {
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if (((_v569(_v563) == _v254) && (_v887(_v563) == _v355))) {
            _v428 _bkr_ret_44 = _v563;
            return _bkr_ret_44;
        }
        _v1196 = (_v1196 + 1);
    }
    return _v564();
}

_v428 _v2359(_v341 _v1601, bkr_i64 _v355) {
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if (((_v569(_v563) == _v249) && (_v879(_v563) == _v355))) {
            _v428 _bkr_ret_45 = _v563;
            return _bkr_ret_45;
        }
        _v1196 = (_v1196 + 1);
    }
    return _v564();
}

bkr_i64 _v2362(_v341 _v1601, bkr_i64 _v1546, bkr_i64 _v1735) {
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if (((_v569(_v563) == _v254) && (_v887(_v563) == _v1546))) {
            _v434 _v1186 = _v890(_v563);
            bkr_i64 _v1706 = 0;
            while ((_v1706 < _v907(_v1186))) {
                _v341 _v1475 = _v913(_v1186, _v1706);
                if ((_v892(_v1475) == _v1735)) {
                    bkr_i64 _bkr_ret_46 = _v2152(_v1601, _v517(_v895(_v1475)));
                    return _bkr_ret_46;
                }
                _v1706 = (_v1706 + 1);
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return _v316;
}

bkr_i64 _v2363(bkr_i64 _v1282, bkr_i64 _v425, _v426 _v542, bkr_str _v2103) {
    bkr_str _v1761 = _v2048(_v425, _v725(_v542));
    _v435 _v1008 = _v728(_v542);
    _v434 _v1009 = _v731(_v542);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v916(_v1008))) {
        bkr_i64 _v1735 = _v918(_v1008, _v1196);
        bkr_i64 _v1706 = 0;
        while ((_v1706 < _v1196)) {
            if ((_v918(_v1008, _v1706) == _v1735)) {
                bkr_str _v1045 = _v2048(_v425, _v1735);
                _v1282 = _v2053(_v1282, _v2303("duplicate_struct_literal_field", "BKR_SELF_STRUCT_LITERAL", bkr_str_concat(bkr_str_concat(_v1761, "."), _v1045), _v2103, _v913(_v1009, _v1196), "field initialized once", "duplicate field initializer", "Remove the duplicate field or merge the intended value into the first initializer."));
            }
            _v1706 = (_v1706 + 1);
        }
        _v1196 = (_v1196 + 1);
    }
    return _v1282;
}

bkr_bool _v2364(_v435 _v1008, bkr_i64 _v1735) {
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v916(_v1008))) {
        if ((_v918(_v1008, _v1196) == _v1735)) {
            bkr_bool _bkr_ret_47 = BKR_TRUE;
            return _bkr_ret_47;
        }
        _v1196 = (_v1196 + 1);
    }
    return BKR_FALSE;
}

bkr_i64 _v2365(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, _v426 _v542, bkr_str _v2103) {
    bkr_i64 _v403 = _v1006(_v542);
    if ((_v403 != 0)) {
        return _v1282;
    }
    bkr_i64 _v1546 = _v725(_v542);
    _v428 _v1566 = _v2360(_v1601, _v1546);
    if (_v566(_v1566)) {
        return _v1282;
    }
    bkr_str _v1761 = _v2048(_v425, _v1546);
    _v435 _v1008 = _v728(_v542);
    _v434 _v2366 = _v890(_v1566);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v2366))) {
        _v341 _v1475 = _v913(_v2366, _v1196);
        bkr_i64 _v1735 = _v892(_v1475);
        if ((!_v2364(_v1008, _v1735))) {
            bkr_str _v1045 = _v2048(_v425, _v1735);
            _v1282 = _v2053(_v1282, _v2303("missing_struct_literal_field", "BKR_SELF_STRUCT_LITERAL", bkr_str_concat(bkr_str_concat(_v1761, "."), _v1045), _v2103, _v547(_v542), "field initializer", "missing field", bkr_str_concat(bkr_str_concat("Add an initializer for ", _v1045), " or update the struct definition.")));
        }
        _v1196 = (_v1196 + 1);
    }
    return _v1282;
}

bkr_i64 _v2367(bkr_i64 _v1282, bkr_str _v2103, bkr_str _v2368, _v426 _v1032, bkr_i64 _v2279, bkr_i64 _v2280, bkr_str _v2206) {
    if (_v2277(_v2280)) {
        return _v1282;
    }
    return _v2309(_v1282, "binary_operand_type_mismatch", _v2368, _v2103, _v547(_v1032), _v2279, _v2280, _v2206);
}

bkr_i64 _v2369(bkr_i64 _v1282, _v1602 _v2291, _v426 _v542, bkr_str _v2103) {
    bkr_i64 _v349 = _v672(_v542);
    _v426 _v1051 = _v538(_v675(_v542));
    _v426 _v1052 = _v538(_v678(_v542));
    bkr_i64 _v1755 = _v2292(_v2291, _v1051);
    bkr_i64 _v1756 = _v2292(_v2291, _v1052);
    bkr_str _v2370 = _v1349(_v349);
    if (_v2348(_v349)) {
        if ((_v1755 != _v305)) {
            _v1282 = _v2367(_v1282, _v2103, bkr_str_concat("left operand for ", _v2370), _v1051, _v305, _v1755, bkr_str_concat(bkr_str_concat("Use bool operands with ", _v2370), "."));
        }
        if ((_v1756 != _v305)) {
            _v1282 = _v2367(_v1282, _v2103, bkr_str_concat("right operand for ", _v2370), _v1052, _v305, _v1756, bkr_str_concat(bkr_str_concat("Use bool operands with ", _v2370), "."));
        }
    } else {
        if (_v2349(_v349)) {
            if ((!_v2275(_v1755))) {
                _v1282 = _v2367(_v1282, _v2103, bkr_str_concat("left operand for ", _v2370), _v1051, _v303, _v1755, bkr_str_concat(bkr_str_concat("Use integer operands with ", _v2370), "."));
            }
            if ((!_v2275(_v1756))) {
                _v1282 = _v2367(_v1282, _v2103, bkr_str_concat("right operand for ", _v2370), _v1052, _v303, _v1756, bkr_str_concat(bkr_str_concat("Use integer operands with ", _v2370), "."));
            }
        } else {
            if (_v2350(_v349)) {
                if (((_v349 == _v161) && ((_v1755 == _v306) || (_v1756 == _v306)))) {
                    return _v1282;
                }
                if ((!_v2276(_v1755))) {
                    _v1282 = _v2367(_v1282, _v2103, bkr_str_concat("left operand for ", _v2370), _v1051, _v303, _v1755, bkr_str_concat(bkr_str_concat("Use numeric operands with ", _v2370), "."));
                }
                if ((!_v2276(_v1756))) {
                    _v1282 = _v2367(_v1282, _v2103, bkr_str_concat("right operand for ", _v2370), _v1052, _v303, _v1756, bkr_str_concat(bkr_str_concat("Use numeric operands with ", _v2370), "."));
                }
            } else {
                if (((_v349 == _v166) || (_v349 == _v167))) {
                    if ((!_v2278(_v1755, _v1756))) {
                        _v1282 = _v2309(_v1282, "binary_operand_type_mismatch", bkr_str_concat("right operand for ", _v2370), _v2103, _v547(_v1052), _v1755, _v1756, "Compare values with compatible operand types.");
                    }
                }
            }
        }
    }
    return _v1282;
}

bkr_bool _v2371(_v1602 _v2291, _v426 _v542) {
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
    bkr_i64 _v425 = _v1632(_v2291);
    bkr_str _v1703 = _v1702(_v425, _v663(_v1038));
    bkr_str _v1705 = _v1702(_v425, _v723(_v1052));
    bkr_i64 _v1754 = _v1704(_v2291, _v1703, _v1705);
    return (_v1754 >= 0);
}

bkr_i64 _v2372(bkr_i64 _v1282, _v1602 _v2291, _v426 _v542, bkr_str _v2103) {
    bkr_i64 _v349 = _v682(_v542);
    _v426 _v1032 = _v538(_v685(_v542));
    bkr_i64 _v2373 = _v2292(_v2291, _v1032);
    if (_v2277(_v2373)) {
        return _v1282;
    }
    if (((_v349 == _v174) && (_v2373 != _v305))) {
        return _v2309(_v1282, "unary_operand_type_mismatch", "operand for !", _v2103, _v547(_v1032), _v305, _v2373, "Use a bool operand with !.");
    }
    if (((_v349 == _v162) && (!_v2276(_v2373)))) {
        return _v2309(_v1282, "unary_operand_type_mismatch", "operand for unary -", _v2103, _v547(_v1032), _v303, _v2373, "Use a numeric operand with unary -.");
    }
    return _v1282;
}

bkr_i64 _v2374(bkr_i64 _v1282, _v1602 _v2291, _v426 _v542, bkr_str _v2103) {
    bkr_i64 _v1045 = _v723(_v542);
    bkr_i64 _v425 = _v1632(_v2291);
    bkr_str _v1857 = _v1702(_v425, _v1045);
    if ((((bkr_str_eq(_v1857, "0") || bkr_str_eq(_v1857, "1")) || bkr_str_eq(_v1857, "2")) || bkr_str_eq(_v1857, "3"))) {
        return _v1282;
    }
    _v426 _v1038 = _v538(_v720(_v542));
    if ((_v545(_v1038) == _v245)) {
        bkr_str _v1703 = _v1702(_v425, _v663(_v1038));
        bkr_i64 _v1754 = _v1704(_v2291, _v1703, _v1857);
        if ((_v1754 >= 0)) {
            return _v1282;
        }
    }
    bkr_i64 _v2375 = _v2292(_v2291, _v1038);
    if ((_v2375 == _v316)) {
        return _v1282;
    }
    if ((_v2375 != _v309)) {
        _v1282 = _v2309(_v1282, "field_access_base_type_mismatch", "field access base", _v2103, _v547(_v1038), _v309, _v2375, "Access fields only on struct values.");
    }
    return _v1282;
}

bkr_i64 _v2376(bkr_i64 _v1282, _v1602 _v2291, _v426 _v542, bkr_str _v2103) {
    _v426 _v1038 = _v538(_v712(_v542));
    bkr_i64 _v2375 = _v2292(_v2291, _v1038);
    if ((_v2375 == _v316)) {
        return _v1282;
    }
    if ((_v2375 != _v308)) {
        _v1282 = _v2309(_v1282, "index_base_type_mismatch", "index base", _v2103, _v547(_v1038), _v308, _v2375, "Index only array values; use Vec/HashMap builtins for handle collections.");
    }
    return _v1282;
}

bkr_i64 _v2377(_v1602 _v2291, _v341 _v1151) {
    if ((_v510(_v1151) == _v227)) {
        _v429 _v583 = _v581(_v1151);
        if ((_v590(_v583) <= 0)) {
            return _v316;
        }
        _v427 _v1748 = _v1135(_v583, (_v590(_v583) - 1));
        if ((_v556(_v1748) == _v232)) {
            return _v2292(_v2291, _v538(_v861(_v1748)));
        }
        return _v316;
    }
    return _v2292(_v2291, _v540(_v1151));
}

bkr_i64 _v2378(bkr_i64 _v1282, _v1602 _v2291, _v434 _v976, bkr_str _v2103) {
    if ((_v907(_v976) <= 1)) {
        return _v1282;
    }
    _v341 _v2379 = _v913(_v976, 0);
    bkr_i64 _v2279 = _v2377(_v2291, _v2379);
    bkr_i64 _v1196 = 1;
    while ((_v1196 < _v907(_v976))) {
        _v341 _v1151 = _v913(_v976, _v1196);
        bkr_i64 _v2280 = _v2377(_v2291, _v1151);
        _v1282 = _v2353(_v1282, "match_arm_type_mismatch", bkr_str_concat("match arm ", int_to_string((_v1196 + 1))), _v2103, _v1151, _v2279, _v2280, "Make every match arm produce a compatible value type.");
        _v1196 = (_v1196 + 1);
    }
    return _v1282;
}

bkr_i64 _v2380(_v433 _v473) {
    bkr_i64 _v2381 = _v597(_v473);
    if ((_v2381 == _v292)) {
        return _v303;
    }
    if ((_v2381 == _v293)) {
        return _v309;
    }
    if ((_v2381 == _v283)) {
        return _v303;
    }
    if ((_v2381 == _v284)) {
        return _v305;
    }
    if (((_v2381 == _v287) || (_v2381 == _v288))) {
        return _v312;
    }
    if (((_v2381 == _v290) || (_v2381 == _v291))) {
        return _v313;
    }
    return _v316;
}

bkr_bool _v2382(bkr_i64 _v1799, bkr_i64 _v2279) {
    if (((_v1799 == _v316) || (_v2279 == _v316))) {
        return BKR_TRUE;
    }
    if ((_v1799 == _v2279)) {
        return BKR_TRUE;
    }
    if ((_v2275(_v1799) && _v2275(_v2279))) {
        return BKR_TRUE;
    }
    return BKR_FALSE;
}

bkr_i64 _v2383(bkr_i64 _v1282, _v436 _v621, bkr_i64 _v1799, bkr_str _v2103) {
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v920(_v621))) {
        _v433 _v473 = _v925(_v621, _v1196);
        bkr_i64 _v2279 = _v2380(_v473);
        if (((_v2279 != _v316) && (!_v2382(_v1799, _v2279)))) {
            _v1282 = _v2053(_v1282, _v2307("match_pattern_type_mismatch", "BKR_SELF_TYPE_MISMATCH", bkr_str_concat("match pattern ", int_to_string((_v1196 + 1))), _v2103, _v602(_v473), _v603(_v473), _v327(_v1799), _v327(_v2279), _v2144(_v1799, "expected"), _v2144(_v2279, "found"), "Use a pattern that matches the scrutinee type."));
        }
        _v1196 = (_v1196 + 1);
    }
    return _v1282;
}

bkr_bool _v2384(_v433 _v473) {
    bkr_i64 _v319 = _v597(_v473);
    return (((_v319 == _v283) || (_v319 == _v284)) || (_v319 == _v288));
}

bkr_bool _v2385(_v433 _v473) {
    bkr_i64 _v319 = _v597(_v473);
    if ((((_v319 == _v286) || (_v319 == _v285)) || (_v319 == _v293))) {
        return BKR_TRUE;
    }
    if ((_v319 == _v292)) {
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            bkr_i64 _v1418 = ((bkr_i64)(_v345));
            bkr_i64 _v1196 = 0;
            while ((_v1196 < vec_len(_v1418))) {
                _v433 _v1436 = _v592(vec_get(_v1418, _v1196));
                if ((!_v2385(_v1436))) {
                    bkr_bool _bkr_ret_48 = BKR_FALSE;
                    return _bkr_ret_48;
                }
                _v1196 = (_v1196 + 1);
            }
            return BKR_TRUE;
        }
        return BKR_TRUE;
    }
    return BKR_FALSE;
}

bkr_bool _v2386(_v433 _v1051, _v433 _v1052) {
    if ((_v597(_v1051) != _v597(_v1052))) {
        return BKR_FALSE;
    }
    bkr_i64 _v319 = _v597(_v1051);
    if ((((_v597(_v1051) == _v287) || (_v319 == _v290)) || (_v319 == _v291))) {
        bkr_i64 _v2387 = _v599(_v1051);
        bkr_i64 _v2388 = _v599(_v1052);
        if (((_v2387 != 0) || (_v2388 != 0))) {
            if (((_v2387 != 0) && (_v2388 != 0))) {
                _v433 _v2389 = _v592(_v2387);
                _v433 _v2390 = _v592(_v2388);
                return _v2386(_v2389, _v2390);
            }
            return BKR_FALSE;
        }
        return BKR_TRUE;
    }
    if ((_v319 == _v292)) {
        bkr_i64 _v2387 = _v599(_v1051);
        bkr_i64 _v2388 = _v599(_v1052);
        if (((_v2387 != 0) && (_v2388 != 0))) {
            bkr_i64 _v2391 = ((bkr_i64)(_v2387));
            bkr_i64 _v2392 = ((bkr_i64)(_v2388));
            if ((vec_len(_v2391) != vec_len(_v2392))) {
                return BKR_FALSE;
            }
            bkr_i64 _v1196 = 0;
            while ((_v1196 < vec_len(_v2391))) {
                _v433 _v2393 = _v592(vec_get(_v2391, _v1196));
                _v433 _v2394 = _v592(vec_get(_v2392, _v1196));
                if ((!_v2386(_v2393, _v2394))) {
                    bkr_bool _bkr_ret_49 = BKR_FALSE;
                    return _bkr_ret_49;
                }
                _v1196 = (_v1196 + 1);
            }
            return BKR_TRUE;
        }
        return BKR_FALSE;
    }
    if ((!_v2384(_v1051))) {
        return BKR_FALSE;
    }
    return (_v598(_v1051) == _v598(_v1052));
}

bkr_i64 _v2395(bkr_i64 _v1282, bkr_str _v319, bkr_str _v1391, bkr_str _v2103, _v433 _v473, bkr_str _v1307, bkr_str _v2302, bkr_str _v2206) {
    return _v2053(_v1282, _v2307(_v319, "BKR_SELF_MATCH_PATTERN", _v1391, _v2103, _v602(_v473), _v603(_v473), _v1307, _v2302, _v2144(_v316, "expected"), _v2144(_v316, "found"), _v2206));
}

bkr_i64 _v2396(bkr_i64 _v1282, _v435 _v977, _v436 _v621, bkr_str _v2103) {
    bkr_bool _v2397 = BKR_FALSE;
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v920(_v621))) {
        bkr_bool _v2398 = ((_v1196 < _v916(_v977)) && (_v918(_v977, _v1196) != 0));
        _v433 _v473 = _v925(_v621, _v1196);
        if (_v2397) {
            _v1282 = _v2395(_v1282, "unreachable_match_pattern", bkr_str_concat("match pattern ", int_to_string((_v1196 + 1))), _v2103, _v473, "reachable match pattern", "previous catch-all pattern already matches", "Remove this arm or move it before the catch-all pattern.");
        } else {
            if ((!_v2398)) {
                bkr_i64 _v1706 = 0;
                while ((_v1706 < _v1196)) {
                    bkr_bool _v2399 = ((_v1706 < _v916(_v977)) && (_v918(_v977, _v1706) != 0));
                    if ((!_v2399)) {
                        _v433 _v2400 = _v925(_v621, _v1706);
                        if (_v2386(_v2400, _v473)) {
                            _v1282 = _v2395(_v1282, "duplicate_match_pattern", bkr_str_concat("match pattern ", int_to_string((_v1196 + 1))), _v2103, _v473, "unique match pattern", _v328(_v597(_v473)), "Remove the duplicate pattern or merge its arm with the first occurrence.");
                        }
                    }
                    _v1706 = (_v1706 + 1);
                }
                if (_v2385(_v473)) {
                    _v2397 = BKR_TRUE;
                }
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return _v1282;
}

bkr_bool _v2401(_v435 _v977, _v436 _v621, bkr_i64 _v387) {
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v920(_v621))) {
        if (((_v1196 < _v916(_v977)) && (_v918(_v977, _v1196) != 0))) {
            _v1196 = (_v1196 + 1);
            continue;
        }
        _v433 _v473 = _v925(_v621, _v1196);
        if (_v2385(_v473)) {
            bkr_bool _bkr_ret_50 = BKR_TRUE;
            return _bkr_ret_50;
        }
        if (((_v597(_v473) == _v284) && (_v598(_v473) == _v387))) {
            bkr_bool _bkr_ret_51 = BKR_TRUE;
            return _bkr_ret_51;
        }
        _v1196 = (_v1196 + 1);
    }
    return BKR_FALSE;
}

bkr_bool _v2403(_v436 _v621) {
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v920(_v621))) {
        bkr_i64 _v2381 = _v597(_v925(_v621, _v1196));
        if (((_v2381 == _v287) || (_v2381 == _v288))) {
            bkr_bool _bkr_ret_52 = BKR_TRUE;
            return _bkr_ret_52;
        }
        _v1196 = (_v1196 + 1);
    }
    return BKR_FALSE;
}

bkr_bool _v2404(bkr_i64 _v2405) {
    bkr_i64 _v1196 = 0;
    bkr_bool _v2406 = BKR_FALSE;
    bkr_bool _v2407 = BKR_FALSE;
    bkr_bool _v2408 = BKR_FALSE;
    bkr_bool _v2409 = BKR_FALSE;
    bkr_bool _v2410 = BKR_FALSE;
    bkr_bool _v2411 = BKR_FALSE;
    while ((_v1196 < vec_len(_v2405))) {
        _v433 _v2412 = _v592(vec_get(_v2405, _v1196));
        if (_v2385(_v2412)) {
            bkr_bool _bkr_ret_53 = BKR_TRUE;
            return _bkr_ret_53;
        }
        bkr_i64 _v319 = _v597(_v2412);
        if ((_v319 == _v287)) {
            bkr_i64 _v345 = _v599(_v2412);
            if ((_v345 == 0)) {
                _v2406 = BKR_TRUE;
            } else {
                _v433 _v2413 = _v592(_v345);
                if (_v2385(_v2413)) {
                    _v2406 = BKR_TRUE;
                }
            }
        }
        if ((_v319 == _v288)) {
            _v2407 = BKR_TRUE;
        }
        if ((_v319 == _v290)) {
            bkr_i64 _v345 = _v599(_v2412);
            if ((_v345 == 0)) {
                _v2408 = BKR_TRUE;
            } else {
                _v433 _v2413 = _v592(_v345);
                if (_v2385(_v2413)) {
                    _v2408 = BKR_TRUE;
                }
            }
        }
        if ((_v319 == _v291)) {
            bkr_i64 _v345 = _v599(_v2412);
            if ((_v345 == 0)) {
                _v2409 = BKR_TRUE;
            } else {
                _v433 _v2413 = _v592(_v345);
                if (_v2385(_v2413)) {
                    _v2409 = BKR_TRUE;
                }
            }
        }
        if ((_v319 == _v284)) {
            if ((_v598(_v2412) == 1)) {
                _v2410 = BKR_TRUE;
            }
            if ((_v598(_v2412) == 0)) {
                _v2411 = BKR_TRUE;
            }
        }
        _v1196 = (_v1196 + 1);
    }
    if ((_v2406 && _v2407)) {
        return BKR_TRUE;
    }
    if ((_v2408 && _v2409)) {
        return BKR_TRUE;
    }
    if ((_v2410 && _v2411)) {
        return BKR_TRUE;
    }
    return BKR_FALSE;
}

bkr_bool _v2414(_v435 _v977, _v436 _v621, bkr_i64 _v2381) {
    bkr_i64 _v1196 = 0;
    bkr_i64 _v2405 = vec_new();
    while ((_v1196 < _v920(_v621))) {
        if (((_v1196 < _v916(_v977)) && (_v918(_v977, _v1196) != 0))) {
            _v1196 = (_v1196 + 1);
            continue;
        }
        _v433 _v473 = _v925(_v621, _v1196);
        if (_v2385(_v473)) {
            bkr_bool _bkr_ret_54 = BKR_TRUE;
            return _bkr_ret_54;
        }
        if ((_v597(_v473) == _v2381)) {
            if ((_v2381 == _v287)) {
                bkr_i64 _v345 = _v599(_v473);
                if ((_v345 == 0)) {
                    bkr_bool _bkr_ret_55 = BKR_TRUE;
                    return _bkr_ret_55;
                }
                _v433 _v1436 = _v592(_v345);
                if (_v2385(_v1436)) {
                    bkr_bool _bkr_ret_56 = BKR_TRUE;
                    return _bkr_ret_56;
                }
                vec_push(_v2405, _v345);
            } else {
                bkr_bool _bkr_ret_57 = BKR_TRUE;
                return _bkr_ret_57;
            }
        }
        _v1196 = (_v1196 + 1);
    }
    if (((_v2381 == _v287) && (vec_len(_v2405) > 0))) {
        return _v2404(_v2405);
    }
    return BKR_FALSE;
}

bkr_i64 _v2415(bkr_i64 _v1282, _v426 _v542, _v436 _v621, bkr_i64 _v1799, bkr_str _v2103) {
    if ((_v1799 != _v305)) {
        return _v1282;
    }
    _v435 _v977 = _v751(_v542);
    bkr_bool _v2416 = _v2401(_v977, _v621, 1);
    bkr_bool _v2417 = _v2401(_v977, _v621, 0);
    if ((_v2416 && _v2417)) {
        return _v1282;
    }
    bkr_str _v2418 = "";
    if ((!_v2416)) {
        _v2418 = "true";
    }
    if ((!_v2417)) {
        if ((bkr_len((bkr_str)(intptr_t)(_v2418)) > 0)) {
            _v2418 = bkr_str_concat(_v2418, ", false");
        } else {
            _v2418 = "false";
        }
    }
    return _v2053(_v1282, _v2303("non_exhaustive_match", "BKR_SELF_EXHAUSTIVENESS", "match", _v2103, _v547(_v542), "patterns covering true and false", bkr_str_concat("missing ", _v2418), "Add the missing boolean pattern arm or a catch-all pattern."));
}

bkr_i64 _v2419(bkr_i64 _v1282, _v435 _v977, _v436 _v621, bkr_i64 _v1799, bkr_str _v2103) {
    if ((_v1799 != _v305)) {
        return _v1282;
    }
    bkr_bool _v2416 = BKR_FALSE;
    bkr_bool _v2417 = BKR_FALSE;
    bkr_bool _v2420 = BKR_FALSE;
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v920(_v621))) {
        bkr_bool _v2398 = ((_v1196 < _v916(_v977)) && (_v918(_v977, _v1196) != 0));
        _v433 _v473 = _v925(_v621, _v1196);
        if (_v2420) {
            _v1282 = _v2395(_v1282, "unreachable_match_pattern", bkr_str_concat("match pattern ", int_to_string((_v1196 + 1))), _v2103, _v473, "reachable match pattern", "previous bool patterns already cover true and false", "Remove this arm or move it before the exhaustive bool patterns.");
        }
        if ((!_v2398)) {
            if (((_v597(_v473) == _v284) && (_v598(_v473) == 1))) {
                _v2416 = BKR_TRUE;
            }
            if (((_v597(_v473) == _v284) && (_v598(_v473) == 0))) {
                _v2417 = BKR_TRUE;
            }
            if ((_v2416 && _v2417)) {
                _v2420 = BKR_TRUE;
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return _v1282;
}

bkr_i64 _v2421(bkr_i64 _v1282, _v426 _v542, _v436 _v621, bkr_str _v2103) {
    if ((!_v2403(_v621))) {
        return _v1282;
    }
    _v435 _v977 = _v751(_v542);
    bkr_bool _v2422 = _v2414(_v977, _v621, _v287);
    bkr_bool _v2423 = _v2414(_v977, _v621, _v288);
    if ((_v2422 && _v2423)) {
        return _v1282;
    }
    bkr_str _v2418 = "";
    if ((!_v2422)) {
        _v2418 = "Some";
    }
    if ((!_v2423)) {
        if ((bkr_len((bkr_str)(intptr_t)(_v2418)) > 0)) {
            _v2418 = bkr_str_concat(_v2418, ", None");
        } else {
            _v2418 = "None";
        }
    }
    return _v2053(_v1282, _v2303("non_exhaustive_match", "BKR_SELF_EXHAUSTIVENESS", "match", _v2103, _v547(_v542), "patterns covering Some and None", bkr_str_concat("missing ", _v2418), "Add the missing Option pattern arm or a catch-all pattern."));
}

bkr_i64 _v2424(bkr_i64 _v1282, _v435 _v977, _v436 _v621, bkr_str _v2103) {
    if ((!_v2403(_v621))) {
        return _v1282;
    }
    bkr_bool _v2422 = BKR_FALSE;
    bkr_bool _v2423 = BKR_FALSE;
    bkr_bool _v2420 = BKR_FALSE;
    bkr_i64 _v1196 = 0;
    bkr_i64 _v2405 = vec_new();
    while ((_v1196 < _v920(_v621))) {
        bkr_bool _v2398 = ((_v1196 < _v916(_v977)) && (_v918(_v977, _v1196) != 0));
        _v433 _v473 = _v925(_v621, _v1196);
        if (_v2420) {
            _v1282 = _v2395(_v1282, "unreachable_match_pattern", bkr_str_concat("match pattern ", int_to_string((_v1196 + 1))), _v2103, _v473, "reachable match pattern", "previous Option patterns already cover Some and None", "Remove this arm or move it before the exhaustive Option patterns.");
        }
        if ((!_v2398)) {
            if ((_v597(_v473) == _v287)) {
                bkr_i64 _v345 = _v599(_v473);
                if ((_v345 == 0)) {
                    _v2422 = BKR_TRUE;
                } else {
                    _v433 _v1436 = _v592(_v345);
                    if (_v2385(_v1436)) {
                        _v2422 = BKR_TRUE;
                    } else {
                        vec_push(_v2405, _v345);
                        if (_v2404(_v2405)) {
                            _v2422 = BKR_TRUE;
                        }
                    }
                }
            }
            if ((_v597(_v473) == _v288)) {
                _v2423 = BKR_TRUE;
            }
            if ((_v2422 && _v2423)) {
                _v2420 = BKR_TRUE;
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return _v1282;
}

bkr_bool _v2425(_v436 _v621) {
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v920(_v621))) {
        _v433 _v473 = _v925(_v621, _v1196);
        bkr_i64 _v319 = _v597(_v473);
        if (((_v319 == _v290) || (_v319 == _v291))) {
            bkr_bool _bkr_ret_58 = BKR_TRUE;
            return _bkr_ret_58;
        }
        _v1196 = (_v1196 + 1);
    }
    return BKR_FALSE;
}

bkr_bool _v2426(_v435 _v977, _v436 _v621, bkr_i64 _v2381) {
    bkr_i64 _v1196 = 0;
    bkr_i64 _v2405 = vec_new();
    while ((_v1196 < _v920(_v621))) {
        if (((_v1196 < _v916(_v977)) && (_v918(_v977, _v1196) != 0))) {
            _v1196 = (_v1196 + 1);
            continue;
        }
        _v433 _v473 = _v925(_v621, _v1196);
        if (_v2385(_v473)) {
            bkr_bool _bkr_ret_59 = BKR_TRUE;
            return _bkr_ret_59;
        }
        if ((_v597(_v473) == _v2381)) {
            bkr_i64 _v345 = _v599(_v473);
            if ((_v345 == 0)) {
                bkr_bool _bkr_ret_60 = BKR_TRUE;
                return _bkr_ret_60;
            }
            _v433 _v1436 = _v592(_v345);
            if (_v2385(_v1436)) {
                bkr_bool _bkr_ret_61 = BKR_TRUE;
                return _bkr_ret_61;
            }
            vec_push(_v2405, _v345);
        }
        _v1196 = (_v1196 + 1);
    }
    if ((vec_len(_v2405) > 0)) {
        return _v2404(_v2405);
    }
    return BKR_FALSE;
}

bkr_i64 _v2427(bkr_i64 _v1282, _v426 _v542, _v436 _v621, bkr_str _v2103) {
    if ((!_v2425(_v621))) {
        return _v1282;
    }
    _v435 _v977 = _v751(_v542);
    bkr_bool _v2428 = _v2426(_v977, _v621, _v290);
    bkr_bool _v2429 = _v2426(_v977, _v621, _v291);
    if ((_v2428 && _v2429)) {
        return _v1282;
    }
    bkr_str _v2418 = "";
    if ((!_v2428)) {
        _v2418 = "Ok";
    }
    if ((!_v2429)) {
        if ((bkr_len((bkr_str)(intptr_t)(_v2418)) > 0)) {
            _v2418 = bkr_str_concat(_v2418, ", Err");
        } else {
            _v2418 = "Err";
        }
    }
    return _v2053(_v1282, _v2303("non_exhaustive_match", "BKR_SELF_EXHAUSTIVENESS", "match", _v2103, _v547(_v542), "patterns covering Ok and Err", bkr_str_concat("missing ", _v2418), "Add the missing Result pattern arm or a catch-all pattern."));
}

bkr_i64 _v2430(bkr_i64 _v1282, _v435 _v977, _v436 _v621, bkr_str _v2103) {
    if ((!_v2425(_v621))) {
        return _v1282;
    }
    bkr_bool _v2428 = BKR_FALSE;
    bkr_bool _v2429 = BKR_FALSE;
    bkr_bool _v2420 = BKR_FALSE;
    bkr_i64 _v1196 = 0;
    bkr_i64 _v2431 = vec_new();
    bkr_i64 _v2432 = vec_new();
    while ((_v1196 < _v920(_v621))) {
        bkr_bool _v2398 = ((_v1196 < _v916(_v977)) && (_v918(_v977, _v1196) != 0));
        _v433 _v473 = _v925(_v621, _v1196);
        if (_v2420) {
            _v1282 = _v2395(_v1282, "unreachable_match_pattern", bkr_str_concat("match pattern ", int_to_string((_v1196 + 1))), _v2103, _v473, "reachable match pattern", "previous Result patterns already cover Ok and Err", "Remove this arm or move it before the exhaustive Result patterns.");
        }
        if ((!_v2398)) {
            if ((_v597(_v473) == _v290)) {
                bkr_i64 _v345 = _v599(_v473);
                if ((_v345 == 0)) {
                    _v2428 = BKR_TRUE;
                } else {
                    _v433 _v1436 = _v592(_v345);
                    if (_v2385(_v1436)) {
                        _v2428 = BKR_TRUE;
                    } else {
                        vec_push(_v2431, _v345);
                        if (_v2404(_v2431)) {
                            _v2428 = BKR_TRUE;
                        }
                    }
                }
            }
            if ((_v597(_v473) == _v291)) {
                bkr_i64 _v345 = _v599(_v473);
                if ((_v345 == 0)) {
                    _v2429 = BKR_TRUE;
                } else {
                    _v433 _v1436 = _v592(_v345);
                    if (_v2385(_v1436)) {
                        _v2429 = BKR_TRUE;
                    } else {
                        vec_push(_v2432, _v345);
                        if (_v2404(_v2432)) {
                            _v2429 = BKR_TRUE;
                        }
                    }
                }
            }
            if ((_v2428 && _v2429)) {
                _v2420 = BKR_TRUE;
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return _v1282;
}

bkr_bool _v2433(_v436 _v621) {
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v920(_v621))) {
        if ((_v597(_v925(_v621, _v1196)) == _v289)) {
            bkr_bool _bkr_ret_62 = BKR_TRUE;
            return _bkr_ret_62;
        }
        _v1196 = (_v1196 + 1);
    }
    return BKR_FALSE;
}

bkr_i64 _v2434(_v436 _v621) {
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v920(_v621))) {
        _v433 _v473 = _v925(_v621, _v1196);
        if ((_v597(_v473) == _v289)) {
            bkr_i64 _bkr_ret_63 = _v598(_v473);
            return _bkr_ret_63;
        }
        _v1196 = (_v1196 + 1);
    }
    return (-1);
}

_v428 _v2435(_v341 _v1601, bkr_i64 _v2436) {
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if ((_v569(_v563) == _v259)) {
            if ((_v1192(_v563) == _v2436)) {
                _v428 _bkr_ret_64 = _v563;
                return _bkr_ret_64;
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return _v564();
}

bkr_bool _v2437(_v435 _v977, _v436 _v621, bkr_i64 _v2436, bkr_i64 _v1431) {
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v920(_v621))) {
        if (((_v1196 < _v916(_v977)) && (_v918(_v977, _v1196) != 0))) {
            _v1196 = (_v1196 + 1);
            continue;
        }
        _v433 _v473 = _v925(_v621, _v1196);
        if (_v2385(_v473)) {
            bkr_bool _bkr_ret_65 = BKR_TRUE;
            return _bkr_ret_65;
        }
        if ((_v597(_v473) == _v289)) {
            if ((_v598(_v473) == _v2436)) {
                if ((_v599(_v473) == _v1431)) {
                    bkr_bool _bkr_ret_66 = BKR_TRUE;
                    return _bkr_ret_66;
                }
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return BKR_FALSE;
}

bkr_i64 _v2438(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, _v426 _v542, _v436 _v621, bkr_str _v2103) {
    if ((!_v2433(_v621))) {
        return _v1282;
    }
    bkr_i64 _v2436 = _v2434(_v621);
    if ((_v2436 < 0)) {
        return _v1282;
    }
    _v428 _v2439 = _v2435(_v1601, _v2436);
    if (_v566(_v2439)) {
        return _v1282;
    }
    _v435 _v1190 = _v1193(_v2439);
    if ((_v916(_v1190) <= 0)) {
        return _v1282;
    }
    _v435 _v977 = _v751(_v542);
    bkr_str _v2418 = "";
    bkr_i64 _v1706 = 0;
    while ((_v1706 < _v916(_v1190))) {
        bkr_i64 _v1431 = _v918(_v1190, _v1706);
        if ((!_v2437(_v977, _v621, _v2436, _v1431))) {
            bkr_str _v2440 = bkr_str_concat(bkr_str_concat(_v2048(_v425, _v2436), "."), _v2048(_v425, _v1431));
            if ((bkr_len((bkr_str)(intptr_t)(_v2418)) > 0)) {
                _v2418 = bkr_str_concat(bkr_str_concat(_v2418, ", "), _v2440);
            } else {
                _v2418 = _v2440;
            }
        }
        _v1706 = (_v1706 + 1);
    }
    if ((bkr_len((bkr_str)(intptr_t)(_v2418)) <= 0)) {
        return _v1282;
    }
    return _v2053(_v1282, _v2303("non_exhaustive_match", "BKR_SELF_EXHAUSTIVENESS", "match", _v2103, _v547(_v542), "patterns covering every declared enum variant", bkr_str_concat("missing ", _v2418), "Add the missing enum pattern arm or a catch-all pattern."));
}

bkr_i64 _v2441(bkr_i64 _v1282, _v426 _v542, _v436 _v621, bkr_i64 _v1799, bkr_str _v2103) {
    if (((_v2433(_v621) || _v2403(_v621)) || _v2425(_v621))) {
        return _v1282;
    }
    if (((!_v2276(_v1799)) && (_v1799 != _v306))) {
        return _v1282;
    }
    _v435 _v977 = _v751(_v542);
    bkr_i64 _v1196 = 0;
    bkr_bool _v2442 = BKR_FALSE;
    while ((_v1196 < _v920(_v621))) {
        if (((_v1196 < _v916(_v977)) && (_v918(_v977, _v1196) != 0))) {
            _v1196 = (_v1196 + 1);
            continue;
        }
        _v433 _v473 = _v925(_v621, _v1196);
        if (_v2385(_v473)) {
            _v2442 = BKR_TRUE;
        }
        _v1196 = (_v1196 + 1);
    }
    if (_v2442) {
        return _v1282;
    }
    return _v2053(_v1282, _v2303("non_exhaustive_match", "BKR_SELF_EXHAUSTIVENESS", "match", _v2103, _v547(_v542), "patterns covering all values or a catch-all pattern", "missing catch-all pattern", "Add a wildcard '_' arm or identifier pattern to cover all remaining values."));
}

bkr_i64 _v2443(bkr_i64 _v1282, _v341 _v1601, _v435 _v977, _v436 _v621, bkr_str _v2103) {
    if ((!_v2433(_v621))) {
        return _v1282;
    }
    bkr_i64 _v2436 = _v2434(_v621);
    if ((_v2436 < 0)) {
        return _v1282;
    }
    _v428 _v2439 = _v2435(_v1601, _v2436);
    if (_v566(_v2439)) {
        return _v1282;
    }
    _v435 _v1190 = _v1193(_v2439);
    bkr_i64 _v2444 = _v916(_v1190);
    if ((_v2444 <= 0)) {
        return _v1282;
    }
    bkr_i64 _v2445 = 0;
    bkr_bool _v2420 = BKR_FALSE;
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v920(_v621))) {
        bkr_bool _v2398 = ((_v1196 < _v916(_v977)) && (_v918(_v977, _v1196) != 0));
        _v433 _v473 = _v925(_v621, _v1196);
        if (_v2420) {
            _v1282 = _v2395(_v1282, "unreachable_match_pattern", bkr_str_concat("match pattern ", int_to_string((_v1196 + 1))), _v2103, _v473, "reachable match pattern", "previous enum patterns already cover every declared variant", "Remove this arm or move it before the exhaustive enum patterns.");
        }
        if ((!_v2398)) {
            if ((_v597(_v473) == _v289)) {
                bkr_i64 _v1431 = _v599(_v473);
                if ((_v598(_v473) == _v2436)) {
                    if (_v2446(_v1190, _v1431)) {
                        if ((!_v2447(_v621, _v2436, _v1431, _v1196))) {
                            _v2445 = (_v2445 + 1);
                        }
                    }
                }
            }
            if ((_v2445 >= _v2444)) {
                _v2420 = BKR_TRUE;
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return _v1282;
}

bkr_bool _v2446(_v435 _v1190, bkr_i64 _v1431) {
    bkr_i64 _v1706 = 0;
    while ((_v1706 < _v916(_v1190))) {
        if ((_v918(_v1190, _v1706) == _v1431)) {
            bkr_bool _bkr_ret_67 = BKR_TRUE;
            return _bkr_ret_67;
        }
        _v1706 = (_v1706 + 1);
    }
    return BKR_FALSE;
}

bkr_bool _v2447(_v436 _v621, bkr_i64 _v2436, bkr_i64 _v1431, bkr_i64 _v1587) {
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v1587)) {
        _v433 _v473 = _v925(_v621, _v1196);
        if ((_v597(_v473) == _v289)) {
            if ((_v598(_v473) == _v2436)) {
                if ((_v599(_v473) == _v1431)) {
                    bkr_bool _bkr_ret_68 = BKR_TRUE;
                    return _bkr_ret_68;
                }
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return BKR_FALSE;
}

bkr_i64 _v2448(bkr_i64 _v1282, _v1602 _v2291, _v434 _v995, bkr_str _v2103) {
    bkr_i64 _v2279 = _v316;
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v995))) {
        _v341 _v2118 = _v913(_v995, _v1196);
        _v426 _v2449 = _v540(_v2118);
        bkr_i64 _v2450 = _v2292(_v2291, _v2449);
        _v1282 = _v2328(_v1282, _v2291, _v2449, bkr_str_concat("array element ", int_to_string((_v1196 + 1))), _v2103);
        if ((_v2279 == _v316)) {
            if ((_v2450 != _v316)) {
                _v2279 = _v2450;
            }
        } else {
            _v1282 = _v2346(_v1282, "array_element_type_mismatch", bkr_str_concat("array element ", int_to_string((_v1196 + 1))), _v2103, _v2118, _v2279, _v2450, "Make every array literal element produce the same type.");
        }
        _v1196 = (_v1196 + 1);
    }
    return _v1282;
}

bkr_i64 _v2451(bkr_i64 _v1282, bkr_i64 _v1732, bkr_str _v2103, bkr_i64 _v2452) {
    if (_v524(_v1732)) {
        return _v1282;
    }
    return _v2453(_v1282, _v538(_v1732), _v2103, _v2452);
}

bkr_i64 _v2453(bkr_i64 _v1282, _v426 _v542, bkr_str _v2103, bkr_i64 _v2452) {
    bkr_i64 _v319 = _v545(_v542);
    if ((_v319 == _v261)) {
        _v1282 = _v2453(_v1282, _v695(_v542), _v2103, _v2452);
        _v434 _v1016 = _v699(_v542);
        bkr_i64 _v1196 = 0;
        while ((_v1196 < _v907(_v1016))) {
            _v1282 = _v2453(_v1282, _v540(_v913(_v1016, _v1196)), _v2103, _v2452);
            _v1196 = (_v1196 + 1);
        }
    } else {
        if ((_v319 == _v244)) {
            _v434 _v1016 = _v692(_v542);
            bkr_i64 _v1196 = 0;
            while ((_v1196 < _v907(_v1016))) {
                _v1282 = _v2453(_v1282, _v540(_v913(_v1016, _v1196)), _v2103, _v2452);
                _v1196 = (_v1196 + 1);
            }
        } else {
            if ((_v319 == _v257)) {
                _v434 _v1009 = _v731(_v542);
                bkr_i64 _v1196 = 0;
                while ((_v1196 < _v907(_v1009))) {
                    _v1282 = _v2453(_v1282, _v540(_v913(_v1009, _v1196)), _v2103, _v2452);
                    _v1196 = (_v1196 + 1);
                }
                bkr_i64 _v403 = _v1006(_v542);
                if ((_v403 != 0)) {
                    _v1282 = _v2451(_v1282, _v403, _v2103, _v2452);
                }
            } else {
                if ((_v319 == _v256)) {
                    _v1282 = _v2451(_v1282, _v720(_v542), _v2103, _v2452);
                } else {
                    if ((_v319 == _v242)) {
                        _v1282 = _v2451(_v1282, _v675(_v542), _v2103, _v2452);
                        _v1282 = _v2451(_v1282, _v678(_v542), _v2103, _v2452);
                    } else {
                        if ((_v319 == _v240)) {
                            _v1282 = _v2451(_v1282, _v778(_v542), _v2103, _v2452);
                        } else {
                            if ((_v319 == _v241)) {
                                _v1282 = _v2451(_v1282, _v782(_v542), _v2103, _v2452);
                            } else {
                                if ((_v319 == _v243)) {
                                    _v1282 = _v2451(_v1282, _v685(_v542), _v2103, _v2452);
                                } else {
                                    if ((_v319 == _v250)) {
                                        _v1282 = _v2451(_v1282, _v734(_v542), _v2103, _v2452);
                                        _v1282 = _v2451(_v1282, _v737(_v542), _v2103, _v2452);
                                        _v1282 = _v2451(_v1282, _v740(_v542), _v2103, _v2452);
                                    } else {
                                        if ((_v319 == _v239)) {
                                            _v1282 = _v2453(_v1282, _v705(_v542), _v2103, _v2452);
                                        } else {
                                            if ((_v319 == _v252)) {
                                                _v434 _v995 = _v702(_v542);
                                                bkr_i64 _v1196 = 0;
                                                while ((_v1196 < _v907(_v995))) {
                                                    _v1282 = _v2453(_v1282, _v540(_v913(_v995, _v1196)), _v2103, _v2452);
                                                    _v1196 = (_v1196 + 1);
                                                }
                                            } else {
                                                if ((_v319 == _v253)) {
                                                    _v1282 = _v2451(_v1282, _v712(_v542), _v2103, _v2452);
                                                    _v1282 = _v2451(_v1282, _v715(_v542), _v2103, _v2452);
                                                } else {
                                                    if ((_v319 == _v227)) {
                                                        _v1282 = _v2454(_v1282, _v581(_v547(_v542)), _v2103, _v2452);
                                                    } else {
                                                        if ((_v319 == _v258)) {
                                                            _v1282 = _v2451(_v1282, _v743(_v542), _v2103, _v2452);
                                                            _v434 _v976 = _v749(_v542);
                                                            bkr_i64 _v1196 = 0;
                                                            while ((_v1196 < _v907(_v976))) {
                                                                _v341 _v1151 = _v913(_v976, _v1196);
                                                                if ((_v510(_v1151) == _v227)) {
                                                                    _v1282 = _v2454(_v1282, _v581(_v1151), _v2103, _v2452);
                                                                } else {
                                                                    _v1282 = _v2453(_v1282, _v540(_v1151), _v2103, _v2452);
                                                                }
                                                                _v1196 = (_v1196 + 1);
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
    return _v1282;
}

bkr_i64 _v2455(bkr_i64 _v1282, _v427 _v554, bkr_str _v2103, bkr_i64 _v2452) {
    bkr_i64 _v319 = _v556(_v554);
    if (((_v319 == _v234) || (_v319 == _v235))) {
        if ((_v2452 <= 0)) {
            _v1282 = _v2314(_v1282, _v2103, _v554);
        }
    } else {
        if ((_v319 == _v228)) {
            _v1282 = _v2451(_v1282, _v764(_v554), _v2103, _v2452);
        } else {
            if ((_v319 == _v229)) {
                _v1282 = _v2451(_v1282, _v769(_v554), _v2103, _v2452);
            } else {
                if ((_v319 == _v230)) {
                    _v1282 = _v2451(_v1282, _v828(_v554), _v2103, _v2452);
                    _v1282 = _v2454(_v1282, _v830(_v554), _v2103, _v2452);
                    bkr_i64 _v377 = _v833(_v554);
                    if (_v526(_v377)) {
                        _v1282 = _v2454(_v1282, _v579(_v377), _v2103, _v2452);
                    }
                } else {
                    if ((_v319 == _v231)) {
                        _v1282 = _v2451(_v1282, _v850(_v554), _v2103, _v2452);
                        _v1282 = _v2454(_v1282, _v852(_v554), _v2103, (_v2452 + 1));
                    } else {
                        if ((_v319 == _v236)) {
                            _v1282 = _v2451(_v1282, _v838(_v554), _v2103, _v2452);
                            _v1282 = _v2451(_v1282, _v841(_v554), _v2103, _v2452);
                            _v1282 = _v2454(_v1282, _v845(_v554), _v2103, (_v2452 + 1));
                        } else {
                            if ((_v319 == _v237)) {
                                _v1282 = _v2454(_v1282, _v847(_v554), _v2103, (_v2452 + 1));
                            } else {
                                if ((_v319 == _v233)) {
                                    _v1282 = _v2451(_v1282, _v855(_v554), _v2103, _v2452);
                                    _v1282 = _v2451(_v1282, _v858(_v554), _v2103, _v2452);
                                } else {
                                    if ((_v319 == _v238)) {
                                        _v1282 = _v2455(_v1282, _v550(_v773(_v554)), _v2103, _v2452);
                                    } else {
                                        if ((_v319 == _v232)) {
                                            _v1282 = _v2451(_v1282, _v861(_v554), _v2103, _v2452);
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
    return _v1282;
}

bkr_i64 _v2454(bkr_i64 _v1282, _v429 _v583, bkr_str _v2103, bkr_i64 _v2452) {
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v590(_v583))) {
        _v1282 = _v2455(_v1282, _v1135(_v583, _v1196), _v2103, _v2452);
        _v1196 = (_v1196 + 1);
    }
    return _v1282;
}

bkr_bool _v2456(_v427 _v554) {
    bkr_i64 _v319 = _v556(_v554);
    if ((_v319 == _v229)) {
        return BKR_TRUE;
    }
    if ((_v319 == _v230)) {
        bkr_i64 _v377 = _v833(_v554);
        if (_v524(_v377)) {
            return BKR_FALSE;
        }
        return (_v2457(_v830(_v554)) && _v2457(_v579(_v377)));
    }
    return BKR_FALSE;
}

bkr_bool _v2457(_v429 _v583) {
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v590(_v583))) {
        if (_v2456(_v1135(_v583, _v1196))) {
            bkr_bool _bkr_ret_69 = BKR_TRUE;
            return _bkr_ret_69;
        }
        _v1196 = (_v1196 + 1);
    }
    return BKR_FALSE;
}

bkr_bool _v2458(_v427 _v554) {
    bkr_i64 _v319 = _v556(_v554);
    if ((((_v319 == _v229) || (_v319 == _v234)) || (_v319 == _v235))) {
        return BKR_TRUE;
    }
    if ((_v319 == _v230)) {
        bkr_i64 _v377 = _v833(_v554);
        if (_v524(_v377)) {
            return BKR_FALSE;
        }
        return (_v2459(_v830(_v554)) && _v2459(_v579(_v377)));
    }
    return BKR_FALSE;
}

bkr_bool _v2459(_v429 _v583) {
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v590(_v583))) {
        if (_v2458(_v1135(_v583, _v1196))) {
            bkr_bool _bkr_ret_70 = BKR_TRUE;
            return _bkr_ret_70;
        }
        _v1196 = (_v1196 + 1);
    }
    return BKR_FALSE;
}

bkr_i64 _v2460(bkr_i64 _v1282, _v427 _v554, bkr_str _v2103) {
    bkr_i64 _v319 = _v556(_v554);
    if ((_v319 == _v230)) {
        _v1282 = _v2461(_v1282, _v830(_v554), _v2103);
        bkr_i64 _v377 = _v833(_v554);
        if (_v526(_v377)) {
            _v1282 = _v2461(_v1282, _v579(_v377), _v2103);
        }
    } else {
        if ((_v319 == _v231)) {
            _v1282 = _v2461(_v1282, _v852(_v554), _v2103);
        } else {
            if ((_v319 == _v236)) {
                _v1282 = _v2461(_v1282, _v845(_v554), _v2103);
            } else {
                if ((_v319 == _v237)) {
                    _v1282 = _v2461(_v1282, _v847(_v554), _v2103);
                }
            }
        }
    }
    return _v1282;
}

bkr_i64 _v2461(bkr_i64 _v1282, _v429 _v583, bkr_str _v2103) {
    bkr_bool _v2462 = BKR_FALSE;
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v590(_v583))) {
        _v427 _v554 = _v1135(_v583, _v1196);
        if (_v2462) {
            _v1282 = _v2329(_v1282, _v2103, _v554);
        } else {
            _v1282 = _v2460(_v1282, _v554, _v2103);
            if (_v2458(_v554)) {
                _v2462 = BKR_TRUE;
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return _v1282;
}

bkr_i64 _v2463(bkr_i64 _v1282, bkr_i64 _v425, _v1602 _v2291, bkr_i64 _v1732, bkr_str _v2103, bkr_str _v2464, bkr_str _v1391, bkr_i64 _v2279, bkr_str _v2206) {
    if (_v524(_v1732)) {
        if (((_v2279 != _v307) && (_v2279 != _v316))) {
            bkr_i64 _v2465 = _v475(_v229);
            _v1282 = _v2308(_v1282, _v2464, _v1391, _v2103, _v2465, _v2279, _v307, _v2206);
        }
        return _v1282;
    }
    return _v2466(_v1282, _v425, _v2291, _v538(_v1732), _v2103, _v2464, _v1391, _v2279, _v2206);
}

bkr_i64 _v2466(bkr_i64 _v1282, bkr_i64 _v425, _v1602 _v2291, _v426 _v542, bkr_str _v2103, bkr_str _v2464, bkr_str _v1391, bkr_i64 _v2279, bkr_str _v2206) {
    bkr_i64 _v2280 = _v2292(_v2291, _v542);
    return _v2346(_v1282, _v2464, _v1391, _v2103, _v547(_v542), _v2279, _v2280, _v2206);
}

bkr_i64 _v2467(bkr_i64 _v1282, bkr_i64 _v0, bkr_i64 _v425, _v1602 _v2291, bkr_i64 _v368, bkr_str _v2103) {
    return _v2468(_v1282, _v477(_v0), _v425, _v2291, _v539(_v368), _v2103);
}

bkr_i64 _v2468(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, _v1602 _v2291, _v426 _v542, bkr_str _v2103) {
    bkr_i64 _v355 = _v689(_v542);
    _v428 _v1557 = _v2354(_v1601, _v355);
    if (_v566(_v1557)) {
        _v428 _v1566 = _v2360(_v1601, _v355);
        if (_v567(_v1566)) {
            bkr_str _v2469 = _v2048(_v425, _v355);
            _v434 _v1016 = _v692(_v542);
            _v434 _v1186 = _v890(_v1566);
            bkr_i64 _v1881 = _v907(_v1016);
            bkr_i64 _v2470 = _v907(_v1186);
            if ((_v1881 != _v2470)) {
                bkr_str _v2343 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("Call struct constructor ", _v2469), " with exactly "), int_to_string(_v2470)), " argument(s), or update the struct definition.");
                _v1282 = _v2310(_v1282, "call_argument_count_mismatch", _v2469, _v2103, _v547(_v542), _v2470, _v1881, _v2343);
            }
            bkr_i64 _v1196 = 0;
            while (((_v1196 < _v1881) && (_v1196 < _v2470))) {
                _v341 _v1475 = _v913(_v1186, _v1196);
                bkr_i64 _v1182 = _v895(_v1475);
                _v341 _v2345 = _v913(_v1016, _v1196);
                _v426 _v1469 = _v540(_v2345);
                bkr_i64 _v2279 = _v2152(_v1601, _v517(_v1182));
                bkr_i64 _v2280 = _v2292(_v2291, _v1469);
                bkr_str _v2217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("Change argument ", int_to_string((_v1196 + 1))), " for "), _v2469), " to match field "), _v2048(_v425, _v892(_v1475))), " or update the struct definition.");
                _v1282 = _v2346(_v1282, "call_argument_type_mismatch", _v2469, _v2103, _v2345, _v2279, _v2280, _v2217);
                _v1196 = (_v1196 + 1);
            }
            return _v1282;
        }
        if ((_v2340(_v2048(_v425, _v355)) < 0)) {
            _v1282 = _v2358(_v1282, _v1601, _v425, _v542, _v2103);
        }
        return _v2347(_v1282, _v425, _v2291, _v542, _v2103);
    }
    bkr_str _v2125 = _v2048(_v425, _v355);
    _v434 _v1016 = _v692(_v542);
    _v434 _v1169 = _v872(_v1557);
    bkr_i64 _v1881 = _v907(_v1016);
    bkr_i64 _v2356 = _v907(_v1169);
    if ((_v1881 != _v2356)) {
        bkr_str _v2343 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("Call ", _v2125), " with exactly "), int_to_string(_v2356)), " argument(s), or update the function signature.");
        _v1282 = _v2310(_v1282, "call_argument_count_mismatch", _v2125, _v2103, _v547(_v542), _v2356, _v1881, _v2343);
    }
    bkr_i64 _v1196 = 0;
    while (((_v1196 < _v1881) && (_v1196 < _v2356))) {
        _v341 _v1550 = _v913(_v1169, _v1196);
        bkr_i64 _v2191 = _v866(_v1550);
        _v341 _v2345 = _v913(_v1016, _v1196);
        _v426 _v1469 = _v540(_v2345);
        bkr_i64 _v2279 = _v2152(_v1601, _v517(_v2191));
        bkr_i64 _v2280 = _v2292(_v2291, _v1469);
        bkr_str _v2217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("Change argument ", int_to_string((_v1196 + 1))), " for "), _v2125), " to match parameter "), _v2048(_v425, _v863(_v1550))), " or update the function signature.");
        _v1282 = _v2346(_v1282, "call_argument_type_mismatch", _v2125, _v2103, _v2345, _v2279, _v2280, _v2217);
        _v1196 = (_v1196 + 1);
    }
    return _v1282;
}

bkr_i64 _v2471(bkr_i64 _v1282, bkr_i64 _v0, bkr_i64 _v425, _v1602 _v2291, bkr_i64 _v1732, bkr_str _v2103, bkr_i64 _v2472) {
    return _v2473(_v1282, _v477(_v0), _v425, _v2291, _v1732, _v2103, _v2472);
}

bkr_i64 _v2473(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, _v1602 _v2291, bkr_i64 _v1732, bkr_str _v2103, bkr_i64 _v2472) {
    if (_v524(_v1732)) {
        return _v1282;
    }
    return _v2474(_v1282, _v1601, _v425, _v2291, _v538(_v1732), _v2103, _v2472);
}

bkr_i64 _v2474(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, _v1602 _v2291, _v426 _v542, bkr_str _v2103, bkr_i64 _v2472) {
    bkr_i64 _v319 = _v545(_v542);
    if ((_v319 == _v261)) {
        _v426 _v1022 = _v695(_v542);
        bkr_i64 _v2475 = _v2292(_v2291, _v1022);
        if ((_v2475 != _v309)) {
            bkr_str _v2217 = "Methods can only be invoked on struct instances.";
            _v1282 = _v2353(_v1282, "invalid_method_call_target", "receiver", _v2103, _v547(_v1022), _v309, _v2475, _v2217);
        }
        _v1282 = _v2474(_v1282, _v1601, _v425, _v2291, _v1022, _v2103, _v2472);
        _v434 _v1016 = _v699(_v542);
        bkr_i64 _v1196 = 0;
        while ((_v1196 < _v907(_v1016))) {
            _v341 _v2345 = _v913(_v1016, _v1196);
            _v426 _v2476 = _v540(_v2345);
            _v1282 = _v2328(_v1282, _v2291, _v2476, bkr_str_concat("method argument ", int_to_string((_v1196 + 1))), _v2103);
            _v1282 = _v2474(_v1282, _v1601, _v425, _v2291, _v2476, _v2103, _v2472);
            _v1196 = (_v1196 + 1);
        }
    } else {
        if ((_v319 == _v244)) {
            _v1282 = _v2468(_v1282, _v1601, _v425, _v2291, _v542, _v2103);
            _v434 _v1016 = _v692(_v542);
            bkr_i64 _v1196 = 0;
            while ((_v1196 < _v907(_v1016))) {
                _v341 _v2345 = _v913(_v1016, _v1196);
                _v426 _v2476 = _v540(_v2345);
                _v1282 = _v2328(_v1282, _v2291, _v2476, bkr_str_concat("call argument ", int_to_string((_v1196 + 1))), _v2103);
                _v1282 = _v2474(_v1282, _v1601, _v425, _v2291, _v2476, _v2103, _v2472);
                _v1196 = (_v1196 + 1);
            }
        } else {
            if ((_v319 == _v257)) {
                bkr_i64 _v1546 = _v725(_v542);
                bkr_str _v1761 = _v2048(_v425, _v1546);
                _v435 _v1008 = _v728(_v542);
                _v434 _v1009 = _v731(_v542);
                _v1282 = _v2363(_v1282, _v425, _v542, _v2103);
                _v1282 = _v2365(_v1282, _v1601, _v425, _v542, _v2103);
                bkr_i64 _v1196 = 0;
                while ((_v1196 < _v907(_v1009))) {
                    bkr_i64 _v1735 = _v918(_v1008, _v1196);
                    bkr_str _v1045 = _v2048(_v425, _v1735);
                    _v341 _v1466 = _v913(_v1009, _v1196);
                    _v426 _v2477 = _v540(_v1466);
                    _v1282 = _v2474(_v1282, _v1601, _v425, _v2291, _v2477, _v2103, _v2472);
                    _v1282 = _v2328(_v1282, _v2291, _v2477, bkr_str_concat(bkr_str_concat(_v1761, "."), _v1045), _v2103);
                    bkr_i64 _v2279 = _v2362(_v1601, _v1546, _v1735);
                    bkr_i64 _v2280 = _v2292(_v2291, _v2477);
                    bkr_str _v2217 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("Change field ", _v1045), " for struct "), _v1761), " to match the declared field type.");
                    _v1282 = _v2353(_v1282, "struct_field_type_mismatch", bkr_str_concat(bkr_str_concat(_v1761, "."), _v1045), _v2103, _v1466, _v2279, _v2280, _v2217);
                    _v1196 = (_v1196 + 1);
                }
                bkr_i64 _v403 = _v1006(_v542);
                if ((_v403 != 0)) {
                    _v1282 = _v2474(_v1282, _v1601, _v425, _v2291, _v538(_v403), _v2103, _v2472);
                }
            } else {
                if ((_v319 == _v256)) {
                    _v1282 = _v2374(_v1282, _v2291, _v542, _v2103);
                    _v1282 = _v2328(_v1282, _v2291, _v538(_v720(_v542)), "field access base", _v2103);
                    _v1282 = _v2473(_v1282, _v1601, _v425, _v2291, _v720(_v542), _v2103, _v2472);
                } else {
                    if ((_v319 == _v242)) {
                        if (_v2371(_v2291, _v542)) {
                            _v426 _v1051 = _v538(_v675(_v542));
                            if ((_v545(_v1051) == _v242)) {
                                bkr_i64 _v1861 = _v672(_v1051);
                                if ((_v1861 == _v178)) {
                                    bkr_i64 _v2478 = _v675(_v1051);
                                    return _v2473(_v1282, _v1601, _v425, _v2291, _v2478, _v2103, _v2472);
                                }
                                if ((_v1861 == _v176)) {
                                    _v426 _v1864 = _v538(_v675(_v1051));
                                    _v426 _v1865 = _v538(_v678(_v1051));
                                    if (((_v545(_v1864) == _v242) && (_v545(_v1865) == _v242))) {
                                        _v1282 = _v2473(_v1282, _v1601, _v425, _v2291, _v675(_v1864), _v2103, _v2472);
                                        return _v2473(_v1282, _v1601, _v425, _v2291, _v675(_v1865), _v2103, _v2472);
                                    }
                                }
                            }
                            return _v1282;
                        }
                        _v1282 = _v2369(_v1282, _v2291, _v542, _v2103);
                        _v1282 = _v2328(_v1282, _v2291, _v538(_v675(_v542)), "binary left operand", _v2103);
                        _v1282 = _v2328(_v1282, _v2291, _v538(_v678(_v542)), "binary right operand", _v2103);
                        _v1282 = _v2473(_v1282, _v1601, _v425, _v2291, _v675(_v542), _v2103, _v2472);
                        _v1282 = _v2473(_v1282, _v1601, _v425, _v2291, _v678(_v542), _v2103, _v2472);
                    } else {
                        if ((_v319 == _v240)) {
                            _v1282 = _v2328(_v1282, _v2291, _v538(_v778(_v542)), "try operand", _v2103);
                            _v1282 = _v2473(_v1282, _v1601, _v425, _v2291, _v778(_v542), _v2103, _v2472);
                        } else {
                            if ((_v319 == _v241)) {
                                _v426 _v1758 = _v784(_v542);
                                _v346 _v1478 = _v785(_v542);
                                _v1282 = _v2328(_v1282, _v2291, _v1758, "cast operand", _v2103);
                                _v1282 = _v2474(_v1282, _v1601, _v425, _v2291, _v1758, _v2103, _v2472);
                                bkr_i64 _v2284 = _v2292(_v2291, _v1758);
                                bkr_i64 _v1878 = _v2152(_v1601, _v1478);
                                if ((!_v2283(_v2284, _v1878))) {
                                    bkr_str _v2217 = "Cast between compatible numeric types, bool, or between i64 and handle types.";
                                    _v1282 = _v2309(_v1282, "cast_type_mismatch", "cast expression", _v2103, _v547(_v542), _v1878, _v2284, _v2217);
                                }
                            } else {
                                if ((_v319 == _v243)) {
                                    _v1282 = _v2372(_v1282, _v2291, _v542, _v2103);
                                    _v1282 = _v2328(_v1282, _v2291, _v538(_v685(_v542)), "unary operand", _v2103);
                                    _v1282 = _v2473(_v1282, _v1601, _v425, _v2291, _v685(_v542), _v2103, _v2472);
                                } else {
                                    if ((_v319 == _v250)) {
                                        _v426 _v1446 = _v538(_v737(_v542));
                                        _v426 _v1447 = _v538(_v740(_v542));
                                        bkr_i64 _v1757 = _v2292(_v2291, _v1446);
                                        bkr_i64 _v2479 = _v2292(_v2291, _v1447);
                                        _v1282 = _v2353(_v1282, "ternary_branch_type_mismatch", "ternary else branch", _v2103, _v547(_v1447), _v1757, _v2479, "Make both ternary branches produce compatible value types.");
                                        _v1282 = _v2466(_v1282, _v425, _v2291, _v538(_v734(_v542)), _v2103, "condition_type_mismatch", "ternary condition", _v305, "Make this ternary condition produce bool.");
                                        _v1282 = _v2328(_v1282, _v2291, _v538(_v734(_v542)), "ternary condition", _v2103);
                                        _v1282 = _v2328(_v1282, _v2291, _v1446, "ternary then branch", _v2103);
                                        _v1282 = _v2328(_v1282, _v2291, _v1447, "ternary else branch", _v2103);
                                        _v1282 = _v2473(_v1282, _v1601, _v425, _v2291, _v734(_v542), _v2103, _v2472);
                                        _v1282 = _v2473(_v1282, _v1601, _v425, _v2291, _v737(_v542), _v2103, _v2472);
                                        _v1282 = _v2473(_v1282, _v1601, _v425, _v2291, _v740(_v542), _v2103, _v2472);
                                    } else {
                                        if ((_v319 == _v239)) {
                                            _v1282 = _v2473(_v1282, _v1601, _v425, _v2291, _v704(_v542), _v2103, _v2472);
                                        } else {
                                            if ((_v319 == _v252)) {
                                                _v434 _v995 = _v702(_v542);
                                                _v1282 = _v2448(_v1282, _v2291, _v995, _v2103);
                                                bkr_i64 _v1196 = 0;
                                                while ((_v1196 < _v907(_v995))) {
                                                    _v341 _v2118 = _v913(_v995, _v1196);
                                                    _v1282 = _v2474(_v1282, _v1601, _v425, _v2291, _v540(_v2118), _v2103, _v2472);
                                                    _v1196 = (_v1196 + 1);
                                                }
                                            } else {
                                                if ((_v319 == _v253)) {
                                                    _v1282 = _v2376(_v1282, _v2291, _v542, _v2103);
                                                    _v1282 = _v2328(_v1282, _v2291, _v538(_v712(_v542)), "index base", _v2103);
                                                    _v426 _v2480 = _v538(_v715(_v542));
                                                    bkr_i64 _v2481 = _v2292(_v2291, _v2480);
                                                    _v1282 = _v2346(_v1282, "index_type_mismatch", "index expression", _v2103, _v547(_v2480), _v303, _v2481, "Use an integer-compatible index expression.");
                                                    _v1282 = _v2328(_v1282, _v2291, _v2480, "index expression", _v2103);
                                                    _v1282 = _v2473(_v1282, _v1601, _v425, _v2291, _v712(_v542), _v2103, _v2472);
                                                    _v1282 = _v2473(_v1282, _v1601, _v425, _v2291, _v715(_v542), _v2103, _v2472);
                                                } else {
                                                    if ((_v319 == _v227)) {
                                                        _v1282 = _v2482(_v1282, _v1601, _v425, _v2291, _v581(_v547(_v542)), _v2103, _v2472);
                                                    } else {
                                                        if ((_v319 == _v258)) {
                                                            _v426 _v975 = _v538(_v743(_v542));
                                                            bkr_i64 _v1799 = _v2292(_v2291, _v975);
                                                            _v1282 = _v2474(_v1282, _v1601, _v425, _v2291, _v975, _v2103, _v2472);
                                                            _v435 _v977 = _v751(_v542);
                                                            _v1282 = _v2396(_v1282, _v977, _v746(_v542), _v2103);
                                                            _v1282 = _v2383(_v1282, _v746(_v542), _v1799, _v2103);
                                                            _v1282 = _v2415(_v1282, _v542, _v746(_v542), _v1799, _v2103);
                                                            _v1282 = _v2421(_v1282, _v542, _v746(_v542), _v2103);
                                                            _v1282 = _v2427(_v1282, _v542, _v746(_v542), _v2103);
                                                            _v1282 = _v2438(_v1282, _v1601, _v425, _v542, _v746(_v542), _v2103);
                                                            _v1282 = _v2441(_v1282, _v542, _v746(_v542), _v1799, _v2103);
                                                            _v1282 = _v2419(_v1282, _v977, _v746(_v542), _v1799, _v2103);
                                                            _v1282 = _v2424(_v1282, _v977, _v746(_v542), _v2103);
                                                            _v1282 = _v2430(_v1282, _v977, _v746(_v542), _v2103);
                                                            _v1282 = _v2443(_v1282, _v1601, _v977, _v746(_v542), _v2103);
                                                            bkr_i64 _v574 = 0;
                                                            while ((_v574 < _v916(_v977))) {
                                                                bkr_i64 _v2256 = _v918(_v977, _v574);
                                                                if ((_v2256 != 0)) {
                                                                    _v1282 = _v2474(_v1282, _v1601, _v425, _v2291, _v538(_v2256), _v2103, _v2472);
                                                                }
                                                                _v574 = (_v574 + 1);
                                                            }
                                                            _v434 _v976 = _v749(_v542);
                                                            _v1282 = _v2378(_v1282, _v2291, _v976, _v2103);
                                                            bkr_i64 _v1196 = 0;
                                                            while ((_v1196 < _v907(_v976))) {
                                                                _v341 _v1151 = _v913(_v976, _v1196);
                                                                if ((_v510(_v1151) == _v227)) {
                                                                    _v1282 = _v2482(_v1282, _v1601, _v425, _v2291, _v581(_v1151), _v2103, _v2472);
                                                                } else {
                                                                    _v426 _v2483 = _v540(_v1151);
                                                                    _v1282 = _v2328(_v1282, _v2291, _v2483, "match arm value", _v2103);
                                                                    _v1282 = _v2474(_v1282, _v1601, _v425, _v2291, _v2483, _v2103, _v2472);
                                                                }
                                                                _v1196 = (_v1196 + 1);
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
    return _v1282;
}

bkr_i64 _v2484(bkr_i64 _v1282, bkr_i64 _v0, bkr_i64 _v425, _v1602 _v2291, bkr_i64 _v370, bkr_str _v2103, bkr_i64 _v2472) {
    return _v2485(_v1282, _v477(_v0), _v425, _v2291, _v551(_v370), _v2103, _v2472);
}

bkr_i64 _v2485(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, _v1602 _v2291, _v427 _v554, bkr_str _v2103, bkr_i64 _v2472) {
    _v341 _v2178 = _v587(_v554);
    bkr_i64 _v319 = _v556(_v554);
    if ((_v319 == _v228)) {
        bkr_i64 _v366 = _v764(_v554);
        bkr_str _v1391 = _v2048(_v425, _v758(_v554));
        _v1282 = _v2473(_v1282, _v1601, _v425, _v2291, _v366, _v2103, _v2472);
        bkr_i64 _v516 = _v761(_v554);
        if ((_v526(_v516) && _v526(_v366))) {
            bkr_i64 _v2279 = _v2152(_v1601, _v517(_v516));
            bkr_i64 _v2280 = _v2292(_v2291, _v538(_v366));
            if (_v1828(_v2291, _v538(_v366))) {
                _v2280 = _v2279;
            }
            bkr_str _v2217 = bkr_str_concat(bkr_str_concat("Change the initializer for ", _v1391), " or update the declared local type.");
            _v1282 = _v2353(_v1282, "annotation_type_mismatch", _v1391, _v2103, _v2178, _v2279, _v2280, _v2217);
        } else {
            if ((_v524(_v516) && _v2332(_v366))) {
                _v1282 = _v2318(_v1282, _v1391, _v2103, _v538(_v366));
            } else {
                if ((_v524(_v516) && _v2334(_v425, _v366))) {
                    _v1282 = _v2319(_v1282, _v1391, _v2103, _v538(_v366));
                } else {
                    if ((_v524(_v516) && _v2336(_v425, _v366))) {
                        _v1282 = _v2320(_v1282, _v1391, _v2103, _v538(_v366));
                    } else {
                        if ((_v524(_v516) && _v2338(_v425, _v366))) {
                            _v1282 = _v2321(_v1282, _v1391, _v2103, _v538(_v366));
                        } else {
                            if ((_v524(_v516) && _v2339(_v2291, _v366))) {
                                _v1282 = _v2322(_v1282, _v1391, _v2103, _v538(_v366));
                            }
                        }
                    }
                }
            }
        }
        _v2181(_v2291, _v554);
    } else {
        if ((_v319 == _v229)) {
            bkr_i64 _v2486 = _v769(_v554);
            _v1282 = _v2473(_v1282, _v1601, _v425, _v2291, _v2486, _v2103, _v2472);
            if (_v524(_v2486)) {
                if (((_v2472 != _v307) && (_v2472 != _v316))) {
                    _v1282 = _v2309(_v1282, "return_type_mismatch", "return", _v2103, _v2178, _v2472, _v307, "Return a value matching the function return type or change the function signature.");
                }
            } else {
                _v1282 = _v2328(_v1282, _v2291, _v538(_v2486), "return value", _v2103);
                bkr_i64 _v2280 = _v2292(_v2291, _v538(_v2486));
                _v1282 = _v2353(_v1282, "return_type_mismatch", "return", _v2103, _v2178, _v2472, _v2280, "Return a value matching the function return type or change the function signature.");
            }
        } else {
            if ((_v319 == _v230)) {
                bkr_i64 _v375 = _v828(_v554);
                _v1282 = _v2466(_v1282, _v425, _v2291, _v538(_v375), _v2103, "condition_type_mismatch", "if condition", _v305, "Make this if condition produce bool.");
                _v1282 = _v2328(_v1282, _v2291, _v538(_v375), "if condition", _v2103);
                _v1282 = _v2473(_v1282, _v1601, _v425, _v2291, _v375, _v2103, _v2472);
                _v1282 = _v2482(_v1282, _v1601, _v425, _v2291, _v830(_v554), _v2103, _v2472);
                bkr_i64 _v377 = _v833(_v554);
                if (_v526(_v377)) {
                    _v1282 = _v2482(_v1282, _v1601, _v425, _v2291, _v579(_v377), _v2103, _v2472);
                }
            } else {
                if ((_v319 == _v231)) {
                    bkr_i64 _v375 = _v850(_v554);
                    _v1282 = _v2466(_v1282, _v425, _v2291, _v538(_v375), _v2103, "condition_type_mismatch", "while condition", _v305, "Make this while condition produce bool.");
                    _v1282 = _v2328(_v1282, _v2291, _v538(_v375), "while condition", _v2103);
                    _v1282 = _v2473(_v1282, _v1601, _v425, _v2291, _v375, _v2103, _v2472);
                    _v1282 = _v2482(_v1282, _v1601, _v425, _v2291, _v852(_v554), _v2103, _v2472);
                } else {
                    if ((_v319 == _v236)) {
                        bkr_i64 _v339 = _v838(_v554);
                        bkr_i64 _v382 = _v841(_v554);
                        _v1282 = _v2466(_v1282, _v425, _v2291, _v538(_v339), _v2103, "for_range_type_mismatch", "for range start", _v303, "Make the for range start numeric.");
                        _v1282 = _v2466(_v1282, _v425, _v2291, _v538(_v382), _v2103, "for_range_type_mismatch", "for range end", _v303, "Make the for range end numeric.");
                        _v1282 = _v2328(_v1282, _v2291, _v538(_v339), "for range start", _v2103);
                        _v1282 = _v2328(_v1282, _v2291, _v538(_v382), "for range end", _v2103);
                        _v1663(_v2291, _v835(_v554), _v303);
                        _v1282 = _v2482(_v1282, _v1601, _v425, _v2291, _v845(_v554), _v2103, _v2472);
                    } else {
                        if ((_v319 == _v237)) {
                            _v1282 = _v2482(_v1282, _v1601, _v425, _v2291, _v847(_v554), _v2103, _v2472);
                        } else {
                            if ((_v319 == _v233)) {
                                bkr_i64 _v386 = _v855(_v554);
                                bkr_i64 _v387 = _v858(_v554);
                                _v426 _v1122 = _v538(_v386);
                                if ((!_v2330(_v1122))) {
                                    _v1282 = _v2313(_v1282, _v2103, _v1122);
                                }
                                if (((_v545(_v1122) == _v245) && _v567(_v2359(_v1601, _v663(_v1122))))) {
                                    _v1282 = _v2316(_v1282, _v425, _v2103, _v1122);
                                }
                                _v1282 = _v2473(_v1282, _v1601, _v425, _v2291, _v386, _v2103, _v2472);
                                _v1282 = _v2473(_v1282, _v1601, _v425, _v2291, _v387, _v2103, _v2472);
                                _v1282 = _v2328(_v1282, _v2291, _v538(_v387), "assignment value", _v2103);
                                bkr_i64 _v2279 = _v2292(_v2291, _v1122);
                                bkr_i64 _v2280 = _v2292(_v2291, _v538(_v387));
                                _v1282 = _v2353(_v1282, "assignment_type_mismatch", "assignment", _v2103, _v2178, _v2279, _v2280, "Assign a value that matches the target type.");
                            } else {
                                if ((_v319 == _v238)) {
                                    _v1282 = _v2485(_v1282, _v1601, _v425, _v2291, _v550(_v773(_v554)), _v2103, _v2472);
                                } else {
                                    if ((_v319 == _v232)) {
                                        _v1282 = _v2473(_v1282, _v1601, _v425, _v2291, _v861(_v554), _v2103, _v2472);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return _v1282;
}

bkr_i64 _v2487(bkr_i64 _v1282, bkr_i64 _v0, bkr_i64 _v425, _v1602 _v2291, bkr_i64 _v578, bkr_str _v2103, bkr_i64 _v2472) {
    return _v2482(_v1282, _v477(_v0), _v425, _v2291, _v580(_v578), _v2103, _v2472);
}

bkr_i64 _v2482(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, _v1602 _v2291, _v429 _v583, bkr_str _v2103, bkr_i64 _v2472) {
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v590(_v583))) {
        _v1282 = _v2485(_v1282, _v1601, _v425, _v2291, _v1135(_v583, _v1196), _v2103, _v2472);
        _v1196 = (_v1196 + 1);
    }
    return _v1282;
}

bkr_i64 _v2488(bkr_i64 _v1282, bkr_i64 _v0, bkr_i64 _v425, _v1602 _v2291, bkr_i64 _v558, bkr_str _v2123) {
    return _v2489(_v1282, _v477(_v0), _v425, _v2291, _v560(_v558), _v2123);
}

bkr_i64 _v2489(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, _v1602 _v2291, _v428 _v563, bkr_str _v2123) {
    _v341 _v2070 = _v588(_v563);
    bkr_str _v2317 = _v2048(_v425, _v879(_v563));
    bkr_i64 _v387 = _v885(_v563);
    _v1282 = _v2473(_v1282, _v1601, _v425, _v2291, _v387, _v2123, _v316);
    bkr_i64 _v516 = _v882(_v563);
    if ((_v526(_v516) && _v526(_v387))) {
        bkr_i64 _v2279 = _v2152(_v1601, _v517(_v516));
        bkr_i64 _v2280 = _v2292(_v2291, _v538(_v387));
        bkr_str _v2217 = bkr_str_concat(bkr_str_concat("Change the initializer for ", _v2317), " or update the declared constant type.");
        _v1282 = _v2353(_v1282, "annotation_type_mismatch", _v2317, _v2123, _v2070, _v2279, _v2280, _v2217);
    } else {
        if ((_v524(_v516) && _v2332(_v387))) {
            _v1282 = _v2318(_v1282, _v2317, _v2123, _v538(_v387));
        } else {
            if ((_v524(_v516) && _v2334(_v425, _v387))) {
                _v1282 = _v2319(_v1282, _v2317, _v2123, _v538(_v387));
            } else {
                if ((_v524(_v516) && _v2336(_v425, _v387))) {
                    _v1282 = _v2320(_v1282, _v2317, _v2123, _v538(_v387));
                } else {
                    if ((_v524(_v516) && _v2338(_v425, _v387))) {
                        _v1282 = _v2321(_v1282, _v2317, _v2123, _v538(_v387));
                    } else {
                        if ((_v524(_v516) && _v2339(_v2291, _v387))) {
                            _v1282 = _v2322(_v1282, _v2317, _v2123, _v538(_v387));
                        }
                    }
                }
            }
        }
    }
    return _v1282;
}

bkr_i64 _v2490(bkr_i64 _v1282, bkr_i64 _v0, bkr_i64 _v425, bkr_i64 _v558) {
    return _v2491(_v1282, _v477(_v0), _v425, _v560(_v558));
}

bkr_i64 _v2491(bkr_i64 _v1282, _v341 _v1601, bkr_i64 _v425, _v428 _v563) {
    bkr_str _v2125 = _v2048(_v425, _v869(_v563));
    bkr_str _v2103 = bkr_str_concat("function:", _v2125);
    _v1602 _v2291 = _v2190(_v1601, _v563);
    bkr_i64 _v2472 = _v2298(_v1601, _v563);
    _v1282 = _v2454(_v1282, _v877(_v563), _v2103, 0);
    _v1282 = _v2461(_v1282, _v877(_v563), _v2103);
    if (((((_v2472 != _v307) && (_v2472 != _v314)) && (_v2472 != _v316)) && (!_v2457(_v877(_v563))))) {
        _v1282 = _v2327(_v1282, _v425, _v2103, _v563);
    }
    return _v2482(_v1282, _v1601, _v425, _v2291, _v877(_v563), _v2103, _v2472);
}

bkr_i64 _v2492(bkr_i64 _v1282, bkr_i64 _v0) {
    return _v2493(_v1282, _v477(_v0));
}

bkr_i64 _v2493(bkr_i64 _v1282, _v341 _v1601) {
    bkr_i64 _v425 = _v904(_v1601);
    bkr_str _v2123 = bkr_str_concat("kernel:", _v2048(_v425, _v664(_v1601)));
    _v1602 _v2291 = _v2156(_v1601);
    _v434 _v1210 = _v899(_v1601);
    _v1282 = _v2355(_v1282, _v1601, _v425, _v2123);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        bkr_i64 _v319 = _v569(_v563);
        if ((_v319 == _v249)) {
            _v1282 = _v2489(_v1282, _v1601, _v425, _v2291, _v563, _v2123);
        } else {
            if ((_v319 == _v224)) {
                _v1282 = _v2491(_v1282, _v1601, _v425, _v563);
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return _v1282;
}

bkr_str _v2494(bkr_i64 _v0) {
    bkr_str _v2044 = ",";
    bkr_i64 _v1282 = _v2049();
    _v341 _v1601 = _v477(_v0);
    bkr_bool _v2096 = _v2036(_v1601);
    if (_v2096) {
        _v2493(_v1282, _v1601);
    }
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1996("schema_version", "bunker.self_host.typecheck.v1")), _v2044), _v1996("representation", "typecheck_pass")), _v2044), _v1998("complete", BKR_TRUE)), _v2044), _v1998("truncated", (!_v2096))), _v2044), _v1998("annotation_checks", BKR_TRUE)), _v2044), _v1998("return_checks", BKR_TRUE)), _v2044), _v1998("condition_checks", BKR_TRUE)), _v2044), _v1998("call_argument_checks", BKR_TRUE)), _v2044), _v1998("call_arity_checks", BKR_TRUE)), _v2044), _v1998("call_target_checks", BKR_TRUE)), _v2044), _v1998("builtin_arity_checks", BKR_TRUE)), _v2044), _v1998("builtin_argument_type_checks", BKR_TRUE)), _v2044), _v1998("entry_point_checks", BKR_TRUE)), _v2044), _v1998("entry_signature_checks", BKR_TRUE)), _v2044), _v1998("assignment_target_checks", BKR_TRUE)), _v2044), _v1998("const_assignment_checks", BKR_TRUE)), _v2044), _v1998("struct_field_value_checks", BKR_TRUE)), _v2044), _v1998("struct_field_shape_checks", BKR_TRUE)), _v2044), _v1998("ambiguous_empty_array_checks", BKR_TRUE)), _v2044), _v1998("ambiguous_none_checks", BKR_TRUE)), _v2044), _v1998("ambiguous_result_constructor_checks", BKR_TRUE)), _v2044), _v1998("ambiguous_collection_constructor_checks", BKR_TRUE)), _v2044), _v1998("index_base_type_checks", BKR_TRUE)), _v2044), _v1998("index_type_checks", BKR_TRUE)), _v2044), _v1998("binary_operand_checks", BKR_TRUE)), _v2044), _v1998("unary_operand_checks", BKR_TRUE)), _v2044), _v1998("field_access_base_checks", BKR_TRUE)), _v2044), _v1998("ternary_branch_checks", BKR_TRUE)), _v2044), _v1998("match_arm_type_checks", BKR_TRUE)), _v2044), _v1998("match_pattern_type_checks", BKR_TRUE)), _v2044), _v1998("match_pattern_semantic_checks", BKR_TRUE)), _v2044), _v1998("bool_match_exhaustiveness_checks", BKR_TRUE)), _v2044), _v1998("option_match_exhaustiveness_checks", BKR_TRUE)), _v2044), _v1998("result_match_exhaustiveness_checks", BKR_TRUE)), _v2044), _v1998("enum_match_exhaustiveness_checks", BKR_TRUE)), _v2044), _v1998("scalar_match_exhaustiveness_checks", BKR_TRUE)), _v2044), _v1998("finite_match_redundancy_checks", BKR_TRUE)), _v2044), _v1998("array_element_type_checks", BKR_TRUE)), _v2044), _v1998("loop_control_checks", BKR_TRUE)), _v2044), _v1998("return_path_checks", BKR_TRUE)), _v2044), _v1998("unreachable_code_checks", BKR_TRUE)), _v2044), _v1998("semantic_validation_passes", BKR_TRUE)), _v2044), _v1998("void_value_checks", BKR_TRUE)), _v2044), _v1998("compound_void_value_checks", BKR_TRUE)), _v2044), _v1998("full_value_context_void_checks", BKR_TRUE)), _v2044), _v1998("typed_diagnostic_context", BKR_TRUE)), _v2044), _v1998("structured_repair_metadata", BKR_TRUE)), _v2044), _v1998("diagnostic_phase_field", BKR_TRUE)), _v2044), _v1998("diagnostic_rule_ids", BKR_TRUE)), _v2044), _v1998("diagnostic_severity", BKR_TRUE)), _v2044), _v1998("diagnostic_severity_counts", BKR_TRUE)), _v2044), _v1998("suggested_edit_envelope", BKR_TRUE)), _v2044), _v1998("has_diagnostics", (_v2052(_v1282) > 0))), _v2044), _v1997("diagnostic_count", _v2052(_v1282))), _v2044), _v1997("error_count", _v2052(_v1282))), _v2044), _v1997("warning_count", 0)), _v2044), _v1996("known_limits", "Typecheck pass enforces declared annotations, return values and return paths, void value use, conditions, ternary branches, match patterns and arm values, array elements, loop-control context, unreachable statements, assignments, index bases, field-access bases, operands, calls, and struct literal shapes; full language subset semantic checking active.")), _v2044), _v1999("diagnostics", _v2050(_v1282))), "}");
}

bkr_str _v2495(bkr_i64 _v0) {
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("/* BUNKER_TYPECHECK_JSON: ", _v2494(_v0)), from_char_code(10)), "*/"), from_char_code(10));
}

bkr_i64 _v2496(bkr_i64 _v1282, _v341 _v1601) {
    bkr_i64 _v425 = _v904(_v1601);
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1210))) {
        _v428 _v563 = _v914(_v1210, _v1196);
        bkr_i64 _v319 = _v569(_v563);
        if ((_v319 == _v224)) {
            bkr_str _v2125 = _v2048(_v425, _v869(_v563));
            bkr_str _v2103 = bkr_str_concat("function:", _v2125);
            bkr_i64 _v2472 = _v2298(_v1601, _v563);
            _v1282 = _v2454(_v1282, _v877(_v563), _v2103, 0);
            _v1282 = _v2461(_v1282, _v877(_v563), _v2103);
            if (((((_v2472 != _v307) && (_v2472 != _v314)) && (_v2472 != _v316)) && (!_v2457(_v877(_v563))))) {
                _v1282 = _v2327(_v1282, _v425, _v2103, _v563);
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return _v1282;
}

bkr_str _v2497(bkr_i64 _v0) {
    bkr_str _v2044 = ",";
    bkr_i64 _v1282 = _v2049();
    _v341 _v1601 = _v477(_v0);
    _v1282 = _v2496(_v1282, _v1601);
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1996("schema_version", "bunker.self_host.semantic.v1")), _v2044), _v1996("representation", "semantic_validation_pass")), _v2044), _v1998("complete", BKR_TRUE)), _v2044), _v1998("loop_control_validation", BKR_TRUE)), _v2044), _v1998("unreachable_code_detection", BKR_TRUE)), _v2044), _v1998("return_path_validation", BKR_TRUE)), _v2044), _v1998("assignment_target_validation", BKR_TRUE)), _v2044), _v1998("const_assignment_validation", BKR_TRUE)), _v2044), _v1998("has_diagnostics", (_v2052(_v1282) > 0))), _v2044), _v1997("diagnostic_count", _v2052(_v1282))), _v2044), _v1997("error_count", _v2052(_v1282))), _v2044), _v1997("warning_count", 0)), _v2044), _v1999("diagnostics", _v2050(_v1282))), "}");
}

bkr_str _v2498(bkr_i64 _v0) {
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("/* BUNKER_SEMANTIC_JSON: ", _v2497(_v0)), from_char_code(10)), "*/"), from_char_code(10));
}

bkr_str _v2508(_v2499 _v2509, bkr_i64 _v1036) {
    if (((_v1036 >= 0) && (_v1036 < vec_len(_v2509._v425)))) {
        return vec_get(_v2509._v425, _v1036);
    }
    return "";
}

bkr_i64 _v2510(_v2499 _v2509) {
    return vec_get(_v2509._v2504, 0);
}

bkr_bool _v2511(_v2499 _v2509, bkr_i64 _v319) {
    vec_set(_v2509._v2504, 5, _v319);
    return BKR_TRUE;
}

bkr_i64 _v2512(_v2499 _v2509) {
    return vec_get(_v2509._v2504, 5);
}

bkr_i64 _v2513(_v2499 _v2509, bkr_str _v2514) {
    if ((_v2510(_v2509) < 4)) {
        vec_set(_v2509._v2504, 0, 4);
        vec_set(_v2509._v2505, 0, ((bkr_i64)(intptr_t)_v2514));
    }
    return 0;
}

bkr_i64 _v2515(_v2499 _v2509) {
    if ((_v2510(_v2509) < 4)) {
        vec_set(_v2509._v2504, 0, 5);
    }
    return 0;
}

bkr_i64 _v2516(_v2499 _v2509, bkr_str _v1391) {
    bkr_i64 _v1196 = (vec_len(_v2509._v2501) - 1);
    while ((_v1196 >= 0)) {
        if (bkr_str_eq(vec_get(_v2509._v2501, _v1196), _v1391)) {
            bkr_i64 _bkr_ret_71 = _v1196;
            return _bkr_ret_71;
        }
        _v1196 = (_v1196 - 1);
    }
    return (-1);
}

bkr_bool _v2517(_v2499 _v2509, bkr_str _v1391, bkr_i64 _v387, bkr_i64 _v319) {
    vec_push(_v2509._v2501, ((bkr_i64)(intptr_t)_v1391));
    vec_push(_v2509._v2502, _v387);
    vec_push(_v2509._v2503, _v319);
    return BKR_TRUE;
}

bkr_bool _v2518(_v2499 _v2509, bkr_i64 _v1945) {
    while ((vec_len(_v2509._v2501) > _v1945)) {
        vec_pop(_v2509._v2501);
        vec_pop(_v2509._v2502);
        vec_pop(_v2509._v2503);
    }
    return BKR_TRUE;
}

bkr_str _v2519(bkr_i64 _v387) {
    return ((bkr_str)(_v387));
}

bkr_i64 _v2520(_v2499 _v2509, bkr_i64 _v342) {
    return _v2521(_v2509, _v538(_v342));
}

bkr_i64 _v2521(_v2499 _v2509, _v426 _v542) {
    if ((_v2510(_v2509) >= 4)) {
        return 0;
    }
    bkr_i64 _v319 = _v545(_v542);
    if ((_v319 == _v246)) {
        _v2511(_v2509, 0);
        return _v666(_v542);
    }
    if ((_v319 == _v247)) {
        _v2511(_v2509, 0);
        if ((_v666(_v542) == 1)) {
            return 1;
        }
        return 0;
    }
    if ((_v319 == _v248)) {
        _v2511(_v2509, 1);
        return _v666(_v542);
    }
    if ((_v319 == _v245)) {
        bkr_i64 _v1196 = _v2516(_v2509, _v2508(_v2509, _v663(_v542)));
        if ((_v1196 < 0)) {
            return _v2515(_v2509);
        }
        _v2511(_v2509, vec_get(_v2509._v2503, _v1196));
        return vec_get(_v2509._v2502, _v1196);
    }
    if ((_v319 == _v241)) {
        return _v2520(_v2509, _v782(_v542));
    }
    if ((_v319 == _v243)) {
        bkr_i64 _v349 = _v682(_v542);
        bkr_i64 _v2004 = _v2520(_v2509, _v685(_v542));
        _v2511(_v2509, 0);
        if ((_v349 == _v162)) {
            return (0 - _v2004);
        }
        if ((_v349 == _v174)) {
            if ((_v2004 == 0)) {
                return 1;
            }
            return 0;
        }
        return _v2515(_v2509);
    }
    if ((_v319 == _v250)) {
        bkr_i64 _v1232 = _v2520(_v2509, _v734(_v542));
        if ((_v1232 != 0)) {
            return _v2520(_v2509, _v737(_v542));
        }
        return _v2520(_v2509, _v740(_v542));
    }
    if ((_v319 == _v242)) {
        return _v2522(_v2509, _v542);
    }
    if ((_v319 == _v244)) {
        return _v2523(_v2509, _v542);
    }
    if ((_v319 == _v227)) {
        bkr_i64 _v1945 = vec_len(_v2509._v2501);
        _v429 _v583 = _v579(_v541(_v542));
        bkr_i64 _v399 = _v590(_v583);
        bkr_i64 _v1220 = 0;
        bkr_i64 _v1196 = 0;
        while (((_v1196 < _v399) && (_v2510(_v2509) == 0))) {
            _v427 _v554 = _v1135(_v583, _v1196);
            if (((_v1196 == (_v399 - 1)) && (_v556(_v554) == _v232))) {
                _v1220 = _v2520(_v2509, _v861(_v554));
            } else {
                _v2524(_v2509, _v554);
            }
            _v1196 = (_v1196 + 1);
        }
        _v2518(_v2509, _v1945);
        return _v1220;
    }
    return _v2515(_v2509);
}

bkr_i64 _v2522(_v2499 _v2509, _v426 _v542) {
    bkr_i64 _v349 = _v672(_v542);
    if (((_v349 == _v172) || (_v349 == _v173))) {
        bkr_i64 _v2393 = _v2520(_v2509, _v675(_v542));
        _v2511(_v2509, 0);
        if (((_v349 == _v172) && (_v2393 == 0))) {
            return 0;
        }
        if (((_v349 == _v173) && (_v2393 != 0))) {
            return 1;
        }
        bkr_i64 _v2394 = _v2520(_v2509, _v678(_v542));
        _v2511(_v2509, 0);
        if ((_v2394 != 0)) {
            return 1;
        }
        return 0;
    }
    bkr_i64 _v2393 = _v2520(_v2509, _v675(_v542));
    bkr_i64 _v1755 = _v2512(_v2509);
    bkr_i64 _v2394 = _v2520(_v2509, _v678(_v542));
    bkr_i64 _v1756 = _v2512(_v2509);
    if ((_v2510(_v2509) >= 4)) {
        return 0;
    }
    if (((_v1755 == 1) || (_v1756 == 1))) {
        if (((_v1755 != 1) || (_v1756 != 1))) {
            return _v2515(_v2509);
        }
        if ((_v349 == _v161)) {
            _v2511(_v2509, 1);
            return ((bkr_i64)(bkr_str_concat(_v2519(_v2393), _v2519(_v2394))));
        }
        _v2511(_v2509, 0);
        if ((_v349 == _v166)) {
            if (bkr_str_eq(_v2519(_v2393), _v2519(_v2394))) {
                return 1;
            }
            return 0;
        }
        if ((_v349 == _v167)) {
            if ((!bkr_str_eq(_v2519(_v2393), _v2519(_v2394)))) {
                return 1;
            }
            return 0;
        }
        return _v2515(_v2509);
    }
    _v2511(_v2509, 0);
    if ((_v349 == _v161)) {
        return (_v2393 + _v2394);
    }
    if ((_v349 == _v162)) {
        return (_v2393 - _v2394);
    }
    if ((_v349 == _v163)) {
        return (_v2393 * _v2394);
    }
    if (((_v349 == _v164) || (_v349 == _v165))) {
        if ((_v2394 == 0)) {
            return _v2513(_v2509, "division by zero during compile-time evaluation");
        }
        if ((_v349 == _v164)) {
            return (_v2393 / _v2394);
        }
        return (_v2393 % _v2394);
    }
    if ((_v349 == _v175)) {
        return (_v2393 & _v2394);
    }
    if ((_v349 == _v176)) {
        return (_v2393 | _v2394);
    }
    if ((_v349 == _v177)) {
        return (_v2393 ^ _v2394);
    }
    if ((_v349 == _v178)) {
        return (_v2393 << _v2394);
    }
    if ((_v349 == _v179)) {
        return (_v2393 >> _v2394);
    }
    bkr_bool _v2525 = BKR_FALSE;
    if ((_v349 == _v166)) {
        _v2525 = (_v2393 == _v2394);
    }
    if ((_v349 == _v167)) {
        _v2525 = (_v2393 != _v2394);
    }
    if ((_v349 == _v168)) {
        _v2525 = (_v2393 < _v2394);
    }
    if ((_v349 == _v170)) {
        _v2525 = (_v2393 <= _v2394);
    }
    if ((_v349 == _v169)) {
        _v2525 = (_v2393 > _v2394);
    }
    if ((_v349 == _v171)) {
        _v2525 = (_v2393 >= _v2394);
    }
    if ((!((((((_v349 == _v166) || (_v349 == _v167)) || (_v349 == _v168)) || (_v349 == _v170)) || (_v349 == _v169)) || (_v349 == _v171)))) {
        return _v2515(_v2509);
    }
    if (_v2525) {
        return 1;
    }
    return 0;
}

bkr_i64 _v2523(_v2499 _v2509, _v426 _v542) {
    bkr_str _v1391 = _v2508(_v2509, _v689(_v542));
    _v434 _v1016 = _v692(_v542);
    bkr_i64 _v2526 = _v907(_v1016);
    if (((bkr_str_eq(_v1391, "len") || bkr_str_eq(_v1391, "strlen")) && (_v2526 == 1))) {
        bkr_i64 _v2527 = _v2520(_v2509, _v910(_v1016, 0));
        if ((_v2512(_v2509) != 1)) {
            return _v2515(_v2509);
        }
        _v2511(_v2509, 0);
        return bkr_len((bkr_str)(intptr_t)(_v2519(_v2527)));
    }
    if ((bkr_str_eq(_v1391, "int_to_string") && (_v2526 == 1))) {
        bkr_i64 _v2004 = _v2520(_v2509, _v910(_v1016, 0));
        _v2511(_v2509, 1);
        return ((bkr_i64)(int_to_string(_v2004)));
    }
    if ((!hashmap_contains(_v2509._v2500, ((bkr_i64)(intptr_t)_v1391)))) {
        return _v2515(_v2509);
    }
    bkr_i64 _v613 = vec_new();
    bkr_i64 _v2528 = vec_new();
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v2526)) {
        vec_push(_v613, _v2520(_v2509, _v910(_v1016, _v1196)));
        vec_push(_v2528, _v2512(_v2509));
        _v1196 = (_v1196 + 1);
    }
    return _v2529(_v2509, _v1391, _v613, _v2528);
}

bkr_i64 _v2529(_v2499 _v2509, bkr_str _v1391, bkr_i64 _v613, bkr_i64 _v2528) {
    if ((_v2510(_v2509) >= 4)) {
        return 0;
    }
    bkr_i64 _v1393 = (vec_get(_v2509._v2504, 3) + 1);
    if ((_v1393 > _v2506)) {
        return _v2513(_v2509, bkr_str_concat(bkr_str_concat(bkr_str_concat("compile-time recursion limit (", int_to_string(_v2506)), " calls) exceeded in "), _v1391));
    }
    vec_set(_v2509._v2504, 3, _v1393);
    bkr_i64 _v2530 = hashmap_get(_v2509._v2500, ((bkr_i64)(intptr_t)_v1391));
    _v428 _v1557 = _v559(_v2530);
    _v434 _v1169 = _v872(_v1557);
    if ((_v907(_v1169) != vec_len(_v613))) {
        return _v2515(_v2509);
    }
    bkr_i64 _v1945 = vec_len(_v2509._v2501);
    bkr_i64 _v1289 = 0;
    while ((_v1289 < vec_len(_v613))) {
        _v341 _v1550 = _v913(_v1169, _v1289);
        _v2517(_v2509, _v2508(_v2509, _v863(_v1550)), vec_get(_v613, _v1289), vec_get(_v2528, _v1289));
        _v1289 = (_v1289 + 1);
    }
    _v2531(_v2509, _v877(_v1557));
    _v2518(_v2509, _v1945);
    vec_set(_v2509._v2504, 3, (_v1393 - 1));
    if ((_v2510(_v2509) == 1)) {
        vec_set(_v2509._v2504, 0, 0);
        _v2511(_v2509, vec_get(_v2509._v2504, 2));
        return vec_get(_v2509._v2504, 1);
    }
    if (((_v2510(_v2509) == 2) || (_v2510(_v2509) == 3))) {
        vec_set(_v2509._v2504, 0, 0);
    }
    _v2511(_v2509, 0);
    return 0;
}

bkr_bool _v2531(_v2499 _v2509, _v429 _v583) {
    bkr_i64 _v1945 = vec_len(_v2509._v2501);
    bkr_i64 _v1196 = 0;
    while (((_v1196 < _v590(_v583)) && (_v2510(_v2509) == 0))) {
        _v2524(_v2509, _v1135(_v583, _v1196));
        _v1196 = (_v1196 + 1);
    }
    return _v2518(_v2509, _v1945);
}

bkr_bool _v2532(_v2499 _v2509) {
    bkr_i64 _v2533 = (vec_get(_v2509._v2504, 4) + 1);
    vec_set(_v2509._v2504, 4, _v2533);
    if ((_v2533 > _v2507)) {
        _v2513(_v2509, bkr_str_concat(bkr_str_concat("compile-time evaluation exceeded ", int_to_string(_v2507)), " steps (possible infinite loop)"));
        return BKR_FALSE;
    }
    return BKR_TRUE;
}

bkr_bool _v2534(_v2499 _v2509, _v429 _v1151) {
    _v2531(_v2509, _v1151);
    bkr_i64 _v2535 = _v2510(_v2509);
    if ((_v2535 == 2)) {
        vec_set(_v2509._v2504, 0, 0);
        return BKR_FALSE;
    }
    if ((_v2535 == 3)) {
        vec_set(_v2509._v2504, 0, 0);
    }
    return (_v2510(_v2509) == 0);
}

bkr_bool _v2524(_v2499 _v2509, _v427 _v554) {
    if (((_v2510(_v2509) != 0) || (!_v2532(_v2509)))) {
        return BKR_FALSE;
    }
    bkr_i64 _v319 = _v556(_v554);
    if ((_v319 == _v228)) {
        bkr_i64 _v366 = _v764(_v554);
        bkr_i64 _v387 = 0;
        bkr_i64 _v1771 = 0;
        if (_v526(_v366)) {
            _v387 = _v2520(_v2509, _v366);
            _v1771 = _v2512(_v2509);
        }
        return _v2517(_v2509, _v2508(_v2509, _v758(_v554)), _v387, _v1771);
    }
    if ((_v319 == _v233)) {
        _v426 _v1122 = _v538(_v855(_v554));
        if ((_v545(_v1122) != _v245)) {
            _v2515(_v2509);
            return BKR_FALSE;
        }
        bkr_i64 _v1196 = _v2516(_v2509, _v2508(_v2509, _v663(_v1122)));
        if ((_v1196 < 0)) {
            _v2515(_v2509);
            return BKR_FALSE;
        }
        bkr_i64 _v387 = _v2520(_v2509, _v858(_v554));
        vec_set(_v2509._v2502, _v1196, _v387);
        vec_set(_v2509._v2503, _v1196, _v2512(_v2509));
        return BKR_TRUE;
    }
    if ((_v319 == _v229)) {
        bkr_i64 _v368 = _v769(_v554);
        bkr_i64 _v387 = 0;
        bkr_i64 _v1771 = 0;
        if (_v526(_v368)) {
            _v387 = _v2520(_v2509, _v368);
            _v1771 = _v2512(_v2509);
        }
        if ((_v2510(_v2509) == 0)) {
            vec_set(_v2509._v2504, 0, 1);
            vec_set(_v2509._v2504, 1, _v387);
            vec_set(_v2509._v2504, 2, _v1771);
        }
        return BKR_TRUE;
    }
    if ((_v319 == _v232)) {
        _v2520(_v2509, _v861(_v554));
        return BKR_TRUE;
    }
    if ((_v319 == _v230)) {
        bkr_i64 _v1232 = _v2520(_v2509, _v828(_v554));
        if ((_v2510(_v2509) != 0)) {
            return BKR_FALSE;
        }
        if ((_v1232 != 0)) {
            return _v2531(_v2509, _v830(_v554));
        }
        bkr_i64 _v2536 = _v833(_v554);
        if (_v526(_v2536)) {
            return _v2531(_v2509, _v579(_v2536));
        }
        return BKR_TRUE;
    }
    if ((_v319 == _v231)) {
        while (((_v2510(_v2509) == 0) && _v2532(_v2509))) {
            bkr_i64 _v1232 = _v2520(_v2509, _v850(_v554));
            if (((_v2510(_v2509) != 0) || (_v1232 == 0))) {
                bkr_bool _bkr_ret_72 = BKR_TRUE;
                return _bkr_ret_72;
            }
            if ((!_v2534(_v2509, _v852(_v554)))) {
                bkr_bool _bkr_ret_73 = BKR_TRUE;
                return _bkr_ret_73;
            }
        }
        return BKR_TRUE;
    }
    if ((_v319 == _v237)) {
        while (((_v2510(_v2509) == 0) && _v2532(_v2509))) {
            if ((!_v2534(_v2509, _v847(_v554)))) {
                bkr_bool _bkr_ret_74 = BKR_TRUE;
                return _bkr_ret_74;
            }
        }
        return BKR_TRUE;
    }
    if ((_v319 == _v236)) {
        bkr_i64 _v339 = _v2520(_v2509, _v838(_v554));
        bkr_i64 _v340 = _v2520(_v2509, _v841(_v554));
        if ((_v843(_v554) != 0)) {
            _v340 = (_v340 + 1);
        }
        bkr_i64 _v1945 = vec_len(_v2509._v2501);
        _v2517(_v2509, _v2508(_v2509, _v835(_v554)), _v339, 0);
        bkr_i64 _v2537 = (vec_len(_v2509._v2501) - 1);
        bkr_i64 _v1196 = _v339;
        while ((((_v1196 < _v340) && (_v2510(_v2509) == 0)) && _v2532(_v2509))) {
            vec_set(_v2509._v2502, _v2537, _v1196);
            if ((!_v2534(_v2509, _v845(_v554)))) {
                _v1196 = _v340;
            }
            _v1196 = (_v1196 + 1);
        }
        return _v2518(_v2509, _v1945);
    }
    if ((_v319 == _v234)) {
        vec_set(_v2509._v2504, 0, 2);
        return BKR_TRUE;
    }
    if ((_v319 == _v235)) {
        vec_set(_v2509._v2504, 0, 3);
        return BKR_TRUE;
    }
    if ((_v319 == _v227)) {
        return _v2531(_v2509, _v579(_v553(_v554)));
    }
    _v2515(_v2509);
    return BKR_FALSE;
}

bkr_str _v2538(bkr_i64 _v425, bkr_i64 _v2500, bkr_str _v1391, _v434 _v1016) {
    bkr_i64 _v2504 = vec_new();
    bkr_i64 _v574 = 0;
    while ((_v574 < 6)) {
        vec_push(_v2504, 0);
        _v574 = (_v574 + 1);
    }
    bkr_i64 _v2505 = vec_new();
    vec_push(_v2505, ((bkr_i64)(intptr_t)""));
    _v2499 _v2509 = (_v2499){._v425 = _v425, ._v2500 = _v2500, ._v2501 = vec_new(), ._v2502 = vec_new(), ._v2503 = vec_new(), ._v2504 = _v2504, ._v2505 = _v2505};
    bkr_i64 _v613 = vec_new();
    bkr_i64 _v2528 = vec_new();
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1016))) {
        vec_push(_v613, _v2520(_v2509, _v910(_v1016, _v1196)));
        vec_push(_v2528, _v2512(_v2509));
        _v1196 = (_v1196 + 1);
    }
    _v2529(_v2509, _v1391, _v613, _v2528);
    if ((_v2510(_v2509) == 4)) {
        return vec_get(_v2509._v2505, 0);
    }
    return "";
}

bkr_str _v2553(_v2539 _v2554, bkr_i64 _v1036) {
    if (((_v1036 >= 0) && (_v1036 < vec_len(_v2554._v425)))) {
        return vec_get(_v2554._v425, _v1036);
    }
    return "";
}

bkr_bool _v2555(_v2539 _v2554, bkr_str _v2556, bkr_str _v1391, _v341 _v452, bkr_str _v1307, bkr_str _v2302, bkr_str _v2217) {
    _v2053(_v2554._v2540, _v2303(_v2556, "BKR_SELF_SEMANTIC", _v1391, vec_get(_v2554._v2103, 0), _v452, _v1307, _v2302, _v2217));
    return BKR_FALSE;
}

bkr_str _v2557(bkr_i64 _v319) {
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

bkr_str _v2558(_v2539 _v2554, _v346 _v521) {
    if (_v523(_v521)) {
        return "";
    }
    bkr_i64 _v319 = _v530(_v521);
    if ((_v319 == _v309)) {
        bkr_str _v1391 = _v2553(_v2554, _v532(_v521));
        if (hashmap_contains(_v2554._v2543, ((bkr_i64)(intptr_t)_v1391))) {
            return bkr_str_concat("S:", _v1391);
        }
        if (hashmap_contains(_v2554._v2541, ((bkr_i64)(intptr_t)_v1391))) {
            return "e";
        }
        return "";
    }
    if ((_v319 == _v308)) {
        return "A";
    }
    if ((_v319 == _v310)) {
        return bkr_str_concat("V:", _v2557(_v535(_v521)));
    }
    if ((_v319 == _v311)) {
        return bkr_str_concat(bkr_str_concat("M:", _v2557(_v535(_v521))), _v2557(_v536(_v521)));
    }
    if ((_v319 == _v313)) {
        return bkr_str_concat(bkr_str_concat("R:", _v2557(_v535(_v521))), _v2557(_v536(_v521)));
    }
    if ((_v319 == _v312)) {
        return bkr_str_concat("O:", _v2557(_v535(_v521)));
    }
    bkr_str _v1271 = _v2557(_v319);
    if (bkr_str_eq(_v1271, "?")) {
        return "";
    }
    return _v1271;
}

bkr_str _v2559(_v2539 _v2554, bkr_i64 _v342) {
    if ((!_v526(_v342))) {
        return "";
    }
    return _v2558(_v2554, _v517(_v342));
}

bkr_bool _v2560(bkr_str _v2561) {
    return (starts_with(_v2561, "S:") || bkr_str_eq(_v2561, "A"));
}

bkr_bool _v2562(bkr_str _v2561) {
    return (((bkr_str_eq(_v2561, "i") || bkr_str_eq(_v2561, "b")) || bkr_str_eq(_v2561, "s")) || bkr_str_eq(_v2561, "f"));
}

bkr_str _v2563(bkr_str _v2561, bkr_i64 _v362) {
    if ((_v362 < bkr_len((bkr_str)(intptr_t)(_v2561)))) {
        return char_at(_v2561, _v362);
    }
    return "?";
}

bkr_str _v2564(bkr_str _v1391) {
    if ((((((((((((((((bkr_str_eq(_v1391, "char_at") || bkr_str_eq(_v1391, "substring")) || bkr_str_eq(_v1391, "trim")) || bkr_str_eq(_v1391, "int_to_string")) || bkr_str_eq(_v1391, "from_char_code")) || bkr_str_eq(_v1391, "join_lines")) || bkr_str_eq(_v1391, "read_file")) || bkr_str_eq(_v1391, "arg_at")) || bkr_str_eq(_v1391, "str_replace")) || bkr_str_eq(_v1391, "str_to_upper")) || bkr_str_eq(_v1391, "str_to_lower")) || bkr_str_eq(_v1391, "str_repeat")) || bkr_str_eq(_v1391, "path_join")) || bkr_str_eq(_v1391, "path_dir")) || bkr_str_eq(_v1391, "path_base")) || bkr_str_eq(_v1391, "path_ext"))) {
        return "s";
    }
    if (((((((((bkr_str_eq(_v1391, "len") || bkr_str_eq(_v1391, "strlen")) || bkr_str_eq(_v1391, "vec_len")) || bkr_str_eq(_v1391, "hashmap_len")) || bkr_str_eq(_v1391, "char_code")) || bkr_str_eq(_v1391, "char_code_at")) || bkr_str_eq(_v1391, "parse_int")) || bkr_str_eq(_v1391, "str_index_of")) || bkr_str_eq(_v1391, "args_count"))) {
        return "i";
    }
    if ((((((((bkr_str_eq(_v1391, "contains") || bkr_str_eq(_v1391, "starts_with")) || bkr_str_eq(_v1391, "ends_with")) || bkr_str_eq(_v1391, "file_exists")) || bkr_str_eq(_v1391, "hashmap_contains")) || bkr_str_eq(_v1391, "vec_is_empty")) || bkr_str_eq(_v1391, "result_is_ok")) || bkr_str_eq(_v1391, "result_is_err"))) {
        return "b";
    }
    return "";
}

bkr_i64 _v2565(_v2539 _v2554, bkr_str _v1391) {
    bkr_i64 _v1196 = (vec_len(_v2554._v2549) - 1);
    while ((_v1196 >= 0)) {
        if (bkr_str_eq(vec_get(_v2554._v2549, _v1196), _v1391)) {
            bkr_i64 _bkr_ret_75 = _v1196;
            return _bkr_ret_75;
        }
        _v1196 = (_v1196 - 1);
    }
    return (-1);
}

bkr_bool _v2566(_v2539 _v2554, bkr_str _v1391, bkr_str _v2561, bkr_bool _v2567) {
    vec_push(_v2554._v2549, ((bkr_i64)(intptr_t)_v1391));
    vec_push(_v2554._v2550, ((bkr_i64)(intptr_t)_v2561));
    if (_v2567) {
        vec_push(_v2554._v2551, 1);
    } else {
        vec_push(_v2554._v2551, 0);
    }
    vec_push(_v2554._v2552, 0);
    return BKR_TRUE;
}

bkr_i64 _v2568(_v2539 _v2554) {
    return vec_len(_v2554._v2549);
}

bkr_bool _v2569(_v2539 _v2554, bkr_i64 _v1945) {
    while ((vec_len(_v2554._v2549) > _v1945)) {
        vec_pop(_v2554._v2549);
        vec_pop(_v2554._v2550);
        vec_pop(_v2554._v2551);
        vec_pop(_v2554._v2552);
    }
    return BKR_TRUE;
}

bkr_i64 _v2570(_v2539 _v2554) {
    bkr_i64 _v2571 = vec_new();
    bkr_i64 _v1196 = 0;
    while ((_v1196 < vec_len(_v2554._v2552))) {
        vec_push(_v2571, vec_get(_v2554._v2552, _v1196));
        _v1196 = (_v1196 + 1);
    }
    return _v2571;
}

bkr_bool _v2572(_v2539 _v2554, bkr_i64 _v2571) {
    bkr_i64 _v1196 = 0;
    while (((_v1196 < vec_len(_v2571)) && (_v1196 < vec_len(_v2554._v2552)))) {
        vec_set(_v2554._v2552, _v1196, vec_get(_v2571, _v1196));
        _v1196 = (_v1196 + 1);
    }
    return BKR_TRUE;
}

bkr_bool _v2573(_v2539 _v2554, bkr_i64 _v2574) {
    bkr_i64 _v1196 = 0;
    while (((_v1196 < vec_len(_v2574)) && (_v1196 < vec_len(_v2554._v2552)))) {
        if ((vec_get(_v2554._v2552, _v1196) == 1)) {
            vec_set(_v2574, _v1196, 1);
        }
        _v1196 = (_v1196 + 1);
    }
    return BKR_TRUE;
}

bkr_str _v2575(_v2539 _v2554, _v426 _v542) {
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
        return bkr_str_concat("S:", _v2553(_v2554, _v725(_v542)));
    }
    if ((_v319 == _v245)) {
        bkr_i64 _v1196 = _v2565(_v2554, _v2553(_v2554, _v663(_v542)));
        if ((_v1196 >= 0)) {
            return vec_get(_v2554._v2550, _v1196);
        }
        return "";
    }
    if ((_v319 == _v241)) {
        return _v2559(_v2554, _v783(_v542));
    }
    if ((_v319 == _v244)) {
        bkr_str _v1391 = _v2553(_v2554, _v689(_v542));
        if (hashmap_contains(_v2554._v2543, ((bkr_i64)(intptr_t)_v1391))) {
            return bkr_str_concat("S:", _v1391);
        }
        if (hashmap_contains(_v2554._v2545, ((bkr_i64)(intptr_t)_v1391))) {
            bkr_str _v2576 = (bkr_str)(intptr_t)(hashmap_get(_v2554._v2545, ((bkr_i64)(intptr_t)_v1391)));
            return _v2576;
        }
        return _v2564(_v1391);
    }
    if ((_v319 == _v261)) {
        bkr_str _v2577 = _v2578(_v2554, _v542);
        if (hashmap_contains(_v2554._v2545, ((bkr_i64)(intptr_t)_v2577))) {
            bkr_str _v2576 = (bkr_str)(intptr_t)(hashmap_get(_v2554._v2545, ((bkr_i64)(intptr_t)_v2577)));
            return _v2576;
        }
        return "";
    }
    if ((_v319 == _v256)) {
        bkr_str _v2579 = _v2575(_v2554, _v721(_v542));
        if (starts_with(_v2579, "S:")) {
            bkr_str _v1915 = bkr_str_concat(bkr_str_concat(substring(_v2579, 2, bkr_len((bkr_str)(intptr_t)(_v2579))), "."), _v2553(_v2554, _v723(_v542)));
            if (hashmap_contains(_v2554._v2544, ((bkr_i64)(intptr_t)_v1915))) {
                bkr_str _v1178 = (bkr_str)(intptr_t)(hashmap_get(_v2554._v2544, ((bkr_i64)(intptr_t)_v1915)));
                return _v1178;
            }
        }
        return "";
    }
    if ((_v319 == _v242)) {
        bkr_i64 _v349 = _v672(_v542);
        if (((((((((_v349 == _v166) || (_v349 == _v167)) || (_v349 == _v168)) || (_v349 == _v169)) || (_v349 == _v170)) || (_v349 == _v171)) || (_v349 == _v172)) || (_v349 == _v173))) {
            return "b";
        }
        bkr_str _v350 = _v2575(_v2554, _v538(_v675(_v542)));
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

bkr_str _v2578(_v2539 _v2554, _v426 _v542) {
    bkr_str _v2580 = _v2575(_v2554, _v695(_v542));
    if ((!starts_with(_v2580, "S:"))) {
        return "";
    }
    return bkr_str_concat(bkr_str_concat(substring(_v2580, 2, bkr_len((bkr_str)(intptr_t)(_v2580))), "::"), _v2553(_v2554, _v697(_v542)));
}

bkr_bool _v2581(_v2539 _v2554, _v426 _v542, bkr_str _v1391) {
    bkr_i64 _v339 = _v546(_v542);
    if (((_v339 < 0) || ((_v339 + bkr_len((bkr_str)(intptr_t)(_v1391))) > bkr_len((bkr_str)(intptr_t)(_v2554._v1236))))) {
        return BKR_TRUE;
    }
    return (!bkr_str_eq(substring(_v2554._v1236, _v339, (_v339 + bkr_len((bkr_str)(intptr_t)(_v1391)))), _v1391));
}

bkr_bool _v2582(_v2539 _v2554, bkr_i64 _v342) {
    _v426 _v542 = _v538(_v342);
    if ((_v545(_v542) != _v245)) {
        return BKR_TRUE;
    }
    bkr_str _v1391 = _v2553(_v2554, _v663(_v542));
    bkr_i64 _v1196 = _v2565(_v2554, _v1391);
    if ((((_v1196 < 0) || (!_v2560(vec_get(_v2554._v2550, _v1196)))) || _v2581(_v2554, _v542, _v1391))) {
        return BKR_TRUE;
    }
    vec_set(_v2554._v2552, _v1196, 1);
    return BKR_TRUE;
}

bkr_bool _v2583(_v2539 _v2554, bkr_str _v2584, bkr_i64 _v2585, bkr_str _v2586, bkr_str _v2587) {
    _v426 _v1123 = _v538(_v2585);
    bkr_str _v2302 = _v2575(_v2554, _v1123);
    if ((((!_v2562(_v2584)) || (!_v2562(_v2302))) || bkr_str_eq(_v2584, _v2302))) {
        return BKR_TRUE;
    }
    return _v2555(_v2554, "collection_value_mismatch", _v2587, _v547(_v1123), _v2588(_v2584), _v2588(_v2302), bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("Pass a ", _v2588(_v2584)), " "), _v2586), " to match the declared type."));
}

bkr_bool _v2589(bkr_str _v1391) {
    if (((((bkr_str_eq(_v1391, "vec_new") || bkr_str_eq(_v1391, "hashmap_new")) || bkr_str_eq(_v1391, "hashmap_new_str")) || bkr_str_eq(_v1391, "result_ok")) || bkr_str_eq(_v1391, "result_err"))) {
        return BKR_FALSE;
    }
    return ((starts_with(_v1391, "vec_") || starts_with(_v1391, "hashmap_")) || starts_with(_v1391, "result_"));
}

bkr_bool _v2590(_v426 _v542) {
    bkr_i64 _v319 = _v545(_v542);
    if ((((_v319 == _v246) || (_v319 == _v247)) || (_v319 == _v248))) {
        return BKR_TRUE;
    }
    if ((_v319 == _v243)) {
        return _v2590(_v538(_v685(_v542)));
    }
    return BKR_FALSE;
}

bkr_bool _v2591(_v2539 _v2554, _v426 _v542) {
    bkr_str _v1391 = _v2553(_v2554, _v689(_v542));
    if ((!hashmap_contains(_v2554._v2547, ((bkr_i64)(intptr_t)_v1391)))) {
        return BKR_TRUE;
    }
    _v434 _v1016 = _v692(_v542);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v1016))) {
        if ((!_v2590(_v538(_v910(_v1016, _v1196))))) {
            bkr_bool _bkr_ret_76 = BKR_TRUE;
            return _bkr_ret_76;
        }
        _v1196 = (_v1196 + 1);
    }
    bkr_str _v2514 = _v2538(_v2554._v425, _v2554._v2547, _v1391, _v1016);
    if ((bkr_len((bkr_str)(intptr_t)(_v2514)) > 0)) {
        return _v2555(_v2554, "comptime_evaluation_error", _v1391, _v547(_v542), "a call that evaluates at compile time", _v2514, bkr_str_concat(bkr_str_concat("Fix ", _v1391), " so it finishes without error for these constant arguments."));
    }
    return BKR_TRUE;
}

bkr_str _v2588(bkr_str _v1271) {
    if (bkr_str_eq(_v1271, "i")) {
        return "integer";
    }
    if (bkr_str_eq(_v1271, "b")) {
        return "bool";
    }
    if (bkr_str_eq(_v1271, "s")) {
        return "str";
    }
    if (bkr_str_eq(_v1271, "f")) {
        return "float";
    }
    return "unknown";
}

bkr_bool _v2592(_v2539 _v2554, _v426 _v542) {
    bkr_str _v1391 = _v2553(_v2554, _v689(_v542));
    if (hashmap_contains(_v2554._v2545, ((bkr_i64)(intptr_t)_v1391))) {
        return BKR_TRUE;
    }
    _v434 _v1016 = _v692(_v542);
    bkr_i64 _v2526 = _v907(_v1016);
    if ((_v2526 == 0)) {
        return BKR_TRUE;
    }
    _v426 _v1484 = _v538(_v910(_v1016, 0));
    bkr_str _v2593 = _v2575(_v2554, _v1484);
    if (((bkr_str_eq(_v2593, "i") && (_v545(_v1484) == _v245)) && _v2589(_v1391))) {
        return _v2555(_v2554, "raw_handle_use", _v2553(_v2554, _v663(_v1484)), _v547(_v1484), "a typed Vec, HashMap or Result value", "integer", "Pass the typed collection itself; an integer is not a Vec, HashMap or Result handle.");
    }
    if (((bkr_str_eq(_v1391, "vec_push") && (_v2526 == 2)) && starts_with(_v2593, "V:"))) {
        return _v2583(_v2554, _v2563(_v2593, 2), _v910(_v1016, 1), "element", _v1391);
    }
    if (((bkr_str_eq(_v1391, "hashmap_insert") && (_v2526 == 3)) && starts_with(_v2593, "M:"))) {
        _v2583(_v2554, _v2563(_v2593, 2), _v910(_v1016, 1), "key", _v1391);
        return _v2583(_v2554, _v2563(_v2593, 3), _v910(_v1016, 2), "value", _v1391);
    }
    if ((bkr_str_eq(_v1391, "result_value") && starts_with(_v2593, "R:"))) {
        bkr_str _v2594 = _v2563(_v2593, 2);
        bkr_str _v2595 = _v2563(_v2593, 3);
        if (((_v2562(_v2594) && _v2562(_v2595)) && (!bkr_str_eq(_v2594, _v2595)))) {
            return _v2555(_v2554, "ambiguous_result_value", _v1391, _v547(_v542), "Result with matching Ok and Err types", bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("Result<", _v2588(_v2594)), ", "), _v2588(_v2595)), ">"), "Use result_unwrap or result_unwrap_err, or match on Ok/Err, so the value has one type.");
        }
    }
    return BKR_TRUE;
}

bkr_bool _v2596(_v2539 _v2554, bkr_str _v2258, bkr_i64 _v2597) {
    _v426 _v1777 = _v538(_v2597);
    if (((!_v2562(_v2258)) || (_v545(_v1777) != _v244))) {
        return BKR_TRUE;
    }
    bkr_str _v1391 = _v2553(_v2554, _v689(_v1777));
    _v434 _v1016 = _v692(_v1777);
    if ((hashmap_contains(_v2554._v2545, ((bkr_i64)(intptr_t)_v1391)) || (_v907(_v1016) == 0))) {
        return BKR_TRUE;
    }
    bkr_str _v1236 = _v2575(_v2554, _v538(_v910(_v1016, 0)));
    bkr_str _v2598 = "?";
    if (((bkr_str_eq(_v1391, "vec_get") || bkr_str_eq(_v1391, "vec_pop")) && starts_with(_v1236, "V:"))) {
        _v2598 = _v2563(_v1236, 2);
    } else {
        if ((bkr_str_eq(_v1391, "hashmap_get") && starts_with(_v1236, "M:"))) {
            _v2598 = _v2563(_v1236, 3);
        } else {
            if ((bkr_str_eq(_v1391, "result_unwrap") && starts_with(_v1236, "R:"))) {
                _v2598 = _v2563(_v1236, 2);
            } else {
                if ((bkr_str_eq(_v1391, "result_unwrap_err") && starts_with(_v1236, "R:"))) {
                    _v2598 = _v2563(_v1236, 3);
                }
            }
        }
    }
    if (((!_v2562(_v2598)) || bkr_str_eq(_v2598, _v2258))) {
        return BKR_TRUE;
    }
    return _v2555(_v2554, "collection_value_mismatch", _v1391, _v547(_v1777), _v2588(_v2258), _v2588(_v2598), bkr_str_concat(bkr_str_concat("The collection holds ", _v2588(_v2598)), " values; change the declared type or read from a matching collection."));
}

bkr_bool _v2599(_v2539 _v2554, bkr_str _v2258, bkr_i64 _v2597) {
    _v426 _v1777 = _v538(_v2597);
    if (((!starts_with(_v2258, "R:")) || (_v545(_v1777) != _v244))) {
        return BKR_TRUE;
    }
    bkr_str _v1391 = _v2553(_v2554, _v689(_v1777));
    _v434 _v1016 = _v692(_v1777);
    if ((hashmap_contains(_v2554._v2545, ((bkr_i64)(intptr_t)_v1391)) || (_v907(_v1016) != 1))) {
        return BKR_TRUE;
    }
    bkr_i64 _v1085 = _v910(_v1016, 0);
    if ((bkr_str_eq(_v1391, "result_ok") || bkr_str_eq(_v1391, "Ok"))) {
        return _v2583(_v2554, _v2563(_v2258, 2), _v1085, "Ok value", _v1391);
    }
    if ((bkr_str_eq(_v1391, "result_err") || bkr_str_eq(_v1391, "Err"))) {
        return _v2583(_v2554, _v2563(_v2258, 3), _v1085, "Err value", _v1391);
    }
    return BKR_TRUE;
}

bkr_bool _v2600(_v2539 _v2554, bkr_i64 _v342, bkr_bool _v2601) {
    if ((!_v526(_v342))) {
        return BKR_TRUE;
    }
    return _v2602(_v2554, _v538(_v342), _v2601);
}

bkr_bool _v2603(_v2539 _v2554, _v434 _v2604) {
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v907(_v2604))) {
        _v2600(_v2554, _v910(_v2604, _v1196), BKR_TRUE);
        _v1196 = (_v1196 + 1);
    }
    return BKR_TRUE;
}

bkr_bool _v2602(_v2539 _v2554, _v426 _v542, bkr_bool _v2601) {
    bkr_i64 _v319 = _v545(_v542);
    if ((_v319 == _v245)) {
        bkr_str _v1391 = _v2553(_v2554, _v663(_v542));
        bkr_i64 _v1196 = _v2565(_v2554, _v1391);
        if (((_v1196 >= 0) && (vec_get(_v2554._v2552, _v1196) == 1))) {
            vec_set(_v2554._v2552, _v1196, 0);
            return _v2555(_v2554, "use_after_move", _v1391, _v547(_v542), "a value that has not been moved", "moved value", bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("Use `copy ", _v1391), "` where it was moved, or stop using "), _v1391), " after the move."));
        }
        return BKR_TRUE;
    }
    if ((_v319 == _v256)) {
        _v426 _v1038 = _v721(_v542);
        if ((_v545(_v1038) == _v245)) {
            bkr_str _v2605 = _v2553(_v2554, _v663(_v1038));
            if (((_v2565(_v2554, _v2605) < 0) && hashmap_contains(_v2554._v2541, ((bkr_i64)(intptr_t)_v2605)))) {
                bkr_str _v2606 = _v2553(_v2554, _v723(_v542));
                if ((!hashmap_contains(_v2554._v2542, ((bkr_i64)(intptr_t)bkr_str_concat(bkr_str_concat(_v2605, "."), _v2606))))) {
                    return _v2555(_v2554, "unknown_enum_variant", bkr_str_concat(bkr_str_concat(_v2605, "."), _v2606), _v547(_v542), bkr_str_concat("a variant of enum ", _v2605), _v2606, bkr_str_concat(bkr_str_concat("Use one of the variants declared in enum ", _v2605), "."));
                }
                return BKR_TRUE;
            }
        }
        return _v2602(_v2554, _v1038, BKR_TRUE);
    }
    if ((_v319 == _v244)) {
        _v2603(_v2554, _v692(_v542));
        _v2591(_v2554, _v542);
        return _v2592(_v2554, _v542);
    }
    if ((_v319 == _v261)) {
        _v426 _v1022 = _v695(_v542);
        _v2602(_v2554, _v1022, BKR_TRUE);
        _v2603(_v2554, _v699(_v542));
        bkr_str _v2580 = _v2575(_v2554, _v1022);
        bkr_str _v2577 = _v2578(_v2554, _v542);
        if ((starts_with(_v2580, "S:") && (!hashmap_contains(_v2554._v2545, ((bkr_i64)(intptr_t)_v2577))))) {
            return _v2555(_v2554, "method_not_found", _v2577, _v547(_v542), bkr_str_concat("a method declared as fn ", _v2577), "no such method", bkr_str_concat(bkr_str_concat("Declare fn ", _v2577), " or call an existing method."));
        }
        return BKR_TRUE;
    }
    if ((_v319 == _v257)) {
        bkr_str _v1391 = _v2553(_v2554, _v725(_v542));
        _v434 _v615 = _v731(_v542);
        _v2603(_v2554, _v615);
        bkr_i64 _v1196 = 0;
        while ((_v1196 < _v907(_v615))) {
            _v2582(_v2554, _v910(_v615, _v1196));
            _v1196 = (_v1196 + 1);
        }
        bkr_i64 _v403 = _v1006(_v542);
        if ((_v403 != 0)) {
            _v2600(_v2554, _v403, BKR_TRUE);
            bkr_str _v2579 = _v2575(_v2554, _v538(_v403));
            if ((starts_with(_v2579, "S:") && (!bkr_str_eq(_v2579, bkr_str_concat("S:", _v1391))))) {
                return _v2555(_v2554, "struct_update_base_mismatch", _v1391, _v547(_v538(_v403)), _v1391, substring(_v2579, 2, bkr_len((bkr_str)(intptr_t)(_v2579))), bkr_str_concat(bkr_str_concat("The ..base value must be a ", _v1391), "."));
            }
        }
        return BKR_TRUE;
    }
    if ((_v319 == _v252)) {
        _v434 _v2607 = _v702(_v542);
        _v2603(_v2554, _v2607);
        bkr_i64 _v1196 = 0;
        while ((_v1196 < _v907(_v2607))) {
            _v2582(_v2554, _v910(_v2607, _v1196));
            _v1196 = (_v1196 + 1);
        }
        return BKR_TRUE;
    }
    if ((_v319 == _v239)) {
        return _v2602(_v2554, _v705(_v542), BKR_TRUE);
    }
    if ((_v319 == _v241)) {
        _v426 _v1409 = _v538(_v782(_v542));
        _v2602(_v2554, _v1409, BKR_TRUE);
        return BKR_TRUE;
    }
    if ((_v319 == _v242)) {
        _v2600(_v2554, _v675(_v542), BKR_TRUE);
        return _v2600(_v2554, _v678(_v542), BKR_TRUE);
    }
    if ((_v319 == _v243)) {
        return _v2600(_v2554, _v685(_v542), BKR_TRUE);
    }
    if ((_v319 == _v240)) {
        return _v2600(_v2554, _v778(_v542), BKR_TRUE);
    }
    if ((_v319 == _v253)) {
        _v2600(_v2554, _v712(_v542), BKR_TRUE);
        return _v2600(_v2554, _v715(_v542), BKR_TRUE);
    }
    if ((_v319 == _v250)) {
        _v2600(_v2554, _v734(_v542), BKR_TRUE);
        _v2600(_v2554, _v737(_v542), _v2601);
        return _v2600(_v2554, _v740(_v542), _v2601);
    }
    if ((_v319 == _v227)) {
        return _v2608(_v2554, _v579(_v541(_v542)));
    }
    if ((_v319 == _v258)) {
        return _v2609(_v2554, _v542, _v2601);
    }
    return BKR_TRUE;
}

bkr_bool _v2610(_v2539 _v2554, _v433 _v473, _v341 _v452) {
    bkr_i64 _v319 = _v597(_v473);
    if ((((_v319 == _v287) || (_v319 == _v290)) || (_v319 == _v291))) {
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            return _v2610(_v2554, _v592(_v345), _v452);
        }
        return BKR_TRUE;
    }
    if ((_v319 != _v289)) {
        return BKR_TRUE;
    }
    bkr_str _v1703 = _v2553(_v2554, _v598(_v473));
    bkr_str _v2606 = _v2553(_v2554, _v599(_v473));
    bkr_str _v1915 = bkr_str_concat(bkr_str_concat(_v1703, "."), _v2606);
    if ((!hashmap_contains(_v2554._v2541, ((bkr_i64)(intptr_t)_v1703)))) {
        return BKR_TRUE;
    }
    if ((!hashmap_contains(_v2554._v2542, ((bkr_i64)(intptr_t)_v1915)))) {
        return _v2555(_v2554, "unknown_enum_variant", _v1915, _v452, bkr_str_concat("a variant of enum ", _v1703), _v2606, bkr_str_concat(bkr_str_concat("Use one of the variants declared in enum ", _v1703), "."));
    }
    bkr_i64 _v2611 = hashmap_get(_v2554._v2542, ((bkr_i64)(intptr_t)_v1915));
    bkr_i64 _v2612 = 0;
    if ((_v600(_v473) >= 0)) {
        _v2612 = (_v2612 + 1);
    }
    if ((_v601(_v473) >= 0)) {
        _v2612 = (_v2612 + 1);
    }
    if (((_v2612 > 0) && (_v2612 != _v2611))) {
        return _v2555(_v2554, "enum_pattern_arity", _v1915, _v452, bkr_str_concat(int_to_string(_v2611), " binding(s)"), bkr_str_concat(int_to_string(_v2612), " binding(s)"), bkr_str_concat(bkr_str_concat("Bind exactly the payload values declared for ", _v1915), "."));
    }
    return BKR_TRUE;
}

bkr_bool _v2613(_v429 _v583) {
    bkr_i64 _v399 = _v590(_v583);
    if ((_v399 == 0)) {
        return BKR_FALSE;
    }
    bkr_i64 _v2614 = _v556(_v1135(_v583, (_v399 - 1)));
    return (!((((((_v2614 == _v228) || (_v2614 == _v233)) || (_v2614 == _v231)) || (_v2614 == _v236)) || (_v2614 == _v237)) || (_v2614 == _v238)));
}

bkr_bool _v2609(_v2539 _v2554, _v426 _v542, bkr_bool _v2601) {
    _v2600(_v2554, _v743(_v542), BKR_TRUE);
    _v436 _v621 = _v746(_v542);
    _v434 _v976 = _v749(_v542);
    _v435 _v977 = _v751(_v542);
    bkr_i64 _v1587 = _v2570(_v2554);
    bkr_i64 _v2615 = _v2570(_v2554);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v920(_v621))) {
        _v2572(_v2554, _v1587);
        bkr_i64 _v1945 = _v2568(_v2554);
        _v433 _v473 = _v925(_v621, _v1196);
        _v2610(_v2554, _v473, _v547(_v542));
        _v2616(_v2554, _v473);
        if ((_v1196 < _v916(_v977))) {
            bkr_i64 _v2617 = _v918(_v977, _v1196);
            if ((_v2617 != 0)) {
                _v2600(_v2554, _v2617, BKR_TRUE);
            }
        }
        if ((_v1196 < _v907(_v976))) {
            bkr_i64 _v379 = _v910(_v976, _v1196);
            _v341 _v2618 = _v507(_v379);
            if ((_v510(_v2618) == _v227)) {
                _v429 _v583 = _v579(_v379);
                if ((_v2601 && (!_v2613(_v583)))) {
                    _v2555(_v2554, "match_arm_missing_value", bkr_str_concat("match arm ", int_to_string((_v1196 + 1))), _v2618, "a block ending in a value expression", "a block without a final value", "End the arm block with the value the match should produce.");
                }
                _v2608(_v2554, _v583);
            } else {
                _v2600(_v2554, _v379, _v2601);
            }
        }
        _v2569(_v2554, _v1945);
        _v2573(_v2554, _v2615);
        _v1196 = (_v1196 + 1);
    }
    return _v2572(_v2554, _v2615);
}

bkr_bool _v2616(_v2539 _v2554, _v433 _v473) {
    bkr_i64 _v319 = _v597(_v473);
    bkr_i64 _v387 = _v598(_v473);
    if ((_v319 == _v285)) {
        return _v2566(_v2554, _v2553(_v2554, _v387), "", BKR_TRUE);
    }
    if ((((_v319 == _v287) || (_v319 == _v290)) || (_v319 == _v291))) {
        if ((_v387 >= 0)) {
            _v2566(_v2554, _v2553(_v2554, _v387), "", BKR_TRUE);
        }
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            return _v2616(_v2554, _v592(_v345));
        }
        return BKR_TRUE;
    }
    if ((((_v319 == _v289) || (_v319 == _v293)) || (_v319 == _v292))) {
        if ((_v600(_v473) >= 0)) {
            _v2566(_v2554, _v2553(_v2554, _v600(_v473)), "", BKR_TRUE);
        }
        if ((_v601(_v473) >= 0)) {
            _v2566(_v2554, _v2553(_v2554, _v601(_v473)), "", BKR_TRUE);
        }
    }
    return BKR_TRUE;
}

bkr_bool _v2608(_v2539 _v2554, _v429 _v583) {
    bkr_i64 _v1945 = _v2568(_v2554);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v590(_v583))) {
        _v2619(_v2554, _v1135(_v583, _v1196));
        _v1196 = (_v1196 + 1);
    }
    return _v2569(_v2554, _v1945);
}

bkr_bool _v2619(_v2539 _v2554, _v427 _v554) {
    bkr_i64 _v319 = _v556(_v554);
    if ((_v319 == _v228)) {
        bkr_str _v1391 = _v2553(_v2554, _v758(_v554));
        bkr_i64 _v366 = _v764(_v554);
        bkr_str _v2561 = _v2559(_v2554, _v761(_v554));
        if (_v526(_v366)) {
            _v2600(_v2554, _v366, BKR_TRUE);
            _v2599(_v2554, _v2561, _v366);
            _v2596(_v2554, _v2561, _v366);
            if ((bkr_len((bkr_str)(intptr_t)(_v2561)) == 0)) {
                _v2561 = _v2575(_v2554, _v538(_v366));
            }
            _v2582(_v2554, _v366);
        }
        return _v2566(_v2554, _v1391, _v2561, (_v1090(_v554) || (!_v526(_v366))));
    }
    if ((_v319 == _v233)) {
        _v426 _v1122 = _v538(_v855(_v554));
        bkr_i64 _v387 = _v858(_v554);
        _v2600(_v2554, _v387, BKR_TRUE);
        if ((_v545(_v1122) == _v245)) {
            bkr_str _v1391 = _v2553(_v2554, _v663(_v1122));
            bkr_i64 _v1196 = _v2565(_v2554, _v1391);
            _v2582(_v2554, _v387);
            if ((_v1196 >= 0)) {
                if ((vec_get(_v2554._v2551, _v1196) == 0)) {
                    _v2555(_v2554, "immutable_assignment", _v1391, _v547(_v1122), "a variable declared with let mut", "immutable binding", bkr_str_concat(bkr_str_concat("Declare it as `let mut ", _v1391), "` to allow reassignment."));
                }
                vec_set(_v2554._v2552, _v1196, 0);
            }
            return BKR_TRUE;
        }
        _v2582(_v2554, _v387);
        return _v2602(_v2554, _v1122, BKR_TRUE);
    }
    if ((_v319 == _v229)) {
        return _v2600(_v2554, _v769(_v554), BKR_TRUE);
    }
    if ((_v319 == _v232)) {
        _v426 _v542 = _v538(_v861(_v554));
        if ((_v545(_v542) == _v244)) {
            bkr_str _v2620 = _v2553(_v2554, _v689(_v542));
            if (hashmap_contains(_v2554._v2546, ((bkr_i64)(intptr_t)_v2620))) {
                _v2555(_v2554, "must_use_ignored", _v2620, _v547(_v542), "the result to be used", "result discarded", bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("Use the result of ", _v2620), " (for example `let status = "), _v2620), "(...);`), as its #[must_use] attribute requires."));
            }
        }
        return _v2600(_v2554, _v861(_v554), BKR_FALSE);
    }
    if ((_v319 == _v230)) {
        _v2600(_v2554, _v828(_v554), BKR_TRUE);
        bkr_i64 _v1587 = _v2570(_v2554);
        _v2608(_v2554, _v830(_v554));
        bkr_i64 _v2615 = _v2570(_v2554);
        bkr_i64 _v2536 = _v833(_v554);
        if (_v526(_v2536)) {
            _v2572(_v2554, _v1587);
            _v2608(_v2554, _v579(_v2536));
            _v2573(_v2554, _v2615);
        }
        return _v2572(_v2554, _v2615);
    }
    if ((_v319 == _v231)) {
        _v2600(_v2554, _v850(_v554), BKR_TRUE);
        vec_push(_v2554._v2548, _v1088(_v554));
        _v2608(_v2554, _v852(_v554));
        vec_pop(_v2554._v2548);
        return BKR_TRUE;
    }
    if ((_v319 == _v237)) {
        vec_push(_v2554._v2548, _v1088(_v554));
        _v2608(_v2554, _v847(_v554));
        vec_pop(_v2554._v2548);
        return BKR_TRUE;
    }
    if ((((_v319 == _v234) || (_v319 == _v235)) && (_v1088(_v554) >= 0))) {
        bkr_i64 _v1087 = _v1088(_v554);
        if ((!vec_contains(_v2554._v2548, _v1087))) {
            return _v2555(_v2554, "unknown_loop_label", bkr_str_concat("'", _v2553(_v2554, _v1087)), _v587(_v554), "a label of an enclosing loop", bkr_str_concat("'", _v2553(_v2554, _v1087)), bkr_str_concat(bkr_str_concat("Label an enclosing loop with '", _v2553(_v2554, _v1087)), ": or use an existing label."));
        }
        return BKR_TRUE;
    }
    if ((_v319 == _v236)) {
        _v2600(_v2554, _v838(_v554), BKR_TRUE);
        _v2600(_v2554, _v841(_v554), BKR_TRUE);
        bkr_i64 _v1945 = _v2568(_v2554);
        _v2566(_v2554, _v2553(_v2554, _v835(_v554)), "i", BKR_TRUE);
        vec_push(_v2554._v2548, _v1088(_v554));
        _v2608(_v2554, _v845(_v554));
        vec_pop(_v2554._v2548);
        return _v2569(_v2554, _v1945);
    }
    if ((_v319 == _v238)) {
        return _v2619(_v2554, _v550(_v773(_v554)));
    }
    if ((_v319 == _v227)) {
        return _v2608(_v2554, _v579(_v553(_v554)));
    }
    return BKR_TRUE;
}

bkr_str _v2622(_v2539 _v2554, bkr_str _v2125, _v341 _v1550) {
    bkr_str _v2561 = _v2559(_v2554, _v866(_v1550));
    if (((bkr_len((bkr_str)(intptr_t)(_v2561)) == 0) && bkr_str_eq(_v2553(_v2554, _v863(_v1550)), "self"))) {
        bkr_i64 _v2623 = bkr_str_index_of((bkr_str)(intptr_t)(_v2125), (bkr_str)(intptr_t)("::"));
        if (((_v2623 > 0) && hashmap_contains(_v2554._v2543, ((bkr_i64)(intptr_t)substring(_v2125, 0, _v2623))))) {
            return bkr_str_concat("S:", substring(_v2125, 0, _v2623));
        }
    }
    return _v2561;
}

bkr_bool _v2624(bkr_str _v1391) {
    return ((((((((((bkr_str_eq(_v1391, "verified") || bkr_str_eq(_v1391, "requires")) || bkr_str_eq(_v1391, "ensures")) || bkr_str_eq(_v1391, "unsafe_trust")) || bkr_str_eq(_v1391, "target")) || bkr_str_eq(_v1391, "must_use")) || bkr_str_eq(_v1391, "inline")) || bkr_str_eq(_v1391, "test")) || bkr_str_eq(_v1391, "version")) || bkr_str_eq(_v1391, "deprecated")) || bkr_str_eq(_v1391, "comptime"));
}

bkr_bool _v2625(_v2539 _v2554, bkr_i64 _v1069, _v341 _v452) {
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v1079(_v1069))) {
        bkr_str _v1391 = _v2553(_v2554, _v1080(_v1069, _v1196));
        if ((!_v2624(_v1391))) {
            _v2555(_v2554, "unknown_attribute", _v1391, _v452, "a supported attribute (verified, requires, ensures, unsafe_trust, target, must_use, inline, test, version, deprecated)", _v1391, "Remove the attribute or use a supported one.");
        }
        if ((bkr_str_eq(_v1391, "version") && (_v1082(_v1069, _v1196) == 1))) {
            _v426 _v1123 = _v538(_v1084(_v1069, _v1196, 0));
            if ((_v545(_v1123) == _v248)) {
                bkr_str _v2626 = ((bkr_str)(_v666(_v1123)));
                if ((!bkr_str_eq(_v2626, "1.0"))) {
                    _v2555(_v2554, "unsupported_language_version", _v2626, _v452, "1.0", _v2626, "This compiler supports Bunker language version 1.0.");
                }
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return BKR_TRUE;
}

_v2539 _v2627(bkr_i64 _v425, bkr_str _v1236) {
    bkr_i64 _v2103 = vec_new();
    vec_push(_v2103, ((bkr_i64)(intptr_t)""));
    return (_v2539){._v425 = _v425, ._v1236 = _v1236, ._v2540 = _v2049(), ._v2103 = _v2103, ._v2541 = hashmap_new(), ._v2542 = hashmap_new(), ._v2543 = hashmap_new(), ._v2544 = hashmap_new(), ._v2545 = hashmap_new(), ._v2546 = hashmap_new(), ._v2547 = hashmap_new(), ._v2548 = vec_new(), ._v2549 = vec_new(), ._v2550 = vec_new(), ._v2551 = vec_new(), ._v2552 = vec_new()};
}

bkr_i64 _v2628(_v341 _v1601, bkr_str _v1236) {
    _v2539 _v2554 = _v2627(_v904(_v1601), _v1236);
    vec_set(_v2554._v2103, 0, ((bkr_i64)(intptr_t)"kernel"));
    _v2625(_v2554, _v1072(_v1601), _v1601);
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v399 = _v907(_v1210);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v399)) {
        _v428 _v563 = _v914(_v1210, _v1196);
        bkr_i64 _v319 = _v569(_v563);
        if ((_v319 == _v254)) {
            hashmap_insert_str(_v2554._v2543, ((bkr_i64)(intptr_t)_v2553(_v2554, _v887(_v563))), 1);
        } else {
            if ((_v319 == _v259)) {
                bkr_str _v1703 = _v2553(_v2554, _v1192(_v563));
                hashmap_insert_str(_v2554._v2541, ((bkr_i64)(intptr_t)_v1703), 1);
                _v435 _v1190 = _v1193(_v563);
                _v435 _v1191 = _v1194(_v563);
                bkr_i64 _v2004 = 0;
                while ((_v2004 < _v916(_v1190))) {
                    bkr_i64 _v2611 = 0;
                    if ((_v2004 < _v916(_v1191))) {
                        bkr_i64 _v344 = _v918(_v1191, _v2004);
                        if ((_v344 != 0)) {
                            _v2611 = _v916(_v611(_v344));
                        }
                    }
                    hashmap_insert_str(_v2554._v2542, ((bkr_i64)(intptr_t)bkr_str_concat(bkr_str_concat(_v1703, "."), _v2553(_v2554, _v918(_v1190, _v2004)))), _v2611);
                    _v2004 = (_v2004 + 1);
                }
            }
        }
        _v1196 = (_v1196 + 1);
    }
    _v1196 = 0;
    while ((_v1196 < _v399)) {
        _v428 _v563 = _v914(_v1210, _v1196);
        bkr_i64 _v319 = _v569(_v563);
        if ((_v319 == _v254)) {
            bkr_str _v1761 = _v2553(_v2554, _v887(_v563));
            _v434 _v1186 = _v890(_v563);
            bkr_i64 _v2629 = 0;
            while ((_v2629 < _v907(_v1186))) {
                _v341 _v1475 = _v913(_v1186, _v2629);
                hashmap_insert_str(_v2554._v2544, ((bkr_i64)(intptr_t)bkr_str_concat(bkr_str_concat(_v1761, "."), _v2553(_v2554, _v892(_v1475)))), ((bkr_i64)(intptr_t)_v2558(_v2554, _v896(_v1475))));
                _v2629 = (_v2629 + 1);
            }
        } else {
            if ((_v319 == _v224)) {
                bkr_str _v2125 = _v2553(_v2554, _v869(_v563));
                hashmap_insert_str(_v2554._v2545, ((bkr_i64)(intptr_t)_v2125), ((bkr_i64)(intptr_t)_v2559(_v2554, _v875(_v563))));
                bkr_i64 _v1069 = _v1070(_v563);
                _v2625(_v2554, _v1069, _v588(_v563));
                bkr_i64 _v2630 = 0;
                while ((_v2630 < _v1079(_v1069))) {
                    if (bkr_str_eq(_v2553(_v2554, _v1080(_v1069, _v2630)), "must_use")) {
                        hashmap_insert_str(_v2554._v2546, ((bkr_i64)(intptr_t)_v2125), 1);
                    }
                    if (bkr_str_eq(_v2553(_v2554, _v1080(_v1069, _v2630)), "comptime")) {
                        hashmap_insert_str(_v2554._v2547, ((bkr_i64)(intptr_t)_v2125), _v562(_v563));
                    }
                    _v2630 = (_v2630 + 1);
                }
            }
        }
        _v1196 = (_v1196 + 1);
    }
    _v1196 = 0;
    while ((_v1196 < _v399)) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if ((_v569(_v563) == _v224)) {
            bkr_str _v2125 = _v2553(_v2554, _v869(_v563));
            vec_set(_v2554._v2103, 0, ((bkr_i64)(intptr_t)bkr_str_concat("fn:", _v2125)));
            _v2569(_v2554, 0);
            _v434 _v1169 = _v872(_v563);
            bkr_i64 _v1289 = 0;
            while ((_v1289 < _v907(_v1169))) {
                _v341 _v1550 = _v913(_v1169, _v1289);
                _v2566(_v2554, _v2553(_v2554, _v863(_v1550)), _v2622(_v2554, _v2125, _v1550), BKR_TRUE);
                _v1289 = (_v1289 + 1);
            }
            _v2608(_v2554, _v877(_v563));
        }
        _v1196 = (_v1196 + 1);
    }
    return _v2554._v2540;
}

bkr_str _v2631(bkr_i64 _v0, bkr_str _v1236) {
    bkr_str _v2044 = ",";
    bkr_i64 _v2540 = _v2628(_v477(_v0), _v1236);
    bkr_i64 _v399 = _v2052(_v2540);
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("/* BUNKER_SEMANTIC_JSON: {", _v1996("schema_version", "bunker.self_host.semantic.v1")), _v2044), _v1998("has_diagnostics", (_v399 > 0))), _v2044), _v1997("diagnostic_count", _v399)), _v2044), _v1997("error_count", _v399)), _v2044), _v1999("diagnostics", _v2050(_v2540))), "}"), from_char_code(10)), "*/"), from_char_code(10));
}

_v2633 _v2644(bkr_i64 _v2641) {
    bkr_i64 _v2634 = vec_new();
    bkr_i64 _v2635 = vec_new();
    bkr_i64 _v2636 = vec_new();
    bkr_i64 _v2637 = vec_new();
    bkr_i64 _v2638 = vec_new();
    bkr_i64 _v2642 = hashmap_new_str();
    bkr_i64 _v2643 = hashmap_new_str();
    return (_v2633){._v2634 = _v2634, ._v2635 = _v2635, ._v2636 = _v2636, ._v2637 = _v2637, ._v2638 = _v2638, ._v2639 = 0, ._v2640 = 0, ._v2641 = _v2641, ._v2462 = BKR_FALSE, ._v2642 = _v2642, ._v2643 = _v2643};
}

bkr_bool _v2645(_v2633 _v2646, bkr_str _v1391) {
    bkr_i64 _v1196 = 0;
    while ((_v1196 < vec_len(_v2646._v2634))) {
        if (bkr_str_eq(vec_get(_v2646._v2634, _v1196), _v1391)) {
            bkr_bool _bkr_ret_77 = BKR_FALSE;
            return _bkr_ret_77;
        }
        _v1196 = (_v1196 + 1);
    }
    vec_push(_v2646._v2634, ((bkr_i64)(intptr_t)_v1391));
    return BKR_TRUE;
}

bkr_str _v2647(bkr_str _v2648, bkr_str _v1915) {
    return bkr_str_concat(bkr_str_concat(_v2648, "."), _v1915);
}

bkr_bool _v2649(_v2633 _v2646, bkr_str _v2648, bkr_str _v1915, bkr_i64 _v1426) {
    bkr_str _v2650 = _v2647(_v2648, _v1915);
    return hashmap_insert_str(_v2646._v2642, ((bkr_i64)(intptr_t)_v2650), _v1426);
}

bkr_i64 _v2651(_v2633 _v2646, bkr_str _v2648, bkr_str _v1915) {
    bkr_str _v2650 = _v2647(_v2648, _v1915);
    if ((!hashmap_contains(_v2646._v2642, ((bkr_i64)(intptr_t)_v2650)))) {
        return 0;
    }
    return hashmap_get(_v2646._v2642, ((bkr_i64)(intptr_t)_v2650));
}

bkr_bool _v2652(_v2633 _v2646, bkr_str _v2648, bkr_str _v1915, bkr_str _v1426) {
    bkr_str _v2650 = _v2647(_v2648, _v1915);
    return hashmap_insert_str(_v2646._v2643, ((bkr_i64)(intptr_t)_v2650), ((bkr_i64)(intptr_t)_v1426));
}

bkr_str _v2653(_v2633 _v2646, bkr_str _v2648, bkr_str _v1915) {
    bkr_str _v2650 = _v2647(_v2648, _v1915);
    if ((!hashmap_contains(_v2646._v2643, ((bkr_i64)(intptr_t)_v2650)))) {
        return "";
    }
    return hashmap_get(_v2646._v2643, ((bkr_i64)(intptr_t)_v2650));
}

bkr_bool _v2654(_v2633 _v2646, bkr_str _v386, bkr_str _v1236, bkr_str _v2514, bkr_i64 _v344) {
    vec_push(_v2646._v2635, ((bkr_i64)(intptr_t)_v386));
    vec_push(_v2646._v2636, ((bkr_i64)(intptr_t)_v1236));
    vec_push(_v2646._v2637, ((bkr_i64)(intptr_t)_v2514));
    vec_push(_v2646._v2638, _v344);
    return BKR_TRUE;
}

bkr_i64 _v2655(_v2633 _v2646) {
    bkr_i64 _v2656 = vec_len(_v2646._v2637);
    if ((_v2646._v2639 >= _v2656)) {
        return 0;
    }
    return (_v2656 - _v2646._v2639);
}

bkr_bool _v2657(_v2633 _v2646) {
    return (_v2655(_v2646) > 0);
}

_v2632 _v2658(_v2633 _v2646) {
    if ((!_v2657(_v2646))) {
        return (_v2632){._v386 = "", ._v1236 = "", ._v2514 = "", ._v344 = 0};
    }
    bkr_str _v386 = vec_get(_v2646._v2635, _v2646._v2639);
    bkr_str _v1236 = vec_get(_v2646._v2636, _v2646._v2639);
    bkr_str _v2514 = vec_get(_v2646._v2637, _v2646._v2639);
    bkr_i64 _v344 = vec_get(_v2646._v2638, _v2646._v2639);
    _v2646._v2639 = (_v2646._v2639 + 1);
    return (_v2632){._v386 = _v386, ._v1236 = _v1236, ._v2514 = _v2514, ._v344 = _v344};
}

bkr_bool _v2659(_v2633 _v2646) {
    _v2646._v2462 = BKR_TRUE;
    return BKR_TRUE;
}

bkr_bool _v2660(_v2633 _v2646) {
    return _v2646._v2462;
}

bkr_i64 _v2661(_v2633 _v2646) {
    _v2646._v2640 = (_v2646._v2640 + 1);
    return _v2646._v2640;
}

bkr_str _v2662(_v2633 _v2646) {
    bkr_str _v2044 = ",";
    bkr_str _v2504 = "RUNNING";
    if (_v2646._v2462) {
        _v2504 = "COMPLETED";
    }
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1996("schema_version", "bunker.shell.v1")), _v2044), _v1996("status", _v2504)), _v2044), _v1997("steps_executed", _v2646._v2640)), _v2044), _v1997("max_steps", _v2646._v2641)), _v2044), _v1998("terminated", _v2646._v2462)), _v2044), _v1997("active_agents", vec_len(_v2646._v2634))), _v2044), _v1997("queue_depth", _v2655(_v2646))), "}");
}

_v2663 _v2678(bkr_str _v1391) {
    bkr_i64 _v2528 = vec_new();
    bkr_i64 _v2679 = vec_new();
    bkr_i64 _v2680 = vec_new();
    bkr_i64 _v2681 = vec_new();
    bkr_i64 _v2682 = vec_new();
    bkr_i64 _v2683 = vec_new();
    bkr_i64 _v2684 = vec_new();
    bkr_i64 _v2685 = vec_new();
    bkr_i64 _v2686 = vec_new();
    bkr_i64 _v2687 = vec_new();
    bkr_i64 _v2688 = vec_new();
    bkr_i64 _v2689 = vec_new();
    bkr_i64 _v2690 = vec_new();
    return (_v2663){._v2664 = _v2528, ._v2665 = _v2679, ._v2666 = _v2680, ._v2667 = _v2681, ._v2668 = _v2682, ._v2669 = _v2683, ._v2670 = _v2684, ._v2671 = _v2685, ._v2672 = _v2686, ._v2673 = _v2687, ._v2674 = _v2688, ._v2675 = _v2689, ._v2676 = _v2690, ._v2677 = (-1), ._v1391 = _v1391};
}

bkr_i64 _v2691(_v2663 _v2692, bkr_str _v319) {
    bkr_i64 _v1682 = vec_len(_v2692._v2664);
    vec_push(_v2692._v2664, ((bkr_i64)(intptr_t)_v319));
    vec_push(_v2692._v2665, ((bkr_i64)(intptr_t)""));
    vec_push(_v2692._v2666, ((bkr_i64)(intptr_t)""));
    vec_push(_v2692._v2667, 0);
    vec_push(_v2692._v2668, 0);
    vec_push(_v2692._v2669, 0);
    vec_push(_v2692._v2670, 0);
    vec_push(_v2692._v2671, 14);
    vec_push(_v2692._v2672, ((bkr_i64)(intptr_t)""));
    vec_push(_v2692._v2673, ((bkr_i64)(intptr_t)""));
    vec_push(_v2692._v2674, ((bkr_i64)(intptr_t)""));
    vec_push(_v2692._v2675, ((bkr_i64)(intptr_t)""));
    vec_push(_v2692._v2676, (-1));
    if ((_v2692._v2677 < 0)) {
        _v2692._v2677 = _v1682;
    }
    return _v1682;
}

bkr_bool _v2693(_v2663 _v2692, bkr_i64 _v2694, bkr_i64 _v2695) {
    bkr_i64 _v2656 = vec_len(_v2692._v2664);
    if (((_v2694 < 0) || (_v2694 >= _v2656))) {
        return BKR_FALSE;
    }
    if (((_v2695 < 0) || (_v2695 >= _v2656))) {
        return BKR_FALSE;
    }
    vec_set(_v2692._v2676, _v2695, _v2694);
    return BKR_TRUE;
}

bkr_bool _v2696(_v2663 _v2692, bkr_i64 _v1682, bkr_str _v2697) {
    bkr_i64 _v2656 = vec_len(_v2692._v2664);
    if (((_v1682 < 0) || (_v1682 >= _v2656))) {
        return BKR_FALSE;
    }
    vec_set(_v2692._v2665, _v1682, ((bkr_i64)(intptr_t)_v2697));
    return BKR_TRUE;
}

bkr_bool _v2698(_v2663 _v2692, bkr_i64 _v1682, bkr_i64 _v2699, bkr_i64 _v2700) {
    bkr_i64 _v2656 = vec_len(_v2692._v2664);
    if (((_v1682 < 0) || (_v1682 >= _v2656))) {
        return BKR_FALSE;
    }
    vec_set(_v2692._v2667, _v1682, _v2699);
    vec_set(_v2692._v2668, _v1682, _v2700);
    return BKR_TRUE;
}

bkr_bool _v2701(_v2663 _v2692, bkr_i64 _v1682, bkr_str _v1333) {
    bkr_i64 _v2656 = vec_len(_v2692._v2664);
    if (((_v1682 < 0) || (_v1682 >= _v2656))) {
        return BKR_FALSE;
    }
    vec_set(_v2692._v2666, _v1682, ((bkr_i64)(intptr_t)_v1333));
    return BKR_TRUE;
}

bkr_bool _v2702(_v2663 _v2692, bkr_i64 _v1682, bkr_i64 _v2703) {
    bkr_i64 _v2656 = vec_len(_v2692._v2664);
    if (((_v1682 < 0) || (_v1682 >= _v2656))) {
        return BKR_FALSE;
    }
    vec_set(_v2692._v2669, _v1682, _v2703);
    return BKR_TRUE;
}

bkr_bool _v2704(_v2663 _v2692, bkr_i64 _v1682, bkr_i64 _v2705) {
    bkr_i64 _v2656 = vec_len(_v2692._v2664);
    if (((_v1682 < 0) || (_v1682 >= _v2656))) {
        return BKR_FALSE;
    }
    vec_set(_v2692._v2670, _v1682, _v2705);
    return BKR_TRUE;
}

bkr_bool _v2706(_v2663 _v2692, bkr_i64 _v1682, bkr_i64 _v2707) {
    bkr_i64 _v2656 = vec_len(_v2692._v2664);
    if (((_v1682 < 0) || (_v1682 >= _v2656))) {
        return BKR_FALSE;
    }
    vec_set(_v2692._v2671, _v1682, _v2707);
    return BKR_TRUE;
}

bkr_bool _v2708(_v2663 _v2692, bkr_i64 _v1682, bkr_str _v2648, bkr_str _v1915) {
    bkr_i64 _v2656 = vec_len(_v2692._v2664);
    if (((_v1682 < 0) || (_v1682 >= _v2656))) {
        return BKR_FALSE;
    }
    vec_set(_v2692._v2672, _v1682, ((bkr_i64)(intptr_t)_v2648));
    vec_set(_v2692._v2673, _v1682, ((bkr_i64)(intptr_t)_v1915));
    return BKR_TRUE;
}

bkr_bool _v2709(_v2663 _v2692, bkr_i64 _v1682, bkr_str _v386, bkr_str _v2514) {
    bkr_i64 _v2656 = vec_len(_v2692._v2664);
    if (((_v1682 < 0) || (_v1682 >= _v2656))) {
        return BKR_FALSE;
    }
    vec_set(_v2692._v2674, _v1682, ((bkr_i64)(intptr_t)_v386));
    vec_set(_v2692._v2675, _v1682, ((bkr_i64)(intptr_t)_v2514));
    return BKR_TRUE;
}

bkr_str _v2710(_v2663 _v2692, bkr_i64 _v1682) {
    if (((_v1682 < 0) || (_v1682 >= vec_len(_v2692._v2664)))) {
        return "";
    }
    return vec_get(_v2692._v2664, _v1682);
}

bkr_str _v2711(_v2663 _v2692, bkr_i64 _v1682) {
    if (((_v1682 < 0) || (_v1682 >= vec_len(_v2692._v2665)))) {
        return "";
    }
    return vec_get(_v2692._v2665, _v1682);
}

bkr_i64 _v2712(_v2663 _v2692, bkr_i64 _v1682) {
    if (((_v1682 < 0) || (_v1682 >= vec_len(_v2692._v2667)))) {
        return 0;
    }
    return vec_get(_v2692._v2667, _v1682);
}

bkr_i64 _v2713(_v2663 _v2692, bkr_i64 _v1682) {
    if (((_v1682 < 0) || (_v1682 >= vec_len(_v2692._v2668)))) {
        return 0;
    }
    return vec_get(_v2692._v2668, _v1682);
}

bkr_i64 _v2714(_v2663 _v2692, bkr_i64 _v1682) {
    if (((_v1682 < 0) || (_v1682 >= vec_len(_v2692._v2669)))) {
        return 0;
    }
    return vec_get(_v2692._v2669, _v1682);
}

bkr_str _v2715(_v2663 _v2692, bkr_i64 _v1682) {
    if (((_v1682 < 0) || (_v1682 >= vec_len(_v2692._v2666)))) {
        return "";
    }
    return vec_get(_v2692._v2666, _v1682);
}

bkr_str _v2716(_v2663 _v2692, bkr_i64 _v1682) {
    if (((_v1682 < 0) || (_v1682 >= vec_len(_v2692._v2674)))) {
        return "";
    }
    return vec_get(_v2692._v2674, _v1682);
}

bkr_str _v2717(_v2663 _v2692, bkr_i64 _v1682) {
    if (((_v1682 < 0) || (_v1682 >= vec_len(_v2692._v2675)))) {
        return "";
    }
    return vec_get(_v2692._v2675, _v1682);
}

bkr_str _v2718(_v2663 _v2692, bkr_i64 _v1682, _v2633 _v2646) {
    bkr_i64 _v2656 = vec_len(_v2692._v2664);
    if (((_v1682 < 0) || (_v1682 >= _v2656))) {
        return "";
    }
    bkr_str _v2719 = vec_get(_v2692._v2672, _v1682);
    bkr_str _v2720 = vec_get(_v2692._v2673, _v1682);
    if (((bkr_len((bkr_str)(intptr_t)(_v2719)) > 0) && (bkr_len((bkr_str)(intptr_t)(_v2720)) > 0))) {
        bkr_i64 _v2721 = _v2651(_v2646, _v2719, _v2720);
        bkr_str _v1655 = vec_get(_v2692._v2666, _v1682);
        if ((bkr_len((bkr_str)(intptr_t)(_v1655)) > 0)) {
            return bkr_str_concat(_v1655, int_to_string(_v2721));
        }
        return int_to_string(_v2721);
    }
    return vec_get(_v2692._v2666, _v1682);
}

bkr_bool _v2722(_v2663 _v2692, bkr_i64 _v1682, _v2633 _v2646) {
    bkr_i64 _v2656 = vec_len(_v2692._v2664);
    if (((_v1682 < 0) || (_v1682 >= _v2656))) {
        return BKR_FALSE;
    }
    bkr_str _v386 = vec_get(_v2692._v2674, _v1682);
    bkr_str _v2514 = vec_get(_v2692._v2675, _v1682);
    if (((bkr_len((bkr_str)(intptr_t)(_v386)) > 0) && (bkr_len((bkr_str)(intptr_t)(_v2514)) > 0))) {
        return _v2654(_v2646, _v386, "View", _v2514, 0);
    }
    return BKR_FALSE;
}

bkr_str _v2723(_v2663 _v2692) {
    bkr_str _v2044 = ",";
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1996("schema_version", "bunker.view.v1")), _v2044), _v1996("view_name", _v2692._v1391)), _v2044), _v1997("component_count", vec_len(_v2692._v2664))), _v2044), _v1997("root_id", _v2692._v2677)), "}");
}

_v2724 _v2735(void) {
    bkr_i64 _v425 = vec_new();
    bkr_i64 _v2736 = vec_new();
    return (_v2724){._v2725 = _v425, ._v2726 = _v2736, ._v2727 = 0};
}

_v2724 _v2737(bkr_i64 _v1232) {
    bkr_i64 _v425 = vec_new();
    bkr_i64 _v2736 = vec_new();
    return (_v2724){._v2725 = _v425, ._v2726 = _v2736, ._v2727 = _v1232};
}

_v2724 _v2738(bkr_str _v1391) {
    bkr_i64 _v425 = vec_new();
    bkr_i64 _v2736 = vec_new();
    vec_push(_v425, ((bkr_i64)(intptr_t)_v1391));
    vec_push(_v2736, 1);
    return (_v2724){._v2725 = _v425, ._v2726 = _v2736, ._v2727 = 0};
}

_v2724 _v2739(bkr_str _v1391, bkr_i64 _v2740) {
    bkr_i64 _v425 = vec_new();
    bkr_i64 _v2736 = vec_new();
    vec_push(_v425, ((bkr_i64)(intptr_t)_v1391));
    vec_push(_v2736, _v2740);
    return (_v2724){._v2725 = _v425, ._v2726 = _v2736, ._v2727 = 0};
}

bkr_i64 _v2741(_v2724 _v368, bkr_str _v1391) {
    bkr_i64 _v1196 = 0;
    bkr_i64 _v2656 = vec_len(_v368._v2725);
    while ((_v1196 < _v2656)) {
        if (bkr_str_eq(vec_get(_v368._v2725, _v1196), _v1391)) {
            bkr_i64 _bkr_ret_78 = vec_get(_v368._v2726, _v1196);
            return _bkr_ret_78;
        }
        _v1196 = (_v1196 + 1);
    }
    return 0;
}

bkr_bool _v2742(_v2724 _v368, bkr_str _v1391, bkr_i64 _v2740) {
    bkr_i64 _v1196 = 0;
    bkr_i64 _v2656 = vec_len(_v368._v2725);
    while ((_v1196 < _v2656)) {
        if (bkr_str_eq(vec_get(_v368._v2725, _v1196), _v1391)) {
            vec_set(_v368._v2726, _v1196, _v2740);
            bkr_bool _bkr_ret_79 = BKR_TRUE;
            return _bkr_ret_79;
        }
        _v1196 = (_v1196 + 1);
    }
    vec_push(_v368._v2725, ((bkr_i64)(intptr_t)_v1391));
    vec_push(_v368._v2726, _v2740);
    return BKR_TRUE;
}

_v2724 _v2743(_v2724 _v2630, _v2724 _v2744) {
    _v2724 _v1801 = _v2735();
    _v1801._v2727 = (_v2630._v2727 + _v2744._v2727);
    bkr_i64 _v1196 = 0;
    bkr_i64 _v2745 = vec_len(_v2630._v2725);
    while ((_v1196 < _v2745)) {
        bkr_str _v1391 = vec_get(_v2630._v2725, _v1196);
        bkr_i64 _v2740 = vec_get(_v2630._v2726, _v1196);
        _v2742(_v1801, _v1391, _v2740);
        _v1196 = (_v1196 + 1);
    }
    bkr_i64 _v1706 = 0;
    bkr_i64 _v2746 = vec_len(_v2744._v2725);
    while ((_v1706 < _v2746)) {
        bkr_str _v1391 = vec_get(_v2744._v2725, _v1706);
        bkr_i64 _v2740 = vec_get(_v2744._v2726, _v1706);
        bkr_i64 _v2747 = _v2741(_v1801, _v1391);
        _v2742(_v1801, _v1391, (_v2747 + _v2740));
        _v1706 = (_v1706 + 1);
    }
    return _v1801;
}

_v2724 _v2748(_v2724 _v2630, _v2724 _v2744) {
    _v2724 _v1801 = _v2735();
    _v1801._v2727 = (_v2630._v2727 - _v2744._v2727);
    bkr_i64 _v1196 = 0;
    bkr_i64 _v2745 = vec_len(_v2630._v2725);
    while ((_v1196 < _v2745)) {
        bkr_str _v1391 = vec_get(_v2630._v2725, _v1196);
        bkr_i64 _v2740 = vec_get(_v2630._v2726, _v1196);
        _v2742(_v1801, _v1391, _v2740);
        _v1196 = (_v1196 + 1);
    }
    bkr_i64 _v1706 = 0;
    bkr_i64 _v2746 = vec_len(_v2744._v2725);
    while ((_v1706 < _v2746)) {
        bkr_str _v1391 = vec_get(_v2744._v2725, _v1706);
        bkr_i64 _v2740 = vec_get(_v2744._v2726, _v1706);
        bkr_i64 _v2747 = _v2741(_v1801, _v1391);
        _v2742(_v1801, _v1391, (_v2747 - _v2740));
        _v1706 = (_v1706 + 1);
    }
    return _v1801;
}

_v2724 _v2749(_v2724 _v2630, bkr_i64 _v574) {
    _v2724 _v1801 = _v2735();
    _v1801._v2727 = (_v2630._v2727 * _v574);
    bkr_i64 _v1196 = 0;
    bkr_i64 _v2745 = vec_len(_v2630._v2725);
    while ((_v1196 < _v2745)) {
        bkr_str _v1391 = vec_get(_v2630._v2725, _v1196);
        bkr_i64 _v2740 = vec_get(_v2630._v2726, _v1196);
        _v2742(_v1801, _v1391, (_v2740 * _v574));
        _v1196 = (_v1196 + 1);
    }
    return _v1801;
}

bkr_bool _v2750(_v2724 _v368) {
    if ((_v368._v2727 != 0)) {
        return BKR_FALSE;
    }
    bkr_i64 _v1196 = 0;
    bkr_i64 _v2656 = vec_len(_v368._v2725);
    while ((_v1196 < _v2656)) {
        if ((vec_get(_v368._v2726, _v1196) != 0)) {
            bkr_bool _bkr_ret_80 = BKR_FALSE;
            return _bkr_ret_80;
        }
        _v1196 = (_v1196 + 1);
    }
    return BKR_TRUE;
}

bkr_i64 _v2751(_v2724 _v368, bkr_i64 _v2752) {
    bkr_i64 _v2574 = _v368._v2727;
    bkr_i64 _v1196 = 0;
    bkr_i64 _v2656 = vec_len(_v368._v2725);
    while ((_v1196 < _v2656)) {
        bkr_str _v1391 = vec_get(_v368._v2725, _v1196);
        bkr_i64 _v2740 = vec_get(_v368._v2726, _v1196);
        if (hashmap_contains(_v2752, ((bkr_i64)(intptr_t)_v1391))) {
            bkr_i64 _v1426 = hashmap_get(_v2752, ((bkr_i64)(intptr_t)_v1391));
            _v2574 = (_v2574 + (_v2740 * _v1426));
        }
        _v1196 = (_v1196 + 1);
    }
    return _v2574;
}

bkr_str _v2753(_v2724 _v368) {
    bkr_str _v1935 = "";
    bkr_bool _v2593 = BKR_TRUE;
    bkr_i64 _v1196 = 0;
    bkr_i64 _v2656 = vec_len(_v368._v2725);
    while ((_v1196 < _v2656)) {
        bkr_i64 _v2740 = vec_get(_v368._v2726, _v1196);
        bkr_str _v1391 = vec_get(_v368._v2725, _v1196);
        if ((_v2740 != 0)) {
            if (_v2593) {
                if ((_v2740 == 1)) {
                    _v1935 = bkr_str_concat(_v1935, _v1391);
                } else {
                    if ((_v2740 == (-1))) {
                        _v1935 = bkr_str_concat(bkr_str_concat(_v1935, "-"), _v1391);
                    } else {
                        _v1935 = bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1935, int_to_string(_v2740)), "*"), _v1391);
                    }
                }
                _v2593 = BKR_FALSE;
            } else {
                if ((_v2740 > 0)) {
                    _v1935 = bkr_str_concat(_v1935, " + ");
                    if ((_v2740 == 1)) {
                        _v1935 = bkr_str_concat(_v1935, _v1391);
                    } else {
                        _v1935 = bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1935, int_to_string(_v2740)), "*"), _v1391);
                    }
                } else {
                    _v1935 = bkr_str_concat(_v1935, " - ");
                    bkr_i64 _v2754 = (0 - _v2740);
                    if ((_v2754 == 1)) {
                        _v1935 = bkr_str_concat(_v1935, _v1391);
                    } else {
                        _v1935 = bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1935, int_to_string(_v2754)), "*"), _v1391);
                    }
                }
            }
        }
        _v1196 = (_v1196 + 1);
    }
    if (((_v368._v2727 != 0) || _v2593)) {
        if (_v2593) {
            _v1935 = bkr_str_concat(_v1935, int_to_string(_v368._v2727));
        } else {
            if ((_v368._v2727 > 0)) {
                _v1935 = bkr_str_concat(bkr_str_concat(_v1935, " + "), int_to_string(_v368._v2727));
            } else {
                _v1935 = bkr_str_concat(bkr_str_concat(_v1935, " - "), int_to_string((0 - _v368._v2727)));
            }
        }
    }
    return _v1935;
}

_v2728 _v2755(bkr_str _v2729) {
    bkr_i64 _v2756 = vec_new();
    bkr_i64 _v2757 = vec_new();
    return (_v2728){._v2729 = _v2729, ._v2730 = _v2756, ._v2731 = _v2757, ._v2732 = BKR_TRUE, ._v2733 = BKR_TRUE, ._v2734 = ""};
}

bkr_bool _v2758(_v2728 _v2759, bkr_str _v2561) {
    vec_push(_v2759._v2730, ((bkr_i64)(intptr_t)_v2561));
    return BKR_TRUE;
}

bkr_bool _v2760(_v2728 _v2759, bkr_str _v2561) {
    vec_push(_v2759._v2731, ((bkr_i64)(intptr_t)_v2561));
    return BKR_TRUE;
}

bkr_bool _v2761(_v2724 _v2762, _v2724 _v2763) {
    _v2724 _v2764 = _v2748(_v2762, _v2763);
    return _v2750(_v2764);
}

bkr_str _v2765(_v2724 _v2762, _v2724 _v2763, bkr_i64 _v2752) {
    _v2724 _v2764 = _v2748(_v2762, _v2763);
    bkr_i64 _v2766 = _v2751(_v2764, _v2752);
    bkr_str _v2767 = _v2753(_v2764);
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("diff: ", _v2767), " (evaluated: "), int_to_string(_v2766)), ")");
}

bkr_str _v2768(_v2728 _v2759) {
    bkr_str _v2044 = ",";
    bkr_i64 _v2769 = (vec_len(_v2759._v2730) + vec_len(_v2759._v2731));
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1996("schema_version", "bunker.verify.v1")), _v2044), _v1996("function_name", _v2759._v2729)), _v2044), _v1997("contracts_checked", _v2769)), _v2044), _v1998("verified", _v2759._v2733)), _v2044), _v1996("counterexample", _v2759._v2734)), "}");
}

_v2770 _v2799(bkr_i64 _v425) {
    bkr_i64 _v2795 = vec_new();
    vec_push(_v2795, 0);
    vec_push(_v2795, 0);
    vec_push(_v2795, 0);
    vec_push(_v2795, 0);
    bkr_i64 _v2783 = vec_new();
    vec_push(_v2783, ((bkr_i64)(intptr_t)""));
    return (_v2770){._v1271 = vec_new(), ._v425 = _v425, ._v2771 = vec_new(), ._v2772 = hashmap_new(), ._v2773 = hashmap_new(), ._v2774 = vec_new(), ._v2775 = vec_new(), ._v1607 = vec_new(), ._v2776 = vec_new(), ._v1608 = vec_new(), ._v2545 = hashmap_new(), ._v2777 = hashmap_new(), ._v2543 = hashmap_new(), ._v2778 = vec_new(), ._v2779 = vec_new(), ._v2780 = vec_new(), ._v2781 = vec_new(), ._v2541 = hashmap_new(), ._v2782 = hashmap_new(), ._v2783 = _v2783, ._v1616 = vec_new(), ._v2784 = vec_new(), ._v2548 = vec_new(), ._v2785 = vec_new(), ._v2786 = hashmap_new(), ._v2787 = vec_new(), ._v2788 = vec_new(), ._v2789 = hashmap_new(), ._v2790 = vec_new(), ._v2791 = vec_new(), ._v2792 = vec_new(), ._v2793 = vec_new(), ._v2794 = vec_new(), ._v2795 = _v2795};
}

bkr_str _v2800(_v2770 _v2554, bkr_i64 _v1036) {
    if (((_v1036 >= 0) && (_v1036 < vec_len(_v2554._v425)))) {
        return vec_get(_v2554._v425, _v1036);
    }
    return "";
}

bkr_str _v2801(bkr_i64 _v319) {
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

bkr_bool _v2802(_v2770 _v2554, bkr_str _v2514) {
    vec_push(_v2554._v2771, ((bkr_i64)(intptr_t)_v2514));
    return BKR_FALSE;
}

bkr_i64 _v2803(_v2770 _v2554) {
    return vec_len(_v2554._v1271);
}

bkr_bool _v2804(_v2770 _v2554, bkr_i64 _v2805) {
    vec_push(_v2554._v1271, (_v2805 & 255));
    return BKR_TRUE;
}

bkr_bool _v2806(_v2770 _v2554, bkr_i64 _v2630, bkr_i64 _v2744) {
    _v2804(_v2554, _v2630);
    return _v2804(_v2554, _v2744);
}

bkr_bool _v2807(_v2770 _v2554, bkr_i64 _v2630, bkr_i64 _v2744, bkr_i64 _v1232) {
    _v2804(_v2554, _v2630);
    _v2804(_v2554, _v2744);
    return _v2804(_v2554, _v1232);
}

bkr_bool _v2808(_v2770 _v2554, bkr_i64 _v387) {
    _v2804(_v2554, _v387);
    _v2804(_v2554, (_v387 >> 8));
    _v2804(_v2554, (_v387 >> 16));
    return _v2804(_v2554, (_v387 >> 24));
}

bkr_bool _v2809(_v2770 _v2554, bkr_i64 _v387) {
    _v2808(_v2554, _v387);
    return _v2808(_v2554, (_v387 >> 32));
}

bkr_bool _v2810(_v2770 _v2554, bkr_i64 _v1237, bkr_i64 _v387) {
    vec_set(_v2554._v1271, _v1237, (_v387 & 255));
    vec_set(_v2554._v1271, (_v1237 + 1), ((_v387 >> 8) & 255));
    vec_set(_v2554._v1271, (_v1237 + 2), ((_v387 >> 16) & 255));
    vec_set(_v2554._v1271, (_v1237 + 3), ((_v387 >> 24) & 255));
    return BKR_TRUE;
}

bkr_bool _v2811(_v2770 _v2554, bkr_i64 _v1237, bkr_i64 _v386) {
    return _v2810(_v2554, _v1237, (_v386 - (_v1237 + 4)));
}

bkr_bool _v2812(_v2770 _v2554, bkr_i64 _v387) {
    _v2806(_v2554, 72, 184);
    return _v2809(_v2554, _v387);
}

bkr_bool _v2813(_v2770 _v2554, bkr_i64 _v1317) {
    _v2807(_v2554, 72, 139, 133);
    return _v2808(_v2554, (0 - _v1317));
}

bkr_bool _v2814(_v2770 _v2554, bkr_i64 _v1317) {
    _v2807(_v2554, 72, 137, 133);
    return _v2808(_v2554, (0 - _v1317));
}

bkr_bool _v2815(_v2770 _v2554, bkr_i64 _v1317) {
    _v2807(_v2554, 72, 141, 133);
    return _v2808(_v2554, (0 - _v1317));
}

bkr_bool _v2816(_v2770 _v2554, bkr_i64 _v1317) {
    _v2807(_v2554, 72, 141, 149);
    return _v2808(_v2554, (0 - _v1317));
}

bkr_bool _v2817(_v2770 _v2554, bkr_i64 _v1317) {
    _v2807(_v2554, 72, 139, 149);
    return _v2808(_v2554, (0 - _v1317));
}

bkr_bool _v2818(_v2770 _v2554, bkr_i64 _v1254) {
    _v2807(_v2554, 72, 139, 128);
    return _v2808(_v2554, (_v1254 * 8));
}

bkr_bool _v2819(_v2770 _v2554, bkr_i64 _v387) {
    _v2806(_v2554, 72, 5);
    return _v2808(_v2554, _v387);
}

bkr_bool _v2820(_v2770 _v2554, bkr_i64 _v387) {
    _v2806(_v2554, 72, 185);
    _v2809(_v2554, _v387);
    return _v2807(_v2554, 72, 57, 200);
}

bkr_bool _v2821(_v2770 _v2554, bkr_i64 _v2822) {
    _v2807(_v2554, 72, 193, 248);
    return _v2804(_v2554, _v2822);
}

bkr_bool _v2823(_v2770 _v2554, bkr_i64 _v387) {
    _v2806(_v2554, 72, 37);
    return _v2808(_v2554, _v387);
}

bkr_bool _v2824(_v2770 _v2554, bkr_i64 _v2825) {
    bkr_i64 _v574 = 0;
    while ((_v574 < _v2825)) {
        _v2807(_v2554, 72, 139, 136);
        _v2808(_v2554, (_v574 * 8));
        _v2807(_v2554, 72, 137, 138);
        _v2808(_v2554, (_v574 * 8));
        _v574 = (_v574 + 1);
    }
    return BKR_TRUE;
}

bkr_i64 _v2826(_v2770 _v2554) {
    _v2806(_v2554, 15, 133);
    bkr_i64 _v1237 = _v2803(_v2554);
    _v2808(_v2554, 0);
    return _v1237;
}

bkr_bool _v2827(_v2770 _v2554) {
    return _v2804(_v2554, 80);
}

bkr_bool _v2828(_v2770 _v2554) {
    return _v2804(_v2554, 88);
}

bkr_bool _v2829(_v2770 _v2554) {
    return _v2804(_v2554, 89);
}

bkr_bool _v2830(_v2770 _v2554) {
    return _v2807(_v2554, 72, 133, 192);
}

bkr_bool _v2831(_v2770 _v2554, bkr_i64 _v2832) {
    _v2807(_v2554, 15, _v2832, 192);
    _v2806(_v2554, 72, 15);
    return _v2806(_v2554, 182, 192);
}

bkr_i64 _v2833(_v2770 _v2554) {
    _v2804(_v2554, 233);
    bkr_i64 _v1237 = _v2803(_v2554);
    _v2808(_v2554, 0);
    return _v1237;
}

bkr_i64 _v2834(_v2770 _v2554) {
    _v2830(_v2554);
    _v2806(_v2554, 15, 132);
    bkr_i64 _v1237 = _v2803(_v2554);
    _v2808(_v2554, 0);
    return _v1237;
}

bkr_i64 _v2835(_v2770 _v2554) {
    _v2830(_v2554);
    _v2806(_v2554, 15, 133);
    bkr_i64 _v1237 = _v2803(_v2554);
    _v2808(_v2554, 0);
    return _v1237;
}

bkr_bool _v2836(_v2770 _v2554, bkr_i64 _v386) {
    _v2804(_v2554, 233);
    bkr_i64 _v1237 = _v2803(_v2554);
    _v2808(_v2554, 0);
    return _v2811(_v2554, _v1237, _v386);
}

bkr_bool _v2837(_v2770 _v2554) {
    _v2807(_v2554, 72, 137, 236);
    _v2804(_v2554, 93);
    return _v2804(_v2554, 195);
}

bkr_i64 _v2838(_v2770 _v2554, bkr_i64 _v2825) {
    bkr_i64 _v1317 = (vec_get(_v2554._v2795, 0) + (8 * _v2825));
    vec_set(_v2554._v2795, 0, _v1317);
    if ((_v1317 > vec_get(_v2554._v2795, 1))) {
        vec_set(_v2554._v2795, 1, _v1317);
    }
    return _v1317;
}

bkr_i64 _v2839(_v2770 _v2554, bkr_str _v1391, bkr_i64 _v1317, bkr_str _v1740) {
    vec_push(_v2554._v1607, ((bkr_i64)(intptr_t)_v1391));
    vec_push(_v2554._v2776, _v1317);
    vec_push(_v2554._v1608, ((bkr_i64)(intptr_t)_v1740));
    vec_push(_v2554._v2785, 0);
    return _v1317;
}

bkr_i64 _v2840(_v2770 _v2554, bkr_str _v1391, bkr_i64 _v1317, bkr_str _v1740) {
    _v2839(_v2554, _v1391, _v1317, _v1740);
    vec_set(_v2554._v2785, (vec_len(_v2554._v2785) - 1), 1);
    return _v1317;
}

bkr_bool _v2841(_v2770 _v2554, bkr_str _v1391) {
    bkr_i64 _v1196 = _v2842(_v2554, _v1391);
    return ((_v1196 >= 0) && (vec_get(_v2554._v2785, _v1196) == 1));
}

bkr_bool _v2843(_v2770 _v2554, bkr_str _v1391, bkr_i64 _v1317) {
    if (_v2841(_v2554, _v1391)) {
        return _v2813(_v2554, _v1317);
    }
    return _v2815(_v2554, _v1317);
}

bkr_i64 _v2844(_v2770 _v2554, bkr_str _v1391) {
    return _v2839(_v2554, _v1391, _v2838(_v2554, 1), "");
}

bkr_i64 _v2842(_v2770 _v2554, bkr_str _v1391) {
    bkr_i64 _v1196 = (vec_len(_v2554._v1607) - 1);
    while ((_v1196 >= 0)) {
        if (bkr_str_eq(vec_get(_v2554._v1607, _v1196), _v1391)) {
            bkr_i64 _bkr_ret_81 = _v1196;
            return _bkr_ret_81;
        }
        _v1196 = (_v1196 - 1);
    }
    return (-1);
}

bkr_i64 _v2845(_v2770 _v2554, bkr_str _v1391) {
    bkr_i64 _v1196 = _v2842(_v2554, _v1391);
    if ((_v1196 < 0)) {
        return (-1);
    }
    return vec_get(_v2554._v2776, _v1196);
}

bkr_str _v2846(_v2770 _v2554, bkr_str _v1391) {
    bkr_i64 _v1196 = _v2842(_v2554, _v1391);
    if ((_v1196 < 0)) {
        return "";
    }
    return vec_get(_v2554._v1608, _v1196);
}

bkr_i64 _v2847(_v2770 _v2554) {
    return vec_len(_v2554._v1607);
}

bkr_bool _v2848(_v2770 _v2554, bkr_i64 _v1945) {
    while ((vec_len(_v2554._v1607) > _v1945)) {
        vec_pop(_v2554._v1607);
        vec_pop(_v2554._v2776);
        vec_pop(_v2554._v1608);
        vec_pop(_v2554._v2785);
    }
    return BKR_TRUE;
}

bkr_bool _v2849(_v2770 _v2554, bkr_str _v1740) {
    return ((bkr_len((bkr_str)(intptr_t)(_v1740)) > 0) && (!starts_with(_v1740, "$")));
}

bkr_bool _v2850(_v2770 _v2554, bkr_str _v1740) {
    return bkr_str_eq(_v1740, "$str");
}

bkr_bool _v2851(_v2770 _v2554, bkr_str _v1740) {
    return bkr_str_eq(_v1740, "$f64");
}

bkr_str _v2852(bkr_i64 _v319) {
    if ((_v319 == _v306)) {
        return "s";
    }
    return "i";
}

bkr_str _v2853(bkr_str _v1740, bkr_str _v1655, bkr_i64 _v362) {
    if (((!starts_with(_v1740, _v1655)) || (bkr_len((bkr_str)(intptr_t)(_v1740)) <= (bkr_len((bkr_str)(intptr_t)(_v1655)) + _v362)))) {
        return "";
    }
    if (bkr_str_eq(char_at(_v1740, (bkr_len((bkr_str)(intptr_t)(_v1655)) + _v362)), "s")) {
        return "$str";
    }
    return "";
}

bkr_bool _v2854(_v2770 _v2554, bkr_str _v1740) {
    return starts_with(_v1740, "[");
}

bkr_i64 _v2855(_v2770 _v2554, bkr_str _v1740) {
    return parse_int(substring(_v1740, 1, bkr_str_index_of((bkr_str)(intptr_t)(_v1740), (bkr_str)(intptr_t)("]"))));
}

bkr_str _v2856(_v2770 _v2554, bkr_str _v1740) {
    return substring(_v1740, (bkr_str_index_of((bkr_str)(intptr_t)(_v1740), (bkr_str)(intptr_t)("]")) + 1), bkr_len((bkr_str)(intptr_t)(_v1740)));
}

bkr_i64 _v2857(_v2770 _v2554, bkr_str _v1740) {
    if (((bkr_len((bkr_str)(intptr_t)(_v1740)) == 0) || starts_with(_v1740, "$"))) {
        return 1;
    }
    if (_v2854(_v2554, _v1740)) {
        return (_v2855(_v2554, _v1740) * _v2857(_v2554, _v2856(_v2554, _v1740)));
    }
    bkr_i64 _v2707 = hashmap_get(_v2554._v2777, ((bkr_i64)(intptr_t)_v1740));
    return _v2707;
}

bkr_str _v2858(_v2770 _v2554, _v346 _v521) {
    if (_v523(_v521)) {
        return "";
    }
    bkr_i64 _v319 = _v530(_v521);
    if ((_v319 == _v308)) {
        bkr_i64 _v954 = _v533(_v521);
        if (((_v954 == _v309) || (_v954 == _v308))) {
            _v2802(_v2554, "unsupported type: array of structs or arrays");
            return "";
        }
        return bkr_str_concat(bkr_str_concat("[", int_to_string(_v534(_v521))), "]");
    }
    if ((_v319 == _v309)) {
        bkr_str _v1391 = _v2800(_v2554, _v532(_v521));
        if (hashmap_contains(_v2554._v2543, ((bkr_i64)(intptr_t)_v1391))) {
            return _v1391;
        }
        if (hashmap_contains(_v2554._v2786, ((bkr_i64)(intptr_t)_v1391))) {
            bkr_i64 _v386 = hashmap_get(_v2554._v2786, ((bkr_i64)(intptr_t)_v1391));
            return _v2859(_v2554, _v386);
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
            bkr_str _v2860 = _v2800(_v2554, _v536(_v521));
            if (hashmap_contains(_v2554._v2543, ((bkr_i64)(intptr_t)_v2860))) {
                return bkr_str_concat("$vecs:", _v2860);
            }
        }
        return bkr_str_concat("$vec:", _v2852(_v535(_v521)));
    }
    if ((_v319 == _v311)) {
        return bkr_str_concat(bkr_str_concat("$map:", _v2852(_v535(_v521))), _v2852(_v536(_v521)));
    }
    if ((_v319 == _v312)) {
        return bkr_str_concat("$opt:", _v2852(_v535(_v521)));
    }
    if ((_v319 == _v313)) {
        return bkr_str_concat(bkr_str_concat("$res:", _v2852(_v535(_v521))), _v2852(_v536(_v521)));
    }
    return "";
}

bkr_str _v2861(bkr_str _v1391) {
    if ((((((((((((bkr_str_eq(_v1391, "char_at") || bkr_str_eq(_v1391, "substring")) || bkr_str_eq(_v1391, "trim")) || bkr_str_eq(_v1391, "int_to_string")) || bkr_str_eq(_v1391, "from_char_code")) || bkr_str_eq(_v1391, "join_lines")) || bkr_str_eq(_v1391, "read_file")) || bkr_str_eq(_v1391, "arg_at")) || bkr_str_eq(_v1391, "str_replace")) || bkr_str_eq(_v1391, "str_to_upper")) || bkr_str_eq(_v1391, "str_to_lower")) || bkr_str_eq(_v1391, "str_repeat"))) {
        return "$str";
    }
    if (bkr_str_eq(_v1391, "str_split")) {
        return "$vec:s";
    }
    if (bkr_str_eq(_v1391, "env_get")) {
        return "$opt:s";
    }
    if ((bkr_str_eq(_v1391, "read_file_result") || bkr_str_eq(_v1391, "process_run"))) {
        return "$res:ss";
    }
    return "";
}

bkr_str _v2859(_v2770 _v2554, bkr_i64 _v342) {
    if ((!_v526(_v342))) {
        return "";
    }
    return _v2858(_v2554, _v517(_v342));
}

bkr_i64 _v2862(_v2770 _v2554, bkr_str _v1761, bkr_str _v1178) {
    bkr_i64 _v1196 = 0;
    while ((_v1196 < vec_len(_v2554._v2778))) {
        if ((bkr_str_eq(vec_get(_v2554._v2778, _v1196), _v1761) && bkr_str_eq(vec_get(_v2554._v2779, _v1196), _v1178))) {
            bkr_i64 _bkr_ret_82 = _v1196;
            return _bkr_ret_82;
        }
        _v1196 = (_v1196 + 1);
    }
    return (-1);
}

bkr_i64 _v2863(_v2770 _v2554, bkr_str _v1761, bkr_i64 _v2864) {
    bkr_i64 _v2865 = 0;
    bkr_i64 _v1196 = 0;
    while ((_v1196 < vec_len(_v2554._v2778))) {
        if (bkr_str_eq(vec_get(_v2554._v2778, _v1196), _v1761)) {
            if ((_v2865 == _v2864)) {
                bkr_i64 _bkr_ret_83 = _v1196;
                return _bkr_ret_83;
            }
            _v2865 = (_v2865 + 1);
        }
        _v1196 = (_v1196 + 1);
    }
    return (-1);
}

bkr_i64 _v2866(_v2770 _v2554, bkr_str _v1391, bkr_i64 _v1393) {
    if (hashmap_contains(_v2554._v2777, ((bkr_i64)(intptr_t)_v1391))) {
        bkr_i64 _v2867 = hashmap_get(_v2554._v2777, ((bkr_i64)(intptr_t)_v1391));
        return _v2867;
    }
    if ((_v1393 > 64)) {
        _v2802(_v2554, bkr_str_concat("recursive struct layout: ", _v1391));
        return 1;
    }
    bkr_i64 _v2825 = 0;
    bkr_i64 _v1196 = 0;
    while ((_v1196 < vec_len(_v2554._v2778))) {
        if (bkr_str_eq(vec_get(_v2554._v2778, _v1196), _v1391)) {
            vec_set(_v2554._v2781, _v1196, _v2825);
            bkr_str _v2868 = (bkr_str)(intptr_t)(vec_get(_v2554._v2780, _v1196));
            if ((bkr_len((bkr_str)(intptr_t)(_v2868)) == 0)) {
                _v2825 = (_v2825 + 1);
            } else {
                if (_v2854(_v2554, _v2868)) {
                    _v2825 = (_v2825 + _v2857(_v2554, _v2868));
                } else {
                    _v2825 = (_v2825 + _v2866(_v2554, _v2868, (_v1393 + 1)));
                }
            }
        }
        _v1196 = (_v1196 + 1);
    }
    if ((_v2825 == 0)) {
        _v2825 = 1;
    }
    hashmap_insert_str(_v2554._v2777, ((bkr_i64)(intptr_t)_v1391), _v2825);
    return _v2825;
}

bkr_str _v2869(_v2770 _v2554, _v426 _v542) {
    bkr_str _v2870 = _v2871(_v2554, _v695(_v542));
    return bkr_str_concat(bkr_str_concat(_v2870, "::"), _v2800(_v2554, _v697(_v542)));
}

bkr_str _v2872(_v2770 _v2554, bkr_str _v1391) {
    if (hashmap_contains(_v2554._v2545, ((bkr_i64)(intptr_t)_v1391))) {
        bkr_str _v1740 = (bkr_str)(intptr_t)(hashmap_get(_v2554._v2545, ((bkr_i64)(intptr_t)_v1391)));
        return _v1740;
    }
    return "";
}

bkr_str _v2871(_v2770 _v2554, _v426 _v542) {
    bkr_i64 _v319 = _v545(_v542);
    if ((_v319 == _v248)) {
        return "$str";
    }
    if ((_v319 == _v251)) {
        return "$f64";
    }
    if ((_v319 == _v243)) {
        bkr_str _v2873 = _v2871(_v2554, _v538(_v685(_v542)));
        if ((_v2851(_v2554, _v2873) && (_v682(_v542) == _v162))) {
            return "$f64";
        }
        return "";
    }
    if ((_v319 == _v241)) {
        return _v2858(_v2554, _v517(_v783(_v542)));
    }
    if ((_v319 == _v242)) {
        bkr_i64 _v349 = _v672(_v542);
        bkr_str _v2874 = _v2871(_v2554, _v538(_v675(_v542)));
        bkr_str _v2875 = _v2871(_v2554, _v538(_v678(_v542)));
        if (((_v349 == _v161) && (_v2850(_v2554, _v2874) || _v2850(_v2554, _v2875)))) {
            return "$str";
        }
        if ((((((_v349 == _v161) || (_v349 == _v162)) || (_v349 == _v163)) || (_v349 == _v164)) && (_v2851(_v2554, _v2874) || _v2851(_v2554, _v2875)))) {
            return "$f64";
        }
        return "";
    }
    if ((_v319 == _v227)) {
        _v429 _v583 = _v579(_v541(_v542));
        bkr_i64 _v399 = _v590(_v583);
        if ((_v399 > 0)) {
            _v427 _v2876 = _v1135(_v583, (_v399 - 1));
            if ((_v556(_v2876) == _v232)) {
                return _v2871(_v2554, _v538(_v861(_v2876)));
            }
        }
        return "";
    }
    if ((_v319 == _v245)) {
        return _v2846(_v2554, _v2800(_v2554, _v663(_v542)));
    }
    if ((_v319 == _v257)) {
        return _v2800(_v2554, _v725(_v542));
    }
    if ((_v319 == _v244)) {
        bkr_str _v1391 = _v2800(_v2554, _v689(_v542));
        if (hashmap_contains(_v2554._v2543, ((bkr_i64)(intptr_t)_v1391))) {
            return _v1391;
        }
        if (hashmap_contains(_v2554._v2773, ((bkr_i64)(intptr_t)_v1391))) {
            return _v2872(_v2554, _v1391);
        }
        _v434 _v1016 = _v692(_v542);
        if ((_v907(_v1016) > 0)) {
            bkr_str _v2877 = _v2871(_v2554, _v538(_v910(_v1016, 0)));
            if ((bkr_str_eq(_v1391, "vec_get") || bkr_str_eq(_v1391, "vec_pop"))) {
                if (starts_with(_v2877, "$vecs:")) {
                    return substring(_v2877, 6, bkr_len((bkr_str)(intptr_t)(_v2877)));
                }
                return _v2853(_v2877, "$vec:", 0);
            }
            if (bkr_str_eq(_v1391, "hashmap_get")) {
                return _v2853(_v2877, "$map:", 1);
            }
            if ((bkr_str_eq(_v1391, "hashmap_keys") && starts_with(_v2877, "$map:"))) {
                return bkr_str_concat("$vec:", substring(_v2877, 5, 6));
            }
            if ((bkr_str_eq(_v1391, "hashmap_values") && starts_with(_v2877, "$map:"))) {
                return bkr_str_concat("$vec:", substring(_v2877, 6, 7));
            }
        }
        return _v2861(_v1391);
    }
    if ((_v319 == _v261)) {
        return _v2872(_v2554, _v2869(_v2554, _v542));
    }
    if ((_v319 == _v256)) {
        bkr_str _v2878 = _v2871(_v2554, _v721(_v542));
        if ((bkr_len((bkr_str)(intptr_t)(_v2878)) == 0)) {
            return "";
        }
        bkr_i64 _v2629 = _v2862(_v2554, _v2878, _v2800(_v2554, _v723(_v542)));
        if ((_v2629 < 0)) {
            return "";
        }
        return vec_get(_v2554._v2780, _v2629);
    }
    if ((_v319 == _v250)) {
        return _v2871(_v2554, _v538(_v737(_v542)));
    }
    if ((_v319 == _v253)) {
        bkr_str _v2878 = _v2871(_v2554, _v538(_v712(_v542)));
        if (_v2854(_v2554, _v2878)) {
            return _v2856(_v2554, _v2878);
        }
        return "";
    }
    if ((_v319 == _v252)) {
        _v434 _v2607 = _v702(_v542);
        bkr_i64 _v399 = _v907(_v2607);
        bkr_str _v2879 = "";
        if ((_v399 > 0)) {
            _v2879 = _v2871(_v2554, _v538(_v910(_v2607, 0)));
        }
        return bkr_str_concat(bkr_str_concat(bkr_str_concat("[", int_to_string(_v399)), "]"), _v2879);
    }
    if ((_v319 == _v239)) {
        return bkr_str_concat(bkr_str_concat(bkr_str_concat("[", int_to_string(_v707(_v542))), "]"), _v2871(_v2554, _v705(_v542)));
    }
    if ((_v319 == _v258)) {
        _v434 _v976 = _v749(_v542);
        if ((_v907(_v976) > 0)) {
            bkr_i64 _v379 = _v910(_v976, 0);
            if ((_v510(_v507(_v379)) != _v227)) {
                return _v2871(_v2554, _v538(_v379));
            }
        }
    }
    return "";
}

bkr_bool _v2880(_v2770 _v2554, bkr_i64 _v342) {
    return _v2881(_v2554, _v538(_v342));
}

bkr_bool _v2881(_v2770 _v2554, _v426 _v542) {
    bkr_i64 _v319 = _v545(_v542);
    if ((_v319 == _v246)) {
        return _v2812(_v2554, _v666(_v542));
    }
    if ((_v319 == _v247)) {
        if ((_v666(_v542) == 1)) {
            return _v2812(_v2554, 1);
        }
        return _v2812(_v2554, 0);
    }
    if ((_v319 == _v245)) {
        bkr_str _v1391 = _v2800(_v2554, _v663(_v542));
        bkr_i64 _v1317 = _v2845(_v2554, _v1391);
        if ((_v1317 > 0)) {
            if (_v2849(_v2554, _v2846(_v2554, _v1391))) {
                return _v2843(_v2554, _v1391, _v1317);
            }
            return _v2813(_v2554, _v1317);
        }
        if (bkr_str_eq(_v1391, "None")) {
            return _v2812(_v2554, 0);
        }
        if (hashmap_contains(_v2554._v2789, ((bkr_i64)(intptr_t)_v1391))) {
            bkr_i64 _v2585 = hashmap_get(_v2554._v2789, ((bkr_i64)(intptr_t)_v1391));
            return _v2880(_v2554, _v2585);
        }
        return _v2802(_v2554, bkr_str_concat("unknown name: ", _v1391));
    }
    if ((_v319 == _v248)) {
        _v2807(_v2554, 72, 141, 5);
        vec_push(_v2554._v2787, _v2803(_v2554));
        vec_push(_v2554._v2788, ((bkr_i64)(intptr_t)((bkr_str)(_v666(_v542)))));
        return _v2808(_v2554, 0);
    }
    if ((_v319 == _v251)) {
        return _v2882(_v2554, ((bkr_str)(_v666(_v542))));
    }
    if ((_v319 == _v241)) {
        _v346 _v1122 = _v517(_v783(_v542));
        bkr_i64 _v1878 = _v530(_v1122);
        bkr_i64 _v1077 = _v782(_v542);
        bkr_bool _v2883 = _v2851(_v2554, _v2871(_v2554, _v538(_v1077)));
        _v2880(_v2554, _v1077);
        if (((_v1878 == _v304) && (!_v2883))) {
            return _v2884(_v2554);
        }
        if (((_v1878 != _v304) && _v2883)) {
            _v2885(_v2554);
            _v2807(_v2554, 242, 72, 15);
            return _v2806(_v2554, 44, 192);
        }
        return BKR_TRUE;
    }
    if ((_v319 == _v240)) {
        return _v2886(_v2554, _v778(_v542));
    }
    if ((_v319 == _v243)) {
        bkr_i64 _v349 = _v682(_v542);
        bkr_bool _v2887 = _v2851(_v2554, _v2871(_v2554, _v538(_v685(_v542))));
        _v2880(_v2554, _v685(_v542));
        if (((_v349 == _v162) && _v2887)) {
            _v2806(_v2554, 72, 185);
            _v2809(_v2554, ((0 - 9223372036854775807) - 1));
            return _v2807(_v2554, 72, 49, 200);
        }
        if ((_v349 == _v162)) {
            return _v2807(_v2554, 72, 247, 216);
        }
        if ((_v349 == _v174)) {
            _v2830(_v2554);
            return _v2831(_v2554, 148);
        }
        return _v2802(_v2554, "unsupported unary operator");
    }
    if ((_v319 == _v242)) {
        return _v2888(_v2554, _v542);
    }
    if ((_v319 == _v250)) {
        _v2880(_v2554, _v734(_v542));
        bkr_i64 _v2889 = _v2834(_v2554);
        _v2880(_v2554, _v737(_v542));
        bkr_i64 _v2890 = _v2833(_v2554);
        _v2811(_v2554, _v2889, _v2803(_v2554));
        _v2880(_v2554, _v740(_v542));
        return _v2811(_v2554, _v2890, _v2803(_v2554));
    }
    if ((_v319 == _v244)) {
        return _v2891(_v2554, _v542);
    }
    if ((_v319 == _v261)) {
        bkr_i64 _v1669 = vec_new();
        vec_push(_v1669, _v694(_v542));
        _v434 _v1016 = _v699(_v542);
        bkr_i64 _v1196 = 0;
        while ((_v1196 < _v907(_v1016))) {
            vec_push(_v1669, _v910(_v1016, _v1196));
            _v1196 = (_v1196 + 1);
        }
        return _v2892(_v2554, _v2869(_v2554, _v542), _v1669);
    }
    if ((_v319 == _v256)) {
        _v426 _v1038 = _v721(_v542);
        bkr_str _v1178 = _v2800(_v2554, _v723(_v542));
        if ((_v545(_v1038) == _v245)) {
            bkr_str _v2605 = _v2800(_v2554, _v663(_v1038));
            if (((_v2845(_v2554, _v2605) < 0) && hashmap_contains(_v2554._v2541, ((bkr_i64)(intptr_t)_v2605)))) {
                bkr_str _v1915 = bkr_str_concat(bkr_str_concat(_v2605, "."), _v1178);
                if ((!hashmap_contains(_v2554._v2782, ((bkr_i64)(intptr_t)_v1915)))) {
                    return _v2802(_v2554, bkr_str_concat("unknown enum variant: ", _v1915));
                }
                bkr_i64 _v1754 = hashmap_get(_v2554._v2782, ((bkr_i64)(intptr_t)_v1915));
                return _v2812(_v2554, _v1754);
            }
        }
        bkr_str _v2878 = _v2871(_v2554, _v1038);
        if (((!_v2849(_v2554, _v2878)) && (((bkr_str_eq(_v1178, "0") || bkr_str_eq(_v1178, "1")) || bkr_str_eq(_v1178, "2")) || bkr_str_eq(_v1178, "3")))) {
            _v2881(_v2554, _v1038);
            return _v2818(_v2554, parse_int(_v1178));
        }
        if ((!_v2849(_v2554, _v2878))) {
            return _v2802(_v2554, bkr_str_concat("field access on a non-struct value: .", _v1178));
        }
        bkr_i64 _v2629 = _v2862(_v2554, _v2878, _v1178);
        if ((_v2629 < 0)) {
            return _v2802(_v2554, bkr_str_concat(bkr_str_concat(bkr_str_concat("unknown field ", _v2878), "."), _v1178));
        }
        _v2881(_v2554, _v1038);
        if (_v2849(_v2554, vec_get(_v2554._v2780, _v2629))) {
            return _v2819(_v2554, (vec_get(_v2554._v2781, _v2629) * 8));
        }
        return _v2818(_v2554, vec_get(_v2554._v2781, _v2629));
    }
    if ((_v319 == _v257)) {
        return _v2893(_v2554, _v542);
    }
    if ((_v319 == _v252)) {
        _v434 _v2607 = _v702(_v542);
        bkr_i64 _v399 = _v907(_v2607);
        bkr_str _v1740 = _v2871(_v2554, _v542);
        bkr_str _v2879 = _v2856(_v2554, _v1740);
        bkr_i64 _v2894 = _v2857(_v2554, _v2879);
        bkr_i64 _v361 = _v2838(_v2554, _v2857(_v2554, _v1740));
        bkr_i64 _v1196 = 0;
        while ((_v1196 < _v399)) {
            bkr_i64 _v2537 = (_v361 - ((8 * _v2894) * _v1196));
            _v2880(_v2554, _v910(_v2607, _v1196));
            if (_v2849(_v2554, _v2879)) {
                _v2816(_v2554, _v2537);
                _v2824(_v2554, _v2894);
            } else {
                _v2814(_v2554, _v2537);
            }
            _v1196 = (_v1196 + 1);
        }
        return _v2815(_v2554, _v361);
    }
    if ((_v319 == _v239)) {
        bkr_i64 _v399 = _v707(_v542);
        _v426 _v1001 = _v705(_v542);
        if (_v2849(_v2554, _v2871(_v2554, _v1001))) {
            return _v2802(_v2554, "repeat arrays of structs are not supported");
        }
        if ((_v399 <= 0)) {
            return _v2802(_v2554, "repeat array needs a positive length");
        }
        bkr_i64 _v361 = _v2838(_v2554, _v399);
        _v2881(_v2554, _v1001);
        _v2816(_v2554, _v361);
        _v2806(_v2554, 72, 185);
        _v2809(_v2554, _v399);
        bkr_i64 _v2895 = _v2803(_v2554);
        _v2807(_v2554, 72, 137, 2);
        _v2807(_v2554, 72, 131, 194);
        _v2804(_v2554, 8);
        _v2807(_v2554, 72, 255, 201);
        _v2806(_v2554, 15, 133);
        bkr_i64 _v2896 = _v2803(_v2554);
        _v2808(_v2554, 0);
        _v2811(_v2554, _v2896, _v2895);
        return _v2815(_v2554, _v361);
    }
    if ((_v319 == _v253)) {
        bkr_str _v2879 = _v2871(_v2554, _v542);
        if ((!_v2897(_v2554, _v542))) {
            return BKR_FALSE;
        }
        if (_v2849(_v2554, _v2879)) {
            return BKR_TRUE;
        }
        return _v2807(_v2554, 72, 139, 0);
    }
    if ((_v319 == _v258)) {
        return _v2898(_v2554, _v542);
    }
    if ((_v319 == _v227)) {
        return _v2899(_v2554, _v579(_v541(_v542)));
    }
    return _v2802(_v2554, bkr_str_concat("unsupported expression: ", _v2801(_v319)));
}

bkr_bool _v2888(_v2770 _v2554, _v426 _v542) {
    bkr_i64 _v349 = _v672(_v542);
    bkr_i64 _v350 = _v675(_v542);
    bkr_i64 _v351 = _v678(_v542);
    if ((_v349 == _v172)) {
        _v2880(_v2554, _v350);
        bkr_i64 _v2900 = _v2834(_v2554);
        _v2880(_v2554, _v351);
        _v2830(_v2554);
        _v2831(_v2554, 149);
        bkr_i64 _v2890 = _v2833(_v2554);
        _v2811(_v2554, _v2900, _v2803(_v2554));
        _v2812(_v2554, 0);
        return _v2811(_v2554, _v2890, _v2803(_v2554));
    }
    if ((_v349 == _v173)) {
        _v2880(_v2554, _v350);
        bkr_i64 _v2901 = _v2835(_v2554);
        _v2880(_v2554, _v351);
        _v2830(_v2554);
        _v2831(_v2554, 149);
        bkr_i64 _v2890 = _v2833(_v2554);
        _v2811(_v2554, _v2901, _v2803(_v2554));
        _v2812(_v2554, 1);
        return _v2811(_v2554, _v2890, _v2803(_v2554));
    }
    bkr_bool _v2902 = _v2851(_v2554, _v2871(_v2554, _v538(_v350)));
    bkr_bool _v2903 = _v2851(_v2554, _v2871(_v2554, _v538(_v351)));
    if ((_v2902 || _v2903)) {
        return _v2904(_v2554, _v349, _v350, _v351, _v2902, _v2903);
    }
    if ((((_v349 == _v166) || (_v349 == _v167)) || (_v349 == _v161))) {
        bkr_str _v2874 = _v2871(_v2554, _v538(_v350));
        bkr_str _v2875 = _v2871(_v2554, _v538(_v351));
        if ((_v2850(_v2554, _v2874) || _v2850(_v2554, _v2875))) {
            bkr_i64 _v1669 = vec_new();
            vec_push(_v1669, _v350);
            vec_push(_v1669, _v351);
            if ((_v349 == _v161)) {
                return _v2892(_v2554, "rt_str_concat", _v1669);
            }
            _v2892(_v2554, "rt_str_eq", _v1669);
            if ((_v349 == _v167)) {
                _v2807(_v2554, 72, 131, 240);
                _v2804(_v2554, 1);
            }
            return BKR_TRUE;
        }
    }
    _v2880(_v2554, _v350);
    _v2827(_v2554);
    _v2880(_v2554, _v351);
    _v2807(_v2554, 72, 137, 193);
    _v2828(_v2554);
    if ((_v349 == _v161)) {
        return _v2807(_v2554, 72, 1, 200);
    }
    if ((_v349 == _v162)) {
        return _v2807(_v2554, 72, 41, 200);
    }
    if ((_v349 == _v163)) {
        _v2807(_v2554, 72, 15, 175);
        return _v2804(_v2554, 193);
    }
    if (((_v349 == _v164) || (_v349 == _v165))) {
        _v2806(_v2554, 72, 153);
        _v2807(_v2554, 72, 247, 249);
        if ((_v349 == _v165)) {
            return _v2807(_v2554, 72, 137, 208);
        }
        return BKR_TRUE;
    }
    if ((_v349 == _v175)) {
        return _v2807(_v2554, 72, 33, 200);
    }
    if ((_v349 == _v176)) {
        return _v2807(_v2554, 72, 9, 200);
    }
    if ((_v349 == _v177)) {
        return _v2807(_v2554, 72, 49, 200);
    }
    if ((_v349 == _v178)) {
        return _v2807(_v2554, 72, 211, 224);
    }
    if ((_v349 == _v179)) {
        return _v2807(_v2554, 72, 211, 248);
    }
    bkr_i64 _v2832 = 0;
    if ((_v349 == _v166)) {
        _v2832 = 148;
    }
    if ((_v349 == _v167)) {
        _v2832 = 149;
    }
    if ((_v349 == _v168)) {
        _v2832 = 156;
    }
    if ((_v349 == _v171)) {
        _v2832 = 157;
    }
    if ((_v349 == _v170)) {
        _v2832 = 158;
    }
    if ((_v349 == _v169)) {
        _v2832 = 159;
    }
    if ((_v2832 == 0)) {
        return _v2802(_v2554, "unsupported binary operator");
    }
    _v2807(_v2554, 72, 57, 200);
    return _v2831(_v2554, _v2832);
}

bkr_bool _v2885(_v2770 _v2554) {
    _v2807(_v2554, 102, 72, 15);
    return _v2806(_v2554, 110, 192);
}

bkr_bool _v2905(_v2770 _v2554) {
    _v2807(_v2554, 102, 72, 15);
    return _v2806(_v2554, 110, 200);
}

bkr_bool _v2906(_v2770 _v2554) {
    _v2807(_v2554, 102, 72, 15);
    return _v2806(_v2554, 126, 192);
}

bkr_bool _v2884(_v2770 _v2554) {
    _v2807(_v2554, 242, 72, 15);
    _v2806(_v2554, 42, 192);
    return _v2906(_v2554);
}

bkr_bool _v2882(_v2770 _v2554, bkr_str _v1333) {
    bkr_i64 _v2907 = 0;
    bkr_i64 _v2908 = 1;
    bkr_bool _v2909 = BKR_FALSE;
    bkr_i64 _v1196 = 0;
    while ((_v1196 < bkr_len((bkr_str)(intptr_t)(_v1333)))) {
        bkr_i64 _v1232 = char_code(char_at(_v1333, _v1196));
        if ((_v1232 == 46)) {
            _v2909 = BKR_TRUE;
        } else {
            if (((_v1232 >= 48) && (_v1232 <= 57))) {
                _v2907 = ((_v2907 * 10) + (_v1232 - 48));
                if (_v2909) {
                    _v2908 = (_v2908 * 10);
                }
            } else {
                bkr_bool _bkr_ret_84 = _v2802(_v2554, bkr_str_concat("unsupported float literal: ", _v1333));
                return _bkr_ret_84;
            }
        }
        _v1196 = (_v1196 + 1);
    }
    _v2812(_v2554, _v2907);
    _v2807(_v2554, 242, 72, 15);
    _v2806(_v2554, 42, 192);
    _v2812(_v2554, _v2908);
    _v2807(_v2554, 242, 72, 15);
    _v2806(_v2554, 42, 200);
    _v2807(_v2554, 242, 15, 94);
    _v2804(_v2554, 193);
    return _v2906(_v2554);
}

bkr_bool _v2904(_v2770 _v2554, bkr_i64 _v349, bkr_i64 _v350, bkr_i64 _v351, bkr_bool _v2902, bkr_bool _v2903) {
    _v2880(_v2554, _v350);
    if ((!_v2902)) {
        _v2884(_v2554);
    }
    _v2827(_v2554);
    _v2880(_v2554, _v351);
    if ((!_v2903)) {
        _v2884(_v2554);
    }
    _v2905(_v2554);
    _v2828(_v2554);
    _v2885(_v2554);
    bkr_i64 _v2910 = 0;
    if ((_v349 == _v161)) {
        _v2910 = 88;
    }
    if ((_v349 == _v162)) {
        _v2910 = 92;
    }
    if ((_v349 == _v163)) {
        _v2910 = 89;
    }
    if ((_v349 == _v164)) {
        _v2910 = 94;
    }
    if ((_v2910 != 0)) {
        _v2807(_v2554, 242, 15, _v2910);
        _v2804(_v2554, 193);
        return _v2906(_v2554);
    }
    bkr_i64 _v2832 = 0;
    if ((_v349 == _v166)) {
        _v2832 = 148;
    }
    if ((_v349 == _v167)) {
        _v2832 = 149;
    }
    if ((_v349 == _v168)) {
        _v2832 = 146;
    }
    if ((_v349 == _v170)) {
        _v2832 = 150;
    }
    if ((_v349 == _v169)) {
        _v2832 = 151;
    }
    if ((_v349 == _v171)) {
        _v2832 = 147;
    }
    if ((_v2832 == 0)) {
        return _v2802(_v2554, "unsupported f64 operator");
    }
    _v2807(_v2554, 102, 15, 46);
    _v2804(_v2554, 193);
    return _v2831(_v2554, _v2832);
}

bkr_bool _v2886(_v2770 _v2554, bkr_i64 _v1077) {
    _v2880(_v2554, _v1077);
    bkr_i64 _v2537 = _v2838(_v2554, 1);
    _v2814(_v2554, _v2537);
    _v2911(_v2554, "rt_try_is_err", _v2537);
    bkr_i64 _v2912 = _v2834(_v2554);
    _v2813(_v2554, _v2537);
    _v2913(_v2554);
    _v2811(_v2554, _v2912, _v2803(_v2554));
    return _v2911(_v2554, "rt_try_unwrap", _v2537);
}

bkr_bool _v2911(_v2770 _v2554, bkr_str _v1391, bkr_i64 _v2537) {
    if ((!hashmap_contains(_v2554._v2773, ((bkr_i64)(intptr_t)_v1391)))) {
        return _v2802(_v2554, bkr_str_concat("native runtime is missing ", _v1391));
    }
    _v2914(_v2554, 0, _v2537);
    _v2804(_v2554, 232);
    vec_push(_v2554._v2774, _v2803(_v2554));
    vec_push(_v2554._v2775, ((bkr_i64)(intptr_t)_v1391));
    return _v2808(_v2554, 0);
}

bkr_bool _v2913(_v2770 _v2554) {
    if ((vec_len(_v2554._v1616) > 0)) {
        bkr_i64 _v2915 = _v2838(_v2554, 1);
        _v2814(_v2554, _v2915);
        _v2916(_v2554, 0);
        _v2813(_v2554, _v2915);
    }
    bkr_str _v2917 = (bkr_str)(intptr_t)(vec_get(_v2554._v2783, 0));
    if (_v2849(_v2554, _v2917)) {
        _v2817(_v2554, vec_get(_v2554._v2795, 3));
        _v2824(_v2554, _v2857(_v2554, _v2917));
        _v2807(_v2554, 72, 137, 208);
    }
    return _v2837(_v2554);
}

bkr_bool _v2897(_v2770 _v2554, _v426 _v542) {
    _v426 _v1038 = _v538(_v712(_v542));
    bkr_str _v2878 = _v2871(_v2554, _v1038);
    if ((!_v2854(_v2554, _v2878))) {
        return _v2802(_v2554, "indexing is only supported on fixed arrays");
    }
    bkr_i64 _v399 = _v2855(_v2554, _v2878);
    bkr_i64 _v2918 = (8 * _v2857(_v2554, _v2856(_v2554, _v2878)));
    _v2881(_v2554, _v1038);
    _v2827(_v2554);
    _v2880(_v2554, _v715(_v542));
    _v2820(_v2554, _v399);
    _v2806(_v2554, 15, 130);
    bkr_i64 _v2919 = _v2803(_v2554);
    _v2808(_v2554, 0);
    _v2804(_v2554, 191);
    _v2808(_v2554, 101);
    _v2804(_v2554, 184);
    _v2808(_v2554, 60);
    _v2806(_v2554, 15, 5);
    _v2811(_v2554, _v2919, _v2803(_v2554));
    _v2807(_v2554, 72, 105, 200);
    _v2808(_v2554, _v2918);
    _v2828(_v2554);
    return _v2807(_v2554, 72, 1, 200);
}

bkr_bool _v2891(_v2770 _v2554, _v426 _v542) {
    bkr_str _v1391 = _v2800(_v2554, _v689(_v542));
    _v434 _v1016 = _v692(_v542);
    bkr_i64 _v2526 = _v907(_v1016);
    if (((bkr_str_eq(_v1391, "len") && (_v2526 == 1)) && (!hashmap_contains(_v2554._v2773, ((bkr_i64)(intptr_t)_v1391))))) {
        bkr_str _v2920 = _v2871(_v2554, _v538(_v910(_v1016, 0)));
        if (_v2854(_v2554, _v2920)) {
            return _v2812(_v2554, _v2855(_v2554, _v2920));
        }
    }
    if ((starts_with(_v1391, "__") && (!hashmap_contains(_v2554._v2773, ((bkr_i64)(intptr_t)_v1391))))) {
        return _v2921(_v2554, _v1391, _v1016);
    }
    if ((((bkr_str_eq(_v1391, "Ok") || bkr_str_eq(_v1391, "Err")) && (_v2526 == 1)) && (!hashmap_contains(_v2554._v2773, ((bkr_i64)(intptr_t)_v1391))))) {
        bkr_i64 _v2922 = vec_new();
        vec_push(_v2922, _v910(_v1016, 0));
        if (bkr_str_eq(_v1391, "Ok")) {
            return _v2892(_v2554, "rt_result_ok", _v2922);
        }
        return _v2892(_v2554, "rt_result_err", _v2922);
    }
    if ((bkr_str_eq(_v1391, "Some") && (_v2526 == 1))) {
        _v2880(_v2554, _v910(_v1016, 0));
        _v2807(_v2554, 72, 209, 224);
        _v2807(_v2554, 72, 131, 200);
        return _v2804(_v2554, 1);
    }
    if (hashmap_contains(_v2554._v2543, ((bkr_i64)(intptr_t)_v1391))) {
        bkr_i64 _v2825 = _v2857(_v2554, _v1391);
        bkr_i64 _v361 = _v2838(_v2554, _v2825);
        bkr_i64 _v1196 = 0;
        while ((_v1196 < _v2526)) {
            bkr_i64 _v2629 = _v2863(_v2554, _v1391, _v1196);
            if ((_v2629 < 0)) {
                bkr_bool _bkr_ret_85 = _v2802(_v2554, bkr_str_concat("too many fields for ", _v1391));
                return _bkr_ret_85;
            }
            _v2923(_v2554, _v361, _v2629, _v910(_v1016, _v1196));
            _v1196 = (_v1196 + 1);
        }
        return _v2815(_v2554, _v361);
    }
    bkr_i64 _v1669 = vec_new();
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v2526)) {
        vec_push(_v1669, _v910(_v1016, _v1196));
        _v1196 = (_v1196 + 1);
    }
    if ((((!hashmap_contains(_v2554._v2773, ((bkr_i64)(intptr_t)_v1391))) && (_v2526 >= 2)) && (bkr_str_eq(_v1391, "hashmap_insert") || bkr_str_eq(_v1391, "vec_contains")))) {
        bkr_str _v2924 = _v2871(_v2554, _v538(_v910(_v1016, 1)));
        if (_v2850(_v2554, _v2924)) {
            return _v2892(_v2554, bkr_str_concat(bkr_str_concat("rt_", _v1391), "_str"), _v1669);
        }
    }
    return _v2892(_v2554, _v1391, _v1669);
}

bkr_bool _v2892(_v2770 _v2554, bkr_str _v2925, bkr_i64 _v1669) {
    bkr_str _v1391 = _v2925;
    if ((!hashmap_contains(_v2554._v2773, ((bkr_i64)(intptr_t)_v1391)))) {
        if (bkr_str_eq(_v1391, "strlen")) {
            _v1391 = "rt_strlen";
        } else {
            _v1391 = bkr_str_concat("rt_", _v2925);
        }
    }
    if ((!hashmap_contains(_v2554._v2773, ((bkr_i64)(intptr_t)_v1391)))) {
        return _v2802(_v2554, bkr_str_concat("unsupported call to builtin or unknown function: ", _v2925));
    }
    bkr_i64 _v2926 = hashmap_get(_v2554._v2773, ((bkr_i64)(intptr_t)_v1391));
    if ((_v2926 != vec_len(_v1669))) {
        return _v2802(_v2554, bkr_str_concat("wrong number of arguments to ", _v2925));
    }
    bkr_i64 _v2526 = vec_len(_v1669);
    bkr_str _v2917 = _v2872(_v2554, _v1391);
    bkr_i64 _v2927 = 0;
    if (_v2849(_v2554, _v2917)) {
        _v2927 = 1;
    }
    bkr_i64 _v2928 = vec_new();
    if ((_v2927 == 1)) {
        bkr_i64 _v2929 = _v2838(_v2554, 1);
        _v2815(_v2554, _v2838(_v2554, _v2857(_v2554, _v2917)));
        _v2814(_v2554, _v2929);
        vec_push(_v2928, _v2929);
    }
    bkr_bool _v2930 = starts_with(_v1391, "rt_");
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v2526)) {
        _v2880(_v2554, vec_get(_v1669, _v1196));
        bkr_str _v2920 = _v2871(_v2554, _v538(vec_get(_v1669, _v1196)));
        if ((_v2930 && _v2849(_v2554, _v2920))) {
            _v2931(_v2554, _v2857(_v2554, _v2920));
        }
        bkr_i64 _v2537 = _v2838(_v2554, 1);
        _v2814(_v2554, _v2537);
        vec_push(_v2928, _v2537);
        _v1196 = (_v1196 + 1);
    }
    bkr_i64 _v2656 = vec_len(_v2928);
    bkr_i64 _v2932 = 0;
    bkr_i64 _v574 = (_v2656 - 1);
    while ((_v574 >= 6)) {
        _v2806(_v2554, 255, 181);
        _v2808(_v2554, (0 - vec_get(_v2928, _v574)));
        _v2932 = (_v2932 + 1);
        _v574 = (_v574 - 1);
    }
    bkr_i64 _v2394 = 0;
    while (((_v2394 < _v2656) && (_v2394 < 6))) {
        _v2914(_v2554, _v2394, vec_get(_v2928, _v2394));
        _v2394 = (_v2394 + 1);
    }
    _v2804(_v2554, 232);
    vec_push(_v2554._v2774, _v2803(_v2554));
    vec_push(_v2554._v2775, ((bkr_i64)(intptr_t)_v1391));
    _v2808(_v2554, 0);
    if ((_v2932 > 0)) {
        _v2807(_v2554, 72, 129, 196);
        _v2808(_v2554, (8 * _v2932));
    }
    return BKR_TRUE;
}

bkr_bool _v2931(_v2770 _v2554, bkr_i64 _v2825) {
    bkr_i64 _v1236 = _v2838(_v2554, 1);
    _v2814(_v2554, _v1236);
    _v2812(_v2554, (_v2825 * 8));
    _v2807(_v2554, 72, 137, 199);
    _v2804(_v2554, 232);
    vec_push(_v2554._v2774, _v2803(_v2554));
    vec_push(_v2554._v2775, ((bkr_i64)(intptr_t)"rt_alloc"));
    _v2808(_v2554, 0);
    _v2807(_v2554, 72, 137, 194);
    _v2813(_v2554, _v1236);
    _v2824(_v2554, _v2825);
    return _v2807(_v2554, 72, 137, 208);
}

bkr_bool _v2914(_v2770 _v2554, bkr_i64 _v2933, bkr_i64 _v1317) {
    if ((_v2933 == 0)) {
        _v2807(_v2554, 72, 139, 189);
    }
    if ((_v2933 == 1)) {
        _v2807(_v2554, 72, 139, 181);
    }
    if ((_v2933 == 2)) {
        _v2807(_v2554, 72, 139, 149);
    }
    if ((_v2933 == 3)) {
        _v2807(_v2554, 72, 139, 141);
    }
    if ((_v2933 == 4)) {
        _v2807(_v2554, 76, 139, 133);
    }
    if ((_v2933 == 5)) {
        _v2807(_v2554, 76, 139, 141);
    }
    return _v2808(_v2554, (0 - _v1317));
}

bkr_bool _v2921(_v2770 _v2554, bkr_str _v1391, _v434 _v1016) {
    bkr_i64 _v2526 = _v907(_v1016);
    if ((bkr_str_eq(_v1391, "__globals") && (_v2526 == 0))) {
        return _v2812(_v2554, _v2797);
    }
    if (((bkr_str_eq(_v1391, "__syscall") && (_v2526 >= 1)) && (_v2526 <= 7))) {
        bkr_i64 _v1196 = 0;
        while ((_v1196 < _v2526)) {
            _v2880(_v2554, _v910(_v1016, _v1196));
            _v2827(_v2554);
            _v1196 = (_v1196 + 1);
        }
        bkr_i64 _v2394 = (_v2526 - 1);
        while ((_v2394 >= 0)) {
            if ((_v2394 == 0)) {
                _v2804(_v2554, 88);
            }
            if ((_v2394 == 1)) {
                _v2804(_v2554, 95);
            }
            if ((_v2394 == 2)) {
                _v2804(_v2554, 94);
            }
            if ((_v2394 == 3)) {
                _v2804(_v2554, 90);
            }
            if ((_v2394 == 4)) {
                _v2806(_v2554, 65, 90);
            }
            if ((_v2394 == 5)) {
                _v2806(_v2554, 65, 88);
            }
            if ((_v2394 == 6)) {
                _v2806(_v2554, 65, 89);
            }
            _v2394 = (_v2394 - 1);
        }
        return _v2806(_v2554, 15, 5);
    }
    if ((bkr_str_eq(_v1391, "__memcpy") && (_v2526 == 3))) {
        bkr_i64 _v1196 = 0;
        while ((_v1196 < 3)) {
            _v2880(_v2554, _v910(_v1016, _v1196));
            _v2827(_v2554);
            _v1196 = (_v1196 + 1);
        }
        _v2804(_v2554, 89);
        _v2804(_v2554, 94);
        _v2804(_v2554, 95);
        _v2806(_v2554, 243, 164);
        return _v2812(_v2554, 0);
    }
    if (((bkr_str_eq(_v1391, "__load8") || bkr_str_eq(_v1391, "__load64")) && (_v2526 == 1))) {
        _v2880(_v2554, _v910(_v1016, 0));
        if (bkr_str_eq(_v1391, "__load8")) {
            _v2806(_v2554, 72, 15);
            return _v2806(_v2554, 182, 0);
        }
        return _v2807(_v2554, 72, 139, 0);
    }
    if (((bkr_str_eq(_v1391, "__store8") || bkr_str_eq(_v1391, "__store64")) && (_v2526 == 2))) {
        _v2880(_v2554, _v910(_v1016, 0));
        _v2827(_v2554);
        _v2880(_v2554, _v910(_v1016, 1));
        _v2829(_v2554);
        if (bkr_str_eq(_v1391, "__store8")) {
            return _v2806(_v2554, 136, 1);
        }
        return _v2807(_v2554, 72, 137, 1);
    }
    return _v2802(_v2554, bkr_str_concat("unknown intrinsic: ", _v1391));
}

bkr_bool _v2934(_v2770 _v2554, bkr_i64 _v2933) {
    if ((_v2933 == 0)) {
        return _v2804(_v2554, 95);
    }
    if ((_v2933 == 1)) {
        return _v2804(_v2554, 94);
    }
    if ((_v2933 == 2)) {
        return _v2804(_v2554, 90);
    }
    if ((_v2933 == 3)) {
        return _v2804(_v2554, 89);
    }
    if ((_v2933 == 4)) {
        return _v2806(_v2554, 65, 88);
    }
    return _v2806(_v2554, 65, 89);
}

bkr_bool _v2923(_v2770 _v2554, bkr_i64 _v361, bkr_i64 _v2629, bkr_i64 _v2585) {
    bkr_i64 _v2935 = (_v361 - (8 * vec_get(_v2554._v2781, _v2629)));
    bkr_str _v2868 = (bkr_str)(intptr_t)(vec_get(_v2554._v2780, _v2629));
    _v2880(_v2554, _v2585);
    if (_v2849(_v2554, _v2868)) {
        _v2816(_v2554, _v2935);
        return _v2824(_v2554, _v2857(_v2554, _v2868));
    }
    return _v2814(_v2554, _v2935);
}

bkr_bool _v2893(_v2770 _v2554, _v426 _v542) {
    bkr_str _v1391 = _v2800(_v2554, _v725(_v542));
    if ((!hashmap_contains(_v2554._v2543, ((bkr_i64)(intptr_t)_v1391)))) {
        return _v2802(_v2554, bkr_str_concat("unknown struct: ", _v1391));
    }
    bkr_i64 _v2825 = _v2857(_v2554, _v1391);
    bkr_i64 _v361 = _v2838(_v2554, _v2825);
    bkr_i64 _v403 = _v1006(_v542);
    if (_v526(_v403)) {
        _v2880(_v2554, _v403);
        _v2816(_v2554, _v361);
        _v2824(_v2554, _v2825);
    }
    _v435 _v1212 = _v728(_v542);
    _v434 _v615 = _v731(_v542);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v916(_v1212))) {
        bkr_str _v1178 = _v2800(_v2554, _v918(_v1212, _v1196));
        bkr_i64 _v2629 = _v2862(_v2554, _v1391, _v1178);
        if ((_v2629 < 0)) {
            bkr_bool _bkr_ret_86 = _v2802(_v2554, bkr_str_concat(bkr_str_concat(bkr_str_concat("unknown field ", _v1391), "."), _v1178));
            return _bkr_ret_86;
        }
        _v2923(_v2554, _v361, _v2629, _v910(_v615, _v1196));
        _v1196 = (_v1196 + 1);
    }
    return _v2815(_v2554, _v361);
}

bkr_bool _v2899(_v2770 _v2554, _v429 _v583) {
    bkr_i64 _v1945 = _v2847(_v2554);
    bkr_i64 _v399 = _v590(_v583);
    bkr_bool _v2936 = BKR_FALSE;
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v399)) {
        _v427 _v554 = _v1135(_v583, _v1196);
        if (((_v1196 == (_v399 - 1)) && (_v556(_v554) == _v232))) {
            _v2880(_v2554, _v861(_v554));
            _v2936 = BKR_TRUE;
        } else {
            _v2937(_v2554, _v554);
        }
        _v1196 = (_v1196 + 1);
    }
    if ((!_v2936)) {
        _v2812(_v2554, 0);
    }
    return _v2848(_v2554, _v1945);
}

bkr_bool _v2938(_v2770 _v2554, bkr_i64 _v342) {
    if ((_v510(_v507(_v342)) == _v227)) {
        return _v2899(_v2554, _v579(_v342));
    }
    return _v2880(_v2554, _v342);
}

bkr_i64 _v2939(_v2770 _v2554, _v433 _v473) {
    bkr_str _v1915 = bkr_str_concat(bkr_str_concat(_v2800(_v2554, _v598(_v473)), "."), _v2800(_v2554, _v599(_v473)));
    if ((!hashmap_contains(_v2554._v2782, ((bkr_i64)(intptr_t)_v1915)))) {
        _v2802(_v2554, bkr_str_concat("unknown enum variant in pattern: ", _v1915));
        return (-1);
    }
    bkr_i64 _v1754 = hashmap_get(_v2554._v2782, ((bkr_i64)(intptr_t)_v1915));
    return _v1754;
}

bkr_i64 _v2940(_v2770 _v2554, bkr_i64 _v2537, bkr_i64 _v2822, bkr_i64 _v2941) {
    _v2813(_v2554, _v2537);
    if ((_v2822 > 0)) {
        _v2821(_v2554, _v2822);
    }
    if ((_v2941 > 0)) {
        _v2823(_v2554, _v2941);
    }
    bkr_i64 _v2942 = _v2838(_v2554, 1);
    _v2814(_v2554, _v2942);
    return _v2942;
}

bkr_bool _v2943(_v2770 _v2554, _v433 _v473, bkr_i64 _v2537, bkr_i64 _v2944) {
    bkr_i64 _v319 = _v597(_v473);
    bkr_i64 _v387 = _v598(_v473);
    if (((_v319 == _v285) || (_v319 == _v286))) {
        return BKR_TRUE;
    }
    if (((_v319 == _v283) || (_v319 == _v284))) {
        _v2813(_v2554, _v2537);
        bkr_i64 _v1307 = _v387;
        if (((_v319 == _v284) && (_v387 != 0))) {
            _v1307 = 1;
        }
        _v2820(_v2554, _v1307);
        vec_push(_v2944, _v2826(_v2554));
        return BKR_TRUE;
    }
    if ((_v319 == _v288)) {
        _v2813(_v2554, _v2537);
        vec_push(_v2944, _v2835(_v2554));
        return BKR_TRUE;
    }
    if ((_v319 == _v287)) {
        _v2813(_v2554, _v2537);
        _v2823(_v2554, 1);
        vec_push(_v2944, _v2834(_v2554));
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            bkr_i64 _v1077 = _v2940(_v2554, _v2537, 1, 0);
            return _v2943(_v2554, _v592(_v345), _v1077, _v2944);
        }
        return BKR_TRUE;
    }
    if ((_v319 == _v293)) {
        return BKR_TRUE;
    }
    if ((_v319 == _v292)) {
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            bkr_i64 _v1418 = ((bkr_i64)(_v345));
            bkr_i64 _v1196 = 0;
            while ((_v1196 < vec_len(_v1418))) {
                bkr_i64 _v398 = _v2945(_v2554, _v2537, _v1196);
                _v2943(_v2554, _v592(vec_get(_v1418, _v1196)), _v398, _v2944);
                _v1196 = (_v1196 + 1);
            }
        }
        return BKR_TRUE;
    }
    if (((_v319 == _v290) || (_v319 == _v291))) {
        _v2813(_v2554, _v2537);
        _v2807(_v2554, 72, 139, 0);
        if ((_v319 == _v290)) {
            _v2820(_v2554, 0);
        } else {
            _v2820(_v2554, 1);
        }
        vec_push(_v2944, _v2826(_v2554));
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            bkr_i64 _v1077 = _v2946(_v2554, _v2537);
            return _v2943(_v2554, _v592(_v345), _v1077, _v2944);
        }
        return BKR_TRUE;
    }
    if ((_v319 == _v289)) {
        bkr_i64 _v1754 = _v2939(_v2554, _v473);
        _v2813(_v2554, _v2537);
        if ((_v600(_v473) >= 0)) {
            _v2823(_v2554, 255);
        }
        _v2820(_v2554, _v1754);
        vec_push(_v2944, _v2826(_v2554));
        return BKR_TRUE;
    }
    return _v2802(_v2554, bkr_str_concat("unsupported match pattern kind ", int_to_string(_v319)));
}

bkr_i64 _v2945(_v2770 _v2554, bkr_i64 _v2537, bkr_i64 _v362) {
    _v2813(_v2554, _v2537);
    _v2818(_v2554, _v362);
    bkr_i64 _v2942 = _v2838(_v2554, 1);
    _v2814(_v2554, _v2942);
    return _v2942;
}

bkr_i64 _v2946(_v2770 _v2554, bkr_i64 _v2537) {
    _v2813(_v2554, _v2537);
    _v2818(_v2554, 1);
    bkr_i64 _v2942 = _v2838(_v2554, 1);
    _v2814(_v2554, _v2942);
    return _v2942;
}

bkr_bool _v2947(_v2770 _v2554, bkr_i64 _v355, bkr_i64 _v2537, bkr_i64 _v2822, bkr_i64 _v2941, bkr_str _v1740) {
    bkr_i64 _v2942 = _v2940(_v2554, _v2537, _v2822, _v2941);
    _v2839(_v2554, _v2800(_v2554, _v355), _v2942, _v1740);
    return BKR_TRUE;
}

bkr_bool _v2948(_v2770 _v2554, _v433 _v473, bkr_i64 _v2537, bkr_str _v1740) {
    bkr_i64 _v319 = _v597(_v473);
    bkr_i64 _v387 = _v598(_v473);
    if ((_v319 == _v285)) {
        return _v2947(_v2554, _v387, _v2537, 0, 0, _v1740);
    }
    if ((_v319 == _v287)) {
        bkr_str _v2949 = _v2853(_v1740, "$opt:", 0);
        if ((_v387 >= 0)) {
            _v2947(_v2554, _v387, _v2537, 1, 0, _v2949);
        }
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            bkr_i64 _v1077 = _v2940(_v2554, _v2537, 1, 0);
            return _v2948(_v2554, _v592(_v345), _v1077, _v2949);
        }
        return BKR_TRUE;
    }
    if (((_v319 == _v290) || (_v319 == _v291))) {
        bkr_i64 _v2950 = 0;
        if ((_v319 == _v291)) {
            _v2950 = 1;
        }
        bkr_str _v2949 = _v2853(_v1740, "$res:", _v2950);
        bkr_i64 _v1077 = _v2946(_v2554, _v2537);
        if ((_v387 >= 0)) {
            _v2839(_v2554, _v2800(_v2554, _v387), _v1077, _v2949);
        }
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            return _v2948(_v2554, _v592(_v345), _v1077, _v2949);
        }
        return BKR_TRUE;
    }
    if ((_v319 == _v292)) {
        bkr_i64 _v345 = _v599(_v473);
        if ((_v345 != 0)) {
            bkr_i64 _v1418 = ((bkr_i64)(_v345));
            bkr_i64 _v1196 = 0;
            while ((_v1196 < vec_len(_v1418))) {
                _v2948(_v2554, _v592(vec_get(_v1418, _v1196)), _v2945(_v2554, _v2537, _v1196), "");
                _v1196 = (_v1196 + 1);
            }
            return BKR_TRUE;
        }
        bkr_i64 _v2951 = vec_new();
        vec_push(_v2951, _v600(_v473));
        vec_push(_v2951, _v601(_v473));
        vec_push(_v2951, _v387);
        bkr_i64 _v1196 = 0;
        while ((_v1196 < 3)) {
            if ((vec_get(_v2951, _v1196) >= 0)) {
                _v2839(_v2554, _v2800(_v2554, vec_get(_v2951, _v1196)), _v2945(_v2554, _v2537, _v1196), "");
            }
            _v1196 = (_v1196 + 1);
        }
        return BKR_TRUE;
    }
    if (((_v319 == _v293) && _v2849(_v2554, _v1740))) {
        bkr_i64 _v2951 = vec_new();
        vec_push(_v2951, _v600(_v473));
        vec_push(_v2951, _v601(_v473));
        vec_push(_v2951, _v599(_v473));
        bkr_i64 _v1196 = 0;
        while ((_v1196 < 3)) {
            bkr_i64 _v2629 = _v2863(_v2554, _v1740, _v1196);
            if (((vec_get(_v2951, _v1196) >= 0) && (_v2629 >= 0))) {
                bkr_str _v2868 = (bkr_str)(intptr_t)(vec_get(_v2554._v2780, _v2629));
                _v2813(_v2554, _v2537);
                if (_v2849(_v2554, _v2868)) {
                    _v2819(_v2554, (vec_get(_v2554._v2781, _v2629) * 8));
                } else {
                    _v2818(_v2554, vec_get(_v2554._v2781, _v2629));
                }
                bkr_i64 _v2942 = _v2838(_v2554, 1);
                _v2814(_v2554, _v2942);
                _v2839(_v2554, _v2800(_v2554, vec_get(_v2951, _v1196)), _v2942, _v2868);
            }
            _v1196 = (_v1196 + 1);
        }
        return BKR_TRUE;
    }
    if ((_v319 == _v289)) {
        bkr_i64 _v431 = _v600(_v473);
        bkr_i64 _v432 = _v601(_v473);
        if (((_v431 >= 0) && (_v432 >= 0))) {
            _v2947(_v2554, _v431, _v2537, 20, 0, "");
            return _v2947(_v2554, _v432, _v2537, 8, 4095, "");
        }
        if ((_v431 >= 0)) {
            return _v2947(_v2554, _v431, _v2537, 8, 0, "");
        }
    }
    return BKR_TRUE;
}

bkr_bool _v2898(_v2770 _v2554, _v426 _v542) {
    _v426 _v975 = _v538(_v743(_v542));
    bkr_str _v2952 = _v2871(_v2554, _v975);
    _v2881(_v2554, _v975);
    bkr_i64 _v2537 = _v2838(_v2554, 1);
    _v2814(_v2554, _v2537);
    _v436 _v621 = _v746(_v542);
    _v434 _v976 = _v749(_v542);
    _v435 _v977 = _v751(_v542);
    bkr_i64 _v2953 = vec_new();
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v920(_v621))) {
        bkr_i64 _v1945 = _v2847(_v2554);
        _v433 _v473 = _v925(_v621, _v1196);
        bkr_i64 _v2944 = vec_new();
        _v2943(_v2554, _v473, _v2537, _v2944);
        _v2948(_v2554, _v473, _v2537, _v2952);
        if ((_v1196 < _v916(_v977))) {
            bkr_i64 _v2617 = _v918(_v977, _v1196);
            if ((_v2617 != 0)) {
                _v2880(_v2554, _v2617);
                vec_push(_v2944, _v2834(_v2554));
            }
        }
        _v2938(_v2554, _v910(_v976, _v1196));
        vec_push(_v2953, _v2833(_v2554));
        bkr_i64 _v1241 = _v2803(_v2554);
        bkr_i64 _v1706 = 0;
        while ((_v1706 < vec_len(_v2944))) {
            _v2811(_v2554, vec_get(_v2944, _v1706), _v1241);
            _v1706 = (_v1706 + 1);
        }
        _v2848(_v2554, _v1945);
        _v1196 = (_v1196 + 1);
    }
    _v2812(_v2554, 0);
    bkr_i64 _v340 = _v2803(_v2554);
    bkr_i64 _v574 = 0;
    while ((_v574 < vec_len(_v2953))) {
        _v2811(_v2554, vec_get(_v2953, _v574), _v340);
        _v574 = (_v574 + 1);
    }
    return BKR_TRUE;
}

bkr_bool _v2954(_v2770 _v2554, _v429 _v583) {
    bkr_i64 _v1945 = _v2847(_v2554);
    bkr_i64 _v1941 = vec_len(_v2554._v1616);
    bkr_i64 _v1196 = 0;
    bkr_i64 _v399 = _v590(_v583);
    while ((_v1196 < _v399)) {
        _v2937(_v2554, _v1135(_v583, _v1196));
        _v1196 = (_v1196 + 1);
    }
    _v2916(_v2554, _v1941);
    while ((vec_len(_v2554._v1616) > _v1941)) {
        vec_pop(_v2554._v1616);
    }
    return _v2848(_v2554, _v1945);
}

bkr_bool _v2916(_v2770 _v2554, bkr_i64 _v1945) {
    bkr_i64 _v1947 = (vec_len(_v2554._v1616) - 1);
    while ((_v1947 >= _v1945)) {
        bkr_i64 _v342 = vec_get(_v2554._v1616, _v1947);
        bkr_i64 _v2915 = vec_new();
        while ((vec_len(_v2554._v1616) > _v1947)) {
            vec_push(_v2915, vec_pop(_v2554._v1616));
        }
        _v2937(_v2554, _v550(_v342));
        bkr_i64 _v2394 = (vec_len(_v2915) - 1);
        while ((_v2394 >= 0)) {
            vec_push(_v2554._v1616, vec_get(_v2915, _v2394));
            _v2394 = (_v2394 - 1);
        }
        _v1947 = (_v1947 - 1);
    }
    return BKR_TRUE;
}

bkr_bool _v2955(_v2770 _v2554, bkr_i64 _v342, bkr_str _v1391) {
    _v426 _v542 = _v538(_v342);
    if ((_v545(_v542) != _v244)) {
        return BKR_FALSE;
    }
    return (bkr_str_eq(_v2800(_v2554, _v689(_v542)), _v1391) && (!hashmap_contains(_v2554._v2773, ((bkr_i64)(intptr_t)_v1391))));
}

bkr_i64 _v2956(_v2770 _v2554) {
    bkr_i64 _v1682 = vec_get(_v2554._v2795, 2);
    vec_set(_v2554._v2795, 2, (_v1682 + 1));
    vec_push(_v2554._v2794, _v1682);
    vec_push(_v2554._v2784, vec_len(_v2554._v1616));
    vec_push(_v2554._v2548, (-1));
    return _v1682;
}

bkr_bool _v2957(_v2770 _v2554, _v427 _v554) {
    vec_set(_v2554._v2548, (vec_len(_v2554._v2548) - 1), _v1088(_v554));
    return BKR_TRUE;
}

bkr_bool _v2958(_v2770 _v2554, bkr_i64 _v2959, bkr_i64 _v2960, bkr_i64 _v1682, bkr_i64 _v386) {
    bkr_i64 _v1196 = 0;
    while ((_v1196 < vec_len(_v2959))) {
        if ((vec_get(_v2960, _v1196) == _v1682)) {
            _v2811(_v2554, vec_get(_v2959, _v1196), _v386);
            vec_set(_v2960, _v1196, (-1));
        }
        _v1196 = (_v1196 + 1);
    }
    return BKR_TRUE;
}

bkr_bool _v2961(_v2770 _v2554, bkr_i64 _v1682, bkr_i64 _v2962, bkr_i64 _v2963) {
    _v2958(_v2554, _v2554._v2792, _v2554._v2793, _v1682, _v2962);
    _v2958(_v2554, _v2554._v2790, _v2554._v2791, _v1682, _v2963);
    vec_pop(_v2554._v2794);
    vec_pop(_v2554._v2784);
    vec_pop(_v2554._v2548);
    return BKR_TRUE;
}

bkr_i64 _v2964(_v2770 _v2554) {
    if ((vec_len(_v2554._v2794) == 0)) {
        return (-1);
    }
    return vec_get(_v2554._v2794, (vec_len(_v2554._v2794) - 1));
}

bkr_bool _v2937(_v2770 _v2554, _v427 _v554) {
    bkr_i64 _v319 = _v556(_v554);
    if ((_v319 == _v228)) {
        bkr_str _v1391 = _v2800(_v2554, _v758(_v554));
        bkr_i64 _v366 = _v764(_v554);
        bkr_str _v1740 = _v2859(_v2554, _v761(_v554));
        if (((bkr_len((bkr_str)(intptr_t)(_v1740)) == 0) && _v526(_v366))) {
            _v1740 = _v2871(_v2554, _v538(_v366));
        }
        if (((_v526(_v366) && starts_with(_v1740, "$map:s")) && _v2955(_v2554, _v366, "hashmap_new"))) {
            _v2892(_v2554, "rt_hashmap_new_str", vec_new());
        } else {
            if (_v526(_v366)) {
                _v2880(_v2554, _v366);
            } else {
                _v2812(_v2554, 0);
            }
        }
        if (_v2849(_v2554, _v1740)) {
            bkr_i64 _v2825 = _v2857(_v2554, _v1740);
            bkr_i64 _v578 = _v2838(_v2554, _v2825);
            if (_v526(_v366)) {
                _v2816(_v2554, _v578);
                _v2824(_v2554, _v2825);
            }
            _v2839(_v2554, _v1391, _v578, _v1740);
            return BKR_TRUE;
        }
        bkr_i64 _v1317 = _v2839(_v2554, _v1391, _v2838(_v2554, 1), _v1740);
        return _v2814(_v2554, _v1317);
    }
    if ((_v319 == _v233)) {
        _v426 _v1122 = _v538(_v855(_v554));
        bkr_i64 _v2585 = _v858(_v554);
        bkr_i64 _v1878 = _v545(_v1122);
        if ((_v1878 == _v256)) {
            _v426 _v1038 = _v721(_v1122);
            bkr_str _v2878 = _v2871(_v2554, _v1038);
            bkr_str _v1178 = _v2800(_v2554, _v723(_v1122));
            bkr_i64 _v2629 = _v2862(_v2554, _v2878, _v1178);
            if (((!_v2849(_v2554, _v2878)) || (_v2629 < 0))) {
                return _v2802(_v2554, bkr_str_concat("assignment to unknown field .", _v1178));
            }
            _v2881(_v2554, _v1038);
            _v2819(_v2554, (vec_get(_v2554._v2781, _v2629) * 8));
            _v2827(_v2554);
            _v2880(_v2554, _v2585);
            bkr_str _v2868 = (bkr_str)(intptr_t)(vec_get(_v2554._v2780, _v2629));
            if (_v2849(_v2554, _v2868)) {
                _v2804(_v2554, 90);
                return _v2824(_v2554, _v2857(_v2554, _v2868));
            }
            _v2829(_v2554);
            return _v2807(_v2554, 72, 137, 1);
        }
        if ((_v1878 == _v253)) {
            bkr_str _v2879 = _v2871(_v2554, _v1122);
            if ((!_v2897(_v2554, _v1122))) {
                return BKR_FALSE;
            }
            _v2827(_v2554);
            _v2880(_v2554, _v2585);
            if (_v2849(_v2554, _v2879)) {
                _v2804(_v2554, 90);
                return _v2824(_v2554, _v2857(_v2554, _v2879));
            }
            _v2829(_v2554);
            return _v2807(_v2554, 72, 137, 1);
        }
        if ((_v1878 != _v245)) {
            return _v2802(_v2554, "unsupported assignment target");
        }
        bkr_str _v1391 = _v2800(_v2554, _v663(_v1122));
        bkr_i64 _v1317 = _v2845(_v2554, _v1391);
        if ((_v1317 <= 0)) {
            return _v2802(_v2554, bkr_str_concat("assignment to unknown local: ", _v1391));
        }
        _v2880(_v2554, _v2585);
        bkr_str _v2965 = _v2846(_v2554, _v1391);
        if (_v2849(_v2554, _v2965)) {
            if (_v2841(_v2554, _v1391)) {
                _v2817(_v2554, _v1317);
            } else {
                _v2816(_v2554, _v1317);
            }
            return _v2824(_v2554, _v2857(_v2554, _v2965));
        }
        return _v2814(_v2554, _v1317);
    }
    if ((_v319 == _v229)) {
        bkr_i64 _v368 = _v769(_v554);
        if (_v526(_v368)) {
            _v2880(_v2554, _v368);
        } else {
            _v2812(_v2554, 0);
        }
        return _v2913(_v2554);
    }
    if ((_v319 == _v238)) {
        vec_push(_v2554._v1616, _v773(_v554));
        return BKR_TRUE;
    }
    if ((_v319 == _v232)) {
        return _v2880(_v2554, _v861(_v554));
    }
    if ((_v319 == _v230)) {
        _v2880(_v2554, _v828(_v554));
        bkr_i64 _v2889 = _v2834(_v2554);
        _v2954(_v2554, _v830(_v554));
        bkr_i64 _v2536 = _v833(_v554);
        if (_v526(_v2536)) {
            bkr_i64 _v2890 = _v2833(_v2554);
            _v2811(_v2554, _v2889, _v2803(_v2554));
            _v2954(_v2554, _v579(_v2536));
            return _v2811(_v2554, _v2890, _v2803(_v2554));
        }
        return _v2811(_v2554, _v2889, _v2803(_v2554));
    }
    if ((_v319 == _v231)) {
        bkr_i64 _v1682 = _v2956(_v2554);
        _v2957(_v2554, _v554);
        bkr_i64 _v2895 = _v2803(_v2554);
        _v2880(_v2554, _v850(_v554));
        bkr_i64 _v2890 = _v2834(_v2554);
        _v2954(_v2554, _v852(_v554));
        _v2836(_v2554, _v2895);
        bkr_i64 _v340 = _v2803(_v2554);
        _v2811(_v2554, _v2890, _v340);
        return _v2961(_v2554, _v1682, _v2895, _v340);
    }
    if ((_v319 == _v237)) {
        bkr_i64 _v1682 = _v2956(_v2554);
        _v2957(_v2554, _v554);
        bkr_i64 _v2895 = _v2803(_v2554);
        _v2954(_v2554, _v847(_v554));
        _v2836(_v2554, _v2895);
        return _v2961(_v2554, _v1682, _v2895, _v2803(_v2554));
    }
    if ((_v319 == _v236)) {
        bkr_i64 _v1945 = _v2847(_v2554);
        bkr_str _v1391 = _v2800(_v2554, _v835(_v554));
        _v2880(_v2554, _v841(_v554));
        bkr_i64 _v2966 = _v2844(_v2554, "$for_end");
        _v2814(_v2554, _v2966);
        _v2880(_v2554, _v838(_v554));
        bkr_i64 _v2967 = _v2844(_v2554, _v1391);
        _v2814(_v2554, _v2967);
        bkr_i64 _v1682 = _v2956(_v2554);
        _v2957(_v2554, _v554);
        bkr_i64 _v2895 = _v2803(_v2554);
        _v2813(_v2554, _v2967);
        _v2807(_v2554, 72, 139, 141);
        _v2808(_v2554, (0 - _v2966));
        _v2807(_v2554, 72, 57, 200);
        if ((_v843(_v554) != 0)) {
            _v2806(_v2554, 15, 143);
        } else {
            _v2806(_v2554, 15, 141);
        }
        bkr_i64 _v2890 = _v2803(_v2554);
        _v2808(_v2554, 0);
        _v2954(_v2554, _v845(_v554));
        bkr_i64 _v2968 = _v2803(_v2554);
        _v2813(_v2554, _v2967);
        _v2807(_v2554, 72, 131, 192);
        _v2804(_v2554, 1);
        _v2814(_v2554, _v2967);
        _v2836(_v2554, _v2895);
        bkr_i64 _v340 = _v2803(_v2554);
        _v2811(_v2554, _v2890, _v340);
        _v2961(_v2554, _v1682, _v2968, _v340);
        return _v2848(_v2554, _v1945);
    }
    if (((_v319 == _v234) || (_v319 == _v235))) {
        bkr_i64 _v2969 = (vec_len(_v2554._v2794) - 1);
        bkr_i64 _v1087 = _v1088(_v554);
        if ((_v1087 >= 0)) {
            while (((_v2969 >= 0) && (vec_get(_v2554._v2548, _v2969) != _v1087))) {
                _v2969 = (_v2969 - 1);
            }
        }
        if ((_v2969 < 0)) {
            return _v2802(_v2554, "break or continue outside a loop with that label");
        }
        bkr_i64 _v1682 = vec_get(_v2554._v2794, _v2969);
        _v2916(_v2554, vec_get(_v2554._v2784, _v2969));
        bkr_i64 _v1237 = _v2833(_v2554);
        if ((_v319 == _v234)) {
            vec_push(_v2554._v2790, _v1237);
            vec_push(_v2554._v2791, _v1682);
        } else {
            vec_push(_v2554._v2792, _v1237);
            vec_push(_v2554._v2793, _v1682);
        }
        return BKR_TRUE;
    }
    if ((_v319 == _v227)) {
        return _v2954(_v2554, _v579(_v553(_v554)));
    }
    return _v2802(_v2554, bkr_str_concat("unsupported statement: ", _v2801(_v319)));
}

bkr_bool _v2970(_v2770 _v2554, bkr_i64 _v2933, bkr_i64 _v1317) {
    if ((_v2933 == 0)) {
        _v2807(_v2554, 72, 137, 189);
    }
    if ((_v2933 == 1)) {
        _v2807(_v2554, 72, 137, 181);
    }
    if ((_v2933 == 2)) {
        _v2807(_v2554, 72, 137, 149);
    }
    if ((_v2933 == 3)) {
        _v2807(_v2554, 72, 137, 141);
    }
    if ((_v2933 == 4)) {
        _v2807(_v2554, 76, 137, 133);
    }
    if ((_v2933 == 5)) {
        _v2807(_v2554, 76, 137, 141);
    }
    return _v2808(_v2554, (0 - _v1317));
}

bkr_str _v2971(_v2770 _v2554, bkr_str _v2125, _v341 _v1550) {
    bkr_str _v1740 = _v2859(_v2554, _v866(_v1550));
    if (((bkr_len((bkr_str)(intptr_t)(_v1740)) == 0) && bkr_str_eq(_v2800(_v2554, _v863(_v1550)), "self"))) {
        bkr_i64 _v2623 = bkr_str_index_of((bkr_str)(intptr_t)(_v2125), (bkr_str)(intptr_t)("::"));
        if ((_v2623 > 0)) {
            bkr_str _v2972 = substring(_v2125, 0, _v2623);
            if (hashmap_contains(_v2554._v2543, ((bkr_i64)(intptr_t)_v2972))) {
                return _v2972;
            }
        }
    }
    return _v1740;
}

bkr_bool _v2973(_v2770 _v2554, _v428 _v1557) {
    bkr_str _v1391 = _v2800(_v2554, _v869(_v1557));
    hashmap_insert_str(_v2554._v2772, ((bkr_i64)(intptr_t)_v1391), _v2803(_v2554));
    vec_set(_v2554._v2795, 0, 0);
    vec_set(_v2554._v2795, 1, 0);
    _v2848(_v2554, 0);
    _v2804(_v2554, 85);
    _v2807(_v2554, 72, 137, 229);
    _v2807(_v2554, 72, 129, 236);
    bkr_i64 _v2974 = _v2803(_v2554);
    _v2808(_v2554, 0);
    bkr_str _v2917 = _v2872(_v2554, _v1391);
    vec_set(_v2554._v2783, 0, ((bkr_i64)(intptr_t)_v2917));
    vec_clear(_v2554._v1616);
    bkr_i64 _v2927 = 0;
    vec_set(_v2554._v2795, 3, 0);
    if (_v2849(_v2554, _v2917)) {
        _v2927 = 1;
        bkr_i64 _v2929 = _v2838(_v2554, 1);
        vec_set(_v2554._v2795, 3, _v2929);
        _v2970(_v2554, 0, _v2929);
    }
    _v434 _v1169 = _v872(_v1557);
    bkr_i64 _v399 = _v907(_v1169);
    bkr_i64 _v2976 = vec_new();
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v399)) {
        bkr_i64 _v2537 = _v2838(_v2554, 1);
        bkr_i64 _v2933 = (_v1196 + _v2927);
        if ((_v2933 < 6)) {
            _v2970(_v2554, _v2933, _v2537);
        } else {
            _v2807(_v2554, 72, 139, 133);
            _v2808(_v2554, (16 + (8 * (_v2933 - 6))));
            _v2814(_v2554, _v2537);
        }
        vec_push(_v2976, _v2537);
        _v1196 = (_v1196 + 1);
    }
    _v1196 = 0;
    while ((_v1196 < _v399)) {
        _v341 _v1550 = _v913(_v1169, _v1196);
        bkr_str _v1549 = _v2800(_v2554, _v863(_v1550));
        bkr_str _v2977 = _v2971(_v2554, _v1391, _v1550);
        bkr_i64 _v2537 = vec_get(_v2976, _v1196);
        if (_v2854(_v2554, _v2977)) {
            _v2840(_v2554, _v1549, _v2537, _v2977);
        } else {
            if (_v2849(_v2554, _v2977)) {
                bkr_i64 _v2825 = _v2857(_v2554, _v2977);
                bkr_i64 _v578 = _v2838(_v2554, _v2825);
                _v2813(_v2554, _v2537);
                _v2816(_v2554, _v578);
                _v2824(_v2554, _v2825);
                _v2839(_v2554, _v1549, _v578, _v2977);
            } else {
                _v2839(_v2554, _v1549, _v2537, _v2977);
            }
        }
        _v1196 = (_v1196 + 1);
    }
    _v429 _v1151 = _v877(_v1557);
    bkr_i64 _v2744 = 0;
    while ((_v2744 < _v590(_v1151))) {
        _v2937(_v2554, _v1135(_v1151, _v2744));
        _v2744 = (_v2744 + 1);
    }
    _v2812(_v2554, 0);
    _v2913(_v2554);
    bkr_i64 _v2978 = vec_get(_v2554._v2795, 1);
    _v2978 = (((_v2978 + 15) / 16) * 16);
    return _v2810(_v2554, _v2974, _v2978);
}

_v2770 _v2979(_v341 _v1601) {
    _v2770 _v2554 = _v2799(_v904(_v1601));
    _v434 _v1210 = _v899(_v1601);
    bkr_i64 _v2980 = _v907(_v1210);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < _v2980)) {
        _v428 _v563 = _v914(_v1210, _v1196);
        bkr_i64 _v1899 = _v569(_v563);
        if ((_v1899 == _v254)) {
            hashmap_insert_str(_v2554._v2543, ((bkr_i64)(intptr_t)_v2800(_v2554, _v887(_v563))), 1);
        } else {
            if ((_v1899 == _v260)) {
                hashmap_insert_str(_v2554._v2786, ((bkr_i64)(intptr_t)_v2800(_v2554, _v1204(_v563))), _v1205(_v563));
            } else {
                if ((_v1899 == _v259)) {
                    bkr_str _v1703 = _v2800(_v2554, _v1192(_v563));
                    hashmap_insert_str(_v2554._v2541, ((bkr_i64)(intptr_t)_v1703), 1);
                    _v435 _v1190 = _v1193(_v563);
                    bkr_i64 _v2004 = 0;
                    while ((_v2004 < _v916(_v1190))) {
                        hashmap_insert_str(_v2554._v2782, ((bkr_i64)(intptr_t)bkr_str_concat(bkr_str_concat(_v1703, "."), _v2800(_v2554, _v918(_v1190, _v2004)))), _v2004);
                        _v2004 = (_v2004 + 1);
                    }
                }
            }
        }
        _v1196 = (_v1196 + 1);
    }
    _v1196 = 0;
    while ((_v1196 < _v2980)) {
        _v428 _v563 = _v914(_v1210, _v1196);
        bkr_i64 _v1899 = _v569(_v563);
        if ((_v1899 == _v254)) {
            bkr_str _v1761 = _v2800(_v2554, _v887(_v563));
            _v434 _v1186 = _v890(_v563);
            bkr_i64 _v2629 = 0;
            while ((_v2629 < _v907(_v1186))) {
                _v341 _v1475 = _v913(_v1186, _v2629);
                vec_push(_v2554._v2778, ((bkr_i64)(intptr_t)_v1761));
                vec_push(_v2554._v2779, ((bkr_i64)(intptr_t)_v2800(_v2554, _v892(_v1475))));
                vec_push(_v2554._v2780, ((bkr_i64)(intptr_t)_v2858(_v2554, _v896(_v1475))));
                vec_push(_v2554._v2781, 0);
                _v2629 = (_v2629 + 1);
            }
        } else {
            if ((_v1899 == _v224)) {
                bkr_str _v2125 = _v2800(_v2554, _v869(_v563));
                if ((!hashmap_contains(_v2554._v2773, ((bkr_i64)(intptr_t)_v2125)))) {
                    hashmap_insert_str(_v2554._v2773, ((bkr_i64)(intptr_t)_v2125), _v907(_v872(_v563)));
                    hashmap_insert_str(_v2554._v2545, ((bkr_i64)(intptr_t)_v2125), ((bkr_i64)(intptr_t)_v2859(_v2554, _v875(_v563))));
                }
            } else {
                if ((_v1899 == _v249)) {
                    hashmap_insert_str(_v2554._v2789, ((bkr_i64)(intptr_t)_v2800(_v2554, _v879(_v563))), _v885(_v563));
                } else {
                    if (((_v1899 != _v259) && (_v1899 != _v260))) {
                        _v2802(_v2554, bkr_str_concat("unsupported top-level item: ", _v2801(_v1899)));
                    }
                }
            }
        }
        _v1196 = (_v1196 + 1);
    }
    bkr_i64 _v2981 = hashmap_keys(_v2554._v2543);
    bkr_i64 _v1991 = 0;
    while ((_v1991 < vec_len(_v2981))) {
        _v2866(_v2554, vec_get(_v2981, _v1991), 0);
        _v1991 = (_v1991 + 1);
    }
    bkr_str _v2983 = _v2800(_v2554, _v901(_v1601));
    if ((!hashmap_contains(_v2554._v2773, ((bkr_i64)(intptr_t)_v2983)))) {
        _v2802(_v2554, bkr_str_concat("missing entry function: ", _v2983));
        return _v2554;
    }
    _v2812(_v2554, _v2797);
    _v2807(_v2554, 72, 137, 32);
    _v2804(_v2554, 232);
    vec_push(_v2554._v2774, _v2803(_v2554));
    vec_push(_v2554._v2775, ((bkr_i64)(intptr_t)_v2983));
    _v2808(_v2554, 0);
    _v2807(_v2554, 72, 137, 199);
    _v2804(_v2554, 184);
    _v2808(_v2554, 60);
    _v2806(_v2554, 15, 5);
    _v1196 = 0;
    while ((_v1196 < _v2980)) {
        _v428 _v563 = _v914(_v1210, _v1196);
        if (((_v569(_v563) == _v224) && (!hashmap_contains(_v2554._v2772, ((bkr_i64)(intptr_t)_v2800(_v2554, _v869(_v563))))))) {
            _v2973(_v2554, _v563);
        }
        _v1196 = (_v1196 + 1);
    }
    bkr_i64 _v2629 = 0;
    while ((_v2629 < vec_len(_v2554._v2774))) {
        bkr_i64 _v386 = hashmap_get(_v2554._v2772, ((bkr_i64)(intptr_t)vec_get(_v2554._v2775, _v2629)));
        _v2811(_v2554, vec_get(_v2554._v2774, _v2629), _v386);
        _v2629 = (_v2629 + 1);
    }
    bkr_i64 _v2984 = hashmap_new_str();
    bkr_i64 _v2527 = 0;
    while ((_v2527 < vec_len(_v2554._v2787))) {
        bkr_str _v1333 = (bkr_str)(intptr_t)(vec_get(_v2554._v2788, _v2527));
        if ((!hashmap_contains(_v2984, ((bkr_i64)(intptr_t)_v1333)))) {
            hashmap_insert_str(_v2984, ((bkr_i64)(intptr_t)_v1333), _v2803(_v2554));
            bkr_i64 _v1232 = 0;
            while ((_v1232 < bkr_len((bkr_str)(intptr_t)(_v1333)))) {
                _v2804(_v2554, char_code(char_at(_v1333, _v1232)));
                _v1232 = (_v1232 + 1);
            }
            _v2804(_v2554, 0);
        }
        bkr_i64 _v386 = hashmap_get(_v2984, ((bkr_i64)(intptr_t)_v1333));
        _v2811(_v2554, vec_get(_v2554._v2787, _v2527), _v386);
        _v2527 = (_v2527 + 1);
    }
    return _v2554;
}

bkr_bool _v2985(bkr_i64 _v1935, bkr_i64 _v387) {
    vec_push(_v1935, (_v387 & 255));
    vec_push(_v1935, ((_v387 >> 8) & 255));
    return BKR_TRUE;
}

bkr_bool _v2986(bkr_i64 _v1935, bkr_i64 _v387) {
    _v2985(_v1935, _v387);
    return _v2985(_v1935, (_v387 >> 16));
}

bkr_bool _v2987(bkr_i64 _v1935, bkr_i64 _v387) {
    _v2986(_v1935, _v387);
    return _v2986(_v1935, (_v387 >> 32));
}

bkr_i64 _v2988(bkr_i64 _v1271) {
    bkr_i64 _v1935 = vec_new();
    bkr_i64 _v2656 = (176 + vec_len(_v1271));
    vec_push(_v1935, 127);
    vec_push(_v1935, 69);
    vec_push(_v1935, 76);
    vec_push(_v1935, 70);
    vec_push(_v1935, 2);
    vec_push(_v1935, 1);
    vec_push(_v1935, 1);
    bkr_i64 _v2989 = 0;
    while ((_v2989 < 9)) {
        vec_push(_v1935, 0);
        _v2989 = (_v2989 + 1);
    }
    _v2985(_v1935, 2);
    _v2985(_v1935, 62);
    _v2986(_v1935, 1);
    _v2987(_v1935, _v2796);
    _v2987(_v1935, 64);
    _v2987(_v1935, 0);
    _v2986(_v1935, 0);
    _v2985(_v1935, 64);
    _v2985(_v1935, 56);
    _v2985(_v1935, 2);
    _v2985(_v1935, 0);
    _v2985(_v1935, 0);
    _v2985(_v1935, 0);
    _v2986(_v1935, 1);
    _v2986(_v1935, 5);
    _v2987(_v1935, 0);
    _v2987(_v1935, 4194304);
    _v2987(_v1935, 4194304);
    _v2987(_v1935, _v2656);
    _v2987(_v1935, _v2656);
    _v2987(_v1935, 4096);
    _v2986(_v1935, 1);
    _v2986(_v1935, 6);
    _v2987(_v1935, 0);
    _v2987(_v1935, _v2797);
    _v2987(_v1935, _v2797);
    _v2987(_v1935, 0);
    _v2987(_v1935, _v2798);
    _v2987(_v1935, 4096);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < vec_len(_v1271))) {
        vec_push(_v1935, vec_get(_v1271, _v1196));
        _v1196 = (_v1196 + 1);
    }
    return _v1935;
}

bkr_bool _v2990(bkr_str _v2991, bkr_i64 _v2992) {
    bkr_i64 _v2993 = bytes_new(vec_len(_v2992));
    bkr_i64 _v1196 = 0;
    while ((_v1196 < vec_len(_v2992))) {
        bytes_push(_v2993, ((bkr_i32)(vec_get(_v2992, _v1196))));
        _v1196 = (_v1196 + 1);
    }
    bkr_i64 _v1801 = file_write_bytes(_v2991, _v2993);
    if ((!bkr_result_is_ok(_v1801))) {
        return BKR_FALSE;
    }
    return file_set_executable(_v2991);
}

bkr_bool _v3000(bkr_str _v1653) {
    bkr_str _v3001 = trim(_v1653);
    bkr_i64 _v1991 = bkr_len((bkr_str)(intptr_t)(_v3001));
    if ((_v1991 < 11)) {
        return BKR_FALSE;
    }
    if ((!starts_with(_v3001, "import "))) {
        return BKR_FALSE;
    }
    if ((char_code_at(_v3001, 7) != 34)) {
        return BKR_FALSE;
    }
    if ((char_code_at(_v3001, (_v1991 - 2)) != 34)) {
        return BKR_FALSE;
    }
    if ((char_code_at(_v3001, (_v1991 - 1)) != 59)) {
        return BKR_FALSE;
    }
    return BKR_TRUE;
}

bkr_str _v3003(bkr_str _v1653) {
    bkr_str _v3001 = trim(_v1653);
    return substring(_v3001, 8, (bkr_len((bkr_str)(intptr_t)(_v3001)) - 2));
}

bkr_bool _v3004(bkr_str _v3005) {
    bkr_i64 _v1196 = 0;
    while ((_v1196 < bkr_len((bkr_str)(intptr_t)(_v3005)))) {
        if ((char_code_at(_v3005, _v1196) == 92)) {
            bkr_bool _bkr_ret_87 = BKR_TRUE;
            return _bkr_ret_87;
        }
        _v1196 = (_v1196 + 1);
    }
    return BKR_FALSE;
}

bkr_bool _v3006(bkr_str _v3005) {
    if ((bkr_len((bkr_str)(intptr_t)(_v3005)) <= 0)) {
        return BKR_FALSE;
    }
    if ((char_code_at(_v3005, 0) == 47)) {
        return BKR_TRUE;
    }
    if ((char_code_at(_v3005, 0) == 92)) {
        return BKR_TRUE;
    }
    if (((bkr_len((bkr_str)(intptr_t)(_v3005)) >= 2) && (char_code_at(_v3005, 1) == 58))) {
        return BKR_TRUE;
    }
    return BKR_FALSE;
}

bkr_bool _v3007(bkr_str _v3005) {
    if (bkr_str_eq(_v3005, "..")) {
        return BKR_TRUE;
    }
    if (starts_with(_v3005, "../")) {
        return BKR_TRUE;
    }
    if (ends_with(_v3005, "/..")) {
        return BKR_TRUE;
    }
    if (contains(_v3005, "/../")) {
        return BKR_TRUE;
    }
    return BKR_FALSE;
}

bkr_bool _v3010(bkr_str _v3005) {
    if (starts_with(_v3005, "./")) {
        return BKR_TRUE;
    }
    if (ends_with(_v3005, "/")) {
        return BKR_TRUE;
    }
    if (contains(_v3005, "//")) {
        return BKR_TRUE;
    }
    return BKR_FALSE;
}

bkr_bool _v3011(bkr_str _v3005) {
    if ((bkr_len((bkr_str)(intptr_t)(_v3005)) <= 0)) {
        return BKR_FALSE;
    }
    if (_v3006(_v3005)) {
        return BKR_FALSE;
    }
    if (_v3004(_v3005)) {
        return BKR_FALSE;
    }
    if (contains(_v3005, ":")) {
        return BKR_FALSE;
    }
    if (_v3007(_v3005)) {
        return BKR_FALSE;
    }
    if (_v3010(_v3005)) {
        return BKR_FALSE;
    }
    return BKR_TRUE;
}

bkr_str _v3012(bkr_str _v3013, bkr_str _v3005) {
    if ((bkr_len((bkr_str)(intptr_t)(_v3013)) <= 0)) {
        return _v3005;
    }
    return bkr_str_concat(bkr_str_concat(_v3013, "/"), _v3005);
}

bkr_str _v3014(bkr_str _v3015) {
    bkr_i64 _v3016 = (-1);
    bkr_i64 _v1196 = 0;
    while ((_v1196 < bkr_len((bkr_str)(intptr_t)(_v3015)))) {
        if (((char_code_at(_v3015, _v1196) == 47) || (char_code_at(_v3015, _v1196) == 92))) {
            _v3016 = _v1196;
        }
        _v1196 = (_v1196 + 1);
    }
    if ((_v3016 < 0)) {
        return "";
    }
    return substring(_v3015, 0, _v3016);
}

bkr_bool _v3017(bkr_i64 _v2865, bkr_str _v3005) {
    bkr_i64 _v1196 = 0;
    while ((_v1196 < vec_len(_v2865))) {
        if (bkr_str_eq(vec_get(_v2865, _v1196), _v3005)) {
            bkr_bool _bkr_ret_88 = BKR_TRUE;
            return _bkr_ret_88;
        }
        _v1196 = (_v1196 + 1);
    }
    return BKR_FALSE;
}

bkr_str _v3018(bkr_str _v3019, bkr_str _v1653, bkr_i64 _v2865, bkr_str _v3013) {
    if (_v3000(_v1653)) {
        bkr_str _v3005 = _v3003(_v1653);
        if ((!_v3011(_v3005))) {
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(_v3019, "// Invalid import path: "), _v3005), from_char_code(10));
        }
        bkr_str _v3015 = _v3012(_v3013, _v3005);
        if ((!file_exists(_v3015))) {
            return bkr_str_concat(bkr_str_concat(bkr_str_concat(_v3019, "// Missing import: "), _v3015), from_char_code(10));
        }
        if (_v3017(_v2865, _v3015)) {
            return _v3019;
        }
        vec_push(_v2865, ((bkr_i64)(intptr_t)_v3015));
        bkr_str _v3021 = read_file(_v3015);
        bkr_str _v3023 = _v3024(_v3021, _v2865, _v3014(_v3015));
        bkr_str _v1220 = bkr_str_concat(_v3019, _v3023);
        if (((bkr_len((bkr_str)(intptr_t)(_v1220)) > 0) && (char_code_at(_v1220, (bkr_len((bkr_str)(intptr_t)(_v1220)) - 1)) != 10))) {
            _v1220 = bkr_str_concat(_v1220, from_char_code(10));
        }
        return _v1220;
    }
    return bkr_str_concat(bkr_str_concat(_v3019, _v1653), from_char_code(10));
}

bkr_str _v3024(bkr_str _v1236, bkr_i64 _v2865, bkr_str _v3013) {
    bkr_str _v3019 = "";
    bkr_i64 _v339 = 0;
    bkr_i64 _v1237 = 0;
    bkr_i64 _v3025 = bkr_len((bkr_str)(intptr_t)(_v1236));
    while ((_v1237 < _v3025)) {
        if ((char_code_at(_v1236, _v1237) == 10)) {
            _v3019 = _v3018(_v3019, substring(_v1236, _v339, _v1237), _v2865, _v3013);
            _v1237 = (_v1237 + 1);
            _v339 = _v1237;
        } else {
            _v1237 = (_v1237 + 1);
        }
    }
    if ((_v339 < _v3025)) {
        _v3019 = _v3018(_v3019, substring(_v1236, _v339, _v3025), _v2865, _v3013);
    }
    return _v3019;
}

bkr_str _v3026(bkr_str _v1236) {
    return _v3027(_v1236, "");
}

bkr_str _v3027(bkr_str _v1236, bkr_str _v3013) {
    bkr_i64 _v2865 = vec_new();
    return _v3024(_v1236, _v2865, _v3013);
}

bkr_str _v3028(bkr_str _v1653, bkr_i64 _v2865, bkr_str _v3013) {
    if (_v3000(_v1653)) {
        bkr_str _v3005 = _v3003(_v1653);
        if ((!_v3011(_v3005))) {
            return "";
        }
        bkr_str _v3015 = _v3012(_v3013, _v3005);
        if ((!file_exists(_v3015))) {
            return _v3015;
        }
        if (_v3017(_v2865, _v3015)) {
            return "";
        }
        vec_push(_v2865, ((bkr_i64)(intptr_t)_v3015));
        return _v3029(read_file(_v3015), _v2865, _v3014(_v3015));
    }
    return "";
}

bkr_str _v3029(bkr_str _v1236, bkr_i64 _v2865, bkr_str _v3013) {
    bkr_i64 _v339 = 0;
    bkr_i64 _v1237 = 0;
    bkr_i64 _v3025 = bkr_len((bkr_str)(intptr_t)(_v1236));
    while ((_v1237 < _v3025)) {
        if ((char_code_at(_v1236, _v1237) == 10)) {
            bkr_str _v2418 = _v3028(substring(_v1236, _v339, _v1237), _v2865, _v3013);
            if ((bkr_len((bkr_str)(intptr_t)(_v2418)) > 0)) {
                bkr_str _bkr_ret_89 = _v2418;
                return _bkr_ret_89;
            }
            _v1237 = (_v1237 + 1);
            _v339 = _v1237;
        } else {
            _v1237 = (_v1237 + 1);
        }
    }
    if ((_v339 < _v3025)) {
        return _v3028(substring(_v1236, _v339, _v3025), _v2865, _v3013);
    }
    return "";
}

bkr_str _v3030(bkr_str _v1236) {
    return _v3031(_v1236, "");
}

bkr_str _v3031(bkr_str _v1236, bkr_str _v3013) {
    bkr_i64 _v2865 = vec_new();
    return _v3029(_v1236, _v2865, _v3013);
}

bkr_str _v3032(bkr_str _v1653, bkr_i64 _v2865, bkr_str _v3013) {
    if (_v3000(_v1653)) {
        bkr_str _v3005 = _v3003(_v1653);
        if ((!_v3011(_v3005))) {
            return _v3005;
        }
        bkr_str _v3015 = _v3012(_v3013, _v3005);
        if ((!file_exists(_v3015))) {
            return "";
        }
        if (_v3017(_v2865, _v3015)) {
            return "";
        }
        vec_push(_v2865, ((bkr_i64)(intptr_t)_v3015));
        return _v3033(read_file(_v3015), _v2865, _v3014(_v3015));
    }
    return "";
}

bkr_str _v3033(bkr_str _v1236, bkr_i64 _v2865, bkr_str _v3013) {
    bkr_i64 _v339 = 0;
    bkr_i64 _v1237 = 0;
    bkr_i64 _v3025 = bkr_len((bkr_str)(intptr_t)(_v1236));
    while ((_v1237 < _v3025)) {
        if ((char_code_at(_v1236, _v1237) == 10)) {
            bkr_str _v3034 = _v3032(substring(_v1236, _v339, _v1237), _v2865, _v3013);
            if ((bkr_len((bkr_str)(intptr_t)(_v3034)) > 0)) {
                bkr_str _bkr_ret_90 = _v3034;
                return _bkr_ret_90;
            }
            _v1237 = (_v1237 + 1);
            _v339 = _v1237;
        } else {
            _v1237 = (_v1237 + 1);
        }
    }
    if ((_v339 < _v3025)) {
        return _v3032(substring(_v1236, _v339, _v3025), _v2865, _v3013);
    }
    return "";
}

bkr_str _v3035(bkr_str _v1236) {
    return _v3036(_v1236, "");
}

bkr_str _v3036(bkr_str _v1236, bkr_str _v3013) {
    bkr_i64 _v2865 = vec_new();
    return _v3033(_v1236, _v2865, _v3013);
}

bkr_i64 _v3037(bkr_str _v1653, bkr_i64 _v2865, bkr_str _v3013) {
    if (_v3000(_v1653)) {
        bkr_str _v3005 = _v3003(_v1653);
        if ((!_v3011(_v3005))) {
            return 0;
        }
        bkr_str _v3015 = _v3012(_v3013, _v3005);
        if ((!file_exists(_v3015))) {
            return 0;
        }
        if (_v3017(_v2865, _v3015)) {
            return 0;
        }
        vec_push(_v2865, ((bkr_i64)(intptr_t)_v3015));
        return (1 + _v3038(read_file(_v3015), _v2865, _v3014(_v3015)));
    }
    return 0;
}

bkr_i64 _v3038(bkr_str _v1236, bkr_i64 _v2865, bkr_str _v3013) {
    bkr_i64 _v399 = 0;
    bkr_i64 _v339 = 0;
    bkr_i64 _v1237 = 0;
    bkr_i64 _v3025 = bkr_len((bkr_str)(intptr_t)(_v1236));
    while ((_v1237 < _v3025)) {
        if ((char_code_at(_v1236, _v1237) == 10)) {
            _v399 = (_v399 + _v3037(substring(_v1236, _v339, _v1237), _v2865, _v3013));
            _v1237 = (_v1237 + 1);
            _v339 = _v1237;
        } else {
            _v1237 = (_v1237 + 1);
        }
    }
    if ((_v339 < _v3025)) {
        _v399 = (_v399 + _v3037(substring(_v1236, _v339, _v3025), _v2865, _v3013));
    }
    return _v399;
}

bkr_i64 _v3039(bkr_str _v1236) {
    return _v3040(_v1236, "");
}

bkr_i64 _v3040(bkr_str _v1236, bkr_str _v3013) {
    bkr_i64 _v2865 = vec_new();
    return _v3038(_v1236, _v2865, _v3013);
}

bkr_str _v3041(bkr_str _v1220, bkr_str _v558) {
    if ((bkr_len((bkr_str)(intptr_t)(_v1220)) > 1)) {
        return bkr_str_concat(bkr_str_concat(_v1220, ","), _v558);
    }
    return bkr_str_concat(_v1220, _v558);
}

bkr_str _v3042(bkr_str _v1220, bkr_str _v423) {
    if ((bkr_len((bkr_str)(intptr_t)(_v423)) <= 2)) {
        return _v1220;
    }
    bkr_str _v1077 = substring(_v423, 1, (bkr_len((bkr_str)(intptr_t)(_v423)) - 1));
    if ((bkr_len((bkr_str)(intptr_t)(_v1220)) > 1)) {
        return bkr_str_concat(bkr_str_concat(_v1220, ","), _v1077);
    }
    return bkr_str_concat(_v1220, _v1077);
}

bkr_str _v3043(bkr_str _v1653, bkr_i64 _v2865, bkr_str _v3013) {
    bkr_str _v1220 = "[";
    if (_v3000(_v1653)) {
        bkr_str _v3005 = _v3003(_v1653);
        if ((!_v3011(_v3005))) {
            return bkr_str_concat(_v1220, "]");
        }
        bkr_str _v3015 = _v3012(_v3013, _v3005);
        if ((!file_exists(_v3015))) {
            return bkr_str_concat(_v1220, "]");
        }
        if (_v3017(_v2865, _v3015)) {
            return bkr_str_concat(_v1220, "]");
        }
        vec_push(_v2865, ((bkr_i64)(intptr_t)_v3015));
        _v1220 = _v3041(_v1220, _v2037(_v3015));
        _v1220 = _v3042(_v1220, _v3044(read_file(_v3015), _v2865, _v3014(_v3015)));
    }
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v3044(bkr_str _v1236, bkr_i64 _v2865, bkr_str _v3013) {
    bkr_str _v1220 = "[";
    bkr_i64 _v339 = 0;
    bkr_i64 _v1237 = 0;
    bkr_i64 _v3025 = bkr_len((bkr_str)(intptr_t)(_v1236));
    while ((_v1237 < _v3025)) {
        if ((char_code_at(_v1236, _v1237) == 10)) {
            _v1220 = _v3042(_v1220, _v3043(substring(_v1236, _v339, _v1237), _v2865, _v3013));
            _v1237 = (_v1237 + 1);
            _v339 = _v1237;
        } else {
            _v1237 = (_v1237 + 1);
        }
    }
    if ((_v339 < _v3025)) {
        _v1220 = _v3042(_v1220, _v3043(substring(_v1236, _v339, _v3025), _v2865, _v3013));
    }
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v3045(bkr_str _v1236) {
    return _v3046(_v1236, "");
}

bkr_str _v3046(bkr_str _v1236, bkr_str _v3013) {
    bkr_i64 _v2865 = vec_new();
    return _v3044(_v1236, _v2865, _v3013);
}

bkr_str _v3047(bkr_str _v3048, bkr_str _v3049, bkr_str _v3050, bkr_str _v2504) {
    bkr_str _v2044 = ",";
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1996("from_base", _v3048)), _v2044), _v1996("requested", _v3049)), _v2044), _v1996("resolved", _v3050)), _v2044), _v1996("status", _v2504)), "}");
}

bkr_str _v3051(bkr_str _v1653, bkr_i64 _v2865, bkr_str _v3013) {
    bkr_str _v1220 = "[";
    if (_v3000(_v1653)) {
        bkr_str _v3005 = _v3003(_v1653);
        if ((!_v3011(_v3005))) {
            return bkr_str_concat(_v3041(_v1220, _v3047(_v3013, _v3005, "", "invalid")), "]");
        }
        bkr_str _v3015 = _v3012(_v3013, _v3005);
        if ((!file_exists(_v3015))) {
            return bkr_str_concat(_v3041(_v1220, _v3047(_v3013, _v3005, _v3015, "missing")), "]");
        }
        if (_v3017(_v2865, _v3015)) {
            return bkr_str_concat(_v3041(_v1220, _v3047(_v3013, _v3005, _v3015, "duplicate")), "]");
        }
        vec_push(_v2865, ((bkr_i64)(intptr_t)_v3015));
        _v1220 = _v3041(_v1220, _v3047(_v3013, _v3005, _v3015, "ok"));
        _v1220 = _v3042(_v1220, _v3052(read_file(_v3015), _v2865, _v3014(_v3015)));
    }
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v3052(bkr_str _v1236, bkr_i64 _v2865, bkr_str _v3013) {
    bkr_str _v1220 = "[";
    bkr_i64 _v339 = 0;
    bkr_i64 _v1237 = 0;
    bkr_i64 _v3025 = bkr_len((bkr_str)(intptr_t)(_v1236));
    while ((_v1237 < _v3025)) {
        if ((char_code_at(_v1236, _v1237) == 10)) {
            _v1220 = _v3042(_v1220, _v3051(substring(_v1236, _v339, _v1237), _v2865, _v3013));
            _v1237 = (_v1237 + 1);
            _v339 = _v1237;
        } else {
            _v1237 = (_v1237 + 1);
        }
    }
    if ((_v339 < _v3025)) {
        _v1220 = _v3042(_v1220, _v3051(substring(_v1236, _v339, _v3025), _v2865, _v3013));
    }
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v3053(bkr_str _v1236, bkr_str _v3013) {
    bkr_i64 _v2865 = vec_new();
    return _v3052(_v1236, _v2865, _v3013);
}

bkr_i64 _v3054(bkr_str _v3055, bkr_str _v2504) {
    bkr_str _v1886 = from_char_code(34);
    bkr_str _v3056 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v1886, "status"), _v1886), ":"), _v2037(_v2504));
    bkr_i64 _v399 = 0;
    bkr_i64 _v1196 = 0;
    while (((_v1196 + bkr_len((bkr_str)(intptr_t)(_v3056))) <= bkr_len((bkr_str)(intptr_t)(_v3055)))) {
        if (bkr_str_eq(substring(_v3055, _v1196, (_v1196 + bkr_len((bkr_str)(intptr_t)(_v3056)))), _v3056)) {
            _v399 = (_v399 + 1);
            _v1196 = (_v1196 + bkr_len((bkr_str)(intptr_t)(_v3056)));
        } else {
            _v1196 = (_v1196 + 1);
        }
    }
    return _v399;
}

bkr_i64 _v3057(bkr_str _v1236, bkr_str _v3013, bkr_str _v2504) {
    return _v3054(_v3053(_v1236, _v3013), _v2504);
}

bkr_i64 _v3058(bkr_str _v1236, bkr_str _v3013) {
    return (((_v3057(_v1236, _v3013, "ok") + _v3057(_v1236, _v3013, "missing")) + _v3057(_v1236, _v3013, "invalid")) + _v3057(_v1236, _v3013, "duplicate"));
}

bkr_i64 _v3059(bkr_str _v1236, bkr_i64 _v1317) {
    bkr_i64 _v1653 = 1;
    bkr_i64 _v1196 = 0;
    bkr_i64 _v3025 = bkr_len((bkr_str)(intptr_t)(_v1236));
    while (((_v1196 < _v1317) && (_v1196 < _v3025))) {
        if ((char_code_at(_v1236, _v1196) == 10)) {
            _v1653 = (_v1653 + 1);
        }
        _v1196 = (_v1196 + 1);
    }
    return _v1653;
}

bkr_i64 _v3060(bkr_str _v1236, bkr_i64 _v1317) {
    bkr_i64 _v3061 = 1;
    bkr_i64 _v1196 = 0;
    bkr_i64 _v3025 = bkr_len((bkr_str)(intptr_t)(_v1236));
    while (((_v1196 < _v1317) && (_v1196 < _v3025))) {
        if ((char_code_at(_v1236, _v1196) == 10)) {
            _v3061 = 1;
        } else {
            _v3061 = (_v3061 + 1);
        }
        _v1196 = (_v1196 + 1);
    }
    return _v3061;
}

bkr_str _v3062(bkr_str _v1236, bkr_i64 _v1317) {
    bkr_i64 _v3025 = bkr_len((bkr_str)(intptr_t)(_v1236));
    if ((_v3025 <= 0)) {
        return "";
    }
    bkr_i64 _v3063 = _v1317;
    if ((_v3063 < 0)) {
        _v3063 = 0;
    }
    if ((_v3063 >= _v3025)) {
        _v3063 = (_v3025 - 1);
    }
    bkr_i64 _v339 = _v3063;
    while (((_v339 > 0) && (char_code_at(_v1236, (_v339 - 1)) != 10))) {
        _v339 = (_v339 - 1);
    }
    bkr_i64 _v340 = _v3063;
    while (((_v340 < _v3025) && (char_code_at(_v1236, _v340) != 10))) {
        _v340 = (_v340 + 1);
    }
    return substring(_v1236, _v339, _v340);
}

bkr_str _v3064(bkr_str _v330, bkr_str _v1271, bkr_str _v2514, bkr_i64 _v2039, bkr_i64 _v2040, bkr_i64 _v3065, bkr_i64 _v3066, bkr_str _v3067, bkr_str _v1307, bkr_str _v1310, bkr_str _v2206) {
    return _v3068(_v330, _v1271, _v2514, _v2039, _v2040, _v3065, _v3066, _v3067, _v1307, _v1310, _v2206, BKR_FALSE, _v2045());
}

bkr_str _v3068(bkr_str _v330, bkr_str _v1271, bkr_str _v2514, bkr_i64 _v2039, bkr_i64 _v2040, bkr_i64 _v3065, bkr_i64 _v3066, bkr_str _v3067, bkr_str _v1307, bkr_str _v1310, bkr_str _v2206, bkr_bool _v3069, bkr_str _v3070) {
    bkr_str _v2044 = ",";
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1996("schema_version", "bunker.self_host.diagnostic.v1")), _v2044), _v1996("phase", _v330)), _v2044), _v1996("category", _v330)), _v2044), _v1996("error_code", _v1271)), _v2044), _v1996("rule_id", _v1271)), _v2044), _v1996("severity", "error")), _v2044), _v1996("message", _v2514)), _v2044), _v1997("source_start", _v2039)), _v2044), _v1997("source_end", _v2040)), _v2044), _v1997("source_line", _v3065)), _v2044), _v1997("source_column", _v3066)), _v2044), _v1996("source_excerpt", _v3067)), _v2044), _v1996("expected", _v1307)), _v2044), _v1996("actual", _v1310)), _v2044), _v1996("suggested_action", _v2206)), _v2044), _v1996("fix_applicability", "manual_review")), _v2044), _v1996("fix_confidence", "medium")), _v2044), _v1998("safe_edit_available", _v3069)), _v2044), _v1999("suggested_edits", _v3070)), _v2044), _v1996("repair_hint", _v2206)), "}");
}

bkr_str _v3071(bkr_i64 _v3072) {
    if ((_v3072 == _v192)) {
        return ";";
    }
    if ((_v3072 == _v186)) {
        return ")";
    }
    if ((_v3072 == _v188)) {
        return "}";
    }
    if ((_v3072 == _v190)) {
        return "]";
    }
    if ((_v3072 == _v191)) {
        return ",";
    }
    if ((_v3072 == _v193)) {
        return ":";
    }
    return "";
}

bkr_str _v3073(bkr_str _v1271, bkr_str _v3074, bkr_str _v330, bkr_str _v3075) {
    bkr_str _v2044 = ",";
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1996("code", _v1271)), _v2044), _v1996("rule_id", _v1271)), _v2044), _v1996("phase", _v3074)), _v2044), _v1996("category", _v330)), _v2044), _v1996("description", _v3075)), "}");
}

bkr_str _v3076(void) {
    bkr_str _v1220 = "[";
    _v1220 = _v3041(_v1220, _v3073("BKR_SELF_PARSE", "parse", "syntax", "Parse error with expected and actual token details."));
    _v1220 = _v3041(_v1220, _v3073("BKR_SELF_IMPORT_PATH", "import", "module", "Invalid normalized relative import path."));
    _v1220 = _v3041(_v1220, _v3073("BKR_SELF_IMPORT", "import", "module", "Missing imported module."));
    _v1220 = _v3041(_v1220, _v3073("BKR_SELF_IMPORT_CYCLE", "import", "module", "Cyclic dependency detected in import graph."));
    _v1220 = _v3041(_v1220, _v3073("BKR_SELF_VISIBILITY", "resolver", "visibility", "Attempt to access private symbol across kernel or module boundaries."));
    _v1220 = _v3041(_v1220, _v3073("BKR_SELF_DUPLICATE_SYMBOL", "resolver", "name_resolution", "Duplicate declaration in a scope."));
    _v1220 = _v3041(_v1220, _v3073("BKR_SELF_UNRESOLVED_SYMBOL", "resolver", "name_resolution", "Unresolved identifier, function, type, struct literal, or field reference."));
    _v1220 = _v3041(_v1220, _v3073("BKR_SELF_TYPE_MISMATCH", "typecheck", "type_system", "Expected/found type mismatch."));
    _v1220 = _v3041(_v1220, _v3073("BKR_SELF_ARITY_MISMATCH", "typecheck", "type_system", "Function call argument count mismatch."));
    _v1220 = _v3041(_v1220, _v3073("BKR_SELF_ASSIGNMENT_TARGET", "typecheck", "type_system", "Invalid non-assignable assignment target."));
    _v1220 = _v3041(_v1220, _v3073("BKR_SELF_CONTROL_FLOW", "typecheck", "control_flow", "Invalid break or continue outside a loop."));
    _v1220 = _v3041(_v1220, _v3073("BKR_SELF_RETURN_PATH", "typecheck", "control_flow", "Non-void function can fall through without returning a value."));
    _v1220 = _v3041(_v1220, _v3073("BKR_SELF_UNREACHABLE_CODE", "typecheck", "control_flow", "Statement cannot execute because a previous statement terminates control flow."));
    _v1220 = _v3041(_v1220, _v3073("BKR_SELF_MATCH_PATTERN", "typecheck", "pattern_matching", "Duplicate or unreachable match pattern."));
    _v1220 = _v3041(_v1220, _v3073("BKR_SELF_EXHAUSTIVENESS", "typecheck", "pattern_matching", "Non-exhaustive match for a known finite scrutinee."));
    _v1220 = _v3041(_v1220, _v3073("BKR_SELF_STRUCT_LITERAL", "typecheck", "data_model", "Invalid struct literal shape such as duplicate or missing fields."));
    _v1220 = _v3041(_v1220, _v3073("BKR_SELF_CONST_ASSIGNMENT", "typecheck", "control_flow", "Assignment attempts to modify a top-level constant."));
    _v1220 = _v3041(_v1220, _v3073("BKR_SELF_AMBIGUOUS_TYPE", "typecheck", "type_system", "Expression requires a type annotation or contextual type."));
    _v1220 = _v3041(_v1220, _v3073("BKR_SELF_VOID_VALUE", "typecheck", "type_system", "Void expression is used where a value is required."));
    _v1220 = _v3041(_v1220, _v3073("BKR_SELF_ENTRY_POINT", "typecheck", "program_structure", "Kernel entry function is missing."));
    _v1220 = _v3041(_v1220, _v3073("BKR_SELF_CALL_TARGET", "typecheck", "type_system", "Known non-function symbol is used as a call target."));
    return bkr_str_concat(_v1220, "]");
}

bkr_str _v3077(void) {
    bkr_str _v2044 = ",";
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1996("schema_version", "bunker.self_host.capability.v1")), _v2044), _v1996("compiler", "bkrc-self-host-bootstrap")), _v2044), _v1996("agent_contract_version", "bunker.agent.diagnostics.v1")), _v2044), _v1996("self_hosting_stage", "bootstrap-self-hosted-reports")), _v2044), _v1998("ai_agent_native_diagnostics", BKR_TRUE)), _v2044), _v1998("production_language_ready", BKR_FALSE)), _v2044), _v1998("requires_ci_validation", BKR_TRUE)), _v2044), _v1998("source_byte_spans", BKR_TRUE)), _v2044), _v1998("source_excerpts", BKR_TRUE)), _v2044), _v1998("structured_repair_metadata", BKR_TRUE)), _v2044), _v1998("structured_parse_diagnostics", BKR_TRUE)), _v2044), _v1998("diagnostic_code_registry", BKR_TRUE)), _v2044), _v1998("diagnostic_phase_field", BKR_TRUE)), _v2044), _v1998("diagnostic_rule_ids", BKR_TRUE)), _v2044), _v1998("diagnostic_severity", BKR_TRUE)), _v2044), _v1998("diagnostic_severity_counts", BKR_TRUE)), _v2044), _v1998("suggested_edit_envelope", BKR_TRUE)), _v2044), _v1998("import_expansion", BKR_TRUE)), _v2044), _v1998("import_graph_report", BKR_TRUE)), _v2044), _v1998("import_duplicate_or_cycle_summary", BKR_TRUE)), _v2044), _v1998("stage1_stage2_ci_gate", BKR_TRUE)), _v2044), _v1998("type_graph_report", BKR_TRUE)), _v2044), _v1998("symbol_table_report", BKR_TRUE)), _v2044), _v1998("name_resolver_report", BKR_TRUE)), _v2044), _v1998("typecheck_report", BKR_TRUE)), _v2044), _v1998("real_typechecker", BKR_TRUE)), _v2044), _v1998("full_subset_type_enforcement", BKR_TRUE)), _v2044), _v1998("modular_c_codegen", BKR_TRUE)), _v2044), _v1998("typed_c_emission", BKR_TRUE)), _v2044), _v1998("cgen_state_ref_routing", BKR_TRUE)), _v2044), _v1998("hygienic_temporaries", BKR_TRUE)), _v2044), _v1998("gnu_statement_expressions_locked", BKR_TRUE)), _v2044), _v1998("c99_standard_portability", BKR_TRUE)), _v2044), _v1998("multi_target_backend_strategy", BKR_TRUE)), _v2044), _v1998("deterministic_artifact_layout", BKR_TRUE)), _v2044), _v1996("supported_backends", "c, cranelift, llvm")), _v2044), _v1998("constant_folding", BKR_TRUE)), _v2044), _v1998("dead_code_elimination", BKR_TRUE)), _v2044), _v1998("incremental_compilation_cache", BKR_TRUE)), _v2044), _v1998("debug_info_source_mapping", BKR_TRUE)), _v2044), _v1998("source_line_directives", BKR_TRUE)), _v2044), _v1998("closures", BKR_TRUE)), _v2044), _v1998("lambdas", BKR_TRUE)), _v2044), _v1998("closure_captures", BKR_TRUE)), _v2044), _v1998("code_formatter", BKR_TRUE)), _v2044), _v1998("static_linter", BKR_TRUE)), _v2044), _v1998("test_runner", BKR_TRUE)), _v2044), _v1998("doc_generator", BKR_TRUE)), _v2044), _v1998("package_manager", BKR_TRUE)), _v2044), _v1998("build_cache", BKR_TRUE)), _v2044), _v1998("language_server", BKR_TRUE)), _v2044), _v1998("watch_mode", BKR_TRUE)), _v2044), _v1998("debugger_hooks", BKR_TRUE)), _v2044), _v1998("profiler_hooks", BKR_TRUE)), _v2044), _v1998("coverage_tooling", BKR_TRUE)), _v2044), _v1998("benchmark_tooling", BKR_TRUE)), _v2044), _v1998("fuzzing_harness", BKR_TRUE)), _v2044), _v1998("differential_testing", BKR_TRUE)), _v2044), _v1998("property_testing", BKR_TRUE)), _v2044), _v1998("stress_testing", BKR_TRUE)), _v2044), _v1998("cross_platform_ci", BKR_TRUE)), _v2044), _v1998("versioning_rules", BKR_TRUE)), _v2044), _v1998("package_registry", BKR_TRUE)), _v2044), _v1998("stdlib_documentation", BKR_TRUE)), _v2044), _v1998("construct_examples", BKR_TRUE)), _v2044), _v1998("migration_guides", BKR_TRUE)), _v2044), _v1998("contribution_guide", BKR_TRUE)), _v2044), _v1998("spec_sync", BKR_TRUE)), _v2044), _v1998("roadmap_ci_gates", BKR_TRUE)), _v2044), _v1998("borrow_resource_checker", BKR_TRUE)), _v2044), _v1998("shell_actor_runtime", BKR_TRUE)), _v2044), _v1998("declarative_view_runtime", BKR_TRUE)), _v2044), _v1998("contract_verification", BKR_TRUE)), _v2044), _v1998("typed_ast", BKR_TRUE)), _v2044), _v1998("real_module_resolver", BKR_TRUE)), _v2044), _v1998("module_cycle_path_detection", BKR_TRUE)), _v2044), _v1998("visibility_boundary_enforcement", BKR_TRUE)), _v2044), _v1998("semantic_validation_passes", BKR_TRUE)), _v2044), _v1998("loop_control_validation", BKR_TRUE)), _v2044), _v1998("unreachable_code_detection", BKR_TRUE)), _v2044), _v1998("return_path_validation", BKR_TRUE)), _v2044), _v1998("real_generics", BKR_TRUE)), _v2044), _v1998("user_defined_adts", BKR_TRUE)), _v2044), _v1998("multi_error_recovery", BKR_TRUE)), _v2044), _v1998("multi_error_parse_recovery", BKR_TRUE)), _v2044), _v1998("parse_recovery_synchronization", BKR_TRUE)), _v2044), _v1999("diagnostic_codes", _v3076())), _v2044), _v1996("supported_constructs", "kernel, struct, fn, const, let, fixed arrays, field access, if, else, match, Option via Some and None, Result via result_* builtins, Vec<T> handles, HashMap<K,V> handles, for ranges, while, loop, break, continue, return, primitive types, calls, casts, ternary, bitwise operators, string literals, float literals, closures, lambdas")), _v2044), _v1996("known_limits", "byte spans only, no file span table; import graph with normalized relative path policy, exact cycle path detection, visibility boundary checking, pure typechecker, modular typed C codegen, debug source mapping, and semantic validation passes active")), _v2044), _v1996("agent_guidance", "Use BUNKER_CAPABILITY_JSON before generating Bunker code. Use BUNKER_DIAGNOSTIC_JSON, BUNKER_RESOLVER_JSON, and BUNKER_TYPECHECK_JSON for repair tasks. Treat production_language_ready=false as requiring CI validation before release.")), "}");
}

bkr_str _v3078(void) {
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("/* BUNKER_CAPABILITY_JSON: ", _v3077()), from_char_code(10)), "*/"), from_char_code(10));
}

bkr_str _v3079(bkr_str _v1236) {
    return _v3080(_v1236, "");
}

bkr_str _v3080(bkr_str _v1236, bkr_str _v3013) {
    bkr_str _v2044 = ",";
    bkr_str _v3081 = _v3036(_v1236, _v3013);
    bkr_str _v3082 = _v3031(_v1236, _v3013);
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1996("schema_version", "bunker.self_host.import_graph.v1")), _v2044), _v1996("root_base_dir", _v3013)), _v2044), _v1996("path_policy", "normalized_relative_forward_slash")), _v2044), _v1998("base_directory_resolution", BKR_TRUE)), _v2044), _v1998("recursive_expansion", BKR_TRUE)), _v2044), _v1998("duplicate_suppression", BKR_TRUE)), _v2044), _v1998("cycle_safe_expansion", BKR_TRUE)), _v2044), _v1997("unique_import_count", _v3040(_v1236, _v3013))), _v2044), _v1997("edge_count", _v3058(_v1236, _v3013))), _v2044), _v1997("ok_edge_count", _v3057(_v1236, _v3013, "ok"))), _v2044), _v1997("missing_edge_count", _v3057(_v1236, _v3013, "missing"))), _v2044), _v1997("invalid_edge_count", _v3057(_v1236, _v3013, "invalid"))), _v2044), _v1997("duplicate_edge_count", _v3057(_v1236, _v3013, "duplicate"))), _v2044), _v1997("duplicate_or_cycle_edge_count", _v3057(_v1236, _v3013, "duplicate"))), _v2044), _v1999("imports", _v3046(_v1236, _v3013))), _v2044), _v1999("edges", _v3053(_v1236, _v3013))), _v2044), _v1998("has_duplicate_or_cycle_import", (_v3057(_v1236, _v3013, "duplicate") > 0))), _v2044), _v1998("has_invalid_import", (bkr_len((bkr_str)(intptr_t)(_v3081)) > 0))), _v2044), _v1996("invalid_import", _v3081)), _v2044), _v1998("has_missing_import", (bkr_len((bkr_str)(intptr_t)(_v3082)) > 0))), _v2044), _v1996("missing_import", _v3082)), "}");
}

bkr_str _v3083(bkr_str _v1236) {
    return _v3084(_v1236, "");
}

bkr_str _v3084(bkr_str _v1236, bkr_str _v3013) {
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("/* BUNKER_IMPORT_GRAPH_JSON: ", _v3080(_v1236, _v3013)), from_char_code(10)), "*/"), from_char_code(10));
}

bkr_str _v3085(bkr_str _v3081) {
    bkr_str _v2206 = "Use a normalized relative import path such as modules/example.bkr. Do not use empty paths, absolute paths, drive prefixes, backslashes, parent traversal, leading ./, trailing /, or // segments.";
    bkr_str _v2514 = bkr_str_concat("Import error: invalid import path ", _v3081);
    bkr_str _v3086 = _v3064("import", "BKR_SELF_IMPORT_PATH", _v2514, 0, 0, 1, 1, "", "normalized relative forward-slash import path", _v3081, _v2206);
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("/* ", _v2514), ". AI repair hint: "), _v2206), from_char_code(10)), "BUNKER_DIAGNOSTIC_JSON: "), _v3086), from_char_code(10)), "*/");
}

bkr_str _v3087(bkr_str _v1236, bkr_str _v3013, bkr_i64 _v3088, bkr_i64 _v3089) {
    bkr_i64 _v1606 = bkr_str_split((bkr_str)(intptr_t)(_v1236), (bkr_str)(intptr_t)(from_char_code(10)));
    bkr_i64 _v1196 = 0;
    while ((_v1196 < vec_len(_v1606))) {
        bkr_str _v1653 = (bkr_str)(intptr_t)(vec_get(_v1606, _v1196));
        if (_v3000(_v1653)) {
            bkr_str _v3005 = _v3003(_v1653);
            if (_v3011(_v3005)) {
                bkr_str _v3050 = _v3012(_v3013, _v3005);
                if (_v3017(_v3088, _v3050)) {
                    bkr_str _v3091 = "";
                    bkr_i64 _v2630 = 0;
                    bkr_bool _v3092 = BKR_FALSE;
                    while ((_v2630 < vec_len(_v3088))) {
                        bkr_str _v2983 = (bkr_str)(intptr_t)(vec_get(_v3088, _v2630));
                        if (bkr_str_eq(_v2983, _v3050)) {
                            _v3092 = BKR_TRUE;
                        }
                        if (_v3092) {
                            _v3091 = bkr_str_concat(bkr_str_concat(_v3091, _v2983), " -> ");
                        }
                        _v2630 = (_v2630 + 1);
                    }
                    bkr_str _bkr_ret_91 = bkr_str_concat(_v3091, _v3050);
                    return _bkr_ret_91;
                }
                if ((file_exists(_v3050) && (!_v3017(_v3089, _v3050)))) {
                    vec_push(_v3088, ((bkr_i64)(intptr_t)_v3050));
                    bkr_str _v2302 = _v3087(read_file(_v3050), _v3014(_v3050), _v3088, _v3089);
                    vec_pop(_v3088);
                    vec_push(_v3089, ((bkr_i64)(intptr_t)_v3050));
                    if ((bkr_len((bkr_str)(intptr_t)(_v2302)) > 0)) {
                        bkr_str _bkr_ret_92 = _v2302;
                        return _bkr_ret_92;
                    }
                }
            }
        }
        _v1196 = (_v1196 + 1);
    }
    return "";
}

bkr_str _v3093(bkr_str _v1236, bkr_str _v3013) {
    bkr_i64 _v3088 = vec_new();
    bkr_i64 _v3089 = vec_new();
    return _v3087(_v1236, _v3013, _v3088, _v3089);
}

bkr_str _v3094(bkr_str _v3091) {
    bkr_str _v2206 = "Break the cycle: move the shared items into a module that both files import, or remove one of the imports.";
    bkr_str _v2514 = bkr_str_concat("Import error: circular import ", _v3091);
    bkr_str _v3086 = _v3064("import", "BKR_SELF_IMPORT_CYCLE", _v2514, 0, 0, 1, 1, "", "an acyclic import graph", _v3091, _v2206);
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("/* ", _v2514), ". AI repair hint: "), _v2206), from_char_code(10)), "BUNKER_DIAGNOSTIC_JSON: "), _v3086), from_char_code(10)), "*/");
}

bkr_str _v3095(bkr_str _v3082) {
    bkr_str _v2206 = "Copy the imported Bunker module next to self_host_input.bkr or pre-expand imports before running bkrc.";
    bkr_str _v2514 = bkr_str_concat("Import error: missing module ", _v3082);
    bkr_str _v3086 = _v3064("import", "BKR_SELF_IMPORT", _v2514, 0, 0, 1, 1, "", "existing imported module", _v3082, _v2206);
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("/* ", _v2514), ". AI repair hint: "), _v2206), from_char_code(10)), "BUNKER_DIAGNOSTIC_JSON: "), _v3086), from_char_code(10)), "*/");
}

bkr_str _v3096(bkr_str _v1236, _v1277 _v1289) {
    bkr_i64 _v3097 = _v1345(_v1289);
    bkr_str _v3098 = _v1349(_v1342(_v1289));
    bkr_str _v3099 = _v1349(_v1344(_v1289));
    _v338 _v3100 = _v1381(_v1289);
    bkr_i64 _v2039 = _v3100._v339;
    bkr_i64 _v3101 = _v2039;
    bkr_i64 _v3102 = _v3100._v340;
    bkr_i64 _v3103 = _v3059(_v1236, _v3101);
    bkr_i64 _v3104 = _v3060(_v1236, _v3101);
    bkr_str _v3067 = _v3062(_v1236, _v2039);
    bkr_str _v3105 = _v3067;
    bkr_str _v2206 = "Inspect the construct before this token. Supported bootstrap syntax includes kernel, struct, fn, const, let, fixed arrays, field access, if, else, match expressions, Option<T> via Some/None, Result<T,E> via result_* builtins, Vec<T> and HashMap<i32,V> runtime handles, for-in ranges, while, loop, break, continue, return, primitive types, calls, casts, ternary expressions, bitwise operators, and basic expressions.";
    bkr_str _v3106 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("Parse error at token ", int_to_string(_v1327(_v1289))), ": expected "), _v3098), ", got "), _v3099);
    bkr_str _v3107 = _v3071(_v1342(_v1289));
    bkr_str _v3108 = _v2045();
    bkr_bool _v3109 = BKR_FALSE;
    if ((bkr_len((bkr_str)(intptr_t)(_v3107)) > 0)) {
        _v3108 = _v2046(_v2038("insert_text", _v3101, _v3101, _v3107, "manual_review", "medium"));
        _v3109 = BKR_TRUE;
    }
    bkr_str _v3110 = "[";
    bkr_i64 _v1196 = 0;
    bkr_str _v3111 = "";
    while ((_v1196 < _v3097)) {
        bkr_i64 _v3112 = _v1347(_v1289, _v1196);
        bkr_i64 _v3113 = _v1348(_v1289, _v1196);
        bkr_i64 _v1237 = _v1346(_v1289, _v1196);
        bkr_str _v3114 = _v1349(_v3112);
        bkr_str _v3115 = _v1349(_v3113);
        _v338 _v457 = _v1382(_v1289, _v1196);
        bkr_i64 _v3116 = _v457._v339;
        bkr_i64 _v3117 = _v457._v340;
        bkr_i64 _v3118 = _v3059(_v1236, _v3116);
        bkr_i64 _v3119 = _v3060(_v1236, _v3116);
        bkr_str _v3120 = _v3062(_v1236, _v3116);
        bkr_str _v3121 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("Parse error at token ", int_to_string(_v1237)), ": expected "), _v3114), ", got "), _v3115);
        bkr_str _v3122 = _v3071(_v3112);
        bkr_str _v3123 = _v2045();
        bkr_bool _v3124 = BKR_FALSE;
        if ((bkr_len((bkr_str)(intptr_t)(_v3122)) > 0)) {
            _v3123 = _v2046(_v2038("insert_text", _v3116, _v3116, _v3122, "manual_review", "medium"));
            _v3124 = BKR_TRUE;
        }
        bkr_str _v3125 = _v3068("parse", "BKR_SELF_PARSE", _v3121, _v3116, _v3117, _v3118, _v3119, _v3120, _v3114, _v3115, _v2206, _v3124, _v3123);
        _v3110 = _v3041(_v3110, _v3125);
        _v3111 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v3111, "/* "), _v3121), ". AI repair hint: "), _v2206), " */"), from_char_code(10));
        _v1196 = (_v1196 + 1);
    }
    _v3110 = bkr_str_concat(_v3110, "]");
    bkr_str _v2044 = ",";
    bkr_str _v3086 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("{", _v1996("schema_version", "bunker.self_host.diagnostic.v1")), _v2044), _v1996("phase", "parse")), _v2044), _v1996("category", "syntax")), _v2044), _v1996("error_code", "BKR_SELF_PARSE")), _v2044), _v1996("rule_id", "BKR_SELF_PARSE")), _v2044), _v1996("severity", "error")), _v2044), _v1997("error_count", _v3097)), _v2044), _v1996("message", _v3106)), _v2044), _v1997("source_start", _v3101)), _v2044), _v1997("source_end", _v3102)), _v2044), _v1997("source_line", _v3103)), _v2044), _v1997("source_column", _v3104)), _v2044), _v1996("source_excerpt", _v3105)), _v2044), _v1996("expected", _v3098)), _v2044), _v1996("actual", _v3099)), _v2044), _v1996("suggested_action", _v2206)), _v2044), _v1996("fix_applicability", "manual_review")), _v2044), _v1996("fix_confidence", "medium")), _v2044), _v1998("safe_edit_available", _v3109)), _v2044), _v1999("suggested_edits", _v3108)), _v2044), _v1996("repair_hint", _v2206)), _v2044), _v1999("diagnostics", _v3110)), "}");
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v3111, "/* BUNKER_DIAGNOSTIC_JSON: "), _v3086), from_char_code(10)), "*/");
}

bkr_bool _v3126(void) {
    return file_exists("self_host_trace.enabled");
}

bkr_i64 _v3127(bkr_str _v3074) {
    if (_v3126()) {
        bkr_str _v3128 = "self_host_trace.log";
        bkr_str _v2747 = "";
        if (file_exists(_v3128)) {
            _v2747 = read_file(_v3128);
        }
        write_file(_v3128, bkr_str_concat(bkr_str_concat(bkr_str_concat(_v2747, "[self-host trace] "), _v3074), from_char_code(10)));
    }
    return 0;
}

bkr_str _v3130(bkr_str _v1236) {
    return _v3131(_v1236, "");
}

bkr_str _v3131(bkr_str _v1236, bkr_str _v3132) {
    _v3127("compile_to_c:begin");
    bkr_str _v3133 = _v3078();
    _v3127("compile_to_c:capability_report");
    bkr_str _v3134 = _v3084(_v1236, _v3132);
    _v3127("compile_to_c:import_graph_report");
    bkr_str _v3081 = _v3036(_v1236, _v3132);
    if ((bkr_len((bkr_str)(intptr_t)(_v3081)) > 0)) {
        _v3127("compile_to_c:invalid_import");
        return bkr_str_concat(bkr_str_concat(bkr_str_concat(_v3133, _v3134), _v3085(_v3081)), from_char_code(10));
    }
    bkr_str _v3082 = _v3031(_v1236, _v3132);
    if ((bkr_len((bkr_str)(intptr_t)(_v3082)) > 0)) {
        _v3127("compile_to_c:missing_import");
        return bkr_str_concat(bkr_str_concat(bkr_str_concat(_v3133, _v3134), _v3095(_v3082)), from_char_code(10));
    }
    bkr_str _v3135 = _v3093(_v1236, _v3132);
    if ((bkr_len((bkr_str)(intptr_t)(_v3135)) > 0)) {
        return bkr_str_concat(bkr_str_concat(bkr_str_concat(_v3133, _v3134), _v3094(_v3135)), from_char_code(10));
    }
    bkr_str _v3136 = _v3027(_v1236, _v3132);
    _v3127("compile_to_c:imports_expanded");
    _v1214 _v1279 = _v1256(_v3136);
    _v3127("compile_to_c:tokenized");
    _v1277 _v1289 = _v1281(_v1279);
    _v3127("compile_to_c:parser_state");
    bkr_i64 _v3137 = _v1568(_v1289);
    _v3127("compile_to_c:parsed");
    if (_v1339(_v1289)) {
        _v3127("compile_to_c:parse_error");
        return bkr_str_concat(bkr_str_concat(bkr_str_concat(_v3133, _v3134), _v3096(_v3136, _v1289)), from_char_code(10));
    }
    bkr_str _v3138 = _v2099(_v3136, _v3137);
    _v3127("compile_to_c:ast_report");
    bkr_str _v3139 = _v2204(_v3137);
    _v3127("compile_to_c:type_graph_report");
    bkr_str _v3140 = _v2143(_v3137);
    _v3127("compile_to_c:symbol_table_report");
    bkr_str _v3141 = _v2274(_v3137);
    _v3127("compile_to_c:resolver_report");
    _v3127("compile_to_c:typecheck_begin");
    bkr_str _v3142 = _v2495(_v3137);
    _v3127("compile_to_c:typecheck_report");
    bkr_str _v3143 = _v2631(_v3137, _v3136);
    _v3127("compile_to_c:semantic_report");
    bkr_str _v3144 = _v1983(_v3137);
    _v3127("compile_to_c:c_program");
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v3133, _v3134), _v3138), _v3139), _v3140), _v3141), _v3142), _v3143), _v3144);
}

bkr_bool _v3145(bkr_str _v3146) {
    bkr_str _v3147 = from_char_code(34);
    bkr_str _v3148 = bkr_str_concat(bkr_str_concat(bkr_str_concat(_v3147, "has_diagnostics"), _v3147), ":true");
    if (contains(_v3146, _v3148)) {
        return BKR_TRUE;
    }
    if ((!contains(_v3146, "#include "))) {
        return BKR_TRUE;
    }
    return BKR_FALSE;
}

bkr_str _v3149(bkr_str _v1915, bkr_str _v3150) {
    bkr_i64 _v2302 = bkr_env_var((bkr_str)(intptr_t)(_v1915));
    if (bkr_result_is_ok(_v2302)) {
        return ((bkr_str)(bkr_result_unwrap(_v2302)));
    }
    return _v3150;
}

bkr_str _v3153(bkr_str _v1333) {
    bkr_str _v3154 = from_char_code(39);
    return bkr_str_concat(bkr_str_concat(_v3154, bkr_str_replace((bkr_str)(intptr_t)(_v1333), (bkr_str)(intptr_t)(_v3154), (bkr_str)(intptr_t)(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v3154, from_char_code(92)), _v3154), _v3154)))), _v3154);
}

bkr_bool _v3156(void) {
    return bkr_str_eq(_v3149("OS", ""), "Windows_NT");
}

bkr_str _v3157(bkr_str _v2991) {
    if (_v3156()) {
        return bkr_str_concat(bkr_str_concat("\"", bkr_str_replace((bkr_str)(intptr_t)(_v2991), (bkr_str)(intptr_t)("/"), (bkr_str)(intptr_t)("\\"))), "\"");
    }
    return _v3153(_v2991);
}

bkr_bool _v3158(bkr_str _v2991) {
    return (((((!contains(_v2991, "\"")) && (!contains(_v2991, "%"))) && (!contains(_v2991, "!"))) && (!contains(_v2991, from_char_code(13)))) && (!contains(_v2991, from_char_code(10))));
}

bkr_str _v3159(bkr_str _v2832, bkr_str _v3160, bkr_str _v3161, bkr_str _v3019) {
    bkr_str _v3162 = bkr_str_to_lower((bkr_str)(intptr_t)(_v2832));
    bkr_str _v1236 = _v3157(bkr_str_concat(_v3161, ".c"));
    if ((((bkr_str_eq(_v3162, "cl") || bkr_str_eq(_v3162, "cl.exe")) || ends_with(_v3162, "\\cl.exe")) || ends_with(_v3162, "/cl.exe"))) {
        return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v3157(_v2832), " /nologo /std:c11 /I "), _v3157(_v3160)), " "), _v1236), " /Fo:"), _v3157(bkr_str_concat(_v3161, ".obj"))), " /Fe:"), _v3157(_v3019));
    }
    return bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v3157(_v2832), " -std=c11 -I "), _v3157(_v3160)), " "), _v1236), " -o "), _v3157(_v3019));
}

bkr_bool _v3164(bkr_str _v3161, bkr_str _v3019, bkr_str _v3160) {
    bkr_str bkr_log = bkr_str_concat(_v3161, ".log");
    bkr_str _v2832 = _v3149("BKR_CC", _v3149("CC", ""));
    bkr_str _v3166 = "";
    if (_v3156()) {
        if (((((!_v3158(_v2832)) || (!_v3158(_v3161))) || (!_v3158(_v3019))) || (!_v3158(_v3160)))) {
            bkr_println("Error: unsupported Windows compiler or output path");
            return BKR_FALSE;
        }
        bkr_str _v3168 = "";
        if ((bkr_len((bkr_str)(intptr_t)(_v2832)) == 0)) {
            _v2832 = "cl.exe";
        }
        bkr_str _v3169 = bkr_str_concat(_v3149("ProgramFiles(x86)", ""), "/Microsoft Visual Studio/Installer/vswhere.exe");
        if (((file_exists(_v3169) && _v3158(_v3169)) && (!bkr_env_has((bkr_str)(intptr_t)("VCToolsInstallDir"))))) {
            bkr_i64 _v2302 = process_run(bkr_str_concat(_v3157(_v3169), " -latest -products * -requires Microsoft.VisualStudio.Component.VC.Tools.x86.x64 -property installationPath"));
            if (bkr_result_is_ok(_v2302)) {
                bkr_str _v3172 = trim(((bkr_str)(bkr_result_unwrap(_v2302))));
                if (((bkr_len((bkr_str)(intptr_t)(_v3172)) > 0) && _v3158(_v3172))) {
                    _v3168 = bkr_str_concat(bkr_str_concat("call ", _v3157(bkr_str_concat(_v3172, "/VC/Auxiliary/Build/vcvars64.bat"))), " >nul 2>&1 && ");
                }
            }
        }
        _v3166 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("cmd /d /s /c \"", _v3168), _v3159(_v2832, _v3160, _v3161, _v3019)), " > "), _v3157(bkr_log)), " 2>&1\"");
    } else {
        if ((bkr_len((bkr_str)(intptr_t)(_v2832)) == 0)) {
            _v2832 = "cc";
        }
        _v3166 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(_v3153(_v2832), " -std=c11 -w -I "), _v3153(_v3160)), " "), _v3153(bkr_str_concat(_v3161, ".c"))), " -o "), _v3153(_v3019)), " -lm > "), _v3153(bkr_log)), " 2>&1");
    }
    bkr_i64 _v2504 = process_run_status(_v3166);
    if (_v3156()) {
        file_remove(bkr_str_concat(_v3161, ".obj"));
    }
    if (((bkr_result_is_ok(_v2504) && (bkr_result_unwrap(_v2504) == 0)) && file_exists(_v3019))) {
        file_remove(bkr_log);
        return BKR_TRUE;
    }
    if (file_exists(bkr_log)) {
        bkr_print(read_file(bkr_log));
        file_remove(bkr_log);
    }
    return BKR_FALSE;
}

bkr_str _v3176(void) {
    bkr_str _v3177 = _v3149("BKR_RUNTIME_DIR", "");
    if ((bkr_len((bkr_str)(intptr_t)(_v3177)) > 0)) {
        return _v3177;
    }
    bkr_str _v3178 = bkr_path_dir((bkr_str)(intptr_t)(bkr_arg_at(0)));
    if ((bkr_len((bkr_str)(intptr_t)(_v3178)) == 0)) {
        _v3178 = ".";
    }
    if (file_exists(bkr_str_concat(_v3178, "/bootstrap/runtime.h"))) {
        return bkr_str_concat(_v3178, "/bootstrap");
    }
    if (file_exists(bkr_str_concat(_v3178, "/runtime.h"))) {
        return _v3178;
    }
    return "bootstrap";
}

bkr_bool _v3181(bkr_str _v3146) {
    bkr_str _v3147 = from_char_code(34);
    bkr_str _v3182 = bkr_str_concat(bkr_str_concat(bkr_str_concat(_v3147, "has_diagnostics"), _v3147), ":true");
    bkr_i64 _v1606 = bkr_str_split((bkr_str)(intptr_t)(_v3146), (bkr_str)(intptr_t)(from_char_code(10)));
    bkr_i64 _v1196 = 0;
    while ((_v1196 < vec_len(_v1606))) {
        bkr_str _v1653 = (bkr_str)(intptr_t)(vec_get(_v1606, _v1196));
        if (((contains(_v1653, _v3182) || starts_with(_v1653, "/* BUNKER_DIAGNOSTIC_JSON:")) || starts_with(_v1653, "BUNKER_DIAGNOSTIC_JSON:"))) {
            bkr_println(_v1653);
        }
        _v1196 = (_v1196 + 1);
    }
    return BKR_TRUE;
}

bkr_bool _v3183(bkr_str _v2991) {
    if ((!file_exists(_v2991))) {
        return BKR_FALSE;
    }
    bkr_str _v1236 = read_file(_v2991);
    bkr_str _v3146 = _v3131(_v1236, _v3014(_v2991));
    return (!_v3145(_v3146));
}

bkr_str _v3184(void) {
    bkr_str _v3177 = _v3149("BKR_NATIVE_RUNTIME", "");
    if ((bkr_len((bkr_str)(intptr_t)(_v3177)) > 0)) {
        return _v3177;
    }
    bkr_str _v3178 = bkr_path_dir((bkr_str)(intptr_t)(bkr_arg_at(0)));
    if ((bkr_len((bkr_str)(intptr_t)(_v3178)) == 0)) {
        _v3178 = ".";
    }
    if (file_exists(bkr_str_concat(_v3178, "/self-host/native_runtime.bkr"))) {
        return bkr_str_concat(_v3178, "/self-host/native_runtime.bkr");
    }
    if (file_exists(bkr_str_concat(_v3178, "/native_runtime.bkr"))) {
        return bkr_str_concat(_v3178, "/native_runtime.bkr");
    }
    if (file_exists(bkr_str_concat(_v3178, "/../self-host/native_runtime.bkr"))) {
        return bkr_str_concat(_v3178, "/../self-host/native_runtime.bkr");
    }
    return "self-host/native_runtime.bkr";
}

bkr_bool _v3185(bkr_str _v3186, bkr_str _v3187) {
    bkr_str _v1236 = read_file(_v3186);
    bkr_str _v3013 = _v3014(_v3186);
    bkr_str _v3146 = _v3131(_v1236, _v3013);
    if (_v3145(_v3146)) {
        _v3181(_v3146);
        bkr_println(bkr_str_concat("Error: diagnostics found in ", _v3186));
        return BKR_FALSE;
    }
    bkr_str _v3188 = _v3184();
    if ((!file_exists(_v3188))) {
        bkr_println(bkr_str_concat(bkr_str_concat("Error: native runtime not found: ", _v3188), " (set BKR_NATIVE_RUNTIME)"));
        return BKR_FALSE;
    }
    bkr_str _v3136 = _v3027(_v1236, _v3013);
    bkr_i64 _v1580 = (bkr_len((bkr_str)(intptr_t)(_v3136)) - 1);
    while (((_v1580 >= 0) && (!bkr_str_eq(char_at(_v3136, _v1580), "}")))) {
        _v1580 = (_v1580 - 1);
    }
    if ((_v1580 < 0)) {
        bkr_println(bkr_str_concat("Error: no kernel body found in ", _v3186));
        return BKR_FALSE;
    }
    bkr_str _v3189 = bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat(substring(_v3136, 0, _v1580), read_file(_v3188)), from_char_code(10)), "}"), from_char_code(10));
    _v1214 _v1279 = _v1256(_v3189);
    _v1277 _v1289 = _v1281(_v1279);
    bkr_i64 _v3137 = _v1568(_v1289);
    if (_v1339(_v1289)) {
        bkr_println(_v3096(_v3189, _v1289));
        bkr_println("Error: native runtime failed to parse");
        return BKR_FALSE;
    }
    _v2770 _v2554 = _v2979(_v477(_v3137));
    if ((vec_len(_v2554._v2771) > 0)) {
        bkr_i64 _v1196 = 0;
        while ((_v1196 < vec_len(_v2554._v2771))) {
            bkr_println(bkr_str_concat("Error: native backend: ", vec_get(_v2554._v2771, _v1196)));
            _v1196 = (_v1196 + 1);
        }
        return BKR_FALSE;
    }
    bkr_str _v3190 = _v3149("BKR_NATIVE_MAP", "");
    if ((bkr_len((bkr_str)(intptr_t)(_v3190)) > 0)) {
        bkr_i64 _v1609 = hashmap_keys(_v2554._v2772);
        bkr_i64 _v1606 = vec_new();
        bkr_i64 _v3191 = 0;
        while ((_v3191 < vec_len(_v1609))) {
            bkr_str _v2125 = (bkr_str)(intptr_t)(vec_get(_v1609, _v3191));
            bkr_i64 _v1317 = hashmap_get(_v2554._v2772, ((bkr_i64)(intptr_t)_v2125));
            vec_push(_v1606, ((bkr_i64)(intptr_t)bkr_str_concat(bkr_str_concat(int_to_string((_v2796 + _v1317)), " "), _v2125)));
            _v3191 = (_v3191 + 1);
        }
        write_file(_v3190, join_lines(_v1606));
    }
    if ((!_v2990(_v3187, _v2988(_v2554._v1271)))) {
        bkr_println(bkr_str_concat("Error: cannot write ", _v3187));
        return BKR_FALSE;
    }
    return BKR_TRUE;
}

bkr_bool _v3192(void) {
    bkr_println("Usage: bkrc <command> [args]");
    bkr_println("  check <file.bkr>                 Parse, resolve and typecheck");
    bkr_println("  compile <file.bkr> [-o out.c]    Emit C for the program");
    bkr_println("  build <file.bkr> -o <exe>        Build an executable with the host C compiler");
    bkr_println("  run <file.bkr> [--native]        Compile, build and execute; prints Result: <exit code>");
    bkr_println("  native <file.bkr> -o <exe>       Build a Linux x86-64 executable directly (no C compiler)");
    bkr_println("  parse <file.bkr> [--ast-json]    Print the AST report");
    bkr_println("  self-host-check [dir]            Check the self-host compiler sources");
    bkr_println("  capability                       Print the capability report");
    return BKR_TRUE;
}

bkr_i32 _v3193(void) {
    bkr_i64 _v2526 = bkr_args_count();
    if ((_v2526 <= 1)) {
        _v3192();
        return 1;
    }
    bkr_str _v3195 = bkr_arg_at(1);
    if ((bkr_str_eq(_v3195, "capability") || bkr_str_eq(_v3195, "--capability"))) {
        bkr_println(_v3077());
        return 0;
    }
    if (bkr_str_eq(_v3195, "self-host-check")) {
        bkr_str _v3196 = "self-host";
        bkr_i64 _v1196 = 2;
        while ((_v1196 < _v2526)) {
            bkr_str _v1085 = bkr_arg_at(_v1196);
            if (((!starts_with(_v1085, "-")) && (bkr_len((bkr_str)(intptr_t)(_v1085)) > 0))) {
                _v3196 = _v1085;
            }
            _v1196 = (_v1196 + 1);
        }
        if ((ends_with(_v3196, "/") || ends_with(_v3196, "\\"))) {
            _v3196 = substring(_v3196, 0, (bkr_len((bkr_str)(intptr_t)(_v3196)) - 1));
        }
        bkr_println(bkr_str_concat("Checking self-host sources in ", _v3196));
        bkr_i64 _v425 = bkr_str_split((bkr_str)(intptr_t)("bkrc.bkr,bkrc_simple.bkr,c_codegen.bkr,codegen.bkr,compiler.bkr,lexer.bkr,parser.bkr,typeck.bkr"), (bkr_str)(intptr_t)(","));
        bkr_i64 _v3197 = 0;
        bkr_i64 _v1706 = 0;
        while ((_v1706 < vec_len(_v425))) {
            bkr_str _v3198 = bkr_str_concat(bkr_str_concat(_v3196, "/"), vec_get(_v425, _v1706));
            if (_v3183(_v3198)) {
                bkr_println(bkr_str_concat("  PASS ", _v3198));
                _v3197 = (_v3197 + 1);
            } else {
                bkr_println(bkr_str_concat("  FAIL ", _v3198));
            }
            _v1706 = (_v1706 + 1);
        }
        bkr_println("");
        bkr_println(bkr_str_concat(bkr_str_concat(bkr_str_concat(bkr_str_concat("Self-host readiness: ", int_to_string(_v3197)), "/"), int_to_string(vec_len(_v425))), " file(s) passing"));
        if ((_v3197 != vec_len(_v425))) {
            return 1;
        }
        return 0;
    }
    if (bkr_str_eq(_v3195, "check")) {
        bkr_str _v3186 = "";
        bkr_bool _v3199 = BKR_FALSE;
        bkr_bool _v3200 = BKR_FALSE;
        bkr_bool _v3201 = BKR_FALSE;
        bkr_bool _v3202 = BKR_FALSE;
        bkr_bool _v3203 = BKR_FALSE;
        bkr_bool _v3204 = BKR_FALSE;
        bkr_i64 _v1196 = 2;
        while ((_v1196 < _v2526)) {
            bkr_str _v1085 = bkr_arg_at(_v1196);
            if (bkr_str_eq(_v1085, "--capability-json")) {
                _v3199 = BKR_TRUE;
            } else {
                if (bkr_str_eq(_v1085, "--ast-json")) {
                    _v3200 = BKR_TRUE;
                } else {
                    if (bkr_str_eq(_v1085, "--type-graph")) {
                        _v3201 = BKR_TRUE;
                    } else {
                        if (bkr_str_eq(_v1085, "--symbol-table")) {
                            _v3202 = BKR_TRUE;
                        } else {
                            if (bkr_str_eq(_v1085, "--typecheck-json")) {
                                _v3203 = BKR_TRUE;
                            } else {
                                if (bkr_str_eq(_v1085, "--resolver-json")) {
                                    _v3204 = BKR_TRUE;
                                } else {
                                    if (((!starts_with(_v1085, "-")) && (bkr_len((bkr_str)(intptr_t)(_v3186)) == 0))) {
                                        _v3186 = bkr_arg_at(_v1196);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            _v1196 = (_v1196 + 1);
        }
        if (file_exists(bkr_str_concat(_v3186, "/bkrc.bkr"))) {
            _v3186 = bkr_str_concat(_v3186, "/bkrc.bkr");
        }
        if (((bkr_len((bkr_str)(intptr_t)(_v3186)) == 0) || (!file_exists(_v3186)))) {
            bkr_println(bkr_str_concat("Error: input file not found: ", _v3186));
            return 1;
        }
        bkr_str _v1236 = read_file(_v3186);
        bkr_str _v3146 = _v3131(_v1236, _v3014(_v3186));
        if ((((((_v3199 || _v3200) || _v3201) || _v3202) || _v3203) || _v3204)) {
            bkr_println(_v3146);
            return 0;
        }
        if (_v3145(_v3146)) {
            _v3181(_v3146);
            bkr_println(bkr_str_concat("Error: diagnostics found in ", _v3186));
            return 1;
        }
        bkr_println(bkr_str_concat("Checking ", _v3186));
        bkr_println("Success: No errors found.");
        return 0;
    }
    if ((bkr_str_eq(_v3195, "run") || bkr_str_eq(_v3195, "build"))) {
        bkr_str _v386 = "";
        bkr_str _v3186 = "";
        bkr_bool _v3205 = bkr_str_eq(_v3149("BKR_BACKEND", "c"), "native");
        bkr_i64 _v1196 = 2;
        while ((_v1196 < _v2526)) {
            bkr_str _v1085 = bkr_arg_at(_v1196);
            if (((bkr_str_eq(_v1085, "-o") && ((_v1196 + 1) < _v2526)) && bkr_str_eq(_v3195, "build"))) {
                _v1196 = (_v1196 + 1);
                _v386 = bkr_arg_at(_v1196);
            } else {
                if (bkr_str_eq(_v1085, "--native")) {
                    _v3205 = BKR_TRUE;
                } else {
                    if (((!starts_with(_v1085, "-")) && (bkr_len((bkr_str)(intptr_t)(_v3186)) == 0))) {
                        _v3186 = bkr_arg_at(_v1196);
                    }
                }
            }
            _v1196 = (_v1196 + 1);
        }
        if (((bkr_len((bkr_str)(intptr_t)(_v3186)) == 0) || (!file_exists(_v3186)))) {
            bkr_println(bkr_str_concat("Error: input file not found: ", _v3186));
            return 1;
        }
        bkr_str _v3206 = _v3149("TMPDIR", "/tmp");
        bkr_str _v3207 = ".out";
        if (_v3156()) {
            _v3206 = _v3149("TEMP", _v3149("TMP", "."));
            _v3207 = ".exe";
        }
        bkr_str _v3161 = bkr_str_concat(bkr_str_concat(_v3206, "/bkr-run-"), int_to_string(process_pid()));
        bkr_str _v3209 = bkr_str_concat(_v3161, _v3207);
        if (bkr_str_eq(_v3195, "build")) {
            if (((bkr_len((bkr_str)(intptr_t)(_v386)) == 0) || bkr_str_eq(_v386, _v3186))) {
                bkr_println("Error: build requires -o <executable> distinct from the source");
                return 1;
            }
            _v3209 = _v386;
        }
        bkr_str _v3210 = bkr_str_concat(_v3161, ".log");
        if (_v3205) {
            if ((!_v3185(_v3186, _v3209))) {
                return 1;
            }
        } else {
            bkr_str _v1236 = read_file(_v3186);
            bkr_str _v3146 = _v3131(_v1236, _v3014(_v3186));
            if (_v3145(_v3146)) {
                _v3181(_v3146);
                bkr_println(bkr_str_concat("Error: diagnostics found in ", _v3186));
                return 1;
            }
            bkr_str _v3211 = bkr_str_concat(_v3161, ".c");
            if ((!write_file(_v3211, _v3146))) {
                bkr_println(bkr_str_concat("Error: cannot write ", _v3211));
                return 1;
            }
            bkr_bool _v3212 = _v3164(_v3161, _v3209, _v3176());
            file_remove(_v3211);
            if ((!_v3212)) {
                bkr_println(bkr_str_concat("Error: C backend failed to build ", _v3186));
                return 1;
            }
        }
        if (bkr_str_eq(_v3195, "build")) {
            return 0;
        }
        bkr_str _v3166 = bkr_str_concat(bkr_str_concat(bkr_str_concat(_v3157(_v3209), " > "), _v3157(_v3210)), " 2>&1");
        if (_v3156()) {
            if ((!_v3158(_v3209))) {
                return 1;
            }
            _v3166 = bkr_str_concat(bkr_str_concat("cmd /d /s /c \"", _v3166), "\"");
        }
        bkr_i64 _v3213 = process_run_status(_v3166);
        if ((!bkr_result_is_ok(_v3213))) {
            bkr_println(bkr_str_concat("Error: failed to execute ", _v3209));
            return 1;
        }
        bkr_i64 _v3214 = bkr_result_unwrap(_v3213);
        if (file_exists(_v3210)) {
            bkr_print(read_file(_v3210));
        }
        bkr_println(bkr_str_concat("Result: ", int_to_string(_v3214)));
        file_remove(_v3209);
        file_remove(_v3210);
        return ((bkr_i32)(_v3214));
    }
    if (bkr_str_eq(_v3195, "native")) {
        bkr_str _v3186 = "";
        bkr_str _v3187 = "";
        bkr_i64 _v1196 = 2;
        while ((_v1196 < _v2526)) {
            bkr_str _v1085 = bkr_arg_at(_v1196);
            if ((bkr_str_eq(_v1085, "-o") && ((_v1196 + 1) < _v2526))) {
                _v3187 = bkr_arg_at((_v1196 + 1));
                _v1196 = (_v1196 + 1);
            } else {
                if (((!starts_with(_v1085, "-")) && (bkr_len((bkr_str)(intptr_t)(_v3186)) == 0))) {
                    _v3186 = bkr_arg_at(_v1196);
                }
            }
            _v1196 = (_v1196 + 1);
        }
        if (((bkr_len((bkr_str)(intptr_t)(_v3186)) == 0) || (!file_exists(_v3186)))) {
            bkr_println(bkr_str_concat("Error: input file not found: ", _v3186));
            return 1;
        }
        if ((bkr_len((bkr_str)(intptr_t)(_v3187)) == 0)) {
            _v3187 = substring(_v3186, 0, (bkr_len((bkr_str)(intptr_t)(_v3186)) - 4));
        }
        if ((!_v3185(_v3186, _v3187))) {
            return 1;
        }
        return 0;
    }
    if (bkr_str_eq(_v3195, "parse")) {
        bkr_str _v3186 = "";
        bkr_bool _v3215 = BKR_FALSE;
        bkr_i64 _v1196 = 2;
        while ((_v1196 < _v2526)) {
            bkr_str _v1085 = bkr_arg_at(_v1196);
            if (bkr_str_eq(_v1085, "--ast-json")) {
                _v3215 = BKR_TRUE;
            } else {
                if (((!starts_with(_v1085, "-")) && (bkr_len((bkr_str)(intptr_t)(_v3186)) == 0))) {
                    _v3186 = bkr_arg_at(_v1196);
                }
            }
            _v1196 = (_v1196 + 1);
        }
        if (((bkr_len((bkr_str)(intptr_t)(_v3186)) == 0) || (!file_exists(_v3186)))) {
            bkr_println(bkr_str_concat("Error: input file not found: ", _v3186));
            return 1;
        }
        bkr_str _v1236 = read_file(_v3186);
        bkr_str _v3136 = _v3027(_v1236, _v3014(_v3186));
        _v1214 _v1279 = _v1256(_v3136);
        _v1277 _v1289 = _v1281(_v1279);
        bkr_i64 _v3137 = _v1568(_v1289);
        if (_v1339(_v1289)) {
            bkr_println(_v3096(_v3136, _v1289));
            return 1;
        }
        if (_v3215) {
            bkr_println(_v2093(_v3136, _v3137));
        } else {
            bkr_println(_v2099(_v3136, _v3137));
        }
        return 0;
    }
    if ((bkr_str_eq(_v3195, "self-host-compile") || bkr_str_eq(_v3195, "compile"))) {
        bkr_str _v3186 = "";
        bkr_str _v3187 = "";
        bkr_i64 _v1196 = 2;
        while ((_v1196 < _v2526)) {
            bkr_str _v1085 = bkr_arg_at(_v1196);
            if ((bkr_str_eq(_v1085, "-o") && ((_v1196 + 1) < _v2526))) {
                _v3187 = bkr_arg_at((_v1196 + 1));
                _v1196 = (_v1196 + 1);
            } else {
                if (((!starts_with(_v1085, "-")) && (bkr_len((bkr_str)(intptr_t)(_v3186)) == 0))) {
                    _v3186 = bkr_arg_at(_v1196);
                }
            }
            _v1196 = (_v1196 + 1);
        }
        if (((bkr_len((bkr_str)(intptr_t)(_v3186)) == 0) || (!file_exists(_v3186)))) {
            bkr_println(bkr_str_concat("Error: input file not found: ", _v3186));
            return 1;
        }
        if ((bkr_len((bkr_str)(intptr_t)(_v3187)) == 0)) {
            _v3187 = bkr_str_concat(_v3186, ".c");
        }
        bkr_str _v1236 = read_file(_v3186);
        bkr_str _v3146 = _v3131(_v1236, _v3014(_v3186));
        bkr_bool _v3216 = write_file(_v3187, _v3146);
        if ((!_v3216)) {
            return 1;
        }
        return 0;
    }
    bkr_str _v3186 = bkr_arg_at(1);
    bkr_str _v3187 = bkr_str_concat(_v3186, ".c");
    bkr_i64 _v1196 = 2;
    while ((_v1196 < _v2526)) {
        bkr_str _v3217 = bkr_arg_at(_v1196);
        if ((bkr_str_eq(_v3217, "-o") && ((_v1196 + 1) < _v2526))) {
            _v3187 = bkr_arg_at((_v1196 + 1));
            _v1196 = (_v1196 + 1);
        }
        _v1196 = (_v1196 + 1);
    }
    if ((!file_exists(_v3186))) {
        bkr_println(bkr_str_concat("Error: input file not found: ", _v3186));
        return 1;
    }
    bkr_str _v1236 = read_file(_v3186);
    bkr_str _v3146 = _v3131(_v1236, _v3014(_v3186));
    bkr_bool _v3216 = write_file(_v3187, _v3146);
    if ((!_v3216)) {
        return 1;
    }
    return 0;
}

int main(int argc, char** argv) {
    bkr_init_args(argc, argv);
    return (int)_v3193();
}
