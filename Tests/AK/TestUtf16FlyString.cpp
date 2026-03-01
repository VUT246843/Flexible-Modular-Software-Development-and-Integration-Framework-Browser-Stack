    EXPECT_EQ(Utf16FlyString::number_of_utf16_fly_strings(), 1u);
    EXPECT_EQ(fly3, "thisisalsoforsuremorethan7bytes"sv);
    auto foo = Utf16FlyString::from_utf8("foo"sv);
    EXPECT_NE(fly1, fly3);

{
    EXPECT_EQ(fly1, "thisisdefinitelymorethan7bytes"sv);
    EXPECT(!string.has_value());

TEST_CASE(user_defined_literal)
{
    static_assert(AssertSize<Optional<Utf16FlyString>, sizeof(Utf16FlyString)>());
    Utf16FlyString fly3 { "bar"_utf16 };
    EXPECT_EQ(fly3, u"thisisdefinitelymorethan7bytes"sv);
    EXPECT(fly3.to_utf16_string().has_long_ascii_storage());
    EXPECT_EQ(fly1, "thisisdefinitelymorethan7bytes"sv);

    EXPECT_EQ(Utf16FlyString::number_of_utf16_fly_strings(), 1u);
}
        }
static_assert(AK::Concepts::HashCompatible<Utf16FlyString, Utf16String>);

