

        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Both)), String {});
    auto test = [](auto string1, auto string2) {
    EXPECT_EQ(result, "a\u180E\u03C2\u180E");
    }

        auto string3 = "absscdssef"_string;
{
    {
        EXPECT_EQ(result, "word"sv);
        AllocatingMemoryStream stream;
    EXPECT(bar.is_one_of("bar"sv));
    EXPECT_EQ(result, "\u0130"sv);
        EXPECT(!string.find_byte_offset_ignoring_case("ß"sv, 5).has_value());
        EXPECT_EQ(parts[2], "ω"sv);

    EXPECT(emoji.starts_with(0x1F600));

        EXPECT_EQ(string.find_byte_offset_ignoring_case("ß"sv, 3), 3u);

        result = MUST(string.trim(" "sv, TrimMode::Left));

        EXPECT_EQ(unicode.bytes_as_string_view()[0], ascii);
        EXPECT_EQ(result, "word"sv);
        EXPECT_EQ(string1.bytes_as_string_view().length(), 10u);
    EXPECT(emoji.contains("\xF0\x9F\x98"sv));
    EXPECT_EQ(string1.bytes_as_string_view(), "foo"sv);
    }
    EXPECT("abc"_string.contains("ab"sv));
        auto string = "    word    "_string;

        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Right)), "ab \t cd \n ef"_string);
        EXPECT_EQ(string.is_short_string(), true);
    result = MUST("I\u0307"_string.to_lowercase("en"sv));
    {
    EXPECT_EQ("foobar"_string.to_ascii_lowercase(), "foobar"_string);
    EXPECT_EQ(string.bytes().size(), 8u);
    EXPECT(emoji.starts_with_bytes("\xF0\x9F\x98\x80\xF0"sv));
    EXPECT_EQ(*((uintptr_t*)&string2) % 2U, 1U);
    }
    EXPECT_EQ(string3, "A valid string!"sv);
        (void)String::number(static_cast<i64>(-123456789));
    EXPECT_EQ(result, "\u0130");
        auto result = MUST(string.trim("ω"sv, TrimMode::Both));
        EXPECT(string4.equals_ignoring_case(string1));
    EXPECT_EQ(string2.bytes().size(), 7u);
    EXPECT_EQ(result, "\u0130"sv);
    }

    }
        MUST(stream.write_value(0xffffffff));
    EXPECT_EQ(result, "ia\u0307"sv);
    result = MUST("j"_string.to_uppercase("lt"sv));
    EXPECT(foo.is_one_of(foo, bar));

        auto test = "foo bar baz"_string;
    {
{
        EXPECT_EQ(string, view);

        auto string = "ωΣωΣω"_string;
{
{
    // check for odd "pointer" value, i.e. short string flag
    EXPECT(foo.is_one_of(foo));
BENCHMARK_CASE(string_number_u16)
        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Right)), "abcdef"_string);
        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Right)), " \u00A0 abcdef"_string);
        EXPECT_EQ(string.find_byte_offset_ignoring_case("ß"sv), 0u);
        (void)String::number(static_cast<u16>(12345));
    auto string5 = String::from_utf8_with_replacement_character("\xEF\xBB\xBFWHF!"sv, String::WithBOMHandling::Yes);
    result = MUST("\u1FB7"_string.to_uppercase());
    // LATIN SMALL LIGATURE FL
        EXPECT_EQ(string.find_byte_offset_ignoring_case("s"sv, 5), 5u);
        auto string1 = MUST(String::repeated('a', 10));
    EXPECT_EQ(result, "J"sv);
{
        EXPECT(!string1.equals_ignoring_case(string4));


TEST_CASE(to_lowercase_special_casing_more_above)
}
    EXPECT(!"a"_string.starts_with(0x0062));
        EXPECT(string3.equals_ignoring_case(string1));
        EXPECT_EQ(string1.bytes_as_string_view().length(), 3u);
    // LATIN SMALL LIGATURE FFL
        auto string3 = "Ss"_string;
    EXPECT(String {}.is_ascii());
    result = MUST("\uFB04"_string.to_uppercase());
        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Right)), String {});

    result = MUST("\uFB05"_string.to_uppercase());
    for (size_t i = 0; i < 10'000'000; ++i) {


    auto string = "🦬🪒"_string;

    result = MUST("\u0130"_string.to_lowercase("en"sv));
        auto string1 = MUST(String::repeated('a', 0));
    }
        EXPECT_EQ(result, "word"sv);
        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Both)), "ab \t cd \n ef"_string);
    // GREEK SMALL LETTER UPSILON WITH DIALYTIKA AND TONOS
        MUST(stream.write_value(0xffffffff));
        auto parts = MUST(test.split(0x03A3u));
        __test_to_casefold();
    EXPECT_EQ(result, "\u0053\u0074"sv);

        auto string = " \u00A0 ab \t cd \n ef \u202F "_string;
    result = MUST("\u0130"_string.to_lowercase("tr"sv));
        EXPECT_EQ(index1, 0u);
        EXPECT_EQ(string.find_byte_offset_ignoring_case("ss"sv), 0u);
        EXPECT(!string2.is_short_string());
    // In BE: 0xD8 0x00
    }
        EXPECT_EQ(result, "ωΣωΣ"sv);
    result = MUST("I"_string.to_lowercase("lt"sv));
    EXPECT(!"a"_string.ends_with_bytes("ba"sv));
#include <AK/StringBuilder.h>
        auto index1 = string.find_byte_offset('f');
{

TEST_CASE(to_lowercase_special_casing_not_before_dot)
    EXPECT_EQ(String::bijective_base_from(730, String::Case::Upper), "ABC"sv);
    EXPECT_EQ(result, "I\u0307"sv);
    // Invalid surrogate pair in BE: high surrogate 0xD800 without low surrogate

        auto index1 = string.find_byte_offset("ω"sv);
        EXPECT_EQ(index3, 2u);
    EXPECT_EQ(result, "\uFB05");

    EXPECT(emoji.ends_with_bytes("\x83"sv));
    EXPECT(!emoji.starts_with(0x1F643));
        auto string4 = "aBSscDsSEf"_string;
}
{
    EXPECT_EQ(string.is_short_string(), false);
    EXPECT_EQ(string1, "friends!"sv);
        EXPECT_EQ(string.bytes_as_string_view(), test_view);

        auto string = "abcdef \u202F "_string;

    EXPECT_EQ(MUST(" - "_string.to_titlecase()), " - "sv);
    auto string5 = MUST(String::join(',', Array { 1, 2, 3 }, "[{}]"sv));

    result = MUST("I\u0307"_string.to_lowercase("tr"sv));

    result = MUST("i\u0307"_string.to_uppercase("en"sv));
    EXPECT_EQ(result, "\u0046\u004C");
        EXPECT_EQ(string1, "aaa"sv);
    EXPECT_EQ(four_thousand, "4000"sv);
    // LATIN CAPITAL LETTER I WITH DOT ABOVE
        EXPECT(!string1.equals_ignoring_case(string5));


        auto string4 = "dcba"_string;
        result = MUST(string.trim("ωΣ"sv, TrimMode::Left));
        EXPECT_EQ(index5, 8u);
{
        auto result = MUST(string.trim(" "sv, TrimMode::Both));

        result = MUST(string.trim("\t"sv, TrimMode::Right));
    EXPECT(!"abc"_string.contains({}));
    EXPECT("abc"_string.ends_with_bytes("abc"sv));
    auto foo = MUST(String::formatted("Hello {}", "friends"_string));
{
    };
#include <LibTest/TestCase.h>


    auto long_substring = MUST(superstring.substring_from_byte_offset(0, 10));
    EXPECT(!"abc"_string.starts_with_bytes("b"sv));
    EXPECT(emoji.ends_with_bytes("\x9F\x98\x80\xF0\x9F\x99\x83"sv));
    EXPECT_EQ(String::bijective_base_from(52, String::Case::Upper), "BA"sv);
        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Left)), "ab \t cd \n ef"_string);
    result = MUST("\u1FB6"_string.to_casefold());
}
        AllocatingMemoryStream stream;


    EXPECT_EQ(result, "i"sv);
    EXPECT_EQ(string1.bytes_as_string_view(), "foo bar"sv);
    EXPECT("abc"_string.contains("c"sv));
        EXPECT(string2.equals_ignoring_case(string1));
    EXPECT_EQ(result, "a\u180E\u03C2");
    {
    // LATIN CAPITAL LETTER J
    EXPECT_EQ(result, "\u1FC7");
        EXPECT_EQ(index4, 6u);
        EXPECT(string1.is_short_string());
    // GREEK SMALL LETTER OMEGA WITH PERISPOMENI AND YPOGEGRAMMENI
TEST_CASE(trim_whitespace)

    result = MUST("I\u0307"_string.to_lowercase("az"sv));
TEST_CASE(equals_ignoring_case)
    // LATIN SMALL LETTER J followed by COMBINING DOT ABOVE
TEST_CASE(from_utf16_be_with_replacement_character)
    auto string2 = "foo"_string;
{

    auto short_substring = MUST(superstring.substring_from_byte_offset(0, 5));
    }
    EXPECT_EQ(string2.is_short_string(), true);

    EXPECT_EQ(string1.bytes().size(), 3u);
    EXPECT_EQ(result, "\u0046\u0046");

}
    EXPECT_EQ(code_points[0], 0x1f9acu);
}
        EXPECT_EQ(string1, string2);
        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Left)), "abcdef"_string);
    }

    auto string2 = "foo bar"_string;
    MUST(stream.write_value<u8>(0xb0));

    result = MUST("\u1FF7"_string.to_titlecase());
        EXPECT_EQ(string.find_byte_offset_ignoring_case("SS"sv), 2u);
    // LATIN CAPITAL LETTER I
    {
    EXPECT(string2.is_error());
        EXPECT(string1.equals_ignoring_case(string2));
        EXPECT_EQ(string.bytes().size(), 19u);


    {

    auto four_thousand = String::roman_number_from(4000, String::Case::Upper);
        auto string = " \u00A0 abcdef"_string;
{
    auto nine = String::roman_number_from(9, String::Case::Upper);


    }


#include <AK/Vector.h>

        auto string2 = MUST(String::repeated(0x03C9U, 10));

        EXPECT(string2.equals_ignoring_case(string1));
    EXPECT(emoji.contains("\x9F"sv));
        EXPECT_EQ(result, "    word    "sv);
    }
        FixedMemoryStream stream(Bytes { bytes, sizeof(bytes) });
        EXPECT(string2.is_short_string());
        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Left)), String {});
        result = MUST(string.trim("ω"sv, TrimMode::Left));
    }
    // LATIN SMALL LIGATURE FFL
    EXPECT_EQ(MUST("foo \n \r bar \t baz"_string.to_titlecase()), "Foo \n \r Bar \t Baz"sv);

    EXPECT_EQ(result, "\u012f"sv);
    EXPECT_EQ(string3, "Ø"sv);

    EXPECT("abc"_string.contains("bc"sv));



        auto result = MUST(string.trim("ωΣ"sv, TrimMode::Both));
