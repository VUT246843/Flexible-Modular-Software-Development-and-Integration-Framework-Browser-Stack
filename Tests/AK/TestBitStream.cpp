    LittleEndianOutputBitStream sut_write { MaybeOwned<Stream>(*memory_stream) };
            auto result = bit_stream->read_bits<u8>(6);

        {
    }
        // LittleEndianInputBitStream allows reading null bits beyond the original data
    auto result = MUST(sut_read.read_bits<u64>(8));
    LittleEndianOutputBitStream bit_write_stream { MaybeOwned<Stream>(*memory_stream) };
    MUST(sut_write.flush_buffer_to_stream());
        MUST(bit_write_stream.write_bits(0b1111u, 4));
        MUST(bit_write_stream.write_bits(0b1111u, 4));
        }
        }
        MUST(bit_write_stream.write_bits(0b0000u, 4));
    // Test two mirrored chunks of a fully mirrored pattern to check that we are not dropping bits.
TEST_CASE(bit_reads_beyond_stream_limits)


        MUST(bit_write_stream.write_bits(0b1111u, 4));

    MUST(sut_write.write_bits(n, 32));
        EXPECT_EQ(0b1000u, result);
    }
    {
            EXPECT_EQ(result, 0b111111);
{
        MUST(bit_write_stream.write_bits(0b1000u, 4));
    BigEndianInputBitStream sut_read { MaybeOwned<Stream>(*memory_stream) };
        }

    {
        }

    Array<u8, 1> const test_data { 0xFF };
// Note: This does not do any checks on the internal representation, it just ensures that the behavior of the input and output streams match.
        auto result = MUST(bit_read_stream.read_bits(4));
    // Test a pattern that spans multiple bytes.
{
        auto memory_stream = make<FixedMemoryStream>(test_data);

        {

    GEN(n, Gen::number_u64(NumericLimits<u16>::max()));
    // Test a pattern that spans multiple bytes.
            EXPECT(result.is_error());

    }
        {
    MUST(sut_write.write_bits(n, 8));
    MUST(sut_write.write_bits(n, 16));


    }
        MUST(bit_write_stream.flush_buffer_to_stream());
    }
    // Test two mirrored chunks of a non-mirrored pattern to check that we are writing bits within a pattern in the correct order.
}
    {
    auto memory_stream = make<AllocatingMemoryStream>();
    {
        auto result = MUST(bit_read_stream.read_bits(4));
        EXPECT_EQ(0b1111u, result);
            auto result = TRY_OR_FAIL(bit_stream->read_bits<u8>(6));
{
        auto bit_stream = make<LittleEndianInputBitStream>(move(memory_stream), LittleEndianInputBitStream::UnsatisfiableReadBehavior::Reject);
    auto memory_stream = make<AllocatingMemoryStream>();
    // Note: The bit stream only ever reads from/writes to the underlying stream in one byte chunks,

    BigEndianOutputBitStream sut_write { MaybeOwned<Stream>(*memory_stream) };
RANDOMIZED_TEST_CASE(roundtrip_u8_big_endian)
    }
    auto memory_stream = make<AllocatingMemoryStream>();
}
    BigEndianInputBitStream sut_read { MaybeOwned<Stream>(*memory_stream) };
        EXPECT_EQ(0b1000u, result);

        EXPECT_EQ(0b0000u, result);
        MUST(bit_write_stream.write_bits(0b1101001000100001u, 16));
            EXPECT_EQ(result, 0b000000);
    // Test two different chunks to check that we are not confusing their order.
        MUST(bit_write_stream.write_bits(0b1111u, 4));
        MUST(bit_write_stream.write_bits(0b0000u, 4));
        MUST(bit_write_stream.flush_buffer_to_stream());
TEST_CASE(little_endian_bit_stream_input_output_match)
    LittleEndianOutputBitStream sut_write { MaybeOwned<Stream>(*memory_stream) };
{

    }
    }

    auto memory_stream = make<AllocatingMemoryStream>();
    LittleEndianOutputBitStream sut_write { MaybeOwned<Stream>(*memory_stream) };
    EXPECT_EQ(result, n);
    // Test two mirrored chunks of a fully mirrored pattern to check that we are not dropping bits.
 * Copyright (c) 2023, Tim Schumacher <timschumi@gmx.de>

    {

    LittleEndianInputBitStream bit_read_stream { MaybeOwned<Stream>(*memory_stream) };

RANDOMIZED_TEST_CASE(roundtrip_u8_little_endian)
    BigEndianInputBitStream sut_read { MaybeOwned<Stream>(*memory_stream) };
    }

        EXPECT_EQ(0b1111u, result);
        MUST(bit_write_stream.write_bits(0b0100u, 4));
        }
    auto memory_stream = make<AllocatingMemoryStream>();

        result = MUST(bit_read_stream.read_bits(4));
