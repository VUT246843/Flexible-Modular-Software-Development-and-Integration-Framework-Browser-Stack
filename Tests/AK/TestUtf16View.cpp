    }
    EXPECT_EQ(u""sv.to_ascii_lowercase(), u""sv);
    EXPECT(!(Utf16View { "a"sv } > u"b"sv));
    size_t valid_code_units = 0;
    EXPECT_EQ(result, u"foo 🙃 boo 😀"sv);
        EXPECT_EQ(view.trim(whitespace, TrimMode::Left), u"\u180E   "sv);
        EXPECT_EQ(index, 3u);
        EXPECT(!invalid.validate(valid_code_units));
        Utf16View view { u"abc"sv };
    EXPECT(!(u"😀"sv >= u"😂"sv));
    EXPECT_EQ(valid_code_units, view.length_in_code_units());
        EXPECT_EQ(view.trim(whitespace, TrimMode::Both), u"word"sv);
    Utf16View view { string };
    }
        EXPECT_EQ(MUST(view.to_utf8(AllowLonelySurrogates::No)), utf8_string);
    EXPECT_EQ(u"FOOBAR"sv.to_ascii_uppercase(), u"FOOBAR"sv);
    EXPECT_EQ(iterator.peek(7), 0x1f643u);
    EXPECT(!iterator.peek(7).has_value());
    EXPECT_EQ(expected.size(), view.length_in_code_points());
    for (size_t i = 0; i < view.length_in_code_units(); ++i) {
        EXPECT_EQ(view.trim(whitespace, TrimMode::Left), u"word"sv);
    EXPECT_EQ(iterator.peek(8), 0x1f643u);
 */

    EXPECT(iterator.length_in_code_units() == 1);



    EXPECT_EQ(u"😀"sv.count(u"\xde00"sv), 1uz);
    EXPECT(!u"a"sv.ends_with(u"ab"sv));


    EXPECT(u"a"sv.contains(u'a'));
    auto expected = Array { (u32)1055, 1088, 1080, 1074, 1077, 1090, 44, 32, 1084, 1080, 1088, 33, 32, 128512, 32, 947, 949, 953, 940, 32, 963, 959, 965, 32, 954, 972, 963, 956, 959, 962, 32, 12371, 12435, 12395, 12385, 12399, 19990, 30028 };
}

    EXPECT_EQ(iterator.peek(2), 0x0432u);
    result = u"foo 😀 boo 😀"sv.replace(u"😀"sv, u"🙃"sv, ReplaceMode::All);
        EXPECT_EQ(test.split_view(u" "sv, SplitBehavior::Nothing), Vector({ u"foo"sv, u"bar"sv, u"baz"sv }));
    auto expected = Array { (u32)72, 101, 108, 108, 111, 32, 87, 111, 114, 108, 100, 33, 49, 49 };
    }
        EXPECT_EQ(index, 1u);
    EXPECT(u"a"sv.starts_with(u"a"sv));
    }
    {
        EXPECT_EQ(expected.size(), view.length_in_code_points());
        auto test = u"ωΣ2ωΣω"sv;
    EXPECT(u"😀"sv >= u"😀"sv);
        }
        EXPECT_EQ(view.trim(whitespace, TrimMode::Right), u"word"sv);
        EXPECT_EQ(test.split_view(u","sv, SplitBehavior::KeepEmpty), Vector({ u"a"sv, u""sv, u""sv, u"b"sv }));
        EXPECT_EQ(view.code_unit_at(0), 0x61u);
