TEST_CASE(supports_locale_aliases)
    test("art-lojban"sv, "jbo"sv);

    EXPECT(!Unicode::is_unicode_region_subtag("a"sv));
    fail("en-z-"sv);
    };
        EXPECT(!locale_id.has_value());
    fail("aaa-bbbb-cc-123"sv);
    test("EN-SU"sv, "en-RU"sv);
            StringView value {};
        EXPECT_EQ(actual_extension.keywords.size(), expected_extension.keywords.size());
    fail("en-x-aaa-"sv);
    EXPECT(Unicode::is_type_identifier("aaaa-bbbb"sv));
    test("ZH-XIANG"sv, "hsn"sv);
    for (size_t i = 0; i < lhs.size(); ++i) {
    EXPECT(!Unicode::is_unicode_language_subtag("aaaaaaaaa"sv));
    pass("en-t-en-latn-us"sv, { TransformedExtension::LanguageID { false, "en"sv, "latn"sv, "us"sv }, {} });
    test("en-t-k1-names"sv, "en-t-k1-names"sv);
TEST_CASE(parse_unicode_locale_id_with_private_use_extension)
    fail("en-z-aaa-a"sv);
    EXPECT(!Unicode::is_unicode_script_subtag("aaa"sv));
    auto pass = [](StringView locale, OtherExtension const& expected_extension) {
    test("EN-U-TZ-HONGKONG"sv, "en-u-tz-hkhkg"sv);
    test("en-u-ka-primary"sv, "en-u-ka-primary"sv);
    };
            return false;

    fail("en-0-a"sv);
    pass("en-t-en-us-posix"sv, { TransformedExtension::LanguageID { false, "en"sv, {}, "us"sv, { "posix"sv } }, {} });
{
    test("HY-810"sv, "hy-AM"sv);
    };
    test("EN-US-T-EN-US"sv, "en-US-t-en-us"sv);


    // Script subtag aliases.
    test("EN-U-1K-TRUE-ABCD"sv, "en-u-1k-true-abcd"sv);
        VERIFY(locale_id.has_value());
    test("EN-U-TA-HONGKONG"sv, "en-u-ta-hongkong"sv);
        Vector<TransformedField> fields {};
    EXPECT(!Unicode::is_type_identifier(""sv));
    test("en-u-1k-true-abcd"sv, "en-u-1k-true-abcd"sv);
    EXPECT(Unicode::is_locale_available("zh-TW"sv));
{
            StringView key {};
    test("en-u-kb-yes"sv, "en-u-kb"sv);
    pass("en-z-aa-bbb-cccccccc"sv, { 'z', "aa-bbb-cccccccc"sv });

    test("en-u-ca-alem-ethiopic-amete"sv, "en-u-ca-alem-ethiopic-amete"sv);
    test("en-latn-t-en-latn"sv, "en-Latn-t-en-latn"sv);
        auto const& actual_extension = locale_id->extensions[0].get<Unicode::OtherExtension>();
    test("ZH-HAKKA"sv, "hak"sv);
    fail("en-t-aaaaaaaaa"sv);
    pass("en-t-en-posix"sv, { TransformedExtension::LanguageID { false, "en"sv, {}, {}, { "posix"sv } }, {} });
{
    test("EN-T-K1-NAMES"sv, "en-t-k1-names"sv);
    EXPECT(!Unicode::is_unicode_language_subtag("a"sv));
}
    test("UND-ARMN-SU"sv, "und-Armn-AM"sv);
    test("EN-U-1K-NAMES"sv, "en-u-1k-names"sv);
    // Variant subtag aliases.
    test("en-u-ks-primary"sv, "en-u-ks-level1"sv);
    test("en-t-en"sv, "en-t-en"sv);
        auto const& actual_extension = locale_id->extensions[0].get<Unicode::TransformedExtension>();
    test("AaA"sv, "aaa"sv);
        auto locale_id = Unicode::parse_unicode_locale_id(locale);
    EXPECT(Unicode::is_unicode_language_subtag("aa"sv));
    test("zh-xiang"sv, "hsn"sv);
{
TEST_CASE(parse_unicode_locale_id_with_unicode_locale_extension)
}
    test("en-u-rg-cn12"sv, "en-u-rg-cntj"sv);

    test("JA-LATN-HEPBURN-HEPLOC"sv, "ja-Latn-alalc97"sv);

    fail("en-0-aaa-"sv);
{
        auto locale_id = Unicode::parse_unicode_locale_id(locale);


    pass("en-z-aa-bbb"sv, { 'z', "aa-bbb"sv });
            bool is_root { false };
    test("EN-X-BBB-AA"sv, "en-x-bbb-aa"sv);

    auto pass = [](StringView locale, Vector<StringView> const& expected_extension) {
    }
    test("EN-U-MS-IMPERIAL"sv, "en-u-ms-uksystem"sv);
    fail("aaa-cc-"sv);
    test("en-su"sv, "en-RU"sv);
    test("EN-U-AA-CN11"sv, "en-u-aa-cn11"sv);


            auto const& expected_keyword = expected_extension.keywords[i];
    test("en-u-ma-imperial"sv, "en-u-ma-imperial"sv);
    fail("en-u-xxxxx-"sv);
}

}

    test("en-u-ms-imperial"sv, "en-u-ms-uksystem"sv);
    test("en-us"sv, "en-US"sv);

    pass("aaa-bbbb-cc-1234"sv, "aaa"sv, "bbbb"sv, "cc"sv, { "1234"sv });
    pass("en-x-aaa-bbb"sv, { "aaa"sv, "bbb"sv });
    EXPECT(Unicode::is_unicode_region_subtag("aa"sv));

    test("en-u-aa-t-en"sv, "en-t-en-u-aa"sv);
    test("EN-0-BBB-AAA"sv, "en-0-bbb-aaa"sv);
    EXPECT(Unicode::is_unicode_region_subtag("123"sv));
    fail("en-0-aaa-a"sv);
    struct OtherExtension {
            StringView value {};
    pass("en-x-aaa-x-bbb"sv, { "aaa"sv, "x"sv, "bbb"sv });
    EXPECT(!Unicode::is_unicode_variant_subtag("a"sv));

#include <LibUnicode/Locale.h>
    EXPECT(Unicode::is_type_identifier("123a"sv));
    EXPECT(!Unicode::is_unicode_variant_subtag("a234"sv));
    test("sh-cyrl"sv, "sr-Cyrl"sv);
    EXPECT(Unicode::is_unicode_variant_subtag("aaaaaaaa"sv));
    test("EN-T-K1-YES"sv, "en-t-k1-yes"sv);
    test("RU-SU"sv, "ru-RU"sv);
            auto const& actual_keyword = actual_extension.keywords[i];
    test("hy-810"sv, "hy-AM"sv);
    fail("en-0-"sv);
        auto locale_id = Unicode::parse_unicode_locale_id(locale);

    test("en-t-en-k2-bbb-k1-aaa"sv, "en-t-en-k1-aaa-k2-bbb"sv);
    test("EN-LATN-T-EN-LATN"sv, "en-Latn-t-en-latn"sv);
        char key {};
        EXPECT(!locale_id.has_value());
    test("EN-U-AA"sv, "en-u-aa"sv);
    fail("en-t-en-00"sv);
    fail("en-t-en-latn-latn"sv);
    pass("en-t-k0-aaa"sv, { {}, { { "k0"sv, { "aaa"sv } } } });
    pass("en-u-fff-gggg-xx-yyyy"sv, { { "fff"sv, "gggg"sv }, { { "xx"sv, "yyyy"sv } } });

    test("en-t-m0-names"sv, "en-t-m0-prprname"sv);
    test("EN-T-K1-ETHIOPIC-AMETE-ALEM"sv, "en-t-k1-ethiopic-amete-alem"sv);
    test("zh-guoyu"sv, "zh"sv);
    fail("en-t-en-"sv);

    pass("aaa-bbbb-cc-1234-5678"sv, "aaa"sv, "bbbb"sv, "cc"sv, { "1234"sv, "5678"sv });
    test("aaa-bBBB-cC"sv, "aaa-Bbbb-CC"sv);
    test("EN-T-K1-PRIMARY"sv, "en-t-k1-primary"sv);
    EXPECT(Unicode::is_unicode_variant_subtag("aaaaa"sv));
        EXPECT_EQ(actual_extension.fields.size(), expected_extension.fields.size());
{
            EXPECT_EQ(actual_extension.language->language, expected_extension.language->language);
    test("aaa-bbbb-cc-1234"sv, "aaa-Bbbb-CC-1234"sv);
    pass("aaa-cc"sv, "aaa"sv, {}, "cc"sv, {});
{
{
    EXPECT(!Unicode::is_type_identifier("a"sv));
        Vector<StringView> attributes {};
    EXPECT(!Unicode::is_unicode_script_subtag("aa"sv));

TEST_CASE(is_unicode_script_subtag)

    test("en-u-aa-cn11"sv, "en-u-aa-cn11"sv);
    test("en-u-tz-hongkong"sv, "en-u-tz-hkhkg"sv);
    test("aaa-cc"sv, "aaa-CC"sv);
        auto locale_id = Unicode::parse_unicode_locale_id(locale);
    fail("en-0"sv);
    EXPECT(!Unicode::is_unicode_language_subtag("123"sv));
            Optional<StringView> script {};
{
    test("ZH-GUOYU"sv, "zh"sv);
        auto locale_id = Unicode::parse_unicode_locale_id(locale);
    EXPECT(Unicode::is_unicode_language_subtag("aaaaaaa"sv));


 * SPDX-License-Identifier: BSD-2-Clause
    fail("en-x"sv);
    EXPECT(!Unicode::is_type_identifier("aaaaaaaaa"sv));
        }

}
    // Subdivision subtag aliases.
    test("ja-latn-hepburn-heploc"sv, "ja-Latn-alalc97"sv);
    if (lhs.size() != rhs.size())
    test("en-qaai"sv, "en-Zinh"sv);
    pass("en-u-fff-gggg"sv, { { "fff"sv, "gggg"sv }, {} });
    fail("en-t-en-aaa"sv);
    pass("en-u-xx-yyyy"sv, { {}, { { "xx"sv, { "yyyy"sv } } } });
    EXPECT(!Unicode::is_unicode_script_subtag("a"sv));
    test("EN-T-K1-TRUE"sv, "en-t-k1-true"sv);
    pass("en-x-a"sv, { "a"sv });

    fail("en-t-k0-aaaaaaaaa"sv);

    test("en-z-bbb-u-aa-t-en-0-aaa"sv, "en-0-aaa-t-en-u-aa-z-bbb"sv);
        return false;
    pass("en-t-en-latn-posix"sv, { TransformedExtension::LanguageID { false, "en"sv, "latn"sv, {}, { "posix"sv } }, {} });
    test("EN-T-EN-K2-BBB-K1-AAA"sv, "en-t-en-k1-aaa-k2-bbb"sv);
    test("CEL-GAULISH"sv, "xtg"sv);
    test("EN-T-M0-NAMES"sv, "en-t-m0-prprname"sv);
        if (actual_extension.language.has_value()) {
    pass("aaa-bbbb-cc"sv, "aaa"sv, "bbbb"sv, "cc"sv, {});
        auto const& actual_extension = locale_id->extensions[0].get<Unicode::LocaleExtension>();
    test("zh-Hans-CN"sv, "zh-Hans-CN"sv);
    test("en-t-k1-ethiopic-amete-alem"sv, "en-t-k1-ethiopic-amete-alem"sv);
    EXPECT(!Unicode::is_unicode_language_subtag(""sv));
    fail("en-u-xxxxxxxxx"sv);
    auto pass = [](StringView locale, TransformedExtension const& expected_extension) {
        auto locale_id = Unicode::parse_unicode_locale_id(locale);
    test("aaa-bbbb-cc-ABCDE"sv, "aaa-Bbbb-CC-abcde"sv);
        EXPECT_EQ(locale_id->extensions.size(), 1u);
    test("EN-U-1K-TRUE"sv, "en-u-1k"sv);
    test("CNR-BA"sv, "sr-BA"sv);
    fail("en-t-en-a"sv);
    EXPECT(!Unicode::is_unicode_region_subtag("12a"sv));
    test("hy-su"sv, "hy-AM"sv);
    EXPECT(!Unicode::is_unicode_variant_subtag("aaaaaaaaa"sv));


    test("EN-T-K1-HONGKONG"sv, "en-t-k1-hongkong"sv);


    fail("en-z-a"sv);
        auto locale_id = Unicode::parse_unicode_locale_id(locale);
    EXPECT(!Unicode::is_unicode_variant_subtag(""sv));
    // Default content.
    EXPECT(Unicode::is_unicode_script_subtag("aaaa"sv));
    pass("en-t-k0-aaa-k1-bbbb"sv, { {}, { { "k0"sv, { "aaa"sv } }, { "k1"sv, "bbbb"sv } } });

    test("EN-U-KA-YES"sv, "en-u-ka"sv);
    test("sh"sv, "sr-Latn"sv);
    test("EN-U-KA-PRIMARY"sv, "en-u-ka-primary"sv);

    test("en-0-bbb-aaa"sv, "en-0-bbb-aaa"sv);

    test("EN-U-AA-CCC-BBB"sv, "en-u-aa-ccc-bbb"sv);
    test("EN-Z-BBB-U-AA-T-EN-0-AAA"sv, "en-0-aaa-t-en-u-aa-z-bbb"sv);

{
TEST_CASE(is_type_identifier)
}
        EXPECT_EQ(canonical_locale, expected_canonical_locale);
    };
    test("EN-U-CA-ETHIOPIC-AMETE-XXX-ALEM"sv, "en-u-ca-ethiopic-amete-xxx-alem"sv);
TEST_CASE(is_unicode_region_subtag)
[[nodiscard]] static bool compare_vectors(LHS const& lhs, RHS const& rhs)
    test("en-u-aa-ccc-bbb"sv, "en-u-aa-ccc-bbb"sv);
    test("EN-X-AA"sv, "en-x-aa"sv);
    fail("en-u-xx-"sv);

        EXPECT_EQ(locale_id->language_id.script, expected_script);
    test("aaa"sv, "aaa"sv);

    };
        VERIFY(actual_extension.language.has_value() == expected_extension.language.has_value());
    EXPECT(Unicode::is_type_identifier("aaaa"sv));
        auto canonical_locale = Unicode::canonicalize_unicode_locale_id(locale);

        struct Keyword {
    fail("en-u-"sv);
        struct TransformedField {
    };
 * Copyright (c) 2021-2024, Tim Flynn <trflynn89@serenityos.org>
    pass("en-t-en-k0-aaa"sv, { TransformedExtension::LanguageID { false, "en"sv }, { { "k0"sv, "aaa"sv } } });
    auto fail = [](StringView locale) {
    test("EN-U-DDD-BBB-CCC"sv, "en-u-bbb-ccc-ddd"sv);
    test("en-x-bbb-aa"sv, "en-x-bbb-aa"sv);
    test("EN-810"sv, "en-RU"sv);
    EXPECT(Unicode::is_type_identifier("1234"sv));

    EXPECT(!Unicode::is_unicode_language_subtag("aaaa"sv));
    test("zh-hakka"sv, "hak"sv);
    return true;
    fail("en-t-en-aaaaaaaaa"sv);
    EXPECT(Unicode::is_type_identifier("12aa"sv));
    test("en-u-1k-names"sv, "en-u-1k-names"sv);
    auto test = [](StringView locale, StringView expected_canonical_locale) {
    EXPECT(!Unicode::is_unicode_script_subtag(""sv));
            auto const& actual_field = actual_extension.fields[i];
    pass("en-t-en-latn-us-posix"sv, { TransformedExtension::LanguageID { false, "en"sv, "latn"sv, "us"sv, { "posix"sv } }, {} });
    test("EN-U-KS-PRIMARY"sv, "en-u-ks-level1"sv);
        EXPECT(!locale_id.has_value());
    fail("en-u-x"sv);
    EXPECT(Unicode::is_type_identifier("1aaa"sv));
    fail("en-x-aaaaaaaaa"sv);
    pass("en-t-en-us"sv, { TransformedExtension::LanguageID { false, "en"sv, {}, "us"sv }, {} });
    EXPECT(!Unicode::is_type_identifier("aaaa-"sv));
    test("EN-US"sv, "en-US"sv);
    test("CNR"sv, "sr-ME"sv);
    test("cnr"sv, "sr-ME"sv);
#include <LibTest/TestCase.h>
    fail("en-u-xx-xxxxx-"sv);
    test("en-u-ca-ethiopic-amete-xxx-alem"sv, "en-u-ca-ethiopic-amete-xxx-alem"sv);
    };
    pass("aaa"sv, "aaa"sv, {}, {}, {});
TEST_CASE(is_unicode_language_subtag)
    test("EN-Z-BBB-0-AAA"sv, "en-0-aaa-z-bbb"sv);
    EXPECT(Unicode::is_unicode_variant_subtag("aaaaaaa"sv));
    test("cel-gaulish"sv, "xtg"sv);

    test("EN-U-MA-IMPERIAL"sv, "en-u-ma-imperial"sv);
    pass("en-t-en-latn"sv, { TransformedExtension::LanguageID { false, "en"sv, "latn"sv }, {} });
TEST_CASE(parse_unicode_locale_id_with_other_extension)
        auto locale_id = Unicode::parse_unicode_locale_id(locale);
    pass("en-u-fff-xx-yyyy"sv, { { "fff"sv }, { { "xx"sv, "yyyy"sv } } });
    fail("en-u-xx--xxxxx"sv);
    test("en-polytoni"sv, "en-polyton"sv);

TEST_CASE(parse_unicode_locale_id_with_transformed_extension)
    fail("aaa-"sv);
    pass("en-t-en"sv, { TransformedExtension::LanguageID { false, "en"sv }, {} });
            EXPECT(compare_vectors(actual_extension.language->variants, expected_extension.language->variants));
    test("en-u-ccc-bbb-2k-aaa-1k-bbb"sv, "en-u-bbb-ccc-1k-bbb-2k-aaa"sv);
    test("en-u-ta-hongkong"sv, "en-u-ta-hongkong"sv);
    test("EN-QAAI"sv, "en-Zinh"sv);
    test("ru-su"sv, "ru-RU"sv);
    EXPECT(!Unicode::is_unicode_variant_subtag("aa"sv));
    struct LocaleExtension {
    fail("en-t-"sv);
    fail("en-t-k0-aa"sv);
    EXPECT(Unicode::is_unicode_variant_subtag("1aaa"sv));
        for (size_t i = 0; i < actual_extension.keywords.size(); ++i) {
    fail("en-t-en-latn-gb-aaaaaaaaa"sv);
    fail("en-z"sv);
    auto fail = [](StringView locale) {
    fail("en-z-aaaaaaaaa"sv);
template<typename LHS, typename RHS>
    test("en-t-k1-imperial"sv, "en-t-k1-imperial"sv);
    pass("en-u-xx"sv, { {}, { { "xx"sv, ""sv } } });
    test("EN-U-RG-CN12"sv, "en-u-rg-cntj"sv);
        EXPECT(!locale_id.has_value());
        EXPECT_EQ(locale_id->language_id.language, expected_language);
        };
            EXPECT_EQ(actual_extension.language->region, expected_extension.language->region);
    fail("en-u"sv);
    fail("1234"sv);
TEST_CASE(parse_unicode_locale_id)
    EXPECT(Unicode::is_unicode_variant_subtag("1234"sv));
        VERIFY(locale_id.has_value());
    EXPECT(!Unicode::is_unicode_region_subtag("12"sv));
    EXPECT(Unicode::is_unicode_language_subtag("aaaaaaaa"sv));
    test("en-t-k1-true"sv, "en-t-k1-true"sv);

        }
    test("en-t-k1-primary"sv, "en-t-k1-primary"sv);
    test("EN-POLYTONI"sv, "en-polyton"sv);
    pass("en-u-xx-yyyy-zzzz"sv, { {}, { { "xx"sv, "yyyy-zzzz"sv } } });
        StringView value {};
    pass("en-u-xxx"sv, { { "xxx"sv }, {} });
        auto locale_id = Unicode::parse_unicode_locale_id(locale);
    test("en-u-ca-ethiopic-amete-alem"sv, "en-u-ca-ethioaa"sv);
        };
{
    fail("en-x-"sv);
        VERIFY(locale_id.has_value());
        EXPECT(compare_vectors(locale_id->language_id.variants, expected_variants));
}
        EXPECT_EQ(locale_id->language_id.region, expected_region);

{
    };
    test("en-x-aa"sv, "en-x-aa"sv);

    };
    pass("en-x-aaaaaaaa"sv, { "aaaaaaaa"sv });
    test("SH-CYRL"sv, "sr-Cyrl"sv);
            Optional<StringView> language {};
            EXPECT_EQ(actual_extension.language->script, expected_extension.language->script);

    test("EN-U-KB-YES"sv, "en-u-kb"sv);
    test("HY-SU"sv, "hy-AM"sv);
    EXPECT(Unicode::is_locale_available("zh-Hant-TW"sv));
    struct TransformedExtension {
 */

    test("und-Armn-su"sv, "und-Armn-AM"sv);
}

    test("ru-810"sv, "ru-RU"sv);
    };
    EXPECT(!Unicode::is_unicode_variant_subtag("aaa"sv));
    fail("en-t-root"sv);
        EXPECT_EQ(locale_id->extensions.size(), 1u);
        VERIFY(locale_id.has_value());
    EXPECT(!Unicode::is_unicode_script_subtag("aaaaa"sv));
}
    fail("en-t"sv);
    EXPECT(Unicode::is_unicode_language_subtag("aaa"sv));
/*

    // Complex aliases.
    test("EN-U-AA-BBB"sv, "en-u-aa-bbb"sv);
    test("en-810"sv, "en-RU"sv);
    test("en-u-ka-yes"sv, "en-u-ka"sv);
    fail("en-x-aaa-aaaaaaaaa"sv);

    test("en-u-aa"sv, "en-u-aa"sv);

    EXPECT(!Unicode::is_unicode_script_subtag("1234"sv));

    EXPECT(!Unicode::is_unicode_region_subtag(""sv));
    test("en-u-1k-true"sv, "en-u-1k"sv);
    fail("en-0-aaaaaaaaa"sv);
    test("en-u-aa-bbb"sv, "en-u-aa-bbb"sv);
    EXPECT(Unicode::is_unicode_language_subtag("aaaaaa"sv));
    auto fail = [](StringView locale) {
            auto const& expected_field = expected_extension.fields[i];
    EXPECT(Unicode::is_unicode_variant_subtag("123a"sv));
            StringView key {};
        auto locale_id = Unicode::parse_unicode_locale_id(locale);
            EXPECT_EQ(actual_field.value, expected_field.value);
    test("en-u-2k-aaa-1k-bbb"sv, "en-u-1k-bbb-2k-aaa"sv);
    test("EN-Z-BBB-U-AA-T-EN-0-AAA-X-CCC"sv, "en-0-aaa-t-en-u-aa-z-bbb-x-ccc"sv);
    pass("en-u-xx-yyyy-zzzz-aa"sv, { {}, { { "xx"sv, "yyyy-zzzz"sv }, { "aa"sv, ""sv } } });
    test("EN-U-2K-AAA-1K-BBB"sv, "en-u-1k-bbb-2k-aaa"sv);
    test("EN-LOJBAN"sv, "en"sv);
    EXPECT(!Unicode::is_type_identifier("aa"sv));
    EXPECT(!Unicode::is_unicode_variant_subtag("aaaa"sv));
{
    auto fail = [](StringView locale) {
        EXPECT_EQ(actual_extension.value, expected_extension.value);
    test("en-u-kb-yes-abcd"sv, "en-u-kb-yes-abcd"sv);
    EXPECT(!Unicode::is_unicode_region_subtag("aaa"sv));
            EXPECT_EQ(actual_keyword.key, expected_keyword.key);
    test("en-t-k1-hongkong"sv, "en-t-k1-hongkong"sv);

    test("en-us-t-en-us"sv, "en-US-t-en-us"sv);
    test("EN-U-CA-ETHIOPIC-AMETE-ALEM"sv, "en-u-ca-ethioaa"sv);
        VERIFY(locale_id.has_value());
            Vector<StringView> variants {};
    test("en-u-ddd-bbb-ccc"sv, "en-u-bbb-ccc-ddd"sv);
    test("aaa-bbbb"sv, "aaa-Bbbb"sv);
    test("EN-U-AA-T-EN"sv, "en-t-en-u-aa"sv);
    test("en-lojban"sv, "en"sv);
    test("UND-ARMN-810"sv, "und-Armn-AM"sv);
        Optional<LanguageID> language {};
    test("EN-T-K1-IMPERIAL"sv, "en-t-k1-imperial"sv);
    test("en-latn-us-t-en-latn-us"sv, "en-Latn-US-t-en-latn-us"sv);


    test("en-u-cb-ethiopic-amete-alem"sv, "en-u-cb-ethiopic-amete-alem"sv);
        if (lhs[i] != rhs[i])
    fail("en-t-en-latn-0"sv);
    fail("en-z-aaa-"sv);
    fail("aaa-bbbb-cc-"sv);
    auto pass = [](StringView locale, LocaleExtension const& expected_extension) {
        EXPECT(compare_vectors(locale_id->private_use_extensions, expected_extension));
    fail("en-t-en-latn-gb-aaaa"sv);

    fail("en-t-en-latn-00"sv);
            EXPECT_EQ(actual_field.key, expected_field.key);
    fail("en-t-en-latn-xyz"sv);
    fail("en-u-xx-xxxxxxxxx"sv);
    auto pass = [](StringView locale, Optional<StringView> expected_language, Optional<StringView> expected_script, Optional<StringView> expected_region, Vector<StringView> expected_variants) {
    fail("en-u--xx"sv);
    pass("aaa-bbbb"sv, "aaa"sv, "bbbb"sv, {}, {});
    EXPECT(Unicode::is_locale_available("zh"sv));
    test("EN-LATN-US-T-EN-LATN-US"sv, "en-Latn-US-t-en-latn-us"sv);
    test("EN-U-CB-ETHIOPIC-AMETE-ALEM"sv, "en-u-cb-ethiopic-amete-alem"sv);
    EXPECT(Unicode::is_locale_available("zh-Hant"sv));
}
    test("EN-U-KB-YES-ABCD"sv, "en-u-kb-yes-abcd"sv);
    test("en-z-bbb-0-aaa"sv, "en-0-aaa-z-bbb"sv);

    test("cnr-ba"sv, "sr-BA"sv);
    test("EN-U-CCC-BBB-2K-AAA-1K-BBB"sv, "en-u-bbb-ccc-1k-bbb-2k-aaa"sv);
    pass("en-t-k0-aaa-bbbb"sv, { {}, { { "k0"sv, "aaa-bbbb"sv } } });
    };

}

    test("ART-LOJBAN"sv, "jbo"sv);
    test("en-u-sd-cn11"sv, "en-u-sd-cnbj"sv);
    test("EN-U-CA-ALEM-ETHIOPIC-AMETE"sv, "en-u-ca-alem-ethiopic-amete"sv);
        EXPECT(compare_vectors(actual_extension.attributes, expected_extension.attributes));
    fail("en-t-k0"sv);
}
        for (size_t i = 0; i < actual_extension.fields.size(); ++i) {
    EXPECT(Unicode::is_type_identifier("aaaa-bbbb-cccc"sv));
        }
    test("EN-T-EN"sv, "en-t-en"sv);
    test("und-Armn-810"sv, "und-Armn-AM"sv);

    pass("en-z-aa"sv, { 'z', "aa"sv });
        };
    test("EN-0-AAA"sv, "en-0-aaa"sv);
TEST_CASE(is_unicode_variant_subtag)
    EXPECT(Unicode::is_unicode_language_subtag("aaaaa"sv));
        struct LanguageID {

    test("ZH-HANS-CN"sv, "zh-Hans-CN"sv);

    };
    EXPECT(Unicode::is_unicode_variant_subtag("aaaaaa"sv));
    fail("en-t-a"sv);
}
            Optional<StringView> region {};
    auto fail = [](StringView locale) {
    test("EN-U-SD-CN11"sv, "en-u-sd-cnbj"sv);
    // Language subtag aliases.
    test("en-z-bbb-u-aa-t-en-0-aaa-x-ccc"sv, "en-0-aaa-t-en-u-aa-z-bbb-x-ccc"sv);
        EXPECT(!locale_id.has_value());
 *
    // Territory subtag aliases.
    fail("a"sv);
TEST_CASE(canonicalize_unicode_locale_id)
    test("RU-810"sv, "ru-RU"sv);
    };
        EXPECT_EQ(actual_extension.key, expected_extension.key);
    test("SH"sv, "sr-Latn"sv);
            EXPECT_EQ(actual_keyword.value, expected_keyword.value);
    test("en-0-aaa"sv, "en-0-aaa"sv);
    pass("en-u-fff-xx"sv, { { "fff"sv }, { { "xx"sv, ""sv } } });
    EXPECT(Unicode::is_unicode_variant_subtag("12aa"sv));
        Vector<Keyword> keywords {};
    };


        EXPECT_EQ(locale_id->extensions.size(), 1u);
    test("en-t-k1-yes"sv, "en-t-k1-yes"sv);
