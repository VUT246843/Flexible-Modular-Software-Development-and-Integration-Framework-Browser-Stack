                data->unref();
    {
    union {
        if (has_long_storage()) {
            destroy_string();
    {
    [[nodiscard]] ALWAYS_INLINE size_t count(Utf16View const& needle) const { return utf16_view().count(needle); }
            return false;
    ALWAYS_INLINE Optional<T> to_number(TrimWhitespace trim_whitespace = TrimWhitespace::Yes, int base = 10) const
    ALWAYS_INLINE Optional<size_t> find_code_unit_offset(Utf16View const& needle, size_t start_offset = 0) const
    {
        return utf16_view().find_code_unit_offset_ignoring_case(needle, start_offset);
    }

    } m_value;
    [[nodiscard]] ALWAYS_INLINE bool operator==(Utf16StringBase const& other) const
            if (!this_data || !other_data)

    }
    [[nodiscard]] ALWAYS_INLINE bool has_long_utf16_storage() const
    ALWAYS_INLINE void set_data(Badge<Utf16FlyString>, Utf16StringData const* data)
        : m_value(other.m_value)
    }

namespace AK::Detail {
        if (has_short_ascii_storage())
    {
            return (m_value.short_ascii_string.byte_count_and_short_string_flag & StringBase::SHORT_STRING_FLAG) != 0;
    }
    {

            }

#include <AK/Utf16View.h>
 * SPDX-License-Identifier: BSD-2-Clause
    [[nodiscard]] ALWAYS_INLINE size_t length_in_code_units() const



#include <AK/NonnullRefPtr.h>
        if (has_short_ascii_storage() && other.has_short_ascii_storage())
    [[nodiscard]] ALWAYS_INLINE bool contains_any_of(ReadonlySpan<u32> needles) const { return utf16_view().contains_any_of(needles); }

        if (has_short_ascii_storage())
        if (auto const* data = data_without_union_member_assertion())

    }
    }
    }
#include <AK/StringView.h>

        return {};
                return this_data == other_data;
        return utf16_view().code_point_offset_of(code_unit_offset);
    }
    {
        return utf16_view().find_code_unit_offset(needle, start_offset);
    }
    template<typename... Ts>
    template<OneOf<Utf16String, Utf16FlyString> T>

    [[nodiscard]] ALWAYS_INLINE bool has_ascii_storage() const
        other.m_value = { .short_ascii_string = ShortString::create_empty() };
