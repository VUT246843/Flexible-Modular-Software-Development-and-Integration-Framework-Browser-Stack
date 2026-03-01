        EXPECT_EQ(url->serialized_host(), "www.serenityos.org");
    auto url = URL::Parser::basic_parse("mailto:mail@example.com?subject=test"sv);
    EXPECT(!file1.is_same_origin_domain(file2));
    EXPECT(!url->fragment().has_value());
        EXPECT_EQ(url->serialized_host(), "www.serenityos.org");
        auto url = URL::Parser::basic_parse(ipv4_url);
    auto url = URL::Parser::basic_parse("file://courage/my/file"sv);
    EXPECT(https_default.is_same_origin_domain(https_path));
        VERIFY(domain.has_value());
        EXPECT_EQ(url->username(), "username%21%24%25");
        EXPECT_EQ(url->serialized_host(), "[2001:db8:85a3::8a2e:370:7334]"sv);
TEST_CASE(leading_whitespace)
        VERIFY(domain.has_value());
        EXPECT(!url.has_value());
        EXPECT(!domain.has_value());
}
{
}
        auto url = URL::Parser::basic_parse(ipv4_url);
    }
TEST_CASE(public_suffix)
    EXPECT_EQ(url->scheme(), "about");
    EXPECT_EQ(URL::percent_decode(url->serialize_path()), "/_ünicöde_téxt_©");
    auto url = URL::Parser::basic_parse("file:///my/file#fragment"sv);
    EXPECT_EQ(url->scheme(), "file");
    auto https_444 = URL::Parser::basic_parse("https://www.ladybird.org:444"sv).value().origin();
    EXPECT(maybe_url.has_value());
    {
        EXPECT(!domain.has_value());
    EXPECT(!url->fragment().has_value());

}
    auto many_at_symbols = MUST(String::repeated('@', 500'000));
    auto file2 = URL::Parser::basic_parse("file:///tmp/b.txt"sv).value().origin();
        EXPECT(!url->fragment().has_value());
    }
        EXPECT(!url->fragment().has_value());
    EXPECT_EQ(url->serialize(), "mailto:mail@example.com");
    auto site1_https_second_url = URL::Parser::basic_parse("https://www.ladybird.org/some/file/path"sv).value();
{
{

 */
    EXPECT(!URL::Parser::basic_parse(horror_url).has_value());
    }
    EXPECT_EQ(url.path_segment_count(), 4u);
    EXPECT_EQ(url->serialize(), "file://courage/my/file");
    }
        auto url = URL::Parser::basic_parse(ipv6_url);
}
        auto url = URL::Parser::basic_parse(url_with_username_and_password);
        EXPECT(url.has_value());
    }

    {
    auto url = URL::Parser::basic_parse("file:///my/file/test%23file.txt"sv);
        constexpr auto ipv4_url = "http://127.0.0.1/index.html"sv;
        EXPECT_EQ(url->to_byte_string(), "http://example.com/iNdEx.HtMl#fRaGmEnT");
    {
        EXPECT_EQ(url->serialize_path(), "/index.html");
    {
    EXPECT_EQ(URL::Parser::basic_parse("file:///my/file"sv), URL::Parser::basic_parse("file://localhost/my/file"sv));
        Optional<URL::URL> url = URL::Parser::basic_parse("http://example.com/?shift_jis=✓"sv, {}, nullptr, {}, "shift_jis"sv);
    EXPECT_EQ(URL::Parser::basic_parse("http://www.serenityos.org:80/"sv)->serialize(), "http://www.serenityos.org/");
    EXPECT_EQ(URL::Parser::basic_parse("http://a/b/"sv)->complete_url("c"sv)->serialize(), "http://a/b/c");
    auto url = URL::Parser::basic_parse("about:blank"sv);
        EXPECT_EQ(url->port_or_default(), 80);
{
    }
        EXPECT_EQ(url->serialized_host(), "0.0.1.0"sv);
    {
}
        constexpr auto ipv4_url = "http://888888888"sv;
    EXPECT_EQ(url.serialize_path(), "/home/anon/");
        EXPECT_EQ(url->serialized_host(), "example.com"sv);
    EXPECT(!https_default.is_same_origin_domain(other_host));
    EXPECT_EQ(url.file_path(), "C:/home/anon/README.md");
    EXPECT_EQ(URL::Parser::basic_parse("http://a/b"sv)->complete_url("c/"sv)->serialize(), "http://a/c/");
    auto opaque_origin = URL::Origin::create_opaque();

    EXPECT(opaque1.is_same_origin_domain(opaque1));
    {
    }
    {
        EXPECT(!domain.has_value());
    {
}
}
    EXPECT_EQ(URL::Parser::basic_parse("http://serenityos.org:80:80/"sv).has_value(), false);
        VERIFY(domain.has_value());
        EXPECT_EQ(*domain, "example.com"sv);
    auto url = URL::Parser::basic_parse("http://example.com/_ünicöde_téxt_©"sv);
    }
        EXPECT_EQ(url->port_or_default(), 80);
        EXPECT_EQ(domain->public_suffix(), OptionalNone {});
        constexpr auto ipv4_url = "http://256"sv;
TEST_CASE(ipv4_address)
    EXPECT_EQ(url->serialized_host(), "");
        auto domain = URL::Parser::parse_host("com"sv);
    maybe_url = URL::create_with_file_scheme("/home/anon/");
        EXPECT(!domain.has_value());
    auto https_default = URL::Parser::basic_parse("https://www.ladybird.org"sv).value().origin();
    EXPECT(!opaque_origin.is_same_site(second_opaque_origin));
    EXPECT(url.has_value());
        EXPECT_EQ(url->port_or_default(), 443);
TEST_CASE(get_registrable_domain)
{
    EXPECT_EQ(url->serialize_path(), "/my/file");



        auto url = URL::Parser::basic_parse(mixed_case_url);
    {
        EXPECT_EQ(url->fragment(), "%E2%9C%93");
    EXPECT_EQ(URL::Parser::basic_parse("http://example.com/index.html"sv), URL::Parser::basic_parse("http://ex%61mple.com/index.html"sv));
    }
        EXPECT(!url.has_value());
TEST_CASE(file_url_with_fragment)
    EXPECT_EQ(URL::Parser::basic_parse("http//serenityos.org"sv).has_value(), false);
    EXPECT(maybe_url.has_value());
    EXPECT(URL::Parser::basic_parse("http://serenityos.org"sv)->equals(URL::Parser::basic_parse("http://serenityos.org#test"sv).value(), URL::ExcludeFragment::Yes));
    auto url = URL::Parser::basic_parse("mailto:mail@example.com"sv);

    EXPECT(ip1.is_same_origin_domain(ip2));


        EXPECT(url.has_value());
}
}
        auto url = URL::Parser::basic_parse(bad_ipv6_url);
    {
        VERIFY(domain.has_value());

    auto subdomain = URL::Parser::basic_parse("https://sub.ladybird.org"sv).value().origin();
    EXPECT_EQ(URL::Parser::basic_parse("http://serenityos.org:abc"sv).has_value(), false);
    EXPECT_EQ(url->serialize(), "file:///my/file");
        EXPECT_EQ(url->scheme(), "https");
        EXPECT_EQ(domain->public_suffix(), "com."sv);
    EXPECT_EQ(url.path_segment_at_index(1), "home");
{
    }
    }
    EXPECT_EQ(url->to_byte_string(), "https://foo.com/");
        EXPECT_EQ(url->serialize_path(), "/");
        EXPECT_EQ(url->port_or_default(), 80);
    EXPECT(maybe_url.has_value());

{
    EXPECT(!site1_https_url.origin().is_same_site(site1_http_url.origin()));
    EXPECT(!opaque1.is_same_origin_domain(a_relaxed));

{
        EXPECT_EQ(url->fragment(), "");
        EXPECT(!url->query().has_value());
    }
}
        EXPECT_EQ(url->serialized_host(), "www.serenityos.org");
        auto url = URL::Parser::basic_parse("http://www.serenityos.org/index.html?foo=1&bar=2&baz=/?#frag/ment?test#"sv);
    url = maybe_url.release_value();
        EXPECT_EQ(URL::percent_decode(url->username()), "username!$%"sv);
    auto url = URL::Parser::basic_parse("file:///my/file"sv);

    {
        auto domain = URL::Parser::parse_host("www.example.com"sv);
    EXPECT_EQ(URL::Parser::basic_parse("http://a/b/"sv)->complete_url("c/"sv)->serialize(), "http://a/b/c/");
        auto domain = URL::Parser::parse_host("example.إختبار"sv);
    EXPECT_EQ(url.path_segment_at_index(0), "C:");

TEST_CASE(file_url_without_hostname)
    {
        auto url = URL::Parser::basic_parse(ipv4_url);
        EXPECT_EQ(domain->public_suffix(), "com"sv);
    EXPECT(sub_url.has_value());
    {
        auto const& url_with_long_username = MUST(String::formatted("http://{}:@test.com/index.html", username));
    EXPECT_EQ(url->serialize_path(), "/my/file");
        EXPECT_EQ(url->scheme(), "http");
        constexpr auto url_with_percent_encoded_credentials = "http://username%21%24%25:password%21%24%25@test.com/index.html"sv;
    EXPECT(!url.fragment().has_value());
{
    }
{
 *
        EXPECT_EQ(url->serialized_host(), "www.serenityos.org");
    EXPECT_EQ(URL::Parser::basic_parse("file:///my/file%23test"sv)->serialize(), "file:///my/file%23test");
    }
        auto const& password = MUST(String::repeated('a', 50000));
{
    {
    auto ip1 = URL::Parser::basic_parse("https://127.0.0.1"sv).value().origin();

    EXPECT_EQ(url.path_segment_at_index(0), "C:");
        EXPECT_EQ(url.has_value(), true);
        auto domain = URL::Parser::parse_host("whatwg.github.io"sv);
    EXPECT_EQ(url->query(), "subject=test");
{
        EXPECT(!domain.has_value());

{
    EXPECT_EQ(URL::Parser::basic_parse("http://serenityos.org:80:80"sv).has_value(), false);
    EXPECT(base_url->complete_url("../index.html#fragment"sv)->equals(*base_url));
}


    EXPECT_EQ(url->scheme(), "http");
    EXPECT_EQ(url->serialize_path(), "/my/file");
#else
    // Origin domain
{


    EXPECT(!url->query().has_value());
    }
    }
        auto domain = URL::Parser::parse_host("github.io"sv);

        EXPECT(url.has_value());
    {
        auto url = URL::Parser::basic_parse("https://www.serenityos.org1/index.html"sv);
    }
}
    EXPECT_EQ(url->serialize_path(), "/test.html");
{
    EXPECT(https_default.is_same_origin_domain(https_443));
    auto http_origin = URL::Parser::basic_parse("http://www.ladybird.org"sv).value().origin();
        VERIFY(domain.has_value());
}
    // Host mismatch (no domain relaxation)
        constexpr auto bad_ipv6_url = "https://[oops]/index.html"sv;
        auto url = URL::Parser::basic_parse(url_with_long_password);
{
/*
    }
        EXPECT_EQ(url->to_byte_string(), "http://example.com/INDEX.HTML#FRAGMENT");

        auto domain = URL::Parser::parse_host("a.example"sv)->registrable_domain();
    {
    auto url = URL::Parser::basic_parse("file://localhost/my/file"sv);
    }
    url = URL::Parser::basic_parse("file:///home/anon/"sv).value();
    EXPECT_EQ(url.path_segment_at_index(3), "");

    EXPECT_EQ(url->serialize(), streetview_url);
        EXPECT_EQ(url->serialize_path(), "/index.html");

        auto url = URL::Parser::basic_parse("http://www.serenityos.org"sv);


        EXPECT_EQ(url.has_value(), true);
{
    auto c_relaxed = URL::Origin { "https"_string, "c.serenityos.org"_string, 443, "serenityos.org"_string };
        auto domain = URL::get_registrable_domain(".example.com"sv);
        constexpr auto ipv6_url = "http://[0:f:0:0:f:f:0:0]/index.html"sv;
    EXPECT(!url->fragment().has_value());
    }
    auto maybe_url = URL::create_with_file_scheme("/home/anon/README.md");
}
}
}
    EXPECT(url.has_value());
    }
        auto url = URL::Parser::basic_parse(upper_case_url);
        EXPECT_EQ(url->username(), username);
    EXPECT_EQ(url.path_segment_count(), 3u);

        EXPECT_EQ(url->serialized_host(), "test.com"sv);
        EXPECT_EQ(url->query(), "shift_jis=%26%2310003%3B");


        auto url = URL::Parser::basic_parse(upper_case_url);
TEST_CASE(trailing_whitespace)


    EXPECT_EQ(URL::Parser::basic_parse("http://www.serenityos.org:0/"sv)->serialize(), "http://www.serenityos.org:0/");
TEST_CASE(complete_url)
}
    }
        EXPECT(url.has_value());
    {
        EXPECT_EQ(url.has_value(), true);
    EXPECT(!url->query().has_value());
        EXPECT_EQ(url->password(), "password%21%24%25");
    EXPECT_EQ(url.port_or_default(), 0);
}
    EXPECT_EQ(url->serialize_path(), "/_%C3%BCnic%C3%B6de_t%C3%A9xt_%C2%A9");
        auto url = URL::Parser::basic_parse("http://www.serenityos.org/index.html?#"sv);
        EXPECT_EQ(url->serialized_host(), "www.serenityos.org1");
    {

    }
    {
        constexpr auto url_with_username_and_password = "http://username:password@test.com/index.html"sv;
        EXPECT_EQ(url->serialize_path(), "/~anon/test/page.html");
TEST_CASE(file_url_serialization)
    EXPECT_EQ(url.path_segment_at_index(1), "anon");
TEST_CASE(create_with_file_scheme)

}
        auto domain = URL::get_registrable_domain("foobar"sv);
    {
    EXPECT_EQ(url.path_segment_count(), 4u);
        EXPECT_EQ(domain->public_suffix(), "com"sv);
    EXPECT_EQ(url->scheme(), "file");
    auto opaque2 = URL::Origin::create_opaque();

    {
}
TEST_CASE(file_url_with_localhost)
        EXPECT_EQ(url->serialize_path(), "/"sv);

    }
    // Scheme mismatch
    {
    }

        EXPECT(url.has_value());
{
        EXPECT_EQ(url->serialize_path(), "/index.html");
        EXPECT_EQ(url->scheme(), "http");
    auto a_relaxed = URL::Origin { "https"_string, "a.ladybird.org"_string, 443, "ladybird.org"_string };
TEST_CASE(mailto_url_with_subject)
    EXPECT_EQ(URL::percent_decode(url->serialize_path()), "/my/file/test#file.txt");
    {
    EXPECT_EQ(URL::Parser::basic_parse("://:80"sv).has_value(), false);
        EXPECT_EQ(url->serialized_host(), "test.com"sv);
        EXPECT(!url->query().has_value());
    auto url = maybe_url.release_value();
    EXPECT_EQ(url->serialize_path(), "/home/index.html");

        EXPECT(!url->fragment().has_value());
    auto https_443 = URL::Parser::basic_parse("https://www.ladybird.org:443"sv).value().origin();
    auto b_relaxed = URL::Origin { "https"_string, "b.ladybird.org"_string, 443, "ladybird.org"_string };
    }
    }
    }


        EXPECT_EQ(domain->public_suffix(), "xn--kgbechtv"sv);
    url = URL::Parser::basic_parse("file://C:/home/anon/"sv).value();
    EXPECT(maybe_url.has_value());
        constexpr auto ipv6_url = "https://[2001:0db8:85a3:0000:0000:8a2e:0370:7334]/index.html"sv;
    EXPECT(!url->host().has_value());
    auto http_relaxed = URL::Origin { "http"_string, "a.ladybird.org"_string, 80, "ladybird.org"_string };

    EXPECT_EQ(url.path_segment_at_index(1), "anon");
    auto ip3 = URL::Parser::basic_parse("https://127.0.0.2"sv).value().origin();

TEST_CASE(some_bad_urls)
        EXPECT_EQ(url->query(), "foo=1&bar=2");
    EXPECT(!url.query().has_value());
    }
{
    }
    EXPECT(!site1_https_url.origin().is_same_site(site2_https_url.origin()));
    {
    }
{
        auto domain = URL::get_registrable_domain("github.io"sv);
    EXPECT(!a_relaxed.is_same_origin_domain(c_relaxed));
        auto domain = URL::get_registrable_domain(".com"sv);
    EXPECT_EQ(url->has_an_opaque_path(), false);
{
        EXPECT_EQ(url->port_or_default(), 80);
    EXPECT(!https_default.is_same_origin_domain(http_origin));
    }
    EXPECT_EQ(url.serialize_path(), "/home/anon/README.md");
        EXPECT_EQ(url->serialized_host(), "[0:f::f:f:0:0]"sv);
        Optional<URL::URL> url = URL::Parser::basic_parse("http://example.com/#✓"sv, {}, nullptr, {}, "shift_jis"sv);
    auto sub_url = url->complete_url("js/app.js"sv);
    EXPECT_EQ(url.scheme(), "file");
    // create_with_file_scheme doesn't work for Unix paths on Windows because it returns nothing if the path is not absolute
    auto site1_http_url = URL::Parser::basic_parse("http://www.ladybird.org"sv).value();
    auto other_host = URL::Parser::basic_parse("https://www.serenityos.org"sv).value().origin();
    EXPECT_EQ(url->serialized_host(), "courage");
        auto domain = URL::get_registrable_domain({});
        EXPECT(url.has_value());
    {

 * Copyright (c) 2018-2022, Andreas Kling <andreas@ladybird.org>
    auto site2_https_url = URL::Parser::basic_parse("https://www.serenityos.org"sv).value();
    EXPECT(!a_relaxed.is_same_origin_domain(b_unrelaxed));
#endif
        auto url = URL::Parser::basic_parse("https://localhost:1234/~anon/test/page.html"sv);
        EXPECT_EQ(url->fragment(), "frag/ment?test#");
    EXPECT_EQ(url.scheme(), "file");
        EXPECT_EQ(url.has_value(), false);
    auto second_opaque_origin = URL::Origin::create_opaque();
    }
}
        EXPECT_EQ(*domain, "example.com"sv);

TEST_CASE(create_with_file_scheme)
    EXPECT_EQ(URL::Parser::basic_parse("file:///home/vkoskiv/test/index.html"sv)->complete_url("static/foo.js"sv)->serialize(), "file:///home/vkoskiv/test/static/foo.js");
    EXPECT_EQ(url->path_segment_count(), 1u);
    EXPECT_EQ(URL::Parser::basic_parse("file:///my/file"sv)->serialize(), "file:///my/file");
    {
    {
    {
    EXPECT_EQ(url->scheme(), "file");
        EXPECT(!url->query().has_value());
TEST_CASE(query_with_non_ascii)
#ifndef AK_OS_WINDOWS
        EXPECT(url.has_value());
        EXPECT_EQ(url->scheme(), "http");
{
}
    EXPECT_EQ(url->path_segment_at_index(0), "mail@example.com");
    EXPECT_EQ(url->serialized_host(), "");
        EXPECT_EQ(url->query(), "utf8=%E2%9C%93");
    EXPECT_EQ(url->scheme(), "file");
    }
    EXPECT_EQ(url->serialize_path(), "/");
        EXPECT_EQ(*domain, "example.com"sv);
    }
        EXPECT(url.has_value());
        EXPECT_EQ(URL::percent_decode(url->password()), "password!$%"sv);
    constexpr auto streetview_url = "https://www.google.co.uk/maps/@53.3354159,-1.9573545,3a,75y,121.1h,75.67t/data=!3m7!1e1!3m5!1sSY8xCv17jAX4S7SRdV38hg!2e0!6shttps:%2F%2Fstreetviewpixels-pa.googleapis.com%2Fv1%2Fthumbnail%3Fpanoid%3DSY8xCv17jAX4S7SRdV38hg%26cb_client%3Dmaps_sv.tactile.gps%26w%3D203%26h%3D100%26yaw%3D188.13148%26pitch%3D0%26thumbfov%3D100!7i13312!8i6656"sv;
    EXPECT(!url->host().has_value());
    auto https_origin = URL::Parser::basic_parse("https://www.ladybird.org"sv).value().origin();
#include <LibTest/TestCase.h>
    EXPECT(url.has_value());

    EXPECT_EQ(url->serialize_path(), "/my/file");
    EXPECT_EQ(url.path_segment_at_index(3), "README.md");

}
        auto domain = URL::get_registrable_domain("ladybird.github.io"sv);
        EXPECT_EQ(url->query(), "foo=1&bar=2&baz=/?");
    EXPECT_EQ(url->port_or_default(), 0);
        EXPECT_EQ(url->serialized_host(), "localhost");
}
    auto base_url = URL::Parser::basic_parse("https://foo.com/"sv);
    {
    {


    {
    EXPECT_EQ(URL::Parser::basic_parse("https://vkoskiv.com/index.html"sv)->complete_url("static/foo.js"sv)->serialize(), "https://vkoskiv.com/static/foo.js");
    EXPECT(!url->fragment().has_value());
    {
{
        EXPECT_EQ(url->serialized_host(), "test.com"sv);
        constexpr auto ipv4_url = "http://0x.0x.0"sv;
        auto const& url_with_long_password = MUST(String::formatted("http://:{}@test.com/index.html", password));

        EXPECT(url.has_value());
        EXPECT_EQ(url->fragment(), "%E2%9C%93");
    EXPECT_EQ(url->path_segment_count(), 2u);
    auto opaque1 = URL::Origin::create_opaque();
    {
    EXPECT_EQ(url.serialize_path(), "/home/anon/");
}
        EXPECT_EQ(*domain, "ladybird.github.io"sv);
    EXPECT_EQ(URL::Parser::basic_parse("http://a/b"sv)->complete_url("c"sv)->serialize(), "http://a/c");
        auto url = URL::Parser::basic_parse("http://www.serenityos.org/index.html?foo=1&bar=2"sv);
TEST_CASE(ascii_only_url)
{
    }
    EXPECT_EQ(url->path_segment_count(), 1u);
    EXPECT_EQ(url->scheme(), "mailto");
    {
    }
    auto url = URL::Parser::basic_parse(streetview_url);
        EXPECT_EQ(domain->public_suffix(), "github.io"sv);
    auto url = base_url->complete_url("test.html"sv);
    EXPECT(url.has_value());

        EXPECT_EQ(url.has_value(), true);
        EXPECT(url.has_value());
    EXPECT_EQ(url.path_segment_at_index(2), "README.md");
        auto url = URL::Parser::basic_parse(bad_ipv4_url);
    }
{
        EXPECT_EQ(url->serialized_host(), "[::1]"sv);
        EXPECT(!url->fragment().has_value());
}
    {
        EXPECT_EQ(url.has_value(), true);
 * Copyright (c) 2025-2026, Shannon Booth <shannon@serenityos.org>
TEST_CASE(port_overflow)
{
    EXPECT_EQ(URL::Parser::basic_parse("https://www.serenityos.org:443/foo/bar.html?query#fragment"sv)->serialize(), "https://www.serenityos.org/foo/bar.html?query#fragment");
    EXPECT(!opaque1.is_same_origin_domain(https_origin));
    }
    EXPECT_EQ(URL::Parser::basic_parse("file://courage/my/file"sv)->serialize(), "file://courage/my/file");
{
    // Opaque and tuple origin

        EXPECT_EQ(url->port_or_default(), 1234);
    EXPECT(!url->query().has_value());
}
    EXPECT(!a_relaxed.is_same_origin_domain(http_relaxed));
        EXPECT(!url.has_value());
    {
    EXPECT(!url->host().has_value());
    EXPECT(!ip1.is_same_origin_domain(ip3));
    {
        EXPECT_EQ(url.has_value(), true);
    // IP literals
    }
        EXPECT(!url->query().has_value());
    EXPECT_EQ(url->path_segment_at_index(0), "home");
    EXPECT(url.has_value());
    EXPECT_EQ(URL::Parser::basic_parse("file://localhost/my/file"sv)->serialize(), "file:///my/file");
{
    {
        auto domain = URL::Parser::parse_host("sub.example.إختبار"sv);
}

    EXPECT_EQ(URL::Parser::basic_parse("file:///home/vkoskiv/test/index.html"sv)->complete_url("/static/foo.js"sv)->serialize(), "file:///static/foo.js");

    {
    auto file1 = URL::Parser::basic_parse("file:///tmp/a.txt"sv).value().origin();
TEST_CASE(file_url_with_encoded_characters)
    EXPECT(!url->fragment().has_value());


        EXPECT_EQ(domain->public_suffix(), "github.io"sv);
        EXPECT_EQ(url->serialized_host(), "test.com"sv);
    {
        auto domain = URL::get_registrable_domain("example.com"sv);
    auto url = URL::Parser::basic_parse("file:///"sv);
TEST_CASE(same_site)
    }
}
        constexpr auto upper_case_url = "HTTP://EXAMPLE.COM:80/INDEX.HTML#FRAGMENT"sv;
    EXPECT(opaque_origin.is_same_site(opaque_origin));
    EXPECT(!url.fragment().has_value());
        EXPECT_EQ(url->to_string(), "http://[0:f::f:f:0:0]/index.html"sv);
TEST_CASE(trailing_port)
    }
    auto ip2 = URL::Parser::basic_parse("https://127.0.0.1:443"sv).value().origin();
        auto url = URL::Parser::basic_parse(ipv4_url);
        auto domain = URL::Parser::parse_host("EXAMPLE.COM"sv);
        constexpr auto ipv4_url = "http://9111111111"sv;
}
    auto site1_https_url = URL::Parser::basic_parse("https://www.ladybird.org"sv).value();
TEST_CASE(file_url_with_hostname)
    EXPECT(!https_default.is_same_origin_domain(https_444));
    EXPECT_EQ(url.path_segment_at_index(2), "anon");

{
        VERIFY(domain.has_value());
#include <LibURL/Parser.h>
    url = maybe_url.release_value();
    }
TEST_CASE(leading_and_trailing_whitespace)
{
        EXPECT(url.has_value());
        EXPECT_EQ(url->scheme(), "http");
        constexpr auto mixed_case_url = "hTtP://eXaMpLe.CoM:80/iNdEx.HtMl#fRaGmEnT"sv;
    {
        EXPECT_EQ(url->serialize_path(), "/"sv);
        auto domain = URL::get_registrable_domain("com"sv);
        auto domain = URL::Parser::parse_host("b.b.example"sv)->registrable_domain();
    EXPECT_EQ(URL::Parser::basic_parse("serenityos.org"sv).has_value(), false);
        EXPECT_EQ(url->password(), password);
}
{
TEST_CASE(file_url_with_root_path)
    EXPECT(url.has_value());
#include <LibURL/URL.h>


        EXPECT_EQ(url->serialized_host(), "www.serenityos.org");

    EXPECT_EQ(url->serialize_path(), "/my/file/test%23file.txt");
    EXPECT_EQ(URL::Parser::basic_parse("http://serenityos.org:abc:80"sv).has_value(), false);
{

    EXPECT_EQ(url->serialize(), "about:blank");
    }
    EXPECT_EQ(url.path_segment_at_index(0), "home");
        auto url = URL::Parser::basic_parse(ipv6_url);
        EXPECT_EQ(url->scheme(), "http");
        EXPECT(!url->query().has_value());
    EXPECT(!url->query().has_value());
        constexpr auto upper_case_url = "http://example%25.com"sv;
        constexpr auto ipv6_url = "http://[::1]/index.html"sv;
    {
    EXPECT(!url.query().has_value());
    EXPECT(url.has_value());
    EXPECT(!url->query().has_value());
        EXPECT_EQ(url->to_string(), "https://[2001:db8:85a3::8a2e:370:7334]/index.html"sv);
    EXPECT_EQ(url->serialized_host(), "serenityos.org");
}
    auto url = URL::Parser::basic_parse("file:///home/index.html"sv);
    auto https_path = URL::Parser::basic_parse("https://www.ladybird.org/some/path"sv).value().origin();
        EXPECT_EQ(url->fragment(), "fragment");
}
    EXPECT(a_relaxed.is_same_origin_domain(b_relaxed));
    EXPECT(url.has_value());
        auto url = URL::Parser::basic_parse(mixed_case_url);

        EXPECT_EQ(url->serialized_host(), "127.0.0.1"sv);
TEST_CASE(fragment_with_non_ascii)
    {

}
    EXPECT(!opaque_origin.is_same_site(site1_https_url.origin()));
TEST_CASE(google_street_view)
        EXPECT(!url->query().has_value());
    EXPECT_EQ(url->fragment(), "fragment");
        EXPECT_EQ(url->serialize_path(), "/index.html");
{
    Optional<URL::URL> parsed_url = URL::Parser::basic_parse(""sv, base_url);
    EXPECT(url.has_value());
    auto base_url = URL::Parser::basic_parse("http://serenityos.org/index.html#fragment"sv);
    auto url = URL::Parser::basic_parse("http://example.com:8086"sv);
        EXPECT_EQ(url->serialize_path(), "/index.html");
    }
TEST_CASE(serialization)
    EXPECT_EQ(url->path_segment_at_index(0), "mail@example.com");
        EXPECT_EQ(url->password(), "password"sv);
}
        auto url = URL::Parser::basic_parse(ipv4_url);
        EXPECT_EQ(domain->public_suffix(), "com"sv);
    EXPECT_EQ(URL::Parser::basic_parse("://serenityos.org"sv).has_value(), false);
        EXPECT_EQ(url->to_string(), ipv6_url);
    EXPECT_EQ(url->port_or_default(), 0);
    }
    EXPECT_EQ(URL::Parser::basic_parse("http://serenityos.org:abc:80/"sv).has_value(), false);
        EXPECT_EQ(url->scheme(), "https");
        auto const& username = MUST(String::repeated('a', 50000));
        EXPECT_EQ(url->username(), "username"sv);
 * SPDX-License-Identifier: BSD-2-Clause
    auto maybe_url = URL::create_with_file_scheme("C:\\home\\anon\\README.md");
    }
        EXPECT_EQ(url->serialized_host(), "0.0.0.0"sv);
    EXPECT(base_url->equals(*parsed_url));
    EXPECT_EQ(url->serialize(), "mailto:mail@example.com?subject=test");
    {

    {
        EXPECT(!url->fragment().has_value());
        EXPECT(url.has_value());
        EXPECT_EQ(url->serialized_host(), "example.com"sv);
TEST_CASE(same_origin_domain)
    {
{
        EXPECT(url->password().is_empty());
        auto domain = URL::Parser::parse_host("إختبار"sv);

        EXPECT_EQ(*domain, "b.example"sv);
TEST_CASE(empty_url_with_base_url)
    EXPECT(!url->query().has_value());
    }
    EXPECT(site1_https_url.origin().is_same_site(site1_https_second_url.origin()));
    EXPECT_EQ(url.path_segment_at_index(2), "anon");

        EXPECT_EQ(url->serialize_path(), "/"sv);
    EXPECT(url.has_value());
}
        auto url = URL::Parser::basic_parse(ipv6_url);
        EXPECT(url.has_value());


    EXPECT_EQ(url->port_or_default(), 8086);
        EXPECT(url.has_value());
TEST_CASE(authority_state_lots_of_at_symbols)
    EXPECT_EQ(url.path_segment_at_index(1), "home");
        EXPECT_EQ(domain->public_suffix(), "com"sv);

        EXPECT_EQ(domain->public_suffix(), "xn--kgbechtv"sv);
TEST_CASE(file_url_relative)
    EXPECT_EQ(url->port_or_default(), 0);

        EXPECT_EQ(url->serialize_path(), "/index.html");
{
    // File scheme
    EXPECT_EQ(URL::Parser::basic_parse("https://vkoskiv.com/index.html"sv)->complete_url("/static/foo.js"sv)->serialize(), "https://vkoskiv.com/static/foo.js");
{
}
    {
TEST_CASE(invalid_domain_code_points)
}
    EXPECT(!url->query().has_value());
    EXPECT_EQ(url.path_segment_at_index(0), "home");
    }
    maybe_url = URL::create_with_file_scheme("C:/home/anon/");
    EXPECT(url.has_value());

    auto horror_url = MUST(String::formatted("ws::{}", many_at_symbols));
    EXPECT_EQ(url->scheme(), "mailto");
TEST_CASE(equality)
        EXPECT_EQ(url->scheme(), "https");
        auto domain = URL::get_registrable_domain("www.example.com"sv);

    EXPECT_EQ(url.serialize_path(), "/home/anon/");
        EXPECT(!url.has_value());
    EXPECT_EQ(url.serialize_path(), "/C:/home/anon/README.md");

    EXPECT_EQ(URL::Parser::basic_parse("http://www.serenityos.org:81/"sv)->serialize(), "http://www.serenityos.org:81/");
    // Same scheme + host + effective port
        auto url = URL::Parser::basic_parse(url_with_percent_encoded_credentials);
        EXPECT_EQ(domain->public_suffix(), "xn--kgbechtv"sv);
TEST_CASE(complete_file_url_with_base)
        EXPECT_EQ(url->query(), "");
        VERIFY(domain.has_value());
        EXPECT_EQ(url->serialized_host(), "52.251.94.56"sv);
    {
    {
    EXPECT_EQ(URL::Parser::basic_parse("http://example.com:123456789/"sv).has_value(), false);
    // Opaque origins
    EXPECT(!url->fragment().has_value());
    {
    EXPECT(url.has_value());
    EXPECT_EQ(url.path_segment_at_index(2), "");
TEST_CASE(mailto_url)
TEST_CASE(about_url)
{
        EXPECT_EQ(url->port_or_default(), 443);
}
        EXPECT_EQ(url->serialized_host(), "www.serenityos.org");
        EXPECT_EQ(url.has_value(), true);
    }
        Optional<URL::URL> url = URL::Parser::basic_parse("http://example.com/?utf8=✓"sv);
        EXPECT(!url->fragment().has_value());
{
        constexpr auto bad_ipv4_url = "https://127..0.0.1"sv;
    auto url = URL::Parser::basic_parse("      https://foo.com/   "sv);
    EXPECT_EQ(URL::Parser::basic_parse("http://www.serenityos.org/"sv)->serialize(), "http://www.serenityos.org/");
    EXPECT_EQ(sub_url->serialize_path(), "/home/js/app.js");
TEST_CASE(username_and_password)

    EXPECT(url.has_value());
    EXPECT_EQ(url->to_byte_string(), "https://foo.com/");
        EXPECT(url.has_value());
    EXPECT_EQ(url->path_segment_at_index(1), "index.html");
        auto domain = URL::Parser::parse_host("[2001:0db8:85a3:0000:0000:8a2e:0370:7334]"sv);
        EXPECT(url.has_value());
    {
        EXPECT_EQ(url->serialize_path(), "/"sv);
    EXPECT_EQ(parsed_url.has_value(), true);
    EXPECT_EQ(url->to_byte_string(), "https://foo.com/");
TEST_CASE(basic)
    EXPECT(url.has_value());
    EXPECT_NE(URL::Parser::basic_parse("http://serenityos.org/index.html"sv), URL::Parser::basic_parse("http://serenityos.org/test.html"sv));
    auto url = URL::Parser::basic_parse("   https://foo.com/"sv);
    EXPECT_EQ(url.serialize_path(), "/C:/home/anon/");
TEST_CASE(trailing_slash_with_complete_url)
        EXPECT_EQ(*domain, "a.example"sv);
        EXPECT(!url->fragment().has_value());
    url = URL::Parser::basic_parse("file:///home/anon/"sv).value();
        EXPECT_EQ(url->scheme(), "http");
        EXPECT_EQ(*domain, "example.com"sv);
    auto b_unrelaxed = URL::Parser::basic_parse("https://b.ladybird.org"sv).value().origin();
    EXPECT_EQ(url->scheme(), "file");
    auto url = URL::Parser::basic_parse("https://foo.com/   "sv);
    EXPECT_EQ(url.port_or_default(), 0);

    EXPECT(url.has_value());
        EXPECT_EQ(url->scheme(), "http");
    }
        auto domain = URL::Parser::parse_host("example.com"sv);
    }

    EXPECT(!opaque1.is_same_origin_domain(opaque2));
    EXPECT_EQ(URL::Parser::basic_parse("file:///my/directory/"sv)->serialize(), "file:///my/directory/");
        auto url = URL::Parser::basic_parse("https://www.serenityos.org/index.html"sv);
    EXPECT(!https_default.is_same_origin_domain(subdomain));
    EXPECT_EQ(url->serialize_path(), "blank");
        EXPECT(url->username().is_empty());
}
TEST_CASE(unicode)

    EXPECT_EQ(url->serialize(), "file:///my/file");
    EXPECT_EQ(url.serialize_path(), "/C:/home/anon/");
    }
    {
        EXPECT(!url->query().has_value());
        auto domain = URL::Parser::parse_host("www.example.com."sv);


    EXPECT_EQ(url.path_segment_count(), 3u);
        auto domain = URL::get_registrable_domain("sub.www.example.com"sv);
    auto url = maybe_url.release_value();
TEST_CASE(ipv6_address)
{
        constexpr auto mixed_case_url = "http://thing\u0007y/'"sv;
        auto url = URL::Parser::basic_parse(url_with_long_username);

{
        auto url = URL::Parser::basic_parse("http://www.serenityos.org/index.html#fragment"sv);
 * Copyright (c) 2021, the SerenityOS developers.
    EXPECT_EQ(url->scheme(), "file");
        EXPECT(url.has_value());
    EXPECT_EQ(URL::Parser::basic_parse("file:///my/file#fragment"sv)->serialize(), "file:///my/file#fragment");
    {
        EXPECT_EQ(url->port_or_default(), 80);
        Optional<URL::URL> url = URL::Parser::basic_parse("http://example.com/#✓"sv);
        EXPECT_EQ(url.has_value(), true);


