}
{
    for (auto it = begin(); it != end();) {
        builder.append_code_unit(AK::to_ascii_lowercase(code_unit_at(i)));
        auto ascii_view = StringView { m_string.ascii, limit };
    }
    auto const* search_start = start;
        remaining = remaining.substring_view(*index + needle.length_in_code_units());

}

    VERIFY(code_point_offset <= length_in_code_points());
        next_is_upper = code_unit == u' ';


    auto result = simdutf::validate_utf16_with_errors(m_string.utf16, length_in_code_units());
ErrorOr<ByteString> Utf16View::to_byte_string(AllowLonelySurrogates allow_lonely_surrogates) const
            search_start = result + 1;

    return simdutf::validate_utf16le(reinterpret_cast<char16_t const*>(bytes.data()), bytes.size() / 2);
    }


{
            builder.append(u"&quot;"sv);
}
namespace AK {
    }
        valid_code_units = length_in_code_units();
}
        auto index = remaining.find_code_unit_offset(needle);
        return String::from_utf8_without_validation(bytes());

    return TRY(to_utf8(allow_lonely_surrogates)).to_byte_string();
{

        auto const* start = m_string.utf16;

        --code_point_offset;

        auto const* search_start = start;
{
    for (size_t i = 0; i < length_in_code_units(); ++i)

        return {};
    // Search for high surrogate and verify low surrogate.
        ++code_point_index;
    Utf16View separator_view { &separator, 1 };
    return result - start + start_offset;
    return builder.to_string();
/*
}
    if (allow_lonely_surrogates == AllowLonelySurrogates::No) {
}
{


            return it.m_iterator.ascii - m_string.ascii;
        return last_found;
            return {};
        return {};
}

    return code_points;
        if (!AK::is_ascii(needle))
ErrorOr<String> Utf16View::to_utf8(AllowLonelySurrogates allow_lonely_surrogates) const

{
            size_t code_unit_length = code_unit_offset_of(++it) - code_unit_offset;
    for ([[maybe_unused]] auto code_point : *this)


            builder.append(u"&amp;"sv);
        return true;
#include <AK/Utf16String.h>

        builder.append(replacement);
}
        }
bool Utf16View::is_ascii() const
        return StringUtils::find(bytes(), static_cast<char>(needle), start_offset);

        else
        auto code_unit = code_unit_at(i);
            return code_unit_offset;
    while (true) {

bool validate_utf16_le(ReadonlyBytes bytes)
 *

bool Utf16View::validate(size_t& valid_code_units) const
    for (auto code_point : *this) {
}
            [[maybe_unused]] auto result = simdutf::convert_utf16_to_utf8(m_string.utf16, length_in_code_units(), reinterpret_cast<char*>(buffer.data()));
    for (size_t i = 0; i < length_in_code_units(); ++i) {
        return true;
    return builder.to_utf16_string();
    StringBuilder builder(StringBuilder::Mode::UTF16, length_in_code_units());
    }
 */
    return code_point_offset;
    return simdutf::validate_utf16(m_string.utf16, length_in_code_units());
    } while (replace_mode == ReplaceMode::All && !remaining.is_empty());
{
Utf16String Utf16View::replace(char16_t needle, Utf16View const& replacement, ReplaceMode replace_mode) const
    auto const* end = m_string.utf16 + length_in_code_units();
    return last_found;
    auto const* start = m_string.utf16 + start_offset;
    builder.append(remaining);
    do {

Utf16View Utf16View::unicode_substring_view(size_t code_point_offset, size_t code_point_length) const
            last_found = result - start;
    size_t code_point_index = 0;
{
    if (has_ascii_storage())
}
    StringBuilder builder(StringBuilder::Mode::UTF16, length_in_code_units());

    return builder.to_utf16_string();
    }
    return builder.to_utf16_string();

    VERIFY(code_unit_offset <= length_in_code_units());
        return code_unit_offset;
            break;
            builder.append_code_unit(AK::to_ascii_lowercase(code_unit));
Utf16String Utf16View::to_ascii_titlecase() const
    for (auto it = begin(); it != end(); ++it) {
    auto const limit = min(end_offset, length_in_code_units());
    }
    });
    for (auto it = begin(); it != end(); ++it) {
    if (result == end)
        return true;

Optional<size_t> Utf16View::find_last_code_point_offset(u32 needle, size_t end_offset) const

                break;
        code_unit_offset += it.length_in_code_units();
    }
}
            if (result == end)
        return simdutf::count_utf16(m_string.utf16, length_in_code_units());
{

    auto const high = static_cast<char16_t>(0xD800 | (adjusted >> 10));
}
    return builder.to_utf16_string();

    if (length_in_code_points() == length_in_code_units()) // Fast path: all code points are one code unit.

#include <simdutf.h>
        return {};
{


        return {};
        if (!index.has_value())
    StringBuilder builder;
            break;
    }
        if (code_point_offset == 0)
    return split_view(separator_view, split_behavior);
        builder.append(remaining.substring_view(0, *index));
    auto const low = static_cast<char16_t>(0xDC00 | (adjusted & 0x3FF));
        if (!AK::is_ascii(needle))
{

}
    bool next_is_upper = true;
