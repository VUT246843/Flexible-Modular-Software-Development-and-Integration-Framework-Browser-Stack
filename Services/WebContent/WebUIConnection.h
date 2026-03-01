 */
}
#include <WebContent/WebUIServerEndpoint.h>
    WebUIConnection(NonnullOwnPtr<IPC::Transport>, Web::DOM::Document&);



public:
/*
    virtual ~WebUIConnection() override;

 *
#include <AK/JsonValue.h>
 * Copyright (c) 2025, Tim Flynn <trflynn89@ladybird.org>
};

namespace WebContent {
#include <LibIPC/ConnectionFromClient.h>

    static ErrorOr<NonnullRefPtr<WebUIConnection>> connect(IPC::File, Web::DOM::Document&);

    virtual void send_message(String name, JsonValue data) override;

#pragma once

    void visit_edges(JS::Cell::Visitor&);

#include <LibIPC/Transport.h>
    virtual void die() override { }
#include <AK/NonnullRefPtr.h>
#include <WebContent/WebUIClientEndpoint.h>
class WebUIConnection final : public IPC::ConnectionFromClient<WebUIClientEndpoint, WebUIServerEndpoint> {
#include <LibJS/Heap/Cell.h>
    GC::Ref<Web::DOM::Document> m_document;
#include <LibWeb/Forward.h>
#include <LibGC/Ptr.h>
private:
 * SPDX-License-Identifier: BSD-2-Clause
    void received_message_from_web_ui(String const& name, JS::Value data);
