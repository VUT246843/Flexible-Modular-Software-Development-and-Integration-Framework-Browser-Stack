 */
    auto memory_stream = make<FixedMemoryStream>(array.span(), FixedMemoryStream::Mode::ReadOnly);
        auto offset = MUST(stream.offset_of("A"sv.bytes()));
#include <LibTest/TestCase.h>

        Array<u8, 32> array;

    constexpr auto some_words = "These are some words"sv;
    TRY_OR_FAIL(stream.seek(0));

{
TEST_CASE(fixed_memory_truncate)
        auto offset = MUST(stream.offset_of("-"sv.bytes()));
        auto offset = MUST(stream.offset_of("W"sv.bytes()));
    read_bytes = TRY_OR_FAIL(buffered_stream->read_line_with_resize(buffer));
    auto memory_stream = make<FixedMemoryStream>(array.span(), FixedMemoryStream::Mode::ReadOnly);
    FixedMemoryStream stream { empty.bytes() };
    AllocatingMemoryStream stream;
    {
    auto empty = TRY_OR_FAIL(ByteBuffer::create_uninitialized(some_words.length()));


TEST_CASE(fixed_memory_seeking_around)
    EXPECT(readonly_stream.read_in_place<u8>(1).is_error());
    // This tests a specific edge case where we would erroneously trim the last searched block
TEST_CASE(buffered_memory_stream_read_line_with_resizing_with_no_newline_where_stream_buffer_is_not_sufficient)
{
    auto ten_byte_buffer = TRY_OR_FAIL(ByteBuffer::create_uninitialized(1));
    EXPECT_EQ(characters_again, some_words.bytes());

}
    TRY_OR_FAIL(stream.seek(-105, SeekMode::FromEndPosition));

}
    }
    EXPECT(stream.write_some(buffer).is_error());
TEST_CASE(buffered_memory_stream_read_line_with_resizing_where_stream_buffer_is_not_sufficient)
    FixedMemoryStream stream { empty.bytes() };
{

}
    EXPECT_EQ(stream.tell().release_value(), 750ul);
    array[23] = '\n';
TEST_CASE(allocating_memory_stream_empty)

    EXPECT(read_or_error.is_error());
        EXPECT(!offset.has_value());
