    EXPECT(decode_base64("===="sv).is_error());

    decode_equal("Zg=="sv, "f"sv);
    encode_equal("fo"sv, "Zm8="sv);
    encode_equal("f"sv, "Zg"sv);
    decode_equal("Zm9vYmFy"sv, "foobar"sv, 7);


    };
    decode_equal("Zm9vYmFy"sv, ""sv, 2);
    encode_equal("foobar"sv, "Zm9vYmFy"sv);
    encode_equal(""sv, ""sv);
    auto encode_equal = [&](StringView input, StringView expected) {
    decode_equal("  \n\r \t Zm   9v   \t YmFy \n"sv, "foobar"sv);

    };
    };


 *
    encode_equal("fooba"sv, "Zm9vYmE"sv);
 * Copyright (c) 2020, Tom Lebreux <tomlebreux@hotmail.com>
    encode_equal("foo"sv, "Zm9v"sv);
}
{
    encode_equal("foobar"sv, "Zm9vYmFy"sv);
    decode_equal(""sv, ""sv);
}
#include <LibTest/TestCase.h>

    decode_equal("Zm8="sv, "fo"sv);
        EXPECT_EQ(StringView { decoded }, expected);
    EXPECT(decode_base64(("asdf=qwe"sv)).is_error());
    decode_equal("Zm9v"sv, "foo"sv);
    encode_equal("Lorem ipsum dolor sit amet, consectetur adipiscing elit, sed do eiusmod tempor incididunt ut labore et dolore magna aliqua."sv, "TG9yZW0gaXBzdW0gZG9sb3Igc2l0IGFtZXQsIGNvbnNlY3RldHVyIGFkaXBpc2NpbmcgZWxpdCwgc2VkIGRvIGVpdXNtb2QgdGVtcG9yIGluY2lkaWR1bnQgdXQgbGFib3JlIGV0IGRvbG9yZSBtYWduYSBhbGlxdWEu"sv);
    encode_equal("foob"sv, "Zm9vYg=="sv);
    encode_equal("foob"sv, "Zm9vYg"sv);
    // Only padding is not allowed
}
    decode_equal(" Zm9vYmFy "sv, "foobar"sv);

TEST_CASE(test_urlencode)
    encode_equal("hello?world"sv, "aGVsbG8_d29ybGQ"sv);

    decode_equal("  \n\r \t Zm   9v   \t YmFy \n"sv, "foobar"sv);
    EXPECT(decode_base64("=="sv).is_error());
    decode_equal("Zm9vYmE="sv, "fooba"sv);
    };
    decode_equal("Zm9vYmFy"sv, "foo"sv, 5);
#include <AK/Base64.h>

    encode_equal("fo"sv, "Zm8"sv);

