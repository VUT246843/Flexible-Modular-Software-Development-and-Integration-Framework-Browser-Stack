    EXPECT(processed_bytes[1] == 0x9F);
    EXPECT(processed_bytes[2] == 0xE8);
        [&](u32) -> ErrorOr<void> { EXPECT(false); return {}; }));
        [&](u32) -> ErrorOr<void> { EXPECT(false); return {}; }));
    EXPECT(processed_bytes.size() == 4);
    auto test_string = "\U0001F600"sv;
TEST_CASE(test_windows1252_encoder)
    auto test_string = "\U0000B29F\U00007C97"sv;
    MUST(encoder.value().process(
    EXPECT(processed_bytes[2] == 0xD2);
}
    Vector<u8> processed_bytes;
    MUST(encoder.process(
#include <LibTest/TestCase.h>
    Vector<u8> processed_bytes;
    EXPECT(processed_bytes[10] == 0x44);
    EXPECT(processed_bytes[1] == 0xA4);
    EXPECT(processed_bytes[0] == 0xA1);
    EXPECT(processed_bytes[3] == 0xFE);
{
    EXPECT(processed_bytes[1] == 0xE3);

        [&](u8 byte) { return processed_bytes.try_append(byte); },
    EXPECT(processed_bytes[3] == 0xA5);
    auto encoder = TextCodec::encoder_for_exact_name("windows-1252"sv);
    EXPECT(processed_bytes[1] == 0x82);
{
 * Copyright (c) 2024, Ben Jilks <benjyjilks@gmail.com>
        EXPECT(processed_bytes[i] == (0xC0 + i));
    EXPECT(processed_bytes[3] == 0x5C);
}
TEST_CASE(test_iso_2022_jp_encoder)

    // U+30C4 Katakana Letter Tu
        Utf8View(test_string),
    EXPECT(processed_bytes[3] == 0xD8);
    EXPECT(processed_bytes[11] == 0x1B);
    auto test_string = "\U000000A5\U00003088\U000030C4"sv;
    // Unicode character U+1F600 GRINNING FACE

    MUST(encoder.process(
    EXPECT(processed_bytes[0] == 0xA2);
        [&](u8 byte) { return processed_bytes.try_append(byte); },
        [&](u32) -> ErrorOr<void> { EXPECT(false); return {}; }));
    Vector<u8> processed_bytes;
{
    EXPECT(processed_bytes[0] == 0x5C);
 */
    Vector<u8> processed_bytes;
    EXPECT(processed_bytes[2] == 0xF0);
        [&](u8 byte) { return processed_bytes.try_append(byte); },

{
    EXPECT(processed_bytes[12] == 0x28);

    EXPECT(processed_bytes[16] == 0x66);
    auto test_string = "\U000000A7\U000070D7"sv;
    MUST(encoder.process(
TEST_CASE(test_utf8_encode)
    Vector<u8> processed_bytes;
    EXPECT(processed_bytes[0] == 0x5C);
    MUST(encoder.process(
    EXPECT(processed_bytes.size() == 14);

    EXPECT(processed_bytes[4] == 0x1B);
 * SPDX-License-Identifier: BSD-2-Clause
    EXPECT(processed_bytes[2] == 0xE6);
    Vector<u8> processed_bytes;
    // U+A5 Yen Sign
    EXPECT(processed_bytes.size() == 4);
    EXPECT(processed_bytes.size() == 4);
    // U+3088 Hiragana Letter Yo
{
    // U+3088 Hiragana Letter Yo
    // U+30C4 Katakana Letter Tu
TEST_CASE(test_shift_jis_encoder)
    TextCodec::GB18030Encoder encoder;
        [&](u8 byte) { return processed_bytes.try_append(byte); },
    EXPECT(processed_bytes[0] == 0x88);
}
    // U+7C97 CJK Unified Ideograph-7C97
    MUST(encoder.process(
    EXPECT(processed_bytes[2] == 0xFE);
    // U+A5 Yen Sign
        Utf8View(test_string),

    EXPECT(processed_bytes[2] == 0x98);
TEST_CASE(test_euc_jp_encoder)
        Utf8View(test_string),
    EXPECT(processed_bytes.size() == 5);
TEST_CASE(test_euc_kr_encoder)
{
        [&](u32) -> ErrorOr<void> { EXPECT(false); return {}; }));
    EXPECT(processed_bytes[0] == 0x1B);
    EXPECT(processed_bytes[17] == 0x6F);
    MUST(encoder.process(
        [&](u8 byte) { return processed_bytes.try_append(byte); },
    // U+A5 Yen Sign
        [&](u8 byte) { dbgln("{}", processed_bytes.size()); return processed_bytes.try_append(byte); },
}
TEST_CASE(test_big5_encoder)

TEST_CASE(test_gb18030_encoder)
    // U+70D7 CJK Unified Ideograph-70D7
 *
    EXPECT(processed_bytes[0] == 0xF0);
        [&](u32) -> ErrorOr<void> { EXPECT(false); return {}; }));

    Vector<u8> processed_bytes;
    EXPECT(processed_bytes[19] == 0x80);
    EXPECT(processed_bytes.size() == 5);
    EXPECT(processed_bytes[1] == 0x6B);
    // U+30C4 Katakana Letter Tu
    EXPECT(processed_bytes[6] == 0x42);
    auto test_string = "\U000000A5\U00003088\U000030C4"sv;
    auto test_string = "\U000000A5\U00003088\U000030C4"sv;
    EXPECT(processed_bytes[7] == 0x24);
}
    // U+E4C5 Private Use Area

    EXPECT(processed_bytes[2] == 0x4A);
}
}
    EXPECT(processed_bytes[1] == 0x28);

    EXPECT(processed_bytes[3] == 0x71);
    Vector<u8> processed_bytes;
        [&](u32) -> ErrorOr<void> { EXPECT(false); return {}; }));

        [&](u8 byte) { return processed_bytes.try_append(byte); },
        [&](u8 byte) { return processed_bytes.try_append(byte); },
{
}
    EXPECT(processed_bytes.size() == 20);
    TextCodec::EUCJPEncoder encoder;
    // U+20AC Euro Sign
        Utf8View(test_string),
    TextCodec::ISO2022JPEncoder encoder;
/*
        Utf8View(test_string),
    EXPECT(processed_bytes[4] == 0xC4);
        Utf8View(test_string),

    // U+A7 Section Sign
    TextCodec::UTF8Encoder encoder;
#include <LibTextCodec/Encoder.h>
    TextCodec::Big5Encoder encoder;
    }
    EXPECT(processed_bytes[1] == 0xB1);
    auto test_string = "\U000020AC\U0000E4C5"sv;
    // U+B29F Hangul Syllable Neulh
    EXPECT(processed_bytes[8] == 0x68);
    MUST(encoder.process(
    EXPECT(processed_bytes[4] == 0x63);

    EXPECT(processed_bytes[3] == 0x80);
    EXPECT(processed_bytes[3] == 0x83);
    EXPECT(processed_bytes[9] == 0x25);
{
        Utf8View(test_string),
    // U+3088 Hiragana Letter Yo
        [&](u32) -> ErrorOr<void> { EXPECT(false); return {}; }));
        Utf8View(test_string),
    EXPECT(processed_bytes.size() == 4);
    for (u8 i = 0; i < 15; i++) {

        [&](u32) -> ErrorOr<void> { EXPECT(false); return {}; }));
    TextCodec::EUCKREncoder encoder;
    EXPECT(processed_bytes[13] == 0x42);
    EXPECT(processed_bytes[5] == 0x24);
    EXPECT(processed_bytes[18] == 0x6F);
    TextCodec::ShiftJISEncoder encoder;
    auto test_string = "ÀÁÂÃÄÅÆÇÈÉÊËÌÍÎÏfoo€"sv;

