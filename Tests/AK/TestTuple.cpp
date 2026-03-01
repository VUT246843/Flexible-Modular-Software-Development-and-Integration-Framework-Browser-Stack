 */
            EXPECT_EQ(b, 2);
        args.apply_as_args([&](int& a, int& b, ByteString& c) {
            EXPECT_EQ(c, "foo");
    // Deleted copy ctor should not cause an issue so long as the value isn't copied.
 *
    EXPECT_EQ(value.get<1>(), "bar");
    EXPECT_EQ(value.get<ByteString>(), "foo");
    EXPECT_EQ(value.get<ByteString>(), "bar");

    EXPECT_EQ(moved_to_value.get<ByteString>(), "bar");

    EXPECT_EQ(value.get<ByteString>(), "bar");
    }

 * SPDX-License-Identifier: BSD-2-Clause
TEST_CASE(apply)
        EXPECT(was_called);
            was_called = true;
    auto other_value { value };
    EXPECT_EQ(value.get<int>(), 2);
    EXPECT_EQ(value.get<0>(), 2);
    // With const reference, taken from a const tuple

}

    Tuple<NoCopy, int, int> value { {}, 1, 2 };
        EXPECT(was_called);
    EXPECT_EQ(value.get<int>(), 1);
    value = { 2, "bar" };
    auto foo = move(value);
            EXPECT_EQ(a, 1);
    EXPECT_EQ(moved_to_value.get<1>(), "bar");
        auto const& args_ref = args;
        bool was_called = false;
        });
    EXPECT_EQ(moved_to_value.get<0>(), 2);
    auto moved_to_value { move(value) };
    // Move assignment
    EXPECT_EQ(moved_to_value.get<int>(), 2);

    public:
        EXPECT(was_called);

    // With reference
}
    EXPECT_EQ(other_value.get<0>(), 2);
    EXPECT_EQ(moved_to_value.get<1>(), "bar");
    EXPECT_EQ(other_value.get<1>(), "bar");

    {
    // Copy ctor
        bool was_called = false;
        NoCopy() = default;
    EXPECT_EQ(other_value.get<int>(), 2);
}
    value = moved_to_value;
    EXPECT_EQ(value.get<int>(), 2);
        });
{
            EXPECT_EQ(a, 1);
        bool was_called = false;

#include <AK/Tuple.h>
    EXPECT_EQ(foo.get<1>(), 1);
TEST_CASE(basic)
    EXPECT_EQ(foo.get<2>(), 2);
    // With copy
            EXPECT_EQ(b, 2);

            EXPECT_EQ(c, "foo");
    }
 * Copyright (c) 2021, Ali Mohammad Pur <mpfard@serenity.org>

    EXPECT_EQ(value.get<1>(), "bar");
    EXPECT_EQ(value.get<1>(), "foo");
            EXPECT_EQ(b, 2);
            EXPECT_EQ(c, "foo");
    }
        });
    EXPECT_EQ(value.get<0>(), 1);
TEST_CASE(no_copy)
    EXPECT_EQ(moved_to_value.get<0>(), 2);
        AK_MAKE_NONCOPYABLE(NoCopy);
        AK_MAKE_DEFAULT_MOVABLE(NoCopy);
    {

    // Copy assignment
    };
{
    // Move ctor
    struct NoCopy {
    {
    Tuple<int, int, ByteString> args { 1, 2, "foo" };
/*
#include <LibTest/TestSuite.h>
        args_ref.apply_as_args([&](int const& a, int const& b, ByteString const& c) {
        args.apply_as_args([&](int a, int b, ByteString c) {
    EXPECT_EQ(value.get<0>(), 2);
{
    Tuple<int, ByteString> value { 1, "foo" };
    EXPECT_EQ(moved_to_value.get<ByteString>(), "bar");
            EXPECT_EQ(a, 1);
    EXPECT_EQ(moved_to_value.get<int>(), 2);

    EXPECT_EQ(other_value.get<ByteString>(), "bar");
            was_called = true;

            was_called = true;