Utf16String Utf16View::escape_html_entities() const
{
        else
    if (start_offset >= length_in_code_units())

    return simdutf::validate_utf16_as_ascii(m_string.utf16, length_in_code_units());
Vector<Utf16View> Utf16View::split_view(Utf16View const& separator, SplitBehavior split_behavior) const
    if (has_ascii_storage()) {
        return code_point_offset;
    size_t code_unit_offset = 0;
    return result.error == simdutf::SUCCESS;
    if (has_ascii_storage()) {
            builder.append_code_unit(AK::to_ascii_uppercase(code_unit));
            return Error::from_string_literal("Input was not valid UTF-16");

    if (length_in_code_points() == length_in_code_units()) // Fast path: all code points are one code unit.
        if (next_is_upper)

        auto const char16_needle = static_cast<char16_t>(needle);


        auto utf8_length = simdutf::utf8_length_from_utf16(m_string.utf16, length_in_code_units());
}
    StringBuilder builder(StringBuilder::Mode::UTF16, length_in_code_units());
    }
    return code_unit_offset;
bool Utf16View::validate() const
        if (code_point_index == code_point_offset)
#include <AK/CharacterTypes.h>



        String result;
    if (is_empty())
    StringBuilder builder(StringBuilder::Mode::UTF16, length_in_code_units());
    if (length_in_code_points() == length_in_code_units()) // Fast path: all code points are one code unit.

    if (has_ascii_storage()) {
        return it.m_iterator.utf16 - m_string.utf16;
    valid_code_units = result.count;
        while (true) {

    Vector<Utf16View> parts;

        auto const* end = m_string.utf16 + limit;

}
    for_each_split_view(separator, split_behavior, [&](auto const& part) {

    for (size_t i = 0; i < length_in_code_units(); ++i)
    builder.append(*this);
    auto code_unit_offset_of = [&](Utf16CodePointIterator const& it) {
}
    size_t code_unit_offset = 0;
            code_unit_offset = code_unit_offset_of(it);
    };
        return {};
    auto const* result = simdutf::find(start, end, needle);
        ++code_points;
        }));
size_t Utf16View::calculate_length_in_code_points() const

{
bool validate_utf16_be(ReadonlyBytes bytes)
{


{
    }

    return parts;

            return {};
 * SPDX-License-Identifier: BSD-2-Clause


Utf16String Utf16View::to_ascii_lowercase() const
    auto const* end = m_string.utf16 + limit;
    size_t code_point_offset = 0;

        else if (code_point == '&')
        auto const* result = simdutf::find(search_start, end, high);
            auto const* result = simdutf::find(search_start, end, char16_needle);
            return substring_view(code_unit_offset, code_unit_length);
}
size_t Utf16View::code_point_offset_of(size_t code_unit_offset) const
Optional<size_t> Utf16View::find_code_unit_offset(char16_t needle, size_t start_offset) const
        return result;
    size_t code_points = 0;
        index = remaining.find_code_unit_offset(needle);

        if (result[1] == low)
{
            builder.append(u"&gt;"sv);
        return ascii_view.find_last(static_cast<char>(needle));



    if (has_ascii_storage())

        return String {};
}
    return replace({ &needle, 1 }, replacement, replace_mode);
    if (has_ascii_storage())
    if (validate()) [[likely]]
        else if (code_point == '>')
    if (is_empty())


{
            ASSERT(result == buffer.size());
{
        // We know the view is using UTF-16 storage because ASCII storage would have returned early above.
    return simdutf::validate_utf16be(reinterpret_cast<char16_t const*>(bytes.data()), bytes.size() / 2);
        if (has_ascii_storage())


#include <AK/StringBuilder.h>

    auto const adjusted = needle - 0x10000;

    if (end_offset == 0)
}
        if (!validate())
}

        if (code_point == '<')
        ++code_point_offset;

Utf16String Utf16View::to_ascii_uppercase() const
        if ((++it).m_iterator.utf16 > m_string.utf16 + code_unit_offset)
            last_found = result - start;
}
        if (result == end || result + 1 >= m_string.utf16 + length_in_code_units())
    StringBuilder builder(StringBuilder::Mode::UTF16, length_in_code_units());
    ASSERT(!has_ascii_storage());
            return {};
    if (code_point_length == 0)
    if (needle <= 0xFFFF) {
        }
        Optional<size_t> last_found;
{
Vector<Utf16View> Utf16View::split_view(char16_t separator, SplitBehavior split_behavior) const
    }
        builder.append_code_unit(AK::to_ascii_uppercase(code_unit_at(i)));
    auto const* start = m_string.utf16;

{
    auto remaining = *this;
    return builder.to_utf16_string();


{

        else if (code_point == '"')
            break;
        if (code_point_index == (code_point_offset + code_point_length - 1)) {

        return substring_view(code_point_offset, code_point_length);
        TRY(result.replace_with_new_string(Badge<Utf16View> {}, utf8_length, [&](Bytes buffer) -> ErrorOr<void> {
        return IterationDecision::Continue;

size_t Utf16View::code_unit_offset_of(size_t code_point_offset) const

            builder.append(u"&lt;"sv);
}
#include <AK/StringView.h>
            builder.append_code_point(code_point);


        parts.append(part);
    VERIFY_NOT_REACHED();
    // simdutf's code point length method assumes valid UTF-16, whereas we allow lonely surrogates.

#include <AK/Utf16View.h>
        search_start = result + 1;

Utf16String Utf16View::replace(Utf16View const& needle, Utf16View const& replacement, ReplaceMode replace_mode) const
 * Copyright (c) 2021-2025, Tim Flynn <trflynn89@ladybird.org>
    Optional<size_t> last_found;
