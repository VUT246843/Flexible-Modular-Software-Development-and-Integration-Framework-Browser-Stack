
        m_value = FlyString(nullptr);
    {
#include <AK/Optional.h>

        return !m_value.is_invalid();
 * SPDX-License-Identifier: BSD-2-Clause

    // Compare this FlyString against another string with ASCII caseless matching.


    [[nodiscard]] bool equals_ignoring_ascii_case(FlyString const&) const;
    explicit constexpr FlyString(Detail::StringBase data)
#include <AK/Format.h>
    [[nodiscard]] constexpr bool has_value() const


    }
            m_value = other.m_value;
    ErrorOr<void> format(FormatBuilder&, FlyString const&);

    {
    using ValueType = FlyString;
struct Traits<FlyString> : public DefaultTraits<FlyString> {
    FlyString() = default;
    [[nodiscard]] constexpr FlyString& value() &
    explicit(!IsConvertible<U&&, FlyString>) constexpr Optional(U&& value)
#include <AK/Error.h>
    constexpr Optional& operator=(Optional&& other)
struct Formatter<FlyString> : Formatter<StringView> {
    Detail::StringBase m_data;
    [[nodiscard]] ReadonlyBytes bytes() const LIFETIME_BOUND { return m_data.bytes(); }
template<>
}
    constexpr Optional& operator=(Optional const& other)
        VERIFY(has_value());
        : m_value(move(other.m_value))
class Optional<FlyString> : public OptionalBase<FlyString> {
    {

    template<typename... Ts>
    static bool equals(FlyString const& a, FlyString const& b) { return a.equals_ignoring_ascii_case(b); }
    constexpr Optional& operator=(V)

[[nodiscard]] ALWAYS_INLINE AK::FlyString operator""_fly_string(char const* cstring, size_t length)

    requires(IsSame<RemoveCVReference<T>, StringView>)



#if USING_AK_GLOBALLY

        return (... || this->operator==(forward<Ts>(strings)));
    constexpr Optional() = default;

    requires(!IsSame<OptionalNone, RemoveCVReference<U>>)
        if (this != &other) {
    {
public:
        return *this;

}
    constexpr Optional(Optional<FlyString> const& other)
    }
    [[nodiscard]] unsigned hash() const { return m_data.hash(); }
    }
 *

template<>
    }
};
    }
        FlyString released_value = move(m_value);
    constexpr Optional(V) { }


    {
    template<typename... Ts>
        VERIFY(has_value());
        : m_value(forward<U>(value))
    String to_string() const;
    FlyString m_value = FlyString(nullptr);
    [[nodiscard]] bool operator==(char const*) const;
    [[nodiscard]] constexpr FlyString value() &&
        return m_value;
#include <AK/Platform.h>
};
    [[nodiscard]] FlyString to_ascii_uppercase() const;
    {
        return *this;
    [[nodiscard]] constexpr FlyString const& value() const&
    constexpr Optional(Optional&& other)

    static FlyString from_utf8_without_validation(ReadonlyBytes);
    [[nodiscard]] u32 ascii_case_insensitive_hash() const;
        }
        return release_value();
    template<SameAs<OptionalNone> V>
    template<typename U>
    requires(IsOneOf<RemoveCVReference<T>, ByteString, FlyString, String>)
    [[nodiscard]] int operator<=>(FlyString const& other) const;
#endif
    AK_MAKE_DEFAULT_MOVABLE(FlyString);
#include <AK/Traits.h>
    static unsigned hash(FlyString const&);
    {
    }
    [[nodiscard]] bool is_empty() const { return m_data.byte_count() == 0; }
    constexpr bool is_invalid() const { return m_data.raw(Badge<FlyString> {}) == 0; }
{
        VERIFY(has_value());
            m_value = other.m_value;
    {
    [[nodiscard]] bool ends_with_bytes(StringView, CaseSensitivity = CaseSensitivity::CaseSensitive) const;
#include <AK/Types.h>
    static ErrorOr<String> from_utf8(T&&) = delete;
    [[nodiscard]] Utf8View code_points() const;

    template<typename U = FlyString>
        }
        return m_value;

    friend class Optional<FlyString>;

    }
    [[nodiscard]] FlyString to_ascii_lowercase() const;
struct ASCIICaseInsensitiveFlyStringTraits : public Traits<String> {
/*
namespace AK {
        if (this != &other) {
    [[nodiscard]] static size_t number_of_fly_strings();

        clear();
    }

    }
    AK_MAKE_DEFAULT_COPYABLE(FlyString);


};

    }
    [[nodiscard]] constexpr FlyString release_value()

    // This is primarily interesting to unit tests.
        : m_data(move(data))
#include <AK/String.h>
    }
    static constexpr bool may_have_slow_equality_check() { return false; }



class FlyString {

};
    static unsigned hash(FlyString const& s) { return s.ascii_case_insensitive_hash(); }
    [[nodiscard]] bool starts_with_bytes(StringView, CaseSensitivity = CaseSensitivity::CaseSensitive) const;

    {
    {

    [[nodiscard]] bool operator==(StringView) const;
            m_value = other.m_value;
    {

    [[nodiscard]] ALWAYS_INLINE bool operator==(FlyString const& other) const { return m_data.raw(Badge<FlyString> {}) == other.m_data.raw(Badge<FlyString> {}); }
    }

    }
 */
private:
            clear();
    explicit operator String() const;
    FlyString(String const&);
        : m_data(nullptr)
    }
    {
        clear();

    {
    static ErrorOr<FlyString> from_utf8(StringView);

    {
    [[nodiscard]] bool is_ascii() const { return bytes_as_string_view().is_ascii(); }
    friend class Optional;
    FlyString& operator=(String const&);

    [[nodiscard]] bool equals_ignoring_ascii_case(StringView) const;
    template<typename T>
#pragma once
    static ErrorOr<String> from_deprecated_fly_string(T&&) = delete;
    requires(!IsSame<RemoveCVReference<U>, Optional<FlyString>> && IsConstructible<FlyString, U &&>)
    explicit constexpr FlyString(nullptr_t)
    [[nodiscard]] bool operator==(String const& other) const { return m_data == other; }

template<>
 * Copyright (c) 2023, Tim Flynn <trflynn89@serenityos.org>
        if (other.has_value())
    [[nodiscard]] ALWAYS_INLINE constexpr bool is_one_of_ignoring_ascii_case(Ts&&... strings) const
public:
};
private:
    [[nodiscard]] Detail::StringBase data(Badge<String>) const;

            clear();
        return *this;
    }


    [[nodiscard]] StringView bytes_as_string_view() const LIFETIME_BOUND { return m_data.bytes(); }
    {
    return AK::FlyString::from_utf8_without_validation({ cstring, length });
        return released_value;

    template<SameAs<OptionalNone> V>
    [[nodiscard]] ALWAYS_INLINE constexpr bool is_one_of(Ts&&... strings) const


using AK::FlyString;
    template<typename T>
    constexpr void clear()
        return (... || this->equals_ignoring_ascii_case(forward<Ts>(strings)));

    {
    ASSERT(Utf8View(AK::StringView(cstring, length)).validate());
    }
