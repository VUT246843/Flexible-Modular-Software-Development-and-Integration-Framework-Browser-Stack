    bool force_fontconfig = false;

    Web::Platform::EventLoopPlugin::install(*new Web::Platform::EventLoopPlugin);
    args_parser.add_option(disable_scrollbar_painting, "Don't paint horizontal or vertical viewport scrollbars", "disable-scrollbar-painting");
#include <LibCore/SystemServerTakeover.h>
#endif
    auto new_client = TRY(try_make_ref_counted<ImageDecoderClient::Client>(make<IPC::Transport>(move(socket))));
        else
        dbgln("Failed to initialize SDL3: {}", SDL_GetError());

    if (enable_idl_tracing) {
    }
#include <LibWeb/Painting/BackingStoreManager.h>
#include <LibCore/ArgsParser.h>
    auto response = new_client->send_sync<Messages::ImageDecoderServer::InitTransport>(Core::System::getpid());
    bool enable_http_memory_cache = false;

    args_parser.add_option(request_server_socket, "File descriptor of the socket for the RequestServer connection", "request-server-socket", 'r', "request_server_socket");
#ifdef AK_OS_WINDOWS
            continue;
    if (maybe_content_filter_error.is_error())
        auto line = TRY(ad_filter_list->read_line(buffer));

        dbgln("Failed to load content filters: {}", maybe_content_filter_error.error());
    bool disable_site_isolation = false;

    while (TRY(ad_filter_list->can_read_line())) {
    args_parser.add_option(command_line, "Browser process command line", "command-line", 0, "command_line");
    Web::Bindings::initialize_main_thread_vm(Web::Bindings::AgentType::SimilarOriginWindow);
}
    // SDL is used for the Gamepad API.

    auto config_path = ByteString::formatted("{}/ladybird/default-config", WebView::s_ladybird_resource_root);
        font_provider.set_name_but_fixme_should_create_custom_system_font_provider("FontConfig"_string);
}
 *
    Vector<ByteString> certificates;
    Core::EventLoop event_loop;

#include <LibCore/Resource.h>
    bool expose_internals_object = false;
#endif
    }
        [[maybe_unused]] auto server_port = Core::Platform::register_with_mach_server(mach_server_name);
    VERIFY(SUCCEEDED(hr));
#include <LibWeb/Bindings/MainThreadVM.h>


    // TODO: Mach IPC
    if (!echo_server_port_string_view.is_empty()) {

#if defined(AK_OS_MACOS)

#endif
    auto socket = TRY(Core::LocalSocket::adopt_fd(image_decoder_socket.take_fd()));



    WebView::platform_init();
    return event_loop.exec();
#if defined(AK_OS_WINDOWS)
    bool disable_scrollbar_painting = false;
    // TODO: Mach IPC

    OPENSSL_TRY(OSSL_set_max_threads(nullptr, Core::System::hardware_concurrency()));
    }
 * SPDX-License-Identifier: BSD-2-Clause

    auto buffer = TRY(ByteBuffer::create_uninitialized(4096));
    Core::ArgsParser args_parser;
    StringView echo_server_port_string_view {};
        WebView::disable_site_isolation();

    auto socket = TRY(Core::LocalSocket::adopt_fd(request_server_socket));

}
    }
        // FIXME: For some reason, our implementation of IOSurface does not work on Intel macOS. Remove this conditional
    auto new_client = TRY(try_make_ref_counted<ImageDecoderClient::Client>(make<IPC::Transport>(move(socket))));

#include <LibCore/Process.h>
    int image_decoder_socket { -1 };
ErrorOr<int> ladybird_main(Main::Arguments arguments)
ErrorOr<void> initialize_image_decoder(int image_decoder_socket)

    Web::HTML::Window::set_internals_object_exposed(expose_internals_object);
    StringView default_time_zone {};

#if defined(AK_OS_MACOS)
    int request_server_socket { -1 };
    return {};
 * Copyright (c) 2020-2024, Andreas Kling <andreas@ladybird.org>
