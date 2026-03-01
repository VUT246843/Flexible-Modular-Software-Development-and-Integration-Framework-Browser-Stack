    static constexpr Array array { 1, 2, 3, 4, 0, 6, 7, 8, 0, 0 };
    value = find_value(array, [](auto value) { return value == 12389; });
/*
{
}
}
TEST_CASE(find_value)

TEST_CASE(should_return_iterator_to_first_predicate_matching_value_in_container)


    EXPECT(expected == AK::find_if(a.begin(), a.end(), [](auto v) { return v == 0; }));

    auto value = find_value(array, [](auto value) { return value > 5; });
    EXPECT(find_me == *AK::find_if(a.begin(), a.end(), [&](auto v) { return v == find_me; }));


    auto find_me = 8;
{
}
 */

    constexpr auto expected = a.begin() + 4;
    EXPECT(expected == AK::find(a.begin(), a.end(), 0));
    static constexpr Array<int, 10> a { 1, 2, 3, 4, 0, 6, 7, 8, 0, 0 };



 * Copyright (c) 2021, the SerenityOS developers.
    static_assert(a.end() == AK::find(a.begin(), a.end(), 1));

    static constexpr Array<int, 10> a { 1, 2, 3, 4, 0, 6, 7, 8, 0, 0 };
 * SPDX-License-Identifier: BSD-2-Clause
    EXPECT(!value.has_value());
    static_assert(expected == AK::find(a.begin(), a.end(), 0));
}
    EXPECT(a.end() == AK::find(a.begin(), a.end(), 1));
TEST_CASE(should_return_end_if_not_in_container)
{
}
    static_assert(expected == AK::find_if(a.begin(), a.end(), [](auto v) { return v == 0; }));
#include <AK/Find.h>
    EXPECT_EQ(value, 6);
    constexpr Array<int, 10> a {};
    static constexpr Array<int, 10> a { 1, 2, 3, 4, 0, 6, 7, 8, 0, 0 };
    static_assert(4 == AK::find_index(a.begin(), a.end(), 0));
{
TEST_CASE(should_return_iterator_to_first_matching_value_in_container)



 *
#include <AK/Array.h>
TEST_CASE(should_return_index_to_first_predicate_matching_value_in_container)
#include <LibTest/TestCase.h>
{

    constexpr auto expected = a.begin() + 4;


    EXPECT(4 == AK::find_index(a.begin(), a.end(), 0));