TEST_CASE(to_ascii_uppercase)
TEST_CASE(ends_with)
    }
}
    EXPECT_EQ(u"😀😀😀"sv.count(u"😀"sv), 3uz);


}

        EXPECT_EQ(test.split_view("x"sv, SplitBehavior::KeepEmpty), Vector({ u"a"sv, u""sv, u"b"sv, u"c"sv, u"d"sv }));

    EXPECT(emoji.starts_with(u"😀"sv));
        EXPECT_EQ(code_point, expected[i++]);
    {
        EXPECT_EQ(view.trim(u"😀"sv, TrimMode::Right), u"😀wfh"sv);

        EXPECT_EQ(view.trim(whitespace, TrimMode::Left), u"word"sv);
TEST_CASE(split_view)


    EXPECT_EQ(iterator.peek(4), 0x1f643u);
    EXPECT_EQ(view.code_point_offset_of(2), 1uz);
        EXPECT_EQ(view.previous_code_point_at(index), (u32)0xdc00);
    Utf16View view { u"Привет, мир! 😀 γειά σου κόσμος こんにちは世界"sv };

    }

    EXPECT_EQ(4u, view.find_code_unit_offset(u""sv, 4).value());
{
    }
    EXPECT(!u"a"sv.starts_with(u"b"sv));
    }
    auto conversion_result = Utf16String::from_utf8("😀foo😀bar"sv);

    EXPECT(!(u""sv < u""sv));
        for (u32 code_point : view) {

    {
    EXPECT_EQ(iterator.peek(0), 0x0438u);
{
{
    for (auto it = view.begin(); it != view.end(); ++it) {
        EXPECT_EQ(MUST(view.to_utf8()), "😀"sv);
    EXPECT_EQ(u"foo 😀 bar"sv, "foo 😀 bar"sv);
    EXPECT(!emoji.starts_with(u"a"sv));
}
    EXPECT(!u"abc"sv.ends_with(u"ab"sv));

    auto string = Utf16String::from_utf8("Привет 😀"sv);

    EXPECT(!Utf16View { ""sv }.contains(u'a'));
        invalid = u"\xdfff"sv;
    EXPECT_EQ(view.iterator_at_code_unit_offset(view.length_in_code_units()), view.end());
{
TEST_CASE(decode_utf16)
    EXPECT_EQ(u"aaaa"sv.count(u"aa"sv), 3uz);


        EXPECT_EQ(view.previous_code_point_at(index), (u32)'b');
        auto test = u"axxbx"sv;
        EXPECT_EQ(view.length_in_code_units(), 4uz);
    {
}
    }

TEST_CASE(replace)
{
    EXPECT_EQ(i, expected.size());
    }
        EXPECT_EQ(view.previous_code_point_at(index), (u32)'c');
{
    EXPECT(u""sv >= u""sv);
    EXPECT_EQ(expected.size(), view.length_in_code_points());
    EXPECT_NE(u"foo 😀 bar"sv, "foo 😂 bar"sv);
    {
    EXPECT(u"😂"sv > u"😀"sv);
#include <AK/StringView.h>
        Utf16View view { u"AB\xdc00"sv };
    EXPECT_EQ(result, u"fee 😀 bee 😀"sv);
        EXPECT_EQ(view.previous_code_point_at(index), (u32)'a');
    {
    // Unpaired low surrogate.
    EXPECT(!(u"a"sv < u"a"sv));
    result = u"foo 😀 boo 😀"sv.replace(u"😀 "sv, u"🙃 "sv, ReplaceMode::All);
}
        Utf16View view { u"AB\xd800\xd800"sv };
{
    EXPECT_EQ(iterator.peek(1), 0x0020u);
{
        size_t i = 0;
    EXPECT(u"abc"sv.ends_with(u""sv));
    }

        EXPECT(view.to_utf8(AllowLonelySurrogates::No).is_error());
{
    }
    EXPECT_EQ(iterator.peek(1), 0x0440u);
    EXPECT(emoji.starts_with(u"😀🙃"sv));
    }
    EXPECT(u"😀"sv < u"😂"sv);

        Utf16View view { string };

    EXPECT(!emoji.starts_with(u"🙃"sv));
        invalid = u"\xd800\xe000"sv;
    EXPECT_EQ(view.length_in_code_points(), 0zu);

        EXPECT_EQ(view.length_in_code_units(), 1u);
    EXPECT(!iterator.peek(8).has_value());
        for (u32 code_point : view) {
    EXPECT(u" "sv.is_ascii_whitespace());
        EXPECT_EQ(i, expected.size());

        EXPECT_EQ(view.previous_code_point_at(index), (u32)'g');

    EXPECT_EQ(u"abc"sv.count(u"abc"sv), 1uz);
    EXPECT(!u"b"sv.contains_any_of({ { 'a' } }));
    auto iterator = view.begin();
{

    EXPECT(++iterator != view.end());
    }
        // High surrogate followed by high surrogate.
TEST_CASE(to_ascii_titlecase)
    EXPECT(!Utf16View { "b"sv }.contains(u'a'));
        Utf16View view { u"\xd83d"sv };
        EXPECT_EQ(test.split_view("x"sv, SplitBehavior::Nothing), Vector({ u"a"sv, u"b"sv }));
}
    EXPECT_EQ(u"FOO 😀 BAR"sv.to_ascii_lowercase(), u"foo 😀 bar"sv);
    EXPECT(emoji.ends_with(u"😀🙃"sv));
    EXPECT(!(u""sv > u""sv));
TEST_CASE(equals_ignoring_case)
    {
    EXPECT_EQ(*iterator, 0x0442u);
        EXPECT_EQ(test.split_view("x"sv, SplitBehavior::Nothing), Vector({ u"a"sv, u"b"sv, u"c"sv, u"d"sv }));
        EXPECT_EQ(view.code_unit_at(0), 0x61u);
    EXPECT(Utf16View { "a"sv } <= u"aa"sv);
    EXPECT_EQ(view.code_point_offset_of(8), 6uz);

    EXPECT(!emoji.ends_with(u"😀"sv));
        EXPECT_EQ(index, 1u);
TEST_CASE(is_ascii_whitespace)
    EXPECT_EQ(iterator.peek(0), 0x1f643u);
    EXPECT(!u""sv.contains_any_of({}));
    EXPECT(view.validate(valid_code_units));
    Utf16View whitespace { u" "sv };
        Utf16View view { u"abc"sv };
    EXPECT_EQ(5u, view.find_code_unit_offset(u"😀"sv, 1).value());
    EXPECT_EQ(u"😀"sv.count(u"\xd83d"sv), 1uz);
        EXPECT_EQ(view.code_unit_at(1), 0xde43u);
        // High surrogate followed by high surrogate.
    EXPECT_EQ(iterator.peek(3), 0x1f600u);
        EXPECT_EQ(valid_code_units, 0uz);
    EXPECT(emoji.ends_with(u"🙃"sv));
        EXPECT_EQ(view.trim(whitespace, TrimMode::Left), u"word   "sv);
        for (u32 code_point : view) {
    EXPECT(!u"abc"sv.starts_with(u"b"sv));
    EXPECT_EQ(result, u"fee bee"sv);
    EXPECT(++iterator != view.end());

        EXPECT_EQ(view.trim(u"😀"sv, TrimMode::Left), u"wfh😀"sv);
    EXPECT(u"😀"sv <= u"😂"sv);
    EXPECT(u"b"sv >= u"a"sv);

    EXPECT_EQ(iterator.peek(4), 0x1f600u);

        EXPECT_EQ(test.split_view('x', SplitBehavior::Nothing), Vector({ u"a"sv, u"b"sv }));

        FAIL("Iterating a null UTF-16 string should not produce any values");

        EXPECT_EQ(test.split_view(u","sv, SplitBehavior::KeepTrailingSeparator), Vector({ u"a,"sv, u"b"sv }));
    }
    EXPECT_EQ(MUST(view.to_utf8(AllowLonelySurrogates::No)), ""sv);

    EXPECT(u"abc"sv.starts_with(u""sv));
    EXPECT_EQ(iterator.peek(2), 0x0442u);

    EXPECT_NE(u"foo bar"sv, ""sv);
    {
    EXPECT(Utf16View { string1 }.equals_ignoring_case(Utf16View { string2 }));
    EXPECT(!(Utf16View { "a"sv } >= u"b"sv));
    EXPECT(!u"😀"sv.is_ascii());
{
    EXPECT_EQ(result, u""sv);
    EXPECT_EQ(u"abc"sv.count(u"b"sv), 1uz);
        EXPECT_EQ(view.trim(whitespace, TrimMode::Right), u"   word"sv);
}
{
    EXPECT(iterator.length_in_code_units() == 1);
 * SPDX-License-Identifier: BSD-2-Clause
    {

    auto conversion_result = Utf16String::from_utf8("😀Foo😀Bar"sv);
    EXPECT(u"\t"sv.is_ascii_whitespace());
    Utf16View view { u"Привет 😀🙃"sv };
{
    EXPECT(!u"abc"sv.ends_with(u"b"sv));
    // Surrogate pair (emoji).
    }
    EXPECT_EQ(*iterator, 0x041fu);
    {
}
    {
    EXPECT(u"ab"sv.contains(u'a'));

    size_t i = 0;
    Utf16View view { string };
    EXPECT_EQ(view.code_point_offset_of(0), 0uz);

    EXPECT(!u"\ufeff"sv.is_ascii_whitespace());
        EXPECT_EQ(index, 1u);
    EXPECT(!view.find_code_unit_offset(u"baz"sv).has_value());
    EXPECT(!u"😀"sv.contains_any_of({ { 0xd83d } }));
        Utf16View view { u"a\xdc00g"sv };
    EXPECT_EQ(valid_code_units, view.length_in_code_units());
    EXPECT(u"The quick (\"brown\") fox can't jump 32.3 feet, right?"sv.is_ascii());
    result = u"foo boo"sv.replace(u"o"sv, u"e"sv, ReplaceMode::All);
    {
        }
    EXPECT_EQ(view.code_unit_offset_of(11), 13uz);
    EXPECT_EQ(iterator.peek(1), 0x0435u);
        Utf16View view { u"a😀b"sv };
        EXPECT_EQ(valid_code_units, 0uz);
    EXPECT_EQ(4u, view.find_code_unit_offset_ignoring_case(u""sv, 4).value());

}
}
    EXPECT_EQ(u""sv, ""sv);
        size_t i = 0;
}
    EXPECT_EQ(iterator.peek(1), 0x0442u);
        EXPECT_EQ(view.trim(whitespace, TrimMode::Right), u"   \u180E"sv);
        auto test = u"axxbxcxd"sv;
    }
}

    EXPECT(!u"b"sv.contains(u"a"sv));
    EXPECT(!u"a"sv.starts_with(u"ab"sv));
        Utf16View view { u"\xdc00\xdc00"sv };

}
}
    EXPECT(u"a"sv.contains_any_of({ { 'a' } }));

    EXPECT_EQ(iterator.peek(0), 0x0440u);
    EXPECT(u"abc"sv.ends_with(u"bc"sv));
        EXPECT_EQ(MUST(view.to_utf8(AllowLonelySurrogates::Yes)), utf8_string);

    for (u32 code_point : view) {
        Utf16View view { u"AB\xd800\x0000"sv };
    }
    EXPECT_EQ(2u, view.find_code_unit_offset(u"foo"sv).value());
        EXPECT_EQ(test.split_view(u"xx"sv, SplitBehavior::KeepEmpty), Vector({ u"a"sv, u"bc"sv, u"d"sv, u""sv }));

    EXPECT_EQ(iterator.peek(0), 0x0432u);
    Utf16View const view { conversion_result };
    EXPECT(!Utf16View {}.starts_with(u" "sv));
            EXPECT_EQ(code_point, expected[i++]);
{
    EXPECT(!u"😀"sv.is_ascii_whitespace());
    EXPECT(u"ab"sv.contains_any_of({ { 'a' } }));
            EXPECT_EQ(code_point, expected[i++]);
    EXPECT_EQ(u""sv.to_ascii_uppercase(), u""sv);

{
        size_t index = 3;

        auto utf8_string = "Привет, мир! 😀 γειά σου κόσμος こんにちは世界"_string;
        EXPECT_EQ(i, expected.size());
    EXPECT(!u""sv.contains(u'a'));
    EXPECT_EQ(view.code_unit_offset_of(3), 4uz);
    EXPECT(Utf16View {}.starts_with(u""sv));
        EXPECT_EQ(test.split_view('x', SplitBehavior::KeepEmpty), Vector({ u"a"sv, u""sv, u"b"sv, u"c"sv, u"d"sv }));
    auto string = Utf16String::from_utf8("Привет, мир! 😀 γειά σου κόσμος こんにちは世界"sv);
{
    EXPECT_EQ(*iterator, 0x0432u);

    EXPECT(!(u"😀"sv > u"😂"sv));
    size_t valid_code_units = 0;
    EXPECT_EQ(*iterator, 0x1f643u);

    EXPECT_EQ(iterator.peek(6), 0x1f643u);
{

        EXPECT_EQ(valid_code_units, 0uz);
        EXPECT_EQ(index, 2u);
}
}
    EXPECT_EQ(view.code_unit_offset_of(0), 0uz);
{
    EXPECT(!u"\u00a0"sv.is_ascii_whitespace());
        // Lonely low surrogate.
    for (u32 code_point : view) {
 *
        EXPECT_EQ(valid_code_units, 0uz);
    EXPECT(iterator.length_in_code_units() == 1);
    EXPECT_EQ(u"foo 😀 bar"sv.to_ascii_titlecase(), u"Foo 😀 Bar"sv);
    {
        EXPECT_EQ(valid_code_units, 0uz);
        EXPECT_EQ(test.split_view(u","sv, SplitBehavior::KeepTrailingSeparator | SplitBehavior::KeepEmpty), Vector({ u"a,"sv, u","sv, u","sv, u"b"sv }));
TEST_CASE(iterator_offset)
    {
    }
    size_t valid_code_units = 0;
    EXPECT(!(Utf16View { "a"sv } >= u"aa"sv));
    EXPECT(u"a"sv < u"aa"sv);
        Utf16View view { string };
        EXPECT_EQ(test.split_view(0x03A3u, SplitBehavior::Nothing), Vector({ u"ω"sv, u"2ω"sv, u"ω"sv }));
    EXPECT_EQ(view.code_point_offset_of(1), 0uz);
        EXPECT_EQ(expected.size(), view.length_in_code_points());
    {
        EXPECT_EQ(view.trim(whitespace, TrimMode::Both), u"word"sv);

        auto expected = Array { (u32)0x41, 0x42, 0xd800 };
    EXPECT(!(u"a"sv > u"b"sv));
    EXPECT_NE(u"foo bar"sv, "foo"sv);
    auto string = Utf16String::from_utf8("Hello World!11"sv);

        EXPECT_EQ(view.length_in_code_units(), 4uz);
    EXPECT(!u"foo 😀"sv.is_ascii());
}
        EXPECT_EQ(test.split_view(u"xx"sv, SplitBehavior::Nothing), Vector({ u"a"sv, u"bc"sv, u"d"sv }));

    EXPECT(!u"abc"sv.starts_with(u"bc"sv));
    EXPECT(!(u"😀"sv < u"😀"sv));
}
    size_t valid_code_units = 0;
TEST_CASE(previous_code_point_at)
    // Unpaired high surrogate.

    EXPECT(!Utf16View { string1 }.equals_ignoring_case(Utf16View { string2 }));
        Utf16View view { u"   word"sv };
    EXPECT(++iterator != view.end());
    {

    EXPECT(!u""sv.contains(u"a"sv));

    // ASCII text.
    Utf16View const view { conversion_result };
        EXPECT_EQ(view.trim(whitespace, TrimMode::Both), u"\u180E"sv);

    {
    EXPECT_EQ(iterator.peek(3), 0x0435u);
    EXPECT(u"abc"sv.starts_with(u"ab"sv));
        EXPECT_EQ(code_point, expected[i++]);
    EXPECT(view.validate(valid_code_units));
    EXPECT(u"ab"sv.contains(u"a"sv));
        EXPECT_EQ(view.previous_code_point_at(index), (u32)'a');
    auto expected = Array { (u32)1055, 1088, 1080, 1074, 1077, 1090, 44, 32, 1084, 1080, 1088, 33, 32, 128512, 32, 947, 949, 953, 940, 32, 963, 959, 965, 32, 954, 972, 963, 956, 959, 962, 32, 12371, 12435, 12395, 12385, 12399, 19990, 30028 };
        invalid = u"\xd800\xdbff"sv;
        invalid = u"\xd800"sv;

}
        EXPECT(!invalid.validate(valid_code_units));
    EXPECT_EQ(u"😀😀😀"sv.count(u"😀😀"sv), 2uz);
        EXPECT_EQ(index, 1u);
        EXPECT_EQ(view.trim(u"😀"sv, TrimMode::Both), u"wfh"sv);
    EXPECT(u""sv.contains(u""sv));
        EXPECT(!invalid.validate(valid_code_units));
        }
    EXPECT_EQ(result, u"feo"sv);
    EXPECT(!(u"b"sv <= u"a"sv));
        EXPECT_EQ(view.code_unit_at(0), 0xd83du);
        EXPECT_EQ(valid_code_units, 2uz);
    EXPECT(Utf16View { "a"sv } <= u"b"sv);
{
 * Copyright (c) 2021-2025, Tim Flynn <trflynn89@ladybird.org>
{
{
    EXPECT(view.validate(valid_code_units));
    EXPECT_NE(u"foo 😀 bar"sv, "foo"sv);
    }
    EXPECT(!(u"😂"sv <= u"😀"sv));
        EXPECT_EQ(test.split_view("x"sv, SplitBehavior::KeepEmpty), Vector({ u"a"sv, u""sv, u"b"sv, u""sv }));


    EXPECT(u"b"sv.contains_any_of({ { 'a', 'b' } }));
        EXPECT_EQ(valid_code_units, 0uz);
TEST_CASE(utf16_literal)
    EXPECT(!u"ab"sv.contains_any_of({ { 'c' } }));


        size_t i = 0;

    EXPECT_EQ(u""sv.to_ascii_titlecase(), u""sv);
TEST_CASE(code_point_offset_of)
    result = u""sv.replace(u"foo"sv, u"bar"sv, ReplaceMode::FirstOnly);
    }

        auto expected = Array { (u32)0x41, 0x42, 0xdc00 };
        size_t index = 3;
    EXPECT(!iterator.peek(3).has_value());

}
#include <AK/Utf16View.h>
    EXPECT_EQ(u"abc"sv.count(u"c"sv), 1uz);
    Utf16View invalid;
{
        // Lonely high surrogate.
        EXPECT_EQ(view.previous_code_point_at(index), (u32)'b');
    EXPECT_EQ(iterator.peek(4), 0x0020u);

        Utf16View view { u"word"sv };
}
    EXPECT_EQ(u"😀"sv.count(u"😀"sv), 1uz);
        EXPECT_EQ(test.split_view('x', SplitBehavior::KeepEmpty), Vector({ u"a"sv, u""sv, u"b"sv, u""sv }));
    EXPECT_EQ(u"abc"sv.count(u"ab"sv), 1uz);
}

    EXPECT_NE(u"foo 😀 bar"sv, ""sv);
        EXPECT_EQ(index, 0u);
        EXPECT(!invalid.validate(valid_code_units));
        EXPECT_EQ(view.length_in_code_units(), 3uz);
    EXPECT_EQ(iterator.peek(2), 0x1f643u);
    EXPECT(!u"😀 foo"sv.is_ascii());
        // High surrogate followed by non-surrogate.
    }
        // Valid UTF-16 followed by invalid code units.
    EXPECT_EQ(u"foobar"sv.to_ascii_uppercase(), u"FOOBAR"sv);
    EXPECT(u"abc"sv.ends_with(u"c"sv));
    }
    EXPECT(u"😀"sv.contains(u'\xde00'));
    EXPECT_EQ(iterator.peek(5), 0x1f600u);
    EXPECT(u"😀"sv <= u"😀"sv);
    EXPECT_EQ(MUST(view.to_utf8(AllowLonelySurrogates::Yes)), ""sv);
    size_t expected_offset = 0;
    EXPECT_EQ(iterator.peek(3), 0x0020u);
        Utf16View view { u"😀wfh😀"sv };
        EXPECT_EQ(i, expected.size());

    EXPECT_EQ(iterator.peek(3), 0x0442u);
    EXPECT_EQ(i, expected.size());
        EXPECT_EQ(code_point, expected[i++]);
        EXPECT_EQ(view.previous_code_point_at(index), (u32)'a');
    EXPECT_NE(u"foo bar"sv, "foo ba"sv);

    EXPECT(u"abc"sv.starts_with(u"abc"sv));
    EXPECT(!iterator.peek(5).has_value());
        invalid = u"\xd800\xd800"sv;
    EXPECT(!Utf16View { "b"sv }.contains(u'\xde00'));

    EXPECT(Utf16View {}.is_ascii_whitespace());
    EXPECT(u"\n"sv.is_ascii_whitespace());
    EXPECT_EQ(*iterator, 0x0438u);
        EXPECT_EQ(valid_code_units, 0uz);
    EXPECT_EQ(valid_code_units, view.length_in_code_units());
    {

    EXPECT_EQ(iterator.peek(2), 0x0438u);
    EXPECT(u"😀"sv.contains_any_of({ { 0x1f600 } }));
    EXPECT(u"😀"sv.contains(u"\xde00"sv));


    EXPECT_EQ(view.code_point_offset_of(3), 2uz);
    EXPECT_NE(u"foo 😂 bar"sv, "foo 😀 bar"sv);
    EXPECT(u"a"sv < u"b"sv);
        EXPECT_EQ(view.length_in_code_units(), 0u);
    EXPECT(!view.find_code_unit_offset_ignoring_case(u""sv, 16).has_value());

    EXPECT_EQ(u"abc"sv.count(u"d"sv), 0uz);
    EXPECT(Utf16View {}.ends_with(u""sv));
    EXPECT_EQ(view.code_unit_offset_of(6), 7uz);
}
}
        size_t index = 4;
    EXPECT_EQ(view.code_unit_offset_of(10), 12uz);
    auto string1 = Utf16String::from_utf8("foobar"sv);

    EXPECT_EQ(iterator.peek(4), 0x0442u);
    EXPECT(u"a"sv >= u"a"sv);

        EXPECT_EQ(MUST(view.to_utf8(AllowLonelySurrogates::Yes)), "\xed\xa0\xbd"sv);
TEST_CASE(find_code_unit_offset)
    EXPECT(!Utf16View { "b"sv }.contains(u'\xd83d'));
{
    EXPECT(view.validate());
        auto it = view.iterator_at_code_unit_offset(i);
}

        EXPECT_EQ(view.code_unit_at(1), 0x62u);
TEST_CASE(iterate_utf16)
#include <AK/Types.h>
        EXPECT(view.validate());
    EXPECT_EQ(iterator.peek(3), 0x1f643u);
    {
        size_t index = 3;
    EXPECT_EQ(view.length_in_code_units(), 39uz);
        EXPECT(view.validate());
    EXPECT_EQ(iterator.peek(4), 0x0435u);
TEST_CASE(validate_invalid_utf16)
    EXPECT(Utf16View { "a"sv }.contains(u'a'));
{
    EXPECT_EQ(u""sv.count({}), 0uz);
    EXPECT(emoji.ends_with(u""sv));
    EXPECT(Utf16View { "a"sv } < u"b"sv);
    Utf16View view { u"😂 foo 😀 bar"sv };


    EXPECT_EQ(*iterator, 0x1f600u);
    EXPECT_EQ(view.code_point_offset_of(4), 3uz);
    string2 = Utf16String::from_utf8("FooBar"sv);
    EXPECT_EQ(result, u"foo 🙃 boo 😀"sv);
    EXPECT(iterator.length_in_code_units() == 1);
    EXPECT_EQ(iterator.peek(0), 0x0020u);
    EXPECT(u""sv <= u""sv);
    EXPECT(u"a"sv.ends_with(u""sv));
TEST_CASE(decode_ascii)
}
        EXPECT_EQ(view.trim(whitespace, TrimMode::Left), u"word   "sv);
    {
        EXPECT(view.length_in_code_units() == 1);
    string1 = Utf16String::from_utf8(""sv);
        invalid = u"\xd800\x0000"sv;
TEST_CASE(contains_any_of)
    EXPECT(u"a"sv <= u"aa"sv);
    EXPECT(!(u"😂"sv < u"😀"sv));
TEST_CASE(iterator_at_code_unit_offset)
    EXPECT_EQ(u"foo 😀 bar"sv.to_ascii_uppercase(), u"FOO 😀 BAR"sv);
        EXPECT(!invalid.validate(valid_code_units));
    EXPECT(Utf16View { "a"sv } < u"aa"sv);
    EXPECT(!(u"a"sv > u"a"sv));
    EXPECT_EQ(result, u""sv);
    EXPECT_EQ(view.code_point_offset_of(9), 7uz);

    EXPECT(u"a"sv.is_ascii());

    EXPECT_EQ(iterator.peek(0), 0x0435u);
        EXPECT_EQ(expected.size(), view.length_in_code_points());
        EXPECT_EQ(index, 0u);
    EXPECT(u"a"sv.contains_any_of({ { 'a', 'b' } }));
TEST_CASE(encode_utf8)
        EXPECT_EQ(view.length_in_code_units(), 3uz);
    }
TEST_CASE(contains)
    auto result = u""sv.replace({}, {}, ReplaceMode::FirstOnly);
        invalid = u"\x0041\x0041\xd800"sv;
        EXPECT_EQ(index, 0u);
    EXPECT(!(u"a"sv >= u"aa"sv));

#include <AK/Array.h>
TEST_CASE(decode_utf8)
    EXPECT(++iterator != view.end());
        EXPECT_EQ(view.length_in_code_units(), 2u);
    EXPECT(u"😀"sv.contains(u"😀"sv));
    size_t i = 0;


        auto string = Utf16String::from_utf8(utf8_string);
        auto expected = Array { (u32)0x41, 0x42, 0xd800, 0xd800 };
    EXPECT(++iterator == view.end());
    EXPECT(!u"b"sv.contains(u'a'));
    EXPECT_EQ(result, u"foo 🙃 boo 🙃"sv);
    EXPECT(!u"a"sv.contains_any_of({ { 'b' } }));
    EXPECT(!iterator.peek(1).has_value());

        Utf16View view { u""sv };
        Utf16View view { u"🙃"sv };
    EXPECT(u"😀"sv.contains(u"\xd83d"sv));

        // Lonely low surrogate.
    }

    EXPECT_EQ(0u, view.find_code_unit_offset_ignoring_case(u""sv).value());
    EXPECT(!u"  \t \u00a0 \ufeff  "sv.is_ascii_whitespace());
    EXPECT_EQ(u"😀"sv.count({}), 2uz);
    }
        EXPECT(!invalid.validate(valid_code_units));
#include <AK/Utf16String.h>

    EXPECT_EQ(iterator.peek(0), 0x0442u);



    EXPECT(u"abc"sv.starts_with(u"a"sv));
    EXPECT(u"b"sv > u"a"sv);
        EXPECT_EQ(index, 2u);
    EXPECT_EQ(7u, view.find_code_unit_offset_ignoring_case(u"baR"sv).value());
    EXPECT(u"a"sv.contains(u"a"sv));
    EXPECT_EQ(iterator.peek(5), 0x0020u);
TEST_CASE(find_code_unit_offset_ignoring_case)
    EXPECT(u"ab"sv.contains_any_of({ { 'b' } }));
        EXPECT_EQ(MUST(view.to_utf8(AllowLonelySurrogates::Yes)), "\xed\xa0\xbd"sv);
}
    EXPECT_EQ(view.code_unit_offset_of(2), 3uz);
        EXPECT(!invalid.validate(valid_code_units));
    EXPECT(iterator.length_in_code_units() == 2);


}
{

        size_t index = 2;
    EXPECT(!view.find_code_unit_offset(u""sv, 16).has_value());
        invalid = u"\xdbff"sv;
    EXPECT_EQ(result, u"feo boo"sv);
{
        EXPECT_EQ(valid_code_units, 0uz);
{
    EXPECT_EQ(iterator.peek(5), 0x0442u);
TEST_CASE(substring_view)
    EXPECT_EQ(iterator.peek(3), 0x0432u);

    result = u"foo"sv.replace(u"bar"sv, u"baz"sv, ReplaceMode::FirstOnly);


    EXPECT(!u"😀"sv.contains_any_of({ { 0xde00 } }));
    EXPECT(!u"The quick (“brown”) fox can’t jump 32.3 feet, right?"sv.is_ascii());
    EXPECT_EQ(iterator.peek(6), 0x0020u);
    {
    EXPECT(emoji.starts_with(u""sv));
}
TEST_CASE(to_ascii_lowercase)
    {
        }
    EXPECT_EQ(u"foobar"sv.to_ascii_lowercase(), u"foobar"sv);
TEST_CASE(decode_invalid_utf16)
    EXPECT_EQ(u"foo bar"sv.to_ascii_titlecase(), u"Foo Bar"sv);
        EXPECT(!invalid.validate(valid_code_units));
    result = u"foo"sv.replace(u"foo"sv, u"bar"sv, ReplaceMode::FirstOnly);
    {
        EXPECT(view.validate());

        Utf16View view { u"   \u180E   "sv };

    EXPECT_EQ(0u, view.find_code_unit_offset(u"😀"sv).value());
    EXPECT_EQ(view.length_in_code_units(), 0zu);


        for (u32 code_point : view) {
        Utf16View view { u"AB\xd800"sv };

    EXPECT(u"foo\t\n\rbar\v\b123"sv.is_ascii());

    EXPECT_EQ(u"FOOBAR"sv.to_ascii_lowercase(), u"foobar"sv);
    EXPECT_NE(u"foo 😀 bar"sv, "foo 😀"sv);

    EXPECT(u"ab"sv.contains_any_of({ { 'a', 'b' } }));
TEST_CASE(comparison)
    EXPECT(Utf16View {}.is_ascii());
    EXPECT_EQ(u"abc"sv.count({}), 3uz);
    EXPECT_EQ(u"foobar"sv.to_ascii_titlecase(), u"Foobar"sv);

    EXPECT(u"a"sv <= u"a"sv);
        EXPECT_EQ(view.previous_code_point_at(index), (u32)0xdc00);
    auto string2 = Utf16String::from_utf8("FooBar"sv);
    }
    EXPECT(!view.find_code_unit_offset_ignoring_case(u"baz"sv).has_value());

    EXPECT_EQ(u"foo bar"sv, "foo bar"sv);
        view = view.substring_view(7, 1);
        Utf16View view { string };
    EXPECT(u"a"sv.ends_with(u"a"sv));
    EXPECT(!u"a"sv.contains_any_of({}));
    // Two consecutive unpaired low surrogates.
    EXPECT(!iterator.peek(0).has_value());
    EXPECT(++iterator != view.end());
    Utf16View view { u"😂 foo 😀 bar"sv };
        EXPECT(view.to_utf8(AllowLonelySurrogates::No).is_error());
    EXPECT(!iterator.peek(9).has_value());


    string2 = Utf16String::from_utf8(""sv);
    EXPECT_EQ(u"FooBar"sv.to_ascii_lowercase(), u"foobar"sv);
        EXPECT(!invalid.validate(valid_code_units));
        EXPECT_EQ(index, 1u);
    {

    EXPECT_EQ(result, u"foo"sv);
#include <LibTest/TestCase.h>
    }
    {

    auto emoji = u"😀🙃"sv;
    EXPECT_EQ(view.code_unit_offset_of(4), 5uz);
        auto test = u"a,,,b"sv;
}
#include <AK/String.h>
    result = u"foo"sv.replace(u"o"sv, u"e"sv, ReplaceMode::FirstOnly);

    Utf16View view { u"😂 foo 😀 bar"sv };
{

    EXPECT_EQ(view.code_point_offset_of(12), 10uz);
    EXPECT(u"ab😀"sv.contains_any_of({ { 0x1f600 } }));
    EXPECT(iterator.length_in_code_units() == 2);
TEST_CASE(equals_utf8)
    }

    {
{

        size_t i = 0;

    EXPECT(!(u"a"sv >= u"b"sv));


TEST_CASE(starts_with)
{
    EXPECT(u"a"sv <= u"b"sv);
    EXPECT_EQ(u""sv.count(u"a"sv), 0uz);
        EXPECT_EQ(index, 0u);
        expected_offset += it.length_in_code_units();
TEST_CASE(code_unit_offset_of)
{
        Utf16View view { u"   word   "sv };
    EXPECT_EQ(iterator.peek(2), 0x0020u);
    EXPECT_EQ(view.code_unit_offset_of(7), 9uz);
        EXPECT_EQ(index, 2u);

    EXPECT_EQ(expected.size(), view.length_in_code_points());
        EXPECT_EQ(view.previous_code_point_at(index), (u32)0xdc00);
    string1 = Utf16String::from_utf8(""sv);
    EXPECT_EQ(i, expected.size());
        EXPECT_EQ(view.previous_code_point_at(index), (u32)0x1f600);
    EXPECT(u"\r"sv.is_ascii_whitespace());
TEST_CASE(is_ascii)
    }


    EXPECT(!emoji.ends_with(u"a"sv));
    EXPECT_EQ(view.code_unit_offset_of(5), 6uz);
    EXPECT_EQ(view.code_unit_offset_of(1), 2uz);
    }
    {
    EXPECT(*iterator == ' ');
        invalid = u"\xdc00"sv;
            EXPECT_EQ(code_point, expected[i++]);
    for (u32 code_point : view) {
{
    EXPECT(Utf16View { string1 }.equals_ignoring_case(Utf16View { string2 }));
    EXPECT_EQ(iterator.peek(0), 0x041fu);
        EXPECT_EQ(view.previous_code_point_at(index), (u32)0xd800);
    EXPECT_EQ(view.code_point_offset_of(10), 8uz);
    EXPECT_EQ(7u, view.find_code_unit_offset(u"bar"sv).value());
    EXPECT(iterator.length_in_code_units() == 1);
    result = u"foo"sv.replace(u"o"sv, u"e"sv, ReplaceMode::All);

    EXPECT(!(u"a"sv > u"aa"sv));
    EXPECT_EQ(0u, view.find_code_unit_offset_ignoring_case(u"😀"sv).value());
    EXPECT_EQ(iterator.peek(1), 0x0432u);
    EXPECT(!iterator.peek(4).has_value());
    EXPECT(u"a"sv.starts_with(u""sv));
    EXPECT_EQ(2u, view.find_code_unit_offset_ignoring_case(u"foO"sv).value());

    {
        EXPECT_EQ(view.trim(whitespace, TrimMode::Both), u"word"sv);
    }
        EXPECT_EQ(view.code_unit_at(2), 0x63u);
    EXPECT_EQ(result, u"fee"sv);
    EXPECT_EQ(*iterator, 0x0440u);
        auto test = u"axxbcxxdxx"sv;

    Utf16View view { u"😂 foo 😀 bar"sv };
    EXPECT(!(u"😀"sv > u"😀"sv));
        EXPECT_EQ(view.trim(whitespace, TrimMode::Both), u"word"sv);
TEST_CASE(null_view)
    EXPECT_EQ(u"FOO BAR"sv.to_ascii_titlecase(), u"Foo Bar"sv);
    {
}
        EXPECT_EQ(view.previous_code_point_at(index), (u32)'a');
        EXPECT_EQ(view.trim(whitespace, TrimMode::Right), u"word"sv);
    EXPECT(!(u"b"sv < u"a"sv));
        EXPECT(view.length_in_code_units() == 2);
    EXPECT(iterator.length_in_code_units() == 1);
    EXPECT_EQ(iterator.peek(1), 0x0438u);
    EXPECT(++iterator != view.end());
    {
        EXPECT_EQ(view.previous_code_point_at(index), (u32)'g');

        Utf16View view { u"a"sv };
    result = u"foo 😀 boo 😀"sv.replace(u"o"sv, u"e"sv, ReplaceMode::All);
    EXPECT_EQ(view.code_unit_offset_of(9), 11uz);
    Utf16View view;
    EXPECT_EQ(view.code_point_offset_of(11), 9uz);
    EXPECT_EQ(u"FooBar"sv.to_ascii_uppercase(), u"FOOBAR"sv);
    for ([[maybe_unused]] auto it : view)
        EXPECT(!invalid.validate(valid_code_units));
    EXPECT_DEATH("Dereferencing Utf16CodePointIterator which is at its end.", *iterator);
    EXPECT(u"ab😀"sv.contains(u"😀"sv));
        Utf16View view { u"word   "sv };
    EXPECT_EQ(iterator.peek(6), 0x1f600u);
    {
    {
        auto test = u"foo bar baz"sv;

    EXPECT_EQ(u"abc"sv.count(u"a"sv), 1uz);
    EXPECT(++iterator != view.end());
        // High surrogate followed by non-surrogate.
TEST_CASE(trim)
    EXPECT_EQ(view.code_unit_offset_of(8), 10uz);
    EXPECT(u"😂"sv >= u"😀"sv);
    }
    EXPECT(iterator.length_in_code_units() == 1);
TEST_CASE(count)
    EXPECT_EQ(view.code_point_offset_of(5), 4uz);
    EXPECT(!(Utf16View { "a"sv } > u"aa"sv));
    EXPECT(u"😀"sv.contains(u'\xd83d'));
        auto expected = Array { (u32)0x41, 0x42, 0xd800, 0 };
    {
    EXPECT_EQ(result, u"bar"sv);
        EXPECT_EQ(view.length_in_code_units(), 3u);
        view = view.substring_view(7, 2);
        // Lonely high surrogate.
        EXPECT_EQ(view.iterator_offset(it), expected_offset);

    EXPECT_DEATH("Incrementing Utf16CodePointIterator which is at its end.", ++iterator);
    EXPECT(u"abc"sv.ends_with(u"abc"sv));
        EXPECT_EQ(index, 0u);
    }
/*
    EXPECT_EQ(view.iterator_offset(view.end()), view.length_in_code_units());

{
    EXPECT_EQ(iterator.peek(1), 0x1f643u);
    EXPECT(!iterator.peek(6).has_value());
    EXPECT(u" \t\r\n\v "sv.is_ascii_whitespace());
    EXPECT(++iterator != view.end());
    EXPECT_EQ(view.code_point_offset_of(7), 6uz);
    EXPECT_EQ(0u, view.find_code_unit_offset(u""sv).value());
    auto emoji = u"😀🙃"sv;
    }
    EXPECT_EQ(iterator.peek(7), 0x1f600u);
        EXPECT_EQ(view.trim(whitespace, TrimMode::Right), u"   word"sv);
        EXPECT_EQ(i, expected.size());
    EXPECT(!Utf16View {}.ends_with(u" "sv));
    EXPECT_EQ(*iterator, 0x0435u);
    EXPECT_EQ(view.code_point_offset_of(6), 5uz);
    EXPECT_EQ(iterator.peek(0), 0x1f600u);
    EXPECT(!iterator.peek(2).has_value());
    }
    EXPECT_EQ(iterator.peek(2), 0x0435u);

        invalid = u"\x0041\x0041\xd800"sv;
        EXPECT_EQ(expected.size(), view.length_in_code_points());
    EXPECT_EQ(u"FooBar"sv.to_ascii_titlecase(), u"Foobar"sv);
    {
    EXPECT(u"foo"sv.is_ascii());
    }
    result = u"foo boo"sv.replace(u"o"sv, u"e"sv, ReplaceMode::FirstOnly);
    EXPECT_EQ(u"abc"sv.count(u"bc"sv), 1uz);
    }
        EXPECT_EQ(valid_code_units, 2uz);

    EXPECT_EQ(iterator.peek(5), 0x1f643u);
    EXPECT_EQ(view.code_point_offset_of(13), 11uz);
    EXPECT_EQ(iterator.peek(1), 0x1f600u);
        Utf16View view { u"a\xd800g"sv };
}
    EXPECT_EQ(5u, view.find_code_unit_offset_ignoring_case(u"😀"sv, 1).value());
    EXPECT(!u"a"sv.ends_with(u"b"sv));
    EXPECT(!u"a"sv.is_ascii_whitespace());
        EXPECT_EQ(*it, view.code_point_at(i));
    size_t i = 0;
    }

    EXPECT_EQ(iterator.peek(2), 0x1f600u);
        EXPECT_EQ(test.split_view('x', SplitBehavior::Nothing), Vector({ u"a"sv, u"b"sv, u"c"sv, u"d"sv }));
    result = u"foo 😀 boo 😀"sv.replace(u"😀"sv, u"🙃"sv, ReplaceMode::FirstOnly);
        EXPECT(view.validate());

            EXPECT_EQ(code_point, expected[i++]);
