
 * Copyright (c) 2019-2020, Sergey Bugaev <bugaevc@serenityos.org>
            return substring_view(offset_in_bytes, length_in_bytes);

        ++code_point_offset;
bool Utf8View::validate(size_t& valid_bytes, AllowLonelySurrogates allow_lonely_surrogates) const
size_t Utf8View::calculate_length() const
    auto result = simdutf::validate_utf8_with_errors(m_string.characters_without_null_termination(), m_string.length());
    return Formatter<StringView>::format(builder, string.as_string());
    return false;
            return false;

    return code_point_offset;
        return code_point_offset;
        for (auto code_point = begin(); code_point != end(); ++code_point) {
    // Fast path: each code point is represented by a single byte.
{
        return this->operator*();

    }
    size_t substring_start = 0;
        if (code_point_index == code_point_offset)
    }

    if (code_point_length == 0)
        if (code_point_offset == 0)
    for (size_t index = 0; index < offset; ++index) {
    for (auto it = begin(); !it.done(); ++it) {
        }
    VERIFY(code_point_offset <= length());
    auto it = begin();
        for (auto code_point = begin(); code_point != end(); ++code_point) {
                break;
    return true;
        }
            if (code_point == needle)
    size_t byte_offset = 0;
            substring_start += code_point.underlying_code_point_length_in_bytes();
        return byte_offset;
    return byte_offset;

}
}

        ++new_iterator;
        return false;
}
    return Utf8CodePointIterator { reinterpret_cast<u8 const*>(m_string.characters_without_null_termination()) + byte_offset, m_string.length() - byte_offset };

        current_offset += iterator.underlying_code_point_length_in_bytes();

            return {};
            return {};

    if (start.length() > length())

        return simdutf::count_utf8(m_string.characters_without_null_termination(), m_string.length());
}

                return true;
{
    if (length() == byte_length())

        return is_valid;
    if (offset == 0) {
bool Utf8View::contains_any_of(ReadonlySpan<u32> needles) const
    } else {
{
{
        valid_bytes += 3; // All surrogates have a UTF-8 byte length of 3.


            return {};

        for (u32 code_point : *this) {
    }
    if (mode == TrimMode::Left || mode == TrimMode::Both) {
}

    while (!it.done()) {
    for (auto k = begin(), l = start.begin(); l != start.end(); ++k, ++l) {
        if ((++it).m_ptr > begin_ptr() + byte_offset)
}
    if (mode == TrimMode::Right || mode == TrimMode::Both) {
        for (auto needle : needles) {
 * SPDX-License-Identifier: BSD-2-Clause
    return end();
        }
    return result.error == simdutf::SUCCESS;
    size_t length = 0;
#include <simdutf.h>
    for (u32 const code_point : *this) {
        // OPTIMIZATION: Fast path for ASCII
}
                seen_whitespace_length += code_point.underlying_code_point_length_in_bytes();
    if (begin_ptr() == start.begin_ptr())


{
{
            if (code_point == needle)
                return {};
        size_t seen_whitespace_length = 0;
        }
Utf8View Utf8View::trim(Utf8View const& characters, TrimMode mode) const
}
    size_t code_point_index = 0, offset_in_bytes = 0;
    }
    //        for invalid code points. If we change Utf8View to only accept valid encodings as an invariant, we can
    }
Utf8CodePointIterator Utf8View::iterator_at_byte_offset_without_validation(size_t byte_offset) const

        ++code_point_index;
        return {};
{
        if (new_iterator.done())
        valid_bytes += substring_valid_bytes;
    VERIFY(byte_offset <= byte_length());
size_t Utf8View::code_point_offset_of(size_t byte_offset) const
bool Utf8View::starts_with(Utf8View const& start) const
            break;
        i += is_valid ? byte_length : 1;
    if (needle <= 0x7f) {
#include <AK/Assertions.h>
}
#include <AK/Format.h>
            return byte_offset;
        byte_offset += it.underlying_code_point_length_in_bytes();
    return length;
{
        auto is_valid = substring_view(valid_bytes).validate(substring_valid_bytes, allow_lonely_surrogates);
    size_t substring_length = byte_length();

        return false;
        }
            if (!characters.contains(*code_point))
    }
{
        return true;
Utf8View Utf8View::unicode_substring_view(size_t code_point_offset, size_t code_point_length) const

    for (auto iterator = begin(); !iterator.done(); ++iterator) {
{

    }

{

    auto new_iterator = *this;
    if (is_empty())
 */
}

        for (u8 code_point : as_string()) {

        if (code_point_index == code_point_offset + code_point_length - 1) {
    }
        if (current_offset >= byte_offset)
    if (start.is_empty())

    }
        if (seen_whitespace_length >= substring_length)
        if (*k != *l)
            substring_length -= code_point.underlying_code_point_length_in_bytes();
    }
            if (substring_length == 0)
            if (characters.contains(*code_point))


    }
    if (length() == byte_length())
                return true;
}
        // Similar to Utf8CodePointIterator::operator++, if the byte is invalid, try the next byte.
            return iterator;
 * Copyright (c) 2021, Max Wipfli <mail@maxwipfli.ch>
}
    if (result.error == simdutf::SURROGATE && allow_lonely_surrogates == AllowLonelySurrogates::Yes) {
{
            offset_in_bytes = byte_offset_of(iterator);
    VERIFY_NOT_REACHED();

}
    for (auto iterator = begin(); !iterator.done(); ++iterator) {
    return *new_iterator;
            else
    }
 *
                seen_whitespace_length = 0;

    for (size_t i = 0; i < m_string.length(); ++length) {
size_t Utf8View::byte_offset_of(size_t code_point_offset) const
ErrorOr<void> Formatter<Utf8View>::format(FormatBuilder& builder, Utf8View const& string)
            size_t length_in_bytes = byte_offset_of(++iterator) - offset_in_bytes;
        return true;
Optional<u32> Utf8CodePointIterator::peek(size_t offset) const
Utf8CodePointIterator Utf8View::iterator_at_byte_offset(size_t byte_offset) const

bool Utf8View::contains(u32 needle) const
        auto [byte_length, code_point, is_valid] = decode_leading_byte(static_cast<u8>(m_string[i]));
}

{

    return substring_view(substring_start, substring_length);

namespace AK {

    return false;

        }
#include <AK/Utf8View.h>

            if (code_point == needle)
        substring_length -= seen_whitespace_length;
        if (this->done())
/*
    // Fast path: each code point is represented by a single byte.
        --code_point_offset;
                return true;
    size_t current_offset = 0;
    // FIXME: simdutf's code point length method assumes valid UTF-8, whereas Utf8View uses U+FFFD as a replacement
    size_t code_point_offset = 0;
    if (validate()) [[likely]]
        size_t substring_valid_bytes = 0;
    //        remove this branch.
    valid_bytes = result.count;
    }
