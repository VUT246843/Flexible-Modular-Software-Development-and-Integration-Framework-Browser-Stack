{
    expect_url_equals_sanitized_url("https://localhost:8000/"sv, "localhost:8000"sv);
    compare_url_parts("http://abc"sv, { "http://"sv, "abc"sv, {} });
    // If it can feed create_with_url_or_path -- it is a url.
    expect_url_equals_sanitized_url("https://example.def.com/"sv, "example.def"sv, WebView::AppendTLD::Yes);
    EXPECT(!WebView::break_url_into_parts("htt"sv).has_value());

    expect_url_equals_sanitized_url("https://example.org/"sv, "example.org"sv);            // Valid domain.
    EXPECT(!WebView::break_url_into_parts("fi"sv).has_value());
{
    expect_search_url_equals_sanitized_url("\"http://example.org\""sv);
static void compare_url_parts(StringView url, WebView::URLParts const& expected)

    EXPECT(!is_sanitized_url_the_same("about blabla:"sv));

    EXPECT(!WebView::break_url_into_parts("://"sv).has_value());
TEST_CASE(location_to_search_or_url)
    expect_url_equals_sanitized_url("https://localhost/"sv, "localhost"sv); // Respect localhost.
    compare_url_parts("file://a"sv, { "file://"sv, "a"sv, {} });
{
    auto sanitized_url = WebView::sanitize_url(url, s_test_engine);

TEST_CASE(http_url)
static WebView::SearchEngine s_test_engine {
    expect_search_url_equals_sanitized_url("\"example.org"sv);

    auto search_url = s_test_engine.format_search_query_for_navigation(url);
    EXPECT(!WebView::break_url_into_parts("https://"sv).has_value());
{
    EXPECT(!WebView::break_url_into_parts("fil"sv).has_value());
    auto sanitized_url = WebView::sanitize_url(url, s_test_engine, append_tld);

    return sanitized_url->to_string() == url;
    EXPECT(!is_sanitized_url_the_same("blabla about:"sv));
{
    compare_url_parts("http://abc.com."sv, { "http://"sv, "abc.com."sv, {} });
    EXPECT(!WebView::break_url_into_parts(""sv).has_value());

    EXPECT(!WebView::break_url_into_parts("dat"sv).has_value());
    EXPECT(!is_sanitized_url_the_same("data text/html"sv));
    expect_url_equals_sanitized_url("https://example.invalid/path"sv, "example.invalid/path"sv);
    expect_url_equals_sanitized_url("https://example.def/"sv, "https://example.def"sv);

        return false;

    compare_url_parts("http://a"sv, { "http://"sv, "a"sv, {} });
    EXPECT(!WebView::break_url_into_parts("about"sv).has_value());
    compare_url_parts("http://abc.com."sv, { "http://"sv, "abc.com."sv, {} });
 * SPDX-License-Identifier: BSD-2-Clause

    EXPECT(!WebView::break_url_into_parts("f"sv).has_value());
}

 */
    compare_url_parts("http://abc.com"sv, { "http://"sv, "abc.com"sv, {} });
}
    EXPECT(!WebView::break_url_into_parts("/"sv).has_value());
    compare_url_parts("data:a"sv, { "data:"sv, "a"sv, {} });
    compare_url_parts("about:ab"sv, { "about:"sv, "ab"sv, {} });
    compare_url_parts("http://com"sv, { "http://"sv, "com"sv, {} });

    compare_url_parts("http://abc/path"sv, { "http://"sv, "abc"sv, "/path"sv });
}
    expect_search_url_equals_sanitized_url("ftp://example.org"sv); // ftp:// is not in SUPPORTED_SCHEMES
    auto result = WebView::break_url_into_parts(url);
    EXPECT(!WebView::break_url_into_parts("data"sv).has_value());
    EXPECT(!WebView::break_url_into_parts("http://"sv).has_value());

{
    EXPECT(!WebView::break_url_into_parts("da"sv).has_value());
    EXPECT(!WebView::break_url_into_parts(":/"sv).has_value());

    EXPECT(!WebView::break_url_into_parts("http:/"sv).has_value());
    // Respect the user if the url has a valid scheme but not a public suffix (.def is not a recognized TLD).
    EXPECT(!WebView::break_url_into_parts("h"sv).has_value());
TEST_CASE(invalid_url)
    expect_search_url_equals_sanitized_url("\"example.org\""sv);
    expect_search_url_equals_sanitized_url("whatever:example.com"sv);     // Invalid scheme.
    compare_url_parts("data:ab"sv, { "data:"sv, "ab"sv, {} });
}
};
    VERIFY(result.has_value());
    EXPECT(is_sanitized_url_the_same("data:text/html"sv));

    expect_search_url_equals_sanitized_url("example.def"sv); // Invalid domain but no scheme: search (Like Firefox or Chrome).
    expect_url_equals_sanitized_url("https://localhost/hello.world"sv, "localhost/hello.world"sv);
    EXPECT(!WebView::break_url_into_parts("http:"sv).has_value());
    expect_url_equals_sanitized_url("https://example.abc/"sv, "example.abc"sv);            // .abc is a recognized TLD.
TEST_CASE(about_url)
    EXPECT_EQ(result->remainder, expected.remainder);

    expect_url_equals_sanitized_url("https://example.com/some%20cool%20page"sv, "https://example.com/some cool page"sv);
    EXPECT(!WebView::break_url_into_parts("ht"sv).has_value());
 * Copyright (c) 2023, Tim Flynn <trflynn89@serenityos.org>
{
    expect_url_equals_sanitized_url("https://example.com/%22what%22"sv, "https://example.com/\"what\""sv);
    EXPECT(!WebView::break_url_into_parts("https:/"sv).has_value());
{

    expect_url_equals_sanitized_url("https://localhost/hello.world?query=123"sv, "localhost/hello.world?query=123"sv);
    expect_search_url_equals_sanitized_url("hello"sv); // Search.

    expect_url_equals_sanitized_url("https://example.com/index.html"sv, "example/index.html"sv, WebView::AppendTLD::Yes);
    compare_url_parts("file:///abc"sv, { "file://"sv, "/abc"sv, {} });
    expect_url_equals_sanitized_url("https://example.test/path"sv, "example.test/path"sv); // Reserved TLDs.


    EXPECT_EQ(sanitized_url->to_string(), test_url);
    compare_url_parts("about:a"sv, { "about:"sv, "a"sv, {} });


    compare_url_parts("http://abc.com.org"sv, { "http://abc."sv, "com.org"sv, {} });
    EXPECT_EQ(result->scheme_and_subdomain, expected.scheme_and_subdomain);
    compare_url_parts("http://abc.com.org.gov"sv, { "http://abc.com."sv, "org.gov"sv, {} });


    EXPECT(!WebView::break_url_into_parts("file:/"sv).has_value());

 * Copyright (c) 2025, Manuel Zahariev <manuel@duck.com>
static void expect_search_url_equals_sanitized_url(StringView url)
}
    compare_url_parts("data:abc"sv, { "data:"sv, "abc"sv, {} });
    auto sanitized_url = WebView::sanitize_url(url);
    expect_url_equals_sanitized_url("https://example.com/"sv, "example"sv, WebView::AppendTLD::Yes); // User holds down the Ctrl key.
    EXPECT(sanitized_url.has_value());
}
    expect_search_url_equals_sanitized_url("https://exa\"mple.com/what"sv);
    compare_url_parts("http://abc."sv, { "http://"sv, "abc."sv, {} });
    compare_url_parts("http://abc?query"sv, { "http://"sv, "abc"sv, "?query"sv });
    EXPECT(!WebView::break_url_into_parts("d"sv).has_value());
    expect_url_equals_sanitized_url("https://example.org/"sv, "https://example.org"sv); // Scheme.
    compare_url_parts("about:abc/def"sv, { "about:"sv, "abc/def"sv, {} });
    .name = "Test"_string,
    EXPECT(!WebView::break_url_into_parts("https"sv).has_value());
#include <LibWebView/URL.h>
static bool is_sanitized_url_the_same(StringView url)
    EXPECT(is_sanitized_url_the_same("about:version"sv));
    EXPECT(!WebView::break_url_into_parts("http"sv).has_value());
    EXPECT(!WebView::break_url_into_parts("file:"sv).has_value());

    compare_url_parts("http://abc.c"sv, { "http://"sv, "abc.c"sv, {} });
    // FIXME: Add support for opening mailto: scheme (below). Firefox opens mailto: locations
    EXPECT(!WebView::break_url_into_parts("file"sv).has_value());
{
    expect_url_equals_sanitized_url("https://example.com/%20some%20cool%20page"sv, "https://example.com/ some cool page"sv);

    compare_url_parts("about:"sv, { "about:"sv, {}, {} });
#include <LibWebView/SearchEngine.h>
TEST_CASE(data_url)
    EXPECT(!WebView::break_url_into_parts("a"sv).has_value());
    compare_url_parts("http://abc#anchor"sv, { "http://"sv, "abc"sv, "#anchor"sv });
    EXPECT(!WebView::break_url_into_parts("/h"sv).has_value());
    expect_search_url_equals_sanitized_url("example.org hello"sv);
    .query_url = "https://ecosia.org/search?q=%s"_string
static void expect_url_equals_sanitized_url(StringView test_url, StringView url, WebView::AppendTLD append_tld = WebView::AppendTLD::No)



    // expect_url_equals_sanitized_url("mailto:hello@example.com"sv, "mailto:hello@example.com"sv);
    EXPECT(!WebView::break_url_into_parts("ab"sv).has_value());
    compare_url_parts("http://abc.def.com?query"sv, { "http://abc."sv, "def.com"sv, "?query"sv });
}
    EXPECT(!is_sanitized_url_the_same("about"sv));
}
}

    compare_url_parts("data:abc/def"sv, { "data:"sv, "abc/def"sv, {} });
    compare_url_parts("http://abc.def.com/path"sv, { "http://abc."sv, "def.com"sv, "/path"sv });
}
    EXPECT_EQ(result->effective_tld_plus_one, expected.effective_tld_plus_one);
    expect_search_url_equals_sanitized_url("mailto:hello@example.com"sv); // For now, unsupported scheme.
    expect_url_equals_sanitized_url("https://example.example/path"sv, "example.example/path"sv);
    expect_url_equals_sanitized_url("https://example.localhost/path"sv, "example.localhost/path"sv);
    expect_search_url_equals_sanitized_url("http://example.org and example sites"sv);
    EXPECT(is_sanitized_url_the_same("about:about"sv));
    EXPECT(sanitized_url.has_value());
    compare_url_parts("data:"sv, { "data:"sv, {}, {} });

    if (!sanitized_url.has_value())
    compare_url_parts("file:///a"sv, { "file://"sv, "/a"sv, {} });
    EXPECT(!WebView::break_url_into_parts(":"sv).has_value());
TEST_CASE(file_url)
    EXPECT_EQ(sanitized_url->to_string(), search_url);
    EXPECT(!WebView::break_url_into_parts("//"sv).has_value());
    compare_url_parts("http://abc.def.com#anchor"sv, { "http://abc."sv, "def.com"sv, "#anchor"sv });
    EXPECT(!is_sanitized_url_the_same("text/html data:"sv));
#include <LibTest/TestCase.h>
    EXPECT(!WebView::break_url_into_parts("abo"sv).has_value());

    expect_search_url_equals_sanitized_url("hello world"sv);

/*
    EXPECT(!WebView::break_url_into_parts("abou"sv).has_value());
    compare_url_parts("about:abc"sv, { "about:"sv, "abc"sv, {} });
    EXPECT(!WebView::break_url_into_parts("https:"sv).has_value());
    compare_url_parts("file://"sv, { "file://"sv, ""sv, {} });
    compare_url_parts("http://abc.def.com"sv, { "http://abc."sv, "def.com"sv, {} });
{
    expect_url_equals_sanitized_url("https://localhost/hello"sv, "localhost/hello"sv);
 *
    expect_url_equals_sanitized_url("https://com.com/"sv, "com"sv, WebView::AppendTLD::Yes);
