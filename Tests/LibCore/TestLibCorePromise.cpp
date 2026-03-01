
            EXPECT(thread_id.has_value());
            EXPECT(pthread_equal(thread_id.value(), pthread_self()));
    Core::EventLoop loop;
    IGNORE_USE_IN_ESCAPING_LAMBDA Atomic<bool> unblock_thread = false;
    EXPECT(resolved);
    bool resolved = false;
    loop.deferred_invoke([=] {
            resolved = true;
    EXPECT(unblock_thread);
}
            resolved = true;

}
}
}
            EXPECT(unblock_thread);
    Core::EventLoop loop;
                                                    .when_rejected([&](AK::Error const&) { rejected = true; });
            resolved = true;
TEST_CASE(threaded_promise_resolved_later)
    auto promise = Core::ThreadedPromise<int>::create();
    bool rejected = true;
            EXPECT(thread_id.has_value());
TEST_CASE(promise_chain_handlers)
        return 0;
    bool rejected = true;

    (void)promise->await();
            EXPECT(pthread_equal(thread_id, pthread_self()));
    EXPECT(resolved);

#include <LibThreading/Thread.h>
    NonnullRefPtr<Core::Promise<int>> promise = Core::Promise<int>::construct()



    auto result = mapped_promise->await();
TEST_CASE(threaded_promise_instantly_resolved)
        promise->resolve(42);

    auto mapped_promise = promise->map<int>([](int result) {
{
        promise->resolve(42);
    EXPECT(promise->has_completed());
    Optional<pthread_t> thread_id;
    thread->start();
    auto result = mapped_promise->await();


        ->when_resolved([&](int result) {
    Core::EventLoop loop;
    promise
    bool resolved = false;
    auto promise = Core::Promise<int>::construct();

        promise->reject(AK::Error::from_string_literal("lol no"));
    EXPECT(result.is_error());
    promise
    auto thread_id = pthread_self();

                                                    .when_rejected([&](AK::Error const&) { rejected = true; });
{
        .when_rejected([](Error&&) {

    EXPECT(!result.is_error());
    });
    EXPECT_EQ(result.error().string_literal(), "lol no"sv);
            rejected = false;
    EXPECT(promise->has_completed());
            VERIFY_NOT_REACHED();
    });
    bool resolved = false;
TEST_CASE(promise_await_async_event)
    loop.deferred_invoke([=] {

    });
    auto promise = Core::Promise<int>::construct();
    auto promise = Core::ThreadedPromise<int>::create();
#include <LibCore/ThreadedPromise.h>
    EXPECT_EQ(result.value(), 42);

        });
    (void)promise->await();
        })


 */
                                                    ->when_resolved([&](int&) -> ErrorOr<void> { resolved = true; return {}; })

    auto promise = Core::Promise<int>::construct();

    EXPECT(!result.is_error());




TEST_CASE(threaded_promise_synchronously_resolved)
TEST_CASE(promise_map)
    Core::EventLoop loop;

{
            VERIFY_NOT_REACHED();

    Core::EventLoop loop;


    });

#include <LibCore/Promise.h>

    thread->start();
}
            VERIFY_NOT_REACHED();
    promise->await();

        promise->resolve(42);
    auto thread = Threading::Thread::construct("PromiseResolver"sv, [&, promise] {
}
    });
    EXPECT(!rejected);
        while (!unblock_thread)
    auto result = promise->await();


    EXPECT(!result.is_error());

#include <LibTest/TestSuite.h>
    });
        promise->resolve(42);
    loop.deferred_invoke([=] {
#include <LibCore/EventLoop.h>
        ->when_resolved([&]() {


    promise->resolve(21);
        .when_rejected([](Error&&) {
            rejected = false;

    bool resolved = false;
    bool rejected = true;
    Core::EventLoop::current().deferred_invoke([&]() { unblock_thread = true; });
    auto promise = Core::ThreadedPromise<int>::create();
#include <LibCore/System.h>
        });
        })

    loop.deferred_invoke([=] {
{
        promise->resolve(21);
{
    });
        thread_id = pthread_self();

    EXPECT(promise->has_completed());
{

    Core::EventLoop loop;
    EXPECT(resolved);
TEST_CASE(promise_await_async_event_rejection)
 *

    promise->await();
    Core::EventLoop loop;
        })
                                                    ->when_resolved([&](int&) { resolved = true; })
        .when_rejected([](Error&&) {
}
    auto result = promise->await();
        ->when_resolved([&]() {
            MUST(Core::System::sleep_ms(5));
    promise->await();
    });
    EXPECT(!rejected);
    loop.deferred_invoke([=] {

}
        promise->resolve(42);

            EXPECT(pthread_equal(thread_id.value(), pthread_self()));
TEST_CASE(infallible_promise_chain_handlers)
    promise
        thread_id = pthread_self();
    auto mapped_promise = promise->map<int>([](int result) {
    EXPECT(resolved);
    MUST(thread->join());
        });
        return result * 2;
 * Copyright (c) 2023, Ali Mohammad Pur <mpfard@serenityos.org>
    });
    EXPECT(!rejected);
/*

    NonnullRefPtr<Core::Promise<int>> promise = Core::Promise<int>::construct()
    bool rejected = false;

}
        return 0;
    EXPECT(!rejected);
    auto promise = Core::Promise<int>::construct();
    Core::EventLoop loop;
{
    EXPECT(!rejected);
            rejected = false;
    EXPECT_EQ(result.value(), 42);
{
    EXPECT_EQ(result.value(), 42);
        return result * 2;
 * SPDX-License-Identifier: BSD-2-Clause
    Optional<pthread_t> thread_id;
    auto thread = Threading::Thread::construct("PromiseResolver"sv, [&, promise] {
    bool rejected = false;

    EXPECT(resolved);
TEST_CASE(promise_map_already_resolved)
    MUST(thread->join());
    bool resolved = false;
{
            EXPECT_EQ(result, 42);
    promise->resolve(1337);
    Core::EventLoop loop;
