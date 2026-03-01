    result = circular_buffer.offset_of("Hello"sv);

    {
    EXPECT(result.has_value());
    TRY_OR_FAIL(buffer.discard(size));
    EXPECT(!result.has_value());
    }
    safe_read(circular_buffer, 6);
        auto match = buffer.find_copy_in_seekback(Vector<size_t> { 6ul, 9ul }, 2, 1);
    auto result = circular_buffer.offset_of("Well "sv, 0, 5);


    safe_write(buffer, 12);
    EXPECT_EQ(buffer.used_space(), capacity);

        EXPECT(match.has_value());
        EXPECT_EQ(match.value().length, 1ul);
        auto match = buffer.find_copy_in_seekback(5, 5);
}
{


    }
    {
        auto match = buffer.find_copy_in_seekback(4, 1);
    safe_discard(buffer, 2);
        auto match = buffer.find_copy_in_seekback(12, 13);
    // Note: As of now, the preference during a tie is determined by which algorithm found the match.
    MUST(buffer.discard(haystack.size()));
    auto written_bytes = buffer.write(b);

    EXPECT(result.has_value());
    safe_discard(circular_buffer, 5);

    for (unsigned i {}; i < capacity; ++i)
    EXPECT_EQ(circular_buffer.used_space(), circular_buffer.capacity());
    EXPECT_EQ(*b.data(), supposed_result);

    EXPECT_EQ(result.value_or(42), 4ul);
    result = circular_buffer.offset_of("el"sv, 3, 10);

TEST_CASE(simple_write_read)

}
    EXPECT_EQ(buffer.used_space(), capacity - 2);
    for (unsigned i {}; i < capacity; ++i)
    EXPECT_EQ(buffer.empty_space(), 0ul);


        EXPECT_EQ(match.value().length, 4ul);
}
        EXPECT_EQ(match.value().distance, 6ul);

        EXPECT_EQ(match.value().length, 2ul);


    result = circular_buffer.offset_of(" Hello"sv, 4, 10);
CircularBuffer create_circular_buffer(size_t size)
void safe_write(CircularBuffer& buffer, u8 i)

{
    {
        EXPECT(match.has_value());


        EXPECT(match.has_value());





        // Check that we don't find anything for a minimum length beyond the whole buffer size.

    constexpr size_t capacity = 3;
    safe_read(buffer, 15);
    EXPECT_EQ(buffer.empty_space(), 0ul);

    result = circular_buffer.offset_of("o Frie"sv, 4, 10);

    safe_discard(buffer, 2);
    EXPECT_EQ(result.value(), 9ul);

    safe_read(buffer, 1 + 8);
    auto buffer = create_circular_buffer(1);
    EXPECT_EQ(result.value(), 13ul);
    Bytes b { &value, 1 };
    EXPECT_EQ(buffer.used_space(), 0ul);


        safe_write(buffer, i + 8);
    {
        // Find the largest match with a length between 1 and 1 (all "A").
    constexpr size_t capacity = 3;

    for (unsigned i {}; i < capacity; ++i)

    safe_read(buffer, 42);
    safe_write(buffer, 14);
    VERIFY(written_needle_bytes == needle.size());
        auto match = buffer.find_copy_in_seekback(2, 1);

BENCHMARK_CASE(looping_copy_from_seekback)

    safe_write(buffer, 12);
    }



    EXPECT_EQ(written_bytes, 5ul);
    auto byte_buffer = TRY_OR_FAIL(ByteBuffer::copy(source, AK::array_size(source)));
}
        EXPECT(!match.has_value());
}
{

        // Check that we don't find anything for hints after the valid range.

        EXPECT(!match.has_value());
        EXPECT_EQ(match.value().distance, 11ul);
        EXPECT_EQ(match.value().distance, 6ul);

    auto buffer = MUST(SearchableCircularBuffer::create_empty(haystack.size() + needle.size()));
    safe_write(buffer, 42);

    result = circular_buffer.offset_of("Well "sv, 14, 19);
    safe_read(buffer, 5);
    auto circular_buffer = TRY_OR_FAIL(CircularBuffer::create_initialized(move(byte_buffer)));
    constexpr size_t capacity = 3;
        EXPECT_EQ(match.value().length, 2ul);
    safe_write(buffer, 10);
}
    }

