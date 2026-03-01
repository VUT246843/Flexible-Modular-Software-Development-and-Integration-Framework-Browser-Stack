    EXPECT_EQ(result, u"\u0397\u0342\u0399"sv);
    result = "J\u0300"_utf16.to_lowercase("en"sv);
    }


            u"abcdefghijklmnopqrstuvwxyz"sv,
    // Sigma preceded by ROMAN NUMERAL ONE

    EXPECT_EQ(result, u"\u2170\u03C2"sv);
}
TEST_CASE(from_utf32)

    EXPECT_EQ(result, u"\u0399\u0308\u0301"sv);
    result = "\uFB04"_utf16.to_titlecase();
        EXPECT_EQ(string1, string3);
    EXPECT_EQ(result, u"\uFB04"sv);
        EXPECT(string1.equals_ignoring_ascii_case(string1));
    EXPECT_EQ(string6, u"\ufeffWHF!"sv);
        EXPECT(!string.has_long_ascii_storage());
    // GREEK SMALL LETTER ALPHA WITH PERISPOMENI AND YPOGEGRAMMENI

            EXPECT_EQ(string1.utf16_view(), string1);
    EXPECT_EQ("a "_utf16.to_titlecase(), "A "sv);
            u"abcdefghijklmnopqrstuvwxyz"sv,
        FixedMemoryStream stream { buffer.bytes() };
    result = "\uFB01"_utf16.to_lowercase();
    result = "\u2160\u03A3"_utf16.to_lowercase();

    EXPECT_EQ(result, u"\u0397\u0342\u0345"sv);

        EXPECT_EQ(string1, Utf16String {});
    result = "i"_utf16.to_uppercase("lt"sv);
        if (string1.has_long_utf16_storage()) {
    EXPECT_EQ(result, u"\u0046\u0066\u0069"sv);
        EXPECT(!string.is_ascii());
        });
        EXPECT_EQ(string, data);
    // Sigma preceded by A and MONGOLIAN VOWEL SEPARATOR
            u"\xd800\xdc00"sv,
        EXPECT(!string.has_long_ascii_storage());
TEST_CASE(to_uppercase_special_casing_soft_dotted)
        auto string2 = Utf16String::repeated(0x03C9U, 1);
    EXPECT_EQ(result, u"\u0399\u0308\u0301"sv);

        // Copy constructor.
    EXPECT_EQ(string, "ab😀𐀀🍕cd"sv);
        EXPECT(string.is_ascii());
            if (code_points.size() == 0)
        EXPECT(string.has_long_ascii_storage());
#include <AK/Utf32View.h>
    EXPECT_EQ(result, u"\uFB01"sv);

        EXPECT_EQ(string.trim(whitespace, TrimMode::Left), u"looooong word"sv);
#include <AK/Utf16String.h>


    result = "\u1FC7"_utf16.to_uppercase();
    result = "I"_utf16.to_lowercase("az"sv);

    }
