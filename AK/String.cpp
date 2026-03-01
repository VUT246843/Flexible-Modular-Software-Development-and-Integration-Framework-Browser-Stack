
            value -= 1;
        } else if (value >= 500) {
ErrorOr<String> String::from_stream(Stream& stream, size_t byte_count)
{
            return code_points.byte_offset_of(it);
    auto const* utf16_data = reinterpret_cast<char16_t const*>(bytes.data());

        well_formed_utf16.resize(bytes.size());

bool String::ends_with_bytes(StringView bytes, CaseSensitivity case_sensitivity) const
}
        if (input_size == 1) {
#include <AK/Stream.h>



    MUST(result.replace_with_new_string(byte_count(), [&](Bytes buffer) -> ErrorOr<void> {

    return bytes_as_string_view().starts_with(bytes, case_sensitivity);
    if (bytes.is_empty())
    return String::from_utf8(bytes_as_string_view().substring_view(start, byte_count));
        bytes.copy_to(buffer);
{
        return {};
        simdutf::to_well_formed_utf16be(utf16_data, utf16_length, well_formed_utf16.data());
    return MUST(builder.to_string_without_validation().reverse());
bool String::contains(u32 needle, CaseSensitivity case_sensitivity) const
        if (remainder == 0) {
        swap(buffer[j], buffer[i - j - 1]);
}
{
        return false;
 * Copyright (c) 2018-2025, Andreas Kling <andreas@ladybird.org>
#include <AK/MemMem.h>
            substring_start = code_points().iterator_offset(it) + it.underlying_code_point_length_in_bytes();
            buffer[i] = static_cast<u8>(AK::to_ascii_lowercase(byte));

    }

        TRY(result.try_append(TRY(substring_from_byte_offset_with_shared_superstring(substring_start, tail_length))));

}
    VERIFY(is_unicode(code_point));
        } else {

    for (size_t j = 0; j < i / 2; ++j)
    return {};
}
        substring.characters_without_null_termination(), substring.length());
    return String { TRY(StringBase::substring_from_byte_offset_with_shared_superstring(start, byte_count)) };

    }));

    Array<char, round_up_to_power_of_two(sizeof(size_t) * 8 + 1, 2)> buffer;
    MUST(result.replace_with_new_string(byte_count(), [&](Bytes buffer) -> ErrorOr<void> {

#include <AK/String.h>
            value -= 50;
    if (!validate_utf16_le(bytes)) {
        return Error::from_string_literal("String::from_utf8: Input was not valid UTF-8");
template String String::number(unsigned short);
ErrorOr<String> String::from_string_builder(Badge<StringBuilder>, StringBuilder& builder)
    }
        well_formed_utf16.resize(bytes.size());
        if (!Utf8View { StringView { buffer } }.validate())
    }));
bool String::equals_ignoring_ascii_case(String const& other) const
template String String::number(unsigned int);
    TRY(result.replace_with_new_string(utf8_length, [&](Bytes buffer) -> ErrorOr<void> {

}
        }

    static StringView const map = "αβγδεζηθικλμνξοπρστυφχψω"sv;

bool String::contains(StringView needle, CaseSensitivity case_sensitivity) const
    StringBuilder builder;
String String::from_utf8_with_replacement_character(StringView view, WithBOMHandling with_bom_handling)
ErrorOr<String> String::trim(StringView code_points_to_trim, TrimMode mode) const
 * SPDX-License-Identifier: BSD-2-Clause
            value -= 40;
}
            buffer[i] = static_cast<u8>(AK::to_ascii_uppercase(byte));
    bool keep_empty = has_flag(split_behavior, SplitBehavior::KeepEmpty);
    auto utf8_length = simdutf::utf8_length_from_utf16le(utf16_data, utf16_length);
        } else if (value >= 50) {
#include <AK/Enumerate.h>
        code_points.unchecked_append(code_point);

        if (*it == code_point)
    return bytes_as_string_view() == c_string;
        return result;

String String::number(T value)
ErrorOr<String> String::trim(Utf8View const& code_points_to_trim, TrimMode mode) const
    TRY(code_points.try_ensure_capacity(code_point_length));
}
    while (value > 0) {
{
    VERIFY(base >= 2 && base <= map.length());
        return Error::from_string_literal("String::from_string_builder: Input was not valid UTF-8");
        ASSERT(result == buffer.size());

    VERIFY(start <= bytes_as_string_view().length());

        return ErrorOr<void> {};
{

    return result;
        value /= base;
}
    }
    auto trimmed = code_points().trim(code_points_to_trim, mode);
        utf16_data = well_formed_utf16.data();
template String String::number(unsigned long);

        TRY(builder.try_append_code_point(code_points.take_last()));
{
    if (from_byte_offset >= code_points.byte_length())
{

}

    }));
}
    return {};
    return result;
    }
        maybe_map = target_case == Case::Upper ? "ABCDEFGHIJKLMNOPQRSTUVWXYZ"sv : "abcdefghijklmnopqrstuvwxyz"sv;
        return false;
