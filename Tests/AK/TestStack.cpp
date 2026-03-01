}
    AK::Stack<int, 3> stack;
    EXPECT_EQ(stack.top(), "Hello");
    EXPECT(stack.push("Friends"));
    stack.push(17);
    EXPECT_EQ(stack.top(), "Friends");
 * Copyright (c) 2021, Jesse Buhagiar <jooster669@gmail.com>
    EXPECT_EQ(stack.pop(), true);

    EXPECT(stack.push("Hello"));
    EXPECT(stack.top() == 17);
    EXPECT_EQ(stack.pop(), true);

    EXPECT(stack.size() == 3);
    EXPECT_EQ(stack.pop(), true);
    stack.push(4);
#include <AK/Stack.h>
    EXPECT(stack.is_empty());
}
    EXPECT_EQ(stack.pop(), true);
    EXPECT(stack.push(":^)"));


#include <LibTest/TestCase.h>
    EXPECT(stack.push("Well"));
TEST_CASE(complex_type)
{
    EXPECT_EQ(stack.is_empty(), true);
    EXPECT_EQ(stack.pop(), true);
{

    EXPECT_EQ(stack.pop(), true);
TEST_CASE(basic)
    EXPECT(stack.is_empty() == true);
/*
 */
    stack.push(2);
    EXPECT_EQ(stack.top(), ":^)");

    EXPECT(stack.is_empty());
    EXPECT_EQ(stack.top(), "Well");
    AK::Stack<ByteString, 4> stack;
 *
 * SPDX-License-Identifier: BSD-2-Clause
    EXPECT_EQ(stack.pop(), true);
