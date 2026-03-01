        handle_result(result.value());
    , m_realm(realm)
 * Copyright (c) 2021-2022, Sam Atkins <atkinssj@serenityos.org>
#include <WebContent/WebContentConsoleClient.h>
 * Copyright (c) 2024, Gasim Gasimzada <gasim@gasimzada.net>
 */
{
    , m_console_global_environment_extensions(console_global_environment_extensions)
}


#include <LibJS/Runtime/ObjectEnvironment.h>

WebContentConsoleClient::WebContentConsoleClient(JS::Realm& realm, JS::Console& console, PageClient& client, ConsoleGlobalEnvironmentExtensions& console_global_environment_extensions)
    if (!result.is_error()) {
    auto with_scope = JS::new_object_environment(*m_console_global_environment_extensions, true, &settings.realm().global_environment());

    visitor.visit(m_console_global_environment_extensions);

#include <LibWeb/HTML/Scripting/Environments.h>
    }
#include <WebContent/ConsoleGlobalEnvironmentExtensions.h>
#include <WebContent/PageClient.h>
void WebContentConsoleClient::handle_input(StringView js_source)

#include <LibJS/Runtime/GlobalEnvironment.h>
}
 *
}
void WebContentConsoleClient::visit_edges(JS::Cell::Visitor& visitor)
        m_console_global_environment_extensions->set_most_recent_result(result.value());
WebContentConsoleClient::~WebContentConsoleClient() = default;
    auto& settings = Web::HTML::relevant_settings_object(*m_console_global_environment_extensions);

#include <LibJS/Runtime/Realm.h>
{

GC_DEFINE_ALLOCATOR(WebContentConsoleClient);
 * Copyright (c) 2021, Brandon Scott <xeon.productions@gmail.com>
{
    visitor.visit(m_client);
}
    : ConsoleClient(console)
    , m_client(client)
    visitor.visit(m_realm);
    auto script = Web::HTML::ClassicScript::create("(console)", js_source, settings.realm(), settings.api_base_url());

    // FIXME: Add parse error printouts back once ClassicScript can report parse errors.
namespace WebContent {

    Base::visit_edges(visitor);
/*
    auto result = script->run(Web::HTML::ClassicScript::RethrowErrors::No, with_scope);

#include <LibWeb/HTML/Scripting/ClassicScript.h>
 * SPDX-License-Identifier: BSD-2-Clause
 * Copyright (c) 2020, Hunter Salyer <thefalsehonesty@gmail.com>
