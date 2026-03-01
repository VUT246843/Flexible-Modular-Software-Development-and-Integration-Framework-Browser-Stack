    size_t remaining_length = m_length - (remaining_characters - m_characters);
            buffer[i] = static_cast<u8>(AK::to_ascii_uppercase(character));
#include <AK/Vector.h>
    : m_characters(reinterpret_cast<char const*>(string.bytes().data()))
    return { remaining_characters, remaining_length };
}
/*
    : m_characters(string.characters())
        return split_view('\n', SplitBehavior::KeepEmpty);
    if (is_empty())
Vector<StringView> StringView::split_view(char const separator, SplitBehavior split_behavior) const
{
{
}
    if (is_empty())
    return StringUtils::to_titlecase(*this);
bool StringView::ends_with(char ch) const
}
    bool keep_separator = has_flag(split_behavior, SplitBehavior::KeepTrailingSeparator);
    for (char current : *this) {
            buffer[i] = static_cast<u8>(AK::to_ascii_lowercase(character));

    return result;
            break;
    return StringUtils::starts_with(*this, str, case_sensitivity);
    if (consider_carriage_return == ConsiderCarriageReturn::No)


    VERIFY(remaining_characters <= m_characters + m_length);
bool StringView::operator==(ByteString const& string) const
 * SPDX-License-Identifier: BSD-2-Clause
StringView::StringView(ByteString const& string)

    size_t substart = 0;

}
}
}
template<typename Callback>
    return split_view(separator_view, split_behavior);
        return 1;


        return false;
            break;
#include <AK/Enumerate.h>
#include <AK/ByteString.h>
        return {};
            substart = i + 1;
#include <AK/Function.h>

    return *this == string.view();
    if (taillen != 0 || keep_empty)

        for (auto [i, character] : enumerate(bytes()))
ByteString StringView::replace(StringView needle, StringView replacement, ReplaceMode replace_mode) const

    }));

    size_t substart = 0;
StringView StringView::substring_view_starting_after_substring(StringView substring) const

        callback(string.substring_view(substart, taillen));
}
bool StringView::is_ascii() const

    return StringUtils::matches(*this, mask, case_sensitivity, &mask_spans);
    return StringUtils::matches(*this, mask, case_sensitivity);
        }
    }
    MUST(result.replace_with_new_string(Badge<StringView> {}, length(), [&](Bytes buffer) -> ErrorOr<void> {
        return false;

    MUST(result.replace_with_new_string(Badge<StringView> {}, length(), [&](Bytes buffer) -> ErrorOr<void> {
bool StringView::contains(char needle) const
    for_each_split_view(separator, split_behavior, [&](StringView view) {
        char ch = characters_without_null_termination()[i];
#include <simdutf.h>
static void for_each_line(StringView string, Callback&& callback)
{
    VERIFY(remaining_characters >= m_characters);
        if (split_view) {
        case '\n':

}

    if (size_t taillen = string.length() - substart; taillen != 0)
{
bool StringView::contains(StringView needle, CaseSensitivity case_sensitivity) const
Vector<StringView> StringView::split_view(StringView separator, SplitBehavior split_behavior) const
            size_t sublen = i - substart;
    bool last_ch_was_cr = false;
        return false;

{
    , m_length(buffer.size())
{
        if (predicate(ch)) {
 */
StringView::StringView(ByteBuffer const& buffer)

{

        // The needle is invalid, therefore the string does not contain it.


#include <AK/FlyString.h>
        }
    String result;
bool StringView::copy_characters_to_buffer(char* buffer, size_t buffer_size) const

    return StringUtils::equals_ignoring_ascii_case(*this, other);

}
}
    buffer[characters_to_copy] = 0;

bool StringView::ends_with(StringView str, CaseSensitivity case_sensitivity) const



{
String StringView::to_ascii_lowercase_string() const
            else
    size_t remaining_length = m_length - (remaining_characters - m_characters);
}
{


    return v;
}
bool StringView::matches(StringView mask, Vector<MaskSpan>& mask_spans, CaseSensitivity case_sensitivity) const

    VERIFY(remaining_characters >= m_characters);
                v.append(substring_view(substart, keep_separator ? sublen + 1 : sublen));
    if (consider_carriage_return == ConsiderCarriageReturn::No)
            last_ch_was_cr = false;
{
    if (result.is_error()) {

    char const* characters = string.characters_without_null_termination();
            last_ch_was_cr = false;

    return simdutf::validate_ascii(characters_without_null_termination(), length());

    return result;
bool StringView::matches(StringView mask, CaseSensitivity case_sensitivity) const
    });
