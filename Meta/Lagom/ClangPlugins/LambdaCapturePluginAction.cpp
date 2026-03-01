
    {
                // But forEachLambdaCapture doesn't seem to find implicit captures, so we also need hasAnyCapture to handle
};
                            has(declRefExpr(
        auto non_capturable_var_decl = varDecl(
AST_MATCHER_P(clang::Decl, hasAnnotation, std::string, name)
            hasLocalStorage(),
    clang::ast_matchers::MatchFinder m_finder;
        auto lambda_with_bad_capture = lambdaExpr(
                // `this` capture, or a var capture by value), but there was a second capture in the list that was invalid,

        using namespace clang::ast_matchers;
    void run(clang::ast_matchers::MatchFinder::MatchResult const& result) override
                    //     });
                return;
                    //     IGNORE_USE_IN_ESCAPING_LAMBDA Foo foo;
        }
        auto bad_lambda_capture = lambdaCapture(anyOf(capturesThis(), capturesVar(non_capturable_var_decl))).bind("lambda-capture");
/*
            } else {
                            // Match a lambda given directly in the function call
std::unique_ptr<clang::ASTConsumer> LambdaCapturePluginAction::CreateASTConsumer(clang::CompilerInstance&, llvm::StringRef)
 */
                    //         foo_ref.foo();  // Fine, foo_ref references the underlying Foo instance
#include <clang/ASTMatchers/ASTMatchFinder.h>

                            //     auto lambda = [...] { ... };
    , public clang::ast_matchers::internal::CollectMatchesCallback {
                                // Avoid immediately invoked lambdas (i.e. match `move(lambda)` but not `move(lambda())`)
                                unless(hasParent(
                // it would be skipped.
    }
// FIXME: Detect simple lambda escape patterns so we can enforce ESCAPING annotations in the most common cases
                    forEachArgumentWithParam(
                anyOf(
                                    cxxOperatorCallExpr(has(declRefExpr(to(equalsBoundNode("lambda")))))))))),
    }
{
                return true;
#include "LambdaCapturePluginAction.h"

                hasAnyCapture(bad_lambda_capture)));
                    //     Foo& foo_ref = get_foo_ref();
                        anyOf(
                                    // <lambda struct>::operator()(...)
        }
                clang::TK_IgnoreUnlessSpelledInSource,

                captured_var_location = capture->getCapturedVar()->getLocation();
}
                // capture). Without it, if the first capture in the list was flagged as bad but is actually fine (e.g. the
 *
            }
 * SPDX-License-Identifier: BSD-2-Clause
            traverse(
            this);
                    // The declaration is a reference:
            if (annotate_attr->getAnnotation() == name)
                    // The declaration has an annotation:
            diag_engine.Report(captured_var_location, diag_id);
    return false;

#include <clang/Frontend/FrontendPluginRegistry.h>

    for (auto const* attr : Node.attrs()) {
                    //         foo_ptr->foo(); // Bad, foo_ptr references the pointer on the stack above
}
class Consumer

        if (auto const* capture = result.Nodes.getNodeAs<clang::LambdaCapture>("lambda-capture")) {
    }
private:
            anyOf(
    void HandleTranslationUnit(clang::ASTContext& Ctx) override
    {
                    hasAnnotation("serenity::ignore_use_in_escaping_lambda"),
    (void)Builder;
            diag_id = diag_engine.getCustomDiagID(clang::DiagnosticsEngine::Note, "Annotate the variable declaration with IGNORE_USE_IN_ESCAPING_LAMBDA if it outlives the lambda");
                            // Matches an expression with a possibly-deeply-nested reference to a variable with a lambda type, e.g:

static clang::FrontendPluginRegistry::Add<LambdaCapturePluginAction> X("lambda_capture", "analyze lambda captures");
            if (auto const* var_decl = llvm::dyn_cast<clang::VarDecl>(capture->getCapturedVar())) {
{
                // We need forEachLambdaCapture because we need to go over every explicit capture in the capture list, as
                    //     Foo* foo_ptr = get_foo_ptr();
#include <clang/ASTMatchers/ASTMatchers.h>

            auto diag_id = diag_engine.getCustomDiagID(clang::DiagnosticsEngine::Error, "Variable with local storage is captured by reference in a lambda marked ESCAPING");
        m_finder.matchAST(Ctx);
    }
                // captures that aren't explicitly listed in the capture list, but are still invalid.
                            //     some_func(move(lambda));
    Consumer()
        m_finder.addMatcher(
    : public clang::ASTConsumer
    {
                // hasAnyCapture will just take the first capture in the list that matches the criteria (usually the `this`
                captured_var_location = var_decl->getTypeSourceInfo()->getTypeLoc().getBeginLoc();
                forEachLambdaCapture(bad_lambda_capture),
            unless(

                            lambda_with_bad_capture,
                //
        if (auto const* annotate_attr = llvm::dyn_cast<clang::AnnotateAttr>(attr)) {
                callExpr(
        auto& diag_engine = result.Context->getDiagnostics();
            diag_engine.Report(capture->getLocation(), diag_id);

            if (capture->capturesThis() || capture->getCaptureKind() != clang::LCK_ByRef)
                    hasType(references(TypeMatcher(anything()))))));
                        parmVarDecl(hasAnnotation("serenity::escaping")).bind("lambda-param-ref")))),
    return std::make_unique<Consumer>();
            clang::SourceLocation captured_var_location;

                                to(lambda_with_bad_capture_decl),

    (void)Finder;

 * Copyright (c) 2024, Matthew Olsson <mattco@serenityos.org>

        // Bind this varDecl so we can reference it later to make sure it isn't being called
        auto lambda_with_bad_capture_decl = varDecl(hasInitializer(lambda_with_bad_capture)).bind("lambda");
                // These are both required as they have slightly different behavior.
public:
                //
                    //     do_something([&foo_ref, &foo_ptr] {