RANDOMIZED_TEST_CASE(roundtrip_u16_big_endian)
    {
    BigEndianOutputBitStream bit_write_stream { MaybeOwned<Stream>(*memory_stream) };
    MUST(sut_write.write_bits(n, 16));
            EXPECT(result.is_error());
#include <LibTest/TestCase.h>

}
{
    {
        EXPECT_EQ(0b0100u, result);

    auto result = MUST(sut_read.read_bits<u64>(8));
{
 *
        auto result = MUST(bit_read_stream.read_bits(4));
{
            auto result = bit_stream->read_bits<u8>(6);
 * SPDX-License-Identifier: BSD-2-Clause
    auto result = MUST(sut_read.read_bits<u64>(32));

// Note: This does not do any checks on the internal representation, it just ensures that the behavior of the input and output streams match.
        auto memory_stream = make<FixedMemoryStream>(test_data);
        result = MUST(bit_read_stream.read_bits(4));
        EXPECT_EQ(0b1000u, result);
            auto result = TRY_OR_FAIL(bit_stream->read_bits<u8>(6));
        }
TEST_CASE(big_endian_bit_stream_input_output_match)
        {
}

}
    // Test two different chunks to check that we are not confusing their order.
        {

        EXPECT_EQ(0b1000u, result);
        auto result = MUST(bit_read_stream.read_bits(4));
using namespace Test::Randomized;
            EXPECT(result.is_error());
        MUST(bit_write_stream.write_bits(0b0000u, 4));
        EXPECT_EQ(0b0000u, result);
        {
    EXPECT_EQ(result, n);
        EXPECT_EQ(0b0000u, result);
        MUST(bit_write_stream.write_bits(0b1000u, 4));

    BigEndianInputBitStream bit_read_stream { MaybeOwned<Stream>(*memory_stream) };
        result = MUST(bit_read_stream.read_bits(4));

        EXPECT_EQ(0b1111u, result);

    auto memory_stream = make<AllocatingMemoryStream>();
        EXPECT_EQ(0b1000u, result);
    }
        result = MUST(bit_read_stream.read_bits(4));
    MUST(sut_write.write_bits(n, 32));
        auto result = MUST(bit_read_stream.read_bits(4));
            EXPECT_EQ(result, 0b000011);

        EXPECT_EQ(0b1101001000100001u, result);
    EXPECT_EQ(result, n);
            auto result = TRY_OR_FAIL(bit_stream->read_bits<u8>(6));

    {
        auto bit_stream = make<LittleEndianInputBitStream>(move(memory_stream), LittleEndianInputBitStream::UnsatisfiableReadBehavior::FillWithZero);
    {
    EXPECT_EQ(result, n);
#include <AK/MemoryStream.h>
    LittleEndianInputBitStream sut_read { MaybeOwned<Stream>(*memory_stream) };

    auto memory_stream = make<AllocatingMemoryStream>();
}

    auto result = MUST(sut_read.read_bits<u64>(16));

    EXPECT_EQ(result, n);
        MUST(bit_write_stream.flush_buffer_to_stream());


            auto result = TRY_OR_FAIL(bit_stream->read_bits<u8>(6));
        EXPECT_EQ(0b1101001000100001u, result);

    auto result = MUST(sut_read.read_bits<u64>(32));
RANDOMIZED_TEST_CASE(roundtrip_u32_big_endian)
            EXPECT_EQ(result, 0b111111);
    GEN(n, Gen::number_u64(NumericLimits<u8>::max()));
        MUST(bit_write_stream.write_bits(0b1000u, 4));
        result = MUST(bit_read_stream.read_bits(4));
    LittleEndianInputBitStream sut_read { MaybeOwned<Stream>(*memory_stream) };
            auto result = TRY_OR_FAIL(bit_stream->read_bits<u8>(6));
        auto result = MUST(bit_read_stream.read_bits(4));

        EXPECT_EQ(0b0100u, result);
    MUST(sut_write.write_bits(n, 8));
    EXPECT_EQ(result, n);
        EXPECT_EQ(0b1000u, result);
        auto memory_stream = make<FixedMemoryStream>(test_data);
        EXPECT_EQ(0b0000u, result);
        MUST(bit_write_stream.flush_buffer_to_stream());
    // so testing with sizes that will not trigger a write will yield unexpected results.
    {
            EXPECT_EQ(result, 0b111111);
        auto result = MUST(bit_read_stream.read_bits(4));
    auto memory_stream = make<AllocatingMemoryStream>();

{
    GEN(n, Gen::number_u64(NumericLimits<u8>::max()));
        {

    auto result = MUST(sut_read.read_bits<u64>(16));

}
    MUST(sut_write.flush_buffer_to_stream());
    // so testing with sizes that will not trigger a write will yield unexpected results.
    BigEndianOutputBitStream sut_write { MaybeOwned<Stream>(*memory_stream) };
    }

        {

        MUST(bit_write_stream.flush_buffer_to_stream());
    LittleEndianInputBitStream sut_read { MaybeOwned<Stream>(*memory_stream) };
        result = MUST(bit_read_stream.read_bits(4));
/*
    {
}
        MUST(bit_write_stream.write_bits(0b1101001000100001u, 16));




            auto result = bit_stream->read_bits<u8>(6);
#include <AK/BitStream.h>

    // Test two mirrored chunks of a non-mirrored pattern to check that we are writing bits within a pattern in the correct order.

            EXPECT(result.is_error());

    BigEndianOutputBitStream sut_write { MaybeOwned<Stream>(*memory_stream) };
    GEN(n, Gen::number_u64(NumericLimits<u16>::max()));
 */
        MUST(bit_write_stream.write_bits(0b1000u, 4));
{
        MUST(bit_write_stream.write_bits(0b1000u, 4));


        }
        result = MUST(bit_read_stream.read_bits(4));
    // Note: The bit stream only ever reads from/writes to the underlying stream in one byte chunks,
        MUST(bit_write_stream.write_bits(0b0100u, 4));
    }
    GEN(n, Gen::number_u64(NumericLimits<u32>::max()));
        result = MUST(bit_read_stream.read_bits(4));
    {
            auto result = bit_stream->read_bits<u8>(6);
        MUST(bit_write_stream.write_bits(0b1000u, 4));

RANDOMIZED_TEST_CASE(roundtrip_u32_little_endian)

    MUST(sut_write.flush_buffer_to_stream());
        EXPECT_EQ(0b1111u, result);
RANDOMIZED_TEST_CASE(roundtrip_u16_little_endian)
        auto result = MUST(bit_read_stream.read_bits(16));
        MUST(bit_write_stream.write_bits(0b0000u, 4));
        }

    {
        }
    }
}
        auto result = MUST(bit_read_stream.read_bits(4));
    GEN(n, Gen::number_u64(NumericLimits<u32>::max()));
        {
        auto result = MUST(bit_read_stream.read_bits(16));
        // for compatibility purposes if enabled.
        auto bit_stream = make<BigEndianInputBitStream>(move(memory_stream));


