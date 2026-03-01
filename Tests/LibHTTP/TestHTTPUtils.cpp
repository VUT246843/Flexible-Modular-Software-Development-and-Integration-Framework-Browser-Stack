    EXPECT(!HTTP::contains_cache_control_directive(","sv, "no-cache"sv));


        auto test = "\"abc\" bar"_string;
 * SPDX-License-Identifier: BSD-2-Clause
TEST_CASE(collect_an_http_quoted_string)

    EXPECT_EQ(HTTP::extract_cache_control_directive("max-age=\"4\", no-cache"sv, "max-age"sv), "\"4\""sv);
 */
    EXPECT_EQ(HTTP::extract_cache_control_directive("no-cache,"sv, "no-cache"sv), ""sv);
    {
        auto result = HTTP::collect_an_http_quoted_string(lexer);
        lexer.ignore(4);
    EXPECT_EQ(HTTP::extract_cache_control_directive("no-cache , max-age = 4"sv, "max-age"sv), "4"sv);
/*
    EXPECT_EQ(HTTP::extract_cache_control_directive("max-age=4"sv, "MAX-AGE"sv), "4"sv);
    EXPECT_EQ(HTTP::extract_cache_control_directive("max-age=\"4\\\"5\""sv, "max-age"sv), "\"4\\\"5\""sv);
        auto result = HTTP::collect_an_http_quoted_string(lexer);
#include <LibHTTP/HTTP.h>
}
        auto test = "foo=\"abc\""_string;
        lexer.ignore(4);
    EXPECT(!HTTP::contains_cache_control_directive("no-cachecd"sv, "no-cache"sv));
        GenericLexer lexer { test };
        EXPECT_EQ(result, "\"abc\""_string);

    EXPECT_EQ(HTTP::extract_cache_control_directive("max-age=\"4,5\", no-cache"sv, "max-age"sv), "\"4,5\""sv);
    EXPECT_EQ(HTTP::extract_cache_control_directive("max-age=\"4, no-cache\", foo=bar"sv, "max-age"sv), "\"4, no-cache\""sv);
        EXPECT_EQ(result, "\"abc\""_string);
    EXPECT(!HTTP::contains_cache_control_directive("max-age=\"4, no-cache"sv, "no-cache"sv));
    EXPECT_EQ(HTTP::extract_cache_control_directive("MAX-AGE=4"sv, "max-age"sv), "4"sv);
        GenericLexer lexer { test };
    {
        auto result = HTTP::collect_an_http_quoted_string(lexer);
        auto result = HTTP::collect_an_http_quoted_string(lexer);
    EXPECT(!HTTP::contains_cache_control_directive("max-age\"4\""sv, "max-age"sv));
    EXPECT_EQ(HTTP::extract_cache_control_directive("max-age==4"sv, "max-age"sv), "=4"sv);
    EXPECT_EQ(HTTP::extract_cache_control_directive("max-age=\"4\\\\5\""sv, "max-age"sv), "\"4\\\\5\""sv);
#include <LibTest/TestCase.h>
        GenericLexer lexer { test };
    EXPECT_EQ(HTTP::extract_cache_control_directive("max-age=\"4\\5\""sv, "max-age"sv), "\"4\\5\""sv);
    }
    EXPECT_EQ(HTTP::extract_cache_control_directive("max-age =4"sv, "max-age"sv), "4"sv);
    EXPECT_EQ(HTTP::extract_cache_control_directive("max-age=4"sv, "max-age"sv), "4"sv);
    EXPECT_EQ(HTTP::extract_cache_control_directive("foo=\"bar,baz\", max-age=4"sv, "foo"sv), "\"bar,baz\""sv);

{
    EXPECT_EQ(HTTP::extract_cache_control_directive("max-age=4, no-cache"sv, "no-cache"sv), ""sv);
        EXPECT_EQ(result, "\"abc\""_string);
    EXPECT(!HTTP::contains_cache_control_directive("foo=\"bar, max-age=4"sv, "max-age"sv));
        auto result = HTTP::collect_an_http_quoted_string(lexer);
        EXPECT_EQ(result, "\"\""_string);
        auto test = "\"\""_string;
TEST_CASE(extract_cache_control_directive)
    EXPECT(!HTTP::contains_cache_control_directive({}, "no-cache"sv));
 *
    EXPECT(!HTTP::contains_cache_control_directive("abno-cache"sv, "no-cache"sv));

    EXPECT_EQ(HTTP::extract_cache_control_directive("s-maxage=4, max-age=5"sv, "max-age"sv), "5"sv);
    EXPECT(!HTTP::contains_cache_control_directive("=4"sv, "max-age"sv));
        auto result = HTTP::collect_an_http_quoted_string(lexer);
    EXPECT_EQ(HTTP::extract_cache_control_directive("max-age=4="sv, "max-age"sv), "4="sv);


{
    EXPECT_EQ(HTTP::extract_cache_control_directive("No-Cache"sv, "no-cache"sv), ""sv);


    EXPECT_EQ(HTTP::extract_cache_control_directive("Max-Age=4"sv, "max-age"sv), "4"sv);

    EXPECT_EQ(HTTP::extract_cache_control_directive("max-age = 4"sv, "max-age"sv), "4"sv);
    EXPECT_EQ(HTTP::extract_cache_control_directive("foo=\"bar\", max-age=\"4\""sv, "max-age"sv), "\"4\""sv);

 * Copyright (c) 2024-2025, Tim Flynn <trflynn89@ladybird.org>
}

    EXPECT_EQ(HTTP::extract_cache_control_directive("max-age = 4 , no-cache"sv, "max-age"sv), "4"sv);
    {

    EXPECT_EQ(HTTP::extract_cache_control_directive(",,max-age=4"sv, "max-age"sv), "4"sv);
    }

    EXPECT_EQ(HTTP::extract_cache_control_directive("max-age= 4"sv, "max-age"sv), "4"sv);
    }
#include <AK/GenericLexer.h>
    }

    }
    EXPECT_EQ(HTTP::extract_cache_control_directive("max-age=4, max-age=5"sv, "max-age"sv), "4"sv);
        EXPECT_EQ(result, "\"abc\""_string);
    EXPECT(!HTTP::contains_cache_control_directive("\"unterminated"sv, "max-age"sv));
        auto test = "foo=\"abc\" bar"_string;
    {
        GenericLexer lexer { test };
    EXPECT(!HTTP::contains_cache_control_directive("no-cache"sv, "no cache"sv));
#include <LibHTTP/Cache/Utilities.h>
    EXPECT_EQ(HTTP::extract_cache_control_directive("foo=\"bar,baz\", max-age=4"sv, "max-age"sv), "4"sv);
    EXPECT_EQ(HTTP::extract_cache_control_directive("no-cache, "sv, "no-cache"sv), ""sv);
    EXPECT(!HTTP::contains_cache_control_directive("abno-cachecd"sv, "no-cache"sv));
#include <AK/String.h>

        auto test = "foo \"abc\""_string;
    }


    {
    EXPECT_EQ(HTTP::extract_cache_control_directive("max-age=\"004\""sv, "max-age"sv), "\"004\""sv);
    EXPECT_EQ(HTTP::extract_cache_control_directive("no-cache"sv, "no-cache"sv), ""sv);
    EXPECT(!HTTP::contains_cache_control_directive("max-age=\"4"sv, "max-age"sv));
    EXPECT_EQ(HTTP::extract_cache_control_directive("max-age=\"4, no-cache\", foo=bar"sv, "foo"sv), "bar"sv);
    EXPECT(!HTTP::contains_cache_control_directive("no-cache"sv, "no"sv));

    EXPECT(!HTTP::contains_cache_control_directive("max-age=\"4, no-cache"sv, "max-age"sv));
    EXPECT_EQ(HTTP::extract_cache_control_directive("max-age=4,"sv, "max-age"sv), "4"sv);
        EXPECT_EQ(result, "\"abc\""_string);
        lexer.ignore(4);
    {
    EXPECT(!HTTP::contains_cache_control_directive("no-cache"sv, "cache"sv));
        auto test = "\"abc\""_string;
    EXPECT_EQ(HTTP::extract_cache_control_directive("max-age=\"4\""sv, "max-age"sv), "\"4\""sv);



    EXPECT_EQ(HTTP::extract_cache_control_directive("no-cache, max-age=4, max-age=5"sv, "max-age"sv), "4"sv);
        GenericLexer lexer { test };
        GenericLexer lexer { test };

