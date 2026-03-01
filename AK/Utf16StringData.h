public:
#pragma once
    enum class StorageType : u8 {
    {
    }
    [[nodiscard]] static constexpr size_t offset_of_string_storage()
        return { m_ascii_data, length_in_code_units() };
        No,
    [[nodiscard]] ALWAYS_INLINE bool has_ascii_storage() const { return m_length_in_code_units >> Detail::UTF16_FLAG == 0; }
    {
    [[nodiscard]] ALWAYS_INLINE bool operator==(Utf16View const& other) const
    }
        : m_length_in_code_units(code_unit_length)


 * Copyright (c) 2025, Tim Flynn <trflynn89@ladybird.org>
    [[nodiscard]] ALWAYS_INLINE bool operator==(Utf16StringData const& other) const
        UTF16,
        ASSERT(has_ascii_storage());
        return m_length_in_code_points;
    size_t m_length_in_code_units { 0 };

    {
    static NonnullRefPtr<Utf16StringData> to_well_formed(Utf16View const&);
            m_hash = utf16_view().hash();
/*

    mutable bool m_is_fly_string { false };
    [[nodiscard]] ALWAYS_INLINE size_t length_in_code_units() const { return m_length_in_code_units & ~(1uz << Detail::UTF16_FLAG); }
    {
    static NonnullRefPtr<Utf16StringData> from_utf8(StringView, AllowASCIIStorage);
    [[nodiscard]] size_t calculate_code_point_length() const;
    // allowed to create a string larger than 2**63 - 1.
#include <AK/RefCounted.h>
        return utf16_view() == other;
    {



        if (m_length_in_code_points == NumericLimits<size_t>::max())
    }
    }
    // to 1 for UTF-16 storage. This shrinks the size of most UTF-16 string related classes, at the cost of not being
            m_has_hash = true;
        view.m_length_in_code_points = m_length_in_code_points;
namespace AK::Detail {
    {
            return ascii_view() == other;





 *


    [[nodiscard]] ALWAYS_INLINE size_t length_in_code_points() const
    {
        if (!m_has_hash) {
    ALWAYS_INLINE Utf16StringData(StorageType storage_type, size_t code_unit_length)
    [[nodiscard]] ALWAYS_INLINE StringView ascii_view() const LIFETIME_BOUND
    ALWAYS_INLINE void mark_as_fly_string(Badge<Utf16FlyString>) const { m_is_fly_string = true; }
    [[nodiscard]] ALWAYS_INLINE Utf16View utf16_view() const LIFETIME_BOUND
    mutable bool m_has_hash { false };
    mutable size_t m_length_in_code_points { NumericLimits<size_t>::max() };

void did_destroy_utf16_fly_string_data(Badge<Detail::Utf16StringData>, Detail::Utf16StringData const&);

            m_length_in_code_units |= 1uz << Detail::UTF16_FLAG;
        }
 */
    ~Utf16StringData()
        if (is_fly_string())
    };

    }
            return { m_ascii_data, length_in_code_units() };
        char16_t m_utf16_data[0];
        Yes,
            return this == &other;
        return utf16_view() == Utf16View { other.characters_without_null_termination(), other.length() };
    static NonnullRefPtr<Utf16StringData> from_utf32(Utf32View const&);

        if (is_fly_string() && other.is_fly_string())
private:
#include <AK/Utf16View.h>
    [[nodiscard]] ALWAYS_INLINE bool has_utf16_storage() const { return m_length_in_code_units >> Detail::UTF16_FLAG != 0; }
        ASCII,
    // We store whether this string has ASCII or UTF-16 storage by setting the most significant bit of m_length_in_code_units
    mutable u32 m_hash { 0 };
    void operator delete(void* ptr)

    {
    static NonnullRefPtr<Utf16StringData> from_string_builder(StringBuilder&);
    enum class AllowASCIIStorage : u8 {
#include <AK/Types.h>
    }

    }
};

    static NonnullRefPtr<Utf16StringData> from_utf16(Utf16View const&);

    ALWAYS_INLINE u32 hash() const

    }
}
        if (storage_type == StorageType::UTF16)
    };
        char m_ascii_data[0];
    {

    static NonnullRefPtr<Utf16StringData> create_from_code_point_iterable(ViewType const&);
    static NonnullRefPtr<Utf16StringData> from_ascii(ReadonlyBytes);
    template<typename ViewType>
    [[nodiscard]] ALWAYS_INLINE bool operator==(StringView const& other) const
        return utf16_view() == other.utf16_view();

    {
    }
    union {
        if (has_ascii_storage())
            return length_in_code_units();
 * SPDX-License-Identifier: BSD-2-Clause

        return offsetof(Utf16StringData, m_ascii_data);

        return view;
#include <AK/Span.h>
            did_destroy_utf16_fly_string_data({}, *this);

    }
#include <AK/NumericLimits.h>

        if (has_ascii_storage())

        Utf16View view { m_utf16_data, length_in_code_units() };
#include <AK/StringView.h>
        free(ptr);

    {
    static NonnullRefPtr<Utf16StringData> create_uninitialized(StorageType storage_type, size_t code_unit_length);
            m_length_in_code_points = calculate_code_point_length();
class Utf16StringData final : public RefCounted<Utf16StringData> {
    static ErrorOr<NonnullRefPtr<Utf16StringData>> from_ipc_stream(Stream&, size_t length_in_code_units, bool is_ascii);
    [[nodiscard]] ALWAYS_INLINE bool is_fly_string() const { return m_is_fly_string; }
    }

        if (has_ascii_storage())
        return m_hash;
#include <AK/NonnullRefPtr.h>
    };
