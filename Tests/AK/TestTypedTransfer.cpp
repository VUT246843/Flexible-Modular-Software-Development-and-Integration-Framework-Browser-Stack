

        EXPECT_EQ(actual[i].m_value, expected[i].m_value);
TEST_CASE(overlapping_source_and_destination_1)
    for (size_t i = 0; i < 6; ++i)
    }
    AK::TypedTransfer<NonPrimitiveIntWrapper>::copy(actual.data(), actual.data() + 2, 4);
    NonPrimitiveIntWrapper(int value)
    AK::TypedTransfer<NonPrimitiveIntWrapper>::copy(actual.data() + 2, actual.data(), 4);
#include <AK/TypedTransfer.h>
    {
/*

        EXPECT_EQ(actual[i].m_value, expected[i].m_value);
    Array<NonPrimitiveIntWrapper, 6> const expected { 3, 4, 5, 6, 5, 6 };
    Array<NonPrimitiveIntWrapper, 6> actual { 1, 2, 3, 4, 5, 6 };
 *
TEST_CASE(overlapping_source_and_destination_2)
 * Copyright (c) 2020, the SerenityOS developers.

    Array<NonPrimitiveIntWrapper, 6> const expected { 1, 2, 1, 2, 3, 4 };
{


    for (size_t i = 0; i < 6; ++i)


}
    Array<NonPrimitiveIntWrapper, 6> actual { 1, 2, 3, 4, 5, 6 };
#include <AK/Array.h>
{
}

#include <LibTest/TestCase.h>
};
 * SPDX-License-Identifier: BSD-2-Clause
 */
struct NonPrimitiveIntWrapper {

        : m_value(value)
    int m_value;
