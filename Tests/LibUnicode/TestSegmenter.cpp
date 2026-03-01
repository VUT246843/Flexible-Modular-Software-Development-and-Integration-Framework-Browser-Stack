
    test_word_segmentation("ab \"can't\" cd"sv, { 0u, 2u, 3u, 4u, 9u, 10u, 11u, 13u });
#include <AK/String.h>


    test_line_segmentation("ab你好cd"sv, { 0u, 2u, 5u, 8u, 10u });
        EXPECT(result.has_value());
    test_word_segmentation("ab example.com cd"sv, { 0u, 2u, 3u, 14u, 15u, 17u });
        result = segmenter->next_boundary(text.byte_count());
        { 0u, 3u, 4u, 9u, 10u, 11u, 14u, 19u, 22u, 23u, 24u, 27u, 28u, 35u, 36u, 40u, 41u, 45u, 46u, 50u, 51u, 52u, 57u, 58u });
/*
        EXPECT(result.has_value());


        auto text = "foo"_string;
}

    test_line_segmentation("ab\r\ncd"sv, { 0u, 4u, 6u });


    test_word_segmentation("a"sv, { 0u, 1u });


    }
    auto segmenter = Unicode::Segmenter::create(Unicode::SegmenterGranularity::Line);
    test_word_segmentation("ab  cd"sv, { 0u, 2u, 4u, 6u });

    test_line_segmentation("ab  cd"sv, { 0u, 4u, 6u });
}
    test_grapheme_segmentation("a\nb"sv, { 0u, 1u, 2u, 3u });
        EXPECT(result.has_value());
        return IterationDecision::Continue;
    test_grapheme_segmentation("ab"sv, { 0u, 1u, 2u });
        EXPECT(!result.has_value());
    segmenter->for_each_boundary(MUST(String::from_utf8(string)), [&](auto boundary) {
TEST_CASE(grapheme_segmentation)
        segmenter->set_segmented_text(text);
    test_grapheme_segmentation("\u0915\u09BC\u09CD\u09BC\u09CD\u094D\u09BC\u09CD\u09BC\u09CD\u0916"sv, { 0u, 33u });
    test_grapheme_segmentation("a"sv, { 0u, 1u });
    test_grapheme_segmentation("a\r\nb"sv, { 0u, 1u, 3u, 4u });

    });
 * SPDX-License-Identifier: BSD-2-Clause
    // Hard line breaks.
    // No break opportunities within a single word.
    });
        VERIFY_NOT_REACHED();
    auto segmenter = Unicode::Segmenter::create(Unicode::SegmenterGranularity::Word);

    test_grapheme_segmentation("\u0915\u09BC\u09CD\u09BC\u09CD\u094D\u0916"sv, { 0u, 21u });
    test_grapheme_segmentation("a👩🏼‍❤️‍👨🏻b"sv, { 0u, 1u, 29u, 30u });
        boundaries.append(boundary);
    test_grapheme_segmentation("\u0915\u09BC\u09CD\u094D\u09BC\u09CD\u09BC\u09CD\u0916"sv, { 0u, 27u });
    auto segmenter = Unicode::Segmenter::create(Unicode::SegmenterGranularity::Grapheme);


        result = segmenter->previous_boundary(0);
        return IterationDecision::Continue;


    test_word_segmentation("ab 1.2 cd"sv, { 0u, 2u, 3u, 6u, 7u, 9u });
{
    test_word_segmentation("ab\ncd"sv, { 0u, 2u, 3u, 5u });
template<size_t N>
        return IterationDecision::Break;
    test_line_segmentation("abc"sv, { 0u, 3u });
TEST_CASE(line_segmentation)
        return IterationDecision::Continue;

}

    test_word_segmentation("a👨‍👩‍👧‍👦b"sv, { 0u, 1u, 26u, 27u });
    test_grapheme_segmentation("\u0915"sv, { 0u, 3u });
        auto segmenter = Unicode::Segmenter::create(Unicode::SegmenterGranularity::Word);
    test_grapheme_segmentation("aᄀ각b"sv, { 0u, 1u, 7u, 8u });
}
        EXPECT(result.has_value());
}
    // Mixed ASCII and CJK.
        return IterationDecision::Break;

    test_grapheme_segmentation("\u0915\u09BC\u09CD\u094D\u09BC\u09CD\u0916"sv, { 0u, 21u });
    segmenter->for_each_boundary(MUST(String::from_utf8(string)), [&](auto boundary) {

    Vector<size_t> boundaries;
#include <AK/Utf16String.h>
    test_grapheme_segmentation("aᄀ가b"sv, { 0u, 1u, 7u, 8u });
{
    test_grapheme_segmentation("\u0915\u094D\u09BC\u09CD\u0916"sv, { 0u, 15u });
static void test_word_segmentation(StringView string, size_t const (&expected_boundaries)[N])
        return IterationDecision::Break;
    {
{

    EXPECT_EQ(boundaries, ReadonlySpan<size_t> { expected_boundaries });

template<size_t N>
        boundaries.append(boundary);
    test_line_segmentation("ab cd"sv, { 0u, 3u, 5u });
    // Single characters.
#include <LibUnicode/Segmenter.h>
    // Break opportunity after whitespace.
    test_word_segmentation("ab\n\rcd"sv, { 0u, 2u, 3u, 4u, 6u });
    test_word_segmentation("ab\tcd"sv, { 0u, 2u, 3u, 5u });
    });
TEST_CASE(grapheme_segmentation_indic_conjunct_break)
#include <AK/Array.h>
        result = segmenter->previous_boundary(text.length_in_code_units());
    test_word_segmentation("a👩🏼‍❤️‍👨🏻b"sv, { 0u, 1u, 29u, 30u });
#include <AK/StringView.h>
    test_grapheme_segmentation("\u0915\u094D\u0916"sv, { 0u, 9u });








 */

    test_word_segmentation("ab can't cd"sv, { 0u, 2u, 3u, 8u, 9u, 11u });
}
        EXPECT(!result.has_value());
    test_word_segmentation("ab cd"sv, { 0u, 2u, 3u, 5u });
    test_grapheme_segmentation("aᄀᄀb"sv, { 0u, 1u, 7u, 8u });
        result = segmenter->next_boundary(0);

    EXPECT_EQ(boundaries, ReadonlySpan<size_t> { expected_boundaries });