bool StringView::equals_ignoring_ascii_case(StringView other) const

{
    auto result = needle_builder.try_append_code_point(needle);
}
StringView::StringView(String const& string)
Vector<StringView> StringView::lines(ConsiderCarriageReturn consider_carriage_return) const
    }
            substart = i + 1;
Vector<size_t> StringView::find_all(StringView needle) const
        return {};
    VERIFY(Utf8View { *this }.validate());
        return count('\n') + 1;
 * Copyright (c) 2018-2021, Andreas Kling <andreas@ladybird.org>
{

    String result;
}
{
    : m_characters(reinterpret_cast<char const*>(string.bytes().data()))
size_t StringView::count_lines(ConsiderCarriageReturn consider_carriage_return) const
}
}


                split_view = true;
{
    }));
}
    __builtin_memcpy(buffer, m_characters, characters_to_copy);
    }
{

{
        v.append(substring_view(substart, taillen));
#include <AK/StringBuilder.h>
}
    return contains(needle_builder.string_view());
        for (auto [i, character] : enumerate(bytes()))
    return StringUtils::find_all(*this, needle);
{
}
    if (is_empty())
    if (needle.length() == 1)
        return {};
}
    size_t characters_to_copy = min(m_length, buffer_size - 1);
            return true;
            last_ch_was_cr = true;
        return true;
{

    return lines;
    VERIFY(buffer_size > 0);

            break;
}
 *
{
{


    return ch == characters_without_null_termination()[length() - 1];

            if (sublen != 0 || keep_empty)
    , m_length(string.length())
    if (is_empty())
        if (current == needle)
    StringView separator_view { &separator, 1 };
    bool keep_empty = has_flag(split_behavior, SplitBehavior::KeepEmpty);
    return StringUtils::ends_with(*this, str, case_sensitivity);
#include <AK/ByteBuffer.h>
    if (is_empty())
    return lines;

{
        bool split_view = false;

    // Therefore, this will not allocate.
    , m_length(string.bytes().size())


StringView::StringView(FlyString const& string)
        switch (ch) {
    : m_characters((char const*)buffer.data())
        case '\r':
    char const* remaining_characters = substring.characters_without_null_termination();
}
        char ch = characters[i];
    for_each_line(*this, [&](auto line) { lines.append(line); });
    return StringUtils::replace(*this, needle, replacement, replace_mode);
{
                substart = i + 1;
        default:
    for (size_t i = 0; i < length(); ++i) {
    return characters_to_copy == m_length;
}


ByteString StringView::to_byte_string() const { return ByteString { *this }; }
#include <AK/String.h>
    if (is_empty())
    return ch == characters_without_null_termination()[0];
    return false;

{
    char const* remaining_characters = substring.characters_without_null_termination() + substring.length();
}
    return StringUtils::contains(*this, needle, case_sensitivity);

{
Vector<StringView> StringView::split_view_if(Function<bool(char)> const& predicate, SplitBehavior split_behavior) const


#include <AK/Utf8View.h>
    size_t taillen = length() - substart;
    return parts;
    VERIFY(remaining_characters <= m_characters + m_length);
            callback(string.substring_view(substart, i - substart));
{
}
{

bool StringView::starts_with(StringView str, CaseSensitivity case_sensitivity) const
    VERIFY(Utf8View { *this }.validate());
}
{
    for_each_line(*this, [&](auto) { ++lines; });
    // A code point should be at most four UTF-8 bytes, which easily fits into StringBuilder's inline-buffer.
        return {};
            split_view = true;
}
        }
    Vector<StringView> parts;
StringView StringView::substring_view_starting_from_substring(StringView substring) const
            if (last_ch_was_cr)

    // We must fit at least the NUL-terminator.

}

    }

String StringView::to_ascii_uppercase_string() const
}
bool StringView::starts_with(char ch) const
namespace AK {
bool StringView::contains(u32 needle) const
    Vector<StringView> v;
{
    , m_length(string.bytes().size())
String StringView::to_ascii_titlecase_string() const
    StringBuilder needle_builder;

    size_t lines = 0;
    for (size_t i = 0; i < string.length(); ++i) {
    return { remaining_characters, remaining_length };
{
    Vector<StringView> lines;
}
{
        parts.append(view);
}
        return contains(needle.characters_without_null_termination()[0]);
#include <AK/StringView.h>