/*
    constexpr auto some_words = "These are some words"sv;
    // First, fill exactly one chunk (in groups of 16 bytes).


    MUST(stream.discard(32));
    // Read a few bytes from the beginning to ensure that we are trying to slice into the zero-sized block.
    }
}

        EXPECT_EQ(offset.value(), 4ul);
    }
    //       - A free chunk is used as-is, no new ones are allocated if one exists.
    // Read back the first chunk, which should reorder it to the end of the list.
    size_t initial_buffer_size = 4;
    EXPECT_EQ(readonly_stream.offset(), 0u);
        expected_fixed_memory_offset += 1u;
    size_t initial_buffer_size = 4;
    // Trying to read mutable values from a mutable stream should succeed.
    EXPECT(buffer.size() > initial_buffer_size);
}
    EXPECT(read_bytes.is_empty());
    auto empty = TRY_OR_FAIL(ByteBuffer::create_uninitialized(64));

    auto buffered_stream = TRY_OR_FAIL(InputBufferedSeekable<FixedMemoryStream>::create(move(memory_stream), 6));

TEST_CASE(fixed_memory_read_write)
    // The second line, which is 14 A's, should be read in.


    AllocatingMemoryStream stream;
        auto offset = MUST(stream.offset_of(" "sv.bytes()));

    FixedMemoryStream stream { ReadonlyBytes { some_words.bytes() } };
}
    // The first line is 8 A's, the second line is 14 A's, two bytes are newline characters.
    {
    // Reading from the stream again should return an empty StringView.
TEST_CASE(buffered_memory_stream_read_line)

{


    }
{
    auto buffered_stream = TRY_OR_FAIL(InputBufferedSeekable<FixedMemoryStream>::create(move(memory_stream), 6));

    auto array = Array<u8, 24> {};
    auto memory_stream = make<FixedMemoryStream>(array.span(), FixedMemoryStream::Mode::ReadOnly);

    {
    // but with a smaller stream buffer, meaning that the line must be read into the user supplied
    {
{
}
    EXPECT_EQ(read_bytes, "AAAAAAAA"sv);
    MUST(stream.write_until_depleted("Well Hello Friends! :^)"sv.bytes()));
TEST_CASE(fixed_memory_close)
}
    auto characters = TRY_OR_FAIL(readonly_stream.read_in_place<u8 const>(20));
    }
    {

        EXPECT_EQ(offset.value(), 22ul);
    array.fill('A');
    auto memory_stream = make<FixedMemoryStream>(array.span(), FixedMemoryStream::Mode::ReadOnly);
    ReadonlyBytes buffer { some_words.characters_without_null_termination(), some_words.length() };
{
    // This is the same as "buffered_memory_stream_read_line_with_resizing_where_stream_buffer_is_sufficient"
    EXPECT(mutable_stream.is_eof());
    // buffer in chunks. All assertions and invariants should remain unchanged.

    auto buffer = TRY_OR_FAIL(ByteBuffer::create_zeroed(16));

    EXPECT_EQ(mutable_stream.offset(), 1u);
    auto buffered_stream = TRY_OR_FAIL(InputBufferedSeekable<FixedMemoryStream>::create(move(memory_stream), 64));
    }

    EXPECT(read_bytes.is_empty());
    array.fill('A');
    EXPECT_EQ(read_bytes.length(), array.size());
    }
        auto offset = MUST(stream.offset_of("Q"sv.bytes()));

    EXPECT_EQ(read_bytes, "AAAAAAAAAAAAAA"sv);
    // Now we can write into this chunk again, knowing that it's initialized to all 'A's.
}
        EXPECT(offset.has_value());
        EXPECT(offset.has_value());
        EXPECT_EQ(expected_fixed_memory_offset, TRY_OR_FAIL(stream.tell()));
    EXPECT(stream.truncate(999).is_error());
    FixedMemoryStream stream { ReadonlyBytes { stream_buffer.bytes() } };

    FixedMemoryStream readonly_stream { ReadonlyBytes { some_words.bytes() } };

    auto read_bytes = TRY_OR_FAIL(buffered_stream->read_line_with_resize(buffer));
        EXPECT(!offset.has_value());
    auto stream_buffer = TRY_OR_FAIL(ByteBuffer::create_uninitialized(10 * KiB));
    auto buffer = TRY_OR_FAIL(ByteBuffer::create_uninitialized(16));
        auto offset = MUST(stream.offset_of(")"sv.bytes()));
#include <AK/BufferedStream.h>
    // Reading const values should succeed.
    EXPECT_EQ(read_bytes, "AAAAAAAAAAAAAA"sv);
    array[31] = '\n';
    {
 * SPDX-License-Identifier: BSD-2-Clause
    auto contents = TRY_OR_FAIL(stream.read_until_eof());
TEST_CASE(buffered_memory_stream_read_line_with_resizing_where_stream_buffer_is_sufficient)
    {
        auto offset = MUST(stream.offset_of("B"sv.bytes()));
    // Buffer is only 16 bytes, first read succeeds, second fails

    FixedMemoryStream stream { ReadonlyBytes { stream_buffer.bytes() } };

    for (auto i = 0u; i < 4000; ++i) {


    read_bytes = TRY_OR_FAIL(buffered_stream->read_line_with_resize(buffer));


{


{
    EXPECT_EQ(stream.tell().release_value(), 8597ul);
    }

    read_bytes = TRY_OR_FAIL(buffered_stream->read_line_with_resize(buffer));
        EXPECT(!offset.has_value());

        EXPECT_EQ(seek_fixed_memory_offset, TRY_OR_FAIL(stream.tell()));
    ReadonlyBytes buffer { some_words.characters_without_null_termination(), some_words.length() };

        EXPECT_EQ(read_bytes.size(), 0ul);
    EXPECT(!stream.is_eof());
    auto read_bytes = TRY_OR_FAIL(buffered_stream->read_line(buffer));
TEST_CASE(fixed_memory_read_in_place)
        MUST(stream.write_until_depleted("AAAAAAAAAAAAAAAA"sv.bytes()));

}
    // but the internal buffer of the stream must be copied over in chunks.

    EXPECT_EQ(contents.bytes(), some_words.bytes());
    }
    {
{
    TRY_OR_FAIL(stream.seek(0));
    MUST(stream.write_until_depleted("Well Hello Friends! :^)"sv.bytes()));
    {
    {
    // A resize should have happened because the user supplied buffer was too small.
    EXPECT(buffer.size() > initial_buffer_size);
    array[8] = '\n';


    auto array = Array<u8, 24> {};
    // Reading from the stream again should return an empty StringView.
        EXPECT(!offset.has_value());
}
    auto array = Array<u8, 24> {};
    for (auto i = 0u; i < 4000; ++i) {
        EXPECT_EQ(offset.value(), 15ul);
    EXPECT_EQ(characters, some_words.bytes());
    read_bytes = TRY_OR_FAIL(buffered_stream->read_line_with_resize(buffer));
    //       - A chunk is moved to the end when it's fully read from

    // All the contents of the buffer should have been read in.
    TRY_OR_FAIL(stream.read_until_filled(buffer));
    TRY_OR_FAIL(stream.write_some(buffer));

        auto offset = MUST(stream.offset_of("Q"sv.bytes()));

    EXPECT_EQ(contents.bytes(), some_words.bytes());
    auto stream_buffer = TRY_OR_FAIL(ByteBuffer::create_uninitialized(10 * KiB));
    EXPECT_EQ(read_or_error.error().code(), EMSGSIZE);
{
    // to size 0 if the current write offset is a multiple of the chunk size.

        auto offset = MUST(stream.offset_of("e"sv.bytes()));
    auto characters_again = TRY_OR_FAIL(mutable_stream.read_in_place<u8 const>(20));

    auto buffer = TRY_OR_FAIL(ByteBuffer::create_zeroed(initial_buffer_size));
TEST_CASE(fixed_memory_read_only)
    TRY_OR_FAIL(stream.read_until_filled(buffer));
    auto buffer = TRY_OR_FAIL(ByteBuffer::create_zeroed(initial_buffer_size));
    }

    auto array = Array<u8, 32> {};

        EXPECT_EQ(offset.value(), 0ul);
}
    array.fill('A');
    //       So we have to assume some things about the behavior of this class:


        EXPECT(offset.has_value());
    }
    AllocatingMemoryStream stream;

    // The second line, which is 14 A's, should be read in.
#include <AK/String.h>
    array.fill('A');
        EXPECT_EQ(offset.value(), AllocatingMemoryStream::CHUNK_SIZE - 32 - 1);
{
{


        EXPECT(offset.has_value());
    auto buffered_stream = TRY_OR_FAIL(InputBufferedSeekable<FixedMemoryStream>::create(move(memory_stream), 64));
        MUST(stream.write_until_depleted("AAAAAAAAAAAAAAAA"sv.bytes()));
    auto buffered_stream = TRY_OR_FAIL(InputBufferedSeekable<FixedMemoryStream>::create(move(memory_stream), 64));

    // Then discard it all.
    {

#include <AK/MemoryStream.h>

    auto buffer = TRY_OR_FAIL(ByteBuffer::create_zeroed(initial_buffer_size));

        auto seek_fixed_memory_offset = TRY_OR_FAIL(stream.seek(-1, SeekMode::FromCurrentPosition));
        expected_fixed_memory_offset -= 1;
    AllocatingMemoryStream stream;
        EXPECT_EQ(offset.value(), 0ul);
{

    MUST(stream.discard(AllocatingMemoryStream::CHUNK_SIZE));
    FixedMemoryStream mutable_stream { Bytes { const_cast<u8*>(some_words.bytes().data()), some_words.bytes().size() }, FixedMemoryStream::Mode::ReadWrite };
TEST_CASE(allocating_memory_stream_offset_of)
    EXPECT(stream.is_open());
    auto memory_stream = make<FixedMemoryStream>(array.span(), FixedMemoryStream::Mode::ReadOnly);
    TRY_OR_FAIL(stream.read_until_filled(buffer));
    read_bytes = TRY_OR_FAIL(buffered_stream->read_line_with_resize(buffer));
    // The first line, which is 8 A's, should be read in.
    }
{
    // First, fill exactly one chunk (in groups of 16 bytes). This chunk will be reordered.
    read_bytes = TRY_OR_FAIL(buffered_stream->read_line_with_resize(buffer));

        EXPECT_EQ(expected_fixed_memory_offset, TRY_OR_FAIL(stream.tell()));
    size_t initial_buffer_size = 4;
    // All the contents of the buffer should have been read in.
    // The chunk that we wrote to the second time is now the first one.

TEST_CASE(buffered_memory_stream_read_line_with_resizing_with_no_newline_where_stream_buffer_is_sufficient)
    TRY_OR_FAIL(stream.seek(500, SeekMode::SetPosition));
        TRY_OR_FAIL(stream.read_until_filled(ten_byte_buffer));

    EXPECT_EQ(read_bytes, "AAAAAAA"sv);
{
 *


    // Reading from the stream again should return an empty StringView.

    auto buffer = TRY_OR_FAIL(ByteBuffer::create_zeroed(initial_buffer_size));
        auto offset = MUST(stream.offset_of("test"sv.bytes()));
    EXPECT_EQ(TRY_OR_FAIL(stream.tell()), 0ull);
    }
        EXPECT(!offset.has_value());
        auto offset = MUST(stream.offset_of("A"sv.bytes()));
        MUST(stream.write_until_depleted("AAAAAAAAAAAAAAAA"sv.bytes()));
    EXPECT_EQ(TRY_OR_FAIL(stream.tell()), some_words.length());
    MUST(stream.discard(AllocatingMemoryStream::CHUNK_SIZE));
    // First, fill exactly one chunk (in groups of 16 bytes).
    auto contents = TRY_OR_FAIL(stream.read_until_eof());

    for (size_t i = 0; i < AllocatingMemoryStream::CHUNK_SIZE / 16; ++i)
    size_t initial_buffer_size = 4;
    auto array = Array<u8, 24> {};
    EXPECT(stream.is_eof());
 * Copyright (c) 2021, sin-ack <sin-ack@protonmail.com>
    EXPECT_EQ(read_bytes.length(), array.size());
    // Reading from the stream again should return an empty StringView.
    // Append a few additional bytes to create a second chunk.
    {
    }

    auto expected_fixed_memory_offset = 0u;
    // A resize should have happened because the user supplied buffer was too small.
    auto read_bytes = TRY_OR_FAIL(buffered_stream->read_line_with_resize(buffer));
    {
        EXPECT_EQ(offset.value(), AllocatingMemoryStream::CHUNK_SIZE - 32 - 16);


        EXPECT(offset.has_value());
TEST_CASE(allocating_memory_stream_offset_of_after_chunk_reorder)
    FixedMemoryStream stream { ReadonlyBytes { stream_buffer.bytes() } };
    auto read_bytes = TRY_OR_FAIL(buffered_stream->read_line_with_resize(buffer));
    auto read_bytes = TRY_OR_FAIL(buffered_stream->read_line_with_resize(buffer));
    // Trying to read mutable values from a read-only stream should fail.
    EXPECT_EQ(read_bytes, "AAAAAAAA"sv);

    // First line: 8 bytes, second line: 24 bytes
    AllocatingMemoryStream stream;
    constexpr auto some_words = "These are some words"sv;
        EXPECT(offset.has_value());
    // This should behave as buffered_memory_stream_read_line_with_resizing_with_no_newline_where_stream_buffer_is_sufficient

    for (size_t i = 0; i < AllocatingMemoryStream::CHUNK_SIZE / 16; ++i)
    // NOTE: This test is to make sure that offset_of() doesn't read past the end of the "initialized" data.
    TRY_OR_FAIL(mutable_stream.seek(0));
    auto read_or_error = buffered_stream->read_line(buffer);



        EXPECT(offset.has_value());


}


    array[8] = '\n';
        EXPECT_EQ(offset.value(), 0ul);

TEST_CASE(allocating_memory_stream_offset_of_with_write_offset_multiple_of_chunk_size)



        auto offset = MUST(stream.offset_of("W"sv.bytes()));
}
    EXPECT(stream.is_open());


}

    // Buffer for buffered seekable is larger than the stream, so stream goes EOF immediately on read


{
    auto stream_buffer = TRY_OR_FAIL(ByteBuffer::create_uninitialized(8702ul));
    array[7] = '\n';



    {


    // Reading const values should succeed.
}
    TRY_OR_FAIL(stream.seek(234, SeekMode::FromCurrentPosition));
    array[23] = '\n';
    stream.close();

TEST_CASE(allocating_memory_stream_offset_of_oob)
    MUST(stream.write_until_depleted("BCDEFGHIJKLMNOPQ"sv.bytes()));
    // The first line is 8 A's, the second line is 14 A's, two bytes are newline characters.
}
    EXPECT(read_bytes.is_empty());
    array.fill('A');
    MUST(stream.write_until_depleted("BCDEFGHIJKLMNOPQ"sv.bytes()));
        auto read_bytes = MUST(stream.read_some(array));

    MUST(stream.discard(1));
    TRY_OR_FAIL(mutable_stream.read_in_place<u8>(1));
    EXPECT(readonly_stream.is_eof());


    for (size_t i = 0; i < (AllocatingMemoryStream::CHUNK_SIZE / 16) - 1; ++i)
    EXPECT(read_bytes.is_empty());
    // The first line, which is 8 A's, should be read in.


    }


    EXPECT_EQ(stream.used_buffer_size(), 0ul);
        auto offset = MUST(stream.offset_of("B"sv.bytes()));
        EXPECT(offset.has_value());

BENCHMARK_CASE(fixed_memory_tell)
    EXPECT_EQ(stream.tell().release_value(), 500ul);
    }
