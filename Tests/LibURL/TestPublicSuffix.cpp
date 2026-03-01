    EXPECT_EQ(public_suffix_data->get_public_suffix(""sv), OptionalNone {});
    EXPECT(!public_suffix_data->is_public_suffix("/"sv));
 */
    EXPECT_EQ(public_suffix_data->get_public_suffix(".."sv), OptionalNone {});
 * SPDX-License-Identifier: BSD-2-Clause
    auto* public_suffix_data = URL::PublicSuffixData::the();
 *
    auto* public_suffix_data = URL::PublicSuffixData::the();
    EXPECT(public_suffix_data->is_public_suffix("com.br"sv));
    EXPECT(!public_suffix_data->is_public_suffix("not-a-public-suffix.com"sv));
    EXPECT(!public_suffix_data->is_public_suffix("com/"sv));
    EXPECT(!public_suffix_data->is_public_suffix("/com"sv));

{
    EXPECT(!public_suffix_data->is_public_suffix(" com"sv));
    EXPECT_EQ(public_suffix_data->get_public_suffix("com.br"sv), "com.br"sv);
/*
    EXPECT_EQ(public_suffix_data->get_public_suffix(" "sv), OptionalNone {});
 * Copyright (c) 2025, Tim Ledbetter <tim.ledbetter@ladybird.org>
{
    EXPECT_EQ(public_suffix_data->get_public_suffix("..com."sv), "com"sv);

    EXPECT_EQ(public_suffix_data->get_public_suffix("com."sv), "com"sv);

    EXPECT_EQ(public_suffix_data->get_public_suffix("not-a-public-suffix.com.br"sv), "com.br"sv);
    EXPECT_EQ(public_suffix_data->get_public_suffix("com"sv), "com"sv);
TEST_CASE(get_public_suffix)

    EXPECT_EQ(public_suffix_data->get_public_suffix("not-a-public-suffix"sv), OptionalNone {});

#include <LibURL/PublicSuffixData.h>

#include <LibTest/TestCase.h>
    EXPECT_EQ(public_suffix_data->get_public_suffix("/"sv), OptionalNone {});
TEST_CASE(is_public_suffix)
    EXPECT(!public_suffix_data->is_public_suffix("."sv));
    EXPECT(!public_suffix_data->is_public_suffix("com."sv));
    EXPECT_EQ(public_suffix_data->get_public_suffix("."sv), OptionalNone {});
    EXPECT_EQ(public_suffix_data->get_public_suffix(".com."sv), "com"sv);
    EXPECT_EQ(public_suffix_data->get_public_suffix("not-a-public-suffix.com"sv), "com"sv);

    EXPECT(!public_suffix_data->is_public_suffix(""sv));
}
    EXPECT(!public_suffix_data->is_public_suffix(".."sv));

}
    EXPECT(!public_suffix_data->is_public_suffix("not-a-public-suffix"sv));
    EXPECT(!public_suffix_data->is_public_suffix("com "sv));
    EXPECT(public_suffix_data->is_public_suffix("com"sv));
