

            warnln("Failed to accept the client: {}", maybe_client_socket.error());


static Vector<ByteString> certificates;
#include <LibCore/StandardPaths.h>
        auto path_view = path.view();
    for (auto const& certificate : certificates) {
#include <LibCore/System.h>
        }
        arguments.append(ByteString::formatted("--default-time-zone={}", default_time_zone.value()));
{
    args_parser.add_option(headless, "Launch browser without a graphical interface", "headless");
    return result;
    bool force_cpu_painting = false;
            break;

        auto launch_browser_callback = [&](ByteString const& socket_path, bool headless) {
    arguments.append("--disable-scrollbar-painting"sv);
 */
        certificate_args.append(ByteString::formatted("--certificate={}", certificate));
    auto webdriver_socket_path = ByteString::formatted("{}/webdriver", TRY(Core::StandardPaths::runtime_directory()));

        }
        warnln("Invalid port number: {}", port);
        auto maybe_client_socket = server->accept();

    }
        auto maybe_client = WebDriver::Client::try_create(maybe_buffered_socket.release_value(), move(launch_browser_callback));

#include <LibCore/ArgsParser.h>
    for (auto const& path : paths) {
    arguments.append("--force-new-process"sv);
#include <LibCore/Process.h>
static Vector<ByteString> create_arguments(ByteString const& socket_path, bool headless, bool expose_experimental_interfaces, bool force_cpu_painting, Optional<StringView> debug_process, Optional<StringView> default_time_zone)
        }
    arguments.append("--disable-site-isolation"sv);
#include <LibCore/EventLoop.h>
    args_parser.parse(arguments);

    if (expose_experimental_interfaces)
    Vector<ByteString> certificate_args;

    args_parser.add_option(port, "Port to listen on", "port", 'p', "port");
    Vector<ByteString> arguments {

    arguments.append("--allow-popups"sv);

    if ((u16)port != port) {

            return;
    Core::EventLoop loop;
            warnln("Could not create a WebDriver client: {}", maybe_client.error());
    auto listen_address = "0.0.0.0"sv;
}

    arguments.append("about:blank"sv);
#include <LibCore/TCPServer.h>
#include <LibMain/Main.h>
    // FIXME: Propagate errors
 * Copyright (c) 2022-2025, Tim Flynn <trflynn89@laybird.org>
    auto ipv4_address = IPv4Address::from_string(listen_address);
        warnln("Invalid listen address: {}", listen_address);
    WebView::platform_init();

        arguments.append("--force-cpu-painting"sv);
    Web::WebDriver::set_default_interface_mode(headless ? Web::WebDriver::InterfaceMode::Headless : Web::WebDriver::InterfaceMode::Graphical);
    Core::ArgsParser args_parser;
    TRY(Core::Directory::create(webdriver_socket_path, Core::Directory::CreateDirectories::Yes));

    };
#include <LibCore/Directory.h>
        if (maybe_client.is_error()) {
#include <LibWebView/Utilities.h>
        client->on_death = [&clients, client] {
    int port = 8000;
    if (debug_process.has_value())
    TRY(server->listen(ipv4_address.value(), port, Core::TCPServer::AllowAddressReuse::Yes));
        auto maybe_buffered_socket = Core::BufferedTCPSocket::create(maybe_client_socket.release_value());
            warnln("Could not obtain a buffered socket for the client: {}", maybe_buffered_socket.error());
static ErrorOr<Core::Process> launch_process(StringView application, ReadonlySpan<ByteString> arguments)
    args_parser.add_option(default_time_zone, "Default time zone", "default-time-zone", 0, "time-zone-id");
    };
 * SPDX-License-Identifier: BSD-2-Clause
        };
    arguments.append("--enable-autoplay"sv);

    }
    bool expose_experimental_interfaces = false;
        result = Core::Process::spawn(path_view, arguments);
            auto arguments = create_arguments(socket_path, headless, expose_experimental_interfaces, force_cpu_painting, debug_process, default_time_zone);


    if (force_cpu_painting)
    auto paths = TRY(WebView::get_paths_for_helper_process(application));
    if (!ipv4_address.has_value()) {
    Optional<StringView> debug_process;

}

 *
#include <AK/Platform.h>
    auto server = TRY(Core::TCPServer::try_create());
    bool headless = false;
        auto client = maybe_client.release_value();


#include <LibWeb/WebDriver/Capabilities.h>
        arguments.append("--headless"sv);
        socket_path,
{
    return arguments;
            return;
    if (headless)
{


        return 1;
    if (default_time_zone.has_value())
        if (maybe_buffered_socket.is_error()) {
    args_parser.add_option(listen_address, "IP address to listen on", "listen-address", 'l', "listen_address");
        "--webdriver-content-path"sv,
    outln("Listening on {}:{}", ipv4_address.value(), port);
/*
    }
    // FIXME: WebDriver does not yet handle the WebContent process switch brought by site isolation.

    Optional<StringView> default_time_zone;
    args_parser.add_option(debug_process, "Wait for a debugger to attach to the given process name (WebContent, RequestServer, etc.)", "debug-process", 0, "process-name");


    }
    args_parser.add_option(force_cpu_painting, "Launch browser with GPU painting disabled", "force-cpu-painting");
        return 1;
            return;
    return loop.exec();
#include <WebDriver/Client.h>
    server->on_ready_to_accept = [&] {
        if (maybe_client_socket.is_error()) {
    ErrorOr<Core::Process> result = Error::from_string_literal("All paths failed to launch");
    args_parser.add_option(expose_experimental_interfaces, "Expose experimental IDL interfaces", "expose-experimental-interfaces");
    HashTable<NonnullRefPtr<WebDriver::Client>> clients;
        if (!result.is_error())

        arguments.append(ByteString::formatted("--debug-process={}", debug_process.value()));
            return launch_process("Ladybird"sv, arguments.span());
    AK::set_rich_debug_enabled(true);
}
        arguments.append("--expose-experimental-interfaces"sv);
        arguments.append(certificate_args.last().view().characters_without_null_termination());
        };
        clients.set(client);
    args_parser.add_option(certificates, "Path to a certificate file", "certificate", 'C', "certificate");
            clients.remove(client);
ErrorOr<int> ladybird_main(Main::Arguments arguments)
