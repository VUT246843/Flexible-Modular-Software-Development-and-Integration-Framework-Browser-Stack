
void check_cast_both_ways(A const& a, B const& b)

{
/*
 */
    EXPECT_EQ((bit_cast<A, B>(b)), a);
 * SPDX-License-Identifier: BSD-2-Clause
}
 *
 * Copyright (c) 2021, the SerenityOS developers.
    check_cast_both_ways(static_cast<u64>(1) << 63, -0.0);
{
    check_cast_both_ways(static_cast<u64>(0x4172f58bc0000000), 19880124.0);
}
    EXPECT_EQ((bit_cast<B, A>(a)), b);
    check_cast_both_ways(static_cast<u64>(0), 0.0);


#include <LibTest/TestCase.h>
#include <AK/BitCast.h>
template<typename A, typename B>
TEST_CASE(double_int_conversion)
