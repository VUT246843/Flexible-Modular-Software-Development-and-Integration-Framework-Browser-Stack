 */

size_t size_required_to_decode_base64(StringView);
};
enum class OmitPadding {
 * Copyright (c) 2020, Andreas Kling <andreas@ladybird.org>
#include <AK/Error.h>

#pragma once

namespace AK {
struct InvalidBase64 {
// string length if the output buffer was not large enough.
    Strict,
ErrorOr<ByteBuffer> decode_base64(StringView, LastChunkHandling = LastChunkHandling::Loose);
/*
    Loose,
using AK::encode_base64url;
ErrorOr<size_t, InvalidBase64> decode_base64_into(StringView, ByteBuffer&, LastChunkHandling = LastChunkHandling::Loose);
#if USING_AK_GLOBALLY
    Error error;
#include <AK/StringView.h>
};
 * SPDX-License-Identifier: BSD-2-Clause
using AK::decode_base64;
ErrorOr<String> encode_base64(ReadonlyBytes, OmitPadding = OmitPadding::No);
using AK::decode_base64url;
ErrorOr<String> encode_base64url(ReadonlyBytes, OmitPadding = OmitPadding::No);
    Yes,
// On success, these return the number of input bytes that were decoded. This might be less than the


#include <AK/String.h>
using AK::encode_base64;
}

#include <AK/ByteBuffer.h>

enum class LastChunkHandling {



ErrorOr<ByteBuffer> decode_base64url(StringView, LastChunkHandling = LastChunkHandling::Loose);
};
 *

#endif
    size_t valid_input_bytes { 0 };
ErrorOr<size_t, InvalidBase64> decode_base64url_into(StringView, ByteBuffer&, LastChunkHandling = LastChunkHandling::Loose);
    StopBeforePartial,
    No,