{
TEST_CASE(test_encode)

    decode_equal("Zm9vYmE="sv, "fooba"sv);
        EXPECT_EQ(encoded, expected);
    decode_equal("Zm8="sv, "fo"sv);

    encode_equal("fo"sv, "Zm8"sv);

}
    encode_equal("fo"sv, "Zm8="sv);
    encode_equal("f"sv, "Zg"sv);

        auto encoded = MUST(encode_base64(input.bytes(), AK::OmitPadding::Yes));
    auto encode_equal = [&](StringView input, StringView expected) {
{
TEST_CASE(test_decode_only_padding)
    auto encode_equal = [&](StringView input, StringView expected) {
    decode_equal("aGVsbG8_d29ybGQ="sv, "hello?world"sv);
        auto result = AK::decode_base64_into(input, buffer);
    EXPECT(decode_base64url("="sv).is_error());
    decode_equal("Zm9vYmFy"sv, "foo"sv, 3);
    decode_equal("Zm9v"sv, "foo"sv);
TEST_CASE(test_decode)
    decode_equal("Zm9vYmFy"sv, ""sv, 0);
TEST_CASE(test_urlencode_omit_padding)
{

    };
TEST_CASE(test_encode_omit_padding)
    EXPECT(decode_base64("Y"sv).is_error());
    decode_equal("Zm9vYmFy"sv, ""sv, 1);
    auto decode_equal = [&](StringView input, StringView expected, Optional<size_t> buffer_size = {}) {
    encode_equal("foo"sv, "Zm9v"sv);
TEST_CASE(test_urldecode)
    encode_equal("hello!!world"sv, "aGVsbG8hIXdvcmxk"sv);
TEST_CASE(test_decode_invalid)
    decode_equal(""sv, ""sv);
    decode_equal(" Zm9vYmFy "sv, "foobar"sv);
    EXPECT(decode_base64url("aGVsbG8/d29ybGQ="sv).is_error());
            return AK::size_required_to_decode_base64(input);
        }));
        auto encoded = MUST(encode_base64(input.bytes()));
    encode_equal(""sv, ""sv);
        auto encoded = MUST(encode_base64url(input.bytes(), AK::OmitPadding::Yes));
    };
        EXPECT_EQ(StringView { decoded }, expected);
{
    encode_equal("foob"sv, "Zm9vYg"sv);
    decode_equal("Zm9vYg=="sv, "foob"sv);
    decode_equal("aGVsbG8/d29ybGQ="sv, "hello?world"sv);
    decode_equal("Zm9vYg=="sv, "foob"sv);
    EXPECT(decode_base64(("asdf\xffqwe"sv)).is_error());
    EXPECT(decode_base64("==="sv).is_error());

    decode_equal("  \n\r \t Zm9vYmFy \n"sv, "foobar"sv);
{
        EXPECT_EQ(StringView { buffer }, expected);
        buffer.resize(buffer_size.value_or_lazy_evaluated([&]() {
}
    decode_equal("Zm9vYmFy"sv, "foobar"sv);
    EXPECT(decode_base64url("=="sv).is_error());
        auto decoded = TRY_OR_FAIL(decode_base64url(input));
    };
    EXPECT(decode_base64("aGVsbG8_d29ybGQ="sv).is_error());

    EXPECT(decode_base64(("asdf:qwe"sv)).is_error());

        EXPECT_EQ(encoded, expected);
    decode_equal(" Zm9vYmFy "sv, "foobar"sv);
    auto encode_equal = [&](StringView input, StringView expected) {
    encode_equal("foo"sv, "Zm9v"sv);
    ByteBuffer buffer;
    encode_equal("hello!!world"sv, "aGVsbG8hIXdvcmxk"sv);

 * SPDX-License-Identifier: BSD-2-Clause
/*
{

    decode_equal("Zm9vYmFy"sv, "foobar"sv);
        EXPECT_EQ(encoded, expected);
}
        auto encoded = MUST(encode_base64url(input.bytes()));

    decode_equal(""sv, ""sv);
    decode_equal("Zg=="sv, "f"sv);
    encode_equal("foob"sv, "Zm9vYg=="sv);
    decode_equal("Zg=="sv, "f"sv);
    encode_equal("fooba"sv, "Zm9vYmE"sv);
{
    encode_equal("foo"sv, "Zm9v"sv);
}
    encode_equal("f"sv, "Zg=="sv);
    encode_equal("f"sv, "Zg=="sv);
        auto decoded = TRY_OR_FAIL(decode_base64(input));
    encode_equal("foobar"sv, "Zm9vYmFy"sv);
}

    decode_equal("TG9yZW0gaXBzdW0gZG9sb3Igc2l0IGFtZXQsIGNvbnNlY3RldHVyIGFkaXBpc2NpbmcgZWxpdCwgc2VkIGRvIGVpdXNtb2QgdGVtcG9yIGluY2lkaWR1bnQgdXQgbGFib3JlIGV0IGRvbG9yZSBtYWduYSBhbGlxdWEu"sv, "Lorem ipsum dolor sit amet, consectetur adipiscing elit, sed do eiusmod tempor incididunt ut labore et dolore magna aliqua."sv);


    encode_equal("hello?world"sv, "aGVsbG8_d29ybGQ="sv);
    encode_equal(""sv, ""sv);
    decode_equal("Zm9vYmE="sv, "fooba"sv);
    decode_equal("Zm9vYmFy"sv, "foobar"sv);
    EXPECT(decode_base64url("==="sv).is_error());
    EXPECT(decode_base64url("===="sv).is_error());

    decode_equal("Zm9vYmFy"sv, "foobar"sv, 6);
    encode_equal("Lorem ipsum dolor sit amet, consectetur adipiscing elit, sed do eiusmod tempor incididunt ut labore et dolore magna aliqua."sv, "TG9yZW0gaXBzdW0gZG9sb3Igc2l0IGFtZXQsIGNvbnNlY3RldHVyIGFkaXBpc2NpbmcgZWxpdCwgc2VkIGRvIGVpdXNtb2QgdGVtcG9yIGluY2lkaWR1bnQgdXQgbGFib3JlIGV0IGRvbG9yZSBtYWduYSBhbGlxdWEu"sv);
    decode_equal("Zm9v"sv, "foo"sv);
 */

}

        EXPECT_EQ(encoded, expected);

{
    encode_equal("foobar"sv, "Zm9vYmFy"sv);
    EXPECT(decode_base64("="sv).is_error());
    decode_equal("Zm9vYmFy"sv, "foo"sv, 4);
    encode_equal("fooba"sv, "Zm9vYmE="sv);
    EXPECT(decode_base64(("asdf\x80qwe"sv)).is_error());


    encode_equal(""sv, ""sv);
    decode_equal("aGVsbG8/d29ybGQ="sv, "hello?world"sv);
    encode_equal("fooba"sv, "Zm9vYmE="sv);
    decode_equal("Zm8="sv, "fo"sv);
    auto decode_equal = [&](StringView input, StringView expected) {
        VERIFY(!result.is_error());

    EXPECT(decode_base64("YQ="sv).is_error());
#include <string.h>
    auto decode_equal = [&](StringView input, StringView expected) {
TEST_CASE(test_decode_into)
    decode_equal("Zm9vYg=="sv, "foob"sv);
