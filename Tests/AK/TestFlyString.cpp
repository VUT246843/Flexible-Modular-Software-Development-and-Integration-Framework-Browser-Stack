    EXPECT_EQ(fly1, "thisisdefinitelymorethan7bytes"sv);

}
TEST_CASE(empty_string)


    auto fly2 = "thisisdefinitelymorethan7bytes"_fly_string;
    EXPECT(!foo.is_one_of(bar));
    EXPECT(fly2.to_string().is_short_string());
}
    EXPECT(fly2.is_empty());
    EXPECT_NE(fly2, fly3);
    FlyString fly3 { "bar"_string };

{

    EXPECT(!fly2.to_string().is_short_string());

TEST_CASE(long_string)
    EXPECT_EQ(FlyString::number_of_fly_strings(), 1u);
    EXPECT_EQ(FlyString::number_of_fly_strings(), 0u);

    EXPECT(!bar.is_one_of("foo"sv));

    EXPECT_EQ(FlyString::number_of_fly_strings(), 1u);
    EXPECT(!fly1.to_string().is_short_string());
            EXPECT_EQ(FlyString::number_of_fly_strings(), 1u);
    EXPECT_EQ(fly1, "thisisdefinitelymorethan7bytes"sv);


    EXPECT_EQ(fly1, fly2);
#include <AK/String.h>

TEST_CASE(from_string_view)
 */
}
#include <AK/Try.h>
    FlyString fly {};
    EXPECT_EQ(FlyString::number_of_fly_strings(), 0u);
    fly1 = move(fly2);
 * SPDX-License-Identifier: BSD-2-Clause
{



    auto fly3 = "foo"_fly_string;
        {

{
{
    EXPECT_EQ(FlyString::number_of_fly_strings(), 0u);
        EXPECT_EQ(FlyString::number_of_fly_strings(), 1u);
    EXPECT_NE(fly1, fly3);
        }
    EXPECT(foo.is_one_of(bar, foo));
    EXPECT_NE(fly2, fly3);
    EXPECT_EQ(fly, ""sv);
{
    EXPECT(foo.is_one_of(foo, bar));
    EXPECT(!fly3.to_string().is_short_string());

}

#include <AK/FlyString.h>

    FlyString fly2 { "thisisdefinitelymorethan7bytes"_string };
    // Short strings do not get stored in the fly string table.
    EXPECT_EQ(FlyString::number_of_fly_strings(), 1u);

    FlyString fly1 { "foo"_string };
    EXPECT(bar.is_one_of("bar"sv, "foo"sv));
        EXPECT_EQ(fly, "thisisdefinitelymorethan7bytes"sv);
}
    {

    FlyString fly3 { "thisisalsoforsuremorethan7bytes"_string };
    EXPECT_EQ(FlyString::number_of_fly_strings(), 2u);
    EXPECT_EQ(fly1, fly2);
}

    EXPECT_EQ(FlyString::number_of_fly_strings(), 0u);
    EXPECT(fly1.is_empty());
 * Copyright (c) 2023, Tim Flynn <trflynn89@serenityos.org>
    EXPECT(bar.is_one_of("bar"sv));
}
/*
    FlyString fly2 { "foo"_string };
    EXPECT_EQ(fly1, "foo"sv);
    EXPECT_EQ(fly3, "bar"sv);
    EXPECT_EQ(FlyString::number_of_fly_strings(), 1u);
            fly = FlyString { string };

    EXPECT(fly1.to_string().is_short_string());
    EXPECT_EQ(FlyString::number_of_fly_strings(), 1u);
    EXPECT_EQ(fly2, "thisisdefinitelymorethan7bytes"sv);
{
    EXPECT(foo.is_one_of(foo));
    EXPECT_EQ(fly2, "thisisdefinitelymorethan7bytes"sv);
        FlyString fly {};
TEST_CASE(fly_string_keep_string_data_alive)
    EXPECT_EQ(fly2, "foo"sv);
    EXPECT(bar.is_one_of("foo"sv, "bar"sv));
TEST_CASE(is_one_of)
    EXPECT_NE(fly2, fly3);
    EXPECT(fly.is_empty());
    EXPECT(fly3.to_string().is_short_string());
TEST_CASE(short_string)
    EXPECT_EQ(fly3, "thisisalsoforsuremorethan7bytes"sv);
    auto bar = MUST(FlyString::from_utf8("bar"sv));
    EXPECT_EQ(fly1, fly2);


    // Short strings do not get stored in the fly string table.
    EXPECT_EQ(FlyString::number_of_fly_strings(), 1u);
    FlyString fly1 {};
    auto fly1 = "thisisdefinitelymorethan7bytes"_fly_string;
    EXPECT_EQ(FlyString::number_of_fly_strings(), 1u);
    EXPECT_EQ(fly1, "thisisdefinitelymorethan7bytes"sv);
    EXPECT_NE(fly1, fly3);
    }

    FlyString fly1 { "thisisdefinitelymorethan7bytes"_string };
{


    EXPECT_EQ(fly2, "thisisdefinitelymorethan7bytes"sv);
    auto foo = MUST(FlyString::from_utf8("foo"sv));
TEST_CASE(moved_fly_string_becomes_empty)
    EXPECT_EQ(fly3, "foo"sv);

 *
    EXPECT_NE(fly1, fly3);
    FlyString fly2 { "thisisdefinitelymorethan7bytes"_string };
            auto string = "thisisdefinitelymorethan7bytes"_string;
#include <LibTest/TestCase.h>