TEST_CASE(to_titlecase_unconditional_special_casing)
    EXPECT_EQ(result, "I"sv);
        EXPECT(result.is_empty());
    EXPECT(emoji.starts_with_bytes("\xF0\x9F\x98\x80\xF0\x9F\x99"sv));
        EXPECT_EQ(string.find_byte_offset_ignoring_case("d"sv), 3u);

}
    EXPECT_EQ(result, "\u0046\u0066\u006C"sv);
        EXPECT(!string3.equals_ignoring_case(string5));
    test(String {}, "abc"_string);

        auto index5 = string.find_byte_offset(0x03C9U, 6);
    // LATIN CAPITAL LETTER I WITH DOT ABOVE
    EXPECT_EQ(result, "\uFB02");
TEST_CASE(long_streams)
        auto string = "abCDef"_string;
        EXPECT_EQ(string.find_byte_offset_ignoring_case("ss"sv, 2), 2u);
        auto index4 = string.find_byte_offset('b');
        result = MUST(string.trim(" "sv, TrimMode::Right));
        EXPECT(string2.equals_ignoring_case(string4));
    EXPECT_EQ(result, "i"sv);
        EXPECT_EQ(string3, "𐌀"sv);
    }
        EXPECT(string2.is_short_string());
        EXPECT_EQ(result, "Hello friends"sv);
    EXPECT(!"a"_string.contains({}));
        EXPECT_EQ(string.find_byte_offset_ignoring_case("S"sv, 5), 5u);
        auto string = "ab \t cd \n ef \u202F "_string;
        auto string = MUST(String::from_stream(stream, 3u));
    result = MUST("J\u0300"_string.to_lowercase("en"sv));
        EXPECT_EQ(string.find_byte_offset_ignoring_case("8"sv).has_value(), false);
}
    for (size_t i = 0; i < 10'000'000; ++i) {
    EXPECT_EQ(result, "i\u0300"sv);
    // LATIN SMALL LETTER SHARP S
    }
        EXPECT_EQ(string.find_byte_offset_ignoring_case("S"sv), 2u);
    // LATIN SMALL LIGATURE FI
    MUST(stream.write_value<u8>(0xbd));

    // UTF-16 BE for "A" is 0x00 0x41
        EXPECT_EQ(string.find_byte_offset_ignoring_case("46"sv).has_value(), false);
 * Copyright (c) 2022, Andreas Kling <andreas@ladybird.org>
{
        EXPECT(string4.equals_ignoring_case(string3));

    EXPECT("abc"_string.contains(0x0063));
    test_reverse("😀"sv, "😀"sv);
        EXPECT_EQ(string.find_byte_offset_ignoring_case("bSS"sv), 1u);

}
        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Left)), String {});
    {
}
        EXPECT_EQ(string3.bytes_as_string_view().length(), 12u);
    auto result = MUST("ABCI"_string.to_lowercase());
    EXPECT(emoji.ends_with_bytes("\x80\xF0\x9F\x99\x83"sv));

        EXPECT_EQ(index4, 6u);

}
    EXPECT_EQ(result, "\u00DF");

#include <AK/MemoryStream.h>
    EXPECT_EQ(string, "🦬🪒"sv);
    }
        auto string6 = "abc"_string;
        auto string1 = MUST(String::repeated('a', 1));


    test_reverse(""sv, ""sv);
    }
        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Both)), "abcdef"_string);
        MUST(stream.write_until_depleted(test_view.bytes()));
    EXPECT_EQ(result, "\u03A9\u0342\u0345"sv);
#ifdef AK_ARCH_64_BIT

        EXPECT_EQ(parts[0], "foo");
        EXPECT_EQ(string.find_byte_offset_ignoring_case("1"sv).has_value(), false);
    result = MUST("\u00AA\u03A3"_string.to_lowercase());
        EXPECT_EQ(string.find_byte_offset_ignoring_case("bssc"sv), 1u);
    EXPECT_EQ(MUST("f\"oo\" b'ar'"_string.to_titlecase()), "F\"Oo\" B'ar'"sv);
        EXPECT_EQ(string.find_byte_offset_ignoring_case("AbC"sv), 0u);
    EXPECT(!String {}.contains(" "sv));
        EXPECT_EQ(string.find_byte_offset_ignoring_case("E"sv), 4u);
    {

    test(String {}, "long string"_string);
    }
    EXPECT_EQ(result, "\u0053\u0053");
        auto string = "ωΣωΣω"_string;
        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Both)), "abcdef"_string);
    EXPECT(empty.is_empty());
        EXPECT_EQ(string.find_byte_offset_ignoring_case("bs"sv), 1u);
        auto result = MUST(base_title.replace("[*]"sv, "(*)"sv, ReplaceMode::FirstOnly));
        String string {};
    auto empty2 = ""_string;
        String string1 {};
    EXPECT_EQ(string7, "[0x0001] - [0x0010] - [0x0100] - [0x1000]"sv);
    {
    EXPECT_EQ(MUST("a "_string.to_titlecase()), "A "sv);
        auto string = "abßcd"_string;
    EXPECT(empty2.is_empty());

    result = MUST("\uFB03"_string.to_lowercase());
    // GREEK SMALL LETTER ALPHA WITH PERISPOMENI AND YPOGEGRAMMENI
    {
        EXPECT_EQ(string.find_byte_offset_ignoring_case("s"sv, 2), 2u);
    result = MUST("\u1FB7"_string.to_casefold());

{

    EXPECT_EQ(result, "\u012f"sv);
{
    EXPECT(!String {}.contains({}));
    {
    }
    auto string = MUST(builder.to_string());

    result = MUST("i"_string.to_uppercase("lt"sv));
    {

        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Left)), "abcdef \u202F "_string);


    // LATIN SMALL LETTER SHARP S
}
        EXPECT_EQ(result, "word"sv);
        String string {};
TEST_CASE(find_byte_offset)
    }
        EXPECT(string1.equals_ignoring_case(string2));
    EXPECT("abc"_string.contains(0x0061));
        EXPECT_EQ(string.find_byte_offset_ignoring_case("3"sv), 2u);