{


}
    EXPECT_EQ(circular_buffer.used_space(), 3ul);
    EXPECT_EQ(buffer.used_space(), 0ul);

    EXPECT_EQ(buffer.used_space(), capacity);
        EXPECT_EQ(match.value().length, 4ul);
    constexpr size_t capacity = 3;
}

        // Check that we don't find anything for hints before the valid range.
    }
    safe_read(buffer, 10);
    EXPECT_EQ(result.value_or(42), 0ul);

    }
    {
    auto written_needle_bytes = buffer.write(needle);
        // Find the largest match with a length between 1 and 4 (all "ABCD", everything smaller gets eliminated).
    safe_write(buffer, 11);
    EXPECT_EQ(written_bytes, 3ul);
    safe_read(circular_buffer, 4);
    safe_write(buffer, 42);

    Bytes b { &i, 1 };
    u8 result[] = { 0, 0, 0 };

{
    auto buffer = create_circular_buffer(capacity);
    EXPECT_EQ(buffer.empty_space(), 0ul);
{

 * Copyright (c) 2022, Lucas Chollet <lucas.chollet@free.fr>
    auto result = circular_buffer.offset_of("Well"sv);

{
{
}

#include <AK/CircularBuffer.h>
namespace {
    result = circular_buffer.offset_of("Hello Friends!"sv, 0, 14);

TEST_CASE(full_read_non_aligned)

    safe_write(buffer, 1);
}

{

    {
void safe_discard(CircularBuffer& buffer, size_t size)
        // Find the largest match with a length between 1 and 5 (all "ABCD", everything smaller gets eliminated, and nothing larger exists).
    EXPECT_EQ(written_bytes, 5ul);
    auto byte_buffer = TRY_OR_FAIL(ByteBuffer::copy(source.bytes()));
    EXPECT_EQ(b.size(), 1ul);
}
        auto match = buffer.find_copy_in_seekback(Vector<size_t> { 0ul }, 2, 1);

TEST_CASE(offset_of_with_until_and_after)


TEST_CASE(offset_of_with_until_and_after_wrapping_around)


    for (unsigned i {}; i < capacity; ++i)
void safe_read(CircularBuffer& buffer, u8 supposed_result)
{
    auto byte_buffer = TRY_OR_FAIL(ByteBuffer::copy(source.bytes()));
#include <LibTest/TestCase.h>
    auto written_haystack_bytes = buffer.write(haystack);
    return MUST(CircularBuffer::create_empty(size));

    auto written_bytes = buffer.write(b);
TEST_CASE(full_read_aligned)
        auto copied_bytes = TRY_OR_FAIL(circular_buffer.copy_from_seekback(1, 15 * MiB));
    safe_read(circular_buffer, 2);
    result = circular_buffer.offset_of("e"sv, 2);
    }
    auto written_bytes = circular_buffer.write(byte_buffer.span().trim(5));
    auto const source = "Well Hello Friends!"sv;
{

        auto written_bytes = circular_buffer.write("\0"sv.bytes());
    EXPECT_EQ(buffer.used_space(), capacity);


 */
    safe_write(buffer, 12);

/*
{

    EXPECT_EQ(bytes_or_error.size(), 3ul);
    //       Hash-based matching finds the shortest distance first, while memmem finds the greatest distance first.
 *
{
    EXPECT_EQ(buffer.used_space(), capacity);
    {

    auto const bytes_or_error = buffer.read({ result, 3 });
        // Find the largest match with a length between 1 and 2 (all "AB", everything smaller gets eliminated).
TEST_CASE(full_write_non_aligned)

    EXPECT_EQ(buffer.empty_space(), capacity);
    EXPECT_EQ(buffer.used_space(), 0ul);
    EXPECT_EQ(buffer.used_space(), 0ul);
    safe_write(buffer, 15);
TEST_CASE(discard_on_edge)
    auto buffer = create_circular_buffer(capacity);
    auto written_bytes = buffer.write({ source, 3 });
        // Since we have a tie, the first qualified match is preferred.
    auto haystack = "ABABCABCDAB"sv.bytes();

    }
{
        EXPECT(!match.has_value());
    EXPECT_EQ(buffer.used_space(), capacity);
    auto circular_buffer = TRY_OR_FAIL(CircularBuffer::create_initialized(byte_buffer));

    safe_discard(buffer, 1);
    result = circular_buffer.offset_of("Hello Friends!"sv, 5, 19);
    auto byte_buffer = TRY_OR_FAIL(ByteBuffer::copy(source.bytes()));

    auto buffer = create_circular_buffer(capacity);
    EXPECT_EQ(result.value_or(42), 14ul);
    u8 const source[] = { 0, 1, 2 };
    EXPECT(result.has_value());
        EXPECT_EQ(match.value().distance, 6ul);
    VERIFY(written_haystack_bytes == haystack.size());
    auto result = buffer.discard(2);
    auto buffer = create_circular_buffer(capacity);
{
    safe_read(buffer, 12);
    auto needle = "ABCD"sv.bytes();
    auto written_bytes = circular_buffer.write(byte_buffer.span().trim(5));
    u8 const source[] = { 6, 7, 42 };

    }

    u8 const source[] = { 12, 13, 14 };
    EXPECT_EQ(bytes.size(), 3ul);

    EXPECT(result.has_value());
    constexpr size_t capacity = 3;
    {
        EXPECT_EQ(match.value().distance, 11ul);
TEST_CASE(find_copy_in_seekback)
    EXPECT_EQ(result.value_or(42), 0ul);
TEST_CASE(offset_of)
TEST_CASE(discard)
        safe_read(buffer, i + 12);
    EXPECT_EQ(result.value_or(42), 5ul);
}

    EXPECT_EQ(buffer.empty_space(), capacity);
    {
    for (unsigned i {}; i < capacity; ++i)
{
        EXPECT_EQ(match.value().distance, 6ul);

        EXPECT_EQ(copied_bytes, 15 * MiB);
    safe_discard(circular_buffer, 5);

    safe_read(buffer, 0 + 8);


    {
        EXPECT_EQ(match.value().length, 3ul);
{
        EXPECT(!match.has_value());
        // Find the largest match with a length between 1 and 2 (selected "AB", everything smaller gets eliminated).

    EXPECT_EQ(written_bytes, 5ul);
    constexpr size_t capacity = 3;
    safe_write(buffer, 13);
    }
        auto match = buffer.find_copy_in_seekback(5, 1);


    safe_write(buffer, 5);
    {

    EXPECT_EQ(result.value_or(42), 15ul);

    safe_write(buffer, 11);
}
        safe_read(buffer, i + 12);

TEST_CASE(create_from_bytebuffer)
}

        // Find the largest match with a length between 1 and 3 (all "ABC", everything smaller gets eliminated).
    auto written_bytes = circular_buffer.write(byte_buffer.span().trim(5));
    u8 const source[] = { 12, 13, 14 };
    EXPECT_EQ(result.value_or(42), 0ul);
    EXPECT_EQ(result.value_or(42), 0ul);
    }
TEST_CASE(discard_too_much)

TEST_CASE(usage_with_wrapping_around)

    u8 result[] = { 0, 0, 0 };
    safe_discard(buffer, 2);

        auto match = buffer.find_copy_in_seekback(1, 1);

}
    auto result = circular_buffer.offset_of("Well Hello Friends!"sv, 0, 19);
    u8 const source[] = { 2, 4, 6 };
    auto buffer = create_circular_buffer(capacity);
    EXPECT_EQ(buffer.empty_space(), 0ul);

    auto written_bytes = buffer.write({ source, 3 });


        EXPECT_EQ(match.value().length, 4ul);
    }

        // Find the largest match with a length between 5 and 5 (nothing is found).
}
        EXPECT_EQ(written_bytes, 1ul);
    safe_write(buffer, 6);
    EXPECT_EQ(written_bytes, 0ul);

        auto match = buffer.find_copy_in_seekback(Vector<size_t> { 12ul }, 2, 1);
TEST_CASE(full_write_aligned)
        // Find the largest match with a length between 4 and 5 (all "ABCD", everything smaller never gets found, nothing larger exists).
    EXPECT_EQ(memcmp(source, result, 3), 0);

    result = circular_buffer.offset_of("!Well"sv, {}, 12);
        auto match = buffer.find_copy_in_seekback(5, 4);
        EXPECT(match.has_value());
    auto buffer = create_circular_buffer(capacity);
    result = circular_buffer.offset_of("el"sv, 3, 17);
    EXPECT_EQ(written_bytes, 3ul);


    Bytes b { &read_value, 1 };
    EXPECT_EQ(written_bytes, 1ul);
}
{

        safe_write(buffer, i);
    EXPECT_EQ(written_bytes, 5ul);
}
}
        EXPECT_EQ(match.value().distance, 6ul);
    EXPECT_EQ(memcmp(source, result, 3), 0);
        EXPECT(match.has_value());

    EXPECT_EQ(buffer.used_space(), capacity);
    EXPECT_EQ(result.value(), 5ul);

    // Set up the buffer for testing.
    {
    EXPECT_EQ(result.value(), 0ul);
    auto const source = "Well Hello Friends!"sv;
    written_bytes = circular_buffer.write(byte_buffer.span().trim(5));
    EXPECT_EQ(result.value_or(42), 6ul);
        auto match = buffer.find_copy_in_seekback(3, 1);
{
    safe_read(buffer, 6);

    EXPECT_EQ(buffer.used_space(), 0ul);
    result = circular_buffer.offset_of("Hello Friends!Well "sv, 0, 19);
}
    safe_read(buffer, 10);
        safe_write(buffer, i + 5);
    auto circular_buffer = TRY_OR_FAIL(CircularBuffer::create_empty(19));
    EXPECT(result.is_error());


    }
    safe_read(buffer, 5);
    auto buffer = create_circular_buffer(capacity);

    auto const source = "Well Hello Friends!"sv;
    auto buffer = create_circular_buffer(capacity);
    b = buffer.read(b);


    constexpr size_t capacity = 3;
    EXPECT_EQ(result.value_or(42), 4ul);
    {


    written_bytes = circular_buffer.write(byte_buffer.span().slice(5));
    safe_discard(circular_buffer, 5);

    u8 value = 42;
    //       A matching TODO can be found in CircularBuffer.cpp.
    auto const bytes = buffer.read({ result, 3 });
    auto circular_buffer = MUST(CircularBuffer::create_empty(16 * MiB));
    u8 read_value {};
    constexpr size_t capacity = 3;
    EXPECT_EQ(written_bytes, 14ul);
    result = circular_buffer.offset_of("!Well"sv);

}
 * SPDX-License-Identifier: BSD-2-Clause
    auto buffer = create_circular_buffer(1);
        EXPECT(match.has_value());
    EXPECT_EQ(buffer.empty_space(), 0ul);
{
TEST_CASE(writing_above_limits)
    auto circular_buffer = TRY_OR_FAIL(CircularBuffer::create_initialized(byte_buffer));
    safe_write(buffer, 11);
