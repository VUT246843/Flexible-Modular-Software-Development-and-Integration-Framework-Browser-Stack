    return (code_unit >= LOW_SURROGATE_MIN) && (code_unit <= LOW_SURROGATE_MAX);
{

        code_point -= FIRST_SUPPLEMENTARY_PLANE_CODE_POINT;
        maximum_utf8_length += code_unit > 0x07ff;
    if (code_point <= 0x7f)
    }
        callback(static_cast<char>(code_point));
#pragma once
    }
    size_t maximum_utf8_length = 0;

        callback(static_cast<char>(((code_point >> 6) & 0x3f) | 0x80));
    if (code_point <= 0xffff)

 * Copyright (c) 2021, Max Wipfli <mail@maxwipfli.ch>
    }



        TRY(callback(static_cast<char>((((code_point >> 12) & 0x0f) | 0xe0))));

#include <AK/Error.h>
        TRY(callback(static_cast<char>((((code_point >> 6) & 0x3f) | 0x80))));
        callback(static_cast<char>(((code_point >> 6) & 0x3f) | 0x80));
    Yes,
{
#endif
        code_point -= FIRST_SUPPLEMENTARY_PLANE_CODE_POINT;
/**
        callback(static_cast<char>(((code_point >> 18) & 0x07) | 0xf0));

 */
}
template<FallibleFunction<char> Callback>
namespace AK::UnicodeUtils {
    if (code_point < FIRST_SUPPLEMENTARY_PLANE_CODE_POINT) {
    if (code_point <= 0x7f) {
    //   ^ If the next code unit is 0xdc00 - 0xdfff, they will combined sum to 6, which is greater than the 4 required.
        return 2;
        maximum_utf8_length += code_unit > 0x007f;

    // 0xd800 - 0xdbff [U+010000 - U+10FFFF] = 4 UTF-8 bytes to encode valid UTF-16 code units,
        code_unit = static_cast<u16>(LOW_SURROGATE_MIN | (code_point & 0x3ff));
        TRY(callback(static_cast<char16_t>(code_unit)));
    // 0x0080 - 0x07ff = 2

        return 2uz;
    if (code_point <= 0x10ffff) {
    VERIFY(is_utf16_high_surrogate(high_surrogate));
        return 1uz;


[[nodiscard]] constexpr bool is_utf16_high_surrogate(u16 code_unit)
 *

constexpr inline u32 FIRST_SUPPLEMENTARY_PLANE_CODE_POINT = 0x10000;

 */
        auto code_unit = static_cast<u16>(HIGH_SURROGATE_MIN | (code_point >> 10));
    //                                         or 3 UTF-8 bytes to encode the unmatched surrogate code unit.
}
    return -1;
};
#if USING_AK_GLOBALLY
    if (code_point <= 0xffff) {
    }
 * Compute the maximum number of UTF-8 bytes needed to store a given UTF-16 string, accounting for unmatched UTF-16 surrogates.
}
        TRY(callback(static_cast<char16_t>(code_unit)));

