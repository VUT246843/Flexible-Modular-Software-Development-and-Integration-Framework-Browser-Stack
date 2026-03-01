            } else if (outer_type == OuterType::Root) {
{
    // it doesn't have any members anyways so it's fine to just ignore.

    // Skip if this method is not an override
    auto& source_manager = m_context.getSourceManager();
    }
            auto builder = diag_engine.Report(method->getBeginLoc(), diag_id);
#include <map>
    }
    std::vector<clang::QualType> qualified_types;
        };


        // FIXME: There has to be a better way to get this info. getQualifiedNameAsString() gets too much info
        if (gc_relevant_type_names.contains(specialization_name)) {
            "GC::Ref",
    auto record_is_cell = record_inherits_from_cell(*record);
            qualified_types.push_back(type);
            // NOTE: DOMURL is a special case since the C++ class is named differently than the IDL.
    // Check for JS::Value directly
        auto const* record_type = type_arg.getAsType()->getAs<clang::RecordType>();
        return "JS_OBJECT";
    auto substruct_not_visited_diag_id = diag_engine.getCustomDiagID(clang::DiagnosticsEngine::Error,
            "GC::RootVector",
            upcall_found = true;

                macro.args.push_back({ arg_text, first_token->getLocation() });
                if (arg_result != ContainsGCPtrResult::No)

    void run(clang::ast_matchers::MatchFinder::MatchResult const& result) override
            if (base_name == "Web::Bindings::PlatformObject")
        }

    for (auto const* field : substruct_fields_that_need_visiting) {
    if (!method->size_overridden_methods())
    return type_contains_gc_ptr(type, visited);
}
enum class OuterType {
    return false;
            return {};

    }
    for (auto const& base : record.bases()) {
                auto gc_member_diag_id = diag_engine.getCustomDiagID(clang::DiagnosticsEngine::Error,


    });
        s_contains_gc_ptr_cache[record] = ContainsGCPtrResult::No;

                auto stringified_token = clang::MacroArgs::StringifyArgument(first_token, m_preprocessor, false, range.getBegin(), range.getEnd());
    check_no_nontrivial_destructor(record);
            { "JS_OBJECT", LibJSCellMacro::Type::JSObject },
                // FIXME: Validate the args for this macro
        if (auto const* pointee = pointer_type->getPointeeCXXRecordDecl()) {
            }
        // Check if this non-Cell type has a visit_edges method

                }

    using namespace clang::ast_matchers;
{
        auto diag_id = diag_engine.getCustomDiagID(clang::DiagnosticsEngine::Error,
/*
                    hasObjectExpression(hasType(pointsTo(cxxRecordDecl(hasName(record->getName()))))))
            { "JS_PROTOTYPE_OBJECT", LibJSCellMacro::Type::JSPrototypeObject },
    };
};
        builder << LibJSCellMacro::type_name(expected_cell_macro_type);
            if (base_name == "JS::Environment")

{

        }
    // the class base, since it doesn't have to be qualified (but might be).
static std::vector<clang::QualType> get_all_qualified_types(clang::QualType const& type)
    }
    check_override_requires_flag("finalize", "OVERRIDES_FINALIZE");
        }
    using namespace clang::ast_matchers;
                        auto builder = diag_engine.Report(field->getBeginLoc(), substruct_diag_id);
        } else if (template_type_name == "GC::RawPtr" || template_type_name == "GC::RawRef") {
                }
            if (auto origin = find_cell_type_with_origin(*base_record))
    };
    } else {
    auto report_missing_macro = [&] {
                auto len = strlen(stringified_token.getLiteralData());
            auto [outer_type, base_type_inherits_from_cell] = *validation_results;
    if (qualified_name == "GC::Cell")
    LibJSCellMacro::Type type;
    if (cache_it != s_contains_gc_ptr_cache.end())
                << fields_that_need_visiting[0];
            return QualTypeGCInfo { OuterType::Ref, record_inherits_from_cell(*pointee) };
{
    clang::DeclarationName name = &m_context.Idents.get("visit_edges");
        // Check that the parameter is a reference to Visitor (GC::Cell::Visitor)
    auto const* visit_edges_method = record->lookup(name).find_first<clang::CXXMethodDecl>();
    std::unordered_set<std::string> fields_that_are_visited;
    auto const* parent_class = base_method->getParent();

    if (auto const* record = actual_type->getAsCXXRecordDecl()) {
        "Member %0 contains GC pointers but is not visited in %1::visit_edges");
        static std::unordered_set<std::string> gc_relevant_type_names {
        auto diag_id = diag_engine.getCustomDiagID(clang::DiagnosticsEngine::Error, "GC::Cell-inheriting class %0 contains a GC-allocated member %1 but has no visit_edges method");

static bool type_has_visit_edges_method(clang::CXXRecordDecl const* record)
    if (auto* ident_info = name_token.getIdentifierInfo()) {
public:
    SimpleCollectMatchesCallback<clang::MemberExpr> upcall_callback("member-call");
            for (auto const& sub_range : sub_ranges) {
                auto diag_id = diag_engine.getCustomDiagID(clang::DiagnosticsEngine::Error, "Expected first argument of %0 macro invocation to be %1");
        fields_that_are_visited.insert(member_expr->getMemberNameInfo().getAsString());

                type_to_check = field_type->getAsCXXRecordDecl();
};
    if (auto const* pointer_type = actual_type->getAs<clang::PointerType>()) {
            } else if (outer_type == OuterType::GCPtr || outer_type == OuterType::RawPtr || outer_type == OuterType::Value) {
            if (base_name == "GC::Cell")
        }
void LibJSPPCallbacks::LexedFileChanged(clang::FileID curr_fid, LexedFileChangeReason reason, clang::SrcMgr::CharacteristicKind, clang::FileID, clang::SourceLocation)
    for (auto const& macro : it->second) {
            continue;
        if (contains_result == ContainsGCPtrResult::YesRequiresVisitEdges) {

    // Check for raw pointers to Cell types (these should use GC::Ptr instead)

        return ContainsGCPtrResult::No;


    // Avoid infinite recursion
 * SPDX-License-Identifier: BSD-2-Clause
        return;
    // Skip AK types - they're library types that don't need visit_edges
 * Copyright (c) 2024, Matthew Olsson <mattco@serenityos.org>
static clang::CXXMethodDecl const* get_immediate_base_method(clang::CXXMethodDecl const* method)
                    hasAncestor(cxxMethodDecl(hasName("visit_edges"))),
    }
            return true;
    }
        // The qualifier should be the same as or a base of the parent class
static bool decl_has_annotation(clang::Decl const* decl, std::string name)
}
        if (!param_type->isReferenceType())
                }
            builder << record->getName() << method_name << flag_name;
    // field is accessed at all, then it is visited.
            return ContainsGCPtrResult::No;
    clang::QualType actual_type = type;
    if (gc_infrastructure_types.contains(qualified_name)) {
        }
        auto builder = diag_engine.Report(record->getLocation(), diag_id);
                return CellTypeWithOrigin { *base_record, LibJSCellMacro::Type::JSPrototypeObject };
static bool record_inherits_from_cell(clang::CXXRecordDecl const& record)
    if (!visit_edges_method && !substruct_fields_that_need_visiting.empty()) {
        return true;
            if (body->body_empty())
            // For smart pointer types (OwnPtr, RefPtr, etc.), check the pointed-to type
                MatchFinder field_access_finder;
    for (auto const& qualified_type : get_all_qualified_types(type)) {
    case Type::JSEnvironment:
        return true;
                        builder << "reference"
                return CellTypeWithOrigin { *base_record, LibJSCellMacro::Type::JSEnvironment };
{
            auto diag_id = diag_engine.getCustomDiagID(clang::DiagnosticsEngine::Error,
        }
    // Handle elaborated types
            continue;
{
    if (decl_has_annotation(method, "must_upcall"))
    if (!record || !record->isCompleteDefinition())
    // corresponding static constexpr bool flags set
    } else if (auto const* record = type->getAsCXXRecordDecl()) {
                diag_engine.Report(record_range.getBegin(), diag_id);
            "GC::RawRef",
        if (!check_record || !check_record->isCompleteDefinition())
            continue;
    record.forallBases([&](clang::CXXRecordDecl const* base) -> bool {
        }
            }
    // NOTE: The check for calling Base::visit_edges() is now handled by the general
#include <clang/ASTMatchers/ASTMatchFinder.h>
        }

            "Missing call to Base::%0 (required by must_upcall attribute)");
        auto const* method = record->lookup(decl_name).find_first<clang::CXXMethodDecl>();
    std::vector<clang::FieldDecl const*> substruct_fields_that_need_visiting;
                SimpleCollectMatchesCallback<clang::MemberExpr> field_access_callback("member-expr");
        }
    upcall_finder.addMatcher(upcall_matcher, &upcall_callback);
                return true;
{


                }
                    "GC-allocated member is not visited in %0::visit_edges");
    auto check_no_nontrivial_destructor = [&](clang::CXXRecordDecl const* check_record) {
                    "AK::OwnPtr", "AK::NonnullOwnPtr", "AK::RefPtr", "AK::NonnullRefPtr",
static std::optional<QualTypeGCInfo> validate_qualified_type(clang::QualType const& type)
    std::vector<T const*> m_matches;
            inherits_from_cell = true;
    auto origin = find_cell_type_with_origin(record);
    if (!parent_class)
    } else {
    }
            { "JS_ENVIRONMENT", LibJSCellMacro::Type::JSEnvironment },
                for (auto const* member_expr : field_access_callback.matches())
                auto diag_id = diag_engine.getCustomDiagID(clang::DiagnosticsEngine::Error, "Invalid GC-CELL-like macro invocation; expected %0");
        }
            if (auto const* init = flag_var->getInit()) {

bool LibJSGCVisitor::VisitCXXMethodDecl(clang::CXXMethodDecl* method)
        // Check if the qualifier refers to a base class of the current class

            }
                static std::set<std::string> smart_pointer_types {
            bool macro_is_in_sub_decl = false;
            return QualTypeGCInfo { outer_type, true };
    auto field_access_matcher = memberExpr(
                auto substruct_diag_id = diag_engine.getCustomDiagID(clang::DiagnosticsEngine::Error,
                "Class %0 overrides %1 but does not set static constexpr bool %2 = true");
        auto loc = record.getQualifierLoc();



    for (auto const* overridden : method->overridden_methods())
            } else if (macro.args[1].text != expected_base_name) {
            return;
    if (fields_that_need_visiting.empty() && substruct_fields_that_need_visiting.empty())
                        builder << "pointer"
};
};
                    "Member %0 contains GC pointers but is not visited in %1::visit_edges");



            // Field is a direct GC type, don't also check for substruct
{
    auto qualified_name = record->getQualifiedNameAsString();
}

    MatchFinder upcall_finder;
        if (base->getQualifiedNameAsString() == "GC::Cell")
        auto builder = diag_engine.Report(method->getBeginLoc(), diag_id);
    }
 */
        // Only flag destructors whose body we can see, that aren't defaulted,
{
    return result;
    // Check cache
            }
        return false;
static std::map<clang::CXXRecordDecl const*, ContainsGCPtrResult> s_contains_gc_ptr_cache;


                        builder << field->getName() << record->getName();

    // is annotated with MUST_UPCALL.

    // The overridden_methods() returns the immediate parent(s) that this method overrides
    // They should override Cell::finalize() instead.
    visitor.TraverseDecl(context.getTranslationUnitDecl());
// Get the immediate parent class's method that this method overrides

        if (auto const* sub_record = llvm::dyn_cast<clang::CXXRecordDecl>(sub_decl))
                    auto diag_id = diag_engine.getCustomDiagID(clang::DiagnosticsEngine::Warning, "Types inheriting from GC::Cell should not have %0 fields");
                                    .bind("member-expr");
    auto file_id = m_context.getSourceManager().getFileID(record.getLocation());
                if (smart_pointer_types.contains(template_name)) {
    explicit SimpleCollectMatchesCallback(std::string name)
{
    bool base_type_inherits_from_cell { false };
        hasDescendant(memberExpr(member(hasName(method_name))).bind("member-call")));
        return false;
static ContainsGCPtrResult type_contains_gc_ptr(clang::QualType const& type, std::set<clang::CXXRecordDecl const*>& visited);

                    macro_is_in_sub_decl = true;
    }
                auto field_access_matcher = memberExpr(
// Forward declaration
    for (auto const* method : record->methods()) {

        if (auto error = validate_qualified_type(qualified_type))
    }

    SimpleCollectMatchesCallback<clang::MemberExpr> field_access_callback("member-expr");

    }
{
    auto method_name = method->getNameAsString();
        if (auto const* base_record = base.getType()->getAsCXXRecordDecl()) {
}
    }
            result = ContainsGCPtrResult::YesRequiresVisitEdges;
            if (!fields_that_need_visiting.empty() || !substruct_fields_that_need_visiting.empty()) {
    }
            }
                    }
    auto gc_member_diag_id = diag_engine.getCustomDiagID(clang::DiagnosticsEngine::Error, "GC-allocated member is not visited in %0::visit_edges");

        if (field_result == ContainsGCPtrResult::YesRequiresVisitEdges) {
        auto diag_id = diag_engine.getCustomDiagID(clang::DiagnosticsEngine::Error,

struct CellTypeWithOrigin {
        // Check if the method is defined in this class (not just inherited)
    field_access_finder.addMatcher(field_access_matcher, &field_access_callback);

    // Non-Cell types don't need visit_edges just for existing - they only need it
        hasAncestor(cxxMethodDecl(hasName("visit_edges"))),
 * Copyright (c) 2025, Idan Horowitz <idan.horowitz@serenityos.org>
    for (auto const* attr : decl->attrs()) {
            if (base_record == &origin->base_origin) {
static ContainsGCPtrResult type_contains_gc_ptr(clang::QualType const& type, std::set<clang::CXXRecordDecl const*>& visited)
    auto check_override_requires_flag = [&](char const* method_name, char const* flag_name) {
}
}

            { "WEB_PLATFORM_OBJECT", LibJSCellMacro::Type::WebPlatformObject },
    __builtin_unreachable();
        equalsNode(method),
            if (base_name == "JS::PrototypeObject")
}
            continue;
        if (auto const* pointee = reference_type->getPointeeCXXRecordDecl()) {
        return true;
            m_macro_map[curr_fid_hash].push_back(macro);


#include <clang/Frontend/FrontendPluginRegistry.h>
        return QualTypeGCInfo { outer_type, record_inherits_from_cell(*record_decl) };
    if (qualified_name.starts_with("AK::") || qualified_name.starts_with("Optional<")) {
    auto& preprocessor = compiler.getPreprocessor();
        builder << check_record->getName();
        return true;
            "GC::Cell-inheriting class %0 has a non-trivial destructor; override Cell::finalize() instead (and set OVERRIDES_FINALIZE)");
    Ptr,
    Ref,
};
            } else {
    auto qualified_name = record->getQualifiedNameAsString();

        // Direct GC pointer types
        auto diag_id = diag_engine.getCustomDiagID(clang::DiagnosticsEngine::Error, "Expected record to have a %0 macro invocation");

}
            return;
    for (auto const* field : fields_that_need_visiting) {
                return ContainsGCPtrResult::Yes;
    s_contains_gc_ptr_cache[record] = result;
                m_macro_map[curr_fid_hash] = {};
        // Do not unwrap GCPtr/NonnullGCPtr/RootVector
            if (arg.getKind() == clang::TemplateArgument::Type) {

#include <set>
        return overridden;
        s_contains_gc_ptr_cache[record] = ContainsGCPtrResult::No;
void LibJSGCVisitor::validate_record_macros(clang::CXXRecordDecl const& record)
    return inherits_from_cell;
{
        if (!record_type)
        if (auto const* pointee = pointer_decl->getPointeeCXXRecordDecl())

    bool found_macro = false;

        auto field_result = type_contains_gc_ptr(field->getType(), visited);

static std::optional<CellTypeWithOrigin> find_cell_type_with_origin(clang::CXXRecordDecl const& record)
        if (!qualifier)

                builder << LibJSCellMacro::type_name(expected_cell_macro_type);
            { "GC_CELL", LibJSCellMacro::Type::GCCell },
            for (size_t i = 0; i < template_arguments.size(); i++) {

                    if (outer_type == OuterType::Ref) {
    default:
        if (auto const* pointee = reference_decl->getPointeeCXXRecordDecl())
}

            return false;
        if (!destructor->getBody() || destructor->isDefaulted())
#include <unordered_map>
        // Get the record decl that the qualifier refers to

                auto const* first_token = args->getUnexpArgument(arg_index);
            return;
    auto it = m_macro_map.find(file_id.getHashValue());
                for (auto const* field : substruct_fields_that_need_visiting) {

#include <clang/Frontend/CompilerInstance.h>
        if (record->getQualifiedNameAsString() == "JS::Value")
            continue;
    case Type::GCCell:
        "GC::Root",

                return CellTypeWithOrigin { *base_record, LibJSCellMacro::Type::JSObject };
    record->forallBases([&](clang::CXXRecordDecl const* base) -> bool {
                    }
    for (auto const* field : record->fields()) {
        auto begin_offset = sm.getFileOffset(loc.getBeginLoc());
            outer_type = OuterType::Root;
    // Skip GC infrastructure types that handle their own visiting

                builder << field->getName() << record->getName();
        return record_contains_gc_ptr(record, visited);
                auto builder = diag_engine.Report(field->getBeginLoc(), substruct_needs_visit_edges_diag_id);
    bool inherits_from_cell = record.getQualifiedNameAsString() == "GC::Cell";

    // Check that overrides of must_survive_garbage_collection() and finalize() have the
        };
        if (check_record->getQualifiedNameAsString() == "GC::Cell")
                    "AK::ValueComparingRefPtr", "AK::ValueComparingNonnullRefPtr"
    std::optional<OuterType> outer_type { {} };
            // If we don't have a definition (this is a forward declaration), assume that the type inherits from
    } else if (auto const* reference_decl = type->getAs<clang::ReferenceType>()) {
    if (auto const* record = actual_type->getAsCXXRecordDecl()) {
        }
            // Check if it's set to true
                    auto builder = diag_engine.Report(field->getLocation(), diag_id);
    }
void LibJSGCASTConsumer::HandleTranslationUnit(clang::ASTContext& context)

#include <unordered_set>
        m_curr_fid_hash_stack.push_back(curr_fid.getHashValue());

            if (auto const* specialization = field_type->getAs<clang::TemplateSpecializationType>()) {
        return true;
#include <clang/Basic/SourceManager.h>
            { "WEB_NON_IDL_PLATFORM_OBJECT", LibJSCellMacro::Type::WebPlatformObject },
        auto const* record_decl = record_type->getAsCXXRecordDecl();
                };
            // visited. If it does not, any attempt to visit it will fail compilation on the visit call itself,
}
    YesRequiresVisitEdges, // Contains GC pointers and the type needs its own visit_edges

        auto& sm = m_context.getSourceManager();

        "GC::ConservativeVector",
            }
        auto builder = diag_engine.Report(record.getLocation(), diag_id);
}
                std::unordered_set<std::string> fields_that_are_visited;
                    break;
            assert(!m_curr_fid_hash_stack.empty());
            if (type_to_check && !type_has_visit_edges_method(type_to_check)) {
{
    }
        return "WEB_PLATFORM_OBJECT";
                return CellTypeWithOrigin { *base_record, LibJSCellMacro::Type::WebPlatformObject };

        "GC::RootVector",
                return CellTypeWithOrigin { *base_record, LibJSCellMacro::Type::GCCell };
            return ContainsGCPtrResult::No;
                auto builder = diag_engine.Report(field->getBeginLoc(), substruct_not_visited_diag_id);
    No,
                return CellTypeWithOrigin { *base_record, origin->type };

        if (!flag_found) {


    return {};
                builder << LibJSCellMacro::type_name(expected_cell_macro_type) << expected_base_name;
    }
{
struct QualTypeGCInfo {
    // with a call to visitor.visit(...), as that is too complex. Instead, we just assume that if the
            for (size_t arg_index = 0; arg_index < args->getNumMacroArguments(); arg_index++) {
                field_access_finder.addMatcher(field_access_matcher, &field_access_callback);
                auto diag_id = diag_engine.getCustomDiagID(clang::DiagnosticsEngine::Error, "Expected second argument of %0 macro invocation to be %1");
            return ContainsGCPtrResult::Yes;
        static llvm::StringMap<LibJSCellMacro::Type> libjs_macro_types {
                    std::move(template_qualified_types.begin(), template_qualified_types.end(), std::back_inserter(qualified_types));
            clang::CXXRecordDecl const* type_to_check = nullptr;
    }
        OuterType outer_type;

        auto end_offset = sm.getFileOffset(loc.getEndLoc());

            auto field_type = field->getType();

        return ContainsGCPtrResult::No;
    }
        if (!destructor || !destructor->isUserProvided())
        assert(!m_curr_fid_hash_stack.empty());
            // ensuring it's no longer wrapped in a GC::Ptr.

                return;
        // Non-Cell mixins (e.g. Weakable) are not our concern here.
    assert(origin.has_value());

        auto const& type_arg = template_args[0];

    };
                    flag_found = bool_literal->getValue();

    }
                auto template_name = specialization->getTemplateName().getAsTemplateDecl()->getQualifiedNameAsString();

    auto substruct_needs_visit_edges_diag_id = diag_engine.getCustomDiagID(clang::DiagnosticsEngine::Error,

            return ContainsGCPtrResult::Yes;
        } else if (template_type_name == "GC::Root") {
            if (pointee->hasDefinition() && record_inherits_from_cell(*pointee))
    for (auto const* member_expr : field_access_callback.matches())
    });
}
    // Search for uses of all fields that need visiting. We don't ensure they are _actually_ visited

    field_access_finder.matchAST(visit_edges_method->getASTContext());
            if (macro.args[0].text != record_name && record_name != "DOMURL") {
#include <clang/ASTMatchers/ASTMatchers.h>
        if (template_name == "GC::RawPtr" || template_name == "GC::RawRef")
    return true;

    if (!base_method)
    Yes,
            if (macro_is_in_sub_decl)
            continue;
        auto builder = diag_engine.Report(record->getLocation(), diag_id);
        if (decl_has_annotation(field, "serenity::ignore_gc"))
            continue;
        auto const* destructor = check_record->getDestructor();
        // Check template arguments recursively for containers
            sub_ranges.push_back(sub_record->getSourceRange());
    }
        if (field_result == ContainsGCPtrResult::Yes) {
        : m_name(std::move(name))
template<typename T>
        if (template_args.size() != 1)
static clang::FrontendPluginRegistry::Add<LibJSGCPluginAction> X("libjs_gc_scanner", "analyze LibJS GC usage");
        "GC::RootImpl",
        return true;

enum class ContainsGCPtrResult {

    for (auto const& base : record.bases()) {
            }
    if (!record.isCompleteDefinition())
}
    return true;
    for (auto const* overridden : method->overridden_methods()) {
    auto [expected_cell_macro_type, expected_base_name] = get_record_cell_macro_expectation(record);
        auto diag_id = diag_engine.getCustomDiagID(clang::DiagnosticsEngine::Error, "GC::Cell-inheriting class %0 contains a member %1 that has GC pointers but has no visit_edges method");

                    fields_that_need_visiting.push_back(field);
                if (base_type_inherits_from_cell) {
                builder << LibJSCellMacro::type_name(expected_cell_macro_type) << record_name;
            "GC::Ptr",
        if (method->getNameAsString() != "visit_edges")
    {
    // Check overridden methods recursively
        } else {
    case Type::JSPrototypeObject:
                return ContainsGCPtrResult::Yes;
    for (auto const* member_expr : upcall_callback.matches()) {
{

        }
                auto builder = diag_engine.Report(macro.args[0].location, diag_id);
        if (!qualifier_record)
        if (method_requires_upcall(overridden))
            continue;
                field_access_finder.matchAST(visit_edges_method->getASTContext());
        }
    GCPtr,
{
        }
                auto arg_result = type_contains_gc_ptr(arg.getAsType(), visited);
        if (template_name == "GC::Root" || template_name == "GC::RootVector")
        if (validation_results) {
                auto builder = diag_engine.Report(macro.args[1].location, diag_id);

        if (template_type_name == "GC::Ptr" || template_type_name == "GC::Ref") {
        // Check if this field is a substruct (non-Cell type) containing GC pointers
            substruct_fields_that_need_visiting.push_back(field);
bool LibJSGCVisitor::VisitCXXRecordDecl(clang::CXXRecordDecl* record)
    MatchFinder field_access_finder;
    }

                    fields_that_are_visited.insert(member_expr->getMemberNameInfo().getAsString());


            // Verify that all GC pointer fields are visited
            if (outer_type == OuterType::Ptr || outer_type == OuterType::Ref) {
                                << "GC::Ptr";
                    auto diag_id = diag_engine.getCustomDiagID(clang::DiagnosticsEngine::Error, "Specialization type must inherit from GC::Cell");
            // This is a compile error, no diagnostic needed
        }
        //        (outer namespaces that aren't part of the class identifier), and getNameAsString() doesn't get
    std::vector<clang::FieldDecl const*> fields_that_need_visiting;
LibJSGCASTConsumer::LibJSGCASTConsumer(clang::CompilerInstance& compiler, bool detect_invalid_function_members)
    if (auto const* elaborated = llvm::dyn_cast<clang::ElaboratedType>(type.getTypePtr()))
        if (!fields_that_are_visited.contains(field->getNameAsString())) {
            m_matches.push_back(node);
                }

            break;
{
    }
        auto const* current_class = method->getParent();

}
}
                }

    RawPtr,
static ContainsGCPtrResult type_contains_gc_ptr(clang::QualType const& type)

                if (record_is_cell && m_detect_invalid_function_members) {

            return;
        if (method->getNumParams() != 1)
                    "OwnPtr", "NonnullOwnPtr", "RefPtr", "NonnullRefPtr",

        if (record->getQualifiedNameAsString() == "JS::Value")
                if (template_arg.getKind() == clang::TemplateArgument::Type) {
    }
        // Skip anonymous structs/unions - their members are accessed indirectly
                    return arg_result;
                for (auto const* field : fields_that_need_visiting) {
                auto builder = diag_engine.Report(macro.range.getBegin(), diag_id);

            result = ContainsGCPtrResult::YesRequiresVisitEdges;
        return true;
                if (sub_range.fullyContains(macro.range)) {
        if (record_range.fullyContains(macro.range)) {
            continue;
 *
    auto const* base_method = get_immediate_base_method(method);
    if (!record_is_cell) {
        //        enough info (doesn't include parts before the namespace specifier).
    // However, if they DO have visit_edges, verify it visits all GC members.
    bool upcall_found = false;
        if (method->getParent() != record)
        if (decl_has_annotation(destructor, "ladybird::allow_cell_destructor"))

            LibJSCellMacro macro { range, it->second, {} };
        }
                auto diag_id = diag_engine.getCustomDiagID(clang::DiagnosticsEngine::Error, "Record has multiple GC_CELL-like macro invocations");


        report_missing_macro();
        for (auto const& arg : specialization->template_arguments()) {

    if (!method_requires_upcall(method))
        if (template_name == "GC::Ptr" || template_name == "GC::Ref")

                auto char_range = source_manager.getExpansionRange({ base.getBaseTypeLoc(), base.getEndLoc() });

        return ContainsGCPtrResult::No;
        // Raw pointers don't need visiting
            if (expected_cell_macro_type == LibJSCellMacro::Type::JSPrototypeObject) {
    if (source_manager.isMacroBodyExpansion(record_range.getBegin()))
    validate_record_macros(*record);
            break;
        if (!member_expr->hasQualifier())

        if (!fields_that_are_visited.contains(field->getNameAsString())) {
                    builder << "GC::Root";
    return false;
                        type_to_check = args[0].getAsType()->getAsCXXRecordDecl();
        return true;
    return qualified_types;
    //        so if the record itself is defined in a macro, the GC_CELL/etc won't be found


        m_curr_fid_hash_stack.pop_back();
            return;
                builder << field->getName();
            return;
    // Check for record types (structs/classes) that might contain GC pointers

        auto const* file_buf = sm.getCharacterData(loc.getBeginLoc());
    for (auto const& sub_decl : record.decls()) {
    if (!upcall_found) {

                }
    std::vector<clang::SourceRange> sub_ranges;

            builder << record->getName();
        return nullptr;

    static std::set<std::string> gc_infrastructure_types {
    }
}
            }
        if (flag_var && flag_var->isStaticDataMember() && flag_var->isConstexpr()) {
        } else {
            continue;

            if (base_name == "JS::Object")
        return true;
        return true;

        auto template_args = specialization->template_arguments();
    if (it == m_macro_map.end()) {
    if (record_inherits_from_cell(*record)) {
    clang::CXXRecordDecl const& base_origin;
            auto curr_fid_hash = m_curr_fid_hash_stack.back();
            return error;
void LibJSPPCallbacks::MacroExpands(clang::Token const& name_token, clang::MacroDefinition const&, clang::SourceRange range, clang::MacroArgs const* args)
        return true;
        builder << record->getName()
    // Check for template specializations (GC::Ptr, GC::Ref, Vector, HashMap, etc.)
    }
        auto contains_result = type_contains_gc_ptr(field->getType());
                    }
    if (auto const* reference_type = actual_type->getAs<clang::ReferenceType>()) {
            // Check if the substruct type has a visit_edges method
        auto template_type_name = specialization->getTemplateName().getAsTemplateDecl()->getQualifiedNameAsString();
static std::optional<QualTypeGCInfo> validate_field_qualified_type(clang::FieldDecl const* field_decl)
        if (auto it = libjs_macro_types.find(name); it != libjs_macro_types.end()) {
    // Check if any method in the override chain has must_upcall annotation
}
                    diag_engine.Report(field->getLocation(), diag_id);
static bool method_requires_upcall(clang::CXXMethodDecl const* method)
    }
            return;
{
{
    return {};
    // Cell types are visited directly via GC::Ptr/GC::Ref, not through substruct visiting
        // and that have a non-empty body. This way, out-of-line `= default` destructors

        clang::DeclarationName decl_name = &m_context.Idents.get(method_name);

        if (!qualifier_type)
    } else if (auto const* specialization = type->getAs<clang::TemplateSpecializationType>()) {

static ContainsGCPtrResult record_contains_gc_ptr(clang::CXXRecordDecl const* record, std::set<clang::CXXRecordDecl const*>& visited)
// Check if a method (or any method it overrides) has the must_upcall annotation

    // Cell triggers a bunch of warnings for its empty visit_edges implementation, but
    // Need to iterate the bases again to turn the record into the exact text that the user used as
    auto record_range = record.getSourceRange();
    // Check for raw references to Cell types (these should use GC::Ref instead)
        if (!record_inherits_from_cell(*base))
        }
        record_name = prefix + "::" + record_name;
    }
            outer_type = OuterType::GCPtr;
                auto const& template_arg = template_arguments[i];
        // and empty-body destructors `~Foo() {}` are fine.
            return QualTypeGCInfo { OuterType::Value, true };
                field_type = elaborated->desugar();
                return;
        auto name = ident_info->getName();
        auto template_name = specialization->getTemplateName().getAsTemplateDecl()->getQualifiedNameAsString();
    : m_compiler(compiler)
    auto& diag_engine = m_context.getDiagnostics();

        return false;
    assert(false);
    , m_detect_invalid_function_members(detect_invalid_function_members)
                    if (!fields_that_are_visited.contains(field->getNameAsString())) {
        return ContainsGCPtrResult::No;

        if (auto const* annotate_attr = llvm::dyn_cast<clang::AnnotateAttr>(attr)) {
LibJSGCVisitor::CellMacroExpectation LibJSGCVisitor::get_record_cell_macro_expectation(clang::CXXRecordDecl const& record)
            outer_type = OuterType::RawPtr;
{
        auto const* qualifier = member_expr->getQualifier();
        auto validation_results = validate_field_qualified_type(field);

        builder << record->getName()
    if (reason == LexedFileChangeReason::EnterFile) {
                    // FIXME: Change this to an Error when all of the use cases get addressed and remove the plugin argument
    Root,
    // Check that Cell subclasses (and all their base classes) don't have non-trivial destructors.
        hasObjectExpression(hasType(pointsTo(cxxRecordDecl(hasName(record->getName()))))))
        }
        s_contains_gc_ptr_cache[record] = ContainsGCPtrResult::No;
    }
        "Member %0 contains GC pointers but its type has no visit_edges method");
    auto upcall_matcher = cxxMethodDecl(
        return "JS_PROTOTYPE_OBJECT";
    if (record.getQualifier()) {
    if (auto const* template_specialization = type->getAs<clang::TemplateSpecializationType>()) {
    std::string m_name;
    for (clang::FieldDecl const* field : record->fields()) {
            }
        auto specialization_name = template_specialization->getTemplateName().getAsTemplateDecl()->getQualifiedNameAsString();
    LibJSGCVisitor visitor { context, m_macro_map, m_detect_invalid_function_members };
            }
        "GC::MarkedVector",
        return "JS_ENVIRONMENT";
                if (auto const* bool_literal = llvm::dyn_cast<clang::CXXBoolLiteralExpr>(init->IgnoreParenImpCasts())) {
char const* LibJSCellMacro::type_name(Type type)
            // GC::Cell instead of not checking it at all. If it does inherit from GC:Cell, this will make sure it's
        return cache_it->second;
        return true;
        if (qualifier_record == parent_class || current_class->isDerivedFrom(qualifier_record)) {
            return false;
    }
    // Search for a call to Base::method_name or ParentClass::method_name
            }
            if (auto const* elaborated = llvm::dyn_cast<clang::ElaboratedType>(field_type.getTypePtr()))

        qualified_types.push_back(type);
            continue;
    };
    check_override_requires_flag("must_survive_garbage_collection", "OVERRIDES_MUST_SURVIVE_GARBAGE_COLLECTION");
                auto& source_manager = m_context.getSourceManager();
    if (auto const* elaborated_type = llvm::dyn_cast<clang::ElaboratedType>(type.getTypePtr()))

        }
            return {}; // Not really valid, but will produce a compilation error anyway
            if (!type_to_check)
    }


                    if (args.size() >= 1 && args[0].getKind() == clang::TemplateArgument::Type) {
                } else if (outer_type != OuterType::RawPtr) {
                                                .bind("member-expr");
        }
    upcall_finder.matchAST(m_context);

            auto builder = diag_engine.Report(field->getBeginLoc(), gc_member_diag_id);
    if (auto const* pointer_decl = type->getAs<clang::PointerType>()) {
class SimpleCollectMatchesCallback : public clang::ast_matchers::MatchFinder::MatchCallback {


            if (found_macro) {
            "GC::RawPtr",
            "GC::Root",
// Check if a type has a visit_edges method that takes GC::Cell::Visitor&
                                << "GC::Ref";
            auto const template_arguments = template_specialization->template_arguments();
    }
        return true;


        // Root types handle their own visiting
    if (visited.contains(record))
        auto const* qualifier_record = qualifier_type->getAsCXXRecordDecl();
                    auto diag_id = diag_engine.getCustomDiagID(clang::DiagnosticsEngine::Error, "%0 to GC::Cell type should be wrapped in %1");
{
    if (!method->isVirtual() || method->overridden_methods().empty())

                << substruct_fields_that_need_visiting[0];
private:
            if (m_macro_map.find(curr_fid_hash) == m_macro_map.end())
    switch (type) {
    // must_upcall attribute check in VisitCXXMethodDecl, since Cell::visit_edges()
    if (!visit_edges_method && !fields_that_need_visiting.empty()) {
                return { origin->type, exact_text.str() };
    auto cache_it = s_contains_gc_ptr_cache.find(record);
                    auto const& args = specialization->template_arguments();

    auto type = field_decl->getType();


                    } else {

            return QualTypeGCInfo { OuterType::Ptr, record_inherits_from_cell(*pointee) };
                }
        builder << method_name;
    case Type::JSObject:
    // FIXME: The current macro detection doesn't recursively search through macro expansion,
        type = elaborated_type->desugar();
        if (auto const* body = llvm::dyn_cast<clang::CompoundStmt>(destructor->getBody())) {
    return {};
    {

        // Only check bases that are themselves part of the Cell hierarchy.
        clang::DeclarationName name = &m_context.Idents.get("visit_edges");
    if (!found_macro)

            }
        auto const* flag_var = record->lookup(flag_decl_name).find_first<clang::VarDecl>();
            return {};
}
        if (base->getQualifiedNameAsString() == "GC::Cell") {
        auto prefix = std::string { file_buf, end_offset - begin_offset };

                        auto builder = diag_engine.Report(field->getBeginLoc(), gc_member_diag_id);


            if (macro.type != expected_cell_macro_type) {
        if (!record_decl->hasDefinition()) {
        return;

        }
    }
}
    return false;

    return ContainsGCPtrResult::No;
        "GC::CellAllocator",
        bool flag_found = false;
        report_missing_macro();
        // Look for the static constexpr bool flag
            if (macro.args.size() < 2)

        auto const* visit_edges_method = record->lookup(name).find_first<clang::CXXMethodDecl>();
    if (!method || !method->isVirtual() || !method->doesThisDeclarationHaveABody())
    // For single inheritance, there's just one
        return true;
        "GC::TypeIsolatingCellAllocator",
                // The token includes leading and trailing quotes


            if (annotate_attr->getAnnotation() == name)
            }
                if (!base_type_inherits_from_cell) {
    if (!record || !record->isCompleteDefinition())


    }


        check_no_nontrivial_destructor(base);
    }

        auto builder = diag_engine.Report(destructor->getBeginLoc(), diag_id);
}
        }

    ContainsGCPtrResult result = ContainsGCPtrResult::No;
            }
                    auto template_qualified_types = get_all_qualified_types(template_arg.getAsType());
        if (visit_edges_method && visit_edges_method->getBody()) {

        clang::DeclarationName flag_decl_name = &m_context.Idents.get(flag_name);
                    if (!fields_that_are_visited.contains(field->getNameAsString())) {
    return nullptr;
#include "LibJSGCPluginAction.h"
        auto param_type = method->getParamDecl(0)->getType();
    if (auto const* specialization = actual_type->getAs<clang::TemplateSpecializationType>()) {
                continue;

    if (!visit_edges_method || !visit_edges_method->getBody())
            if (pointee->hasDefinition() && record_inherits_from_cell(*pointee))
                }
    visited.insert(record);

    // when used as a member of a Cell (checked below for Cell types).
    auto const& matches() const { return m_matches; }
    if (!method)
        // and may be handled specially (e.g., tagged unions with type checks)
    auto record_name = record.getDeclName().getAsString();
        }
                    auto builder = diag_engine.Report(field->getLocation(), diag_id);
                        builder << record->getName();
        actual_type = elaborated->desugar();
        "GC::HeapBlock",
                    "ValueComparingRefPtr", "ValueComparingNonnullRefPtr",
    auto& diag_engine = m_context.getDiagnostics();
        if (!method || !method->isVirtual() || !method->size_overridden_methods())
        if (!current_class)
        return "GC_CELL";
        auto const* qualifier_type = qualifier->getAsType();
#include <clang/Lex/MacroArgs.h>
            return true;

        "GC::Heap",
}
        if (auto const* node = result.Nodes.getNodeAs<T>(m_name))

    case Type::WebPlatformObject:
        auto& diag_engine = m_context.getDiagnostics();
                std::string arg_text { stringified_token.getLiteralData() + 1, len - 2 };
            auto base_name = base_record->getQualifiedNameAsString();
        __builtin_unreachable();
    preprocessor.addPPCallbacks(std::make_unique<LibJSPPCallbacks>(preprocessor, m_macro_map));
    std::set<clang::CXXRecordDecl const*> visited;
    Value,
                    }
        return ContainsGCPtrResult::No;
        if (auto const* base_record = base.getType()->getAsCXXRecordDecl()) {
        if (field->isAnonymousStructOrUnion())
                auto exact_text = clang::Lexer::getSourceText(char_range, source_manager, m_context.getLangOpts());
            found_macro = true;
    if (!record || !record->isCompleteDefinition() || (!record->isClass() && !record->isStruct()))
        // Check if this is a qualified call (e.g., Base::method or ParentClass::method)