#include <AK/StringNumber.h>
    return StringUtils::equals_ignoring_ascii_case(bytes_as_string_view(), other);
    auto index = memmem_optional(
    StringBuilder builder(code_point_length * sizeof(u32));

{
    if (!Utf8View { view }.validate())
    if (!Utf8View { builder.string_view() }.validate())

}
    VERIFY(start <= bytes_as_string_view().length());
    result.replace_with_string_builder(builder);
        [[maybe_unused]] auto result = simdutf::convert_utf16be_to_utf8(utf16_data, utf16_length, reinterpret_cast<char*>(buffer.data()));
String String::from_ascii_without_validation(ReadonlyBytes bytes)
bool String::operator==(char const* c_string) const
}
}
    MUST(result.replace_with_new_string(bytes.size(), [&](Bytes buffer) {
    return StringUtils::replace(*this, needle, replacement, replace_mode);
        return String::from_utf8_without_validation(view.bytes());
String String::bijective_base_from(size_t value, Case target_case, unsigned base, Optional<StringView> maybe_map)
        } else if (value >= 5 && value <= 8) {
}

        return String {};
    return String::from_utf8(trimmed.as_string());
}
    for (auto it = code_points().begin(); it != code_points().end() && (result.size() + 1) != limit; ++it) {
namespace AK {
        builder.append(map.substring_view((value % base) * 2, 2));
        if (value >= 1000) {

}
    if (is_empty())
}

template String String::number(signed short);
        for (auto [i, byte] : enumerate(bytes()))
    size_t i = 0;
}
    for (auto it = code_points.iterator_at_byte_offset(from_byte_offset); it != code_points.end(); ++it) {
bool String::equals_ignoring_ascii_case(StringView other) const
}
}
}


    if (value > 3999)
            builder.append(target_case == Case::Upper ? 'C' : 'c');

    result.replace_with_string_builder(builder);

    if (bytes.is_empty())
}
    TRY(result.replace_with_new_string(byte_count, [&](Bytes buffer) -> ErrorOr<void> {

}
    size_t code_point_byte_length = UnicodeUtils::code_point_to_utf8(code_point, [&](auto byte) {


            size_t substring_length = code_points().iterator_offset(it) - substring_start;

    for (auto code_point : utf8_view) {
ErrorOr<String> String::from_utf8(StringView view)

    if (!maybe_map.has_value())
    ASSERT(is_unicode(code_point));
    return create_string_from_number<String, T>(value);
        }
ErrorOr<String> String::substring_from_byte_offset(size_t start, size_t byte_count) const
ErrorOr<String> String::from_byte_string(ByteString const& byte_string)
    } while (value > 0);

    }));
    return StringUtils::contains(bytes_as_string_view(), needle, case_sensitivity);
        return {};

    }));
    return builder.to_string();
}
    if (is_empty())
 * Copyright (c) 2025, Sam Atkins <sam@ladybird.org>
    String result;
    }));
ErrorOr<void> Formatter<String>::format(FormatBuilder& builder, String const& utf8_string)
{
    return result;
#include <AK/Vector.h>
    if (from_byte_offset >= view.length())
    auto total_byte_count = code_point_byte_length * count;
    if (auto bytes = view.bytes(); with_bom_handling == WithBOMHandling::Yes && bytes.starts_with({ { 0xEF, 0xBB, 0xBF } }))
    return result;
}
                input.bytes().copy_to(buffer.slice(i * input_size, input_size));
}
    return trim(Utf8View { code_points_to_trim }, mode);
        return ErrorOr<void> {};
            builder.append(target_case == Case::Upper ? 'M' : 'm');
    Vector<String> result;

ErrorOr<String> String::substring_from_byte_offset_with_shared_superstring(size_t start, size_t byte_count) const
    Array<u8, 4> code_point_as_utf8;
{
            buffer.fill(code_point_as_utf8[0]);
{

    return String::from_utf8(byte_string.view());


}
String String::to_ascii_lowercase() const
ErrorOr<String> String::from_utf16_le_with_replacement_character(ReadonlyBytes bytes)
}
        code_point_as_utf8[i++] = static_cast<u8>(byte);
            builder.append(target_case == Case::Upper ? 'X' : 'x');
ErrorOr<String> String::substring_from_byte_offset(size_t start) const

        view = view.substring_view(3);

        return String {};
    }));
{


            for (size_t i = 0; i < count; ++i)
        }
    String result;
        value--;
{
    }

