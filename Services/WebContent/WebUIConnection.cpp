        return;
}
{
#include <LibWeb/DOM/Document.h>
        return;
#include <LibWeb/HTML/Window.h>
    }

    auto& realm = m_document->realm();
void WebUIConnection::visit_edges(JS::Cell::Visitor& visitor)
    TRY(socket->set_blocking(true));
        document.dispatch_event(Web::DOM::Event::create(document.realm(), WEB_UI_LOADED_EVENT));
ErrorOr<NonnullRefPtr<WebUIConnection>> WebUIConnection::connect(IPC::File web_ui_socket, Web::DOM::Document& document)
}
#include <AK/JsonObject.h>
    if (!m_document->window())
WebUIConnection::~WebUIConnection()
    m_document->window()->define_direct_property(LADYBIRD_PROPERTY, realm.create<Web::Internals::WebUI>(realm), JS::default_attributes);
    visitor.visit(m_document);

#include <LibWeb/DOM/CustomEvent.h>

    : IPC::ConnectionFromClient<WebUIClientEndpoint, WebUIServerEndpoint>(*this, move(transport), 1)
    Web::HTML::queue_a_task(Web::HTML::Task::Source::Unspecified, nullptr, m_document, GC::create_function(realm.heap(), [&document = *m_document]() {
{
void WebUIConnection::received_message_from_web_ui(String const& name, JS::Value data)
namespace WebContent {

    auto serialized_detail = Web::WebDriver::json_deserialize(*m_document->browsing_context(), detail);

#include <LibWeb/WebDriver/JSON.h>
 */
        return;

}
        return;
static auto WEB_UI_MESSAGE_EVENT = "WebUIMessage"_fly_string;
#include <LibWeb/HTML/Scripting/TemporaryExecutionContext.h>
    auto socket = TRY(Core::LocalSocket::adopt_fd(web_ui_socket.take_fd()));

    if (!m_document->browsing_context())
void WebUIConnection::send_message(String name, JsonValue data)

    Web::HTML::TemporaryExecutionContext context { realm };
    auto& realm = m_document->realm();

WebUIConnection::WebUIConnection(NonnullOwnPtr<IPC::Transport> transport, Web::DOM::Document& document)
{
    (void)m_document->window()->internal_delete(LADYBIRD_PROPERTY);
    detail.set("name"sv, move(name));

#include <LibWeb/Internals/WebUI.h>
    }));
}
    if (deserialized_data.is_error()) {

{
 * SPDX-License-Identifier: BSD-2-Clause
    if (!m_document->browsing_context())
{
#include <AK/FlyString.h>
    , m_document(document)
    async_received_message(name, deserialized_data.value());
 * Copyright (c) 2025, Tim Flynn <trflynn89@ladybird.org>

    if (serialized_detail.is_error()) {
#include <LibWeb/DOM/Event.h>
    auto deserialized_data = Web::WebDriver::json_clone(*m_document->browsing_context(), data);

        warnln("Unable to deserialize JS data from WebUI: {}", deserialized_data.error());
static auto WEB_UI_LOADED_EVENT = "WebUILoaded"_fly_string;

    Web::DOM::CustomEventInit event_init {};
}

}


    return adopt_ref(*new WebUIConnection(make<IPC::Transport>(move(socket)), document));
    }
#include <WebContent/WebUIConnection.h>
        warnln("Unable to serialize JSON data from browser: {}", serialized_detail.error());
    detail.set("data"sv, move(data));

    m_document->dispatch_event(Web::DOM::CustomEvent::create(realm, WEB_UI_MESSAGE_EVENT, event_init));
}
    JsonObject detail;
{
        return;

static auto LADYBIRD_PROPERTY = JS::PropertyKey { "ladybird"_utf16_fly_string };
    event_init.detail = serialized_detail.value();
/*
 *

