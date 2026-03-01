
    GC::Ref<PageClient> m_client;
 * SPDX-License-Identifier: BSD-2-Clause
#include <LibJS/Runtime/Value.h>
    virtual ~WebContentConsoleClient() override;
public:
}
 * Copyright (c) 2021-2022, Sam Atkins <atkinssj@serenityos.org>


    virtual void handle_result(JS::Value) = 0;
    GC_CELL(WebContentConsoleClient, JS::ConsoleClient);
    GC::Ref<JS::Realm> m_realm;
    GC::Ref<ConsoleGlobalEnvironmentExtensions> m_console_global_environment_extensions;

 * Copyright (c) 2021, Brandon Scott <xeon.productions@gmail.com>
#include <WebContent/Forward.h>

};
/*
#pragma once
    virtual void visit_edges(JS::Cell::Visitor&) override;
#include <LibWeb/Forward.h>
protected:
    void handle_input(StringView js_source);
 *
#include <LibJS/Forward.h>
    WebContentConsoleClient(JS::Realm&, JS::Console&, PageClient&, ConsoleGlobalEnvironmentExtensions&);

 */

    GC_DECLARE_ALLOCATOR(WebContentConsoleClient);
namespace WebContent {


class WebContentConsoleClient : public JS::ConsoleClient {

 * Copyright (c) 2020, Hunter Salyer <thefalsehonesty@gmail.com>

#include <LibJS/Console.h>
