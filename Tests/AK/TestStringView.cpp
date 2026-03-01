    EXPECT_EQ(test_string_view.split_view('x'), Vector({ "a"sv, "b"sv }));
    EXPECT_EQ(test_string_view.split_view("xx"sv), Vector({ "a"sv, "bc"sv, "d"sv }));
    EXPECT_EQ(view.is_null(), false);

    EXPECT_EQ(test_string_view.split_view_if(predicate), Vector({ "a"sv, "b"sv, "c"sv, "d"sv }));
    StringView view { truth, strlen(truth) };
#undef do_test
    EXPECT(!test_string_view.ends_with("ABCDE"sv));
    auto string4 = "foo"sv;
    Function<bool(char)> predicate = [](char ch) { return ch == 'x' || ch == '_'; };
}
TEST_CASE(view_literal)
    EXPECT(test_string_view.starts_with("abc"sv, CaseSensitivity::CaseInsensitive));
    EXPECT(test_string_vector.at(3) == ByteString("d"));
    EXPECT(test_string_view.starts_with("ABCDEF"sv));
    EXPECT(test_string_vector.at(2) == ByteString("Hello there"));
}
    EXPECT_EQ("foo\nbar"sv.count_lines(), 2u);
    EXPECT_EQ("foo\r\nbar"sv.count_lines(), 2u);
    test_string = "```\nHello there\r\nHello there\n```";
        do_test();
    static_assert(test_constexpr.is_one_of("foo"sv, "bar"sv, "baz"sv)); \
