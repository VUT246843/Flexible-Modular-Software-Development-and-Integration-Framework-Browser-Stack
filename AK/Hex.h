using AK::encode_hex;

 *

#include <AK/ByteBuffer.h>
#if USING_AK_GLOBALLY

using AK::decode_hex_digit;
}
#pragma once
 * SPDX-License-Identifier: BSD-2-Clause
#include <AK/Error.h>

        return 10 + (digit - 'A');
using AK::decode_hex;

constexpr u8 decode_hex_digit(char digit)

 */
ErrorOr<ByteBuffer> decode_hex(StringView);
    if (digit >= '0' && digit <= '9')
    if (digit >= 'A' && digit <= 'F')
ByteString encode_hex(ReadonlyBytes);
        return 10 + (digit - 'a');
#include <AK/ByteString.h>
{
namespace AK {
 * Copyright (c) 2020, Andreas Kling <andreas@ladybird.org>
}
#include <AK/StringView.h>
#endif
/*
        return digit - '0';
    if (digit >= 'a' && digit <= 'f')


    return 255;