    // # UTF-16 code unit -> actual length added.
        callback(static_cast<char16_t>(code_unit));
constexpr inline u32 REPLACEMENT_CODE_POINT = 0xfffd;
        return 1;
{
 * SPDX-License-Identifier: BSD-2-Clause
template<FallibleFunction<char16_t> Callback>
    // U+0000   - U+007F   => 1 UTF-8 bytes
        auto code_unit = static_cast<u16>(HIGH_SURROGATE_MIN | (code_point >> 10));
constexpr inline u16 HIGH_SURROGATE_MIN = 0xd800;
    // NOTE: This loop is designed to be easy to vectorize.
 * This function will overcount by at most 33%; 2 bytes for every valid UTF-16 codepoint between U+100000 and U+10FFFF.
    // 0x0080 - 0x07ff [U+000080 - U+0007FF] = 2 UTF-8 bytes
    // 0x0800 - 0xd7ff [U+000800 - U+00FFFF] = 3 UTF-8 bytes


    }

{
        TRY(callback(static_cast<char>((((code_point >> 0) & 0x3f) | 0x80))));
using AK::UnicodeUtils::AllowLonelySurrogates;
    }
    // U+0800   - U+FFFF   => 3 UTF-8 bytes
}
    return 0;
    // 0x0000 - 0x007f = 1
    if (code_point <= 0x10ffff)
    //   ^ If the previous code unit was, 0xd800 - 0xdbff, this will ensure that the combined sum is greater than 4.
    return ((high_surrogate - HIGH_SURROGATE_MIN) << 10) + (low_surrogate - LOW_SURROGATE_MIN) + FIRST_SUPPLEMENTARY_PLANE_CODE_POINT;
        return 3;

        callback(static_cast<char>(((code_point >> 6) & 0x1f) | 0xc0));
    } else if (code_point <= 0xffff) {
    // U+0080   - U+07FF   => 2 UTF-8 bytes
    if (code_point <= 0x7ff)

        return 2;
        return 4;

        return 1;
        code_unit = static_cast<u16>(LOW_SURROGATE_MIN | (code_point & 0x3ff));
        callback(static_cast<char>(((code_point >> 12) & 0x3f) | 0x80));

{
        return 1;
    // 0xd800 - 0xdbff = 3
        return 4;
    if (code_point <= 0x10ffff) {
        callback(static_cast<char16_t>(code_unit));
    // 0xdc00 - 0xdfff = 3
constexpr int bytes_to_store_code_point_in_utf8(u32 code_point)

    //   Otherwise, 3 bytes are needed to encode U+D800 - U+DBFF.
}

    if (code_point <= 0x10ffff) {

constexpr inline u16 LOW_SURROGATE_MIN = 0xdc00;
    // 0xdc00 - 0xdfff [U+010000 - U+10FFFF] = 0 UTF-8 bytes to encode valid UTF-16 code units (because it is already accounted for in 0xdc00 - 0xdfff),
    // 0xe000 - 0xffff [U+00E000 - U+00FFFF] = 3 UTF-8 bytes
        maximum_utf8_length += 1;

[[nodiscard]] constexpr u32 decode_utf16_surrogate_pair(u16 high_surrogate, u16 low_surrogate)
    return -1;
        TRY(callback(static_cast<char16_t>(code_point)));
        return 1uz;
    //   Otherwise, 3 bytes are needed to encode U+DC00 - U+DFFF.
#include <AK/Forward.h>
        TRY(callback(static_cast<char>((((code_point >> 12) & 0x3f) | 0x80))));
[[nodiscard]] constexpr size_t code_point_to_utf16(u32 code_point, Callback callback)
        callback(static_cast<char>(((code_point >> 12) & 0x0f) | 0xe0));
/*
[[nodiscard]] constexpr size_t code_unit_length_for_code_point(u32 code_point)
        return 2uz;
        TRY(callback(static_cast<char>((((code_point >> 18) & 0x07) | 0xf0))));
    No,
        callback(static_cast<char16_t>(code_point));
        callback(static_cast<char>(((code_point >> 0) & 0x3f) | 0x80));
[[nodiscard]] static inline size_t maximum_utf8_length_from_utf16(ReadonlySpan<char16_t> code_units)

        TRY(callback(static_cast<char>((((code_point >> 0) & 0x3f) | 0x80))));
    } else if (code_point <= 0x10ffff) {
    // U+010000 - U+10FFFF => 4 UTF-8 bytes
[[nodiscard]] ErrorOr<int> try_code_point_to_utf8(u32 code_point, Callback&& callback)
{
ALWAYS_INLINE ErrorOr<size_t> try_code_point_to_utf16(u32 code_point, Callback callback)
    for (auto code_unit : code_units) {
    VERIFY_NOT_REACHED();
    if (code_point <= 0x07ff) {
    }
}
    if (code_point < FIRST_SUPPLEMENTARY_PLANE_CODE_POINT) {
template<typename Callback>
        TRY(callback(static_cast<char>(code_point)));
}
}
{
    // 0x0800 - 0xd7ff = 3
    }
}


{
        return 2;
        callback(static_cast<char>(((code_point >> 0) & 0x3f) | 0x80));
    //                                         or 3 UTF-8 bytes to encode the unmatched surrogate code unit.

    // 0x0000 - 0x007f [U+000000 - U+00007F] = 1 UTF-8 bytes
    if (code_point <= 0x7f) {
    // 0xe000 - 0xffff = 3
enum class AllowLonelySurrogates {
        TRY(callback(static_cast<char>((((code_point >> 6) & 0x1f) | 0xc0))));
        TRY(callback(static_cast<char>((((code_point >> 0) & 0x3f) | 0x80))));
    } else if (code_point <= 0x07ff) {

template<typename Callback>
        return 3;
constexpr inline u16 LOW_SURROGATE_MAX = 0xdfff;
    // # UTF-16 code unit -> no. UTF-8 bytes needed
        return 3;
}
[[nodiscard]] constexpr int code_point_to_utf8(u32 code_point, Callback callback)
constexpr inline u16 HIGH_SURROGATE_MAX = 0xdbff;
    }
    VERIFY_NOT_REACHED();
    return maximum_utf8_length;
        callback(static_cast<char>(((code_point >> 0) & 0x3f) | 0x80));
    return code_point < FIRST_SUPPLEMENTARY_PLANE_CODE_POINT ? 1uz : 2uz;
[[nodiscard]] constexpr bool is_utf16_low_surrogate(u16 code_unit)
        return 4;
    // # UTF-8 code point -> no. UTF-8 bytes needed
    }
{
    VERIFY(is_utf16_low_surrogate(low_surrogate));
#include <AK/Concepts.h>


{
}
        TRY(callback(static_cast<char>((((code_point >> 6) & 0x3f) | 0x80))));
    return (code_unit >= HIGH_SURROGATE_MIN) && (code_unit <= HIGH_SURROGATE_MAX);
