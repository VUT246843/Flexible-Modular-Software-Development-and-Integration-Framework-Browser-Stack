}
    auto language = Unicode::language_display_name("en"sv, "en"sv, Unicode::LanguageDisplay::Standard);
    EXPECT_EQ(*territory, u"United States"sv);
    EXPECT(!script.has_value());
    EXPECT(territory.has_value());
 * SPDX-License-Identifier: BSD-2-Clause

    language = Unicode::language_display_name("und"sv, "i-definitely-don't-exist"sv, Unicode::LanguageDisplay::Standard);


    auto territory = Unicode::region_display_name("und"sv, "US"sv);


}
    EXPECT_EQ(*territory, u"États-Unis"sv);

TEST_CASE(locale_mappings_root)
#include <LibUnicode/DisplayNames.h>
    territory = Unicode::region_display_name("und"sv, "i-definitely-don't-exist"sv);
    EXPECT(language.has_value());
    EXPECT(script.has_value());


{

 * Copyright (c) 2021, Tim Flynn <trflynn89@serenityos.org>

#include <LibTest/TestCase.h>
}
    EXPECT_EQ(*script, u"Latin"sv);
{
    auto script = Unicode::script_display_name("und"sv, "Latn"sv);
    EXPECT(territory.has_value());
    EXPECT(territory.has_value());
    EXPECT_EQ(*language, u"anglais"sv);
    EXPECT_EQ(*script, u"latin"sv);
    EXPECT_EQ(*language, u"English"sv);
    EXPECT(!territory.has_value());
    EXPECT(script.has_value());
    auto territory = Unicode::region_display_name("en"sv, "US"sv);



    auto script = Unicode::script_display_name("fr"sv, "Latn"sv);
#include <LibUnicode/Locale.h>
    EXPECT_EQ(*language, u"en"sv);
    EXPECT(!language.has_value());
    auto language = Unicode::language_display_name("und"sv, "en"sv, Unicode::LanguageDisplay::Standard);
    EXPECT(language.has_value());
 */
    EXPECT(!script.has_value());
    auto script = Unicode::script_display_name("en"sv, "Latn"sv);
    EXPECT(!territory.has_value());
    territory = Unicode::region_display_name("en"sv, "i-definitely-don't-exist"sv);
    language = Unicode::language_display_name("en"sv, "i-definitely-don't-exist"sv, Unicode::LanguageDisplay::Standard);


    EXPECT(!territory.has_value());
    EXPECT(!language.has_value());
    script = Unicode::script_display_name("fr"sv, "i-definitely-don't-exist"sv);
    language = Unicode::language_display_name("fr"sv, "i-definitely-don't-exist"sv, Unicode::LanguageDisplay::Standard);
    EXPECT(script.has_value());
TEST_CASE(locale_mappings_en)
    script = Unicode::script_display_name("en"sv, "i-definitely-don't-exist"sv);
 *
    EXPECT(!language.has_value());

TEST_CASE(locale_mappings_fr)
    EXPECT_EQ(*script, u"Latn"sv);

    script = Unicode::script_display_name("und"sv, "i-definitely-don't-exist"sv);
    auto language = Unicode::language_display_name("fr"sv, "en"sv, Unicode::LanguageDisplay::Standard);

    EXPECT(language.has_value());
/*
{
    EXPECT_EQ(*territory, u"US"sv);

    EXPECT(!script.has_value());

    territory = Unicode::region_display_name("fr"sv, "i-definitely-don't-exist"sv);
    auto territory = Unicode::region_display_name("fr"sv, "US"sv);