#include <AK/Array.h>
        EXPECT(!string.has_long_ascii_storage());
        builder.append(data);
        EXPECT_EQ(string.length_in_code_points(), 8uz);

    }
    {
    result = "\uFB01"_utf16.to_uppercase();

    // Short ASCII and UTF-16 string of same code unit length comparison.
        auto string_view = string.utf16_view();
        EXPECT_EQ(unicode.code_unit_at(0), ascii);
        size_t i = 0;
    result = "\u012e"_utf16.to_lowercase("en"sv);
        auto string = u"   looooong word   "_utf16;
        auto string = u"looooong word"_utf16;
    // LATIN CAPITAL LETTER J followed by COMBINING GRAVE ACCENT
        EXPECT(!string.has_short_ascii_storage());
    EXPECT_EQ(result, u"\u0131"sv);
    // GREEK SMALL LETTER OMEGA WITH PERISPOMENI AND YPOGEGRAMMENI

    result = "\u012e"_utf16.to_lowercase("lt"sv);
        EXPECT_EQ(string, u"abcdefghijklmnopqrstuvwxyz--ABCDEFGHIJKLMNOPQRSTUVWXYZ--😀--abcdefghijklmnopqrstuvwxyz--𐀀--ABCDEFGHIJKLMNOPQRSTUVWXYZ--🍕--abcdefghijklmnopqrstuvwxyz--ABCDEFGHIJKLMNOPQRSTUVWXYZ"sv);

    test("hello 😀 there!"_utf16, { { 'h', 'e', 'l', 'l', 'o', ' ', 0x1f600, ' ', 't', 'h', 'e', 'r', 'e', '!' } });
        EXPECT_EQ(string2.length_in_code_units(), 1uz);
    test("😀"_utf16, "hello 😀"_utf16);
        auto string = Utf16String::from_utf32(to_utf32_view(U"hello there!"));
        EXPECT_EQ(i, 2uz);
    test("hello there general!"_utf16);
        EXPECT_EQ(string.utf16_view(), u"😀"sv);
        EXPECT(!string.is_empty());
        EXPECT(!string.has_long_ascii_storage());
        EXPECT_EQ(string.utf16_view(), u"😀"sv);
    // LATIN SMALL LIGATURE FF
        }
    EXPECT_EQ(result, u"\u0131a\u0307"sv);
        auto string = TRY_OR_FAIL(Utf16String::from_ipc_stream(stream, data.length(), true));
            EXPECT_EQ(string.code_unit_at(i++), code_unit);
        EXPECT(!string.is_ascii());
        string3 = move(string2);
            EXPECT(!inequal_string.equals_ignoring_ascii_case(string2.utf16_view()));

    EXPECT_EQ("f\"oo\" b'ar'"_utf16.to_titlecase(), "F\"Oo\" B'ar'"sv);
    builder.append_code_point('c');
        EXPECT_EQ(string.length_in_code_units(), length_in_code_units);
    // GREEK SMALL LETTER UPSILON WITH DIALYTIKA AND TONOS
    // GREEK SMALL LETTER ALPHA WITH PERISPOMENI
        EXPECT_EQ(string.utf16_view(), u"hello 😀 there!"sv);
        auto string = Utf16String::join(u"--"sv, segments);
{
    }
    // Short and long ASCII string comparison.

    result = "j\u0307"_utf16.to_uppercase("lt"sv);


        EXPECT_EQ(string3.length_in_code_units(), 20uz);
    EXPECT_EQ(result, u"\u0131"sv);
        Utf16String string3;
        EXPECT_EQ(string.length_in_code_units(), 8uz);
    EXPECT_EQ(result, u"j"sv);
        EXPECT(string.has_long_ascii_storage());
        EXPECT_EQ(string2.length_in_code_units(), 10uz);

        EXPECT(!string.is_ascii());
    test("hello there general!"sv, "😀"_utf16);
        EXPECT_EQ(string.utf16_view(), u"hello 😀 there!"sv);


        StringBuilder builder;

    test("hello 😀 there!"_utf16);
        EXPECT(!string.is_empty());
    result = "\u0130"_utf16.to_uppercase();
    {
    result = "\uFB06"_utf16.to_lowercase();
    result = "J\u0300"_utf16.to_lowercase("lt"sv);
    result = "A\u180E\u03A3B"_utf16.to_lowercase();

    EXPECT_EQ(result, u"\u0391\u0342\u0345"sv);
        EXPECT(string.is_ascii());
{
        EXPECT(string2.is_empty());
    EXPECT_EQ(result, u"\u012f"sv);
        EXPECT(!string.is_ascii());


            EXPECT_NE(string2, inequal_string.utf16_view());

{
    result = "IA\u0307"_utf16.to_lowercase("tr"sv);
        EXPECT(!string.has_long_ascii_storage());

    // LATIN CAPITAL LETTER I followed by COMBINING GRAVE ACCENT
    builder.append_code_point('a');
    {

        auto result = Utf16String::from_ipc_stream(stream, data.length() + 1, true);
        EXPECT(!inequal_string.equals_ignoring_ascii_case(string1));
    // LATIN SMALL LIGATURE FI
        auto original = make_copy(string1);
        EXPECT(string.has_short_ascii_storage());

    test(u"😀"sv, 2);
    // GREEK SMALL LETTER OMEGA WITH PERISPOMENI AND YPOGEGRAMMENI
    auto expect_same_string = [](Utf16String const& string, Utf16String const& result) {
            EXPECT_NE(string2.utf16_view(), inequal_string);
        auto string = Utf16String::from_utf8("hello 😀 there!"sv);
    }
TEST_CASE(optional)
        EXPECT_EQ(string1.length_in_code_units(), 1uz);
        auto string = TRY_OR_FAIL(Utf16String::from_ipc_stream(stream, data.length(), true));
    EXPECT_EQ(string5, "WHF!"sv);
        EXPECT_EQ(string.length_in_code_units(), 26uz);
    // LATIN SMALL LIGATURE FL
        auto data = "abcdefghijklmnopqrstuvwxyz"sv;
        EXPECT_EQ(string, u"abcdefghijklmnopqrstuvwxyz--ABCDEFGHIJKLMNOPQRSTUVWXYZ--abcdefghijklmnopqrstuvwxyz--ABCDEFGHIJKLMNOPQRSTUVWXYZ--abcdefghijklmnopqrstuvwxyz--ABCDEFGHIJKLMNOPQRSTUVWXYZ"sv);
    // LATIN CAPITAL LETTER J
    test(u"😀"sv, 1);
    string = "ascii"_utf16;

        EXPECT_EQ(string.length_in_code_points(), 1uz);
}
    {
    EXPECT_EQ(result, u"\u00DF"sv);
    {
        EXPECT_EQ(string.length_in_code_units(), 1uz);
TEST_CASE(to_lowercase_special_casing_i)
    // GREEK SMALL LETTER ETA WITH PERISPOMENI AND YPOGEGRAMMENI
TEST_CASE(empty_string)
        EXPECT_EQ(string2, string1);
    test("ababababab"sv, "😀😀😀😀😀"_utf16);
        EXPECT_NE(string2, inequal_string);
        auto string = Utf16String::number(42);
{
    test({});
    EXPECT_EQ(result, u"\u0046\u0069"sv);

    EXPECT_EQ(result, u"i"sv);
        EXPECT(!string.is_ascii());
    EXPECT_EQ(result, u"\u0130"sv);
        auto string = Utf16String::from_utf8("😀"sv);
        EXPECT_EQ(string.ascii_view(), "hello!"sv);
    EXPECT_EQ(string.value(), u"well 😀 hello"sv);
        EXPECT(!string.has_short_ascii_storage());

    test("hello there!"sv, "hello there general!"_utf16);
        EXPECT(!string.has_long_ascii_storage());
    auto test = [](StringView ascii, Utf16String const& inequal_string) {
    }
        EXPECT_EQ(string1, string2);
    result = "I\u0307"_utf16.to_lowercase("en"sv);

 * SPDX-License-Identifier: BSD-2-Clause
        EXPECT(!string.is_ascii());
                EXPECT_EQ(code_point, code_points[i]);
    // LATIN SMALL LIGATURE FFL
    EXPECT_EQ(result, u"\u0046\u0066"sv);
        EXPECT_EQ(string1.length_in_code_units(), 10uz);
    {
        auto string2 = Utf16String::repeated(0x03C9U, 10);


    {
    EXPECT_EQ(result, u"\u0391\u0342\u0399"sv);

        EXPECT(!string.is_empty());
        EXPECT(!string.has_short_ascii_storage());
            u"abcdefghijklmnopqrstuvwxyz"sv,
    // LATIN CAPITAL LETTER I WITH DOT ABOVE
    result = "\uFB02"_utf16.to_lowercase();
    test({}, 0);
        auto string = u"😀wfh😀"_utf16;
        EXPECT(!string.is_empty());
    EXPECT_EQ(result, u"\u03A5\u0308\u0301"sv);
        StringBuilder builder(StringBuilder::Mode::UTF16);
        FixedMemoryStream stream { data.bytes() };
    EXPECT_EQ(result, u"\u0130"sv);


        EXPECT_EQ(string.trim(whitespace, TrimMode::Right), u"   looooong word"sv);

        EXPECT(string1.is_empty());

        EXPECT(!string.is_empty());
    {

{
TEST_CASE(from_ipc_stream)
    EXPECT_EQ(result, u"a\u03C3\u180Eb"sv);
        auto result_view = result.utf16_view();
        EXPECT_EQ(string2.length_in_code_units(), 3uz);
    test("hello"_utf16, "there"_utf16);

    EXPECT_EQ(result, u"i"sv);
        EXPECT_EQ(string3, u"𐌀𐌀𐌀𐌀𐌀𐌀𐌀𐌀𐌀𐌀"sv);
}
        auto string = Utf16String::formatted("{}", 42);
        EXPECT(!string.is_empty());
            u"🍕"sv,
        EXPECT(!string.has_long_ascii_storage());
        EXPECT(string.is_ascii());
        EXPECT(!string.has_long_ascii_storage());
}
        EXPECT(!string.is_empty());
        while (*start)
        EXPECT_EQ(string.trim(u"😀"sv, TrimMode::Both), u"wfh"sv);
TEST_CASE(repeated)
        EXPECT_EQ(string.length_in_code_units(), 2uz);
        expect_same_string(string, string.trim(whitespace, TrimMode::Left));

    EXPECT_EQ("aB"_utf16.to_titlecase(), "Ab"sv);
    auto test = [](Utf16String const& string, ReadonlySpan<u32> code_points) {
        EXPECT_EQ(string, u"42"sv);
    // Long ASCII and UTF-16 string of same code unit length comparison.
    // LATIN CAPITAL LETTER I WITH OGONEK followed by COMBINING GRAVE ACCENT
    };
    // Short and long ASCII string comparison.

            u"ABCDEFGHIJKLMNOPQRSTUVWXYZ"sv,
    {
        EXPECT_EQ(string3, original);

        return Utf32View { reinterpret_cast<u32 const*>(string), strlen32(string) };
    auto result = "I"_utf16.to_lowercase("en"sv);
    test("😀"_utf16, "hello 😀"_utf16);
        auto data = "abc"sv;
    result = "\u0130"_utf16.to_lowercase("tr"sv);

        auto string = TRY_OR_FAIL(Utf16String::from_ipc_stream(stream, data.length_in_code_units(), false));
    EXPECT_EQ(result, u"j"sv);
    {
    EXPECT_EQ(result, u"\u0130"sv);

        EXPECT_EQ(string, data);
    // LATIN CAPITAL LETTER I followed by COMBINING DOT ABOVE
    EXPECT_EQ(result, u"\u0046\u0066\u006C"sv);
    result = "\uFB06"_utf16.to_uppercase();
        FixedMemoryStream stream { buffer.bytes() };
        EXPECT(!string1.equals_ignoring_ascii_case(inequal_string));
            EXPECT_EQ(string2.utf16_view(), string1);
        EXPECT_EQ(string.length_in_code_points(), 8uz);
    result = "\u0130"_utf16.to_lowercase();
    builder.append_code_point(0x10000);
            EXPECT(!string2.equals_ignoring_ascii_case(inequal_string.utf16_view()));
        auto string = Utf16String::from_code_point(code_point);
    {

    // Sigma preceded by COMBINING GREEK YPOGEGRAMMENI
        EXPECT_EQ(string.length_in_code_points(), 8uz);

}
    }
            u"abcdefghijklmnopqrstuvwxyz"sv,
    EXPECT_EQ(result, u"\u0131a\u0307"sv);
        EXPECT(string.is_ascii());
    EXPECT_EQ(" ab"_utf16.to_titlecase(), " Ab"sv);
    result = "\uFB00"_utf16.to_uppercase();
    EXPECT_EQ("AB"_utf16.to_titlecase(), "Ab"sv);
    EXPECT_EQ(result, u"j\u0307\u0300"sv);
        auto string1 = Utf16String::repeated('a', 1);
    result = "\uFB03"_utf16.to_uppercase();
    EXPECT_EQ(result, u"\u0046\u0046\u0049"sv);
        auto iterator = string.end();
 *
    // Sigma preceded by A
    result = "i\u0307"_utf16.to_uppercase("lt"sv);
    EXPECT_EQ(result, u"\uFB06"sv);
TEST_CASE(from_string_builder)

        EXPECT(!inequal_string.equals_ignoring_ascii_case(string2));
        EXPECT(!string.is_empty());

    }
        EXPECT_EQ(string.trim(whitespace, TrimMode::Both), u"looooong word"sv);
        Array segments {
    auto to_utf32_view = [&](char32_t const* string) {
    auto result = "\u00DF"_utf16.to_titlecase();
    // Short ASCII and UTF-16 string of same code unit length comparison.

        for (auto [i, code_point] : enumerate(string)) {
    // Short (empty) ASCII string comparison.
        // Copy assignment.
        EXPECT_EQ(string.length_in_code_points(), 166uz);
        auto string3 = Utf16String::repeated(0x10300, 3);
TEST_CASE(equals_ascii)
        expect_same_string(string, string.trim(whitespace, TrimMode::Right));
    }
    Optional<Utf16String> string;

        };
    {

    auto result = "\u00DF"_utf16.to_casefold();
        EXPECT_EQ(string.length_in_code_units(), 15uz);
    auto string5 = Utf16String::from_utf8_with_replacement_character("\xEF\xBB\xBFWHF!"sv, Utf16String::WithBOMHandling::Yes);
    // Long ASCII string comparison.
    result = "\u0390"_utf16.to_uppercase();
            EXPECT(string1.equals_ignoring_ascii_case(string1.utf16_view()));
    }

        auto string2 = Utf16String::from_utf8(builder.string_view());

TEST_CASE(to_uppercase_unconditional_special_casing)
    EXPECT_EQ(result, u"i"sv);
    test("hello"_utf16);
    result = "\u012e\u0300"_utf16.to_lowercase("lt"sv);
        EXPECT_EQ(string.code_unit_at(0), code_point);
    test("hello there general!"_utf16, { { 'h', 'e', 'l', 'l', 'o', ' ', 't', 'h', 'e', 'r', 'e', ' ', 'g', 'e', 'n', 'e', 'r', 'a', 'l', '!' } });
        EXPECT_EQ(string.trim(u"😀"sv, TrimMode::Right), u"😀wfh"sv);
    // Sigma followed by A
TEST_CASE(iteration)
            EXPECT_NE(inequal_string, string1.utf16_view());
        EXPECT_EQ(string.length_in_code_units(), 6uz);
        EXPECT(string.has_long_ascii_storage());
            EXPECT(!inequal_string.equals_ignoring_ascii_case(string1.utf16_view()));
    // LATIN SMALL LIGATURE ST
    auto strlen32 = [](char32_t const* string) {
    }

    result = "I\u0307"_utf16.to_lowercase("tr"sv);
    // LATIN CAPITAL LETTER I followed by combining class 0 and COMBINING DOT ABOVE

        EXPECT_EQ(string.length_in_code_units(), 8uz);

        auto string2 = Utf16String::repeated(0x03C9U, 3);
    {
        auto string = Utf16String::from_utf32(to_utf32_view(U"hello \xdc00!"));
    EXPECT_EQ(string.ascii_view(), StringView {});
{

        // Move assignment.
        expect_same_string(string, string.trim(whitespace, TrimMode::Left));
    result = "\u0390"_utf16.to_titlecase();
        EXPECT_EQ(string.length_in_code_points(), 1uz);
TEST_CASE(from_utf16)
    }

    // LATIN SMALL LIGATURE FFL
        EXPECT(!string.is_ascii());
    EXPECT_EQ("😀"sv, "😀"_utf16);
        EXPECT(string2.is_empty());
    // LATIN SMALL LIGATURE FFI
            EXPECT_EQ(string_view.ascii_span().data(), result_view.ascii_span().data());
            EXPECT_NE(inequal_string.utf16_view(), string1);
    {

        EXPECT_EQ(string, u"42"sv);
            u"ABCDEFGHIJKLMNOPQRSTUVWXYZ"sv,
        EXPECT_EQ(string1, u"aaaaaaaaaa"sv);
    EXPECT_EQ(result, u"\u0131"sv);
    }

    // LATIN SMALL LETTER SHARP S
        auto string = Utf16String::from_utf16(u"hello 😀 there!"sv);
        EXPECT(!string.has_short_ascii_storage());
        ? Utf16String::from_utf8(string.ascii_view())
    {
    // Long ASCII and UTF-16 string of same code unit length comparison.
        EXPECT_EQ(string.length_in_code_points(), code_points.size());
        EXPECT(!string.is_ascii());
    EXPECT_EQ(result, u"\u0046\u0049"sv);
    builder.append_code_point('d');

    result = "\u0130"_utf16.to_lowercase("az"sv);
        if (string1.has_long_utf16_storage()) {
        EXPECT(string.has_long_ascii_storage());
}
    EXPECT_EQ(result, u"\u0073\u0073"sv);
    test(u"hello"sv, 5);
    EXPECT_EQ(result, u"i\u0307"sv);
        EXPECT(!string.is_empty());
    };
    result = "A\u180E\u03A3"_utf16.to_lowercase();
        EXPECT_EQ(string2, original);
        FixedMemoryStream stream { data.bytes() };
    auto string3 = Utf16String::from_utf8_with_replacement_character("A valid string!"sv, Utf16String::WithBOMHandling::No);
        expect_same_string(string, string.trim(whitespace, TrimMode::Right));
        }
    // GREEK SMALL LETTER ETA WITH PERISPOMENI AND YPOGEGRAMMENI
    EXPECT_EQ(result, u"j\u0300"sv);
    EXPECT_EQ(result, u"\u03B1\u0342"sv);

        EXPECT_EQ(string.trim(u"😀"sv, TrimMode::Left), u"wfh😀"sv);
    {

}
    EXPECT_EQ(result, u"\u0053\u0053"sv);
    test("ababababab"_utf16, "😀😀😀😀😀"_utf16);
        EXPECT(!string.has_short_ascii_storage());

        auto string3 = Utf16String::repeated(0x10300, 0);
    EXPECT_EQ(result, u"I"sv);
    EXPECT_EQ(result, u"\u03A9\u0342\u0345"sv);
    {
        EXPECT_EQ(string.trim(whitespace, TrimMode::Both), u"looooong word"sv);
    {

        EXPECT(!string.is_ascii());
        EXPECT(!string.is_empty());

    }
        auto string = Utf16String::from_utf16(view);
    result = "\u03B0"_utf16.to_titlecase();

        EXPECT(!string.is_empty());
    {
}
        StringBuilder builder(StringBuilder::Mode::UTF16);
    test(u"hello there general!"sv, 20);
        EXPECT(result.is_error());
    // Short ASCII string comparison.
        EXPECT_EQ(string.length_in_code_units(), 15uz);
    EXPECT_EQ(result, u"a\u180E\u03C3\u180Eb"sv);
    }
    }
    test("hello 😀 there!"_utf16);

        auto string = Utf16String::from_utf16(u"hello!"sv);
    EXPECT_EQ(result, u"\u012f"sv);
        EXPECT(!string.has_long_ascii_storage());
    test(u"hello there general!"sv, 20);


        EXPECT_EQ(string.length_in_code_points(), 1uz);
        auto string = u"   looooong word"_utf16;
            EXPECT_EQ(string.code_unit_at(i), view.code_unit_at(i));
        EXPECT_EQ(string, u"whf 😀 🍕 3.14!"sv);
{

    EXPECT_EQ(result, u"\u0053\u0054"sv);
        EXPECT_EQ(string.length_in_code_units(), 15uz);
        EXPECT_EQ(string3.length_in_code_units(), 2uz);
    auto string7 = Utf16String::from_utf8_with_replacement_character("\xED\xA0\x80WHF!"sv); // U+D800
    }
    }
        auto string = Utf16String::from_code_point(code_point);
        auto data = "abc"sv;
        EXPECT(string.is_ascii());
        EXPECT(!string.has_long_ascii_storage());
        EXPECT_EQ(string.length_in_code_units(), 8uz);
    // LATIN SMALL LIGATURE LONG S T
    // LATIN SMALL LIGATURE FFI
    result = "I"_utf16.to_lowercase("tr"sv);
    result = "\u1FC7"_utf16.to_lowercase();
    // LATIN SMALL LIGATURE FFL
    result = "j"_utf16.to_uppercase("lt"sv);
        EXPECT_EQ(string2, u"ωωω"sv);
        Array segments {


    {


    auto string1 = Utf16String::from_utf8_with_replacement_character("long string \xf4\x8f\xbf\xc0"sv, Utf16String::WithBOMHandling::No); // U+110000
}
    EXPECT(string.is_ascii());
    EXPECT_EQ(string7, u"\ufffdWHF!"sv);
    }

    };
        EXPECT_EQ(string.length_in_code_units(), 3uz);
        EXPECT(string.is_ascii());
    EXPECT_EQ(result, u"a\u03C2"sv);

        EXPECT_EQ(unicode.length_in_code_units(), 1uz);

    // LATIN CAPITAL LETTER I WITH DOT ABOVE
    {


    result = "\u1FB7"_utf16.to_uppercase();

    result = "\uFB05"_utf16.to_lowercase();
    }
        Utf16String string2(move(string1));
        EXPECT(!string.has_long_ascii_storage());
        EXPECT_EQ(string1, string2);
    result = "\uFB00"_utf16.to_lowercase();

    // LATIN SMALL LIGATURE FF

    EXPECT_EQ(result, u"\u0053\u0073"sv);
    EXPECT_EQ(result, u"ia\u0307"sv);
        EXPECT_EQ(string.length_in_code_units(), 12uz);
{
    // LATIN SMALL LETTER J
        EXPECT(string.is_ascii());

}
    EXPECT_EQ(result, u"\u012f\u0307\u0300"sv);
    EXPECT_EQ(string1, u"long string \ufffd\ufffd\ufffd\ufffd"sv);
    // Long ASCII string comparison.
    EXPECT(!string.has_value());
        EXPECT_EQ(string.ascii_view(), "hello there!"sv);
        EXPECT(!string.is_empty());
    test("hello there general!"_utf16, "😀"_utf16);
        EXPECT(!string.has_long_ascii_storage());
    static_assert(AssertSize<Optional<Utf16String>, sizeof(Utf16String)>());
    // Sigma preceded by A and MONGOLIAN VOWEL SEPARATOR, followed by MONGOLIAN VOWEL SEPARATOR

}
        EXPECT_EQ(string1, original);
        auto string = Utf16String::formatted("whf {} {} {}!", "😀"sv, Utf16View { u"🍕"sv }, 3.14);
    // Sigma preceded by A, followed by MONGOLIAN VOWEL SEPARATOR and B
TEST_CASE(code_point_at)
    // LATIN SMALL LIGATURE FI
            EXPECT_EQ(string2, string1.utf16_view());
}
    result = "J"_utf16.to_lowercase("lt"sv);
            builder.append_code_point(i % 2 == 0 ? to_ascii_uppercase(code_point) : code_point);

    }
        EXPECT_EQ(string.length_in_code_units(), 2uz);
}
        EXPECT_EQ(string.length_in_code_units(), 2uz);

    auto result = "I"_utf16.to_lowercase("en"sv);
    auto result = "I"_utf16.to_lowercase("en"sv);

        : Utf16String::from_utf16(string.utf16_view());
        EXPECT(!string.is_ascii());


    EXPECT(string.is_empty());
    // Short ASCII and UTF-16 string comparison.

{

TEST_CASE(copy_operations)
}
        EXPECT_EQ(string2, string2);
    }

        EXPECT_EQ(ascii, string);

        auto string = Utf16String::join(u"--"sv, segments);
    result = "\u1FB7"_utf16.to_casefold();
    // LATIN CAPITAL LETTER I WITH OGONEK

        EXPECT_EQ(string, result);
{
        auto ascii = to_ascii_lowercase(code_point);
{

        EXPECT_EQ(string.length_in_code_points(), 14uz);
        EXPECT(string.is_ascii());
            u"ABCDEFGHIJKLMNOPQRSTUVWXYZ"sv,


            EXPECT_NE(inequal_string.utf16_view(), string2);
    }
    EXPECT_EQ(result, u"a\u180E\u03C2\u180E"sv);
        EXPECT_EQ(string.length_in_code_units(), 2uz);
    EXPECT_EQ(result, u"i"sv);
        EXPECT_EQ(string.utf16_view(), u"hello \xd800!"sv);
{
    EXPECT_EQ(result, u"\uFB02"sv);
        EXPECT_EQ(string.length_in_code_points(), 12uz);
        auto string = Utf16String::from_utf8("hello \xed\xb0\x80!"sv);

        EXPECT(!string.is_empty());
            EXPECT_NE(string1.utf16_view(), inequal_string);
        EXPECT_EQ(string.utf16_view(), u"hello \xd800!"sv);
{
    result = "\uFB04"_utf16.to_uppercase();
{
    result = "\uFB02"_utf16.to_uppercase();
        EXPECT_EQ(string.length_in_code_points(), 12uz);
            EXPECT_EQ(string1, string2.utf16_view());
    EXPECT_EQ(result, u"\uFB05"sv);
    test("hello"sv, "😀"_utf16);
    // Non-ASCII string comparison.
    auto result = "ABCI"_utf16.to_lowercase();
    test("ababababab"_utf16, "😀😀😀😀😀"_utf16);
        auto string = u"   \u180E   "_utf16;
        EXPECT_EQ(string2, Utf16String {});
        EXPECT_EQ(string.length_in_code_points(), 6uz);
    // Short and long ASCII string comparison.
    EXPECT_EQ(result, u"i"sv);
        // Move constructor.
        EXPECT_EQ(string.length_in_code_units(), 6uz);
    EXPECT_EQ(result, u"\u0046\u0046\u004C"sv);
    // LATIN CAPITAL LETTER I followed by COMBINING DOT ABOVE
        auto string = Utf16String::from_utf32(to_utf32_view(U"hello \xd800!"));
        EXPECT(!string.has_long_ascii_storage());
    auto released = string.release_value();
    auto result = "\u00DF"_utf16.to_lowercase();

    auto result = "i"_utf16.to_uppercase("en"sv);
    EXPECT_EQ(result, u"i\u0300"sv);

        EXPECT(!string.is_empty());
        auto const* start = string;
    EXPECT(!string.has_long_ascii_storage());
    {
            EXPECT(string2.equals_ignoring_ascii_case(string1.utf16_view()));
    // LATIN SMALL LETTER SHARP S
    EXPECT_DEATH("Creating a string from an invalid code point", (void)Utf16String::repeated(0xffffffff, 1));

        auto string1 = Utf16String::repeated('a', 10);
TEST_CASE(to_lowercase_special_casing_more_above)
}
    test("hello"_utf16, "hello there general!"_utf16);
    result = "I\u0307"_utf16.to_lowercase("az"sv);
    // Short ASCII and UTF-16 string of same code unit length comparison.
    EXPECT_EQ(result, u"\u0131"sv);
    result = "A\u03A3\u180E"_utf16.to_lowercase();
    result = "I"_utf16.to_lowercase("lt"sv);
    EXPECT_EQ(string.length_in_code_points(), 0uz);

{
{
        auto string = Utf16String::from_utf16(u"hello there!"sv);
        EXPECT_EQ(string.length_in_code_points(), 8uz);

        builder.append(data);
    // UTF-16 string comparison.
    };
    // Sigma preceded by FEMININE ORDINAL INDICATOR


        EXPECT_EQ(string.utf16_view(), u"hello \xdc00!"sv);
        StringBuilder builder(StringBuilder::Mode::UTF16);
#include <AK/StringBuilder.h>
        auto string = Utf16String::from_utf32(to_utf32_view(U"hello!"));
        auto buffer = MUST(builder.to_byte_buffer());
        EXPECT_EQ(string.length_in_code_units(), 2uz);
    // GREEK SMALL LETTER UPSILON WITH DIALYTIKA AND TONOS
        EXPECT(!string.has_short_ascii_storage());

        FixedMemoryStream stream { data.bytes() };


    // Long ASCII and UTF-16 string comparison.
        EXPECT_EQ(string.length_in_code_points(), 1uz);


    {
        EXPECT_EQ(string.length_in_code_units(), 8uz);
        EXPECT_EQ(string.utf16_view(), u"hello \xdc00!"sv);
    test("hello"_utf16, "there"_utf16);
    result = "I\u0307"_utf16.to_lowercase("en"sv);
    };
static_assert(AK::Concepts::HashCompatible<Utf16View, Utf16String>);
    // Long ASCII and UTF-16 string comparison.
    {

TEST_CASE(to_casefold)
        auto string3 = Utf16String::repeated(0x10300, 10);
    EXPECT_EQ(result, u"\u0053\u0074"sv);
    test("😀"_utf16, { { 0x1f600 } });
        EXPECT(!string.is_ascii());
    EXPECT_EQ(result, u"a\u180E\u03C2"sv);
    result = "IA\u0307"_utf16.to_lowercase("az"sv);
    EXPECT_EQ(result, u"\u0053\u0074"sv);
    EXPECT_EQ(result, u"\u1FB7"sv);

    // Sigma preceded by A and MONGOLIAN VOWEL SEPARATOR, followed by B
        EXPECT(!string.has_short_ascii_storage());

            else
        auto string1 = Utf16String::repeated('a', 3);
    test(u"hello"sv, 5);
        EXPECT_DEATH("Dereferencing a UTF-16 iterator which is at its end", *iterator);
TEST_CASE(from_utf8_with_replacement_character)
        EXPECT(!string.has_long_ascii_storage());
    // LATIN SMALL LIGATURE FI
    }
    EXPECT_EQ("a"_utf16.to_titlecase(), "A"sv);
    result = "\u1FB7"_utf16.to_titlecase();
    EXPECT_EQ("ab"_utf16.to_titlecase(), "Ab"sv);
            EXPECT(string2.equals_ignoring_ascii_case(string2.utf16_view()));
        EXPECT_EQ(string.length_in_code_points(), 12uz);
        EXPECT(!string.is_empty());
        EXPECT(!string.is_ascii());
        expect_same_string(string, string.trim(whitespace, TrimMode::Both));
    auto test = [](Utf16String const& string1, Utf16String const& inequal_string) {
        EXPECT_EQ(string2, u"ω"sv);
#include <AK/MemoryStream.h>

        EXPECT_NE(inequal_string, string1);
    result = "I\u0300"_utf16.to_lowercase("lt"sv);
}

        EXPECT(!string.has_short_ascii_storage());
    // GREEK SMALL LETTER OMEGA WITH PERISPOMENI AND YPOGEGRAMMENI
}


    EXPECT_EQ(result, u"\u0345\u03C3"sv);
    EXPECT_EQ(released, u"well 😀 hello"sv);

{
        for (auto [i, code_point] : enumerate(string1))
        if (string1.has_long_utf16_storage()) {
        EXPECT(string1.equals_ignoring_ascii_case(string2));
    // LATIN SMALL LETTER I followed by COMBINING DOT ABOVE
    Utf16String string {};
        EXPECT(!string.has_long_ascii_storage());
    {
TEST_CASE(code_unit_at)

        EXPECT_EQ(string1, original);
        auto string = Utf16String::from_utf16(u"hello \xd800!"sv);
    // Short (empty) ASCII string comparison.
        EXPECT_EQ(string.utf16_view(), u"hello \xdc00!"sv);
        EXPECT(!string.has_long_ascii_storage());
        auto string2 = make_copy(string1);
        EXPECT(string.has_short_ascii_storage());
    EXPECT_EQ(string3, "A valid string!"sv);
        expect_same_string(string, string.trim(whitespace, TrimMode::Right));
            u"ABCDEFGHIJKLMNOPQRSTUVWXYZ"sv,
        Utf16String string3;

    for (u8 code_point = 0; code_point < 0x80; ++code_point) {
        auto string = Utf16String::from_utf8(ascii);

        EXPECT(!string.has_short_ascii_storage());

    EXPECT_EQ(result, u"i"sv);
    result = "\u03B0"_utf16.to_uppercase();
TEST_CASE(to_titlecase_unconditional_special_casing)

        EXPECT_NE(inequal_string, ascii);

{
        auto string = Utf16String::from_utf32(to_utf32_view(U"😀"));
    {
    result = "A.\u03A3"_utf16.to_lowercase();
        };
            EXPECT(string1.equals_ignoring_ascii_case(string2.utf16_view()));
        auto data = u"😀"sv;

    // LATIN SMALL LETTER I
    // LATIN SMALL LIGATURE FFI
        EXPECT_NE(inequal_string, string2);
            EXPECT_NE(inequal_string, string2.utf16_view());
        EXPECT_NE(ascii, inequal_string);
        EXPECT_EQ(string.length_in_code_units(), 166uz);
    result = "\uFB06"_utf16.to_titlecase();
            EXPECT_NE(string1, inequal_string.utf16_view());
    };
TEST_CASE(to_lowercase_special_casing_not_before_dot)
        EXPECT(string.has_short_ascii_storage());
{
    result = "I\u0300"_utf16.to_lowercase("en"sv);
    // Sigma preceded by A and MONGOLIAN VOWEL SEPARATOR, followed by MONGOLIAN VOWEL SEPARATOR and B
        return static_cast<size_t>(start - string);
{
        EXPECT_EQ(string.ascii_view(), "hello there!"sv);
    test("hello"_utf16, { { 'h', 'e', 'l', 'l', 'o' } });

        EXPECT(!string2.equals_ignoring_ascii_case(inequal_string));
            EXPECT_EQ(string.code_point_at(i), view.code_point_at(i));
        EXPECT_EQ(string.utf16_view(), u"hello 😀 there!"sv);
        EXPECT_EQ(string.length_in_code_points(), 8uz);
        EXPECT(string.has_short_ascii_storage());
    // LATIN CAPITAL LETTER I
            EXPECT_EQ(string2, string2.utf16_view());
    result = "A\u180E\u03A3\u180EB"_utf16.to_lowercase();
        }
    test("ab"_utf16, "😀"_utf16);
    }
        EXPECT_EQ(string.length_in_code_points(), 13uz);
{



TEST_CASE(equals_ignoring_ascii_case)
    }
    EXPECT_EQ(result, u"a\u180E\u03C3b"sv);
    result = "I\u0307"_utf16.to_lowercase("tr"sv);
    // GREEK SMALL LETTER ALPHA WITH PERISPOMENI AND YPOGEGRAMMENI
{
    EXPECT_EQ(result, u"\u012f\u0300"sv);
    // LATIN SMALL LETTER SHARP S
    // LATIN CAPITAL LETTER I WITH DOT ABOVE
    // GREEK SMALL LETTER ALPHA WITH PERISPOMENI AND YPOGEGRAMMENI
        EXPECT_EQ(string.ascii_view(), "hello!"sv);

    result = "j"_utf16.to_uppercase("en"sv);
    EXPECT(string.has_value());

        EXPECT(!string.has_short_ascii_storage());
    released = string.release_value();
        for (size_t i = 0; i < length_in_code_units; ++i)
        EXPECT_EQ(string.ascii_view(), "hello!"sv);
        if (string1.has_long_utf16_storage()) {


    result = "\u1FF7"_utf16.to_uppercase();
    EXPECT_EQ(result, u"\uFB00"sv);
 */
        EXPECT_EQ(string.trim(whitespace, TrimMode::Right), u"   \u180E"sv);
        auto string1 = Utf16String::repeated('a', 0);
    // Short ASCII and UTF-16 string comparison.
        EXPECT_EQ(string.length_in_code_points(), 2uz);
    // Short ASCII string comparison.
        EXPECT_DEATH("Incrementing a UTF-16 iterator which is at its end", ++iterator);
        EXPECT_EQ(string.length_in_code_units(), 178uz);
        EXPECT_EQ(string.code_point_at(0), code_point);
        EXPECT(!string.is_empty());
    {
    auto test = [](Utf16View const& view, size_t length_in_code_units) {
    result = "J"_utf16.to_lowercase("en"sv);


    auto string = builder.to_utf16_string();
    EXPECT_EQ(result, u"a.\u03C2"sv);
        if (string.has_ascii_storage())
    EXPECT_EQ(result, u"a\u03C2\u180E"sv);

    }


    result = "i"_utf16.to_titlecase("az"sv);
    EXPECT_EQ(string.length_in_code_units(), 0uz);
    // LATIN SMALL LIGATURE LONG S T
        EXPECT(!string.has_short_ascii_storage());

    // UTF-16 string comparison.
    EXPECT_EQ(" - "_utf16.to_titlecase(), " - "sv);
}

        expect_same_string(string, string.trim(whitespace, TrimMode::Both));
        EXPECT(!string.has_short_ascii_storage());
    result = "\u0130"_utf16.to_titlecase();

        EXPECT_EQ(string, data);
        EXPECT(result.is_error());
    result = "IA\u0307"_utf16.to_lowercase("en"sv);
    EXPECT_EQ(result, u"i"sv);
            EXPECT_EQ(string1, string1.utf16_view());
        auto string = Utf16String::from_utf16(u"hello \xdc00!"sv);
    {
    result = "\uFB02"_utf16.to_titlecase();
        auto string = u"looooong word   "_utf16;
    }
        EXPECT_EQ(string1, u"a"sv);
}
        EXPECT_EQ(string.length_in_code_points(), 1uz);
    }
TEST_CASE(move_operations)
    }
    // LATIN SMALL LETTER SHARP S

    EXPECT_EQ(released, "ascii"sv);
    {
    }
    result = "j\u0307"_utf16.to_uppercase("en"sv);
    result = "I"_utf16.to_lowercase("tr"sv);
    // Sigma preceded by A, followed by MONGOLIAN VOWEL SEPARATOR

    // GREEK SMALL LETTER ALPHA WITH PERISPOMENI AND YPOGEGRAMMENI
            u"ABCDEFGHIJKLMNOPQRSTUVWXYZ"sv,
static_assert(AK::Concepts::HashCompatible<Utf16String, Utf16View>);
    // GREEK SMALL LETTER IOTA WITH DIALYTIKA AND TONOS

    test({}, 0);
        else
    EXPECT_EQ("foo bar baz"_utf16.to_titlecase(), "Foo Bar Baz"sv);
    EXPECT_EQ(string4, ""sv);
        auto original = make_copy(string1);
    EXPECT_EQ(result, u"J"sv);
}
TEST_CASE(formatted)

    EXPECT_EQ(result, u"i\u0307"sv);
        auto buffer = MUST(builder.to_byte_buffer());
    {
        EXPECT_EQ(string.trim(whitespace, TrimMode::Left), u"\u180E   "sv);
    EXPECT_EQ("Ab"_utf16.to_titlecase(), "Ab"sv);
        FixedMemoryStream stream { buffer.bytes() };
        EXPECT(!string.has_long_ascii_storage());

{
    EXPECT_EQ(result, u"J\u0307"sv);
    test({}, {});
        EXPECT(string.is_ascii());
        EXPECT(!string.is_empty());

    // GREEK SMALL LETTER ETA WITH PERISPOMENI AND YPOGEGRAMMENI
    test("hello"_utf16, "😀"_utf16);
        EXPECT_EQ(string.length_in_code_units(), 15uz);
    test("ab"sv, "😀"_utf16);

    builder.append_code_point(0x1f600);
        EXPECT_EQ(string1, u"aaa"sv);
        EXPECT(!string.is_empty());


        EXPECT(string2.equals_ignoring_ascii_case(string1));
    EXPECT_EQ("foo \n \r bar \t baz"_utf16.to_titlecase(), "Foo \n \r Bar \t Baz"sv);

        EXPECT(string.has_short_ascii_storage());

    result = "\u1FF7"_utf16.to_lowercase();
    result = "\uFB05"_utf16.to_titlecase();
    result = "\uFB00"_utf16.to_titlecase();
        EXPECT_EQ(string.length_in_code_points(), 2uz);
    }
    test("hello"_utf16);
        EXPECT_EQ(string2, u"ωωωωωωωωωω"sv);
    }
    // LATIN CAPITAL LETTER I WITH DOT ABOVE
}
        auto unicode = Utf16String::from_code_point(code_point).to_casefold();
    {
        EXPECT_EQ(string.length_in_code_units(), 2uz);
    {
}
        EXPECT_EQ(string.length_in_code_units(), 8uz);

    // LATIN SMALL LIGATURE FL
    }
    test("hello there!"_utf16, "hello there general!"_utf16);
    EXPECT_EQ(result, u"\u0069\u0307"sv);
        EXPECT_EQ(string.trim(whitespace, TrimMode::Both), u"looooong word"sv);
        EXPECT(!string.has_short_ascii_storage());
        EXPECT_EQ(string.length_in_code_points(), 14uz);
            EXPECT_EQ(string1.utf16_view(), string2);
    EXPECT_EQ(result, u"\uFB03"sv);

        EXPECT(!string.has_long_ascii_storage());
    auto test = [](Utf16String const& string1, Utf16String const& inequal_string) {
    };
    {
TEST_CASE(from_utf8)

    for (; code_point < AK::UnicodeUtils::FIRST_SUPPLEMENTARY_PLANE_CODE_POINT + 10'000; ++code_point) {
    test({}, "hello"_utf16);

        EXPECT(!string.is_empty());


    // LATIN SMALL LIGATURE ST
    EXPECT_EQ(result, u"I\u0307"sv);
    // LATIN SMALL LETTER I

            EXPECT_EQ(string_view.utf16_span().data(), result_view.utf16_span().data());
        VERIFY(string.has_ascii_storage() == result.has_ascii_storage());
    auto test = [](Utf16String string1) {

    // LATIN SMALL LIGATURE FL
    result = "\u00AA\u03A3"_utf16.to_lowercase();
        EXPECT(string2.equals_ignoring_ascii_case(string2));
    result = "I"_utf16.to_lowercase("az"sv);
    EXPECT_EQ(result, u"I"sv);
        EXPECT(!string.is_empty());
{
        EXPECT(!string.has_long_ascii_storage());
        EXPECT_EQ(string.length_in_code_points(), 175uz);
    EXPECT_EQ(result, u"J"sv);
    result = "\u1FF7"_utf16.to_titlecase();
    EXPECT(!string.has_value());
        EXPECT(!string.is_empty());
    test(u"hello 😀 there!"sv, 15);
    builder.append_code_point('b');


        EXPECT_EQ(string.trim(whitespace, TrimMode::Left), u"looooong word   "sv);
    }
    result = "\uFB05"_utf16.to_uppercase();

    {
    result = "A\u180E\u03A3\u180E"_utf16.to_lowercase();
}
        EXPECT_EQ(string.trim(whitespace, TrimMode::Both), u"\u180E"sv);
        EXPECT(string3.is_empty());
TEST_CASE(to_lowercase_unconditional_special_casing)
        EXPECT_EQ(string.ascii_view(), "hello there!"sv);
#include <AK/CharacterTypes.h>
        EXPECT_NE(string1, inequal_string);
        (void)AK::UnicodeUtils::code_point_to_utf16(code_point, [&](auto code_unit) {
        auto string = Utf16String::from_utf16(u"😀"sv);
    }
        EXPECT(!string.has_short_ascii_storage());
    EXPECT_EQ(result, u"\u0053\u0054"sv);
        EXPECT_EQ(string.utf16_view(), u"😀"sv);
{
    test(Utf16String {}, "hello"_utf16);
    // Short (empty) ASCII string comparison.
        EXPECT_EQ(string.length_in_code_units(), 8uz);
    EXPECT_EQ(string.length_in_code_units(), 10uz);
    test("hello"sv, "there"_utf16);
#include <LibTest/TestCase.h>



    EXPECT_EQ(result, u"\u0046\u004C"sv);
#include <AK/Enumerate.h>
        Utf16String string2(string1);

    result = "\uFB01"_utf16.to_titlecase();
    {
{
        EXPECT(string.is_ascii());

    }
        EXPECT(!string.has_short_ascii_storage());
    EXPECT_EQ(result, u"\u1FC7"sv);
            EXPECT(!string1.equals_ignoring_ascii_case(inequal_string.utf16_view()));
        auto buffer = MUST(builder.to_byte_buffer());
    auto test = [](Utf16String const& string1) {
    test("hello there general!"_utf16, "😀"_utf16);
    EXPECT(string.has_short_ascii_storage());
        EXPECT_EQ(string.length_in_code_points(), 14uz);
    result = "\uFB03"_utf16.to_lowercase();
        EXPECT(!string.is_ascii());
    EXPECT_EQ(result, u"\u03A9\u0342\u0399"sv);

        EXPECT_EQ(string.length_in_code_units(), 15uz);
        EXPECT(!string.is_empty());
        auto string = Utf16String::from_utf8("hello!"sv);
TEST_CASE(to_lowercase_special_casing_sigma)
        builder.append(data);
    test({});


    test("ab"_utf16, "😀"_utf16);
        auto string = Utf16String::from_utf8("hello there!"sv);
    EXPECT_EQ(string.length_in_code_points(), 7uz);
    result = "A\u03A3"_utf16.to_lowercase();
    // GREEK SMALL LETTER IOTA WITH DIALYTIKA AND TONOS


    EXPECT_EQ(result, u"I"sv);
    EXPECT_EQ(result, u"\u03A5\u0308\u0301"sv);

        expect_same_string(string, string.trim(whitespace, TrimMode::Left));
    EXPECT_EQ("A"_utf16.to_titlecase(), "A"sv);

    EXPECT_EQ(result, u"I"sv);
    };
    u32 code_point = 0;
        auto string3 = Utf16String::repeated(0x10300, 1);
    result = "\u0130"_utf16.to_lowercase("en"sv);
    result = "\uFB03"_utf16.to_titlecase();
    test("hello there!"_utf16, "hello there general!"_utf16);
    {
    result = "\u1FB7"_utf16.to_lowercase();
    result = "\uFB04"_utf16.to_lowercase();
            EXPECT_EQ(string2.utf16_view(), string2);
    EXPECT_EQ(result, u"i\u0307\u0300"sv);

    test("hello"_utf16, "hello there general!"_utf16);

        auto string = Utf16String::from_utf8("hello \xed\xa0\x80!"sv);
    result = "I\u0307"_utf16.to_lowercase("az"sv);
    auto test = [](Utf16View const& view, size_t length_in_code_points) {
        EXPECT(!string.has_short_ascii_storage());
    // LATIN CAPITAL LETTER I
            u"ABCDEFGHIJKLMNOPQRSTUVWXYZ"sv,
        EXPECT(!string.has_long_ascii_storage());
    // Short ASCII and UTF-16 string comparison.

    builder.append_code_point(0x1f355);
    EXPECT_EQ(result, u"abci"sv);
    EXPECT_EQ(result, u"\u03B1\u0342\u03B9"sv);
    EXPECT(string.has_value());
        auto result = Utf16String::from_ipc_stream(stream, data.length_in_code_units(), true);

        EXPECT_EQ(string.length_in_code_points(), 6uz);
    result = "\u1FC7"_utf16.to_titlecase();
    // GREEK SMALL LETTER ALPHA WITH YPOGEGRAMMENI
}


        EXPECT_EQ(string.length_in_code_points(), length_in_code_points);
}
    EXPECT_EQ(result, u"\u03B1\u03B9"sv);
        }
    }
        EXPECT_EQ(string.length_in_code_points(), 8uz);
    EXPECT_EQ(result, u"\u03C3a"sv);
TEST_CASE(trim)
    result = "\u1FB6"_utf16.to_casefold();
        EXPECT(!string.has_short_ascii_storage());
        EXPECT_EQ(string3, u"𐌀𐌀𐌀"sv);
    }
        EXPECT(!string.is_empty());


{
}
        EXPECT_EQ(string, ascii);


        }
    Utf16View whitespace { u" "sv };
        EXPECT(!string.is_ascii());
        EXPECT_EQ(string.trim(whitespace, TrimMode::Right), u"looooong word"sv);
    test("hello"_utf16, "😀"_utf16);
    // LATIN SMALL LIGATURE FF
    result = "\u1FB3"_utf16.to_casefold();
    EXPECT_EQ(" "_utf16.to_titlecase(), " "sv);
    EXPECT_EQ(result, u"\u00AA\u03C2"sv);
    // LATIN SMALL LIGATURE LONG S T
        string3 = string1;
        EXPECT(!string.has_short_ascii_storage());
    EXPECT_EQ(result, u"J"sv);
    // Short ASCII string comparison.


{
        EXPECT(!string.has_short_ascii_storage());

    result = "i\u0307"_utf16.to_uppercase("en"sv);
    EXPECT_EQ(string.value(), "ascii"sv);
    auto result = "\u00DF"_utf16.to_uppercase();
TEST_CASE(equals)

}
        auto data = u"hello 😀 there!"sv;

        EXPECT_EQ(string3, u"𐌀"sv);
        auto string = Utf16String::from_utf32(to_utf32_view(U"hello 😀 there!"));
    return string.has_ascii_storage()
        EXPECT(string.has_short_ascii_storage());
            ++start;
    test("hello"sv, "hello there general!"_utf16);
    {

    }
    EXPECT_EQ(result, u"i"sv);
    }
    StringBuilder builder(StringBuilder::Mode::UTF16);
    result = "\u03A3A"_utf16.to_lowercase();

    for (; code_point < AK::UnicodeUtils::FIRST_SUPPLEMENTARY_PLANE_CODE_POINT; ++code_point) {
    EXPECT_EQ("ab "_utf16.to_titlecase(), "Ab "sv);
        EXPECT(string.is_ascii());
    {
    };

    EXPECT_EQ(result, u"\u1FF7"sv);
TEST_CASE(from_code_point)
    // Long ASCII and UTF-16 string comparison.
        EXPECT(!string.has_long_ascii_storage());
{
        auto result = Utf16String::from_ipc_stream(stream, data.length_in_code_units(), true);
        EXPECT(string1.is_empty());
static Utf16String make_copy(Utf16String const& string)
{
    EXPECT_EQ(result, u"i"sv);

        EXPECT(result.is_error());
    test(Utf16String {}, "hello"_utf16);
        EXPECT(string.has_long_ascii_storage());
    EXPECT_EQ(" a"_utf16.to_titlecase(), " A"sv);
        EXPECT_EQ(string.utf16_view(), u"hello \xd800!"sv);
 * Copyright (c) 2025, Tim Flynn <trflynn89@ladybird.org>
        EXPECT(!string.has_short_ascii_storage());
    {
    string = u"well 😀 hello"_utf16;
    // LATIN SMALL LIGATURE ST
}
    // LATIN CAPITAL LETTER I

    EXPECT_EQ(result, u"\u0130"sv);
        EXPECT_EQ(string.length_in_code_units(), 6uz);
    auto string4 = Utf16String::from_utf8_with_replacement_character(""sv, Utf16String::WithBOMHandling::No);

        EXPECT(!string.is_ascii());
}



    };
    }

        auto string = Utf16String::from_utf16(view);
}
        EXPECT_EQ(string.length_in_code_units(), 12uz);
            u"abcdefghijklmnopqrstuvwxyz"sv,
{
        for (size_t i = 0; i < string.length_in_code_units(); ++i)

    EXPECT(!string.has_value());
    // Long ASCII and UTF-16 string of same code unit length comparison.
TEST_CASE(to_titlecase)

    // LATIN SMALL LETTER J followed by COMBINING DOT ABOVE

}
    // Sigma preceded by A and FULL STOP


    EXPECT_EQ(result, u"\u0046\u0046"sv);
    // Long ASCII string comparison.

        auto string2 = Utf16String::repeated(0x03C9U, 0);
    result = "i"_utf16.to_titlecase("tr"sv);

        EXPECT_EQ(string.length_in_code_units(), 12uz);
            u"\xd83d\xde00"sv,

    test("hello there general!"_utf16);
        EXPECT_EQ(string1, string1);


    };


    auto string6 = Utf16String::from_utf8_with_replacement_character("\xEF\xBB\xBFWHF!"sv, Utf16String::WithBOMHandling::No);
/*
    result = "A\u03A3\u180EB"_utf16.to_lowercase();

    EXPECT_EQ(""_utf16.to_titlecase(), ""sv);
    EXPECT_EQ(result, u"\u0069\u0307"sv);
    EXPECT_EQ(result, u"\u0046\u006C"sv);
    auto result = "i"_utf16.to_titlecase("en"sv);

TEST_CASE(to_titlecase_special_casing_i)

        EXPECT_EQ(string3.length_in_code_units(), 6uz);
{

    result = "\u0345\u03A3"_utf16.to_lowercase();



            u"abcdefghijklmnopqrstuvwxyz"sv,
}
    EXPECT_EQ(result, u"i"sv);
        EXPECT_EQ(string.code_point_at(0), code_point);
        EXPECT_EQ(string.length_in_code_points(), 6uz);
    result = "\u012e\u0300"_utf16.to_lowercase("en"sv);

                FAIL("Iterating an empty UTF-16 string should not produce any values");
    test(u"hello 😀 there!"sv, 14);
        auto data = u"hello 😀 there!"sv;

        EXPECT_EQ(string1.length_in_code_units(), 3uz);

