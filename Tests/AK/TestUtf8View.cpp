        char raw_data[] = { 'a', 'b', 'c', (char)0x90 };
    EXPECT_EQ(0u, view.code_point_offset_of(0));
    Utf8View whitespace { " "sv };
 */
        Utf8View view { "   word"sv };
    for ([[maybe_unused]] auto it : view)
    }
        size_t i = 0;
    EXPECT_EQ(view.byte_length(), 0zu);
    Utf8CodePointIterator iterator = view.begin();
        i++;
        }

    EXPECT(!iterator.peek(25).has_value());

        EXPECT_EQ(view.trim(whitespace, TrimMode::Left).as_string(), "word   ");

    EXPECT(*iterator == 0xA755);
{
    Utf8View view { "...Well..hello.friends!..."sv };
        EXPECT_EQ(view.trim(whitespace, TrimMode::Both).as_string(), "word");
    Utf8View utf8_3 { StringView { invalid_utf8_3, sizeof(invalid_utf8_3) } };
        ByteString expected_underlying_bytes[] = { "a", "b", "\xA0", "d" };
TEST_CASE(decode_ascii)
    // Test case 3 : Not enough bytes before the end of the string
        // https://www.unicode.org/versions/Unicode14.0.0/ch03.pdf , section "U+FFFD Substitution of Maximal Subparts"
    ByteString expected_underlying_bytes[] = { "П", "р", "и", "в", "е", "т", ",", " ", "м", "и", "р", "!", " ", "😀", " ", "γ", "ε", "ι", "ά", " ", "σ", "ο", "υ", " ", "κ", "ό", "σ", "μ", "ο", "ς", " ", "こ", "ん", "に", "ち", "は", "世", "界" };
            i++;
    Utf8View utf8_1 { StringView { invalid_utf8_1, 4 } };
    EXPECT(!iterator.peek(0).has_value());
        ++iterator;
    char invalid_utf8_1[] = { 42, 35, (char)182, 9 };
    u32 expected[] = { 72, 101, 108, 108, 111, 32, 87, 111, 114, 108, 100, 33, 49, 49 };
        i++;

            EXPECT_EQ(it.underlying_code_point_bytes(), expected_underlying_bytes[i].bytes());
 * SPDX-License-Identifier: BSD-2-Clause
    // Overlong 3-byte encoding of U+00FF
    char invalid_utf8_7[] = { (char)0xed, (char)0xa0, (char)0x80 }; // U+d800
}
    EXPECT(valid_bytes == 0);
}
        ByteString expected_underlying_bytes[] = { "a", "b", "\xC0", "d", "e" };
    // Test case 2 : Getting a non-extension byte when an extension byte is expected
        EXPECT_EQ(code_point, expected[i]);
        EXPECT_EQ(view.trim(whitespace, TrimMode::Right).as_string(), "word");

    // Overlong 2-byte encoding of U+002F
    {
    u32 expected[] = { 1055, 1088, 1080, 1074, 1077, 1090, 44, 32, 1084, 1080, 1088, 33, 32, 128512, 32, 947, 949, 953, 940, 32, 963, 959, 965, 32, 954, 972, 963, 956, 959, 962, 32, 12371, 12435, 12395, 12385, 12399, 19990, 30028 };
    {
        EXPECT_EQ(code_point, expected[i]);

TEST_CASE(decode_utf8)
    EXPECT_EQ(gather(SplitBehavior::KeepEmpty),
    Utf8View utf8_2 { StringView { invalid_utf8_2, sizeof(invalid_utf8_2) } };
    {
    EXPECT(!iterator.peek(1).has_value());
    for (auto it = utf8.begin(); it != utf8.end(); ++it) {
    {
            EXPECT_EQ(it.underlying_code_point_bytes(), expected_underlying_bytes[i].bytes());
        size_t i = 0;

{
        VERIFY(i < expected_size);
{
TEST_CASE(iterate_utf8)
TEST_CASE(null_view)
    {
 *
        // Into mask: 11110xxx 10xxxxxx 10xxxxxx 10xxxxxx
    // Overlong 4-byte encoding of U+002F
    }
            u32 code_point = *it;
/*
    EXPECT_EQ(gather(SplitBehavior::KeepTrailingSeparator),


    // Overlong 3-byte encoding of U+002F
            results.append(part.as_string());
        size_t i = 0;
    char invalid_utf8_3[] = { (char)208 };
    EXPECT(iterator.peek(23).has_value() && iterator.peek(23).value() == 0xA755);
    }
    EXPECT(*iterator == 'S');
{
TEST_CASE(byte_offset_of)

    EXPECT(valid_bytes == 2);
    EXPECT_EQ(0u, view.code_point_offset_of(1));
    {
    EXPECT_EQ(3u, view.code_point_offset_of(6));

    EXPECT(valid_bytes == 2);
        FAIL("Iterating a null UTF-8 string should not produce any values");
    }
    EXPECT(utf8.validate(valid_bytes));
        // However, that would go against how we deal with several other kinds of errors, so we stick to emitting only one U+FFFD.
    }
#include <LibTest/TestCase.h>

TEST_CASE(validate_overlong_utf8)
            EXPECT_EQ(code_point, expected_characters[i]);
        for (auto it = view.begin(); it != view.end(); ++it) {
    EXPECT(!utf8_4.validate(valid_bytes));
        char raw_data[] = { 'a', 'b', (char)0xC0, 'd', 'e' };
}

    EXPECT(!utf8_1.validate(valid_bytes));
}
    char invalid_utf8_3[] = { 42, 35, static_cast<char>(0xf0), static_cast<char>(0x80), static_cast<char>(0x80), static_cast<char>(0xaf) };
            u32 code_point = *it;
    EXPECT_EQ(0u, view.code_point_offset_of(2));
        EXPECT_EQ(view.trim(whitespace, TrimMode::Left).as_string(), "word   ");
{
        Vector<StringView> results;
        char raw_data[] = { 'a', 'b', (char)0xA0, 'd' };
        EXPECT_EQ(view.trim(whitespace, TrimMode::Right).as_string(), "\u180E");

    EXPECT(valid_bytes == 2);
        size_t expected_size = sizeof(expected_characters) / sizeof(expected_characters[0]);
    char invalid_utf8_2[] = { 42, 35, static_cast<char>(0xe0), static_cast<char>(0x80), static_cast<char>(0xaf) };
    Utf8View utf8_7 { StringView { invalid_utf8_7, 3 } };
        VERIFY(i < expected_size);
    EXPECT_EQ(0u, view.byte_offset_of(0));
    size_t valid_bytes = 0;
static bool is_period(u32 code_point) { return code_point == '.'; }
        VERIFY(i == expected_size);
        size_t expected_size = sizeof(expected_characters) / sizeof(expected_characters[0]);
    EXPECT_EQ(4u, view.byte_offset_of(1));
}
    EXPECT(iterator.peek(1).has_value() && iterator.peek(1).value() == 'o');
    Utf8View utf8_6 { StringView { invalid_utf8_6, sizeof(invalid_utf8_6) } };
    // Test case 4 : Not enough bytes at the end of the string

#include <AK/Utf8View.h>
    EXPECT(!iterator.done());
        EXPECT_EQ(view.trim(whitespace, TrimMode::Left).as_string(), "word");
    EXPECT(iterator.peek().has_value() && iterator.peek().value() == 0xA755);
            EXPECT_EQ(code_point, expected_characters[i]);
            EXPECT_EQ(it.underlying_code_point_bytes(), expected_underlying_bytes[i].bytes());
    {
TEST_CASE(code_point_offset_of)
    {
}

    {
    EXPECT(valid_bytes == 2);
        }
    EXPECT(view.validate(AllowLonelySurrogates::No));

    EXPECT_EQ(0u, view.code_point_offset_of(3));
TEST_CASE(decode_invalid_ut8)
    EXPECT(!utf8_2.validate(valid_bytes));
        }
        Vector({ "."sv, "."sv, "."sv, "Well."sv, "."sv, "hello."sv, "friends!."sv, "."sv, "."sv, ""sv }));
        u32 expected_characters[] = { 'a', 'b', 0xFFFD, 'd' };
    EXPECT_EQ(gather(SplitBehavior::KeepEmpty | SplitBehavior::KeepTrailingSeparator),
        Utf8View view { StringView { raw_data, 4 } };
    // Overlong 4-byte encoding of U+00FF
TEST_CASE(for_each_split_view)
    Utf8View utf8_4 { StringView { invalid_utf8_4, 2 } };
    Utf8View view { "😂foo"sv };
    }
            i++;

            EXPECT_EQ(code_point, expected_characters[i]);
        Utf8View view { "   word   "sv };
{
        }
        EXPECT_EQ(view.trim(whitespace, TrimMode::Both).as_string(), "\u180E");
    EXPECT_EQ(2u, view.code_point_offset_of(5));
        size_t i = 0;

            VERIFY(i < expected_size);
    EXPECT(!utf8_3.validate(valid_bytes));
    // Test case 5 : Oversized four-byte sequence (e.g. U+123456)

        return results;
    EXPECT(!utf8_4.validate(valid_bytes));
            EXPECT_EQ(it.underlying_code_point_bytes(), expected_underlying_bytes[i].bytes());
        Utf8View view { "\u180E"sv };
        VERIFY(i == expected_size);
    for (size_t i = 0; i < 23; ++i)
}
    EXPECT(valid_bytes == 0);
    Utf8View utf8_6 { StringView { invalid_utf8_6, 4 } };
    EXPECT(!utf8_5.validate(valid_bytes));
    EXPECT(valid_bytes == 0);
    EXPECT(iterator.peek().has_value() && iterator.peek().value() == 'S');
        Utf8View view { StringView { raw_data, 5 } };
        Utf8View view { StringView { raw_data, 4 } };
    EXPECT(valid_bytes == 2);
    }
        view.for_each_split_view(is_period, split_behavior, [&](auto part) {
        for (auto it = view.begin(); it != view.end(); ++it) {
        EXPECT_EQ(view.trim(whitespace, TrimMode::Left).as_string(), "word");
    auto gather = [&](auto split_behavior) {
}
        char raw_data[] = { 'a', (char)0xF4, (char)0xA3, (char)0x91, (char)0x96, 'b' };

        });
        // Want to encode: (000)1 0010 0011 0100 0101 0110
        }
    EXPECT(utf8.validate());
    Utf8View utf8_2 { StringView { invalid_utf8_2, 4 } };
    EXPECT(!utf8_3.validate(valid_bytes));
    Utf8View utf8_3 { StringView { invalid_utf8_3, 1 } };

        u32 code_point = *it;
{
        EXPECT_EQ(view.trim(whitespace, TrimMode::Right).as_string(), "word");
        VERIFY(i == expected_size);

            u32 code_point = *it;
    size_t i = 0;
    Utf8View utf8 { "Привет, мир! 😀 γειά σου κόσμος こんにちは世界"sv };
    EXPECT_EQ(i, expected_size);
        u32 expected_characters[] = { 'a', 0xFFFD, 'b' };
    ++iterator;
}
        EXPECT_EQ(it.underlying_code_point_bytes(), expected_underlying_bytes[i].bytes());
    Utf8View utf8 { "Hello World!11"sv };
    EXPECT(*iterator == 'o');
    // Test case 1 : Getting an extension byte as first byte of the code point
    EXPECT(view.validate(AllowLonelySurrogates::Yes));
    char invalid_utf8_4[] = { 42, 35, static_cast<char>(0xe0), static_cast<char>(0x83), static_cast<char>(0xbf) };
        // This is supported by the plaintext description and example collection, which annoyingly does not give an example of how to deal with this:
    EXPECT(!utf8_7.validate(valid_bytes, AllowLonelySurrogates::No));
            VERIFY(i < expected_size);
    EXPECT(!utf8_6.validate(valid_bytes));
        EXPECT_EQ(view.trim(whitespace, TrimMode::Left).as_string(), "\u180E");
            i++;
    char invalid_utf8_6[] = { (char)0xf4, (char)0xa1, (char)0xb0, (char)0xbd }; // U+121c3d
    EXPECT_EQ(i, expected_size);
        size_t expected_size = sizeof(expected_characters) / sizeof(expected_characters[0]);
    size_t valid_bytes;
    size_t valid_bytes;
    EXPECT(!utf8_1.validate(valid_bytes));

        size_t i = 0;
        VERIFY(i == expected_size);
    // Overlong 4-byte encoding of U+0FFF
    }
    EXPECT_EQ(4u, view.code_point_offset_of(7));
    EXPECT(valid_bytes == 2);

    char invalid_utf8_6[] = { 42, 35, static_cast<char>(0xf0), static_cast<char>(0x8f), static_cast<char>(0xbf), static_cast<char>(0xbf) };

    EXPECT_EQ(gather(SplitBehavior::Nothing),
            EXPECT_EQ(it.underlying_code_point_bytes(), expected_underlying_bytes[i].bytes());
            i++;

    EXPECT_EQ(7u, view.byte_offset_of(4));


            u32 code_point = *it;
    EXPECT(valid_bytes == 0);
    EXPECT_EQ(view.length(), 0zu);
        u32 expected_characters[] = { 'a', 'b', 0xFFFD, 'd' };
        // Shifted:        100   100011   010001   010110
        EXPECT_EQ(view.trim(whitespace, TrimMode::Both).as_string(), "word");
    size_t i = 0;
        size_t expected_size = sizeof(expected_characters) / sizeof(expected_characters[0]);
    Utf8View utf8_5 { StringView { invalid_utf8_5, 4 } };
    Utf8View view;
    EXPECT(valid_bytes == 2);
        u32 expected_characters[] = { 'a', 'b', 0xFFFD, 'd', 'e' };
    EXPECT(valid_bytes == 0);
            VERIFY(i < expected_size);
        EXPECT_EQ(view.trim(whitespace, TrimMode::Both).as_string(), "word");
TEST_CASE(validate_invalid_ut8)
    Utf8View utf8_4 { StringView { invalid_utf8_4, sizeof(invalid_utf8_4) } };
        ByteString expected_underlying_bytes[] = { "a", "b", "\x90", "d" };

    EXPECT_EQ(5u, view.byte_offset_of(2));
        VERIFY(i == expected_size);
        Utf8View view { StringView { raw_data, 4 } };

        Utf8View view { StringView { raw_data, 6 } };

        Utf8View view { "word   "sv };
    EXPECT(iterator.done());
{
    EXPECT_EQ(1u, view.code_point_offset_of(4));

}
    Utf8View view("Some weird characters \u00A9\u266A\uA755"sv);
    char invalid_utf8_4[] = { (char)208, 35 };
            EXPECT_EQ(code_point, expected_characters[i]);
        EXPECT_EQ(view.trim(whitespace, TrimMode::Right).as_string(), "   word");
    EXPECT_DEATH("Dereferencing Utf8CodePointIterator which is already done.", *iterator);
    EXPECT(valid_bytes == (size_t)utf8.byte_length());
    }
{
        EXPECT_EQ(view.trim(whitespace, TrimMode::Right).as_string(), "   word");

    EXPECT(valid_bytes == 2);
        // https://encoding.spec.whatwg.org/#ref-for-concept-stream-prepend②
    Utf8View utf8_1 { StringView { invalid_utf8_1, sizeof(invalid_utf8_1) } };
        // Result:    11110100 10100011 10010001 10010110
    char invalid_utf8_5[] = { 42, 35, static_cast<char>(0xf0), static_cast<char>(0x80), static_cast<char>(0x83), static_cast<char>(0xbf) };

    {
            u32 code_point = *it;
        Vector({ "Well."sv, "hello."sv, "friends!."sv }));
{

        for (auto it = view.begin(); it != view.end(); ++it) {
        Utf8View view { "word"sv };
    Utf8View utf8_5 { StringView { invalid_utf8_5, sizeof(invalid_utf8_5) } };
    EXPECT(iterator.peek(0).has_value() && iterator.peek(0).value() == 'S');
    char invalid_utf8_2[] = { 42, 35, (char)208, (char)208 };
        size_t expected_size = sizeof(expected_characters) / sizeof(expected_characters[0]);
    Utf8View view { "😭foo"sv };

            VERIFY(i < expected_size);

            EXPECT_EQ(code_point, expected_characters[i]);
    }
TEST_CASE(trim)
        ByteString expected_underlying_bytes[] = { "a", "\xF4\xA3\x91\x96", "b" };
    size_t expected_size = sizeof(expected) / sizeof(expected[0]);
            VERIFY(i < expected_size);
}
        u32 expected_characters[] = { 'a', 'b', 'c', 0xFFFD };
    };
        Vector({ ""sv, ""sv, ""sv, "Well"sv, ""sv, "hello"sv, "friends!"sv, ""sv, ""sv, ""sv }));
    char invalid_utf8_1[] = { 42, 35, static_cast<char>(0xc0), static_cast<char>(0xaf) };
{

        // This definition seems to suggest that we should instead output multiple replacement characters:
        for (auto it = view.begin(); it != view.end(); ++it) {
        for (auto it = view.begin(); it != view.end(); ++it) {
        ByteString expected_underlying_bytes[] = { "a", "b", "c", "\x90" };
    for (u32 code_point : utf8) {

            i++;
    EXPECT(iterator.peek(24).has_value() && iterator.peek(24).value() == 0xA755);
        EXPECT_EQ(view.trim(whitespace, TrimMode::Both).as_string(), "word");
#include <AK/ByteBuffer.h>

    EXPECT(!utf8_6.validate(valid_bytes));

    EXPECT_EQ(6u, view.byte_offset_of(3));
    EXPECT(!utf8_2.validate(valid_bytes));

 * Copyright (c) 2019-2020, Sergey Bugaev <bugaevc@serenityos.org>
    }
        Vector({ "Well"sv, "hello"sv, "friends!"sv }));
    }
    EXPECT(iterator.peek(22).has_value() && iterator.peek(22).value() == 0x00A9);
        char raw_data[] = { 'a', 'b', (char)0x90, 'd' };

    size_t expected_size = sizeof(expected) / sizeof(expected[0]);
    ++iterator;
    char invalid_utf8_5[] = { (char)0xf4, (char)0x8f, (char)0xbf, (char)0xc0 }; // U+110000
    EXPECT(!utf8_5.validate(valid_bytes));