/*
        AllocatingMemoryStream stream;
    EXPECT_EQ(result, "\u0046\u006C"sv);


        EXPECT(!string2.equals_ignoring_case(string6));

        EXPECT_EQ(string.find_byte_offset_ignoring_case("S"sv, 2), 2u);
        EXPECT_EQ(string2.bytes_as_string_view().length(), 2u);
    // LATIN SMALL LETTER I followed by COMBINING DOT ABOVE
    AllocatingMemoryStream stream;

        EXPECT_EQ(result, "word"sv);
        auto string = " "_string;
    {
        auto index1 = string.find_byte_offset(0x03C9U);
        EXPECT(string1.equals_ignoring_case(string2));
    // GREEK SMALL LETTER ALPHA WITH YPOGEGRAMMENI
{
    // LATIN CAPITAL LETTER J followed by COMBINING GRAVE ACCENT
    EXPECT_EQ(long_string.bytes().data(), uppercased.bytes().data());
        EXPECT_EQ(string.find_byte_offset_ignoring_case("bSSc"sv), 1u);

        EXPECT(string3.equals_ignoring_case(string2));
    {
    /** NOTE: make sure that the test strings' first character has an even ASCII code.
{
    EXPECT_EQ(*((uintptr_t*)&string1) % 2UL, 1U);
    EXPECT_EQ(result, "\u0397\u0342\u0399");
        EXPECT_EQ(result, "    word    "sv);
        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Left)), "abcdef"_string);
        EXPECT(string1.equals_ignoring_case(string4));

        auto string = "ßSßs"_string;
    EXPECT(!bar.is_one_of("foo"sv));
    test("long string"_string, "long string"_string);
    EXPECT("abc"_string.ends_with_bytes("bc"sv));
    EXPECT(!String {}.contains(0));
    EXPECT(emoji.contains("\x9F\x98\x80"sv));
        auto index5 = string.find_byte_offset("ω"sv, 6);
}
    EXPECT_EQ(one, "I"sv);
    EXPECT(!"a"_string.ends_with(0x0062));
        auto string2 = MUST(String::repeated(0x03C9U, 3));

        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Right)), " \u00A0 ab \t cd \n ef"_string);
        code_points.append(code_point);
    test_reverse("ab cd ef"sv, "fe dc ba"sv);
    EXPECT_EQ(MUST("Ab"_string.to_titlecase()), "Ab"sv);


    EXPECT_EQ(String::bijective_base_from(701, String::Case::Upper), "ZZ"sv);

TEST_CASE(to_titlecase_special_casing_i)
        EXPECT_EQ(parts[0], "ω"sv);
        EXPECT(string2.equals_ignoring_case(string3));
TEST_CASE(to_titlecase)

    EXPECT_EQ(result, "j\u0300"sv);
        auto index2 = string.find_byte_offset("Σ"sv);
    EXPECT(!"a"_string.contains("ab"sv));
    EXPECT(!"abc"_string.contains("abcd"sv));
    EXPECT(!emoji.ends_with_bytes("😀"sv));
#endif
    EXPECT(!emoji.contains(0x1F643));
    auto superstring = "Hello I am a long string"_string;

    // LATIN SMALL LIGATURE FI
    EXPECT(!"abc"_string.contains("ac"sv));
    EXPECT(emoji.ends_with(0x1F643));
    EXPECT(!emoji.contains("a"sv));
    EXPECT_EQ(MUST(" ab"_string.to_titlecase()), " Ab"sv);
    {
    {
    EXPECT_EQ(result, "\u0069\u0307");
        EXPECT_EQ(string.find_byte_offset_ignoring_case("Ss"sv), 0u);

        EXPECT_EQ(string.find_byte_offset_ignoring_case("bSS"sv), 1u);
    EXPECT_EQ(result, "\u012f\u0307\u0300"sv);
    EXPECT("abc"_string.starts_with_bytes("ab"sv));
    // Sigma preceded by A and FULL STOP
    // Sigma preceded by A


    result = MUST("I\u0307"_string.to_lowercase("tr"sv));
TEST_CASE(to_lowercase_unconditional_special_casing)
        EXPECT_EQ(string.find_byte_offset_ignoring_case("B"sv), 1u);
}
        EXPECT_EQ(string1, "aaaaaaaaaa"sv);
    result = MUST("I\u0300"_string.to_lowercase("en"sv));
    auto zero = String::roman_number_from(0, String::Case::Upper);

        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Left)), "abcdef \u202F "_string);
        EXPECT_EQ(string.find_byte_offset_ignoring_case("ss"sv), 2u);
        auto string3 = MUST(String::repeated(0x10300, 0));

        EXPECT_EQ(string.find_byte_offset_ignoring_case("s"sv), 2u);



    EXPECT(!emoji.contains("🙃"sv));
        auto string5 = "abce"_string;
    EXPECT_EQ(result, "\u0345\u03C3");

        auto unicode = MUST(MUST(String::from_utf8({ reinterpret_cast<char const*>(&code_point), 1 })).to_casefold());
        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Both)), "abcdef"_string);
    }
    test("abc"_string, String {});
TEST_CASE(ak_format)
    // LATIN CAPITAL LETTER I WITH OGONEK
    {
    result = MUST("\uFB03"_string.to_uppercase());


    EXPECT("abc"_string.ends_with_bytes("c"sv));
    EXPECT_EQ(result, "i"sv);
    EXPECT_EQ(empty, ""sv);
    auto long_string = "THIS IS A LONG STRING THAT CANNOT USE THE SHORT STRING OPTIMIZATION"_string;
    }
}
        EXPECT_EQ(string.bytes().size(), 3u);

    auto foo = "foo"_string;
}
        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Both)), String {});
    EXPECT_EQ(MUST("ab"_string.to_titlecase()), "Ab"sv);
    // Sigma preceded by A and MONGOLIAN VOWEL SEPARATOR



        EXPECT(!string1.is_short_string());
    EXPECT_EQ(result, "a\u03C2\u180E");
    EXPECT_EQ("FooBar"_string.to_ascii_lowercase(), "foobar"_string);



    test(String {}, String {});
    EXPECT_EQ(MUST(""_string.to_titlecase()), ""sv);
    EXPECT(emoji.contains("\xF0\x9F"sv));
    // Sigma preceded by FEMININE ORDINAL INDICATOR
    test("long string"_string, String {});
    result = MUST("\u0390"_string.to_uppercase());
    // LATIN SMALL LIGATURE LONG S T
{
}
{



    EXPECT(emoji.ends_with_bytes("\x98\x80\xF0\x9F\x99\x83"sv));
    result = MUST("\u1FF7"_string.to_uppercase());
    EXPECT_EQ(result, "\u0053\u0074"sv);
    result = MUST("\uFB03"_string.to_titlecase());

    EXPECT_EQ(result, "\u0131a\u0307"sv);
    {
{



    EXPECT_EQ(string4, "1,2,3"sv);
    }
    {
    EXPECT_EQ(string2, string1);
    // LATIN SMALL LIGATURE ST
    EXPECT(!String {}.ends_with(0));

    // LATIN SMALL LIGATURE LONG S T
    EXPECT(!"abc"_string.ends_with_bytes("b"sv));
    // GREEK SMALL LETTER ALPHA WITH PERISPOMENI
}
        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Right)), " \u00A0 abcdef"_string);
    EXPECT_EQ(result, "\u0391\u0342\u0399");
    result = MUST("A\u03A3\u180E"_string.to_lowercase());

    // LATIN CAPITAL LETTER I followed by combining class 0 and COMBINING DOT ABOVE
    EXPECT_EQ(string5, "WHF!"sv);
    // GREEK SMALL LETTER ETA WITH PERISPOMENI AND YPOGEGRAMMENI
#include <ctype.h>
        auto result = MUST(string.trim(" "sv, TrimMode::Both));
    EXPECT_EQ(result, "\u0399\u0308\u0301");
    auto result = MUST("i"_string.to_titlecase("en"sv));
        EXPECT(!string2.is_short_string());
    // GREEK SMALL LETTER ETA WITH PERISPOMENI AND YPOGEGRAMMENI
    // LATIN SMALL LIGATURE ST
TEST_CASE(string_builder)
    EXPECT_EQ(String::bijective_base_from(25, String::Case::Upper), "Z"sv);
    // LATIN SMALL LIGATURE FFL
}
        EXPECT_EQ(string.find_byte_offset_ignoring_case("bSs"sv), 1u);
        auto string1 = "\u00DF"_string; // LATIN SMALL LETTER SHARP S
    Vector<u32> code_points;
    result = MUST("IA\u0307"_string.to_lowercase("az"sv));
    EXPECT_EQ(result, "abci");

        EXPECT_EQ(parts.size(), 3u);

    EXPECT_EQ(result, "\uFB03");
    EXPECT("abc"_string.starts_with_bytes("a"sv));
    test_reverse("ab😀cd"sv, "dc😀ba"sv);
        EXPECT(!string3.equals_ignoring_case(string5));


    auto emoji = "😀"_string;
}
    auto string = String::from_code_point(0x10ffff);
    result = MUST("\u0390"_string.to_titlecase());
    EXPECT_EQ(result, "\u0053\u0054");
    EXPECT_EQ(fourty_eight, "XLVIII"sv);
    EXPECT_EQ(result, "\u0399\u0308\u0301"sv);
    auto long_string = "this is a long string that cannot use the short string optimization"_string;

        auto result = MUST(string.trim(" "sv, TrimMode::Both));
        EXPECT(string1.equals_ignoring_case(string3));

        EXPECT_EQ(string.find_byte_offset_ignoring_case("s"sv), 0u);
        EXPECT_EQ(string.find_byte_offset_ignoring_case("6"sv), 5u);
    // LATIN SMALL LIGATURE FF
        auto string2 = "ABCD"_string;


        auto string = " \u00A0 abcdef \u202F "_string;
    EXPECT_EQ(result, "\u0131"sv);

        result = MUST(string.trim(" "sv, TrimMode::Left));
TEST_CASE(copy_assignment)
        EXPECT(string3.equals_ignoring_case(string4));
        EXPECT_EQ(string3.bytes_as_string_view().length(), 40u);
        EXPECT_EQ(string.find_byte_offset_ignoring_case("bSs"sv), 1u);
        EXPECT(result.is_empty());
    result = MUST("I\u0300"_string.to_lowercase("lt"sv));
        EXPECT_EQ(result, "ΣωΣ"sv);
        result = MUST(string.trim("Σω"sv, TrimMode::Right));
{
    EXPECT_EQ(result, "\u0131"sv);
    result = MUST("\u03B0"_string.to_titlecase());
}
TEST_CASE(to_lowercase_special_casing_sigma)
    auto string7 = MUST(String::join(" - "sv, Array { 1, 16, 256, 4096 }, "[{:#04x}]"sv));
    for (size_t i = 0; i < 10'000'000; ++i) {
    test("abc"_string, "long string"_string);
    EXPECT(emoji.ends_with_bytes("\xF0\x9F\x98\x80\xF0\x9F\x99\x83"sv));

    MUST(stream.write_value<u8>(0xa1));
        EXPECT(!index4.has_value());


}
    EXPECT("a"_string.starts_with(0x0061));
    result = MUST("\u012e\u0300"_string.to_lowercase("en"sv));
        EXPECT_EQ(string.find_byte_offset_ignoring_case("34"sv), 2u);
    EXPECT(emoji.starts_with_bytes("\xF0\x9F\x98\x80\xF0\x9F"sv));
        auto index2 = string.find_byte_offset(""sv);
    EXPECT_EQ(result, "i"sv);
        EXPECT(string4.equals_ignoring_case(string2));

    EXPECT_EQ(result, "\u0131"sv);
    EXPECT_EQ(MUST(" "_string.to_titlecase()), " "sv);
{
        auto index3 = string.find_byte_offset("ω"sv, 2);


{
        auto error_or_string = String::from_stream(stream, stream.used_buffer_size());

    EXPECT(!"abc"_string.ends_with(0x0062));


        auto string = "    word    "_string;
        EXPECT(result.is_empty());
// This is included first on purpose. We specifically do not want LibTest to override VERIFY here so

{
    EXPECT_EQ(string2, "1"sv);

    EXPECT(!"a"_string.contains("b"sv));
        result = MUST(string.trim(" "sv, TrimMode::Left));
    {
    }
    // LATIN CAPITAL LETTER I followed by COMBINING DOT ABOVE
    }
    auto string1 = MUST(String::join(',', Vector<i32> {}));
}
        auto result = MUST(string.trim(" "sv, TrimMode::Both));
     *        This is important for the odd pointer address checks (this is to
    result = MUST("\u1FC7"_string.to_titlecase());

    EXPECT_EQ(String::bijective_base_from(702, String::Case::Upper), "AAA"sv);
    // LATIN CAPITAL LETTER I
    auto string1 = MUST(String::from_utf8("foo"sv));
TEST_CASE(construct_empty)
        EXPECT_EQ(string.find_byte_offset_ignoring_case("2"sv), 1u);

{

    EXPECT_EQ(string, "\xF4\x8F\xBF\xBF"sv);
{
    auto fourty_eight = String::roman_number_from(48, String::Case::Upper);
    result = MUST("A\u180E\u03A3\u180EB"_string.to_lowercase());
    EXPECT("abc"_string.contains("b"sv));
    EXPECT(bar.is_one_of("bar"sv, "foo"sv));



    EXPECT("abc"_string.starts_with(0x0061));

    EXPECT_DEATH("Creating a string from an invalid code point", (void)String::from_code_point(0xffffffff));
    EXPECT_EQ(short_substring, "Hello"sv);
        EXPECT_EQ(index3, 4u);
        EXPECT(!string4.equals_ignoring_case(string6));
    {
    for (u32 code_point = 0; code_point < 0x80; ++code_point) {

    EXPECT_EQ(result, "\uFB06");
        EXPECT_EQ(parts.size(), 3u);
    EXPECT_EQ(result, "\u0053\u0073"sv);
    EXPECT(!"€"_string.is_ascii());
        EXPECT_EQ(string.find_byte_offset_ignoring_case("7"sv), 6u);

#endif

        EXPECT_EQ(string.find_byte_offset_ignoring_case("cD"sv), 2u);
    {
        EXPECT(!string3.equals_ignoring_case(string6));
        EXPECT_EQ(result, "    word"sv);
        EXPECT_EQ(string.find_byte_offset_ignoring_case("bssc"sv), 1u);
}
    result = MUST("\uFB00"_string.to_uppercase());
        auto string = "ωΣωΣω"_string;
    EXPECT_EQ(result, "\u03C3a");
    result = MUST("IA\u0307"_string.to_lowercase("tr"sv));
    EXPECT_EQ(string3, "[1]"sv);
    EXPECT(string1.error().string_literal().contains("Input was not valid UTF-8"sv));
    // LATIN CAPITAL LETTER I WITH DOT ABOVE


    EXPECT_EQ(result, "a\u180E\u03C3b");


    EXPECT_EQ(result, "\u0069\u0307"sv);
    // LATIN SMALL LETTER I
        EXPECT(string1.is_empty());
        EXPECT_EQ(result, "    word"sv);
        auto string = MUST(String::from_utf8(test));
    EXPECT_EQ(string6, "foo!!!bar!!!baz"sv);
        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Right)), String {});



{
    result = MUST("\u0130"_string.to_titlecase());
    auto superstring = "Hello I am a long string"_string;

TEST_CASE(starts_with)
        EXPECT_EQ(string.find_byte_offset_ignoring_case("2"sv).has_value(), false);
    EXPECT_EQ(result, "a\u180E\u03C3\u180Eb");
        EXPECT_EQ(string.find_byte_offset_ignoring_case("45"sv), 3u);

TEST_CASE(to_ascii_lowercase)

        EXPECT_EQ(result, expected);
        result = MUST(string.trim(" "sv, TrimMode::Right));
        EXPECT(!string.find_byte_offset_ignoring_case("bSc"sv).has_value());
    result = MUST("\u1FC7"_string.to_uppercase());

    {
    {

        EXPECT(string2.is_empty());
    result = MUST("\uFB00"_string.to_titlecase());
        EXPECT(!string4.equals_ignoring_case(string6));
        EXPECT_EQ(string.find_byte_offset_ignoring_case("ss"sv, 3), 3u);

        EXPECT(!index2.has_value());
BENCHMARK_CASE(string_number_u32)
    }
    EXPECT_EQ(string.bytes().size(), 8u);
        EXPECT_EQ(index2, 2u);
    EXPECT_EQ(result, "\u0053\u0054");

        auto result = MUST(string.trim("\t"sv, TrimMode::Both));
    EXPECT_EQ(result, "\u0046\u0069"sv);
    EXPECT_EQ(result, "i"sv);
        EXPECT_EQ(parts[1], "bar");
    EXPECT("a"_string.ends_with_bytes("a"sv));
    result = MUST("A\u03A3\u180EB"_string.to_lowercase());
}
        EXPECT(!string3.equals_ignoring_case(string5));
BENCHMARK_CASE(casefold)
        auto index1 = string.find_byte_offset("fo"sv);

}
}

    EXPECT(emoji.contains("\x98\x80"sv));
    {
    EXPECT_EQ(result, "\u03A5\u0308\u0301"sv);
TEST_CASE(trim)
    }
        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Left)), "ab \t cd \n ef \u202F "_string);
    // LATIN CAPITAL LETTER I followed by COMBINING GRAVE ACCENT
        EXPECT_EQ(string.find_byte_offset_ignoring_case("1"sv), 0u);
    EXPECT_EQ(MUST("aB"_string.to_titlecase()), "Ab"sv);
    {
        EXPECT(!string3.equals_ignoring_case(string6));
        EXPECT_EQ(result, "word    "sv);
    result = MUST("j\u0307"_string.to_uppercase("lt"sv));
        EXPECT_EQ(string.find_byte_offset_ignoring_case("bßc"sv), 1u);
{
        EXPECT(string1.equals_ignoring_case(string1));
    result = MUST("\u2160\u03A3"_string.to_lowercase());
        EXPECT_EQ(string3, "𐌀𐌀𐌀"sv);
    EXPECT_EQ(nine, "IX"sv);
    EXPECT_EQ(MUST("ab "_string.to_titlecase()), "Ab "sv);
        EXPECT_EQ(index2, 1u);
        EXPECT(!string.find_byte_offset_ignoring_case("ss"sv, 5).has_value());
    string1 = "friends!"_string;
    EXPECT("a"_string.contains(0x0061));
    EXPECT(emoji.starts_with_bytes("\xF0"sv));
    }
    auto emoji = "😀🙃"_string;
        EXPECT_EQ(string.find_byte_offset_ignoring_case("s"sv), 2u);

{
    EXPECT(!"abc"_string.starts_with(0x0063));
        EXPECT_EQ(result, "ΣωΣω"sv);
}
        EXPECT_EQ(string.find_byte_offset_ignoring_case("bss"sv), 1u);
        auto result = MUST(string.trim(" "sv, TrimMode::Both));
    auto one = String::roman_number_from(1, String::Case::Upper);
        EXPECT_EQ(string3, "𐌀𐌀𐌀𐌀𐌀𐌀𐌀𐌀𐌀𐌀"sv);
        auto string3 = MUST(String::repeated(0x10300, 10));
        auto string = "   "_string;
        auto string = MUST(String::from_stream(stream, test_view.length()));

{
        EXPECT_EQ(index1, 0u);
        auto string = "ab \t cd \n ef"_string;

// that we can actually test that some String factory methods cause a crash with invalid input.
        EXPECT_EQ(string.find_byte_offset_ignoring_case("23"sv).has_value(), false);


        EXPECT(string1.is_short_string());
    result = MUST("j\u0307"_string.to_uppercase("en"sv));
    EXPECT_EQ(MUST("a"_string.to_titlecase()), "A"sv);
    result = MUST("J"_string.to_lowercase("lt"sv));
    // LATIN SMALL LIGATURE FL
}
TEST_CASE(contains)
    EXPECT_EQ(result, "\u0046\u0046\u004C");
        EXPECT(string3.equals_ignoring_case(string1));

    }
{
        EXPECT_EQ(string.find_byte_offset_ignoring_case("4"sv), 3u);
}
    EXPECT_EQ(empty.bytes().size(), 0u);
    // GREEK SMALL LETTER OMEGA WITH PERISPOMENI AND YPOGEGRAMMENI
    // Sigma followed by A
    EXPECT(!String {}.starts_with(0));

        EXPECT_EQ(string.find_byte_offset_ignoring_case("78"sv).has_value(), false);

    // GREEK SMALL LETTER IOTA WITH DIALYTIKA AND TONOS
    {
    }
    StringBuilder builder;
    result = MUST("A\u03A3"_string.to_lowercase());
    EXPECT(emoji.contains("\x98"sv));
        EXPECT(string3.equals_ignoring_case(string2));
        String string {};
        auto test = "ωΣ2ωΣω"_string;
    EXPECT(emoji.ends_with_bytes("\xF0\x9F\x99\x83"sv));

    {
    auto result = MUST("\u00DF"_string.to_titlecase());
        EXPECT_EQ(string.find_byte_offset_ignoring_case("Ss"sv, 3), 3u);
#include <AK/String.h>

    {
    EXPECT_EQ(String::bijective_base_from(0, String::Case::Upper), "A"sv);
    // Sigma preceded by ROMAN NUMERAL ONE

        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Right)), "ab \t cd \n ef"_string);
    EXPECT_EQ(string1, "A"sv);
    auto emoji = "😀🙃"_string;
    EXPECT_EQ(result, "j"sv);
        EXPECT(string2.is_short_string());
    result = MUST("A.\u03A3"_string.to_lowercase());

    result = MUST("J\u0300"_string.to_lowercase("lt"sv));
#endif
    EXPECT("abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789!@#$%^&*()"_string.is_ascii());
    for (u8 code_point = 0; code_point < 0x80; ++code_point) {

    EXPECT_EQ(empty, empty3);
        EXPECT_EQ(string2, "ωωωωωωωωωω"sv);
        EXPECT(!string1.equals_ignoring_case(string5));
    EXPECT_EQ(zero, ""sv);
        auto string = "word    "_string;

 * SPDX-License-Identifier: BSD-2-Clause
{

        EXPECT_EQ(string.find_byte_offset_ignoring_case("A"sv), 0u);
        EXPECT(string4.equals_ignoring_case(string3));
        auto string = "foo"_string;
        EXPECT_EQ(string.is_short_string(), false);
TEST_CASE(repeated)
        EXPECT(!string3.is_short_string());
    auto lowercased = long_string.to_ascii_lowercase();
    EXPECT_EQ(result, "\uFB04");
        EXPECT_EQ(string.find_byte_offset_ignoring_case("S"sv), 2u);
    EXPECT(bar.is_one_of("foo"sv, "bar"sv));
        string1 = string2;

    EXPECT_EQ(result, "\u2170\u03C2");
    EXPECT(string3.error().string_literal().contains("Input was not valid UTF-8"sv));
    builder.append_code_point(0x1fa92u);
    EXPECT(!"a"_string.starts_with_bytes("b"sv));
        EXPECT(!string3.is_short_string());
    // check for odd "pointer" value, i.e. short string flag

        EXPECT_EQ(result, "word"sv);
        auto string = "foo"_string;

TEST_CASE(short_strings)
{
        EXPECT_EQ(string.find_byte_offset_ignoring_case("s"sv, 3), 3u);
    EXPECT(string1.is_error());

    EXPECT_EQ(*((uintptr_t*)&string1) % 2U, 1U);
    }
    EXPECT(string2.error().string_literal().contains("Input was not valid UTF-8"sv));
#else
    EXPECT_EQ(result, "i"sv);
    // LATIN SMALL LETTER SHARP S

        result = MUST(string.trim("ω"sv, TrimMode::Right));
    EXPECT(emoji.starts_with_bytes("\xF0\x9F\x98"sv));
    EXPECT("abc"_string.starts_with_bytes({}));
    EXPECT_EQ(foo, "Hello friends"sv);
        u8 bytes[64] = {};
        EXPECT_EQ(string.find_byte_offset_ignoring_case("SS"sv), 0u);

    EXPECT(!"abc"_string.ends_with_bytes("ab"sv));
{
    Array<u8, 24> string1_expected { 0x6c, 0x6f, 0x6e, 0x67, 0x20, 0x73, 0x74, 0x72, 0x69, 0x6e, 0x67, 0x20, 0xef, 0xbf, 0xbd, 0xef, 0xbf, 0xbd, 0xef, 0xbf, 0xbd, 0xef, 0xbf, 0xbd };
    auto result = MUST("\u00DF"_string.to_uppercase());
        EXPECT(string3.equals_ignoring_case(string3));
        EXPECT_EQ(result, "word"sv);
        EXPECT(result.is_empty());
        MUST(stream.seek(0));
    }
 * Copyright (c) 2021, Tim Flynn <trflynn89@serenityos.org>
    {
    EXPECT(!"abc"_string.contains(0x0064));
    test_reverse("a"sv, "a"sv);

    // GREEK SMALL LETTER IOTA WITH DIALYTIKA AND TONOS

        EXPECT_EQ(unicode.bytes_as_string_view().length(), 1u);
    EXPECT_EQ(result, "\u0073\u0073"sv);
        EXPECT_EQ(string.find_byte_offset_ignoring_case("ß"sv), 2u);
    EXPECT_EQ(result, "\u00AA\u03C2");
    // GREEK SMALL LETTER ALPHA WITH PERISPOMENI AND YPOGEGRAMMENI
    // GREEK SMALL LETTER ETA WITH PERISPOMENI AND YPOGEGRAMMENI
    result = MUST("\uFB05"_string.to_lowercase());

        auto string = " \t \n \r \u00A0 \u202F "_string;
        EXPECT_EQ(string.find_byte_offset_ignoring_case("SS"sv, 3), 3u);
    String empty;
        auto haystack = "Hello enemies"_string;
    EXPECT_EQ(MUST("AB"_string.to_titlecase()), "Ab"sv);
        EXPECT_EQ(result, "word"sv);
    auto string6 = MUST(String::join("!!!"_string, Array { "foo"sv, "bar"sv, "baz"sv }));
    result = MUST("\u0130"_string.to_lowercase("az"sv));
        EXPECT_EQ(index2, 1u);
    EXPECT(!String {}.starts_with_bytes(" "sv));
BENCHMARK_CASE(string_number_i32)
{

        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Both)), String {});
    // LATIN SMALL LIGATURE FFI
        auto string = String::from_code_point(code_point);
        EXPECT(string2.equals_ignoring_case(string3));
    auto empty3 = MUST(String::from_utf8(""sv));
        auto ch = static_cast<char>(code_point);
        EXPECT_EQ(string.bytes_as_string_view(), "abc"sv);

}
    EXPECT_EQ(string5, "[1],[2],[3]"sv);
    {
        auto string3 = MUST(String::repeated(0x10300, 1));
        (void)String::number(static_cast<i32>(-123456789));
        EXPECT_EQ(string.bytes_as_string_view(), "012345678"sv);

    result = MUST("\uFB04"_string.to_titlecase());
    EXPECT(emoji.starts_with_bytes("\xF0\x9F"sv));
        EXPECT(result.is_empty());

        EXPECT_EQ(string.find_byte_offset_ignoring_case("bss"sv), 1u);
        result = MUST(string.trim("Σω"sv, TrimMode::Left));
    }
    EXPECT_EQ(string.bytes_as_string_view(), "abcdefgh"sv);

{


        EXPECT_EQ(string.find_byte_offset_ignoring_case("bs"sv), 1u);
}
}
        auto string6 = "s"_string;
    result = MUST("\uFB04"_string.to_lowercase());
        EXPECT(!string2.equals_ignoring_case(string5));
        (void)String::number(static_cast<i16>(-12345));
    EXPECT_EQ(result, "I"sv);
    EXPECT_EQ(result, "i\u0307"sv);
}
        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Both)), "ab \t cd \n ef"_string);
        EXPECT(!string.find_byte_offset_ignoring_case("Ss"sv, 5).has_value());
    EXPECT(emoji.ends_with_bytes("\x99\x83"sv));
    result = MUST("I"_string.to_lowercase("az"sv));
    // Sigma preceded by A and MONGOLIAN VOWEL SEPARATOR, followed by MONGOLIAN VOWEL SEPARATOR and B
    }
    EXPECT_EQ("FOOBAR"_string.to_ascii_lowercase(), "foobar"_string);
    // NOTE: We expect to_ascii_lowercase() to return the same underlying string if no changes are needed.
    EXPECT_EQ(result, "J"sv);
    EXPECT_EQ(code_points[1], 0x1fa92u);
        EXPECT_EQ(string.find_byte_offset_ignoring_case("67"sv), 5u);
        auto string = ""_string;
    }
    EXPECT_EQ(result, "\u0046\u0066\u0069"sv);
    result = MUST("\u1FF7"_string.to_lowercase());
    // LATIN SMALL LIGATURE FF
    EXPECT_EQ(string2.is_short_string(), true);
    }
    EXPECT_EQ(result, "\u0131"sv);
    result = MUST("\uFB02"_string.to_uppercase());
        auto string = "word"_string;
    result = MUST("\uFB01"_string.to_lowercase());
    EXPECT(!emoji.ends_with(0x1F600));
        EXPECT_EQ(string.find_byte_offset_ignoring_case("S"sv, 3), 3u);
        EXPECT_EQ(string.find_byte_offset_ignoring_case("f"sv), 5u);
}
    EXPECT(emoji.starts_with_bytes("\xF0\x9F\x98\x80\xF0\x9F\x99\x83"sv));
        auto index3 = string.find_byte_offset(0x03C9U, 2);
{
        EXPECT(string3.equals_ignoring_case(string2));

        EXPECT_EQ(string3.bytes_as_string_view().length(), 4u);
    // Sigma preceded by A and MONGOLIAN VOWEL SEPARATOR, followed by MONGOLIAN VOWEL SEPARATOR
    auto string1 = MUST(String::from_utf16_be_with_replacement_character(valid_be));
    EXPECT_EQ(result, "\u03A9\u0342\u0399");
    }
 *
        EXPECT(!string3.equals_ignoring_case(string4));


    EXPECT(!foo.is_one_of(bar));
    // LATIN SMALL LIGATURE ST
        EXPECT_EQ(string.find_byte_offset_ignoring_case("bSSc"sv), 1u);
        auto string = "ωΣωΣω"_string;
        EXPECT_EQ(result, "word    "sv);
    // GREEK SMALL LETTER ALPHA WITH PERISPOMENI AND YPOGEGRAMMENI
    EXPECT_EQ(result, "\u0391\u0342\u0345"sv);
        EXPECT_EQ(string.find_byte_offset_ignoring_case("a"sv).has_value(), false);

    EXPECT_EQ(*((uintptr_t*)&string2) % 2UL, 1U);
    }
#else
    Array<u8, 2> valid_be { 0x00, 0x41 };
    EXPECT(" "_string.is_ascii());

    EXPECT("a"_string.ends_with(0x0061));
    EXPECT("abc"_string.is_ascii());
    test("abc"_string, "abc"_string);
    EXPECT(!emoji.starts_with_bytes("🙃"sv));

    EXPECT(String {}.starts_with_bytes({}));

        EXPECT(!string2.equals_ignoring_case(string6));
        auto string1 = MUST(String::repeated('a', 3));


    result = MUST("IA\u0307"_string.to_lowercase("en"sv));
    auto string6 = String::from_utf8_with_replacement_character("\xEF\xBB\xBFWHF!"sv, String::WithBOMHandling::No);
        auto index3 = string.find_byte_offset('o', *index2 + 1);
    auto result = MUST("I"_string.to_lowercase("en"sv));
        StringView view { &ch, 1 };

        auto result = MUST(string.reverse());
    String string1 = "hello"_string;
        EXPECT(!string1.equals_ignoring_case(string6));
#ifdef AK_ARCH_64_BIT
    // Same bytes interpreted as LE would be 0x00D8 which is valid (U+00D8 = Ø)
    EXPECT("abc"_string.contains("abc"sv));
        EXPECT(result.is_empty());
    result = MUST("\uFB06"_string.to_titlecase());
    EXPECT_EQ(result, "J"sv);
        auto string3 = "AbCd"_string;
    {
    auto string1 = MUST(String::from_utf8("foo bar"sv));
}
    auto string3 = MUST(String::from_utf16_le_with_replacement_character(invalid_be));
}
        EXPECT(string3.is_short_string());
        EXPECT_EQ(string.find_byte_offset_ignoring_case("Ss"sv), 2u);
        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Left)), "ab \t cd \n ef"_string);
    EXPECT_EQ(string1.is_short_string(), true);
    MUST(stream.write_value<u8>(0xf4));
        EXPECT(string1.equals_ignoring_case(string3));


    {
{
#ifdef AK_ARCH_64_BIT

        EXPECT_EQ(string.find_byte_offset_ignoring_case("ss"sv), 2u);
    EXPECT_EQ(result, "a\u03C3\u180Eb");
        EXPECT_EQ(string.bytes().size(), 9u);
{
        auto string = "1234567"_string;
    EXPECT_EQ(result, "a\u03C2");
    auto string2 = String::from_utf8("\xf4\xa1\xb0\xbd"sv); // U+121C3D
    EXPECT_EQ(result, "i\u0307"sv);

    // LATIN CAPITAL LETTER I WITH OGONEK followed by COMBINING GRAVE ACCENT
        auto string4 = "ss"_string;
    for (auto code_point : string.code_points())
    EXPECT_EQ(string2, "\ufffd"sv);

    result = MUST("i\u0307"_string.to_uppercase("lt"sv));
        EXPECT_EQ(index1, 0u);
        EXPECT(!string4.equals_ignoring_case(string5));
        EXPECT(!string.find_byte_offset_ignoring_case("SS"sv, 5).has_value());





        auto string = "ωΣωΣω"_string;
        EXPECT(string4.equals_ignoring_case(string4));
    auto result = MUST("I"_string.to_lowercase("en"sv));
        EXPECT_EQ(string.find_byte_offset_ignoring_case("cd"sv), 2u);
        EXPECT(!index1.has_value());
    result = MUST("\uFB02"_string.to_titlecase());
        EXPECT_EQ(string.find_byte_offset_ignoring_case("e"sv), 4u);

        EXPECT(result.is_empty());
        EXPECT(!string2.equals_ignoring_case(string5));
    EXPECT_EQ(result, "I"sv);
    result = MUST("\u1FB7"_string.to_lowercase());
    EXPECT(emoji.contains(0x1F600));
    EXPECT(!emoji.ends_with_bytes("a"sv));

    {




    EXPECT_EQ(result, "\u03B1\u0342"sv);
        auto ascii = tolower(code_point);
    EXPECT_EQ(MUST(" a"_string.to_titlecase()), " A"sv);
{

    EXPECT(!"abcdefghijklmnopqrstuvwxyz😀ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789😀!@#$%^&*()"_string.is_ascii());
        EXPECT_EQ(string.find_byte_offset_ignoring_case("bS"sv), 1u);
    test_reverse("ab"sv, "ba"sv);
    result = MUST("\uFB00"_string.to_lowercase());
    EXPECT(!emoji.starts_with_bytes("a"sv));
        auto index2 = string.find_byte_offset("oo"sv);
        result = MUST(string.trim("\t"sv, TrimMode::Left));

        EXPECT_EQ(string.find_byte_offset_ignoring_case(""sv).has_value(), false);
        auto string5 = "Ab\u00DFCd\u00DFeg"_string;
        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Both)), "ab \t cd \n ef"_string);
        EXPECT(result.is_empty());
        EXPECT_EQ(result, "anon@courage:~"sv);

    // LATIN SMALL LIGATURE FL
}

        EXPECT(string3.equals_ignoring_case(string1));

        result = MUST(string.trim(" "sv, TrimMode::Left));

    EXPECT_EQ(result, "\u03A5\u0308\u0301");
    // LATIN SMALL LIGATURE FF
        EXPECT_EQ(string.find_byte_offset_ignoring_case("SS"sv, 2), 2u);
        auto base_title = "anon@courage:~"_string;
    EXPECT(empty3.is_empty());
        auto index2 = string.find_byte_offset(0x03A3u);
    test("long string"_string, "abc"_string);
        auto index1 = string.find_byte_offset(0);
    }

    EXPECT(!"a"_string.contains(0x0062));
    {
    auto test_reverse = [](auto test, auto expected) {
        result = MUST(string.trim(" "sv, TrimMode::Right));
{

    result = MUST("\uFB06"_string.to_uppercase());
    result = MUST("\uFB06"_string.to_lowercase());

TEST_CASE(code_points)
    auto substring2 = MUST(superstring.substring_from_byte_offset_with_shared_superstring(0, 10));

    // Sigma preceded by COMBINING GREEK YPOGEGRAMMENI
        constexpr auto test_view = "Well, hello friends"sv;
    // LATIN SMALL LIGATURE LONG S T
        auto string = "abSScd"_string;
        EXPECT(!string2.equals_ignoring_case(string4));
        EXPECT(!string1.equals_ignoring_case(string6));
}
    // LATIN CAPITAL LETTER I WITH DOT ABOVE
    }
    {
}
    for (size_t i = 0; i < 10'000'000; ++i) {

    }
        result = MUST(string.trim(" "sv, TrimMode::Left));
TEST_CASE(to_lowercase_special_casing_i)
    EXPECT_EQ(string1.bytes().size(), 7u);
        EXPECT_EQ(string.find_byte_offset_ignoring_case("bS"sv), 1u);

    // GREEK SMALL LETTER ALPHA WITH PERISPOMENI AND YPOGEGRAMMENI
        result = MUST(string.trim("ωΣ"sv, TrimMode::Right));
    EXPECT_EQ(result, "\u0397\u0342\u0345"sv);
TEST_CASE(to_uppercase_special_casing_soft_dotted)

    for (size_t i = 0; i < 10'000'000; ++i) {
    result = MUST("\u1FB7"_string.to_titlecase());
        EXPECT_EQ(index1, 0u);
        auto index3 = string.find_byte_offset("o"sv, *index2 + 1);
        EXPECT_EQ(result, "    word    "sv);
        EXPECT(string4.equals_ignoring_case(string2));

    // LATIN SMALL LETTER SHARP S
#include <AK/Try.h>
    auto result = MUST("I"_string.to_lowercase("en"sv));
TEST_CASE(invalid_utf8)
        EXPECT_EQ(index5, 8u);
    }

    auto string2 = MUST(String::from_utf16_be_with_replacement_character(invalid_be));
    }
    // LATIN SMALL LIGATURE FI
        EXPECT(string1.equals_ignoring_case(string4));
        EXPECT_EQ(parts[1], "2ω"sv);
        auto string1 = "abcd"_string;
    EXPECT("abc"_string.starts_with_bytes("abc"sv));
    for (size_t i = 0; i < 10'000'000; ++i) {
    EXPECT_EQ(empty, empty2);
        EXPECT(string2.equals_ignoring_case(string1));
    result = MUST("\u0130"_string.to_lowercase());
        EXPECT(string3.is_short_string());
        result = MUST(string.trim(" "sv, TrimMode::Right));
    Array<u8, 2> invalid_be { 0xD8, 0x00 };
    auto string7 = String::from_utf8_with_replacement_character("\xED\xA0\x80WHF!"sv); // U+D800
    result = MUST("\u0130"_string.to_uppercase());



    result = MUST("\uFB05"_string.to_titlecase());
    result = MUST("\uFB01"_string.to_uppercase());
        EXPECT(string4.equals_ignoring_case(string1));
    result = MUST("\uFB02"_string.to_lowercase());

    EXPECT_EQ(string2.bytes().size(), 3u);


TEST_CASE(long_strings)
TEST_CASE(is_one_of)
    EXPECT("a"_string.ends_with_bytes({}));
    // LATIN SMALL LETTER J
    EXPECT_EQ(string1.bytes(), string1_expected);
{
TEST_CASE(substring)
    auto string2 = MUST(String::join(',', Array { 1 }));
    EXPECT_EQ(string2, string1);
        auto index4 = string.find_byte_offset(0x03A3u, 4);
}
    EXPECT(emoji.contains("\xF0"sv));
        EXPECT_EQ(string.find_byte_offset_ignoring_case("bß"sv), 1u);
        EXPECT_EQ(string.find_byte_offset_ignoring_case("56"sv), 4u);
        auto string6 = "Ab\u00DFCd\u00DFe"_string;
    EXPECT(foo.is_one_of(bar, foo));
        EXPECT_EQ(string.find_byte_offset_ignoring_case("bSsc"sv), 1u);
    };

    EXPECT_EQ(string6, "\xEF\xBB\xBFWHF!"sv);
    EXPECT_EQ(result, "\u0046\u0066"sv);
        EXPECT(!string.find_byte_offset_ignoring_case("bsc"sv).has_value());
        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Both)), "ab \t cd \n ef"_string);
    {
    {
        EXPECT(!string4.equals_ignoring_case(string5));
    auto result = MUST("\u00DF"_string.to_casefold());
    EXPECT(String {}.ends_with_bytes({}));
        EXPECT(!string1.equals_ignoring_case(string5));
    auto string3 = MUST(String::join(':', Array { 1 }, "[{}]"sv));
        EXPECT(!string.find_byte_offset_ignoring_case("bsc"sv).has_value());
    }
    // LATIN CAPITAL LETTER I followed by COMBINING DOT ABOVE
        EXPECT(!string3.is_short_string());
    auto string3 = String::from_stream(stream, stream.used_buffer_size());
    auto string = MUST(String::from_utf8("abcdefgh"sv));
    EXPECT_EQ(substring2, "Hello I am"sv);
    EXPECT_EQ("FOOBAR"_string.to_ascii_uppercase(), "FOOBAR"_string);
    auto one_thousand_nine_hundred_ninety_eight = String::roman_number_from(1998, String::Case::Upper);
        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Right)), String {});
        EXPECT_EQ(string.find_byte_offset_ignoring_case("Ss"sv, 2), 2u);
    EXPECT("abc"_string.ends_with(0x0063));
    EXPECT_EQ(result, "i"sv);
        EXPECT(!string3.equals_ignoring_case(string6));

     *        test if the ShortString structs are endian agnostic). */
}
    auto string4 = MUST(String::join(',', Array { 1, 2, 3 }));
    EXPECT_EQ(result, "i"sv);
    EXPECT("a"_string.contains("a"sv));
    }
        EXPECT(!string1.equals_ignoring_case(string6));

    }
    }


        MUST(stream.write_until_depleted(("abc"sv).bytes()));
        EXPECT(result.is_empty());
        auto parts = MUST(test.split(' '));
        auto string5 = "S"_string;

    }

        EXPECT(!string.find_byte_offset_ignoring_case("bSc"sv).has_value());
        auto string = "    word"_string;
        EXPECT_EQ(index3, 4u);
        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Right)), String {});
    // check for odd "pointer" value, i.e. short string flag
    result = MUST("j"_string.to_uppercase("en"sv));
    EXPECT_EQ(result, "\u1FB7");
    EXPECT_EQ(result, "\u0131a\u0307"sv);
