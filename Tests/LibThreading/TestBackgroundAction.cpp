TEST_CASE(background_action_on_error_called_when_on_complete_returns_error)
            started.store(true, AK::MemoryOrder::memory_order_relaxed);

    EXPECT(action_thread_id.has_value());

        [&](Error error) {
            loop.quit(1);
    Core::EventLoop loop;
            loop.quit(0);
    IGNORE_USE_IN_ESCAPING_LAMBDA Atomic<int> on_complete_count = 0;
    FAIL("Timed out waiting for condition");
    EXPECT_EQ(on_error_count.load(AK::MemoryOrder::memory_order_relaxed), 0);
    Optional<pthread_t> action_thread_id;
}
        },

#include <LibCore/EventLoop.h>
    auto background_action = Threading::BackgroundAction<int>::construct(
    i64 const timeout_ms = timeout.to_milliseconds();
#include <AK/Time.h>
/*

#include <LibThreading/BackgroundAction.h>


#include <LibCore/System.h>
    EXPECT(on_error_called.load(AK::MemoryOrder::memory_order_relaxed));
        [&](auto& action) -> ErrorOr<int> {
            EXPECT(pthread_equal(origin_thread_id, pthread_self()));

{
            EXPECT_EQ(value, 42);
    IGNORE_USE_IN_ESCAPING_LAMBDA Atomic<int> on_error_count = 0;
    auto background_action = Threading::BackgroundAction<int>::construct(
    background_action->cancel();

        [&](int value) -> ErrorOr<void> {
    IGNORE_USE_IN_ESCAPING_LAMBDA Atomic<bool> finished = false;
        (void)loop.pump(Core::EventLoop::WaitMode::PollForEvents);
            stage.store(2, AK::MemoryOrder::memory_order_relaxed);

                MUST(Core::System::sleep_ms(1));
    IGNORE_USE_IN_ESCAPING_LAMBDA Atomic<int> stage = 0;
    IGNORE_USE_IN_ESCAPING_LAMBDA Atomic<int> on_complete_count = 0;
#include <AK/Types.h>


    EXPECT(background_action->is_canceled());
static void spin_until(Core::EventLoop& loop, Function<bool()> condition, AK::Duration timeout = 2000_ms)
    Optional<pthread_t> action_thread_id;
    IGNORE_USE_IN_ESCAPING_LAMBDA Atomic<int> on_error_count = 0;
}
        (void)loop.pump(Core::EventLoop::WaitMode::PollForEvents);
            return {};
            on_complete_count.fetch_add(1, AK::MemoryOrder::memory_order_relaxed);
            return 42;
    EXPECT_EQ(on_complete_count.load(AK::MemoryOrder::memory_order_relaxed), 1);

    Core::EventLoop loop;
    IGNORE_USE_IN_ESCAPING_LAMBDA Atomic<bool> action_ran = false;
    EXPECT(!pthread_equal(action_thread_id.value(), origin_thread_id));
        return started.load(AK::MemoryOrder::memory_order_relaxed);
}
    auto background_action = Threading::BackgroundAction<int>::construct(
TEST_CASE(background_action_cancel_suppresses_on_error_and_on_complete)
        [&](auto&) -> ErrorOr<int> {
            on_error_count.fetch_add(1, AK::MemoryOrder::memory_order_relaxed);
    spin_until(loop, [&] {

TEST_CASE(background_action_on_error_called_on_action_failure_and_on_origin_thread)
            on_complete_called.store(true, AK::MemoryOrder::memory_order_relaxed);

            return Error::from_string_literal("error after cancel");

            on_complete_count.fetch_add(1, AK::MemoryOrder::memory_order_relaxed);
        [&](auto&) -> ErrorOr<int> {
    EXPECT(action_ran.load(AK::MemoryOrder::memory_order_relaxed));

            finished.store(true, AK::MemoryOrder::memory_order_relaxed);
    }
            return {};
    IGNORE_USE_IN_ESCAPING_LAMBDA Atomic<bool> on_error_called = false;

        },
    EXPECT(!on_complete_called.load(AK::MemoryOrder::memory_order_relaxed));
    EXPECT_EQ(on_error_count.load(AK::MemoryOrder::memory_order_relaxed), 1);
    for (i64 elapsed_ms = 0; elapsed_ms < timeout_ms; elapsed_ms += 5) {
    loop.exec();
            EXPECT(pthread_equal(origin_thread_id, pthread_self()));

    for (size_t i = 0; i < 50; ++i) {
        [&](int) -> ErrorOr<void> {

            EXPECT_EQ(error.string_literal(), "action failed"sv);
 */
            stage.store(1, AK::MemoryOrder::memory_order_relaxed);
            EXPECT_EQ(stage.load(AK::MemoryOrder::memory_order_relaxed), 1);
 *
        },
#include <AK/Function.h>
    EXPECT(!pthread_equal(action_thread_id.value(), origin_thread_id));
#include <AK/Error.h>
        });
    IGNORE_USE_IN_ESCAPING_LAMBDA Atomic<bool> on_complete_called = false;
    (void)background_action;
    Core::EventLoop loop;
        [&](int) -> ErrorOr<void> {
            action_ran.store(true, AK::MemoryOrder::memory_order_relaxed);
        },
            action_thread_id = pthread_self();
            action_thread_id = pthread_self();
            loop.quit(0);
            on_error_called.store(true, AK::MemoryOrder::memory_order_relaxed);
        if (condition())
    });
#include <LibTest/TestCase.h>

            while (!action.is_canceled())
        return finished.load(AK::MemoryOrder::memory_order_relaxed);
            return;
    IGNORE_USE_IN_ESCAPING_LAMBDA Atomic<bool> started = false;



#include <AK/Atomic.h>
    pthread_t const origin_thread_id = pthread_self();
    });
{
#include <pthread.h>

    pthread_t const origin_thread_id = pthread_self();
{
    (void)background_action;
    }
        [&](Error) {
        },
        },
    EXPECT_EQ(on_complete_count.load(AK::MemoryOrder::memory_order_relaxed), 0);
        MUST(Core::System::sleep_ms(1));
        MUST(Core::System::sleep_ms(5));
        });

{


    spin_until(loop, [&] {
    EXPECT(action_thread_id.has_value());

    loop.exec();
            EXPECT_EQ(error.string_literal(), "on_complete failed"sv);

}
 * Copyright (c) 2026, The Ladybird developers

using namespace AK::TimeLiterals;
        });
        [&](Error error) {
            return Error::from_string_literal("action failed");
            EXPECT(pthread_equal(origin_thread_id, pthread_self()));
            return Error::from_string_literal("on_complete failed");
            on_error_count.fetch_add(1, AK::MemoryOrder::memory_order_relaxed);
    // Run the loop a bit more to ensure any incorrectly-posted callbacks would execute.

    EXPECT_EQ(stage.load(AK::MemoryOrder::memory_order_relaxed), 2);

 * SPDX-License-Identifier: BSD-2-Clause
