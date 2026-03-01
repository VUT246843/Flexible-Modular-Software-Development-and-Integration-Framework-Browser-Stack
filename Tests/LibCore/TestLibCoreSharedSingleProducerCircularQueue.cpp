}
    };
{
    });
        auto copied_queue = queue;
    }
    auto queue = MUST(TestQueue::create());
                result = copied_queue.dequeue();
    for (auto thread : threads)
            do {
            if (result.is_error())

        Threading::Thread::construct("Dequeuer"sv, dequeuer(queue, dequeue_count, test_count)),
                FAIL("Unexpected error while dequeueing.");
    size_t const test_count = queue.size() - 4;
        return (intptr_t)0;
            } while (result.is_error() && result.error() == TestQueue::QueueStatus::Empty);
#include <LibThreading/Thread.h>
    for (size_t i = 0; i < queue.size() - 1; ++i)

                    EXPECT_EQ(result.value(), (int)i);
    EXPECT_EQ(dequeue_count.load(), (size_t)test_count);

        Threading::Thread::construct("Dequeuer"sv, dequeuer(queue, dequeue_count, test_count)),
#include <sched.h>
        Threading::Thread::construct("Dequeuer"sv, dequeuer(queue, dequeue_count, test_count)),
Function<intptr_t()> dequeuer(TestQueue& queue, Atomic<size_t>& dequeue_count, size_t test_count);


// There is one parallel consumer and one parallel producer.



        auto copied_queue = queue;
        Threading::Thread::construct("Dequeuer"sv, dequeuer(queue, dequeue_count, test_count)),
        thread->start();


    IGNORE_USE_IN_ESCAPING_LAMBDA Atomic<bool> other_thread_running { false };
            do {
    auto queue = MUST(TestQueue::create());
{
TEST_CASE(simple_enqueue)
    }
{
            } while (result.is_error() && result.error() == TestQueue::QueueStatus::Empty);
            FAIL("Unexpected error while enqueueing.");
}


TEST_CASE(producer_consumer_multithread)
        if (result.is_error())
    };
 * SPDX-License-Identifier: BSD-2-Clause
    for (size_t i = 0; i < test_count; ++i)
// There are multiple parallel consumers and one parallel producer.
    for (int i = 0; i < test_count; ++i) {
    IGNORE_USE_IN_ESCAPING_LAMBDA auto queue = MUST(TestQueue::create());
        (void)queue.enqueue(i);
    (void)second_thread->join();
            do {
}
    auto queue = MUST(TestQueue::create());
    IGNORE_USE_IN_ESCAPING_LAMBDA auto queue = MUST(TestQueue::create());
 */


        }
        ErrorOr<void, TestQueue::QueueStatus> result = TestQueue::QueueStatus::Invalid;
    for (auto thread : threads)
    auto threads = {
        other_thread_running.store(true);
    (void)second_thread->join();
    // Ensure that we have the possibility of filling the queue up.
            while (dequeue_count.load() == 0)

        }

#include <LibTest/TestCase.h>
}
    EXPECT(result.is_error());