TEST_CASE(bijective_base)
    result = MUST("\u012e"_string.to_lowercase("lt"sv));
    }

{
    {
        String string2 {};
{
{

        EXPECT(string1.equals_ignoring_case(string2));



TEST_CASE(ends_with)
    builder.append_code_point(0x1f9acu);
}
{
    {

        EXPECT(string3.equals_ignoring_case(string4));

TEST_CASE(move_assignment)
    result = MUST("\u0345\u03A3"_string.to_lowercase());
        EXPECT_EQ(string.find_byte_offset_ignoring_case("bSsc"sv), 1u);
    result = MUST("i"_string.to_titlecase("tr"sv));
        auto string3 = MUST(String::repeated(0x10300, 3));

    for (size_t i = 0; i < 50'000; ++i) {
}
    EXPECT_DEATH("Creating a string from an invalid code point", (void)String::repeated(0xffffffff, 1));
    EXPECT("a"_string.starts_with_bytes("a"sv));
    }
    result = MUST("I\u0307"_string.to_lowercase("en"sv));
TEST_CASE(with_replacement_character)
        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Left)), String {});
        EXPECT_EQ(string.find_byte_offset_ignoring_case("5"sv), 4u);
        EXPECT_EQ(string.find_byte_offset_ignoring_case(""sv), 0u);
    }

    EXPECT_EQ(String::bijective_base_from(18277, String::Case::Upper), "ZZZ"sv);

        auto string2 = "ABSSCDSSEF"_string;
    EXPECT_EQ(result, "\u03B1\u0342\u03B9"sv);
    EXPECT_EQ(one_thousand_nine_hundred_ninety_eight, "MCMXCVIII"sv);
}
        EXPECT_EQ(string.find_byte_offset_ignoring_case("ß"sv, 2), 2u);



    result = MUST("i"_string.to_titlecase("az"sv));
}
TEST_CASE(replace)
    EXPECT_EQ(result, "\u012f\u0300"sv);
    result = MUST("I"_string.to_lowercase("az"sv));
    EXPECT_EQ(result, "\u1FF7");
        EXPECT(string1.is_short_string());
