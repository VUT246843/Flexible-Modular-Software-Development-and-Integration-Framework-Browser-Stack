#include <LibFileSystem/FileSystem.h>
    int request_server_socket { -1 };
    auto response = new_client->send_sync<Messages::ImageDecoderServer::InitTransport>(Core::System::getpid());
    bool file_origins_are_tuple_origins = false;
static ErrorOr<void> initialize_resource_loader(GC::Heap& heap, int request_server_socket)
        Web::Fetch::Fetching::set_http_memory_cache_enabled(true);
#endif
    if (file_origins_are_tuple_origins)
#include <LibWebView/HelperProcess.h>
    Vector<ByteString> certificates;
    StringView worker_type_string;


    Web::HTML::UniversalGlobalScopeMixin::set_experimental_interfaces_exposed(expose_experimental_interfaces);
{
#if !defined(AK_OS_WINDOWS)
        URL::set_file_scheme_urls_have_tuple_origins();
{
#include <LibCore/Process.h>
#include <LibMain/Main.h>

#include <WebWorker/ConnectionFromClient.h>
    if (type == "dedicated"sv)

#include <LibWeb/Loader/ResourceLoader.h>


    auto client = TRY(IPC::take_over_accepted_client_from_system_server<WebWorker::ConnectionFromClient>());
#include <LibCore/System.h>
    args_parser.add_option(file_origins_are_tuple_origins, "Treat file:// URLs as having tuple origins", "tuple-file-origins");
#include <LibWebView/Utilities.h>
{
#if !defined(AK_OS_WINDOWS)
    AK::set_rich_debug_enabled(true);

static ErrorOr<void> initialize_image_decoder(int image_decoder_socket)

static ErrorOr<void> initialize_image_decoder(int image_decoder_socket);
    request_client->transport().set_peer_pid(response->peer_pid());
 * SPDX-License-Identifier: BSD-2-Clause
    Web::Platform::EventLoopPlugin::install(*new Web::Platform::EventLoopPlugin);

        return Web::Bindings::AgentType::ServiceWorker;
#include <LibWeb/Platform/EventLoopPlugin.h>
    auto socket = TRY(Core::LocalSocket::adopt_fd(request_server_socket));
    int image_decoder_socket { -1 };



#include <LibWeb/HTML/UniversalGlobalScope.h>
#include <LibWeb/Bindings/MainThreadVM.h>
}
    StringView serenity_resource_root;
    args_parser.add_option(expose_experimental_interfaces, "Expose experimental IDL interfaces", "expose-experimental-interfaces");
#endif


#include <LibWeb/Loader/GeneratedPagesLoader.h>
    TRY(initialize_resource_loader(Web::Bindings::main_thread_vm().heap(), request_server_socket));
    Core::EventLoop event_loop;
    return event_loop.exec();
    args_parser.add_option(worker_type_string, "Type of WebWorker to start (dedicated, shared, or service)", "type", 't', "type");

#include <LibCore/EventLoop.h>
    bool wait_for_debugger = false;
#ifdef AK_OS_WINDOWS

    bool enable_http_memory_cache = false;
    static_assert(IsSame<IPC::Transport, IPC::TransportSocketWindows>, "Need to handle other IPC transports here");
    if (wait_for_debugger)
#endif
#include <LibWeb/Fetch/Fetching/Fetching.h>
    args_parser.add_option(serenity_resource_root, "Absolute path to directory for serenity resources", "serenity-resource-root", 'r', "serenity-resource-root");
 * Copyright (c) 2023, Andrew Kaster <akaster@serenityos.org>
 *
    Web::Platform::ImageCodecPlugin::install(*new WebView::ImageCodecPlugin(move(new_client)));
    WebView::platform_init();
    Web::ResourceLoader::initialize(heap, move(request_client));
    Core::ArgsParser args_parser;
        Core::Process::wait_for_debugger_and_break();
    args_parser.add_option(image_decoder_socket, "File descriptor of the socket for the ImageDecoder connection", "image-decoder-socket", 'i', "image_decoder_socket");
#ifdef AK_OS_WINDOWS
        return Web::Bindings::AgentType::DedicatedWorker;
static ErrorOr<void> initialize_resource_loader(GC::Heap&, int request_server_socket);
    new_client->transport().set_peer_pid(response->peer_pid());
 */
    static_assert(IsSame<IPC::Transport, IPC::TransportSocket>, "Need to handle other IPC transports here");


    args_parser.parse(arguments);
    TRY(socket->set_blocking(true));
}

#include <LibIPC/SingleServer.h>
    if (enable_http_memory_cache)

}
#include <LibWeb/Platform/FontPlugin.h>
        return Web::Bindings::AgentType::SharedWorker;
#include <LibCrypto/OpenSSLForward.h>
    auto response = request_client->send_sync<Messages::RequestServer::InitTransport>(Core::System::getpid());
    return {};
    auto new_client = TRY(try_make_ref_counted<ImageDecoderClient::Client>(make<IPC::Transport>(move(socket))));
static ErrorOr<Web::Bindings::AgentType> agent_type_from_string(StringView type)
    TRY(socket->set_blocking(true));
    auto request_client = TRY(try_make_ref_counted<Requests::RequestClient>(make<IPC::Transport>(move(socket))));
    args_parser.add_option(enable_http_memory_cache, "Enable HTTP cache", "enable-http-memory-cache");
    Web::Platform::FontPlugin::install(*new Web::Platform::FontPlugin(false));
#else




    return Error::from_string_literal("Invalid worker type, must be one of: 'dedicated', 'shared', or 'service'");
    OPENSSL_TRY(OSSL_set_max_threads(nullptr, Core::System::hardware_concurrency()));


    args_parser.add_option(wait_for_debugger, "Wait for debugger", "wait-for-debugger");
    if (type == "shared"sv)

    if (type == "service"sv)
}
#include <openssl/thread.h>
ErrorOr<int> ladybird_main(Main::Arguments arguments)
#include <LibWebView/Plugins/ImageCodecPlugin.h>
#endif
    bool expose_experimental_interfaces = false;

    static_assert(IsSame<IPC::Transport, IPC::TransportSocketWindows>, "Need to handle other IPC transports here");
    args_parser.add_option(request_server_socket, "File descriptor of the request server socket", "request-server-socket", 's', "request-server-socket");
#include <LibCore/ArgsParser.h>
#else
/*


    auto socket = TRY(Core::LocalSocket::adopt_fd(image_decoder_socket));
    return {};

{
    Web::Bindings::initialize_main_thread_vm(worker_type);
    args_parser.add_option(certificates, "Path to a certificate file", "certificate", 'C', "certificate");
    static_assert(IsSame<IPC::Transport, IPC::TransportSocket>, "Need to handle other IPC transports here");
    TRY(initialize_image_decoder(image_decoder_socket));
    auto worker_type = TRY(agent_type_from_string(worker_type_string));
