        if (!has_ascii_storage() && !needle.has_ascii_storage())
                return this_code_unit < other_code_unit;
        }
        }
    }
            --index;
inline constexpr bool IsHashCompatible<Utf16String, Utf16View> = true;
        }

        if (maximum_offset.has_overflow() || maximum_offset.value() > length_in_code_units())
    }
                    return {};

        if (is_empty() || needle_length > length_in_code_units())
            return m_iterator.ascii == other.m_iterator.ascii;
#include <AK/IterationDecision.h>
        return static_cast<u32>(code_unit);
                return false;

        VERIFY(remaining_code_units > 0);
    ErrorOr<ByteString> to_byte_string(AllowLonelySurrogates = AllowLonelySurrogates::Yes) const;

            return m_string.ascii[index];
 * SPDX-License-Identifier: BSD-2-Clause
        : m_string { .ascii = string }
        VERIFY(index < length_in_code_units());

        for (size_t i = 0; i < length_in_code_units(); ++i) {
            if (*this_it != *other_it)
    friend StringBuilder;
        bool keep_separator = has_flag(split_behavior, SplitBehavior::KeepTrailingSeparator);

            }

    }


            }
        if (other.is_ascii())
            }
                return index;
        if (length_in_code_units() != other.length_in_code_units())
    }
                ++count;



    Utf16String replace(Utf16View const& needle, Utf16View const& replacement, ReplaceMode) const;
        VERIFY(code_unit_offset + code_unit_length <= length_in_code_units());
    }
    }
        }
#include <AK/UnicodeUtils.h>


    Utf16CodePointIterator() = default;
    }


    {
            return code_point;
    {
            return false;
using AK::Utf16View;
        return trim(" \n\t\v\f\r"sv, mode);
        return true;
        return *this;

    size_t m_remaining_code_units { 0 };
    // significant bit of m_remaining_code_units for UTF-16 storage.

    constexpr void for_each_split_view(char16_t separator, SplitBehavior split_behavior, Callback&& callback) const
        auto this_it = begin();

    }
            if (it.remaining_code_units() == 0)
    [[nodiscard]] constexpr bool is_empty() const { return length_in_code_units() == 0; }
    }
            m_remaining_code_units -= length;

        }
template<>
            }
    }
        maximum_offset += needle.length_in_code_units();
        if (UnicodeUtils::is_utf16_low_surrogate(code_point) || (index + 1 == length_in_code_units()))
        }
            if (slice.equals_ignoring_case(needle))
            return true;

        : m_string { .ascii = string.characters_without_null_termination() }
            return ascii_span().index_of(needle.ascii_span(), start_offset);
    }

    {
                return -1;
        VERIFY(!separator.is_empty());
        maximum_offset += needle.length_in_code_units();


    }
private:
    size_t m_length_in_code_units { 0 };
            m_iterator.utf16 += length;
    {

        Utf16View separator_view { &separator, 1 };

    }
        return substring_view(length_in_code_units() - needle_length, needle_length) == needle;
    {
        if (is_empty() || needle_length > length_in_code_units())

    }
        if (has_ascii_storage())
        Utf8View other_utf8 { other };
