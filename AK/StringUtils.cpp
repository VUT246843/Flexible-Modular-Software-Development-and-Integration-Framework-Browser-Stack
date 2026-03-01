    if (direction == SearchDirection::Forward) {
        return str.length();
    return result - start + start_offset;
}
{
        if (haystack.substring_view(i, needle.length()) == needle)
        haystack.characters_without_null_termination() + start, haystack.length() - start,
    }
bool is_whitespace(StringView str)
Optional<size_t> find_last_not(StringView haystack, char needle)
        if (next_is_upper)
}
                break;
    if (mode == TrimMode::Left || mode == TrimMode::Both) {
bool contains(StringView str, StringView needle, CaseSensitivity case_sensitivity)
    if (end.is_empty())
            [[fallthrough]];
            if (needles.contains(haystack[i - 1]))
    return {};

        if (i == 0)
#include <AK/ByteString.h>
    for (auto ch : str) {
}
        if (haystack[i - 1] == needle)
        }

        auto previous_ch = str[i - 1];
 * Copyright (c) 2018-2022, Andreas Kling <awesomekling@gmail.com>
        current_position += *maybe_position + 1;
    case ReplaceMode::FirstOnly:

    bool next_is_upper = true;

#include <AK/Optional.h>
    auto str_chars = str.characters_without_null_termination();
        return !memcmp(str.characters_without_null_termination(), start.characters_without_null_termination(), start.length());
}
}
{
bool ends_with(StringView str, StringView end, CaseSensitivity case_sensitivity)
    auto str_chars = str.characters_without_null_termination();
            auto p = *mask_ptr;
        }
            replaced_string.append(remaining.substring_view(0, *maybe_pos));
        default:
        break;
{
        return true;
    if (!maybe_first.has_value())
}
        while (mask_ptr != mask_end && *mask_ptr == '*') {
            break;
        return false;
    if (haystack.is_empty())
    StringView remaining = str.substring_view(first_replacement_position + needle.length());
 * Copyright (c) 2020, Fei Wu <f.eiwu@yahoo.com>
        return false;
}
    if (str.is_null() || mask.is_null())
            needle.characters_without_null_termination(), needle.length());
            return i - 1;
    return builder.to_byte_string();
                record_span(string_ptr - string_start, string_end - string_ptr);
                break;
String to_titlecase(StringView str)
    for (size_t ei = 0; ei < end.length(); ++si, ++ei) {
    if (start.is_empty())
    return trim(str, " \n\t\v\f\r"sv, mode);
StringView trim(StringView str, StringView characters, TrimMode mode)
        case '\\':
    return true;
            remaining = remaining.substring_view(*maybe_pos + needle.length());
        positions.append(current_position + *maybe_position);
        return str;
            // otherwise use it as escape for next character
    }
            --substring_length;
        needle.characters_without_null_termination(), needle.length());
    };


Vector<size_t> find_all(StringView haystack, StringView needle)

    for (size_t i = 0; i < str.length() - needle.length() + 1; ++i) {
// TODO: Benchmark against KMP (AK/MemMem.h) and switch over if it's faster for short strings too

            if (to_ascii_lowercase(str_chars[si + ni]) != to_ascii_lowercase(needle_chars[ni])) {
    case ReplaceMode::All:
}

        return {};
    return MUST(builder.to_string());
    if (end.length() > str.length())
        }

        if (to_ascii_lowercase(a.characters_without_null_termination()[i]) != to_ascii_lowercase(b.characters_without_null_termination()[i]))
        // We already made the first replacement.
    auto str_chars = str.characters_without_null_termination();
        return false;
            break;
        for (size_t i = haystack.length(); i > 0; --i) {
            }
            ++substring_start;
        return true;
        next_is_upper = ch == ' ';