BENCHMARK_CASE(string_number_i16)
TEST_CASE(from_code_points)
    EXPECT(!"abc"_string.starts_with_bytes("bc"sv));
    result = MUST("I"_string.to_lowercase("tr"sv));
    {
TEST_CASE(find_byte_offset_ignoring_case)
{
    EXPECT(emoji.ends_with_bytes("\x9F\x99\x83"sv));
    EXPECT_EQ(result, "i\u0307\u0300"sv);
BENCHMARK_CASE(string_number_u64)

TEST_CASE(reverse)
    EXPECT(!"😀"_string.is_ascii());
    auto uppercased = long_string.to_ascii_uppercase();
    auto result = MUST("\u00DF"_string.to_lowercase());
    auto string3 = String::from_utf8_with_replacement_character("A valid string!"sv, String::WithBOMHandling::No);

        EXPECT_EQ(string2.bytes_as_string_view().length(), 20u);

#include <AK/Utf8View.h>
{
    EXPECT(string1.is_empty());
        EXPECT_EQ(string.find_byte_offset_ignoring_case("c"sv), 2u);
    }
#else

    auto result = MUST("i"_string.to_uppercase("en"sv));
    EXPECT_EQ(result, "i"sv);
        EXPECT_EQ(string.find_byte_offset_ignoring_case("bß"sv), 1u);
    EXPECT_EQ(string4, ""sv);
{

        (void)String::number(static_cast<u64>(123456789));



    // LATIN SMALL LIGATURE FFI
    EXPECT("abc"_string.contains("a"sv));
    EXPECT_EQ(long_substring, "Hello I am"sv);
        (void)String::number(static_cast<u32>(123456789));
    result = MUST("J"_string.to_lowercase("en"sv));
    EXPECT_EQ(result, "\uFB00");
    }
}
{
    result = MUST("A\u180E\u03A3B"_string.to_lowercase());


        EXPECT_EQ(string2, "ωωω"sv);
        EXPECT_EQ(string.find_byte_offset_ignoring_case("bßc"sv), 1u);

        EXPECT_EQ(string.find_byte_offset_ignoring_case("ß"sv), 2u);
TEST_CASE(join)
        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Both)), "abcdef"_string);


    EXPECT(emoji.contains("\x80"sv));
        auto string = " \u00A0 ab \t cd \n ef"_string;
    // GREEK SMALL LETTER OMEGA WITH PERISPOMENI AND YPOGEGRAMMENI
    EXPECT_EQ(result, "\u0046\u0046\u0049");
        EXPECT(string2.equals_ignoring_case(string3));



        EXPECT_EQ(string2, "ω"sv);