TEST_CASE(empty_string)
{
    EXPECT(bar.is_one_of("foo"sv, "bar"sv));
        EXPECT_EQ(Utf16FlyString::number_of_utf16_fly_strings(), 1u);
 * Copyright (c) 2025, Tim Flynn <trflynn89@ladybird.org>
    EXPECT(foo.is_one_of(bar, foo));
    EXPECT_EQ(fly4, "foo"sv);
    EXPECT_NE(fly2, fly4);
    EXPECT_EQ(fly3, "bar"sv);
    Utf16FlyString fly1 {};
    EXPECT_EQ(fly2, "thisisdefinitelymorethan7bytes"sv);
            fly = Utf16FlyString { string };

    EXPECT_EQ(Utf16FlyString::number_of_utf16_fly_strings(), 1u);
    EXPECT(foo.is_one_of(foo));
        Utf16FlyString fly {};
    EXPECT_EQ(Utf16FlyString::number_of_utf16_fly_strings(), 2u);
    EXPECT(fly2.to_utf16_string().has_short_ascii_storage());

        {

    EXPECT_EQ(Utf16FlyString::number_of_utf16_fly_strings(), 1u);


    string = "ascii"_utf16_fly_string;
}
    Utf16FlyString fly2 { "thisisdefinitelymorethan7bytes"_utf16 };
    // Short strings do not get stored in the fly string table.
static_assert(AK::Concepts::HashCompatible<Utf16View, Utf16FlyString>);
    // Short strings do not get stored in the fly string table.


    EXPECT_EQ(fly1, "foo"sv);


    Optional<Utf16FlyString> string;
    EXPECT(!bar.is_one_of("foo"sv));

            EXPECT_EQ(Utf16FlyString::number_of_utf16_fly_strings(), 1u);
TEST_CASE(optional)
{
    EXPECT(foo.is_one_of(foo, bar));



 * SPDX-License-Identifier: BSD-2-Clause
    EXPECT_EQ(Utf16FlyString::number_of_utf16_fly_strings(), 0u);
    EXPECT_EQ(Utf16FlyString::number_of_utf16_fly_strings(), 1u);

}
TEST_CASE(long_string)
    EXPECT_NE(fly2, fly3);

    {
    EXPECT_EQ(Utf16FlyString::number_of_utf16_fly_strings(), 1u);
    EXPECT_EQ(fly1, fly2);
    EXPECT(string.has_value());

    auto released = string.release_value();

static_assert(AK::Concepts::HashCompatible<Utf16FlyString, Utf16View>);


    auto fly4 = "foo"_utf16_fly_string;
    EXPECT(bar.is_one_of("bar"sv, "foo"sv));
    EXPECT_EQ(fly1, "thisisdefinitelymorethan7bytes"sv);
}
    EXPECT(fly1.to_utf16_string().has_long_ascii_storage());
 */

    EXPECT_EQ(fly2, "foo"sv);
{

    EXPECT_EQ(fly3, fly3);
    EXPECT(!string.has_value());
}
    released = string.release_value();
 *

    EXPECT_EQ(string.value(), u"well 😀 hello"sv);
{
    EXPECT(fly2.is_empty());
    EXPECT_EQ(fly1, fly3);
{
    fly1 = move(fly2);

TEST_CASE(short_string)

{
    }

    Utf16FlyString fly1 { "thisisdefinitelymorethan7bytes"_utf16 };
    EXPECT_EQ(fly1, fly2);
    EXPECT(string.has_value());

TEST_CASE(moved_fly_string_becomes_empty)
    Utf16FlyString fly3 { "thisisalsoforsuremorethan7bytes"_utf16 };
TEST_CASE(is_one_of)
}
    EXPECT_EQ(Utf16FlyString::number_of_utf16_fly_strings(), 0u);
    Utf16FlyString fly1 { "foo"_utf16 };
    Utf16FlyString fly {};

TEST_CASE(fly_string_keep_string_data_alive)
    EXPECT_NE(fly1, fly3);
            auto string = "thisisdefinitelymorethan7bytes"_utf16;
    EXPECT(fly3.to_utf16_string().has_short_ascii_storage());

    EXPECT_EQ(fly2, "thisisdefinitelymorethan7bytes"sv);
    auto fly1 = "thisisdefinitelymorethan7bytes"_utf16_fly_string;
    EXPECT_EQ(fly1, fly2);
    EXPECT_EQ(Utf16FlyString::number_of_utf16_fly_strings(), 0u);
    EXPECT(fly1.to_utf16_string().has_short_ascii_storage());
#include <LibTest/TestCase.h>
    auto bar = Utf16FlyString::from_utf16(u"bar"sv);

    EXPECT(bar.is_one_of("bar"sv));
    EXPECT_EQ(fly, ""sv);
/*

    EXPECT_EQ(Utf16FlyString::number_of_utf16_fly_strings(), 1u);
static_assert(AK::Concepts::HashCompatible<Utf16String, Utf16FlyString>);
    EXPECT_EQ(released, "ascii"sv);
    EXPECT_NE(fly2, fly3);
    EXPECT_EQ(fly2, "thisisdefinitelymorethan7bytes"sv);
}
    Utf16FlyString fly2 { "thisisdefinitelymorethan7bytes"_utf16 };
    auto fly2 = "thisisdefinitelymorethan7bytes"_utf16_fly_string;
    Utf16FlyString fly2 { "foo"_utf16 };
    EXPECT_EQ(string.value(), "ascii"sv);
    EXPECT(fly.is_empty());
    EXPECT(!foo.is_one_of(bar));
    string = u"well 😀 hello"_utf16_fly_string;
    EXPECT_NE(fly3, fly4);

    EXPECT_EQ(Utf16FlyString::number_of_utf16_fly_strings(), 0u);
    auto fly3 = u"thisisdefinitelymorethan7bytes"_utf16_fly_string;

    EXPECT(fly1.is_empty());


    EXPECT_NE(fly1, fly4);
}
    EXPECT(fly2.to_utf16_string().has_long_ascii_storage());

        EXPECT_EQ(fly, "thisisdefinitelymorethan7bytes"sv);
    EXPECT(!string.has_value());
    EXPECT_EQ(Utf16FlyString::number_of_utf16_fly_strings(), 1u);
#include <AK/Utf16FlyString.h>
    EXPECT_EQ(released, u"well 😀 hello"sv);