#include <AK/MemMem.h>

    for (size_t i = haystack.length(); i > 0; --i) {
            count++;
        return {};
    auto maybe_first = str.find(needle);
            return false;
/*

    while (current_position <= haystack.length()) {
    if (start > haystack.length())
    }
        if (str.substring_view(i).starts_with(needle))

        if (is_ascii_lower_alpha(previous_ch) && is_ascii_upper_alpha(current_char))
        while (!remaining.is_empty()) {

            replaced_string.append(replacement);
            return false;
{
            break;
            return false;
    };
// Finishes the replacing algorithm once it is known that ita least one
        }

}
    while (string_ptr < string_end && mask_ptr < mask_end) {
}
                ++string_ptr;
    if (str.is_empty())
        // Allow ending '*' to contain nothing.
}

    size_t substring_length = str.length();
{
    Vector<size_t> positions;
    return {};
    return {};
        return false;

{
    auto maybe_first = source_bytes.find(needle);
    auto record_span = [&match_spans](size_t start, size_t length) {
bool starts_with(StringView str, StringView start, CaseSensitivity case_sensitivity)
}
    size_t count = 0;
        if (is_ascii_upper_alpha(current_char) && is_ascii_lower_alpha(next_ch))
    char const* mask_end = mask_ptr + mask.length();
    auto resulting_builder = replace_into_builder(str, needle, replacement, replace_mode, *maybe_first);
Optional<size_t> find_last(StringView haystack, char needle)
}
{
            return i - 1;
    for (size_t i = 0; i < str.length(); ++i) {
    } else if (direction == SearchDirection::Backward) {
#include <simdutf.h>
    if (str.is_empty())
        return true;
            if (substring_length == 0)

            builder.append(to_ascii_lowercase(ch));
{

    for (size_t i = haystack.length(); i > 0; --i) {
        ++mask_ptr;
        if (match_spans)

    if (str.is_empty())
    for (size_t i = 0; i < str.length(); ++i) {
            if (!characters.contains(str[i]))
        return false;
namespace StringUtils {
    }
ByteString replace(StringView str, StringView needle, StringView replacement,
// different route to construct its output.

            return false;
}
            if (mask_ptr == mask_end - 1) {
}
    }
    char const* string_start = str.characters_without_null_termination();
        auto next_ch = str[i + 1];
                return ""sv;

        case '?':

    auto const* end = haystack.characters_without_null_termination() + haystack.length();
        record_span(0, str.length());

        }
{
size_t count(StringView str, StringView needle)
            break;
}

            while (string_ptr < string_end && !matches({ string_ptr, static_cast<size_t>(string_end - string_ptr) }, { mask_ptr + 1, static_cast<size_t>(mask_end - mask_ptr - 1) }, case_sensitivity))
    return count;
            // if backslash is last character in mask, just treat it as an exact match
    }
    }
    if (case_sensitivity == CaseSensitivity::CaseSensitive)
    if (needle.is_empty())
        return true;

    for (size_t si = 0; si < str.length(); si++) {
    // The remaining bits either don't contain the needle or are ignored due to
 * SPDX-License-Identifier: BSD-2-Clause
    if (str.is_null() || needle.is_null() || str.is_empty() || needle.length() > str.length())
        for (size_t i = str.length(); i > 0; --i) {
    size_t current_position = 0;
    }
    char const* mask_ptr = mask.characters_without_null_termination();
        if (haystack[i - 1] != needle)
    if (needle.is_empty())
    }
    return positions;
            if (!maybe_pos.has_value())
            --string_ptr;
        if (to_ascii_lowercase(str_chars[si]) != to_ascii_lowercase(end_chars[ei]))
    auto const source_bytes = haystack.bytes_as_string_view();
        switch (*mask_ptr) {
        if (i >= str.length() - 1)
// replacemnet is going to be done. Otherwise the caller may want to follow a
                    si += ni - 1;


}
 *
}
            ++mask_ptr;
                return i - 1;
}

ErrorOr<String> replace(String const& haystack, StringView needle, StringView replacement, ReplaceMode replace_mode)

    }
#include <AK/StringUtils.h>
            auto maybe_pos = remaining.find(needle);
            continue;
        break;
            return i;
    StringBuilder builder;
    if (mode == TrimMode::Right || mode == TrimMode::Both) {
            auto ch = *string_ptr;

        return haystack;
            if (substring_length == 0)
    }


        return str;
#include <AK/String.h>
Optional<size_t> find(StringView haystack, StringView needle, size_t start)

}
        }
 */
StringView trim_whitespace(StringView str, TrimMode mode)
Optional<size_t> find_any_of(StringView haystack, StringView needles, SearchDirection direction)



    return {};
        return false;
}
            if (!characters.contains(str[i - 1]))
        return true;


    ReplaceMode replace_mode)
    return str.substring_view(substring_start, substring_length);
    return index.has_value() ? (*index + start) : index;
        return !memcmp(str.characters_without_null_termination() + (str.length() - end.length()), end.characters_without_null_termination(), end.length());
    if (a.length() != b.length())
    auto end_chars = end.characters_without_null_termination();
        return {};
        if (str[i] == needle)
    auto should_insert_underscore = [&](auto i, auto current_char) {
    auto resulting_builder = replace_into_builder(source_bytes, needle, replacement, replace_mode, *maybe_first);
{
    auto const* start = haystack.characters_without_null_termination() + start_offset;
            if (ni + 1 == needle.length())
        return memmem(str_chars, str.length(), needle_chars, needle.length()) != nullptr;
    return true;
        for (size_t i = 0; i < haystack.length(); ++i) {

    }
    size_t si = str.length() - end.length();

            return true;

    char const* string_ptr = str.characters_without_null_termination();
Optional<size_t> find(StringView haystack, char needle, size_t start_offset)

    size_t substring_start = 0;
    size_t count = 0;
            return true;
    if (result == end)
{
    if (str.characters_without_null_termination() == start.characters_without_null_termination())
#include <string.h>

    if (needle.length() > haystack.length())
    }
{
        }

{

                return false;
    return all_of(str, is_ascii_space);
    for (size_t starti = 0; starti < start.length(); ++si, ++starti) {

    auto index = AK::memmem_optional(
    for (size_t i = 0; i < a.length(); ++i) {

        auto ch = str[i];
{
    }
{

    StringBuilder replaced_string;
            builder.append(to_ascii_uppercase(ch));
    size_t si = 0;
        auto maybe_position = AK::memmem_optional(
{
                break;
    if (mask == "*"sv) {
    }
        if (!maybe_position.has_value())
        for (size_t i = 0; i < str.length(); ++i) {
{
{

#include <AK/Vector.h>
        }
    if (case_sensitivity == CaseSensitivity::CaseSensitive)
    if (string_ptr == string_end) {
static StringBuilder replace_into_builder(StringView str, StringView needle, StringView replacement, ReplaceMode replace_mode, size_t first_replacement_position)
    return count;
{
    return false;

                if (ni > 0)
    }
            if (case_sensitivity == CaseSensitivity::CaseSensitive ? p != ch : to_ascii_lowercase(p) != to_ascii_lowercase(ch))
    return resulting_builder.to_byte_string();
}
        if (should_insert_underscore(i, ch))
    }
{
    auto const* result = simdutf::find(start, end, needle);
            record_span(string_ptr - string_start, 1);
    return true;

}
            }
            builder.append('_');
                return true;
    replaced_string.append(remaining);
        return {};
    auto needle_first = to_ascii_lowercase(needle_chars[0]);
        for (size_t ni = 0; si + ni < str.length(); ni++) {
    // `replace_mode` being `ReplaceMode::FirstOnly`.
{

#include <AK/CharacterTypes.h>
            haystack.characters_without_null_termination() + current_position, haystack.length() - current_position,
            if (needles.contains(haystack[i]))
    if (start_offset >= haystack.length())
    return replaced_string;
    return string_ptr == string_end && mask_ptr == mask_end;
    if (case_sensitivity == CaseSensitivity::CaseSensitive)
        case '*':
    StringBuilder builder;



    auto needle_chars = needle.characters_without_null_termination();
    replaced_string.append(str.substring_view(0, first_replacement_position));
            if (mask_ptr + 1 < mask_end)
        return false;
    switch (replace_mode) {
#include <AK/StringBuilder.h>
                return true;
    for (size_t i = haystack.length() - needle.length();; --i) {
        return str.is_null() && mask.is_null();
        return haystack;

ByteString to_snakecase(StringView str)
    char const* string_end = string_ptr + str.length();
    auto start_chars = start.characters_without_null_termination();
            --substring_length;
bool matches(StringView str, StringView mask, CaseSensitivity case_sensitivity, Vector<MaskSpan>* match_spans)
#include <AK/StringView.h>
        ++string_ptr;
        if (to_ascii_lowercase(str_chars[si]) != needle_first)
size_t count(StringView str, char needle)
                return ""sv;


    if (haystack.is_empty() || needles.is_empty())
            return false;
                break;
        if (i == 0)

        if (to_ascii_lowercase(str_chars[si]) != to_ascii_lowercase(start_chars[starti]))


    }
        auto string_start_ptr = string_ptr;
{

            record_span(string_start_ptr - string_start, string_ptr - string_start_ptr);

    if (!maybe_first.has_value())
        builder.append_as_lowercase(ch);
            match_spans->append({ start, length });
            count++;
    replaced_string.append(replacement);
    return resulting_builder.to_string();
                return i;
        return {};
        else
    if (start.length() > str.length())
    }
namespace AK {
            record_span(string_ptr - string_start, 0);
Optional<size_t> find_last(StringView haystack, StringView needle)
                ++mask_ptr;
bool equals_ignoring_ascii_case(StringView a, StringView b)
            break;
}
