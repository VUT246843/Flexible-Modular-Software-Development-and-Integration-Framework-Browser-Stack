}
    return buffer;
    MUST(cursor2->seek(50, SeekMode::SetPosition));
{
    MUST(cursor->seek(seek_position, SeekMode::SetPosition));
TEST_CASE(sequential_reads)
}
    EXPECT(result.is_error());
    EXPECT_EQ(stream->expected_size().value(), data_size);
    Array<u8, 10> buffer;
    stream->set_data_request_callback([&](u64 offset) {
    EXPECT_EQ(cursor2->position(), 50u);
TEST_CASE(create_empty)


    Array<u8, data_size> buffer;
    MUST(cursor->seek(50, SeekMode::SetPosition));
        Array<u8, 10> buffer;
    auto stream = Media::IncrementallyPopulatedStream::create_from_data(data.bytes());
    for (size_t i = 0; i < 10; i++)
 */
    auto data = make_test_data(data_size);
#include <LibCore/EventLoop.h>
        return 0;
    EXPECT_EQ(cursor->position(), 10u);
    auto cursor = stream->create_cursor();
}
    auto stream = Media::IncrementallyPopulatedStream::create_empty();
        for (size_t j = 0; j < 16; j++)
TEST_CASE(multiple_cursors_independent)




    }
    auto thread = Threading::Thread::construct("TestCallback"sv, [cursor]() -> intptr_t {



    MUST(cursor->seek(95, SeekMode::SetPosition));
{
    auto cursor = stream->create_cursor();
    MUST(cursor1->seek(10, SeekMode::SetPosition));
    EXPECT_EQ(cursor->size(), 100u);
        requested_offset = offset;



    stream->set_expected_size(500);
    stream->add_chunk_at(0, data.bytes().trim(50));
    auto bytes_read = MUST(cursor->read_into(buffer));

    while (!cursor->is_blocked())

    auto cursor = stream->create_cursor();
    MUST(cursor->seek(0, SeekMode::SetPosition));
    bytes_read = MUST(cursor->read_into(buffer.span().trim(0)));
        read_completed = true;
#include <LibTest/TestCase.h>
}
    });
        auto bytes_read = MUST(cursor->read_into(buffer));
        EXPECT_EQ(buffer[i], static_cast<u8>(95 + i));

static ByteBuffer make_test_data(size_t size)

    auto cursor = stream->create_cursor();
    });
{
    stream->set_expected_size(stream_size);
        MUST(cursor->read_into(buffer));

    IGNORE_USE_IN_ESCAPING_LAMBDA Atomic<bool> was_aborted { false };
    auto stream = Media::IncrementallyPopulatedStream::create_from_data(data.bytes());

    EXPECT(!result.is_error());
    MUST(thread->join());
    EXPECT_EQ(bytes_read, 30u);
 * Copyright (c) 2026, Gregory Bertilson <gregory@ladybird.org>
    EXPECT_EQ(bytes_read, 0u);
    auto cursor = stream->create_cursor();
    EXPECT_EQ(bytes_read, data_size);
    MUST(cursor->seek(-10, SeekMode::FromEndPosition));
    EXPECT_EQ(result.value(), 10u);
    MUST(cursor2->read_into(buffer2));


}


        was_aborted = result.is_error() && result.error().category() == Media::DecoderErrorCategory::Aborted;
    EXPECT_EQ(cursor->position(), 90u);
    EXPECT(cursor->is_blocked());
    for (size_t i = 0; i < data_size; i++)
    auto stream = Media::IncrementallyPopulatedStream::create_empty();
    auto bytes_read = MUST(cursor->read_into(buffer));
    auto data = make_test_data(100);
    u64 requested_offset { 0 };

    Array<u8, 30> buffer;
        stream->add_chunk_at(seek_position, data.bytes());

    EXPECT_EQ(cursor->position(), 256u);
    for (size_t i = 0; i < 256; i += 16) {
    EXPECT_EQ(stream->expected_size().value(), 500u);
}
    auto cursor = stream->create_cursor();
    auto data = make_test_data(100);


    thread->start();
}
{
        Array<u8, 10> buffer;

    auto thread = Threading::Thread::construct("TestAbort"sv, [&, cursor]() -> intptr_t {

        EXPECT_EQ(buffer[i], static_cast<u8>(i));
    stream->add_chunk_at(50, data.bytes().slice(50));
    auto stream = Media::IncrementallyPopulatedStream::create_empty();

    stream->add_chunk_at(0, initial_data.bytes());
    auto stream = Media::IncrementallyPopulatedStream::create_empty();
    EXPECT(requested_offset >= initial_chunk_size);
    EXPECT_EQ(cursor->position(), 0u);
    auto data = make_test_data(100);
    static constexpr u64 initial_chunk_size = 100;
            EXPECT_EQ(buffer[j], static_cast<u8>(i + j));
TEST_CASE(create_from_data_and_buffer)

    EXPECT_EQ(bytes_read, 5u);

    });
 * SPDX-License-Identifier: BSD-2-Clause
        auto result = cursor->read_into(buffer);
TEST_CASE(cursor_read_operations)
}
    Core::EventLoop loop;

}
    cursor->reset_abort();

    IGNORE_USE_IN_ESCAPING_LAMBDA Atomic<bool> read_completed { false };
    // Stream size must be larger than FORWARD_REQUEST_THRESHOLD (1 MiB) to test callback
        return 0;
    EXPECT(callback_invoked);
    EXPECT_EQ(cursor->position(), 0u);
    stream->close();
        callback_invoked = true;
    EXPECT(stream->expected_size().has_value());
    auto stream = Media::IncrementallyPopulatedStream::create_empty();
}
    static constexpr u64 stream_size = 2 * MiB;
    EXPECT_EQ(stream->size(), 256u);
    EXPECT(!stream->expected_size().has_value());

    Array<u8, 5> buffer2;
    EXPECT_EQ(cursor1->position(), 10u);
    stream->set_data_request_callback([](u64) { });

    EXPECT_EQ(result.error().category(), Media::DecoderErrorCategory::EndOfStream);
    EXPECT_EQ(stream->expected_size().value(), 256u);
    auto data = make_test_data(256);