template<>
    consteval Utf16View(StringView string)
            for (size_t i = length_in_code_units(); i > 0; --i) {

#include <AK/Format.h>

        Checked maximum_offset { start_offset };
        if (mode == TrimMode::Right || mode == TrimMode::Both) {
        if (!UnicodeUtils::is_utf16_low_surrogate(second))

        auto view { *this };
    [[nodiscard]] constexpr bool equals_ignoring_ascii_case(Utf16View const& other) const

        } else if (!has_ascii_storage() && !other.has_ascii_storage()) {
        for (size_t index = 0; index < code_point_offset; ++index) {
        return { m_string.utf16 + code_unit_offset, code_unit_length };
    [[nodiscard]] size_t code_unit_offset_of(size_t code_point_offset) const;
        , m_length_in_code_units(string.length())
    [[nodiscard]] constexpr size_t length_in_code_units() const { return m_length_in_code_units & ~(1uz << Detail::UTF16_FLAG); }
        bool keep_empty = has_flag(split_behavior, SplitBehavior::KeepEmpty);
    [[nodiscard]] constexpr bool equals_ignoring_case(Utf16View const& other) const
            if (substring_view(i).starts_with(needle))
    {
        return { m_string.ascii, length_in_code_units() };


    [[nodiscard]] constexpr char16_t code_unit_at(size_t index) const
    constexpr Optional<u32> peek(size_t code_point_offset) const
    [[nodiscard]] constexpr u32 previous_code_point_at(size_t& index) const

    [[nodiscard]] constexpr bool contains(Utf16View const& needle) const { return find_code_unit_offset(needle).has_value(); }
        return (this->operator==(forward<Ts>(strings)) || ...);
    // significant bit of m_length_in_code_units for UTF-16 storage.
        if (has_ascii_storage())
        if (index > 0 && UnicodeUtils::is_utf16_low_surrogate(code_unit_at(index)) && UnicodeUtils::is_utf16_high_surrogate(code_unit_at(index - 1)))
    }

    Utf16String to_ascii_lowercase() const;

                return index;
        VERIFY(index < length_in_code_units());
#if USING_AK_GLOBALLY
        if (code_point_offset == 0) {

        char const* ascii;

    }
        if (keep_empty || !view.is_empty())
#pragma once
    {
            return { m_string.ascii + length_in_code_units(), 0 };

            if (keep_empty || *index > 0) {
    {
        // FIXME: Handle non-ASCII case insensitive comparisons.
    }

}


        if (is_empty() && other.is_empty())
    [[nodiscard]] constexpr size_t length_in_code_units()
    {
        if (has_ascii_storage())

    [[nodiscard]] constexpr bool starts_with(Utf16View const& needle) const
                auto next_code_unit = *(m_iterator.utf16 + 1);
    [[nodiscard]] constexpr Utf16CodePointIterator iterator_at_code_unit_offset(size_t code_unit_offset) const
    // Just like Utf16StringData, we store whether this string has ASCII or UTF-16 storage by setting the most
        VERIFY(remaining_code_units > 0);

    }
                    break;
                auto this_code_unit = code_unit_at(i);
                if (this_code_unit < other_code_unit) {
        , m_length_in_code_units(length_in_code_units)
        return MUST(to_utf8(allow_lonely_surrogates));


    {

    constexpr Utf16CodePointIterator(char const* iterator, size_t length)
[[nodiscard]] bool validate_utf16_le(ReadonlyBytes);
    ALWAYS_INLINE String to_utf8_but_should_be_ported_to_utf16(AllowLonelySurrogates allow_lonely_surrogates = AllowLonelySurrogates::Yes) const
        return code_unit_at(0) == needle;
    }
            return { m_string.ascii + code_unit_offset, code_unit_length };
    constexpr Utf16View(char const* string, size_t length_in_code_units)
            index += slice.begin().length_in_code_units();
        : m_iterator { .ascii = iterator }

        int result = 0;
    }
        auto remaining_code_units = this->remaining_code_units();
            if (length_in_code_units() == other.length_in_code_units())
        if (is_empty())
            return false;

            ++it;
};
    Optional<size_t> find_code_unit_offset(char16_t needle, size_t start_offset = 0) const;

    [[nodiscard]] size_t calculate_length_in_code_points() const;
                    break;
        if (has_ascii_storage())
    {
    [[nodiscard]] constexpr bool operator==(Utf16CodePointIterator const& other) const

            auto this_code_unit = code_unit_at(position);
        if (has_ascii_storage())
    }

        VERIFY(it.m_iterator.utf16 <= m_string.utf16 + length_in_code_units());


                    result = -1;
[[nodiscard]] bool validate_utf16_be(ReadonlyBytes);
};
    {
        VERIFY(!has_ascii_storage());
                ++substring_start;
#include <AK/String.h>
        auto other_it = other_utf8.begin();
}
inline constexpr bool IsHashCompatible<Utf16View, Utf16String> = true;
                    : view.substring_view(0, *index);
            return *m_iterator.ascii;
        return (this->equals_ignoring_ascii_case(forward<Ts>(strings)) || ...);
        auto common_length = min(length_in_code_units(), other.length_in_code_units());
        char16_t const* utf16;

struct Traits<Utf16View> : public DefaultTraits<Utf16View> {
class Utf16StringBase;


    {


    friend Utf16View;

#include <AK/Span.h>
    [[nodiscard]] ALWAYS_INLINE ReadonlyBytes bytes() const
    [[nodiscard]] constexpr bool is_ascii_whitespace() const
            return this->operator*();
    template<typename Callback>
        if (length_in_code_units() != other.length_in_code_units())
#include <AK/StringHash.h>
    [[nodiscard]] constexpr Utf16View trim(Utf16View const& code_units, TrimMode mode = TrimMode::Both) const
        char const* ascii;
        VERIFY(index > 0);
        return all_of(utf16_span(), AK::is_ascii_space);
    }
    [[nodiscard]] constexpr bool contains(char16_t needle) const { return find_code_unit_offset(needle).has_value(); }
        if (mode == TrimMode::Left || mode == TrimMode::Both) {
    using Iterator = Utf16CodePointIterator;
        return count;
    [[nodiscard]] Utf16View unicode_substring_view(size_t code_point_offset, size_t code_point_length) const;
            return 1;
            if (remaining_code_units() == 0)



    }

        return true;
            result = __builtin_memcmp(m_string.ascii, other.m_string.ascii, length);

    } m_string { .ascii = nullptr };
                return true;
    constexpr Optional<size_t> find_code_unit_offset(Utf16View const& needle, size_t start_offset = 0) const
        return this_it == end() && other_it == other_utf8.end();

    [[nodiscard]] bool validate(size_t& valid_code_units) const;
}
            for (size_t i = 0; i < length; ++i) {
    }
    // Note that these do not allow lonely surrogates. The string may be assumed to always be valid WTF-16.
    [[nodiscard]] Vector<Utf16View> split_view(Utf16View const&, SplitBehavior) const;
    Utf16String escape_html_entities() const;
        Checked maximum_offset { start_offset };

        return *it;
            return StringView { m_string.ascii, length_in_code_units() } == other;
    template<typename Callback>
            return start_offset;

            if (code_unit_at(i) != other.code_unit_at(i))
            return code_point;
    {
        while (index <= length_in_code_units() - needle.length_in_code_units()) {
        if (needle_length == 0)
            return 0;
    [[nodiscard]] bool is_ascii() const;
            return code_point;
    constexpr size_t remaining_code_units() const { return m_remaining_code_units & ~(1uz << Detail::UTF16_FLAG); }
            return 0;

    }
            return false;
    ALWAYS_INLINE Optional<T> to_number(TrimWhitespace trim_whitespace = TrimWhitespace::Yes, int base = 10) const
    [[nodiscard]] ALWAYS_INLINE size_t length_in_code_points() const


        char16_t const* utf16;
            return false;
    }
{
    constexpr void for_each_split_view(Utf16View const& separator, SplitBehavior split_behavior, Callback&& callback) const
    using PeekType = Utf16View;
            return all_of(ascii_span(), AK::is_ascii_space);
    Utf16String replace(char16_t needle, Utf16View const& replacement, ReplaceMode) const;
        if (UnicodeUtils::is_utf16_high_surrogate(code_unit)) {

            auto slice = substring_view(index, needle.length_in_code_units());
        size_t index = start_offset;
            return m_string.ascii == nullptr;
#include <AK/Forward.h>
            return false;
        if (has_ascii_storage())
            m_length_in_code_points = calculate_length_in_code_points();
    constexpr bool has_ascii_storage() const { return m_remaining_code_units >> Detail::UTF16_FLAG == 0; }
    }
        if (needle.is_empty())
                if (!code_units.contains(code_unit_at(i - 1)))

        : m_iterator { .utf16 = iterator }
static constexpr inline auto UTF16_FLAG = NumericLimits<size_t>::digits() - 1;
        size_t substring_length = length_in_code_units();
        if (needle_length == 0)
            return length_in_code_units();
#include <AK/Error.h>


    {
            view = view.substring_view(*index + separator.length_in_code_units());

        return { m_string.utf16, length_in_code_units() };
        for (size_t index = start_offset; index <= length_in_code_units() - needle.length_in_code_units();) {
    ~Utf16CodePointIterator() = default;
    {
                    ? view.substring_view(0, *index + separator.length_in_code_units())
            return {};
    [[nodiscard]] constexpr Utf16CodePointIterator begin() const
            return utf16_span().index_of(needle.utf16_span(), start_offset);

    }
[[nodiscard]] ALWAYS_INLINE consteval AK::Utf16View operator""sv(char16_t const* string, size_t length)
                }
        if (has_ascii_storage())

    [[nodiscard]] constexpr Utf16View substring_view(size_t code_unit_offset, size_t code_unit_length) const
public:

            return m_length_in_code_units;

        if (is_empty())
    {
        if (maximum_offset.has_overflow() || maximum_offset.value() > length_in_code_units())
            VERIFY(it.has_ascii_storage());
            auto other_code_unit = other.code_unit_at(position);
        if (has_ascii_storage())
                auto part = keep_separator

            if (this_code_unit != other_code_unit)
};

    ErrorOr<void> format(FormatBuilder& builder, Utf16View const& value)


        return m_iterator.utf16 == other.m_iterator.utf16;
        return { m_string.utf16, length_in_code_units() };
        VERIFY(has_ascii_storage());


    [[nodiscard]] constexpr int operator<=>(Utf16View const& other) const

        return { m_string.utf16 + code_unit_offset, length_in_code_units() - code_unit_offset };
    }
        for (size_t i = 0; i < length_in_code_units() - needle.length_in_code_units() + 1; ++i) {
        return { m_string.utf16 + length_in_code_units(), 0 };
        for_each_split_view(separator_view, split_behavior, forward<Callback>(callback));
    [[nodiscard]] constexpr bool starts_with(char16_t needle) const
        }
            index += slice.begin().length_in_code_units();

            if (needles.contains_slow(code_point))

    {

        return builder.builder().try_append(value);
    }
    [[nodiscard]] constexpr bool is_code_unit_less_than(Utf16View const& other) const

                if (callback(part) == IterationDecision::Break)
        VERIFY(!it.has_ascii_storage());
            for (size_t i = 0; i < length_in_code_units(); ++i) {
        if (m_remaining_code_units != other.m_remaining_code_units)
    [[nodiscard]] constexpr bool is_one_of(Ts&&... strings) const
        if (m_length_in_code_points == NumericLimits<size_t>::max())

        }
/*
    [[nodiscard]] constexpr Utf16View substring_view(size_t code_unit_offset) const { return substring_view(code_unit_offset, length_in_code_units() - code_unit_offset); }
            if (AK::to_ascii_lowercase(code_unit_at(i)) != AK::to_ascii_lowercase(other.code_unit_at(i)))
                    return;
    {
            return;
        return m_string.utf16[index];
                    break;
    [[nodiscard]] size_t code_point_offset_of(size_t code_unit_offset) const;
        if (has_ascii_storage() && other.has_ascii_storage()) {

    constexpr Utf16CodePointIterator(char16_t const* iterator, size_t length)
        VERIFY(index <= length_in_code_units());


        if (!has_ascii_storage() && !other.has_ascii_storage())
    union {
            if (length_in_code_units() < other.length_in_code_units())
        if (result == 0) {
            auto length = min(length_in_code_units(), remaining_code_units);

class Utf16CodePointIterator {




        for (size_t position = 0; position < common_length; ++position) {
        m_remaining_code_units |= 1uz << Detail::UTF16_FLAG;
    }
        }

    } m_iterator { .ascii = nullptr };
            return { m_string.ascii, length_in_code_units() };
        VERIFY(it.m_iterator.utf16 >= m_string.utf16);
    static unsigned hash(Utf16View const& s) { return s.hash(); }
            VERIFY(it.m_iterator.ascii <= m_string.ascii + length_in_code_units());
        u32 code_point = code_unit_at(index);
    ErrorOr<String> to_utf8(AllowLonelySurrogates = AllowLonelySurrogates::Yes) const;
    [[nodiscard]] constexpr u32 code_point_at(size_t index) const
    constexpr u32 operator*() const
        if (has_ascii_storage())
    {
                if (!code_units.contains(code_unit_at(i)))
        return length_in_code_units() < other.length_in_code_units();
            return string_hash(m_string.ascii, length_in_code_units());
        return parse_number<T>(*this, trim_whitespace, base);
        }

        }
};
#include <AK/ByteString.h>
            return 1;
namespace Detail {
#include <AK/Vector.h>
    {
        if (has_ascii_storage()) {

    }
        , m_remaining_code_units(length)
    {
        return it.m_iterator.utf16 - m_string.utf16;
        } else {
            --m_remaining_code_units;
    constexpr Utf16CodePointIterator& operator++()
        if (has_ascii_storage())
        return code_unit_at(length_in_code_units() - 1) == needle;
    friend Detail::Utf16StringData;
    [[nodiscard]] constexpr ReadonlySpan<char> ascii_span() const
        VERIFY(code_unit_offset <= length_in_code_units());
    {

        return false;
                if (UnicodeUtils::is_utf16_low_surrogate(next_code_unit))
        return equals_ignoring_ascii_case(other);
            return it.m_iterator.ascii - m_string.ascii;
    [[nodiscard]] constexpr size_t iterator_offset(Utf16CodePointIterator const& it) const
        for (size_t i = 0; i < length_in_code_units(); ++i) {
        auto it = *this;

        return m_length_in_code_points;
    [[nodiscard]] constexpr bool ends_with(Utf16View const& needle) const
        return { m_string.ascii, length_in_code_units() };

            return { m_string.ascii + code_unit_offset, length_in_code_units() - code_unit_offset };
 * Copyright (c) 2021-2025, Tim Flynn <trflynn89@ladybird.org>

    [[nodiscard]] constexpr bool contains_any_of(ReadonlySpan<u32> needles) const
    [[nodiscard]] Vector<Utf16View> split_view(char16_t, SplitBehavior) const;
                --substring_length;
    }
    }
        }
        if (needle.is_empty())
    {
                if (this_code_unit > other_code_unit) {
    // Just like Utf16StringData, we store whether this string has ASCII or UTF-16 storage by setting the most
        , m_remaining_code_units(length)

    {

                    result = 1;
 */
        size_t length = min(length_in_code_units(), other.length_in_code_units());
    [[nodiscard]] constexpr size_t count(Utf16View const& needle) const
        VERIFY(all_of(string, AK::is_ascii));
    {
                    return UnicodeUtils::decode_utf16_surrogate_pair(code_unit, next_code_unit);
    }
    {
                    return {};
        auto needle_length = needle.length_in_code_units();
        auto code_unit = *m_iterator.utf16;
    [[nodiscard]] constexpr bool ends_with(char16_t needle) const
            return true;
    ~Utf16View() = default;

    template<Arithmetic T>

    return { string, length };
        return UnicodeUtils::code_unit_length_for_code_point(**this);
        } else {
        , m_length_in_code_units(length_in_code_units)

    {
                return {};
            if (slice == needle)
    Utf16String to_ascii_titlecase() const;

    friend Detail::Utf16StringBase;
                    break;
        if (!UnicodeUtils::is_utf16_high_surrogate(code_point) && !UnicodeUtils::is_utf16_low_surrogate(code_point))
        }
    {
private:

    }
        }

            return start_offset;
        }
            return false;

        for (auto code_point : *this) {


    [[nodiscard]] constexpr bool is_null() const
                return {};
        if (has_ascii_storage())
    template<typename... Ts>
    Optional<size_t> find_last_code_point_offset(u32 needle, size_t end_offset = NumericLimits<size_t>::max()) const;
    }
        if (is_empty())
#include <AK/Utf8View.h>
    friend class Utf16View;

        m_length_in_code_units |= 1uz << Detail::UTF16_FLAG;
        --index;
        if (has_ascii_storage() && needle.has_ascii_storage())
        return m_string.utf16 == nullptr;
    }
    [[nodiscard]] constexpr u32 hash() const
    {
        return {};

        return result;
    {
    [[nodiscard]] constexpr bool is_one_of_ignoring_ascii_case(Ts&&... strings) const

#include <AK/StringConversions.h>
            if (remaining_code_units > 1) {
    [[nodiscard]] bool validate() const;
    [[nodiscard]] constexpr bool operator==(StringView other) const
        size_t substring_start = 0;
        return {};

    // https://infra.spec.whatwg.org/#code-unit-less-than


    {
    {


    union {
                if (substring_length == 0)
    [[nodiscard]] Utf16View unicode_substring_view(size_t code_point_offset) const { return unicode_substring_view(code_point_offset, length_in_code_points() - code_point_offset); }
    [[nodiscard]] constexpr Utf16View trim_ascii_whitespace(TrimMode mode = TrimMode::Both) const
        for (; this_it != end() && other_it != other_utf8.end(); ++this_it, ++other_it) {
    {
    Utf16String to_ascii_uppercase() const;
#include <AK/Types.h>
    Utf16View() = default;
                auto other_code_unit = other.code_unit_at(i);


    {

        return string_hash(m_string.utf16, length_in_code_units());
            VERIFY(it.m_iterator.ascii >= m_string.ascii);


}
    }
    [[nodiscard]] constexpr bool operator==(Utf16View const& other) const
            return false;
                if (substring_length == 0)
                --substring_length;
    {
                }

        if (has_ascii_storage())
            }
        if (has_ascii_storage())
namespace Detail {


class Utf16View {
            callback(view);
#include <AK/Optional.h>

        if (is_empty())
template<>
    }
    }

public:
    }
    {
#include <AK/Traits.h>
        return substring_view(substring_start, substring_length);
    }
    constexpr Utf16View(char16_t const* string, size_t length_in_code_units)

    mutable size_t m_length_in_code_points { NumericLimits<size_t>::max() };
    {
#endif
                return false;
struct Formatter<Utf16View> : Formatter<FormatString> {
            return TypedTransfer<char16_t>::compare(m_string.utf16, other.m_string.utf16, length_in_code_units());
        : m_string { .utf16 = string }

        if (needle.is_empty())

namespace AK {
                return false;
    {
            auto slice = substring_view(index, needle.length_in_code_units());


    using ConstPeekType = Utf16View;

    [[nodiscard]] constexpr Utf16CodePointIterator end() const
            result = __builtin_memcmp(m_string.utf16, other.m_string.utf16, length * sizeof(char16_t));
            return *this == Utf16View { other.characters_without_null_termination(), other.length() };
    }

        size_t count = 0;
        auto second = code_unit_at(index + 1);
    }
    {
        auto needle_length = needle.length_in_code_units();
        if (has_ascii_storage() && other.has_ascii_storage())
            ++m_iterator.ascii;
template<>
        for (auto index = view.find_code_unit_offset(separator); index.has_value(); index = view.find_code_unit_offset(separator)) {
        // Note that this also protects against iterators with different underlying storage.
    {
    {
        }


        }
        if (has_ascii_storage()) {
    {
    }
    [[nodiscard]] constexpr bool has_ascii_storage() const { return m_length_in_code_units >> Detail::UTF16_FLAG == 0; }
    template<typename... Ts>
    {



 *
    {
        }
        auto remaining_code_units = this->remaining_code_units();

            return parse_number<T>(bytes(), trim_whitespace, base);
    {
    {
        return UnicodeUtils::decode_utf16_surrogate_pair(code_point, second);
    }

    constexpr Optional<size_t> find_code_unit_offset_ignoring_case(Utf16View const& needle, size_t start_offset = 0) const

            return TypedTransfer<char>::compare(m_string.ascii, other.m_string.ascii, length_in_code_units());

        VERIFY(has_ascii_storage());
        if (has_ascii_storage())


    {

            return {};
    [[nodiscard]] constexpr ReadonlySpan<char16_t> utf16_span() const
        return substring_view(0, needle_length) == needle;
    }
        return code_point_at(index);
                return 0;