#include <AK/LexicalPath.h>
    if (enable_http_memory_cache)
    if (!default_time_zone.is_empty()) {
#include <WebContent/ConnectionFromClient.h>
#    include <LibCore/Platform/ProcessStatisticsMach.h>

    Web::HTML::UniversalGlobalScopeMixin::set_experimental_interfaces_exposed(expose_experimental_interfaces);
    return {};
#    include <objbase.h>
            dbgln("Failed to reinitialize resource loader: {}", result.error());


    if (!SDL_Init(SDL_INIT_GAMEPAD)) {
    TRY(socket->set_blocking(true));
    // TODO: Mach IPC
    args_parser.add_option(executable_path, "Browser process executable path", "executable-path", 0, "executable_path");
    auto file = TRY(Core::File::open(ByteString::formatted("{}/BrowserContentFilters.txt", config_path), Core::File::OpenMode::Read));
#include <LibWeb/Internals/Internals.h>
    args_parser.add_option(echo_server_port_string_view, "Echo server port used in test internals", "echo-server-port", 0, "echo_server_port");
ErrorOr<void> reinitialize_image_decoder(IPC::File const& image_decoder_socket)
        if (auto maybe_echo_server_port = echo_server_port_string_view.to_number<u16>(); maybe_echo_server_port.has_value())


        //        compilation when that is resolved.
    // Always use the CPU backend for tests, as the GPU backend is not deterministic
    Web::Platform::ImageCodecPlugin::install(*new WebView::ImageCodecPlugin(move(new_client)));
    Web::set_browser_process_executable_path(executable_path);
{

    StringView mach_server_name {};

    args_parser.add_option(expose_internals_object, "Expose internals object", "expose-internals-object");

    args_parser.add_option(wait_for_debugger, "Wait for debugger", "wait-for-debugger");

    return {};
    TRY(socket->set_blocking(true));
            Web::Internals::Internals::set_echo_server_port(maybe_echo_server_port.value());

#include <LibIPC/ConnectionFromClient.h>
    HRESULT hr = CoInitializeEx(0, COINIT_MULTITHREADED);
#include <LibWebView/Plugins/ImageCodecPlugin.h>
#include <LibWeb/Fetch/Fetching/Fetching.h>

#include <LibWeb/Loader/ContentFilter.h>
    WebContent::PageClient::set_is_headless(is_headless);
    auto& content_filter = Web::ContentFilter::the();
{
static ErrorOr<void> reinitialize_resource_loader(IPC::File const& image_decoder_socket);

        Web::WebIDL::set_enable_idl_tracing(true);
    args_parser.add_option(collect_garbage_on_every_allocation, "Collect garbage after every JS heap allocation", "collect-garbage-on-every-allocation");

#include <LibWebView/SiteIsolation.h>
    bool expose_experimental_interfaces = false;
#include <LibWeb/Platform/EventLoopPlugin.h>
    request_client->transport().set_peer_pid(response->peer_pid());
        auto pattern = TRY(String::from_utf8(line));
}
    auto socket = TRY(Core::LocalSocket::adopt_fd(image_decoder_socket));
    bool wait_for_debugger = false;
#include <LibJS/Bytecode/Interpreter.h>
#include <WebContent/PageClient.h>
    }
#include <openssl/thread.h>

    StringView command_line {};
    WebContent::PageClient::set_use_skia_painter(force_cpu_painting ? WebContent::PageClient::UseSkiaPainter::CPUBackend : WebContent::PageClient::UseSkiaPainter::GPUBackendIfAvailable);
static ErrorOr<void> initialize_resource_loader(GC::Heap&, int request_server_socket);
    bool force_cpu_painting = false;
    if (collect_garbage_on_every_allocation)
    Web::Platform::FontPlugin::install(*new Web::Platform::FontPlugin(enable_test_mode, &font_provider));
/*
    auto maybe_content_filter_error = load_content_filters(config_path);
    Web::HTML::Window::set_enable_test_mode(enable_test_mode);

    args_parser.add_option(disable_site_isolation, "Disable site isolation", "disable-site-isolation");
#    endif
static ErrorOr<void> load_content_filters(StringView config_path);
    static_cast<WebView::ImageCodecPlugin&>(Web::Platform::ImageCodecPlugin::the()).set_client(move(new_client));
    }
    args_parser.add_option(enable_test_mode, "Enable test mode", "test-mode");
    bool enable_idl_tracing = false;
            VERIFY_NOT_REACHED();
    if (force_fontconfig) {

        if (auto result = Unicode::set_current_time_zone(default_time_zone); result.is_error())

}
static ErrorOr<void> reinitialize_image_decoder(IPC::File const& image_decoder_socket);
{
    if (!mach_server_name.is_empty()) {
    ScopeGuard uninitialize_com = []() { CoUninitialize(); };

    TRY(initialize_image_decoder(image_decoder_socket));
    TRY(socket->set_blocking(true));
    args_parser.add_option(config_path, "Ladybird configuration path", "config-path", 0, "config_path");

    // NOTE: We need this here otherwise SDL inits COM in the APARTMENTTHREADED model which we don't want as we need to
    webcontent_client->on_image_decoder_connection = [&](auto const& socket_file) {
    auto ad_filter_list = TRY(Core::InputBufferedFile::create(move(file)));
    return {};
#include <LibWeb/Loader/ResourceLoader.h>
    AK::set_rich_debug_enabled(true);

#include <LibGfx/Font/FontDatabase.h>
    args_parser.parse(arguments);
    args_parser.add_option(enable_http_memory_cache, "Enable HTTP cache", "enable-http-memory-cache");




    // TODO: Mach IPC
    TRY(content_filter.set_patterns(patterns));
#include <LibGfx/Font/PathFontProvider.h>
#endif
}
#if defined(AK_OS_WINDOWS)
{
    font_provider.load_all_fonts_from_uri("resource://fonts"sv);

    auto response = request_client->send_sync<Messages::RequestServer::InitTransport>(Core::System::getpid());
#include <LibWeb/WebIDL/Tracing.h>
    args_parser.add_option(image_decoder_socket, "File descriptor of the socket for the ImageDecoder connection", "image-decoder-socket", 'i', "image_decoder_socket");
#include <LibWebView/Utilities.h>
    };
        if (auto result = reinitialize_resource_loader(socket_file); result.is_error())
    auto webcontent_socket = TRY(Core::take_over_socket_from_system_server("WebContent"sv));


    bool is_headless = false;
    Web::set_browser_process_command_line(command_line);
    if (disable_site_isolation)
    Web::Painting::set_paint_viewport_scrollbars(!disable_scrollbar_painting);
    }
#include <LibWeb/Loader/GeneratedPagesLoader.h>

#include <LibRequests/RequestClient.h>
    auto socket = TRY(Core::LocalSocket::adopt_fd(request_server_socket.take_fd()));

    auto request_client = TRY(try_make_ref_counted<Requests::RequestClient>(make<IPC::Transport>(move(socket))));
        if (line.is_empty())
#include <LibWeb/Platform/FontPlugin.h>
#include <LibWeb/HTML/UniversalGlobalScope.h>
    Vector<String> patterns;
#endif
    args_parser.add_option(is_headless, "Report that the browser is running in headless mode", "headless");
        Web::Bindings::main_thread_vm().heap().set_should_collect_on_every_allocation(true);
    auto webcontent_client = WebContent::ConnectionFromClient::construct(make<IPC::Transport>(move(webcontent_socket)));
    Web::ResourceLoader::the().set_client(move(request_client));
    }
static ErrorOr<void> initialize_image_decoder(int image_decoder_socket);

    // make calls across threads which would otherwise have a high overhead. It is safe for all the objects we use.
        JS::set_log_all_js_exceptions(true);
#include <LibCore/LocalServer.h>
ErrorOr<void> reinitialize_resource_loader(IPC::File const& request_server_socket)
#include <LibWeb/Painting/PaintableBox.h>
    args_parser.add_option(log_all_js_exceptions, "Log all JavaScript exceptions", "log-all-js-exceptions");


    args_parser.add_option(mach_server_name, "Mach server name", "mach-server-name", 0, "mach_server_name");
    auto& font_provider = static_cast<Gfx::PathFontProvider&>(Gfx::FontDatabase::the().install_system_font_provider(make<Gfx::PathFontProvider>()));
#include <LibWeb/HTML/Window.h>
    Web::ResourceLoader::initialize(heap, move(request_client));
        Web::Fetch::Fetching::set_http_memory_cache_enabled(true);
#ifdef AK_OS_WINDOWS
#include <LibUnicode/TimeZone.h>
    // TODO: Mach IPC
#    if ARCH(AARCH64)
    args_parser.add_option(force_cpu_painting, "Force CPU painting", "force-cpu-painting");
    args_parser.add_option(default_time_zone, "Default time zone", "default-time-zone", 0, "time-zone-id");
        if (auto result = reinitialize_image_decoder(socket_file); result.is_error())
#include <LibMain/Main.h>
    args_parser.add_option(expose_experimental_interfaces, "Expose experimental IDL interfaces", "expose-experimental-interfaces");
    bool log_all_js_exceptions = false;


    if (log_all_js_exceptions) {
            dbgln("Failed to reinitialize image decoder: {}", result.error());
    }

#include <LibCore/EventLoop.h>
    };

    StringView executable_path {};
{
ErrorOr<void> initialize_resource_loader(GC::Heap& heap, int request_server_socket)
    webcontent_client->on_request_server_connection = [&](auto const& socket_file) {
#include <WebContent/WebDriverConnection.h>
    args_parser.add_option(enable_idl_tracing, "Enable IDL tracing", "enable-idl-tracing");
    bool enable_test_mode = false;
        Web::Painting::BackingStoreManager::set_browser_mach_port(move(server_port));
        return -1;
    TRY(initialize_resource_loader(Web::Bindings::main_thread_vm().heap(), request_server_socket));
        Core::Process::wait_for_debugger_and_break();
    auto request_client = TRY(try_make_ref_counted<Requests::RequestClient>(make<IPC::Transport>(move(socket))));

        TRY(patterns.try_append(move(pattern)));
    args_parser.add_option(force_fontconfig, "Force using fontconfig for font loading", "force-fontconfig");
#include <SDL3/SDL_init.h>
    args_parser.add_option(certificates, "Path to a certificate file", "certificate", 'C', "certificate");


#include <LibCore/System.h>
    bool collect_garbage_on_every_allocation = false;
#include <LibCrypto/OpenSSLForward.h>
    return {};
static ErrorOr<void> load_content_filters(StringView config_path)

    TRY(socket->set_blocking(true));

            dbgln("Failed to set default time zone: {}", result.error());
    bool file_origins_are_tuple_origins = false;
 */
    if (file_origins_are_tuple_origins)
    new_client->transport().set_peer_pid(response->peer_pid());
{
    if (wait_for_debugger) {
#endif
    args_parser.add_option(file_origins_are_tuple_origins, "Treat file:// URLs as having tuple origins", "tuple-file-origins");
        URL::set_file_scheme_urls_have_tuple_origins();
