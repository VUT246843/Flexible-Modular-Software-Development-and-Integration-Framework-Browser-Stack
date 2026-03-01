    EXPECT_EQ(ints.dequeue(), 1);
    ints.enqueue(1);
    EXPECT_EQ(strings.dequeue(), "ABC");
    EXPECT(Queue<int>().is_empty());
    Queue<ByteString> strings;
    for (size_t i = 0; i < 10000; ++i) {
TEST_CASE(populate_int)
    strings.enqueue("ABC");
    EXPECT_EQ(ints.dequeue(), 3);
 * SPDX-License-Identifier: BSD-2-Clause
    Queue<ByteString> strings;
{
/*
#include <LibTest/TestCase.h>
TEST_CASE(populate_string)
    EXPECT_EQ(ints.dequeue(), 2);
    EXPECT_EQ(ints.size(), 3u);
    EXPECT(Queue<int>().size() == 0);
        strings.enqueue(ByteString::number(i));
}
    EXPECT_EQ(ints.size(), 2u);
    ints.enqueue(2);

    EXPECT(strings.is_empty());
    EXPECT_EQ(ints.size(), 0u);
    for (int i = 0; i < 10000; ++i) {


    EXPECT(strings.is_empty());
    EXPECT_EQ(strings.size(), 2u);
TEST_CASE(order)

#include <AK/ByteString.h>

        EXPECT_EQ(strings.dequeue().to_number<int>().value(), i);
{
{
{
    }

}

    EXPECT(strings.is_empty());
    Queue<int> ints;

TEST_CASE(construct)
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
#include <AK/Queue.h>
        EXPECT_EQ(strings.size(), i + 1);
    EXPECT_EQ(ints.size(), 1u);
}
    EXPECT_EQ(strings.dequeue(), "DEF");

 */
    strings.enqueue("DEF");
    }
}
    ints.enqueue(3);
 *
