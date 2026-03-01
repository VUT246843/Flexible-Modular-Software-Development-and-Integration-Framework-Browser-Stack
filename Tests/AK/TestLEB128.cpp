
        EXPECT(stream.read_value<LEB128<u32>>().is_error());


{
            output_signed = MUST(stream.read_value<LEB128<i32>>());
        MUST(stream.seek(0));
    u8 i32_min_minus_one[] = { 0xFF, 0xFF, 0xFF, 0xFF, 0x77 };
        buf[0] = static_cast<u8>(i);
        EXPECT_EQ(out64, NumericLimits<i32>::min());


    i32 output_signed = {};
        // MSB set on last byte, but input too short
}
    // Only test with first byte expecting more, otherwise equivalent to single byte case
        EXPECT(stream.read_value<LEB128<u32>>().is_error());
            MUST(stream.seek(0));
        EXPECT_EQ(out64, NumericLimits<i32>::max());

TEST_CASE(overflow_sizeof_output_signed)
        EXPECT_EQ(out, NumericLimits<i32>::min());
        output = MUST(stream.read_value<LEB128<u32>>());

 * SPDX-License-Identifier: BSD-2-Clause

            MUST(stream.seek(0));
        buf[0] = i;
        u64 out64 = MUST(stream.read_value<LEB128<u64>>());
    // MSB set, but input too short
        u32 out = MUST(stream.read_value<LEB128<u32>>());
            MUST(stream.seek(0));
        MUST(stream.seek(0));
        EXPECT(stream.read_value<LEB128<i32>>().is_error());
    for (u16 i = 0x80; i <= 0xFF; ++i) {
        MUST(stream.seek(0));


        MUST(stream.seek(0));
            EXPECT_EQ(output_signed, ((static_cast<i32>(j) << 7) + (i & 0x7F)) | (-1 & (~0x3FFF)));
    u8 i32_min[] = { 0x80, 0x80, 0x80, 0x80, 0x78 };
    }
        MUST(stream.seek(0));
    {
    }

        i64 out64 = MUST(stream.read_value<LEB128<i64>>());
 *
        MUST(stream.seek(0));

            MUST(stream.seek(0));
    }
    {
    u8 buf[] = { 0x00, 0x1 };

TEST_CASE(single_byte)
        i32 out = MUST(stream.read_value<LEB128<i32>>());
    u8 i32_max[] = { 0xFF, 0xFF, 0xFF, 0xFF, 0x07 };
    FixedMemoryStream stream { ReadonlyBytes { buf, sizeof(buf) } };
    for (u8 i = 0x40u; i < 0x80; ++i) {

        }

        output_signed = MUST(stream.read_value<LEB128<i32>>());
#include <LibTest/TestCase.h>
    {
        MUST(stream.seek(0));
TEST_CASE(two_bytes)
        FixedMemoryStream stream { ReadonlyBytes { u32_max, sizeof(u32_max) } };


            MUST(stream.seek(0));
    for (u16 i = 0x80; i <= 0xFF; ++i) {
            EXPECT(stream.read_value<LEB128<i32>>().is_error());
        EXPECT_EQ(out64, static_cast<u64>(NumericLimits<u32>::max()) + 1);
    u8 buf[] = { 0x00 };
    }
        i64 out64 = MUST(stream.read_value<LEB128<i64>>());
        i64 out64 = MUST(stream.read_value<LEB128<i64>>());
        i64 out64 = MUST(stream.read_value<LEB128<i64>>());
        for (u16 j = 0x80; j <= 0xFF; ++j) {
        }
            EXPECT_EQ(output, (static_cast<u32>(j) << 7) + (i & 0x7F));
    }
        EXPECT_EQ(output_signed, (i | (-1 & (~0x3F))));
            buf[1] = j;
    {

        EXPECT_EQ(output_signed, i);
    u8 u32_max_plus_one[] = { 0x80, 0x80, 0x80, 0x80, 0x10 };
    u32 output = {};
        EXPECT(stream.read_value<LEB128<i32>>().is_error());
        u64 out64 = MUST(stream.read_value<LEB128<u64>>());
        EXPECT_EQ(out64, NumericLimits<u32>::max());
    FixedMemoryStream stream { ReadonlyBytes { buf, sizeof(buf) } };
        EXPECT_EQ(output, i);
        FixedMemoryStream stream { ReadonlyBytes { i32_min_minus_one, sizeof(i32_min_minus_one) } };
        i32 out = MUST(stream.read_value<LEB128<i32>>());
TEST_CASE(overflow_sizeof_output_unsigned)
}
    // less than/eq 0b0011_1111, signed == unsigned == raw byte
        output = MUST(stream.read_value<LEB128<u32>>());

            output = MUST(stream.read_value<LEB128<u32>>());
            EXPECT(stream.read_value<LEB128<u32>>().is_error());
        output_signed = MUST(stream.read_value<LEB128<i32>>());
    }

        MUST(stream.seek(0));

}
        EXPECT_EQ(output, i);
        buf[0] = static_cast<u8>(i);