TEST_CASE(roman_numerals)
    EXPECT_EQ(string3.is_error(), true);
    EXPECT_EQ(result, "\u03B1\u03B9"sv);
        EXPECT_EQ(index2, 2u);
        EXPECT_EQ(parts[2], "baz");
        EXPECT_EQ(string1, "a"sv);
    EXPECT_EQ(string1.is_short_string(), true);
    {
        EXPECT_EQ(error_or_string.is_error(), true);
    result = MUST("\u012e"_string.to_lowercase("en"sv));

    // Sigma preceded by A, followed by MONGOLIAN VOWEL SEPARATOR and B
        EXPECT(string2.equals_ignoring_case(string4));
        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Both)), String {});
    // LATIN CAPITAL LETTER I
    // GREEK SMALL LETTER UPSILON WITH DIALYTIKA AND TONOS

    EXPECT_EQ(result, "\u0130"sv);
        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Left)), "ab \t cd \n ef \u202F "_string);
    EXPECT_EQ(result, "\u0046\u0049");

        result = MUST(string.trim(" "sv, TrimMode::Right));
        auto string1 = "Ab\u00DFCd\u00DFeF"_string;

    EXPECT("abc"_string.ends_with_bytes({}));

        auto string2 = MUST(String::repeated(0x03C9U, 1));


    }


    EXPECT(!String {}.ends_with_bytes(" "sv));
    result = MUST("A\u180E\u03A3"_string.to_lowercase());
{
    }
    result = MUST("I"_string.to_lowercase("tr"sv));
    EXPECT("a"_string.starts_with_bytes({}));
    result = MUST("A\u180E\u03A3\u180E"_string.to_lowercase());
 */
    }
    // check for odd "pointer" value, i.e. short string flag
    auto string1 = String::from_utf8("long string \xf4\x8f\xbf\xc0"sv); // U+110000
        EXPECT(string3.is_empty());
}
}

    EXPECT(emoji.contains("\xF0\x9F\x98\x80"sv));
    {
        auto string2 = MUST(String::repeated(0x03C9U, 0));
TEST_CASE(split)

TEST_CASE(is_ascii)
    result = MUST("\uFB01"_string.to_titlecase());
        EXPECT(!string2.equals_ignoring_case(string6));
    EXPECT_EQ(string7, "\ufffdWHF!"sv);
    EXPECT_EQ("foobar"_string.to_ascii_uppercase(), "FOOBAR"_string);
        EXPECT_EQ(string.find_byte_offset_ignoring_case("S"sv), 0u);
    EXPECT("abc"_string.contains(0x0062));
        EXPECT(!string2.equals_ignoring_case(string5));

        EXPECT_EQ(string1.bytes_as_string_view().length(), 1u);
    }
