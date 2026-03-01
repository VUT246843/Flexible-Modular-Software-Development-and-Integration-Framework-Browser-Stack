    FixedArray<int> ints = FixedArray<int>::must_create_but_fixme_should_propagate_errors(3);
    EXPECT_EQ(first[3], 2);
    second[3] = 2;
/*
TEST_CASE(swap)
    EXPECT_EQ(ints[1], 1);
    ints[0] = 0;
    ints[1] = 1;
#include <LibTest/TestSuite.h>
    EXPECT_EQ(ints[0], 0);
}
}
}
}

    EXPECT_EQ(second[3], 1);

    FixedArray<int> moved_to_array(move(moved_from_array));
{
{
    static_assert(std::random_access_iterator<FixedArray<int const>::ConstIterator>);
    EXPECT_EQ(ints[2], 2);
    FixedArray<int> second = FixedArray<int>::must_create_but_fixme_should_propagate_errors(5);
 * Copyright (c) 2018-2021, Andreas Kling <andreas@ladybird.org>
TEST_CASE(conforms_to_iterator_procotol)
    EXPECT_EQ(moved_to_array.size(), 6u);
TEST_CASE(ints)
    static_assert(std::random_access_iterator<FixedArray<int>::ConstIterator>);
{
    static_assert(std::random_access_iterator<FixedArray<int>::Iterator>);
{
 * SPDX-License-Identifier: BSD-2-Clause
 */
TEST_CASE(move)
 *
#include <AK/FixedArray.h>


    FixedArray<int> first = FixedArray<int>::must_create_but_fixme_should_propagate_errors(4);
    static_assert(std::random_access_iterator<FixedArray<int const>::Iterator>);
#include <LibTest/TestCase.h>
    EXPECT_EQ(FixedArray<int>::must_create_but_fixme_should_propagate_errors(1985).size(), 1985u);
}
    EXPECT_EQ(FixedArray<int>().size(), 0u);
{

    first[3] = 1;

    EXPECT_EQ(moved_from_array.size(), 0u);
    EXPECT_EQ(first.size(), 5u);

    ints[2] = 2;
    first.swap(second);
    EXPECT_EQ(second.size(), 4u);
    FixedArray<int> moved_from_array = FixedArray<int>::must_create_but_fixme_should_propagate_errors(6);
TEST_CASE(construct)
