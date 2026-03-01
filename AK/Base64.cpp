static constexpr simdutf::last_chunk_handling_options to_simdutf_last_chunk_handling(LastChunkHandling last_chunk_handling)
/*
{
ErrorOr<ByteBuffer> decode_base64url(StringView input, LastChunkHandling last_chunk_handling)
                return Error::from_string_literal("Invalid base64 character");
ErrorOr<String> encode_base64url(ReadonlyBytes input, OmitPadding omit_padding)
}
                return Error::from_string_literal("Invalid base64-encoded data");
    auto options = omit_padding == OmitPadding::Yes
        return simdutf::last_chunk_handling_options::strict;

{
        auto error = [&]() {
{
}
 *
    auto options = omit_padding == OmitPadding::Yes
            }
    switch (last_chunk_handling) {

    case LastChunkHandling::Strict:

    return result.count;
    return output;
}
 * SPDX-License-Identifier: BSD-2-Clause
    VERIFY_NOT_REACHED();
static ErrorOr<ByteBuffer> decode_base64_impl(StringView input, LastChunkHandling last_chunk_handling, simdutf::base64_options options)


{

}
    TRY(output.try_resize(size_required_to_decode_base64(input)));
{
    }
ErrorOr<size_t, InvalidBase64> decode_base64_into(StringView input, ByteBuffer& output, LastChunkHandling last_chunk_handling)
        : simdutf::base64_default;

    simdutf::binary_to_base64(
                return Error::from_string_literal("Invalid trailing data");
        input.length(),
    return decode_base64_into_impl(input, output, last_chunk_handling, simdutf::base64_default);
}
    if (input.is_empty())

}
        return result.release_error().error;
        output_length,
{
    auto output_length = output.size();
        : simdutf::base64_url_with_padding;

    case LastChunkHandling::StopBeforePartial:
    return decode_base64_into_impl(input, output, last_chunk_handling, simdutf::base64_url);
        input.characters_without_null_termination(),
{
static ErrorOr<String> encode_base64_impl(StringView input, simdutf::base64_options options)
}
            switch (result.error) {

}

    if (result.error != simdutf::SUCCESS && result.error != simdutf::OUTPUT_BUFFER_TOO_SMALL) {

                return Error::from_string_literal("Extra bits found at end of chunk");
        options,
            case simdutf::BASE64_EXTRA_BITS:
        ? simdutf::base64_default_no_padding
        to_simdutf_last_chunk_handling(last_chunk_handling),
    }
    return String { move(output) };
        }();

        return simdutf::last_chunk_handling_options::loose;
    return simdutf::maximal_binary_length_from_base64(input.characters_without_null_termination(), input.length());
}
    VERIFY(output_length <= output.size());



    u8* buffer = nullptr;
#include <simdutf.h>
            default:


        simdutf::base64_length_from_binary(input.length(), options), buffer));
        input.length(),
    if (auto result = decode_base64_into_impl(input, output, last_chunk_handling, options); result.is_error())
 */
        decode_up_to_bad_character);
}
        ? simdutf::base64_url
ErrorOr<String> encode_base64(ReadonlyBytes input, OmitPadding omit_padding)
            case simdutf::BASE64_INPUT_REMAINDER:


    case LastChunkHandling::Loose:
    return encode_base64_impl(input, options);
size_t size_required_to_decode_base64(StringView input)
    return encode_base64_impl(input, options);
    output.resize(output_length);

namespace AK {

}
    auto result = simdutf::base64_to_binary_safe(
 * Copyright (c) 2020-2022, Andreas Kling <andreas@ladybird.org>



#include <AK/Base64.h>
        input.characters_without_null_termination(),

        return InvalidBase64 { .error = move(error), .valid_input_bytes = result.count };

ErrorOr<size_t, InvalidBase64> decode_base64url_into(StringView input, ByteBuffer& output, LastChunkHandling last_chunk_handling)
}
            case simdutf::INVALID_BASE64_CHARACTER:
    auto output = TRY(AK::Detail::StringData::create_uninitialized(
{
{
#include <AK/Types.h>
    ByteBuffer output;
{
    static constexpr auto decode_up_to_bad_character = true;
        return String {};
    return decode_base64_impl(input, last_chunk_handling, simdutf::base64_url);

        return simdutf::last_chunk_handling_options::stop_before_partial;
    return decode_base64_impl(input, last_chunk_handling, simdutf::base64_default);
{
        reinterpret_cast<char*>(buffer),
        reinterpret_cast<char*>(output.data()),
ErrorOr<ByteBuffer> decode_base64(StringView input, LastChunkHandling last_chunk_handling)
        options);
        output.resize((result.count / 4) * 3);

static ErrorOr<size_t, InvalidBase64> decode_base64_into_impl(StringView input, ByteBuffer& output, LastChunkHandling last_chunk_handling, simdutf::base64_options options)