#include <AK/Vector.h>
    EXPECT_EQ(test_string_view.find_any_of("/"sv, StringView::SearchDirection::Forward), 0U);
{
    EXPECT_EQ(test_string_view.find_last('_'), 9U);
    static_assert(test_constexpr.is_one_of("foo", "bar", "baz"));       \
{
{

    EXPECT_EQ(literal_view, test_string);
TEST_CASE(constexpr_stuff)
{

    test_string_vector = test_string_view.lines();
    EXPECT(!StringView().characters_without_null_termination());

    EXPECT(!test_string_view.ends_with("def"sv, CaseSensitivity::CaseSensitive));
    EXPECT_EQ(default_view, ""sv);
    ByteString foo1 = "foo";
    EXPECT_EQ("foo\r\nbar"sv.count_lines(StringView::ConsiderCarriageReturn::No), 2u);


    EXPECT_EQ(test_string_view.find_any_of("bc"sv, StringView::SearchDirection::Backward), 13U);

    StringView literal_view = "foo"sv;

    auto test_string_view = "aabbcc_xy_ccbbaa"sv;
TEST_CASE(count_lines)
    auto view1 = foo1.view();

    test_string_view = "axxbcxxdxx"sv;
    EXPECT_EQ(test_string_view.find_last('b'), 13U);
    StringView test_string_view = test_string.view();
{
    EXPECT_EQ(test_string_view.split_view_if(predicate, SplitBehavior::KeepEmpty), Vector({ "a"sv, ""sv, "b"sv, "c"sv, "d"sv }));
    EXPECT_EQ("foo\rbar\rbaz"sv.count_lines(), 3u);
{
TEST_CASE(construct_empty)
    test_string_view = "a,,,b"sv;
    StringView test_string_view = "axxbxcxd"sv;
    EXPECT_EQ(test_string_vector.at(1).is_empty(), true);
    }
        // Can initialize from ""sv.
    ByteString test_string = "a\rb\nc\r\nd";
    auto test_string_view = "aabbcc_xy_ccbbaa"sv;
    static_assert(std::random_access_iterator<StringView::ConstIterator>);
}

    EXPECT_EQ(test_string_view.find_any_of("bc"sv, StringView::SearchDirection::Forward), 2U);
    EXPECT_EQ(test_string_view.find('b'), 2U);
    auto test_string_view = "aabbcc_xy_ccbbaa"sv;
    EXPECT_EQ(view1, view2);
    EXPECT_EQ(literal_view.length(), test_string.length());
    EXPECT_EQ(test_string_view.find_any_of("defg"sv, StringView::SearchDirection::Forward).has_value(), false);
    EXPECT(test_string_vector.at(0) == ByteString("a"));
    EXPECT_EQ(test_string_vector.at(2).is_empty(), true);
    EXPECT(test_string_vector.at(3) == ByteString("```"));
    EXPECT_EQ(view, view);
TEST_CASE(split_view)
    test_string_view = "/"sv;
    ByteString test_string = "ABCDEF";

 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
    test_string_view = "ax_b_cxd"sv;
    EXPECT_EQ("foo\rbar"sv.count_lines(StringView::ConsiderCarriageReturn::No), 1u);
    Vector<StringView> test_string_vector = test_string_view.lines();
    EXPECT(test_string_vector.at(1) == ByteString("b"));

    EXPECT_EQ(test_string_view.split_view(","sv, SplitBehavior::KeepTrailingSeparator), Vector({ "a,"sv, "b"sv }));
{
TEST_CASE(case_insensitive_hash)
    test_string_view = "/"sv;
    EXPECT_EQ(""sv.count_lines(), 1u);
    StringView test_string_view = test_string.view();
}
    auto view2 = foo2.view();
    EXPECT_EQ(test_string_view.split_view("xx"sv, SplitBehavior::KeepEmpty), Vector({ "a"sv, "bc"sv, "d"sv, ""sv }));
    EXPECT_EQ("foo\rbar"sv.count_lines(), 2u);
    EXPECT_EQ("foo\r\nbar\r\nbaz"sv.count_lines(StringView::ConsiderCarriageReturn::No), 3u);
    EXPECT_EQ(test_string_view.split_view(","sv, SplitBehavior::KeepEmpty), Vector({ "a"sv, ""sv, ""sv, "b"sv }));
}
    EXPECT_EQ(test_string_view.find_last('/'), 0U);

    ByteString test_string = "ABCDEF";
    auto string3 = "aBcDeF"sv;
}

    EXPECT(test_string_vector.at(1) == ByteString("Hello there"));
    EXPECT(test_string_view.ends_with("def"sv, CaseSensitivity::CaseInsensitive));
    EXPECT_EQ(test_string_view.split_view("x"sv, SplitBehavior::KeepEmpty), Vector({ "a"sv, ""sv, "b"sv, ""sv }));

    static_assert(test_constexpr.length() == 3);                        \

    test_string_vector = test_string_view.lines();
    EXPECT_EQ(test_string_view.split_view("x"sv, SplitBehavior::KeepEmpty), Vector({ "a"sv, ""sv, "b"sv, "c"sv, "d"sv }));
    static_assert(test_constexpr != "fob"sv);                           \
    test_string_view = test_string.view();
}
TEST_CASE(find_last)

    static_assert(test_constexpr.substring_view(1).is_one_of("oo"sv));
    EXPECT_EQ(view1, foo1);
    EXPECT_EQ(view, truth);

    EXPECT_EQ(test_string_view.split_view('x'), Vector({ "a"sv, "b"sv, "c"sv, "d"sv }));
    ByteString empty = "";
    EXPECT(!test_string_view.starts_with("DEF"sv));
TEST_CASE(compare_views)
    EXPECT(!test_string_view.starts_with('B'));
    EXPECT_EQ("foo"sv.count_lines(), 1u);
    StringView default_view = {};
}
}
    EXPECT_EQ(view.characters_without_null_termination(), truth);
    EXPECT_EQ(test_string_vector.size(), 3u);
        constexpr StringView test_constexpr { "foo"sv };
    EXPECT_EQ("foo\nbar\nbax"sv.count_lines(), 3u);
    EXPECT_EQ(test_string_view.find_any_of("yx"sv, StringView::SearchDirection::Backward), 8U);
#include <LibTest/TestCase.h>
{
}
TEST_CASE(string_view_literal_operator)
    EXPECT(test_string_view.starts_with('A'));
    EXPECT_EQ(test_string_view.split_view(","sv, SplitBehavior::KeepTrailingSeparator | SplitBehavior::KeepEmpty), Vector({ "a,"sv, ","sv, ","sv, "b"sv }));
    EXPECT(test_string_vector.at(0) == ByteString("```"));
    EXPECT_EQ(test_string_view.find('n').has_value(), false);
    EXPECT_EQ(test_string_view.find_any_of("yx"sv, StringView::SearchDirection::Forward), 7U);
    EXPECT_EQ("foo\r\nbar\r\nbaz"sv.count_lines(), 3u);
