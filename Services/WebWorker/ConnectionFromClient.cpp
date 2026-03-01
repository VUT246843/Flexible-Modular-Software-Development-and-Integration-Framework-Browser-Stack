}
{

#include <WebWorker/WorkerHost.h>
{
Web::Page& ConnectionFromClient::page()
        handle_file_return(0, IPC::File::adopt_file(file.release_value()), request_id);
namespace WebWorker {
}

void ConnectionFromClient::handle_file_return(i32 error, Optional<IPC::File> file, i32 request_id)
{

void ConnectionFromClient::die()
}


    Core::EventLoop::current().quit(0);

    auto file = Core::File::open(path, Core::File::OpenMode::Read);
}
    m_worker_host = nullptr;

 */

void ConnectionFromClient::close_worker()
    die();
    auto request_id = ++last_id;
    //     this logic needs to be smarter (only when all workers are dead, etc).
{
        handle_file_return(file.error().code(), {}, request_id);

    auto file_request = m_requested_files.take(request_id);
ConnectionFromClient::~ConnectionFromClient() = default;

{

    , m_page_host(PageHost::create(Web::Bindings::main_thread_vm(), *this))
    // FIXME: Route this to FSAS or browser process as appropriate instead of allowing
    // FIXME: Add an assertion that the agent_type passed here is the same that was passed at process creation to initialize_main_thread_vm()
{
    auto path = request.path();
{
    VERIFY(file_request.has_value());
    m_worker_host = make_ref_counted<WorkerHost>(move(url), type, move(name));
}
    return m_page_host->page();

Web::Page const& ConnectionFromClient::page() const
/*

    if (file.is_error())
ConnectionFromClient::ConnectionFromClient(NonnullOwnPtr<IPC::Transport> transport)
}

}
#include <WebWorker/ConnectionFromClient.h>
    async_did_close_worker();
    // FIXME: When handling multiple workers in the same process,
 * SPDX-License-Identifier: BSD-2-Clause
    // FIXME: Invoke a worker shutdown operation that implements the spec
}
}
    file_request.value().on_file_request_finish(error != 0 ? Error::from_errno(error) : ErrorOr<i32> { file->take_fd() });
{
    VERIFY(file_request.value().on_file_request_finish);
    return m_page_host->page();
    : IPC::ConnectionFromClient<WebWorkerClientEndpoint, WebWorkerServerEndpoint>(*this, move(transport), 1)
void ConnectionFromClient::start_worker(URL::URL url, Web::Bindings::WorkerType type, Web::Bindings::RequestCredentials credentials, String name, Web::HTML::TransferDataEncoder implicit_port, Web::HTML::SerializedEnvironmentSettingsObject outside_settings, Web::Bindings::AgentType agent_type)
    //        the WebWorker process filesystem access

 * Copyright (c) 2023, Andrew Kaster <akaster@serenityos.org>
    VERIFY(is_shared || agent_type == Web::Bindings::AgentType::DedicatedWorker);
    bool const is_shared = agent_type == Web::Bindings::AgentType::SharedWorker;

    m_worker_host->run(page(), move(implicit_port), outside_settings, credentials, is_shared);
#include <WebWorker/PageHost.h>
void ConnectionFromClient::request_file(Web::FileRequest request)
 *

    else

    m_requested_files.set(request_id, move(request));



#include <LibCore/EventLoop.h>

