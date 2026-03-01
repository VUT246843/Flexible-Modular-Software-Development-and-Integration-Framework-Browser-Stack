
    Vector<int> const original_ints = ints;
#include <AK/Vector.h>
    for (ssize_t i = 0; i < start; ++i) {

        insertion_sort(ints, [](auto& a, auto& b) { return a > b; });

    }
    }

}

    Vector<int> ints = { 10, 9, 8, 7, 6, 5, 4, 3, 2, 1 };
            EXPECT(ints[j] <= ints[j + 1]);
    insertion_sort(ints, start, end, [](auto& a, auto& b) { return a < b; });

        Vector<int, n> ints;
 *
        Vector<int, n> ints;
        insertion_sort(ints_copy);

            EXPECT_EQ(ints[j], ints_copy[j]);
TEST_CASE(sorts_ascending)
        }

        Vector<int, n> ints_copy = ints;
TEST_CASE(sorts_descending)
        EXPECT(ints[i] <= ints[i + 1]);

#include <LibTest/TestCase.h>
{
static constexpr int const iterations = 10;

    srand(seed);


    srand(seed);
        insertion_sort(ints);
    }
static constexpr int const n = 10;
        Vector<int, n> ints_copy = ints;
            EXPECT_EQ(ints[j + 1], ints_copy[j + 1]);
 * Copyright (c) 2022, Marc Luqué <marc.luque@outlook.com>
            EXPECT_EQ(ints[j], ints_copy[j]);
    }
{
        for (int j = 0; j < n; ++j)
 * SPDX-License-Identifier: BSD-2-Clause
}
#include <AK/InsertionSort.h>

#include <AK/Random.h>
TEST_CASE(sorts_subrange_without_affecting_outside_elements)
        }
            EXPECT(ints[j] >= ints[j + 1]);

{
 */
}
static constexpr int const seed = 1337;
        for (int j = 0; j < n - 1; ++j) {
/*
    for (ssize_t i = end + 1; i < static_cast<ssize_t>(ints.size()); ++i) {
        insertion_sort(ints_copy, [](auto& a, auto& b) { return a > b; });
        for (int j = 0; j < n - 1; ++j) {
            EXPECT_EQ(ints[j + 1], ints_copy[j + 1]);
            ints.append(get_random<int>());
    for (ssize_t i = start; i < end; ++i) {



        EXPECT_EQ(ints[i], original_ints[i]);
    ssize_t const start = 3;
    for (int i = 0; i < iterations; ++i) {
        EXPECT_EQ(ints[i], original_ints[i]);
            ints.append(get_random<int>());
    for (int i = 0; i < iterations; ++i) {
    }
    ssize_t const end = 6;
        for (int j = 0; j < n; ++j)