TEST_CASE(data_request_callback_invoked)
    auto buffer = MUST(ByteBuffer::create_uninitialized(size));
/*
    stream->set_expected_size(100);
TEST_CASE(add_overlapping_chunks)

    stream->set_expected_size(100);
{
 *
    cursor->abort();
}

#include <LibMedia/IncrementallyPopulatedStream.h>
        buffer[i] = static_cast<u8>(i);
    EXPECT(stream->expected_size().has_value());
}
        if (MonotonicTime::now_coarse() - start_time > AK::Duration::from_seconds(1))
    auto cursor = stream->create_cursor();
{
TEST_CASE(add_chunk_at_offset)
        EXPECT_EQ(buffer[i], static_cast<u8>(i));
        auto data = make_test_data(100);
    static constexpr u64 seek_position = stream_size - 100;

    auto cursor2 = stream->create_cursor();
{

        EXPECT_EQ(buffer2[i], static_cast<u8>(50 + i));
    for (size_t i = 0; i < 30; i++)
#include <LibThreading/Thread.h>
    auto cursor = stream->create_cursor();
    auto stream = Media::IncrementallyPopulatedStream::create_from_data(data.bytes());
    auto result = cursor->read_into(buffer);

    MUST(cursor1->read_into(buffer1));
    MUST(cursor->seek(10, SeekMode::FromCurrentPosition));
    auto data = make_test_data(data_size);


        EXPECT_EQ(buffer[i], static_cast<u8>(50 + i));
    for (size_t i = 0; i < data_size; i++)

    auto stream = Media::IncrementallyPopulatedStream::create_from_buffer(data);

    MUST(cursor->seek(100, SeekMode::SetPosition));
    constexpr size_t data_size = 100;
    auto cursor1 = stream->create_cursor();
    Array<u8, 5> buffer1;
    auto bytes_read = MUST(cursor->read_into(buffer));
        loop.pump(Core::EventLoop::WaitMode::PollForEvents);
    auto data = make_test_data(256);

    for (size_t i = 0; i < size; i++)
    thread->start();
    auto result = cursor->read_into(buffer);
    auto stream = Media::IncrementallyPopulatedStream::create_empty();
    for (size_t i = 0; i < 5; i++) {
TEST_CASE(add_chunks_incrementally)
    EXPECT_EQ(bytes_read, 10u);
        Array<u8, 16> buffer;
    stream->add_chunk_at(40, data.bytes().slice(40));
    EXPECT(!cursor->is_blocked());
    MUST(cursor->seek(50, SeekMode::SetPosition));
    EXPECT_EQ(bytes_read, data_size);
    while (!callback_invoked) {
{

        EXPECT_EQ(bytes_read, 16u);
    constexpr size_t data_size = 100;
    Array<u8, 10> buffer;
    auto start_time = MonotonicTime::now_coarse();
    Array<u8, data_size> buffer;
    auto data = make_test_data(80);
    Core::EventLoop loop;

    auto data = make_test_data(100);
    bool callback_invoked { false };
    EXPECT(was_aborted.load());
    }
        EXPECT_EQ(buffer[i], static_cast<u8>(50 + i));
    auto bytes_read = MUST(cursor->read_into(buffer));
    MUST(cursor->seek(50, SeekMode::SetPosition));
    EXPECT_EQ(cursor->is_blocked(), false);
    EXPECT(stream->expected_size().has_value());
            break;
        EXPECT_EQ(buffer[i], static_cast<u8>(i));
    auto stream = Media::IncrementallyPopulatedStream::create_from_data(data.bytes());

    // After aborting a read, reset_abort() should allow us to read again.
    MUST(thread->join());
    stream->add_chunk_at(0, data.bytes().trim(50));

#include <AK/ByteBuffer.h>
    for (size_t i = 0; i < 10; i++)

    // Add initial chunk so the callback logic can be triggered
    EXPECT(read_completed.load());
TEST_CASE(cursor_seek_modes)
    bytes_read = MUST(cursor->read_into(buffer));

    stream->add_chunk_at(0, data.bytes());
    stream->add_chunk_at(0, data.bytes().trim(30));
{
{
    stream->add_chunk_at(50, data.bytes().slice(50));

{
        EXPECT_EQ(buffer1[i], static_cast<u8>(10 + i));

{


    EXPECT_EQ(cursor->position(), 50u);

    }
        ;

    auto initial_data = make_test_data(initial_chunk_size);

    for (size_t i = 0; i < 5; i++)


    MUST(cursor->read_into(buffer));
    EXPECT_EQ(cursor->position(), 60u);


TEST_CASE(cursor_abort_and_reset)

