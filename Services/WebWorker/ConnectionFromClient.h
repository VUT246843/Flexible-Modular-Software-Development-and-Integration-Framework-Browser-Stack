};
    Web::Page& page();

/*
 * SPDX-License-Identifier: BSD-2-Clause
#include <WebWorker/Forward.h>

#include <WebWorker/PageHost.h>
    Web::Page const& page() const;
 * Copyright (c) 2023, Andrew Kaster <akaster@serenityos.org>
    GC::Root<PageHost> m_page_host;
    virtual void start_worker(URL::URL url, Web::Bindings::WorkerType type, Web::Bindings::RequestCredentials credentials, String name, Web::HTML::TransferDataEncoder, Web::HTML::SerializedEnvironmentSettingsObject, Web::Bindings::AgentType) override;
    virtual void die() override;
#include <LibJS/Forward.h>



    void request_file(Web::FileRequest);
public:
#include <LibGC/Root.h>

 *
    : public IPC::ConnectionFromClient<WebWorkerClientEndpoint, WebWorkerServerEndpoint> {
private:


    virtual void close_worker() override;
    PageHost const& page_host() const { return *m_page_host; }

    HashMap<int, Web::FileRequest> m_requested_files {};



#include <LibWeb/Forward.h>
    PageHost& page_host() { return *m_page_host; }
#include <LibWeb/Worker/WebWorkerServerEndpoint.h>

    int last_id { 0 };
class ConnectionFromClient final
    C_OBJECT(ConnectionFromClient);
#include <LibIPC/ConnectionFromClient.h>

namespace WebWorker {
#include <AK/HashMap.h>

    virtual void handle_file_return(i32 error, Optional<IPC::File> file, i32 request_id) override;
}

#include <LibWeb/Worker/WebWorkerClientEndpoint.h>

    explicit ConnectionFromClient(NonnullOwnPtr<IPC::Transport>);
 */
    // FIXME: Route console messages to the Browser UI using a ConsoleClient
#include <LibWeb/Loader/FileRequest.h>
    RefPtr<WorkerHost> m_worker_host;
#pragma once
    virtual ~ConnectionFromClient() override;
