#undef __ENUMERATE_TYPE
    ASSERT(!isnan(value));
}
{
    template Optional<type> parse_hexadecimal_number(Utf16View const&, TrimWhitespace);

#include <fmt/format.h>
    template Optional<ParseFirstNumberResult<type>> parse_first_number(Utf16View const&, TrimWhitespace, int);

        return {};
    ASSERT(!isinf(value));
#define ENUMERATE_INTEGRAL_TYPES    \
}

template<Arithmetic T>
    __ENUMERATE_TYPE(i32)           \

    return result->value;
ENUMERATE_INTEGRAL_TYPES
}
 * SPDX-License-Identifier: BSD-2-Clause
ENUMERATE_ARITHMETIC_TYPES


            result.ec = {};

template<Arithmetic T>
 * Copyright (c) 2022, David Tuin <davidot@serenityos.org>

        return {};

    FloatExtractor<T> extractor;
        string = StringUtils::trim_whitespace(string, TrimMode::Both);
    if (!result.has_value())

    if (result->characters_parsed != trimmed_string.length_in_code_units())
#undef __ENUMERATE_TYPE
        return {};
    return ParseFirstNumberResult { value, static_cast<size_t>(result.ptr - string) };

    __ENUMERATE_TYPE(double)

#define __ENUMERATE_TYPE(type) \
Optional<T> parse_hexadecimal_number(StringView string, TrimWhitespace trim_whitespace)
}
        if (result.ec == std::errc::result_out_of_range && (__builtin_isinf(value) || value == 0))


    return result->value;
    __ENUMERATE_TYPE(i16)           \

    template Optional<type> parse_hexadecimal_number(StringView, TrimWhitespace);
    auto trimmed_string = trim_whitespace == TrimWhitespace::Yes ? string.trim_ascii_whitespace() : string;
    __ENUMERATE_TYPE(unsigned long) \
 * Copyright (c) 2025-2026, Tim Flynn <trflynn89@ladybird.org>


static constexpr Optional<ParseFirstNumberResult<ValueType>> from_chars(CharType const* string, size_t length, int base)
template DecimalExponentialForm convert_to_decimal_exponential_form(double);
    if (trim_whitespace == TrimWhitespace::Yes)
    }
    extractor.d = value;
    return parse_number<T>(string, trim_whitespace, 16);
{
    __ENUMERATE_TYPE(u16)           \
    __ENUMERATE_TYPE(long long)     \
    return from_chars<char16_t, T>(trimmed_string.utf16_span().data(), trimmed_string.length_in_code_units(), base);
    if constexpr (IsFloatingPoint<ValueType>) {
{
DecimalExponentialForm convert_to_decimal_exponential_form(T value)
#include <fast_float/fast_float.h>
    if (result.ec != std::errc {})


Optional<T> parse_hexadecimal_number(Utf16View const& string, TrimWhitespace trim_whitespace)
        options.format |= fast_float::chars_format::allow_leading_plus;
}
        string = StringUtils::trim_whitespace(string, TrimMode::Both);
#undef __ENUMERATE_TYPE
#include <AK/StringConversions.h>
    __ENUMERATE_TYPE(i8)            \
    return { static_cast<bool>(extractor.sign), significand, exponent };
}
#undef __ENUMERATE_TYPE



    template Optional<ParseFirstNumberResult<type>> parse_first_number(StringView, TrimWhitespace, int);
        return parse_number<T>(string.bytes(), trim_whitespace, base);
 *
Optional<T> parse_number(Utf16View const& string, TrimWhitespace trim_whitespace, int base)

}
    auto result = fast_float::from_chars_advanced(string, string + length, value, options);

    if (string.has_ascii_storage())
template<Integral T>
    if (trim_whitespace == TrimWhitespace::Yes)
Optional<ParseFirstNumberResult<T>> parse_first_number(Utf16View const& string, TrimWhitespace trim_whitespace, int base)

}
template<typename CharType, Arithmetic ValueType>
    if constexpr (IsSigned<ValueType> || IsFloatingPoint<ValueType>) {
    auto [significand, exponent] = fmt::detail::dragonbox::to_decimal(value);
{

    ENUMERATE_INTEGRAL_TYPES       \
    if (result->characters_parsed != string.length())
    template Optional<type> parse_number(StringView, TrimWhitespace, int);

{
    auto trimmed_string = trim_whitespace == TrimWhitespace::Yes ? string.trim_ascii_whitespace() : string;
#include <AK/StringView.h>
        return parse_first_number<T>(string.bytes(), trim_whitespace, base);
#define __ENUMERATE_TYPE(type) \
    }
#undef __ENUMERATE_TYPE

    fast_float::parse_options_t<CharType> options;
#undef __ENUMERATE_TYPE

    if (string.has_ascii_storage())

#define __ENUMERATE_TYPE(type) \

    options.format |= fast_float::chars_format::no_infnan;
ENUMERATE_INTEGRAL_TYPES
Optional<T> parse_number(StringView string, TrimWhitespace trim_whitespace, int base)
#define __ENUMERATE_TYPE(type) \
    return from_chars<char, T>(string.characters_without_null_termination(), string.length(), base);
#define ENUMERATE_ARITHMETIC_TYPES \
#include <AK/Utf16View.h>
        return {};
template<Arithmetic T>
    __ENUMERATE_TYPE(u32)           \
    __ENUMERATE_TYPE(unsigned long long)
    __ENUMERATE_TYPE(u8)            \
ENUMERATE_ARITHMETIC_TYPES
#include <math.h>

template<Integral T>
template DecimalExponentialForm convert_to_decimal_exponential_form(float);
#define __ENUMERATE_TYPE(type) \
{
namespace AK {

    __ENUMERATE_TYPE(long)          \
        return {};
Optional<ParseFirstNumberResult<T>> parse_first_number(StringView string, TrimWhitespace trim_whitespace, int base)

    template Optional<type> parse_number(Utf16View const&, TrimWhitespace, int);
{
#define __ENUMERATE_TYPE(type) \
#include <AK/FloatingPoint.h>
template<FloatingPoint T>
 */
    if (!result.has_value())
    auto result = parse_first_number<T>(trimmed_string, TrimWhitespace::No, base);

ENUMERATE_ARITHMETIC_TYPES
/*
    options.base = base;
ENUMERATE_ARITHMETIC_TYPES
{
    __ENUMERATE_TYPE(float)        \
    auto result = parse_first_number<T>(string, TrimWhitespace::No, base);
template<Arithmetic T>
    return parse_number<T>(string, trim_whitespace, 16);

    ValueType value { 0 };

}

