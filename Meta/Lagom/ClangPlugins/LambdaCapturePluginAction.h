    virtual std::unique_ptr<clang::ASTConsumer> CreateASTConsumer(clang::CompilerInstance&, llvm::StringRef) override;
    {
 * SPDX-License-Identifier: BSD-2-Clause
public:
#pragma once
class LambdaCapturePluginAction : public clang::PluginASTAction {
/*
 *
#include <clang/Tooling/Tooling.h>
    }
    virtual bool ParseArgs(clang::CompilerInstance const&, std::vector<std::string> const&) override

 */
 * Copyright (c) 2024, Matthew Olsson <mattco@serenityos.org>


    ActionType getActionType() override
        return true;

    }
};
        return AddAfterMainAction;
    {

