{
#include <AK/String.h>
TEST_CASE(test_utf16le_decode)
        return processed_code_points.try_append(code_point);
    EXPECT(decoder.validate(test_string));
    // This is the output of `python3 -c "print('säk😀'.encode('utf-16be'))"`.
    EXPECT_EQ(utf8, "säk😀"sv);
    EXPECT(decoder.validate(test_string));

    auto decoder = TextCodec::UTF8Decoder();
 * Copyright (c) 2022, the SerenityOS developers.
/*
    }));
#include <LibTest/TestCase.h>
 * SPDX-License-Identifier: BSD-2-Clause
    EXPECT(decoder.validate(test_string));


    auto decoder = TextCodec::UTF16LEDecoder();
    auto utf8 = MUST(decoder.to_utf8(test_string));
#include <LibTextCodec/Decoder.h>
TEST_CASE(test_utf8_decode)
 *
    EXPECT(MUST(decoder.to_utf8(test_string)) == test_string);
}
    Vector<u32> processed_code_points;

    EXPECT(processed_code_points.size() == 1);
    EXPECT_EQ(utf8, "säk😀"sv);
    EXPECT(processed_code_points[0] == 0x1F600);
    auto decoder = TextCodec::UTF16BEDecoder();


#include <AK/Vector.h>
}
 */
{


    // Bytes for U+1F600 GRINNING FACE
}
{
    auto test_string = "\xf0\x9f\x98\x80"sv;

    auto utf8 = MUST(decoder.to_utf8(test_string));
TEST_CASE(test_utf16be_decode)
    // This is the output of `python3 -c "print('säk😀'.encode('utf-16le'))"`.
    MUST(decoder.process(test_string, [&](u32 code_point) {
    auto test_string = "\x00s\x00\xe4\x00k\xd8=\xde\x00"sv;
    auto test_string = "s\x00\xe4\x00k\x00=\xd8\x00\xde"sv;
