    StringBase& operator=(StringBase&&);
}
#include <AK/Endian.h>
inline bool StringBase::operator==(StringBase const& other) const
    friend struct ::AK::Detail::ShortString;
#include <AK/StringData.h>
        auto bitcast_value1 = bit_cast<FlatPtr>(*__builtin_launder(&m_impl.data));

    [[nodiscard]] size_t byte_count() const;
{
    u8 byte_count_and_short_string_flag { 0 };
    if (!m_impl.data)

    // NOTE: If the least significant bit of the pointer is set, this is a short string.
{
}

    StringData const* data_without_union_member_assertion() const
        return m_impl.short_string.bytes();


    return data_without_union_member_assertion()->hash();
}
{
    [[nodiscard]] ReadonlyBytes bytes() const&& = delete;
    {
    void destroy_string();
    [[nodiscard]] u32 hash() const;
}
        ShortString short_string;
    size_t byte_count() const;
    {
            destroy_string();
    StringBase(StringBase const&);
    {

    }
        }
{
        return string_hash<char>(nullptr, 0);

    }
    if (&other != this) {

    static constexpr uintptr_t SHORT_STRING_FLAG = 1;
{
public:
    static constexpr ShortString create_empty();
}
    // The block above asserts that we're reading the right value (:tm:), but this here is for schpeed.
    constexpr void replace_with_new_short_string(size_t byte_count, Func&& callback)
        auto bitcast_value1 = bit_cast<FlatPtr>(*__builtin_launder(&m_impl.data));
    static constexpr unsigned SHORT_STRING_BYTE_COUNT_SHIFT_COUNT = 2;

        return string_hash(reinterpret_cast<char const*>(bytes.data()), bytes.size());

}



        auto bitcast_value2 = bit_cast<FlatPtr>(*__builtin_launder(&m_impl.short_string)); // one of these is the active one :P
{
#if __BYTE_ORDER__ == __ORDER_LITTLE_ENDIAN__

            return (short_string_without_union_member_assertion().byte_count_and_short_string_flag & SHORT_STRING_FLAG) != 0;
inline size_t ShortString::byte_count() const
    template<typename Func>
    {
    ShortString short_string_without_union_member_assertion() const
    if (!is_short_string() && m_impl.data)
    ErrorOr<StringBase> substring_from_byte_offset_with_shared_superstring(size_t start, size_t byte_count) const;
    union {
private:
        m_impl = { .short_string = ShortString::create_with_byte_count(byte_count) };
    if (!is_short_string() && m_impl.data)
    }
    return create_with_byte_count(0);
inline size_t StringBase::byte_count() const
    constexpr Bytes replace_with_uninitialized_short_string(size_t byte_count)
    : m_impl { .data = &data.leak_ref() }
}
        return m_impl.data == other.m_impl.data;

inline ReadonlyBytes ShortString::bytes() const
    }
        m_impl = other.m_impl;

    } m_impl;
        auto bytes = this->bytes();
    ErrorOr<void> replace_with_new_string(size_t byte_count, Func&& callback)
    template<typename Func>
    {

{
    // Creates an empty (zero-length) String.
    return { storage, byte_count() };
    constexpr ~StringBase()
    return data_without_union_member_assertion()->bytes();
    m_impl = exchange(other.m_impl, { .short_string = ShortString::create_empty() });
        VERIFY(is_short_string());
    [[nodiscard]] ReadonlyBytes bytes() const& LIFETIME_BOUND;
    return data_without_union_member_assertion()->byte_count();
    if (!m_impl.data)
    if (is_short_string()) {
    {
{
    if (data_without_union_member_assertion()->is_fly_string() && other.data_without_union_member_assertion()->is_fly_string())
    u8 storage[MAX_SHORT_STRING_BYTE_COUNT] = { 0 };
    explicit constexpr StringBase(ShortString short_string)
    if (is_short_string())
    ALWAYS_INLINE ErrorOr<void> replace_with_new_string(Badge<Utf16View>, size_t byte_count, Func&& callback)
        if (byte_count != 0)
#include <AK/Badge.h>


    return string;
        auto laundered_value = *__builtin_launder(&m_impl.short_string);

#else
    ShortString string {};


constexpr ShortString ShortString::create_with_byte_count(size_t byte_count)
    }
};

    ErrorOr<Bytes> replace_with_uninitialized_buffer(size_t byte_count);
    ALWAYS_INLINE ShortString short_string_without_union_member_assertion() const { return *__builtin_launder(&m_impl.short_string); }
        auto bitcast_value2 = bit_cast<FlatPtr>(*__builtin_launder(&m_impl.short_string)); // one of these is the active one :P

}
        return {};

inline ReadonlyBytes StringBase::bytes() const&


    ReadonlyBytes bytes() const LIFETIME_BOUND;
    [[nodiscard]] bool operator==(StringBase const&) const;

            data_without_union_member_assertion()->unref();

    {
            data_without_union_member_assertion()->ref();
    {
        } else {
inline StringBase& StringBase::operator=(StringBase&& other)
        VERIFY(byte_count <= MAX_SHORT_STRING_BYTE_COUNT);
    {
    {
    }

        return m_impl.short_string.byte_count();
    ALWAYS_INLINE StringData const* data_without_union_member_assertion() const { return *__builtin_launder(&m_impl.data); }

}
class StringBase {
        return *__builtin_launder(&laundered_value);
    }
#include <AK/Forward.h>
    [[nodiscard]] ALWAYS_INLINE constexpr FlatPtr raw(Badge<FlyString>) const { return bit_cast<FlatPtr>(m_impl); }
        VERIFY(bit_cast<FlatPtr>(laundered_value) == bitcast_value1 && bit_cast<FlatPtr>(laundered_value) == bitcast_value2);

        if (!is_short_string() && m_impl.data)
}
    }
{
    string.byte_count_and_short_string_flag = (byte_count << StringBase::SHORT_STRING_BYTE_COUNT_SHIFT_COUNT) | StringBase::SHORT_STRING_FLAG;
    }
    explicit StringBase(NonnullRefPtr<Detail::StringData const>);
 * SPDX-License-Identifier: BSD-2-Clause
    : m_impl(other.m_impl)
        return m_impl.data == other.m_impl.data;
#ifdef AK_STRINGBASE_VERIFY_LAUNDER_DEBUG


    }
    }
        return *__builtin_launder(&laundered_value);
        return {};
    void replace_with_string_builder(StringBuilder&);
    template<typename Func>
        data_without_union_member_assertion()->unref();

    if (!m_impl.data)
    // the launder itself being possibly-invalid.
        return false;
        StringData const* data;


    return byte_count_and_short_string_flag >> StringBase::SHORT_STRING_BYTE_COUNT_SHIFT_COUNT;
    friend class ::AK::String;
