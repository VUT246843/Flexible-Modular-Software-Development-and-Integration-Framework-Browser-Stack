#include <AK/Vector.h>
            if (http_disk_cache_mode == "enabled"sv)
                return HTTP::DiskCache::Mode::Normal;

            return Error::from_string_literal("Unrecognized disk cache mode");
namespace RequestServer {
#include <LibCore/ArgsParser.h>

    args_parser.add_option(resource_map_path, "Path to JSON file mapping URLs to local files", "resource-map", 0, "path");
    if (!certificates.is_empty())
            RequestServer::g_resource_substitution_map = map.release_value();
    args_parser.add_option(http_disk_cache_mode, "HTTP disk cache mode", "http-disk-cache-mode", 0, "mode");
#include <LibMain/Main.h>
            warnln("Unable to load resource substitution map from '{}': {}", resource_map_path, map.error());
    StringView mach_server_name;
#include <RequestServer/ResourceSubstitutionMap.h>
 * Copyright (c) 2023, Andrew Kaster <akaster@serenityos.org>
        Core::Process::wait_for_debugger_and_break();
#endif
}
        RequestServer::ConnectionFromClient::IsPrimaryConnection::Yes, connections, disk_cache));

#include <LibCore/System.h>

/*
#include <RequestServer/ConnectionFromClient.h>

            if (http_disk_cache_mode == "partitioned"sv)
        auto mode = TRY([&]() -> ErrorOr<HTTP::DiskCache::Mode> {
    args_parser.add_option(mach_server_name, "Mach server name", "mach-server-name", 0, "mach_server_name");
        if (map.is_error())
    // FIXME: Have another way to signal the event loop to gracefully quit on windows.
    RequestServer::ConnectionFromClient::ConnectionMap connections;
    Core::EventLoop event_loop;

#include <LibCore/EventLoop.h>
 */
#ifndef AK_OS_WINDOWS

    Vector<ByteString> certificates;
    args_parser.parse(arguments);
    StringView http_disk_cache_mode;
        Core::Platform::register_with_mach_server(mach_server_name);
 *
        auto map = RequestServer::ResourceSubstitutionMap::load_from_file(resource_map_path);
        RequestServer::set_default_certificate_path(certificates.first());
#if !defined(AK_OS_WINDOWS)
#include <LibCore/Process.h>



        else

 * SPDX-License-Identifier: BSD-2-Clause
{
#endif
    Core::EventLoop::current().quit(0);
    bool wait_for_debugger = false;

}
    if (!mach_server_name.is_empty())
    args_parser.add_option(certificates, "Path to a certificate file", "certificate", 'C', "certificate");
    Core::EventLoop::register_signal(SIGINT, handle_signal);
    if (!resource_map_path.is_empty()) {
#if defined(AK_OS_MACOS)

OwnPtr<ResourceSubstitutionMap> g_resource_substitution_map;
    // crashes from notifiers trying to unregister from already-destroyed thread data during process exit.
static void handle_signal(int signal)
}

            warnln("Unable to create disk cache: {}", cache.error());
#if defined(AK_OS_MACOS)
#include <RequestServer/Resolver.h>
    AK::set_rich_debug_enabled(true);
    }
    // Connections are stored on the stack to ensure they are destroyed before static destruction begins. This prevents
        else
    VERIFY(signal == SIGINT || signal == SIGTERM);

    if (wait_for_debugger)
    Core::ArgsParser args_parser;
            disk_cache = cache.release_value();
#include <LibIPC/SingleServer.h>
#endif


#    include <LibCore/Platform/ProcessStatisticsMach.h>

    auto client = TRY(IPC::take_over_accepted_client_from_system_server<RequestServer::ConnectionFromClient>(

#endif
#include <LibHTTP/Cache/DiskCache.h>
ErrorOr<int> ladybird_main(Main::Arguments arguments)
#endif
    MUST(Core::System::signal(SIGPIPE, SIG_IGN));
    args_parser.add_option(wait_for_debugger, "Wait for debugger", "wait-for-debugger");
        }());
    if (http_disk_cache_mode != "disabled"sv) {

    StringView resource_map_path;
                return HTTP::DiskCache::Mode::Testing;
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
    // FIXME: Update RequestServer to support multiple custom root certificates.

{
    return event_loop.exec();
#ifndef AK_OS_WINDOWS
#include <AK/Format.h>
#include <AK/ByteString.h>
    }
                return HTTP::DiskCache::Mode::Partitioned;
        if (auto cache = HTTP::DiskCache::create(mode); cache.is_error())
    Optional<HTTP::DiskCache> disk_cache;
    Core::EventLoop::register_signal(SIGTERM, handle_signal);
#include <AK/StringView.h>
            if (http_disk_cache_mode == "testing"sv)
