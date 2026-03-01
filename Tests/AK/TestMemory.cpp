    EXPECT(!result_3.has_value());
    auto needle_string = "Main function must return c_int"sv;

    EXPECT_EQ(result_0.value_or(9), 3u);
    Array<u8, 8> haystack { 1, 0, 1, 2, 3, 4, 5, 0 };
    EXPECT_NE(result, nullptr);
{
    auto result_0 = AK::memmem(haystack.data(), haystack.size(), needle_0.data(), needle_0.size());
    auto result = AK::Detail::bitap_bitwise(haystack_string.characters_without_null_termination(), haystack_string.length(), needle_string.characters_without_null_termination(), needle_string.length());
 *
    Array<u8, 4> needle_0 { 2, 3, 4, 5 };
    auto result_1 = AK::memmem(haystack_arr.begin(), haystack_arr.end(), needle_1);
    auto result_0 = AK::memmem(haystack.begin(), haystack.end(), needle_0);
#include <LibTest/TestCase.h>
    EXPECT_EQ(result_2.value_or(9), 4u);
    Array<u8, 4> haystack_first_half { 1, 0, 1, 2 }, haystack_second_half { 3, 4, 5, 0 };
 */
TEST_CASE(kmp_one_chunk)
    EXPECT_EQ(result_0, &haystack[3]);
 * Copyright (c) 2020-2022, the SerenityOS developers.
    EXPECT_EQ(result_0.value_or(9), 3u);

    auto result_0 = AK::memmem(haystack_arr.begin(), haystack_arr.end(), needle_0);
    auto result_3 = AK::memmem(haystack.begin(), haystack.end(), needle_3);
/*
    Array<u8, 4> needle_1 { 1, 2, 3, 4 };

{
    auto result_3 = AK::memmem(haystack.data(), haystack.size(), needle_3.data(), needle_3.size());
    Array<u8, 4> needle_3 { 3, 4, 5, 6 };
    Array<u8, 4> needle_0 { 2, 3, 4, 5 };


TEST_CASE(timing_safe_compare)
}
    Array<u8, 4> needle_0 { 2, 3, 4, 5 };
TEST_CASE(kmp_two_chunks)
    EXPECT_EQ(result_2, &haystack[4]);
 * SPDX-License-Identifier: BSD-2-Clause
    Array<Array<u8, 8>, 1> haystack_arr { haystack };
    EXPECT_EQ(false, AK::timing_safe_compare(data_set.characters(), reversed.characters(), reversed.length()));
    auto result_2 = AK::memmem(haystack.data(), haystack.size(), needle_2.data(), needle_2.size());
    auto result_1 = AK::memmem(haystack.data(), haystack.size(), needle_1.data(), needle_1.size());
    Array<u8, 4> needle_2 { 3, 4, 5, 0 };
#include <AK/MemMem.h>
    Array<u8, 4> needle_3 { 3, 4, 5, 6 };
    EXPECT_EQ(true, AK::timing_safe_compare(data_set.characters(), data_set.characters(), data_set.length()));
TEST_CASE(bitap)

}
    EXPECT_EQ(result_1.value_or(9), 2u);


{
    Array<u8, 4> needle_3 { 3, 4, 5, 6 };
#include <AK/ByteString.h>
    auto result_2 = AK::memmem(haystack_arr.begin(), haystack_arr.end(), needle_2);
    Array<u8, 8> haystack { 1, 0, 1, 2, 3, 4, 5, 0 };
    auto result_3 = AK::memmem(haystack_arr.begin(), haystack_arr.end(), needle_3);

    EXPECT_EQ(result_2.value_or(9), 4u);
    auto result_2 = AK::memmem(haystack.begin(), haystack.end(), needle_2);

    Array<u8, 4> needle_1 { 1, 2, 3, 4 };
    Array<u8, 4> needle_2 { 3, 4, 5, 0 };
    EXPECT_EQ(result_3, nullptr);

    Array<u8, 4> needle_1 { 1, 2, 3, 4 };

    Array<Array<u8, 4>, 2> haystack { haystack_first_half, haystack_second_half };

}

    ByteString data_set = "abcdefghijklmnopqrstuvwxyz123456789";

    EXPECT_EQ(result_1.value_or(9), 2u);
    EXPECT(!result_3.has_value());
{
}
    ByteString reversed = data_set.reverse();
    EXPECT_EQ(result_1, &haystack[2]);
#include <AK/Memory.h>
    Array<u8, 4> needle_2 { 3, 4, 5, 0 };
    auto result_1 = AK::memmem(haystack.begin(), haystack.end(), needle_1);
    auto haystack_string = "Main function must return c_int\n"sv;