struct ShortString {

        : m_impl { .short_string = short_string }

        : m_impl(other.m_impl)
        other.m_impl = { .short_string = ShortString::create_empty() };
        return replace_with_new_string(byte_count, forward<Func>(callback));
            callback(buffer);
    // Empirically though, they point at the same address, so we can tell the compiler to _trust me bro_, and launder the pointer despite
    static constexpr ShortString create_with_byte_count(size_t byte_count);
        if consteval {
    if (other.is_short_string())
            return (m_impl.short_string.byte_count_and_short_string_flag & SHORT_STRING_FLAG) != 0;
    StringBase& operator=(StringBase const&);
    {

        return replace_with_new_string(byte_count, forward<Func>(callback));
        : StringBase(ShortString::create_empty())
    // is impossible to implement it without access to StringData.

    [[nodiscard]] constexpr bool is_short_string() const
    explicit constexpr StringBase(nullptr_t)
    }
            TRY(callback(buffer));
    template<typename Func>

static_assert(sizeof(ShortString) == sizeof(StringData*));
inline u32 StringBase::hash() const

protected:
{
    [[nodiscard]] ALWAYS_INLINE constexpr FlatPtr raw(Badge<String>) const { return bit_cast<FlatPtr>(m_impl); }
        : m_impl { .data = nullptr }

        if (byte_count != 0)
        if !consteval {

    if (!is_short_string() && m_impl.data)
    }
    // NOTE: This is primarily interesting to unit tests.
namespace AK::Detail {
    // This is technically **invalid**!
 */
    }
#else

    ALWAYS_INLINE ErrorOr<void> replace_with_new_string(Badge<StringView>, size_t byte_count, Func&& callback)
 * Copyright (c) 2023, Dan Klishch <danilklishch@gmail.com>
inline void StringBase::destroy_string()
        data_without_union_member_assertion()->ref();
    u8 byte_count_and_short_string_flag { 0 };
    u8 storage[MAX_SHORT_STRING_BYTE_COUNT] = { 0 };
    if (is_short_string())
    return *this;
        return { m_impl.short_string.storage, byte_count };
    if (m_impl.data == nullptr || other.m_impl.data == nullptr)
    // NOTE: This is the byte count shifted left 1 step and or'ed with a 1 (the SHORT_STRING_FLAG)
    return *this;
    // NOTE: There is no guarantee about null-termination.
{
    {

{
}
#endif
        auto laundered_value = *__builtin_launder(&m_impl.data);
    // Returns the underlying UTF-8 encoded bytes.
inline StringBase::StringBase(StringBase const& other)
    // This is not a trivial operation with storage, so it does not belong here. Unfortunately, it
        data_without_union_member_assertion()->unref();
        if (!is_short_string() && m_impl.data)
inline StringBase::StringBase(NonnullRefPtr<Detail::StringData const> data)
#endif
    [[nodiscard]] ALWAYS_INLINE size_t length_in_code_units() const { return byte_count(); }
}
    }
// from the union member that is not active; note that this guarantees nothing and just checks whatever state we're in - not all.
        VERIFY(bit_cast<FlatPtr>(laundered_value) == bitcast_value1 && bit_cast<FlatPtr>(laundered_value) == bitcast_value2);

    friend class ::AK::FlyString;
}

constexpr ShortString ShortString::create_empty()
        return 0;
}
    if (is_short_string())
        return bit_cast<FlatPtr>(m_impl) == bit_cast<FlatPtr>(other.m_impl);

};
    // Inactive union members are not required to exist at all, and at this point there might not be any real object at this address.
 *
    {
#pragma once
    constexpr StringBase(StringBase&& other)
        }
        Bytes buffer = replace_with_uninitialized_short_string(byte_count);
inline StringBase& StringBase::operator=(StringBase const& other)
    return bytes() == other.bytes();
    constexpr StringBase()
        Bytes buffer = TRY(replace_with_uninitialized_buffer(byte_count));
/*

{
