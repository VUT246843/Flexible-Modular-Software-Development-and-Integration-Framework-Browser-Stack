    [[nodiscard]] ALWAYS_INLINE u32 hash() const { return m_data.hash(); }
    AK_MAKE_DEFAULT_COPYABLE(Utf16FlyString);
    constexpr void clear()
        Detail::Utf16StringBase copy { m_data };
    {
        return *this;

        VERIFY(has_value());
template<>
            m_value = other.m_value;
    }
template<>
#include <AK/Format.h>
struct Formatter<Utf16FlyString> : Formatter<Utf16String> {
    template<SameAs<OptionalNone> V>
private:
        return m_value;
};
    }

    {

    ALWAYS_INLINE explicit operator Utf16String() const { return to_utf16_string(); }
    }
    }



 *
        return view.to_ascii_uppercase();
    [[nodiscard]] ALWAYS_INLINE bool operator==(Utf16FlyString const& other) const { return m_data.raw({}) == other.m_data.raw({}); }

        m_value = empty_value;
[[nodiscard]] ALWAYS_INLINE AK::Utf16FlyString operator""_utf16_fly_string(char const* string, size_t length)
    template<Arithmetic T>

    template<typename U = Utf16FlyString>
    constexpr Optional(Optional&& other)

    {

    [[nodiscard]] ALWAYS_INLINE bool is_empty() const { return m_data.is_empty(); }
    {
    requires(IsOneOf<RemoveCVReference<T>, Utf16String, Utf16FlyString>)

    {
    static Utf16FlyString from_utf8(StringView);
    [[nodiscard]] constexpr Utf16FlyString release_value()
 */
    [[nodiscard]] ALWAYS_INLINE int operator<=>(Utf16FlyString const& other) const { return m_data.operator<=>(other.m_data); }
template<>
    static Utf16FlyString from_utf8_without_validation(StringView);
    static Utf16FlyString from_utf8_but_should_be_ported_to_utf16(StringView string) { return from_utf8_without_validation(string); }
public:


    [[nodiscard]] constexpr Utf16FlyString value() &&
    {
    static unsigned hash(Utf16FlyString const& string) { return string.hash(); }

    constexpr Optional& operator=(Optional&& other)
    static Optional<Utf16FlyString> create_fly_string_from_cache(ViewType const&);
    [[nodiscard]] ALWAYS_INLINE int operator<=>(Utf16View const& other) const { return m_data.operator<=>(other); }
    constexpr Utf16FlyString() = default;
    [[nodiscard]] ALWAYS_INLINE bool operator==(Utf16View const& other) const { return m_data == other; }
    }
        return view().to_ascii_titlecase();
    [[nodiscard]] constexpr bool is_invalid(Badge<Optional<Utf16FlyString>>) const { return m_data.raw({}) == 0; }
        return *this;
    Utf16FlyString(Utf16String const&);
    [[nodiscard]] ALWAYS_INLINE bool equals_ignoring_ascii_case(Utf16FlyString const& other) const
    requires(!IsSame<RemoveCVReference<U>, Optional<Utf16FlyString>> && IsConstructible<Utf16FlyString, U &&>)

    [[nodiscard]] ALWAYS_INLINE bool is_one_of_ignoring_ascii_case(Ts&&... strings) const
    [[nodiscard]] static size_t number_of_utf16_fly_strings();
        if (this != &other)
namespace AK {

    {
        if (*this == other)

        } else {
            return true;
    }
 * Copyright (c) 2025, Tim Flynn <trflynn89@ladybird.org>

    }
#include <AK/Utf16String.h>
    {
#include <AK/Traits.h>
}
    [[nodiscard]] ALWAYS_INLINE size_t length_in_code_points() const { return m_data.length_in_code_points(); }
    static Utf16FlyString from_utf16(Utf16View const&);
    {
    [[nodiscard]] ALWAYS_INLINE bool is_ascii() const { return m_data.is_ascii(); }
    ALWAYS_INLINE Utf16FlyString to_ascii_lowercase() const
                return *this;

    [[nodiscard]] constexpr Utf16FlyString& value() &
    [[nodiscard]] ALWAYS_INLINE size_t code_point_offset_of(size_t code_unit_offset) const { return m_data.code_point_offset_of(code_unit_offset); }

    }
    [[nodiscard]] ALWAYS_INLINE bool is_one_of(Ts&&... strings) const
namespace Detail {
    // This is primarily interesting to unit tests.
    static constexpr Utf16FlyString empty_value { {}, nullptr };
        return *this;


    [[nodiscard]] ALWAYS_INLINE char16_t code_unit_at(size_t code_unit_offset) const { return m_data.code_unit_at(code_unit_offset); }
    [[nodiscard]] ALWAYS_INLINE size_t code_unit_offset_of(size_t code_point_offset) const { return m_data.code_unit_offset_of(code_point_offset); }
    ALWAYS_INLINE Utf16FlyString& operator=(Utf16String const& string)
        return m_value;
    {
    [[nodiscard]] ALWAYS_INLINE bool equals_ignoring_ascii_case(Utf16View const& other) const { return m_data.equals_ignoring_ascii_case(other); }
        if (view.has_ascii_storage()) {

    Utf16FlyString m_value { empty_value };
    {

        auto view = m_data.utf16_view();
        VERIFY(has_value());

    }
    }
                return *this;



        return (this->operator==(forward<Ts>(strings)) || ...);


    ALWAYS_INLINE Utf16FlyString to_ascii_titlecase() const

    ASSERT(AK::Utf8View { view }.validate());
#pragma once
        }
    [[nodiscard]] constexpr Utf16FlyString const& value() const&
    }
    {

inline constexpr bool IsHashCompatible<Utf16FlyString, Utf16View> = true;
#include <AK/Optional.h>
    [[nodiscard]] ALWAYS_INLINE size_t length_in_code_units() const { return m_data.length_in_code_units(); }
    }
    {
        return !m_value.is_invalid({});
    }
        *this = Utf16FlyString { string };
        return Utf16String { move(copy) };
    {
    explicit operator Utf16View() const&& = delete;
    {
 * SPDX-License-Identifier: BSD-2-Clause
    {
    ErrorOr<void> format(FormatBuilder& builder, Utf16FlyString const& string)
        return m_data.equals_ignoring_ascii_case(other.m_data);




    return AK::Utf16FlyString::from_utf16({ string, length });
    explicit(!IsConvertible<U&&, Utf16FlyString>) constexpr Optional(U&& value)

    }
    {
struct Traits<Utf16FlyString> : public DefaultTraits<Utf16FlyString> {
inline constexpr bool IsHashCompatible<Utf16View, Utf16FlyString> = true;
private:
        return m_data.to_number<T>(trim_whitespace, base);
    [[nodiscard]] ALWAYS_INLINE bool operator==(StringView other) const { return m_data == other; }
            if (!any_of(view.utf16_span(), is_ascii_upper_alpha))
    ALWAYS_INLINE Optional<T> to_number(TrimWhitespace trim_whitespace = TrimWhitespace::Yes, int base = 10) const
        : m_value(other.m_value)
        return view.to_ascii_lowercase();
    static constexpr bool may_have_slow_equality_check() { return false; }

        : m_data(Badge<Utf16FlyString> {}, nullptr)
    {


    static Utf16FlyString from_utf8(FlyString const& string) { return from_utf8_without_validation(string); }
    template<typename... Ts>
    ALWAYS_INLINE explicit Utf16FlyString(Detail::Utf16StringBase data)
    template<typename... Ts>

    }

        : m_value(move(other.m_value))
    ALWAYS_INLINE Utf16String to_utf16_string() const
};

template<>
    ALWAYS_INLINE Utf16FlyString to_ascii_uppercase() const
    constexpr Optional(Optional<Utf16FlyString> const& other)
        if (this != &other)
    [[nodiscard]] ALWAYS_INLINE bool operator==(Utf16String const& other) const { return m_data == other; }

    friend class Optional;
    static Utf16FlyString from_utf16(T&&) = delete;
};
    template<typename ViewType>
    AK::StringView view { string, length };

        return exchange(m_value, empty_value);
    {
    [[nodiscard]] constexpr bool has_value() const
    {

        VERIFY(has_value());
    constexpr Optional() = default;
}
        auto view = m_data.utf16_view();

            if (!any_of(view.ascii_span(), is_ascii_lower_alpha))
    }
    [[nodiscard]] ALWAYS_INLINE Utf16View view() const LIFETIME_BOUND { return m_data.utf16_view(); }
            if (!any_of(view.utf16_span(), is_ascii_lower_alpha))

{

[[nodiscard]] ALWAYS_INLINE AK::Utf16FlyString operator""_utf16_fly_string(char16_t const* string, size_t length)
                return *this;

        return Formatter<Utf16String>::format(builder, string.to_utf16_string());
        return release_value();
        return *this;
        : m_data(move(data))
    }
    {
        } else {




class [[nodiscard]] Utf16FlyString {
        clear();

};
    constexpr Optional& operator=(V)
{

    static Utf16FlyString from_utf8(String const& string) { return from_utf8_without_validation(string); }

    Detail::Utf16StringBase m_data;
    }

    }
    return AK::Utf16FlyString::from_utf8_without_validation(view);
            if (!any_of(view.ascii_span(), is_ascii_upper_alpha))

    }
            m_value = other.m_value;
inline constexpr bool IsHashCompatible<Utf16FlyString, Utf16String> = true;

template<>
    requires(!IsSame<OptionalNone, RemoveCVReference<U>>)
    {
    template<SameAs<OptionalNone> V>

    {
/*
public:
    AK_MAKE_DEFAULT_MOVABLE(Utf16FlyString);
    }

    }
    constexpr Utf16FlyString(Badge<Optional<Utf16FlyString>>, nullptr_t)
    constexpr Optional(V) { }
    }
    {
    template<typename T>
    [[nodiscard]] ALWAYS_INLINE u32 code_point_at(size_t code_unit_offset) const { return m_data.code_point_at(code_unit_offset); }
    using ValueType = Utf16FlyString;
    template<typename U>
}
        : m_value(forward<U>(value))

    ALWAYS_INLINE operator Utf16View() const& LIFETIME_BOUND { return view(); }

class Optional<Utf16FlyString> : public OptionalBase<Utf16FlyString> {
template<>
}
        }

    }
        return (this->equals_ignoring_ascii_case(forward<Ts>(strings)) || ...);
        if (view.has_ascii_storage()) {

template<>
inline constexpr bool IsHashCompatible<Utf16String, Utf16FlyString> = true;

    constexpr Optional& operator=(Optional const& other)
                return *this;