{
bool String::starts_with_bytes(StringView bytes, CaseSensitivity case_sensitivity) const
            value -= 10;
    // The '8 bits per byte' assumption may need to go?
        return *index + from_byte_offset;
        } else if (value >= 900) {

            value -= 900;
        return {};
    return from_utf8_without_validation(bytes);
        return *this;
    Vector<char16_t> well_formed_utf16;
bool String::ends_with(u32 code_point) const
{
            builder.append(target_case == Case::Upper ? "CD"sv : "cd"sv);
        else
template String String::number(char);
    return result;
    return result;
        simdutf::to_well_formed_utf16le(utf16_data, utf16_length, well_formed_utf16.data());
ErrorOr<String> String::vformatted(StringView fmtstr, TypeErasedFormatParams& params)

    return substring_from_byte_offset(start, bytes_as_string_view().length() - start);

template String String::number(int);

        if (code_point_byte_length == 1) {
            builder.append(target_case == Case::Upper ? "IX"sv : "ix"sv);
String String::to_ascii_uppercase() const
    return *code_points().begin() == code_point;

}
    do {
        if (is_unicode_surrogate(code_point))
    return case_insensitive_string_hash(reinterpret_cast<char const*>(bytes().data()), bytes().size());
{
        if (code_point == separator) {
    }));
{
    return result;

u32 String::ascii_case_insensitive_hash() const


                memcpy(buffer.data() + (i * code_point_byte_length), code_point_as_utf8.data(), code_point_byte_length);
}
 */
        } else if (value == 4) {
template<Integral T>
    return builder.to_string_without_validation();
}


    size_t tail_length = code_points().byte_length() - substring_start;
    TRY(result.replace_with_new_string(count * input_size, [&](Bytes buffer) {
    for (auto code_point : this->code_points())
    return substring_from_byte_offset_with_shared_superstring(start, bytes_as_string_view().length() - start);
            value -= 4;
    });
        }
    return MUST(from_utf8(ReadonlyBytes(buffer.data(), i)));
#include <AK/Array.h>
        return number(value);

    auto needle_as_string = String::from_code_point(needle);
    return result;
        return String {};
}
    if (Checked<u32>::multiplication_would_overflow(count, input.bytes().size()))
    return result;

ErrorOr<String> String::replace(StringView needle, StringView replacement, ReplaceMode replace_mode) const
    return result;


    value++;

        } else if (value >= 40) {
}
bool String::starts_with(u32 code_point) const
{
        value = new_value;
{

{

}
    Vector<u32> code_points;
{
ErrorOr<String> String::substring_from_byte_offset_with_shared_superstring(size_t start) const

}
            if (substring_length != 0 || keep_empty)
bool String::operator==(FlyString const& other) const
            value -= 1000;
            value -= 9;
            value -= 400;
        u32 code_point = *it;

ErrorOr<Vector<String>> String::split(u32 separator, SplitBehavior split_behavior) const
        } else if (value >= 400) {
            return Error::from_string_literal("String::from_stream: Input was not valid UTF-8");

    static unsigned const base = 24;
    });
        return *this;

