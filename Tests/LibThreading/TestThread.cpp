#include <LibCore/System.h>


}
    thread->start();
{
    thread->start();
        if (thread.has_exited())
        return 0;

    auto thread = Threading::Thread::construct("DetachTest"sv, [&should_be_42]() {
        (void)Core::System::sleep_ms(delay.to_milliseconds());

    EXPECT(should_be_42 == 42);

/*

#include <LibThreading/Thread.h>
    IGNORE_USE_IN_ESCAPING_LAMBDA Atomic<bool> should_exit { false };
            return;

    }
        (void)Core::System::sleep_ms(10);
    });
        return 0;
TEST_CASE(join_dead_thread)
using namespace AK::TimeLiterals;
    thread->detach();
static void sleep_until_thread_exits(Threading::Thread const& thread)
    sleep_until_thread_exits(*thread);
    sleep_until_thread_exits(*thread);
TEST_CASE(threads_can_detach)
 */
}


    thread->start();

    IGNORE_USE_IN_ESCAPING_LAMBDA Atomic<int> should_be_42 = 0;
 * Copyright (c) 2021, Spencer Dixon <spencercdixon@gmail.com>
}
{
    EXPECT_EQ(join_result, static_cast<int*>(0));
    auto thread = Threading::Thread::construct("DetachTest"sv, [&]() {
    // Because of how the crash test forks and removes the thread, we can't use that to verify that join() crashes. Instead, we check the join crash condition ourselves.

    auto thread = Threading::Thread::construct("JoinTest"sv, [&]() { return 0 /*nullptr*/; });
{
    // FIXME: Dropping a running thread crashes because of the Function destructor. For now, force the detached thread to exit.
    thread->detach();

    sleep_until_thread_exits(*thread);
TEST_CASE(detached_threads_do_not_need_to_be_joined)
        should_be_42 = 42;
}
{
#include <AK/Time.h>
    EXPECT(!thread->needs_to_be_joined());
    for (auto i = 0; i < 100; ++i) {

    static constexpr auto delay = 20_ms;
    should_exit.store(true);

 *
            (void)Core::System::sleep_ms(10);
    // The thread should have exited by then.
        while (!should_exit.load())
 * SPDX-License-Identifier: BSD-2-Clause
#include <LibTest/TestCase.h>
    FAIL("Timed out waiting for thread to exit");
    auto join_result = TRY_OR_FAIL(thread->join<int*>());

    });
