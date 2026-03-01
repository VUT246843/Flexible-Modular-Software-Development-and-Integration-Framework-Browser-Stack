
    EXPECT_EQ(result.protocol, "https"sv);
    EXPECT_EQ(result.protocol, "http"sv);
    EXPECT_EQ(result.port, ""sv);
    EXPECT_EQ(result.protocol, "https"sv);
}
    auto input = "https://cdn-*.example.com/*.jpg"_string;
    auto input = "/books/(\\d+)"_string;
    auto result = MUST(URL::Pattern::ConstructorStringParser::parse(input.code_points()));
    EXPECT_EQ(result.search, OptionalNone {});
    EXPECT_EQ(result.port, ""sv);
}
    EXPECT_EQ(result.search, "q=*&v=?&hmm={}&umm=()"sv);
TEST_CASE(pathname_with_regexp)
    EXPECT_EQ(result.password, OptionalNone {});
TEST_CASE(ipv6_with_port_number)

    EXPECT_EQ(result.hash, OptionalNone {});
}
    EXPECT_EQ(result.base_url, OptionalNone {});
    auto input = "http://[:address]/"_string;
    EXPECT_EQ(result.password, OptionalNone {});
    EXPECT_EQ(result.pathname, "/2022/feb/*"sv);
    EXPECT_EQ(result.base_url, OptionalNone {});
    EXPECT_EQ(result.pathname, OptionalNone {});
 */
    EXPECT_EQ(result.search, OptionalNone {});
    EXPECT_EQ(result.hash, "foo"sv);
    auto input = "https://example.com/#foo"_string;
    EXPECT_EQ(result.base_url, OptionalNone {});
    EXPECT_EQ(result.hash, OptionalNone {});
{
    EXPECT_EQ(result.base_url, OptionalNone {});
{
    EXPECT_EQ(result.password, OptionalNone {});
    EXPECT_EQ(result.search, ""sv);
    EXPECT_EQ(result.protocol, "data"sv);
    auto result = MUST(URL::Pattern::ConstructorStringParser::parse(input.code_points()));
    EXPECT_EQ(result.pathname, "/"sv);

    EXPECT_EQ(result.username, OptionalNone {});
    auto input = "http://[\\:\\:1]:8080"_string;

    EXPECT_EQ(result.search, OptionalNone {});
    EXPECT_EQ(result.username, OptionalNone {});
    EXPECT_EQ(result.protocol, "https"sv);
    EXPECT_EQ(result.password, OptionalNone {});
    EXPECT_EQ(result.base_url, OptionalNone {});
#include <LibTest/TestCase.h>
    EXPECT_EQ(result.port, OptionalNone {});
 * SPDX-License-Identifier: BSD-2-Clause

    EXPECT_EQ(result.port, ""sv);
TEST_CASE(basic_http_url_no_pattern_or_path)
    EXPECT_EQ(result.base_url, OptionalNone {});

    EXPECT_EQ(result.pathname, OptionalNone {});
    EXPECT_EQ(result.pathname, "/"sv);
    EXPECT_EQ(result.hash, OptionalNone {});
    EXPECT_EQ(result.password, OptionalNone {});
    EXPECT_EQ(result.hash, OptionalNone {});
    EXPECT_EQ(result.hostname, "example.com"sv);
    EXPECT_EQ(result.port, ""sv);
    EXPECT_EQ(result.hostname, "example.com"sv);
    EXPECT_EQ(result.username, OptionalNone {});
    auto result = MUST(URL::Pattern::ConstructorStringParser::parse(input.code_points()));
    EXPECT_EQ(result.base_url, OptionalNone {});
    EXPECT_EQ(result.port, ""sv);
{
    EXPECT_EQ(result.base_url, OptionalNone {});
    auto input = "http://www.serenityos.org"_string;
    EXPECT_EQ(result.username, OptionalNone {});
    EXPECT_EQ(result.search, OptionalNone {});
TEST_CASE(http_url_with_query)
    auto result = MUST(URL::Pattern::ConstructorStringParser::parse(input.code_points()));
/*
    auto input = "data\\:foobar"_string;
    auto input = "https://example.com/2022/feb/*"_string;
TEST_CASE(http_url_regexp_in_pathname_and_hostname)
{
    EXPECT_EQ(result.protocol, "https"sv);
    EXPECT_EQ(result.password, OptionalNone {});
    EXPECT_EQ(result.password, OptionalNone {});
 * Copyright (c) 2025, Shannon Booth <shannon@serenityos.org>
    EXPECT_EQ(result.pathname, "/books/(\\d+)"sv);
    EXPECT_EQ(result.hostname, "www.serenityos.org"sv);
    auto result = MUST(URL::Pattern::ConstructorStringParser::parse(input.code_points()));
}
    EXPECT_EQ(result.port, ""sv);
    EXPECT_EQ(result.base_url, OptionalNone {});
}
    EXPECT_EQ(result.username, OptionalNone {});
    auto input = "https://example.com/?q=*&v=?&hmm={}&umm=()"_string;
    auto result = MUST(URL::Pattern::ConstructorStringParser::parse(input.code_points()));
    EXPECT_EQ(result.port, "8080"sv);
 *
    auto input = "foo://bar"_string;
    EXPECT_EQ(result.base_url, OptionalNone {});

    EXPECT_EQ(result.search, OptionalNone {});
    EXPECT_EQ(result.hostname, ""sv);
{
    auto result = MUST(URL::Pattern::ConstructorStringParser::parse(input.code_points()));
    EXPECT_EQ(result.search, OptionalNone {});
TEST_CASE(ipv6_with_named_group)
{
    EXPECT_EQ(result.password, OptionalNone {});
TEST_CASE(matches_on_sub_url)
    EXPECT_EQ(result.username, OptionalNone {});
    EXPECT_EQ(result.search, OptionalNone {});
TEST_CASE(non_special_scheme_and_arbitrary_hostname)
    auto input = "https://{sub.}?example.com/foo"_string;
}
    EXPECT_EQ(result.port, ""sv);
    EXPECT_EQ(result.username, OptionalNone {});
TEST_CASE(data_url)
}
    EXPECT_EQ(result.hash, OptionalNone {});
    EXPECT_EQ(result.base_url, OptionalNone {});
#include <LibURL/Pattern/ConstructorStringParser.h>
    EXPECT_EQ(result.hostname, "example.com"sv);
    EXPECT_EQ(result.hash, OptionalNone {});
    EXPECT_EQ(result.protocol, "http"sv);
    EXPECT_EQ(result.password, OptionalNone {});
TEST_CASE(url_with_pathname_and_regexp)


    EXPECT_EQ(result.pathname, "/foo"sv);
    EXPECT_EQ(result.search, OptionalNone {});
{
    EXPECT_EQ(result.hostname, OptionalNone {});
    EXPECT_EQ(result.hostname, "[:address]"sv);
    auto result = MUST(URL::Pattern::ConstructorStringParser::parse(input.code_points()));
TEST_CASE(https_url_with_fragment)
    EXPECT_EQ(result.username, OptionalNone {});
    EXPECT_EQ(result.username, OptionalNone {});
{
    EXPECT_EQ(result.hostname, "[\\:\\:1]"sv);
    EXPECT_EQ(result.username, OptionalNone {});
}
    auto result = MUST(URL::Pattern::ConstructorStringParser::parse(input.code_points()));
    EXPECT_EQ(result.protocol, "https"sv);
    EXPECT_EQ(result.protocol, "foo"sv);
    auto result = MUST(URL::Pattern::ConstructorStringParser::parse(input.code_points()));
    EXPECT_EQ(result.username, OptionalNone {});
    EXPECT_EQ(result.search, OptionalNone {});

{
}
    EXPECT_EQ(result.protocol, "http"sv);

    EXPECT_EQ(result.hostname, "bar"sv);
    EXPECT_EQ(result.pathname, "/"sv);
    auto result = MUST(URL::Pattern::ConstructorStringParser::parse(input.code_points()));
    EXPECT_EQ(result.pathname, "/*.jpg"sv);
    EXPECT_EQ(result.hostname, "cdn-*.example.com"sv);
    EXPECT_EQ(result.hash, OptionalNone {});
    EXPECT_EQ(result.hash, OptionalNone {});
{

    EXPECT_EQ(result.password, OptionalNone {});
    EXPECT_EQ(result.pathname, OptionalNone {});
    EXPECT_EQ(result.hostname, "{sub.}?example.com"sv);
}
{
    EXPECT_EQ(result.port, ""sv);
    EXPECT_EQ(result.hash, OptionalNone {});

    EXPECT_EQ(result.password, OptionalNone {});
    EXPECT_EQ(result.pathname, "foobar"sv);
    EXPECT_EQ(result.port, ""sv);
}
    EXPECT_EQ(result.hash, OptionalNone {});
    EXPECT_EQ(result.protocol, OptionalNone {});