{

    String result;
    size_t i = 0;
        auto new_value = value / base;

            builder.append(target_case == Case::Upper ? "XC"sv : "xc"sv);
    return result;
    size_t i = 0;

{
    return string.hash();
    return Utf8View(bytes_as_string_view());
            buffer.fill(input.bytes().first());
{
    String result;
    return builder.to_string_without_validation();
            builder.append(target_case == Case::Upper ? "XL"sv : "xl"sv);
ErrorOr<String> String::repeated(String const& input, size_t count)
ByteString String::to_byte_string() const
    size_t code_point_byte_length = UnicodeUtils::code_point_to_utf8(code_point, [&](auto byte) {
    auto utf16_length = bytes.size() / 2;
    TRY(vformat(builder, fmtstr, params));
    auto utf16_length = bytes.size() / 2;
bool String::operator==(StringView other) const
        } else if (value >= 90) {

        return Error::from_errno(EOVERFLOW);
    Vector<char16_t> well_formed_utf16;
{
    while (!code_points.is_empty())
        utf16_data = well_formed_utf16.data();
String String::greek_letter_from(size_t value)
            builder.append(target_case == Case::Upper ? 'I' : 'i');


{
{
}
    }));
    auto const* utf16_data = reinterpret_cast<char16_t const*>(bytes.data());
}
    return builder.to_string();
    while (value > 0) {
    String result;
{

ErrorOr<String> String::from_utf16_be_with_replacement_character(ReadonlyBytes bytes)

    if (tail_length != 0 || keep_empty)
    auto code_point_length = code_points().length();
template String String::number(unsigned char);

}
        return {};
{
template String String::number(signed char);
#include <AK/Format.h>
    auto utf8_length = simdutf::utf8_length_from_utf16be(utf16_data, utf16_length);
}
            builder.append(target_case == Case::Upper ? 'D' : 'd');
    return contains(needle_as_string.bytes_as_string_view(), case_sensitivity);

}

ErrorOr<String> String::repeated(u32 code_point, size_t count)

ErrorOr<String> String::trim_ascii_whitespace(TrimMode mode) const
    if (!any_of(bytes(), is_ascii_lower_alpha))
#include <AK/Utf16View.h>
    // FIXME: We could avoid allocating a temporary vector if Utf8View supports reverse iteration.
        } else if (value >= 10) {

{



    return split_limit(separator, 0, split_behavior);
        } else if (value == 9) {
{

                TRY(result.try_append(TRY(substring_from_byte_offset_with_shared_superstring(substring_start, substring_length))));

    if (index.has_value())



    }
            new_value--;
    size_t substring_start = 0;
        } else if (value <= 3) {
{
            builder.append(target_case == Case::Upper ? 'V' : 'v');
{
{
}
{
Optional<size_t> String::find_byte_offset(StringView substring, size_t from_byte_offset) const
template String String::number(long long);
    StringBuilder builder;
}
            value -= 500;
        } else if (value >= 100) {
    return ByteString(bytes_as_string_view());

            builder.append(target_case == Case::Upper ? "CM"sv : "cm"sv);

    String result;
String String::from_string_builder_without_validation(Badge<StringBuilder>, StringBuilder& builder)
{


{
}
{
    if (!any_of(bytes(), is_ascii_upper_alpha))
{
    Utf8View utf8_view { view };
template String String::number(unsigned long long);
    TRY(result.replace_with_new_string(utf8_length, [&](Bytes buffer) -> ErrorOr<void> {
            builder.append_code_point(UnicodeUtils::REPLACEMENT_CODE_POINT);
String String::from_utf8_without_validation(ReadonlyBytes bytes)
        TRY(stream.read_until_filled(buffer));
    TRY(result.replace_with_new_string(total_byte_count, [&](Bytes buffer) {
        return ErrorOr<void> {};
Optional<size_t> String::find_byte_offset(u32 code_point, size_t from_byte_offset) const
        return {};
        return ErrorOr<void> {};
        }
{
    String result;
        view.characters_without_null_termination() + from_byte_offset, view.length() - from_byte_offset,
    String result;
unsigned Traits<String>::hash(String const& string)
            for (i = 0; i < count; ++i)
        return {};
}
}
    return trim(" \n\t\v\f\r"sv, mode);
{
    return static_cast<StringBase const&>(*this) == other.data({});

    return bytes_as_string_view() == other;

    auto map = maybe_map.release_value();



    return StringUtils::equals_ignoring_ascii_case(bytes_as_string_view(), other.bytes_as_string_view());

    size_t input_size = input.bytes().size();
{
/*
}
ErrorOr<String> String::reverse() const
        buffer[i++] = map[remainder - 1];
    TRY(result.replace_with_new_string(view.length(), [&](Bytes buffer) {
    String result;
        } else {

    String result;
            value -= 100;

template String String::number(long);
{
            value -= 90;
            builder.append(target_case == Case::Upper ? "IV"sv : "iv"sv);
    // FIXME: This handles multi-byte code points, but not e.g. grapheme clusters.
        [[maybe_unused]] auto result = simdutf::convert_utf16le_to_utf8(utf16_data, utf16_length, reinterpret_cast<char*>(buffer.data()));
        for (auto [i, byte] : enumerate(bytes()))
String String::roman_number_from(size_t value, Case target_case)
}
    if (!byte_count)
#include <AK/FlyString.h>
    Array<u8, 4> code_point_as_utf8;
        view.bytes().copy_to(buffer);
    }

{
    StringBuilder builder(view.length());
#include <AK/Checked.h>
    auto view = bytes_as_string_view();
    return result;
    return bytes_as_string_view().ends_with(bytes, case_sensitivity);

    auto code_points = this->code_points();
        auto remainder = value % base;
}
    StringBuilder builder;

{
{
{
 *
            builder.append(target_case == Case::Upper ? 'L' : 'l');
    return Formatter<StringView>::format(builder, utf8_string.bytes_as_string_view());
    return ends_with_bytes(StringView { code_point_as_utf8.data(), code_point_byte_length });
    if (!validate_utf16_be(bytes)) {

ErrorOr<Vector<String>> String::split_limit(u32 separator, size_t limit, SplitBehavior split_behavior) const
            value -= 5;
            builder.append_code_point(code_point);
#include <simdutf.h>

        return {};


}
    if (is_empty())
        code_point_as_utf8[i++] = static_cast<u8>(byte);
#include <stdlib.h>
    String result;
    if (utf8_view.validate(AllowLonelySurrogates::No))
{
        ASSERT(result == buffer.size());
            remainder = map.length();

Utf8View String::code_points() const&
