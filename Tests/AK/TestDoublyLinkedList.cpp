TEST_CASE(should_find_const)
{
}
    list.append(4);


}
}
        EXPECT_EQ(9 - i, sut.take_last());


{
TEST_CASE(basic_node_cache)
    auto sut = make_list();

    EXPECT_EQ(4, *sut.find(4));
TEST_CASE(should_find_mutable)
}

    auto sut = make_list();
    EXPECT_EQ(sut.end(), sut.find(42));
{
    EXPECT_EQ(9u, sut.size());
    list.append(7);
{
    list.append(2);
    DoublyLinkedList<int> list {};
TEST_CASE(take_last_all)
    auto sut = make_list();
/*
    EXPECT(seen_ptrs.contains_slow(&list.last())); // node cache should have reused the last node
    list.append(3);
    list.append(0);


    EXPECT_EQ(1, sut.first());
 *
    EXPECT_EQ(sut.size(), 0u);
    EXPECT_EQ(0, sut.first());
TEST_CASE(take_first)
    list.append(1);


{
    return list;
    Vector<void*> seen_ptrs;
    list.append(1);
    list.append(0);
{

    list.append(8);
    list.append(2);
    for (auto& entry : list)
    EXPECT_EQ(0, sut.take_first());
 * Copyright (c) 2021, the SerenityOS developers.
    auto sut = make_list();


    EXPECT_EQ(9u, sut.size());
{
    EXPECT_EQ(9, sut.last());
    for (int i = 0; i < 10; ++i)
TEST_CASE(take_last)
        seen_ptrs.append(&entry);
}
}

#include <LibTest/TestCase.h>
    // FIXME: Add more comprehensive tests.
    auto const sut = make_list();
#include <AK/DoublyLinkedList.h>
    list.append(5);
    DoublyLinkedList<int, 2> list;
    list.take_last();
 */
}

    EXPECT_EQ(4, *sut.find(4));

static DoublyLinkedList<int> make_list()

    EXPECT_EQ(sut.end(), sut.find(42));
    EXPECT_EQ(8, sut.last());



    EXPECT_EQ(9, sut.take_last());
    list.append(6);
 * SPDX-License-Identifier: BSD-2-Clause
    list.append(9);