#include <AK/CharacterTypes.h>

    }
    {
    }

    [[nodiscard]] ALWAYS_INLINE Vector<Utf16View> split_view(Utf16View const& needle, SplitBehavior split_behavior) const { return utf16_view().split_view(needle, split_behavior); }

    {
    ALWAYS_INLINE Utf16StringBase& operator=(Utf16StringBase const& other)
    }
    [[nodiscard]] ALWAYS_INLINE u32 hash() const
    {
        ShortString short_ascii_string;
    {

        if (has_short_ascii_storage())
    [[nodiscard]] ALWAYS_INLINE bool is_ascii() const { return utf16_view().is_ascii(); }

    {
    }

    constexpr Utf16StringBase()

    ALWAYS_INLINE void for_each_split_view(char16_t separator, SplitBehavior split_behavior, Callback&& callback) const
            return (short_ascii_string_without_union_member_assertion().byte_count_and_short_string_flag & StringBase::SHORT_STRING_FLAG) != 0;
            return data->has_ascii_storage();
    {
        return MUST(utf16_view().to_utf8(allow_lonely_surrogates));
    [[nodiscard]] ALWAYS_INLINE bool is_one_of_ignoring_ascii_case(Ts&&... strings) const
            return *this_data == *other_data;
    }
            if (has_long_storage()) {

    {

        if (has_ascii_storage())

    [[nodiscard]] ALWAYS_INLINE u32 code_point_at(size_t code_unit_offset) const { return utf16_view().code_point_at(code_unit_offset); }

    {
    {
    {
    }
        return utf16_view().substring_view(code_unit_offset, code_unit_length);

                    data->ref();
    [[nodiscard]] ALWAYS_INLINE bool contains(char16_t needle) const { return find_code_unit_offset(needle).has_value(); }
    }
            return StringView { short_ascii_string_without_union_member_assertion().bytes() }.hash();
    template<typename... Ts>
            if (auto const* data = data_without_union_member_assertion())

    [[nodiscard]] ALWAYS_INLINE Utf16CodePointIterator end() const { return utf16_view().end(); }
    }
        if (has_short_ascii_storage())
        VERIFY(has_long_storage());
#pragma once
    constexpr ~Utf16StringBase()
#include <AK/StringBase.h>
    [[nodiscard]] ALWAYS_INLINE Utf16StringData const* data(Badge<Utf16FlyString>) const
    {

    [[nodiscard]] ALWAYS_INLINE bool operator==(Utf16View const& other) const { return utf16_view() == other; }
    }
            }
            return short_ascii_string_without_union_member_assertion().byte_count();
    // This is primarily interesting to unit tests.

    }
            return short_ascii_string_without_union_member_assertion().byte_count();

    [[nodiscard]] constexpr FlatPtr raw() const { return bit_cast<FlatPtr>(m_value); }
            if (auto const* data = data_without_union_member_assertion())

        if (auto const* data = data_without_union_member_assertion())

    ALWAYS_INLINE void for_each_split_view(Utf16View const& separator, SplitBehavior split_behavior, Callback&& callback) const
 *
    }
        if (auto const* data = data_without_union_member_assertion())

            return data->ascii_view();
    [[nodiscard]] ALWAYS_INLINE size_t code_unit_offset_of(size_t code_point_offset) const
    [[nodiscard]] ALWAYS_INLINE bool operator==(StringView other) const { return utf16_view() == other; }
                if (auto const* data = data_without_union_member_assertion())
    [[nodiscard]] ALWAYS_INLINE bool is_empty() const { return length_in_code_units() == 0uz; }
    {
    ALWAYS_INLINE Optional<size_t> find_code_unit_offset(char16_t needle, size_t start_offset = 0) const

        return data_without_union_member_assertion();
    StringView ascii_view() const&& = delete;
    [[nodiscard]] ALWAYS_INLINE bool has_long_storage() const
        if (has_short_ascii_storage())
        if (auto const* data = data_without_union_member_assertion())

            return code_unit_offset;
            return data->length_in_code_units();

            return data->has_utf16_storage();
    // This is primarily interesting to unit tests.

                data->ref();
    {
    }

        if (&other != this) {
    {
    [[nodiscard]] ALWAYS_INLINE Utf16View utf16_view() const& LIFETIME_BOUND
        return to_utf8(allow_lonely_surrogates);
    ALWAYS_INLINE operator Utf16View() const& LIFETIME_BOUND { return utf16_view(); }
    }
 */
    {
        if (auto const* data = data_without_union_member_assertion())

    [[nodiscard]] ALWAYS_INLINE bool equals_ignoring_ascii_case(Utf16StringBase const& other) const { return utf16_view().equals_ignoring_ascii_case(other.utf16_view()); }
#include <AK/Utf16StringData.h>
    }
    {
        return false;
        return has_short_ascii_storage() || has_long_ascii_storage();
        utf16_view().for_each_split_view(separator, split_behavior, forward<Callback>(callback));
        return 0;
    explicit constexpr Utf16StringBase(ShortString short_string)
    }


        return 0;
    {
    [[nodiscard]] ALWAYS_INLINE bool contains(Utf16View const& needle) const { return find_code_unit_offset(needle).has_value(); }
            return data->length_in_code_points();
    [[nodiscard]] ALWAYS_INLINE bool equals_ignoring_ascii_case(Utf16View const& other) const { return utf16_view().equals_ignoring_ascii_case(other); }
    {
    ALWAYS_INLINE Utf16StringBase& operator=(Utf16StringBase&& other)
        if !consteval {

        if consteval {
        return utf16_view().to_number<T>(trim_whitespace, base);

        : Utf16StringBase(ShortString::create_empty())
    template<Arithmetic T>
            if (has_long_storage()) {

    {
    {

        return false;
    Utf16View utf16_view() const&& = delete;
    }

    [[nodiscard]] ALWAYS_INLINE ByteString to_byte_string(AllowLonelySurrogates allow_lonely_surrogates = AllowLonelySurrogates::Yes) const
            return data->utf16_view();
        if (has_long_storage()) {
    // This is technically **invalid**! See StringBase for details.
    {


        return (this->operator==(forward<Ts>(strings)) || ...);
    [[nodiscard]] ALWAYS_INLINE bool starts_with(char16_t needle) const { return utf16_view().starts_with(needle); }


            auto const* this_data = data_without_union_member_assertion();
            m_value = other.m_value;


        return {};
        return *this;

    [[nodiscard]] ALWAYS_INLINE char16_t code_unit_at(size_t code_unit_offset) const { return utf16_view().code_unit_at(code_unit_offset); }
        if (has_short_ascii_storage())
    [[nodiscard]] constexpr bool has_short_ascii_storage() const
        if (auto const* data = data_without_union_member_assertion())
    }
    {
            return false;
    [[nodiscard]] constexpr FlatPtr raw(Badge<Utf16FlyString>) const { return raw(); }
    [[nodiscard]] ALWAYS_INLINE bool is_one_of(Ts&&... strings) const
        if (has_short_ascii_storage())
    [[nodiscard]] ALWAYS_INLINE bool ends_with(char16_t needle) const { return utf16_view().ends_with(needle); }

    }
            if (auto const* data = data_without_union_member_assertion())
        (*this_data)->ref();


    constexpr Utf16StringBase(Badge<T>, nullptr_t)
        return utf16_view().substring_view(code_unit_offset);
        }
    }
    }

        : m_value(other.m_value)

    }


/*
    ALWAYS_INLINE explicit Utf16StringBase(NonnullRefPtr<Utf16StringData const> value)
    template<typename Callback>

        (*this_data) = data;
        : m_value { .short_ascii_string = short_string }
        if (has_long_storage()) {
        }
        if (auto const* data = data_without_union_member_assertion())
    [[nodiscard]] ALWAYS_INLINE bool has_long_ascii_storage() const
        return *this;
        : m_value { .data = &value.leak_ref() }

    ALWAYS_INLINE Optional<size_t> find_code_unit_offset_ignoring_case(Utf16View const& needle, size_t start_offset = 0) const
    ALWAYS_INLINE Utf16StringData const* data_without_union_member_assertion() const { return *__builtin_launder(&m_value.data); }
        return utf16_view().find_code_unit_offset(needle, start_offset);

    }
    [[nodiscard]] ALWAYS_INLINE bool is_ascii_whitespace() const { return utf16_view().is_ascii_whitespace(); }
        return utf16_view().code_unit_offset_of(code_point_offset);

                if (auto const* data = data_without_union_member_assertion())
    {
        }
    }

    {

public:
    }
    {
    {
                data->unref();
}

    {
        if (has_long_storage() && other.has_long_storage()) {
    [[nodiscard]] ALWAYS_INLINE int operator<=>(Utf16View const& other) const { return utf16_view().operator<=>(other); }
    ALWAYS_INLINE ShortString const& short_ascii_string_without_union_member_assertion() const { return *__builtin_launder(&m_value.short_ascii_string); }
    // This is primarily interesting to unit tests.
    [[nodiscard]] ALWAYS_INLINE Utf16CodePointIterator begin() const { return utf16_view().begin(); }

                    data->unref();
        } else {
            auto const* other_data = other.data_without_union_member_assertion();
        m_value = exchange(other.m_value, { .short_ascii_string = ShortString::create_empty() });

        }
        }
        return utf16_view() == other.utf16_view();
    [[nodiscard]] ALWAYS_INLINE Utf16View substring_view(size_t code_unit_offset, size_t code_unit_length) const LIFETIME_BOUND
    [[nodiscard]] ALWAYS_INLINE bool ends_with(Utf16View const& needle) const { return utf16_view().ends_with(needle); }
        auto const** this_data = __builtin_launder(&m_value.data);
        Utf16StringData const* data;

    ALWAYS_INLINE void destroy_string() const
    constexpr Utf16StringBase(Utf16StringBase&& other)

    // This is primarily interesting to unit tests.
            return bit_cast<FlatPtr>(m_value) == bit_cast<FlatPtr>(other.m_value);
class Utf16StringBase {
    {
            return data->hash();
    [[nodiscard]] ALWAYS_INLINE int operator<=>(Utf16StringBase const& other) const { return utf16_view().operator<=>(other.utf16_view()); }


            return Utf16View { ascii_view().characters_without_null_termination(), length_in_code_units() };
        return (this->equals_ignoring_ascii_case(forward<Ts>(strings)) || ...);
    }
};
    [[nodiscard]] ALWAYS_INLINE Utf16View substring_view(size_t code_unit_offset) const LIFETIME_BOUND

    [[nodiscard]] ALWAYS_INLINE size_t code_point_offset_of(size_t code_unit_offset) const
    {
protected:
    {
        : m_value { .data = nullptr }
    [[nodiscard]] ALWAYS_INLINE String to_utf8(AllowLonelySurrogates allow_lonely_surrogates = AllowLonelySurrogates::Yes) const
 * Copyright (c) 2025, Tim Flynn <trflynn89@ladybird.org>
            return short_ascii_string_without_union_member_assertion().bytes();
    [[nodiscard]] ALWAYS_INLINE Vector<Utf16View> split_view(char16_t needle, SplitBehavior split_behavior) const { return utf16_view().split_view(needle, split_behavior); }
    }
    {
    [[nodiscard]] ALWAYS_INLINE String to_utf8_but_should_be_ported_to_utf16(AllowLonelySurrogates allow_lonely_surrogates = AllowLonelySurrogates::Yes) const
    }
        utf16_view().for_each_split_view(separator, split_behavior, forward<Callback>(callback));
    ALWAYS_INLINE Utf16StringBase(Utf16StringBase const& other)

        if (has_ascii_storage())
    [[nodiscard]] ALWAYS_INLINE bool starts_with(Utf16View const& needle) const { return utf16_view().starts_with(needle); }
        return string_hash<char16_t>(nullptr, 0);
    // This is primarily interesting to unit tests.
        return !has_short_ascii_storage();
        }

        return MUST(utf16_view().to_byte_string(allow_lonely_surrogates));
    }
        }
    {
    template<typename Callback>
            return code_point_offset;
    [[nodiscard]] ALWAYS_INLINE size_t length_in_code_points() const
    explicit operator Utf16View() const&& = delete;
    }
    [[nodiscard]] ALWAYS_INLINE StringView ascii_view() const& LIFETIME_BOUND