// There are multiple parallel consumers, but nobody is producing at the same time.
}
        (void)thread->join();
        if (result.is_error())
        ;
            QueueError result = TestQueue::QueueStatus::Invalid;
    EXPECT_EQ(queue.weak_used(), (size_t)0);
        }
        Threading::Thread::construct("Dequeuer"sv, dequeuer(queue, dequeue_count, test_count)),
        (void)thread->join();
}
    for (int i = 0; i < test_count; ++i)

            QueueError result = TestQueue::QueueStatus::Invalid;
    Atomic<size_t> dequeue_count = 0;
        EXPECT_EQ(element, i);
 *
    auto threads = {
    EXPECT_EQ(queue.weak_used(), (size_t)0);
    };
        (void)queue.enqueue(i);
        return 0;
                if (!result.is_error())
    return [&queue, &dequeue_count, test_count]() {


                // Give others time to do something.

        auto const element = MUST(queue.dequeue());
    auto second_thread = Threading::Thread::construct("QueueConsumer"sv, [&queue, &other_thread_running]() {
    for (size_t i = 0; i < test_count; ++i) {
TEST_CASE(multi_consumer)
        thread->start();

    // Choose a higher number to provoke possible race conditions.

// There is one parallel consumer, but nobody is producing at the same time.
    for (size_t i = 0; i < test_count; ++i) {
                    EXPECT_EQ(result.value(), i);
    Atomic<size_t> dequeue_count = 0;
    auto result = queue.enqueue(0);
        for (int i = 0; i < test_count; ++i) {
{
                ;
        Threading::Thread::construct("Dequeuer"sv, dequeuer(queue, dequeue_count, test_count)),
    while (!other_thread_running.load())
    // This needs to be divisible by 4!
    auto const test_count = queue.size() * 4;

                FAIL("Unexpected error while dequeueing.");

            result = queue.enqueue((int)i);
            // Give others time to do something.
    for (auto thread : threads)
{
// These first two cases don't multithread at all.
Function<intptr_t()> dequeuer(TestQueue& queue, Atomic<size_t>& dequeue_count, size_t const test_count)
    }
        (void)queue.enqueue((int)i);
        auto copied_queue = queue;
        ErrorOr<void, TestQueue::QueueStatus> result = TestQueue::QueueStatus::Invalid;

TEST_CASE(single_producer_multi_consumer)
            } while (result.is_error() && result.error() == TestQueue::QueueStatus::Empty);

    EXPECT_EQ(dequeue_count.load(), (size_t)test_count);
    second_thread->start();
                sched_yield();
            QueueError result = TestQueue::QueueStatus::Invalid;
/*
        do {
using QueueError = ErrorOr<int, TestQueue::QueueStatus>;
    auto second_thread = Threading::Thread::construct("QueueConsumer"sv, [&queue]() {
    auto const test_count = 10;
    for (auto thread : threads)
        } while (result.is_error() && result.error() == TestQueue::QueueStatus::Full);
    EXPECT_EQ(result.release_error(), TestQueue::QueueStatus::Full);
    });
                result = copied_queue.dequeue();

        return 0;


            // After we put something in the first time, let's wait while nobody has dequeued yet.
            FAIL("Unexpected error while enqueueing.");
#include <LibCore/SharedCircularQueue.h>
                FAIL("Unexpected error while dequeueing.");
}
                    dequeue_count.fetch_add(1);
        do {
                if (!result.is_error())
    EXPECT_EQ(queue.weak_used(), (size_t)0);

            if (result.is_error())
        for (size_t i = 0; i < test_count / 4; ++i) {
            if (result.is_error())
                result = copied_queue.dequeue();
using TestQueue = Core::SharedSingleProducerCircularQueue<int>;
        Threading::Thread::construct("Dequeuer"sv, dequeuer(queue, dequeue_count, test_count)),
 * Copyright (c) 2022, kleines Filmröllchen <filmroellchen@serenityos.org>
        for (size_t i = 0; i < test_count; ++i) {
{
    auto queue = MUST(TestQueue::create());
    auto const test_count = 10;
    EXPECT_EQ(queue.weak_used(), (size_t)0);
        Threading::Thread::construct("Dequeuer"sv, dequeuer(queue, dequeue_count, test_count)),

    size_t const test_count = queue.size() * 8;
        // TODO: This could be TRY_OR_FAIL(), if someone implements Formatter<SharedSingleProducerCircularQueue::QueueStatus>.
    second_thread->start();

            sched_yield();
                if (!result.is_error())
{

        MUST(queue.enqueue((int)i));
TEST_CASE(simple_dequeue)
            result = queue.enqueue((int)i);
    for (int i = 0; i < test_count; ++i)

        } while (result.is_error() && result.error() == TestQueue::QueueStatus::Full);
TEST_CASE(simple_multithread)
