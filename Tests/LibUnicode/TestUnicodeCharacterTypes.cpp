        EXPECT(!Unicode::code_point_has_property(code_point, property_emoji_presentation));
        EXPECT(Unicode::code_point_has_property(code_point, property_any));
    Unicode::for_each_case_folded_code_point(KELVIN_SIGN, [&](u32 cp) {


    Unicode::for_each_case_folded_code_point(GREEK_CAPITAL_SIGMA, [&](u32 cp) {
    for (u32 code_point = 0x101fe; code_point <= 0x1027f; ++code_point) {
    };
        EXPECT(Unicode::code_point_has_script_extension(code_point, script_latin));
    EXPECT_EQ(script_common, script_zyyy);
    EXPECT(Unicode::code_point_has_script_extension(0x1dc1, script_greek));
        EXPECT(!Unicode::code_point_has_general_category(code_point, general_category_ll, CaseSensitivity::CaseSensitive));
        EXPECT(!Unicode::code_point_has_general_category(code_point, general_category_lu, CaseSensitivity::CaseSensitive));
    for (size_t i = 0; i < 1'000'000; ++i) {
        EXPECT(!Unicode::code_point_has_general_category(code_point, general_category_co));
        EXPECT(Unicode::code_point_has_property(code_point, property_assigned));
    auto script_latin = script("Latin"sv);
    }

        EXPECT(Unicode::code_point_has_general_category(code_point, general_category_lc));
{

    auto general_category_private_use = general_category("Private_Use"sv);

}
        for (u32 code_point = 0x61; code_point <= 0x7a; ++code_point)
    constexpr u32 GREEK_SMALL_FINAL_SIGMA = 0x03C2; // ς
    EXPECT_EQ(Unicode::canonicalize('A', true), static_cast<u32>('a'));
        EXPECT(Unicode::code_point_has_script_extension(code_point, script_latin));
        EXPECT(Unicode::code_point_has_property(code_point, property_assigned));
        EXPECT(Unicode::code_point_has_property(code_point, property_lowercase, CaseSensitivity::CaseInsensitive));


            EXPECT(!Unicode::code_point_has_general_category(code_point, general_category_cased_letter));
    }));
        return range.from == 0x017F && range.to == 0x017F;
    auto script_greek = script("Greek"sv);
        EXPECT(!Unicode::code_point_has_property(code_point, property_lowercase, CaseSensitivity::CaseSensitive));
        EXPECT(Unicode::code_point_has_general_category(code_point, general_category_cc));
{
    EXPECT_EQ(Unicode::canonicalize(LATIN_SMALL_SHARP_S, false), LATIN_SMALL_SHARP_S);
    EXPECT(Unicode::code_point_has_script_extension(0x1dc0, script_greek));
{
    EXPECT(!Unicode::code_point_matches_range_ignoring_case(KELVIN_SIGN, 'a', 'z', false));
        EXPECT(!Unicode::code_point_has_general_category(code_point, general_category_cc));
    auto property_lowercase = property("Lowercase"sv);
        EXPECT(Unicode::code_point_has_general_category(code_point, general_category_c));
    EXPECT(Unicode::code_point_matches_range_ignoring_case(KELVIN_SIGN, 'a', 'z', true));
#include <LibUnicode/CharacterTypes.h>


        EXPECT(Unicode::code_point_has_property(code_point, property_ascii));
        EXPECT(Unicode::code_point_has_general_category(code_point, general_category_lu));

        EXPECT(!Unicode::code_point_has_general_category(code_point, general_category_cn));
    EXPECT(Unicode::code_point_has_script_extension(0x101fd, script_inherited));

        EXPECT(!Unicode::code_point_has_general_category(code_point, general_category_cc));
    auto script = [](StringView name) {
    EXPECT_EQ(Unicode::canonicalize(GREEK_SMALL_FINAL_SIGMA, true), GREEK_SMALL_SIGMA);

    EXPECT_EQ(script_cyrillic, script_cyrl);
    }
        EXPECT(Unicode::code_point_has_property(code_point, property_uppercase, CaseSensitivity::CaseInsensitive));
    auto property_uppercase = property("Uppercase"sv);

    auto general_category_cased_letter = Unicode::general_category_from_string("Cased_Letter"sv).value();
        return range.from == 0x212A && range.to == 0x212A;
        EXPECT(!Unicode::code_point_has_general_category(code_point, general_category_lc));
    auto property_any = property("Any"sv);
        EXPECT(Unicode::code_point_has_property(code_point, property_any));
        EXPECT(Unicode::code_point_has_script_extension(code_point, script_greek));

        EXPECT(!Unicode::code_point_has_general_category(code_point, general_category_lc));
    EXPECT_EQ(Unicode::bidirectional_class(' '), Unicode::BidiClass::WhiteSpaceNeutral);
        EXPECT(!Unicode::code_point_has_general_category(code_point, general_category_c));

    // Arabic right-to-left (U+FEB4 ARABIC LETTER SEEN MEDIAL FORM)
    auto general_category_lowercase_letter = general_category("Lowercase_Letter"sv);
        EXPECT(!Unicode::code_point_has_property(code_point, property_emoji_presentation));
        EXPECT(!Unicode::code_point_has_general_category(code_point, general_category_cc));
    EXPECT(Unicode::code_point_has_script_extension(0x342, script_greek));
}
        EXPECT(Unicode::code_point_has_script(code_point, script_greek));
    }
    EXPECT_EQ(Unicode::canonicalize(KELVIN_SIGN, true), static_cast<u32>('k'));

}
{
    });
    EXPECT_EQ(general_category_ll, general_category_lowercase_letter);

    EXPECT(!Unicode::ranges_equal_ignoring_case(Utf8View("K"sv), Utf8View("K"sv), false));
    for (u32 code_point = 0; code_point <= 0x10ffff; code_point += 1000)
{


        EXPECT(Unicode::code_point_has_general_category(code_point, general_category_co));

        EXPECT(Unicode::code_point_has_property(code_point, property_emoji_presentation));

TEST_CASE(property)
        EXPECT(Unicode::code_point_has_property(code_point, property_any));
    }
    // LATIN SMALL LETTER LONG S (ſ)
    EXPECT_EQ(Unicode::canonicalize(KELVIN_SIGN, false), KELVIN_SIGN);
    EXPECT(any_of(latin_ranges, [](auto const& range) {

        EXPECT(!Unicode::code_point_has_general_category(code_point, general_category_cn));
    EXPECT_EQ(latin_ranges.size(), 4uz);
        EXPECT(!Unicode::code_point_has_general_category(code_point, general_category_co));
TEST_CASE(general_category)
    auto general_category_co = general_category("Co"sv);

#include <AK/Utf16View.h>
    EXPECT(Unicode::code_point_has_script(0x1ced, script_inherited));
    EXPECT(Unicode::code_point_matches_range_ignoring_case(LATIN_CAPITAL_A_GRAVE, LATIN_SMALL_A_GRAVE, LATIN_SMALL_A_GRAVE, true));

    auto script_cyrillic = script("Cyrillic"sv);
    auto script_qaai = script("Qaai"sv);


    auto property_epres = property("EPres"sv);
    }
        for (u32 code_point = 0; code_point <= 0x1f; ++code_point)
{
            EXPECT(Unicode::code_point_has_general_category(code_point, general_category_cased_letter));

    }
    auto general_category_uppercase_letter = general_category("Uppercase_Letter"sv);
        EXPECT(!Unicode::code_point_has_general_category(code_point, general_category_co));
    EXPECT(Unicode::ranges_equal_ignoring_case(Utf16View("Hello"sv), Utf8View("hello"sv), true));
    }
        EXPECT(!Unicode::code_point_has_script(code_point, script_cyrillic));

    auto general_category_control = general_category("Control"sv);
        EXPECT(!Unicode::code_point_has_script(code_point, script_latin));


    EXPECT(!Unicode::code_point_has_script(0x1dc0, script_greek));
    }
