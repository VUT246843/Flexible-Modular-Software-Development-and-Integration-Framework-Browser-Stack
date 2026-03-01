#include <LibCore/EventLoop.h>
#include <AK/Format.h>
 *
#include <LibTest/TestCase.h>
    Core::deferred_invoke([&event_loop] {
    });

        event_loop.quit(0);
/*
        VERIFY_NOT_REACHED();
    event_loop.exec();

    });
TEST_CASE(deferred_invoke)

}
    IGNORE_USE_IN_ESCAPING_LAMBDA Core::EventLoop event_loop;

        warnln("I waited for the deferred_invoke to happen, but it never did!");
#include <LibCore/Timer.h>
{
    auto reaper = Core::Timer::create_single_shot(250, [] {
 * Copyright (c) 2021, sin-ack <sin-ack@protonmail.com>
 */
 * SPDX-License-Identifier: BSD-2-Clause
