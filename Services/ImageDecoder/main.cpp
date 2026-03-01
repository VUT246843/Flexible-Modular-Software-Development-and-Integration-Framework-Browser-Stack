    StringView mach_server_name;
 *
    return event_loop.exec();
    if (wait_for_debugger)
#if defined(AK_OS_MACOS)
    AK::set_rich_debug_enabled(true);
    Core::EventLoop event_loop;
 * SPDX-License-Identifier: BSD-2-Clause
#include <LibCore/Process.h>
#endif

 * Copyright (c) 2023, Lucas Chollet <lucas.chollet@serenityos.org>

#include <LibCore/EventLoop.h>
 */
#include <ImageDecoder/ConnectionFromClient.h>
    if (!mach_server_name.is_empty())
#include <LibCore/ArgsParser.h>
 * Copyright (c) 2023, Andrew Kaster <akaster@serenityos.org>
        Core::Process::wait_for_debugger_and_break();
    args_parser.add_option(mach_server_name, "Mach server name", "mach-server-name", 0, "mach_server_name");
#include <LibIPC/SingleServer.h>
    Core::ArgsParser args_parser;
}



/*
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
#if defined(AK_OS_MACOS)
ErrorOr<int> ladybird_main(Main::Arguments arguments)
#endif
{
        Core::Platform::register_with_mach_server(mach_server_name);
    args_parser.add_option(wait_for_debugger, "Wait for debugger", "wait-for-debugger");
    auto client = TRY(IPC::take_over_accepted_client_from_system_server<ImageDecoder::ConnectionFromClient>());
#    include <LibCore/Platform/ProcessStatisticsMach.h>


#include <LibMain/Main.h>
    bool wait_for_debugger = false;
    args_parser.parse(arguments);