#include <AK/ByteString.h>
    EXPECT_EQ(test_string_view.find_any_of("fghi"sv, StringView::SearchDirection::Backward).has_value(), false);
/*
TEST_CASE(find)
#define do_test()                                                       \
{
}
    EXPECT_EQ(test_string_view.split_view("x"sv), Vector({ "a"sv, "b"sv, "c"sv, "d"sv }));
    EXPECT_EQ(test_string_view.split_view('x', SplitBehavior::KeepEmpty), Vector({ "a"sv, ""sv, "b"sv, ""sv }));
    EXPECT(!test_string_view.starts_with("abc"sv, CaseSensitivity::CaseSensitive));
TEST_CASE(lines)
    auto empty_view = view1.substring_view(0, 0);
    auto string2 = "ABCDEF"sv;
}
    test_string = "\n\n\n";
    test_string_view = "axxbx"sv;
    EXPECT_EQ(test_string_view.find_any_of("/"sv, StringView::SearchDirection::Backward), 0U);
{
{

{
    EXPECT(!test_string_view.ends_with('E'));
{
    StringView test_string_view = test_string.view();
    EXPECT_EQ(empty.view(), ""sv);

    EXPECT_EQ(view1, foo2);


 * SPDX-License-Identifier: BSD-2-Clause
 *
    EXPECT(StringView().is_empty());
    EXPECT(!test_string_view.ends_with("ABCDEFG"sv));
    EXPECT(test_string_view.ends_with("DEF"sv));
    EXPECT(test_string_view.starts_with("AB"sv));
    {
    EXPECT_EQ(test_string_view.split_view('x', SplitBehavior::KeepEmpty), Vector({ "a"sv, ""sv, "b"sv, "c"sv, "d"sv }));
TEST_CASE(conforms_to_iterator_protocol)
    ByteString foo2 = "foo";
    EXPECT(StringView().is_null());
    EXPECT(test_string_view.ends_with("ABCDEF"sv));
    static_assert(!test_constexpr.is_empty());                          \
    EXPECT_EQ(test_string_vector.size(), 4u);


}
    ByteString test_string = "foo";
    EXPECT_EQ(test_string_view.find_last('3').has_value(), false);
{

    EXPECT_EQ(empty_view, ""sv);
    auto string1 = "abcdef"sv;
    EXPECT(test_string_vector.at(2) == ByteString("c"));
}
    char const* truth = "cats rule dogs drool";
TEST_CASE(find_any_of)
    EXPECT_EQ(test_string_view.split_view("x"sv), Vector({ "a"sv, "b"sv }));
    EXPECT_EQ("foo\rbar\rbaz"sv.count_lines(StringView::ConsiderCarriageReturn::No), 1u);

{
TEST_CASE(starts_with)
    EXPECT_NE(CaseInsensitiveASCIIStringViewTraits::hash(string1), CaseInsensitiveASCIIStringViewTraits::hash(string4));
    test_string_view = test_string.view();
    EXPECT(test_string_view.ends_with('F'));

    EXPECT_EQ(test_string_vector.size(), 4u);
    EXPECT_EQ(test_string_view.find('_'), 6U);
TEST_CASE(ends_with)


    EXPECT_EQ(view1, "foo");
}
    static_assert(test_constexpr != "fob");                             \

    EXPECT_EQ(CaseInsensitiveASCIIStringViewTraits::hash(string1), CaseInsensitiveASCIIStringViewTraits::hash(string3));
    EXPECT_EQ(CaseInsensitiveASCIIStringViewTraits::hash(string1), CaseInsensitiveASCIIStringViewTraits::hash(string2));

    EXPECT_EQ(StringView().length(), 0u);
 */

    EXPECT_EQ(test_string_vector.at(0).is_empty(), true);