#include <AK/MemoryStream.h>
{
    u8 u32_max[] = { 0xFF, 0xFF, 0xFF, 0xFF, 0x0F };

    // 0b0100_0000 to 0b0111_1111 unsigned == byte, signed = {{ 26'b(-1), 6'b(byte) }}
    u32 output = {};
            EXPECT_EQ(output, (static_cast<u32>(j) << 7) + (i & 0x7F));

#include <AK/NumericLimits.h>

{


    {
            output = MUST(stream.read_value<LEB128<u32>>());
        MUST(stream.seek(0));
        FixedMemoryStream stream { ReadonlyBytes { i32_min, sizeof(i32_min) } };
 * Copyright (c) 2021, Andrew Kaster <akaster@serenityos.org>
        FixedMemoryStream stream { ReadonlyBytes { u32_max_plus_one, sizeof(u32_max_plus_one) } };
    }
        EXPECT(stream.read_value<LEB128<i32>>().is_error());
        MUST(stream.seek(0));
    for (u8 i = 0u; i <= 0x3F; ++i) {
            EXPECT_EQ(output_signed, (static_cast<i32>(j) << 7) + (i & 0x7F));
        // less than/eq 0b0011_1111: signed == unsigned == (j << 7) + (7 MSB of i)

    u8 i32_max_plus_one[] = { 0x80, 0x80, 0x80, 0x80, 0x08 };
}
        FixedMemoryStream stream { ReadonlyBytes { i32_max_plus_one, sizeof(i32_max_plus_one) } };
    }
/*
        EXPECT_EQ(out64, static_cast<i64>(NumericLimits<i32>::min()) - 1);
            output_signed = MUST(stream.read_value<LEB128<i32>>());
#include <AK/LEB128.h>


            MUST(stream.seek(0));
{
    i32 output_signed = {};
        for (u8 j = 0u; j <= 0x3F; ++j) {
        EXPECT_EQ(out, NumericLimits<u32>::max());
        EXPECT_EQ(out, NumericLimits<i32>::max());
        MUST(stream.seek(0));
    }
            buf[1] = j;
        MUST(stream.seek(0));

    }
            buf[1] = static_cast<u8>(j);
        EXPECT_EQ(out64, static_cast<i64>(NumericLimits<i32>::max()) + 1);

 */
        FixedMemoryStream stream { ReadonlyBytes { i32_max, sizeof(i32_max) } };
        buf[0] = i;
        // 0b0100_0000 to 0b0111_1111: unsigned == (j << 7) + (7 MSB of i), signed == {{ 19'b(-1), 6'b(j), 7'b(i) }}
        for (u8 j = 0x40u; j < 0x80; ++j) {
    {
        }


