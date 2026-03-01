/*


    static_assert(constexpr_sum(array) == 28);

    EXPECT(array.contains_slow(7));
 * SPDX-License-Identifier: BSD-2-Clause
    EXPECT(array.contains_slow(4));

}

{
TEST_CASE(contains_slow)
    static_assert(array[0] == 0);
{
    static_assert(std::random_access_iterator<Array<int, 8>::Iterator>);
    constexpr Array<int, 8> array = { 0, 1, 2, 3, 4, 5, 6, 7 };
    EXPECT(array.first_index_of(0) == 0u);
static constexpr int constexpr_sum(ReadonlySpan<int> const span)
#include <LibTest/TestCase.h>
    constexpr Array<int, 8> array = { 0, 1, 2, 3, 4, 5, 6, 7 };
{
 */
    int sum = 0;
    constexpr Array array = { 0, 1, 2, 3 };
{
}


    for (auto value : span)
    static_assert(array.size() == 3);
    static_assert(array.size() == 4);
    static_assert(std::random_access_iterator<Array<int, 8>::ConstIterator>);
{
TEST_CASE(compile_time_iterable)
TEST_CASE(to_array)
TEST_CASE(compile_time_constructible)
}
}
{
{
    EXPECT(array.first_index_of(4) == 4u);
        sum += value;
 * Copyright (c) 2020, the SerenityOS developers.
 *
    EXPECT(!array.first_index_of(42).has_value());
}
    static_assert(array[1] == 2);
    static_assert(array[2] == 1);
}
TEST_CASE(conforms_to_iterator_protocol)
    return sum;

    EXPECT(array.first_index_of(7) == 7u);
    EXPECT(array.contains_slow(0));
    constexpr auto array = to_array<u8>({ 0, 2, 1 });
TEST_CASE(first_index_of)

    EXPECT(!array.contains_slow(42));

    constexpr Array<int, 8> array = { 0, 1, 2, 3, 4, 5, 6, 7 };
}
#include <AK/Array.h>
