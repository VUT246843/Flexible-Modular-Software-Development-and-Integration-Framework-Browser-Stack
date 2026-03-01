}
using AK::is_ascii_alpha;
}
    return code_point == ' ' || code_point == '\t' || code_point == '\n' || code_point == '\v' || code_point == '\f' || code_point == '\r';
{
    return code_point >= 0x21 && code_point <= 0x7E;
{

constexpr bool is_ascii(u32 code_point)
constexpr u32 parse_ascii_base36_digit(u32 code_point)
{
}
constexpr bool is_ascii_graphical(u32 code_point)

    return (code_point >= 'A' && code_point <= 'Z');

 */
constexpr bool is_ascii_hex_digit(u32 code_point)
        return code_point - 'A' + 10;
        return parse_ascii_digit(code_point);
}
using AK::parse_ascii_base36_digit;
        return code_point - 'a' + 10;
    return is_ascii_alpha(code_point) || is_ascii_digit(code_point);

constexpr bool is_ascii_uppercase_hex_digit(u32 code_point)
#if USING_AK_GLOBALLY

{


using AK::is_ascii;
}
{
constexpr bool is_ascii_printable(u32 code_point)
// https://infra.spec.whatwg.org/#c0-control-or-space
}
// NOTE: To avoid ambiguity when including this header, all methods contains names should contain "ascii" or "unicode".
    return code_point < 0x80;
}
using AK::is_ascii_upper_alpha;
}
using AK::is_ascii_binary_digit;
 * Copyright (c) 2021, Max Wipfli <mail@maxwipfli.ch>
    if (code_point >= 'a' && code_point <= 'f')
}
constexpr u32 parse_ascii_digit(u32 code_point)
    constexpr Array<char, 36> base36_map = { '0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z' };
}

constexpr bool is_ascii_c0_control_or_space(u32 code_point)
using AK::is_ascii_lower_alpha;
{

using AK::to_ascii_lowercase;

}
using AK::is_ascii_octal_digit;
}
}
        return code_point + 0x20;
{
#include <AK/Types.h>
}
{
    if (code_point >= 'a' && code_point <= 'z')
    if (is_ascii_digit(code_point))

constexpr bool is_unicode_scalar_value(u32 code_point)
constexpr bool is_unicode(u32 code_point)
    return code_point == '0' || code_point == '1';

using AK::is_unicode_noncharacter;
    return is_ascii_uppercase_hex_digit(code_point) || (code_point >= 'a' && code_point <= 'f');


namespace AK {
    if (code_point >= 'A' && code_point <= 'Z')
}
}
using AK::is_ascii_space;
using AK::parse_ascii_digit;
using AK::is_ascii_base36_digit;
    return is_ascii_digit(code_point) || (code_point >= 'A' && code_point <= 'F');
    if (is_ascii_digit(code_point))
using AK::is_ascii_digit;
}


using AK::is_ascii_blank;
}

{
{
constexpr bool is_ascii_blank(u32 code_point)
}
}
        return parse_ascii_digit(code_point);
constexpr u32 to_ascii_base36_digit(u32 digit)

}
using AK::is_unicode_scalar_value;
constexpr bool is_ascii_space(u32 code_point)
using AK::is_ascii_hex_digit;
constexpr bool is_ascii_binary_digit(u32 code_point)
    return is_ascii_digit(code_point) || (code_point >= 'A' && code_point <= 'Z') || (code_point >= 'a' && code_point <= 'z');
constexpr u32 to_ascii_lowercase(u32 code_point)

        return code_point - 0x20;
constexpr bool is_ascii_base36_digit(u32 code_point)
}
}
{

{
    VERIFY_NOT_REACHED();
{
    return base36_map[digit];
constexpr bool is_unicode_noncharacter(u32 code_point)
{
{
{
#include <AK/Array.h>

constexpr bool is_ascii_control(u32 code_point)
using AK::is_unicode_control;
using AK::is_ascii_c0_control_or_space;
{
{

    return is_ascii_c0_control(code_point) || (code_point >= 0x7E && code_point <= 0x9F);


    return (code_point >= 'a' && code_point <= 'z');
    return code_point;
 * Copyright (c) 2022, the SerenityOS developers.
using AK::is_ascii_uppercase_hex_digit;
using AK::to_ascii_uppercase;
}
constexpr bool is_ascii_alpha(u32 code_point)
using AK::is_ascii_punctuation;
using AK::is_unicode_surrogate;
constexpr u32 to_ascii_uppercase(u32 code_point)
}
}
{
// NOTE: For a quick reference for most of this, see https://www.cplusplus.com/reference/cctype/ and https://infra.spec.whatwg.org/#code-points.

    return code_point >= '0' && code_point <= '7';

using AK::parse_ascii_hex_digit;
    return code_point <= 0x10FFFF;
{

    VERIFY_NOT_REACHED();

    return code_point >= '0' && code_point <= '9';
constexpr bool is_unicode_control(u32 code_point)
using AK::is_ascii_printable;
    return code_point == '\t' || code_point == ' ';
constexpr bool is_ascii_digit(u32 code_point)
{
{
    return is_ascii_lower_alpha(code_point) || is_ascii_upper_alpha(code_point);
constexpr bool is_ascii_lower_alpha(u32 code_point)
    if (is_ascii_lower_alpha(code_point))
    VERIFY_NOT_REACHED();

}
{


constexpr bool is_ascii_punctuation(u32 code_point)
constexpr bool is_ascii_upper_alpha(u32 code_point)
}
using AK::is_ascii_c0_control;
    return is_ascii_c0_control(code_point) || code_point == 0x7F;
/*
    return is_unicode(code_point) && !is_unicode_surrogate(code_point);
using AK::is_unicode;

{
    if (code_point >= 'A' && code_point <= 'F')
constexpr bool is_unicode_surrogate(u32 code_point)
#pragma once
using AK::is_ascii_alphanumeric;
{
{
    VERIFY(digit < base36_map.size());
        return code_point - 'a' + 10;
    return is_unicode(code_point) && ((code_point >= 0xFDD0 && code_point <= 0xFDEF) || ((code_point & 0xFFFE) == 0xFFFE) || ((code_point & 0xFFFF) == 0xFFFF));
    return code_point <= 0x20;
using AK::is_ascii_control;
    if (is_ascii_upper_alpha(code_point))
        return code_point - '0';
using AK::is_ascii_graphical;
constexpr bool is_ascii_c0_control(u32 code_point)
 * SPDX-License-Identifier: BSD-2-Clause
}
{

{

    return code_point;
#endif
 *
    return (code_point >= 0x21 && code_point <= 0x2F) || (code_point >= 0x3A && code_point <= 0x40) || (code_point >= 0x5B && code_point <= 0x60) || (code_point >= 0x7B && code_point <= 0x7E);
{
    return code_point >= 0xD800 && code_point <= 0xDFFF;
using AK::to_ascii_base36_digit;
}
    return code_point < 0x20;
    if (is_ascii_digit(code_point))

{
    return code_point >= 0x20 && code_point <= 0x7E;
}
        return code_point - 'A' + 10;
constexpr u32 parse_ascii_hex_digit(u32 code_point)

constexpr bool is_ascii_alphanumeric(u32 code_point)
constexpr bool is_ascii_octal_digit(u32 code_point)