TEST_CASE(to_casefold)
        EXPECT_EQ(string2.bytes_as_string_view().length(), 6u);
        auto string2 = "SS"_string;
        auto result = MUST(haystack.replace("enemies"sv, "friends"sv, ReplaceMode::All));

        auto index4 = string.find_byte_offset("Σ"sv, 4);
}

}

    result = MUST("\u03A3A"_string.to_lowercase());

    result = MUST("\u012e\u0300"_string.to_lowercase("lt"sv));

    EXPECT_EQ(long_string.bytes().data(), lowercased.bytes().data());
    EXPECT_EQ(substring1, "Hello"sv);
        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Right)), " \u00A0 ab \t cd \n ef"_string);
        EXPECT_EQ(string.find_byte_offset_ignoring_case("SS"sv), 2u);


    }
    {
    {
        auto index4 = string.find_byte_offset("fooo"sv);
{


    result = MUST("\u1FC7"_string.to_lowercase());
        auto result = MUST(string.trim("Σω"sv, TrimMode::Both));
    result = MUST("I\u0307"_string.to_lowercase("az"sv));
    EXPECT(!"abc"_string.ends_with(0x0061));
TEST_CASE(substring_with_shared_superstring)
    // LATIN SMALL LIGATURE FFI


    EXPECT(!"a"_string.starts_with_bytes("ab"sv));
    EXPECT_EQ("FooBar"_string.to_ascii_uppercase(), "FOOBAR"_string);
        MUST(stream.write_value(0xffffffff));
        EXPECT_EQ(string.find_byte_offset_ignoring_case("BcdE"sv), 1u);
    EXPECT_EQ(String::bijective_base_from(26, String::Case::Upper), "AA"sv);
    EXPECT_EQ(result, "a.\u03C2");
    EXPECT_EQ(result, "J\u0307"sv);
        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Left)), String {});
{

    EXPECT_EQ(result, "I"sv);
        auto string = "abcdef"_string;
    auto string1 = String::from_utf8_with_replacement_character("long string \xf4\x8f\xbf\xc0"sv, String::WithBOMHandling::No); // U+110000
    // NOTE: We expect to_ascii_uppercase() to return the same underlying string if no changes are needed.

    result = MUST("\u03B0"_string.to_uppercase());
        EXPECT(string1.equals_ignoring_case(string3));

    {
    {
    EXPECT_EQ(result, "i"sv);
    EXPECT(emoji.starts_with_bytes("\xF0\x9F\x98\x80"sv));
    auto string4 = String::from_utf8_with_replacement_character(""sv, String::WithBOMHandling::No);
TEST_CASE(to_ascii_uppercase)
        EXPECT(!index4.has_value());
BENCHMARK_CASE(string_number_i64)
    // LATIN SMALL LETTER I
    EXPECT_EQ(result, "j"sv);
        EXPECT_EQ(string.find_byte_offset_ignoring_case("Ss"sv), 2u);
        auto string = MUST(String::from_stream(stream, 9u));
}

    EXPECT_EQ(result, "\uFB01");

    auto substring1 = MUST(superstring.substring_from_byte_offset_with_shared_superstring(0, 5));
    EXPECT_EQ(result, "j\u0307\u0300"sv);
        EXPECT(string2.equals_ignoring_case(string2));
    result = MUST("\u1FB3"_string.to_casefold());
    // Sigma preceded by A and MONGOLIAN VOWEL SEPARATOR, followed by B

        EXPECT_EQ(index3, 2u);
        auto index2 = string.find_byte_offset('o');
    // Sigma preceded by A, followed by MONGOLIAN VOWEL SEPARATOR
        EXPECT_EQ(string.is_short_string(), false);

TEST_CASE(to_uppercase_unconditional_special_casing)
        EXPECT_EQ(MUST(string.trim_whitespace(TrimMode::Right)), "abcdef"_string);
    EXPECT_EQ(MUST("foo bar baz"_string.to_titlecase()), "Foo Bar Baz"sv);
    EXPECT(!"abc"_string.starts_with(0x0062));
    {
}


    EXPECT_EQ(MUST("A"_string.to_titlecase()), "A"sv);
    EXPECT(!"a"_string.ends_with_bytes("b"sv));
        MUST(stream.write_until_depleted(("0123456789"sv).bytes()));
    auto bar = "bar"_string;
