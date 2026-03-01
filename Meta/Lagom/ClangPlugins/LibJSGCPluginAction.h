    {
        , m_macro_map(macro_map)
#include <clang/AST/RecursiveASTVisitor.h>
private:
class LibJSPPCallbacks : public clang::PPCallbacks {
    void validate_record_macros(clang::CXXRecordDecl const&);
    }
    {
    {
    std::vector<Arg> args;
    {
        JSPrototypeObject,
struct LibJSCellMacro {
        , m_detect_invalid_function_members(detect_invalid_function_members)

    ActionType getActionType() override
    bool m_detect_invalid_function_members { false };
    clang::SourceRange range;

    }
class LibJSGCPluginAction : public clang::PluginASTAction {


        WebPlatformObject,
    struct Arg {

        JSObject,

        , m_macro_map(macro_map)
        return AddAfterMainAction;
    }
};
#include <clang/AST/ASTConsumer.h>
public:

 * Copyright (c) 2024, Matthew Olsson <mattco@serenityos.org>

    LibJSGCASTConsumer(clang::CompilerInstance&, bool detect_invalid_function_members);
};
private:


    };
    virtual std::unique_ptr<clang::ASTConsumer> CreateASTConsumer(clang::CompilerInstance& compiler, llvm::StringRef) override
    clang::CompilerInstance& m_compiler;
    virtual bool ParseArgs(clang::CompilerInstance const&, std::vector<std::string> const& args) override
    {
 */
/*
    explicit LibJSGCVisitor(clang::ASTContext& context, LibJSCellMacroMap const& macro_map, bool detect_invalid_function_members)
    bool m_detect_invalid_function_members;
    }
        m_detect_invalid_function_members = std::find(args.begin(), args.end(), "detect-invalid-function-members") != args.end();
    LibJSCellMacroMap& m_macro_map;
        std::string base_name;


#pragma once

    bool VisitCXXMethodDecl(clang::CXXMethodDecl*);
public:
class LibJSGCASTConsumer : public clang::ASTConsumer {
    enum class Type {
        return true;
    };
 * SPDX-License-Identifier: BSD-2-Clause
class LibJSGCVisitor : public clang::RecursiveASTVisitor<LibJSGCVisitor> {

    LibJSCellMacroMap m_macro_map;
};

    Type type;
        : m_preprocessor(preprocessor)
};
        JSEnvironment,
    clang::ASTContext& m_context;
    struct CellMacroExpectation {
    CellMacroExpectation get_record_cell_macro_expectation(clang::CXXRecordDecl const&);
    virtual void HandleTranslationUnit(clang::ASTContext& context) override;
private:

public:
    bool VisitCXXRecordDecl(clang::CXXRecordDecl*);
#include <clang/Frontend/FrontendAction.h>
        GCCell,


    virtual void MacroExpands(clang::Token const& name_token, clang::MacroDefinition const& definition, clang::SourceRange range, clang::MacroArgs const* args) override;

    LibJSPPCallbacks(clang::Preprocessor& preprocessor, LibJSCellMacroMap& macro_map)
public:
        return std::make_unique<LibJSGCASTConsumer>(compiler, m_detect_invalid_function_members);
private:
        clang::SourceLocation location;

    LibJSCellMacroMap const& m_macro_map;
using LibJSCellMacroMap = std::unordered_map<unsigned int, std::vector<LibJSCellMacro>>;


    }
    virtual void LexedFileChanged(clang::FileID curr_fid, LexedFileChangeReason, clang::SrcMgr::CharacteristicKind, clang::FileID, clang::SourceLocation) override;
        std::string text;
    clang::Preprocessor& m_preprocessor;
    std::vector<unsigned int> m_curr_fid_hash_stack;
        LibJSCellMacro::Type type;
};
        : m_context(context)
    static char const* type_name(Type);
    bool m_detect_invalid_function_members;

 *
    };