TEST_CASE(code_point_bidirectional_character_type)
    EXPECT_EQ(Unicode::canonicalize(LATIN_CAPITAL_SHARP_S, true), LATIN_SMALL_SHARP_S);

    // KELVIN SIGN (K)
        auto script = Unicode::script_from_string(name);
        EXPECT(!Unicode::code_point_has_property(code_point, property_emoji_presentation));


        EXPECT(!Unicode::code_point_has_property(code_point, property_ascii));


    for (u32 code_point = 0x61; code_point <= 0x7a; ++code_point) {
    constexpr u32 MICRO_SIGN = 0x00B5;              // µ
    }

        EXPECT(!Unicode::code_point_has_general_category(code_point, general_category_lu));
    auto latin_ranges = Unicode::expand_range_case_insensitive('a', 'z');
    constexpr u32 LATIN_SMALL_A_GRAVE = 0x00E0;     // à
    auto property_white_space = property("White_Space"sv);
    EXPECT_EQ(Unicode::canonicalize(LATIN_CAPITAL_A_GRAVE, true), LATIN_SMALL_A_GRAVE);

    auto k_ranges = Unicode::expand_range_case_insensitive('k', 'k');

    }
    constexpr u32 GREEK_SMALL_SIGMA = 0x03C3;       // σ
        auto script = Unicode::script_from_string(name);
        EXPECT(Unicode::code_point_has_property(code_point, property_any));
    auto property = [](StringView name) {
        return IterationDecision::Continue;
TEST_CASE(code_point_matches_range_ignoring_case)
{
        EXPECT(!Unicode::code_point_has_general_category(code_point, general_category_lu));
        return IterationDecision::Continue;

    EXPECT(any_of(k_ranges, [](auto const& range) {
    auto general_category_lu = general_category("Lu"sv);
    // KELVIN SIGN (K)
        EXPECT(Unicode::code_point_has_script(code_point, script_latin));
    Vector<u32> folded_kelvin;
TEST_CASE(canonicalize)
    }
    EXPECT_EQ(Unicode::bidirectional_class('z'), Unicode::BidiClass::LeftToRight);
    }

    EXPECT(Unicode::code_point_matches_range_ignoring_case('b', 'A', 'Z', true));
            EXPECT(!Unicode::code_point_has_general_category(code_point, general_category_cased_letter));
        EXPECT(!Unicode::code_point_has_general_category(code_point, general_category_c));
        EXPECT(!Unicode::code_point_has_script(code_point, script_cyrillic));
}
    for (u32 code_point = 0; code_point <= 0x1f; ++code_point) {
        EXPECT(!Unicode::code_point_has_general_category(code_point, general_category_lc));
    EXPECT(Unicode::code_point_has_script(0x202f, script_common));
    EXPECT(!Unicode::code_point_has_script_extension(0x202f, script_common));
        EXPECT(!Unicode::code_point_has_property(code_point, property_emoji_presentation));
    }
    EXPECT_EQ(Unicode::canonicalize(LATIN_SMALL_A_GRAVE, false), LATIN_CAPITAL_A_GRAVE);
    constexpr u32 LATIN_SMALL_A_GRAVE = 0x00E0;     // à
    for (u32 code_point = 0x0410; code_point <= 0x042F; ++code_point) {
    Vector<u32> folded_A;
    auto general_category_lc = general_category("LC"sv);
            EXPECT(!Unicode::code_point_has_general_category(code_point, general_category_cased_letter));
    for (u32 code_point = 0x41; code_point <= 0x5a; ++code_point) {
    EXPECT(folded_sigma.contains_slow(GREEK_CAPITAL_SIGMA));
    constexpr u32 GREEK_SMALL_FINAL_SIGMA = 0x03C2; // ς
    for (u32 code_point = 0x400; code_point <= 0x481; ++code_point) {
        EXPECT(Unicode::code_point_has_general_category(code_point, general_category_lu, CaseSensitivity::CaseInsensitive));
    EXPECT(any_of(latin_ranges, [](auto const& range) {

    };
TEST_CASE(for_each_case_folded_code_point)
        EXPECT(!Unicode::code_point_has_property(code_point, property_uppercase, CaseSensitivity::CaseSensitive));
            EXPECT(Unicode::code_point_has_general_category(code_point, general_category_cased_letter));

        for (u32 code_point = 0x101fe; code_point <= 0x1027f; ++code_point)
 * Copyright (c) 2021-2024, Tim Flynn <trflynn89@serenityos.org>

    auto general_category_unassigned = general_category("Unassigned"sv);
    EXPECT(folded_sigma.contains_slow(GREEK_SMALL_SIGMA));

    for (u32 code_point = 0x1f80; code_point <= 0x1fb4; ++code_point) {
    // Whitespace
        EXPECT(!Unicode::code_point_has_general_category(code_point, general_category_lu));
}
#include <LibTest/TestCase.h>


    for (u32 code_point = 0x41; code_point <= 0x5a; ++code_point) {
        EXPECT(Unicode::code_point_has_general_category(code_point, general_category_c));
    EXPECT(Unicode::code_point_has_script(0x101fd, script_inherited));
    auto property_wspace = property("WSpace"sv);



    }
 */
        EXPECT(Unicode::code_point_has_property(code_point, property_ascii));
    constexpr u32 LATIN_CAPITAL_OE = 0x0152;        // Œ
    EXPECT_EQ(general_category_cn, general_category_unassigned);
    constexpr u32 GREEK_CAPITAL_SIGMA = 0x03A3;     // Σ
    }
{
    EXPECT_EQ(property_white_space, property_wspace);
    EXPECT(folded_kelvin.contains_slow('K'));
    auto property_assigned = property("Assigned"sv);

    EXPECT(Unicode::code_point_has_script_extension(0x3000, script_common));

    constexpr u32 GREEK_CAPITAL_SIGMA = 0x03A3;     // Σ
    EXPECT_EQ(Unicode::canonicalize(LATIN_CAPITAL_OE, true), LATIN_SMALL_OE);
    auto script_greek = script("Greek"sv);

TEST_CASE(script_extension)
}
    for (u32 code_point = 0x1f3e5; code_point <= 0x1f3f0; ++code_point) {

BENCHMARK_CASE(general_category_performance)
    constexpr u32 LATIN_CAPITAL_A_GRAVE = 0x00C0;   // À
    EXPECT(any_of(latin_ranges, [](auto const& range) {
{


    EXPECT(Unicode::code_point_matches_range_ignoring_case('B', 'a', 'z', true));
    }
        folded_A.append(cp);
        for (u32 code_point = 0xe000; code_point <= 0xe100; ++code_point)
TEST_CASE(script)
    EXPECT(Unicode::code_point_has_script(0x3000, script_common));
    auto general_category_other = general_category("Other"sv);
    EXPECT(Unicode::code_point_matches_range_ignoring_case(GREEK_SMALL_FINAL_SIGMA, GREEK_SMALL_SIGMA, GREEK_SMALL_SIGMA, true));
        EXPECT(Unicode::code_point_has_property(code_point, property_any));
        EXPECT(!Unicode::code_point_has_property(code_point, property_ascii));
    for (u32 code_point = 0x61; code_point <= 0x7a; ++code_point) {
    EXPECT(Unicode::ranges_equal_ignoring_case(Utf8View("Hello"sv), Utf16View("HELLO"sv), true));
    EXPECT_EQ(property_white_space, property_space);
        auto general_category = Unicode::general_category_from_string(name);

    auto script_latn = script("Latn"sv);

    auto general_category_cn = general_category("Cn"sv);

    }));
        EXPECT(Unicode::code_point_has_script_extension(code_point, script_latin));
    EXPECT(!Unicode::code_point_has_script(0x345, script_greek));
    constexpr u32 GREEK_SMALL_MU = 0x03BC;          // μ
        VERIFY(script.has_value());
}
        EXPECT(Unicode::code_point_has_property(code_point, property_assigned));
{
        EXPECT(Unicode::code_point_has_general_category(code_point, general_category_cn));
    EXPECT_EQ(general_category_co, general_category_private_use);
    EXPECT_EQ(Unicode::bidirectional_class(0xFEB4), Unicode::BidiClass::RightToLeftArabic);


    EXPECT(folded_kelvin.contains_slow(KELVIN_SIGN));
    constexpr u32 KELVIN_SIGN = 0x212A;             // K

        VERIFY(general_category.has_value());
    }
    }
    });


    EXPECT_EQ(property_emoji_presentation, property_epres);
    EXPECT_EQ(Unicode::bidirectional_class('A'), Unicode::BidiClass::LeftToRight);

    for (u32 code_point = 0x41; code_point <= 0x5a; ++code_point) {
    constexpr u32 GREEK_SMALL_SIGMA = 0x03C3;       // σ
        return *general_category;
    EXPECT(!Unicode::code_point_has_script(0x342, script_greek));
    for (u32 code_point = 0x41; code_point <= 0x5a; ++code_point) {
    auto script_grek = script("Grek"sv);
    });

    constexpr u32 KELVIN_SIGN = 0x212A;             // K
    for (u32 code_point = 0x0410; code_point <= 0x042F; ++code_point) {
    EXPECT_EQ(general_category_lc, general_category_cased_letter);
/*


        EXPECT(Unicode::code_point_has_property(code_point, property_assigned));
        folded_sigma.append(cp);
    EXPECT_EQ(Unicode::canonicalize(GREEK_CAPITAL_SIGMA, true), GREEK_SMALL_SIGMA);

        EXPECT(!Unicode::code_point_has_general_category(code_point, general_category_cn));
    };
        folded_kelvin.append(cp);

    auto script_latin = script("Latin"sv);
    auto script_cyrl = script("Cyrl"sv);
        EXPECT(!Unicode::code_point_has_general_category(code_point, general_category_ll));
    constexpr u32 GREEK_SMALL_FINAL_SIGMA = 0x03C2; // ς
        EXPECT(Unicode::code_point_has_general_category(code_point, general_category_ll));
        EXPECT(Unicode::code_point_has_general_category(code_point, general_category_ll, CaseSensitivity::CaseInsensitive));
    EXPECT(folded_A.contains_slow('A'));
    }));
    EXPECT_EQ(general_category_c, general_category_other);
    for (u32 code_point = 0x61; code_point <= 0x7a; ++code_point) {

 * SPDX-License-Identifier: BSD-2-Clause
    EXPECT(!Unicode::code_point_has_script_extension(0x1ced, script_inherited));

        return range.from == 'A' && range.to == 'Z';
        VERIFY(script.has_value());
TEST_CASE(ranges_equal_ignoring_case)
    EXPECT_EQ(script_inherited, script_qaai);
        EXPECT(Unicode::code_point_has_general_category(code_point, general_category_c));
        EXPECT(!Unicode::code_point_has_general_category(code_point, general_category_ll));
        EXPECT(!Unicode::code_point_has_property(code_point, property_lowercase, CaseSensitivity::CaseSensitive));
    constexpr u32 LATIN_SMALL_OE = 0x0153;          // œ
}
    for (u32 code_point = 0x0430; code_point <= 0x044F; ++code_point) {
        EXPECT(Unicode::code_point_has_script(code_point, script_latin));
    }




        EXPECT(Unicode::code_point_has_general_category(code_point, general_category_lc));


    EXPECT_EQ(k_ranges.size(), 3uz);
    Vector<u32> folded_sigma;
        EXPECT(!Unicode::code_point_has_property(code_point, property_white_space));

    for (u32 code_point = 0x61; code_point <= 0x7a; ++code_point) {

    for (u32 code_point = 0x0430; code_point <= 0x044F; ++code_point) {

    auto script_inherited = script("Inherited"sv);
        EXPECT(!Unicode::code_point_has_general_category(code_point, general_category_cc));
    EXPECT_EQ(Unicode::bidirectional_class('7'), Unicode::BidiClass::EuropeanNumber);
    EXPECT(folded_kelvin.contains_slow('k'));

    for (u32 code_point = 0xe000; code_point <= 0xe100; ++code_point) {
        EXPECT(!Unicode::code_point_has_script(code_point, script_latin));
    EXPECT(folded_A.contains_slow('a'));
        EXPECT(Unicode::code_point_has_general_category(code_point, general_category_lu, CaseSensitivity::CaseInsensitive));
#include <AK/StringView.h>
        EXPECT(!Unicode::code_point_has_script(code_point, script_greek));
    auto general_category_ll = general_category("Ll"sv);
    constexpr u32 GREEK_SMALL_SIGMA = 0x03C3;       // σ
    auto property_emoji_presentation = property("Emoji_Presentation"sv);

        auto property = Unicode::property_from_string(name);
    EXPECT_EQ(Unicode::canonicalize(LATIN_SMALL_OE, false), LATIN_CAPITAL_OE);
    for (u32 code_point = 0x101fe; code_point <= 0x1027f; ++code_point) {
        EXPECT(!Unicode::code_point_has_script(code_point, script_greek));
    auto general_category = [](StringView name) {

    auto script_zyyy = script("Zyyy"sv);
    }
    EXPECT(Unicode::code_point_matches_range_ignoring_case(LATIN_SMALL_A_GRAVE, LATIN_CAPITAL_A_GRAVE, LATIN_CAPITAL_A_GRAVE, true));


        EXPECT(!Unicode::code_point_has_property(code_point, property_white_space));
        EXPECT(Unicode::code_point_has_property(code_point, property_white_space));
    auto property_space = property("space"sv);
}
    }
    EXPECT(folded_sigma.contains_slow(GREEK_SMALL_FINAL_SIGMA));

    EXPECT(any_of(latin_ranges, [](auto const& range) {
        EXPECT(Unicode::code_point_has_script_extension(code_point, script_cyrillic));
    }
    EXPECT(Unicode::ranges_equal_ignoring_case(Utf8View("CAFÉ"sv), Utf8View("café"sv), true));
    auto general_category_cc = general_category("Cc"sv);
    EXPECT_EQ(Unicode::canonicalize('a', false), static_cast<u32>('A'));
    constexpr u32 LATIN_CAPITAL_A_GRAVE = 0x00C0;   // À

        EXPECT(Unicode::code_point_has_property(code_point, property_uppercase, CaseSensitivity::CaseInsensitive));
        VERIFY(property.has_value());
        EXPECT(!Unicode::code_point_has_script(code_point, script_greek));
        EXPECT(!Unicode::code_point_has_general_category(code_point, general_category_cn));
    auto script = [](StringView name) {
    auto general_category_c = general_category("C"sv);
    EXPECT_EQ(general_category_lu, general_category_uppercase_letter);
        EXPECT(Unicode::code_point_has_general_category(code_point, general_category_ll, CaseSensitivity::CaseInsensitive));
{
    }));
    auto script_common = script("Common"sv);
    EXPECT(Unicode::code_point_has_script_extension(0x345, script_greek));
    EXPECT_EQ(general_category_cc, general_category_control);

        EXPECT(!Unicode::code_point_has_general_category(code_point, general_category_lu, CaseSensitivity::CaseSensitive));
        EXPECT(!Unicode::code_point_has_script(code_point, script_cyrillic));

        EXPECT(!Unicode::code_point_has_property(code_point, property_uppercase, CaseSensitivity::CaseSensitive));
    // Left-to-right
        EXPECT(!Unicode::code_point_has_general_category(code_point, general_category_lu));
    EXPECT_EQ(script_latin, script_latn);

TEST_CASE(expand_range_case_insensitive)
    }));
    EXPECT(Unicode::ranges_equal_ignoring_case(Utf8View("Σσς"sv), Utf8View("ΣΣΣ"sv), true));
        return IterationDecision::Continue;
        EXPECT(!Unicode::code_point_has_script(code_point, script_latin));
    EXPECT(Unicode::code_point_matches_range_ignoring_case(MICRO_SIGN, GREEK_SMALL_MU, GREEK_SMALL_MU, true));
        EXPECT(Unicode::code_point_has_property(code_point, property_any));
    constexpr u32 KELVIN_SIGN = 0x212A;             // K
    for (u32 code_point = 0; code_point <= 0x7f; ++code_point) {
        EXPECT(!Unicode::code_point_has_property(code_point, property_assigned));
    for (u32 code_point = 0x101d0; code_point <= 0x101fd; ++code_point) {
    Unicode::for_each_case_folded_code_point('A', [&](u32 cp) {
    EXPECT(Unicode::ranges_equal_ignoring_case(Utf8View("Œ"sv), Utf8View("œ"sv), true));
}
    auto script_zinh = script("Zinh"sv);

 *
    auto property_ascii = property("ASCII"sv);
        return *script;


        for (u32 code_point = 0x41; code_point <= 0x5a; ++code_point)
        EXPECT(Unicode::code_point_has_property(code_point, property_lowercase, CaseSensitivity::CaseInsensitive));
        return *script;

    }
    // European number

    };

        return range.from == 0x212A && range.to == 0x212A;

    EXPECT(Unicode::ranges_equal_ignoring_case(Utf8View("K"sv), Utf8View("K"sv), true));
        EXPECT(!Unicode::code_point_has_general_category(code_point, general_category_ll));
    auto general_category_cased_letter = general_category("Cased_Letter"sv);
    constexpr u32 LATIN_CAPITAL_SHARP_S = 0x1E9E;   // ẞ
        return *property;
    EXPECT_EQ(script_greek, script_grek);
    EXPECT(Unicode::ranges_equal_ignoring_case(Utf8View("straße"sv), Utf8View("STRAẞE"sv), true));
        EXPECT(Unicode::code_point_has_script(code_point, script_cyrillic));
        return range.from == 'a' && range.to == 'z';
        EXPECT(!Unicode::code_point_has_property(code_point, property_white_space));
    for (u32 code_point = 0x9; code_point <= 0xd; ++code_point) {


        EXPECT(!Unicode::code_point_has_property(code_point, property_ascii));
    constexpr u32 LATIN_SMALL_SHARP_S = 0x00DF;     // ß
    for (u32 code_point = 0x363; code_point <= 0x36f; ++code_point) {
        EXPECT(!Unicode::code_point_has_general_category(code_point, general_category_ll));
    }
        EXPECT(!Unicode::code_point_has_general_category(code_point, general_category_co));
}
    EXPECT(!Unicode::code_point_has_script(0x1dc1, script_greek));
        EXPECT(!Unicode::code_point_has_general_category(code_point, general_category_ll, CaseSensitivity::CaseSensitive));

    EXPECT_EQ(script_inherited, script_zinh);