#include <LibTest/TestCase.h>
 * Copyright (c) 2023-2024, Tim Flynn <trflynn89@serenityos.org>

    test_grapheme_segmentation("\u0915\u0916"sv, { 0u, 3u, 6u });
        result = segmenter->next_boundary(0);
    test_grapheme_segmentation("a👨‍👩‍👧‍👦b"sv, { 0u, 1u, 26u, 27u });

{
 *

        dbgln("{}", i);
        boundaries.append(boundary);
        result = segmenter->next_boundary(text.length_in_code_units());


static void test_line_segmentation(StringView string, size_t const (&expected_boundaries)[N])
    test_grapheme_segmentation("a\n\rb"sv, { 0u, 1u, 2u, 3u, 4u });
    test_word_segmentation(
    segmenter->for_each_boundary(MUST(String::from_utf8(string)), [&](auto boundary) {

        result = segmenter->next_boundary(text.byte_count() + 1);
    test_line_segmentation("ab\ncd"sv, { 0u, 3u, 5u });
    test_word_segmentation("ab 12.34 cd"sv, { 0u, 2u, 3u, 8u, 9u, 11u });
        segmenter->set_segmented_text(text);
    EXPECT_EQ(boundaries, ReadonlySpan<size_t> { expected_boundaries });
#include <AK/Utf16View.h>
{


    test_word_segmentation("ab 12 cd"sv, { 0u, 2u, 3u, 5u, 6u, 8u });
#include <AK/Vector.h>
    });
    test_grapheme_segmentation("aᄀᆢb"sv, { 0u, 1u, 7u, 8u });
    test_grapheme_segmentation("\u0915a"sv, { 0u, 3u, 4u });

    });
        EXPECT(!result.has_value());
    segmenter->for_each_boundary(String {}, [&](auto i) {
        EXPECT(result.has_value());
    test_line_segmentation("a"sv, { 0u, 1u });
TEST_CASE(out_of_bounds)
    auto segmenter = Unicode::Segmenter::create(Unicode::SegmenterGranularity::Line);
    });
        auto result = segmenter->previous_boundary(text.length_in_code_units() + 1);
    test_word_segmentation("ab\r\ncd"sv, { 0u, 2u, 4u, 6u });

static void test_grapheme_segmentation(StringView string, size_t const (&expected_boundaries)[N])
    Vector<size_t> boundaries;
        EXPECT(!result.has_value());
        EXPECT(result.has_value());
    auto segmenter = Unicode::Segmenter::create(Unicode::SegmenterGranularity::Grapheme);
    test_word_segmentation("a😀b"sv, { 0u, 1u, 5u, 6u });
    test_line_segmentation("ab\tcd"sv, { 0u, 3u, 5u });
    test_grapheme_segmentation("\u0915\u09BC\u09CD\u09BC\u09CD\u094D\u09BC\u09CD\u0916"sv, { 0u, 27u });
        EXPECT(!result.has_value());

        auto segmenter = Unicode::Segmenter::create(Unicode::SegmenterGranularity::Word);
    segmenter->for_each_boundary(String {}, [&](auto) {
    test_grapheme_segmentation("aᄀb"sv, { 0u, 1u, 4u, 5u });
    {
        EXPECT(!result.has_value());

    // CJK ideographs allow break between each character.
    test_grapheme_segmentation("abc"sv, { 0u, 1u, 2u, 3u });
    test_word_segmentation("abc"sv, { 0u, 3u });
{
    Vector<size_t> boundaries;

    test_grapheme_segmentation("a😀b"sv, { 0u, 1u, 5u, 6u });
template<size_t N>
        auto text = u"foo"_utf16;
    test_line_segmentation("你好世界"sv, { 0u, 3u, 6u, 9u, 12u });

        auto result = segmenter->previous_boundary(text.byte_count() + 1);

TEST_CASE(word_segmentation)
        result = segmenter->next_boundary(text.length_in_code_units() + 1);



{
        "The quick (“brown”) fox can’t jump 32.3 feet, right?"sv,

}
    test_grapheme_segmentation("\u0915\u09BC\u09CD\u094D\u0916"sv, { 0u, 15u });
    auto segmenter = Unicode::Segmenter::create(Unicode::SegmenterGranularity::Word);
        VERIFY_NOT_REACHED();
    }
        result = segmenter->previous_boundary(0);
    test_line_segmentation("你好"sv, { 0u, 3u, 6u });
    segmenter->for_each_boundary(String {}, [&](auto) {
        result = segmenter->previous_boundary(text.byte_count());

        VERIFY_NOT_REACHED();

{
    test_grapheme_segmentation("\u0915\u094D\u09BC\u09CD\u09BC\u09CD\u0916"sv, { 0u, 21u });
    test_word_segmentation("ab"sv, { 0u, 2u });
}
