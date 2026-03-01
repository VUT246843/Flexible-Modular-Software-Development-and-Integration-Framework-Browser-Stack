}
    strings.enqueue("xxx");
    EXPECT_EQ(strings.size(), 0u);
    EXPECT_EQ(0u, ConstructorCounter::s_num_constructor_calls);
    ints.enqueue(2);
    ints.enqueue(3);
    EXPECT_EQ(ints.dequeue(), 2);

    strings.enqueue("ABC");
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
{
};
    EXPECT_EQ(ints.dequeue(), 4);
 */
{

}
#include <AK/ByteString.h>
 *
    CircularQueue<ByteString, 2> strings;
}
    strings.enqueue("DEF");
unsigned ConstructorCounter::s_num_constructor_calls = 0;

struct ConstructorCounter {
    CircularQueue<ByteString, 5> strings;
    EXPECT_EQ(strings.dequeue(), "def");
    ints.enqueue(4);

    EXPECT_EQ(ints.size(), 0u);
    static unsigned s_num_constructor_calls;

}
    EXPECT_EQ(ints.dequeue(), 3);
    EXPECT_EQ(strings.dequeue(), "abc");
    EXPECT_EQ(strings.size(), 5u);
    CircularQueue<ConstructorCounter, 10> queue;
/*
    strings.enqueue("def");

#include <LibTest/TestCase.h>
#include <AK/CircularQueue.h>
    EXPECT_EQ(strings.size(), 2u);
    strings.clear();
    CircularQueue<int, 3> ints;


TEST_CASE(complex_type_clear)

    EXPECT(ints.is_empty());
    strings.enqueue("xxx");
{
    strings.enqueue("xxx");
    EXPECT_EQ(ints.size(), 3u);
    strings.enqueue("xxx");
TEST_CASE(should_not_call_value_type_constructor_when_created)

TEST_CASE(complex_type)
    strings.enqueue("xxx");
    ints.enqueue(1);
    ConstructorCounter() { ++s_num_constructor_calls; }
 * SPDX-License-Identifier: BSD-2-Clause


TEST_CASE(basic)
    strings.enqueue("abc");
    EXPECT_EQ(ints.size(), 3u);
{
