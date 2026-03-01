    {
    ALWAYS_INLINE static Utf16String from_utf8(StringView utf8_string)
    template<class SeparatorType, class CollectionType>
/*
    }

[[nodiscard]] ALWAYS_INLINE AK::Utf16String operator""_utf16(char16_t const* string, size_t length)

        VERIFY(has_value());

        (void)UnicodeUtils::code_point_to_utf16(code_point, [&](auto code_unit) {
#include <AK/Format.h>
    constexpr Utf16String(Badge<Optional<Utf16String>>, nullptr_t)
            return *this;
    Utf16String to_casefold() const;
    AK::StringView view { string, length };
        }
    Utf16String to_titlecase(Optional<StringView> const& locale = {}, TrailingCodePointTransformation trailing_code_point_transformation = TrailingCodePointTransformation::Lowercase) const;
        auto short_string = Detail::ShortString::create_with_byte_count(1);
    }

}
    using ValueType = Utf16String;
        if (this != &other)


    }
#include <AK/String.h>
            code_units[length_in_code_units++] = code_unit;
        return formatted("{}", value);
    Utf16String m_value { empty_value };
    using Utf16StringBase::Utf16StringBase;
    constexpr Optional(V) { }


        if (mode == TrimMode::Right || mode == TrimMode::Both)
    ALWAYS_INLINE Utf16String trim_ascii_whitespace(TrimMode mode = TrimMode::Both) const
    {
    static Utf16String from_utf32(Utf32View const&);
            m_value = move(other.m_value);
        return *this;
        return from_utf8_without_validation(utf8_string);
        return *this;
    String to_well_formed_utf8() const;
    }
};
#include <AK/Utf8View.h>
    [[nodiscard]] constexpr Utf16String release_value()
    ALWAYS_INLINE Utf16String to_ascii_titlecase() const
    {

#include <AK/StringView.h>
private:
    Utf16String to_uppercase(Optional<StringView> const& locale = {}) const;
        size_t length_in_code_units = 0;
    constexpr Optional(Optional<Utf16String> const& other)
    {
        VERIFY(has_value());
#include <AK/Traits.h>
};
 *
    {
        return m_value;


{
    template<FloatingPoint T>
    }
    constexpr void clear()

    Utf16String to_lowercase(Optional<StringView> const& locale = {}) const;
#include <AK/Utf16StringData.h>
    ALWAYS_INLINE Utf16String escape_html_entities() const { return utf16_view().escape_html_entities(); }
// UTF-16 string is entirely ASCII, the string is stored as 8-bit bytes.
        if (!needs_trimming)
        if (view.has_ascii_storage()) {
            if (!any_of(view.utf16_span(), is_ascii_lower_alpha))
    }
    {

        if (is_empty())
        Array<char16_t, 2> code_units;
            m_value = other.m_value;
    }
    static Utf16String from_utf16(T&&) = delete;
    {


#include <AK/Error.h>
    }
            if (!any_of(view.ascii_span(), is_ascii_upper_alpha))

    template<typename T>

    }
        : m_value(move(other.m_value))
        } else {
    ALWAYS_INLINE static Utf16String formatted(CheckedFormatString<Parameters...>&& format, Parameters const&... parameters)

        auto view = utf16_view();
        m_value = empty_value;


    template<SameAs<OptionalNone> V>
    static Utf16String from_utf8_without_validation(StringView);
        auto view = utf16_view();
        return exchange(m_value, empty_value);

        short_string.storage[0] = character;
    }
    enum class WithBOMHandling {
                return *this;
    static unsigned hash(Utf16String const& s) { return s.hash(); }

    requires(!IsSame<OptionalNone, RemoveCVReference<U>>)
        if (view.is_empty() || !view.contains(needle))
    {
        if (view.has_ascii_storage()) {
        return builder.to_utf16_string();
        clear();
        } else {
        if (this != &other)


// Utf16String is a strongly owned sequence of Unicode code points encoded as UTF-16.
        return release_value();
}


};
        return Utf16String::from_utf16(utf16_view().trim(code_units, mode));
    constexpr Optional& operator=(Optional const& other)
        return from_utf8_without_validation(utf8_string);
    }
    ASSERT(AK::Utf8View { view }.validate());
#include <AK/NonnullRefPtr.h>



            needs_trimming |= code_units.contains(code_unit_at(length_in_code_units() - 1));


    ALWAYS_INLINE static Utf16String join(SeparatorType const& separator, CollectionType const& collection, StringView format = "{}"sv)
    {
    constexpr Optional& operator=(Optional&& other)

    {
    {
    {
    ErrorOr<void> format(FormatBuilder&, Utf16String const&);

        return view.replace(needle, replacement, replace_mode);

    {
    }
    static Utf16String repeated(u32 code_point, size_t count);
    {
        return from_utf8_without_validation(utf8_string);
    }
    ALWAYS_INLINE static Utf16String from_utf8(String const& utf8_string)


    [[nodiscard]] constexpr bool is_invalid(Badge<Optional<Utf16String>>) const { return raw() == 0; }
    constexpr Optional(Optional&& other)
    static Utf16String from_string_builder(Badge<StringBuilder>, StringBuilder& builder);
    [[nodiscard]] static Utf16String number(T value)
    ALWAYS_INLINE static ErrorOr<Utf16String> try_from_utf8(StringView utf8_string)
                return *this;
// The data may or may not be heap-allocated, and may or may not be reference counted. As a memory optimization, if the
    [[nodiscard]] static Utf16String number(T);
        return utf16_view().to_ascii_titlecase();
        VERIFY(Utf8View { utf8_string }.validate());
        Yes,
//
#include <AK/Utf16StringBase.h>

        bool needs_trimming = false;
    template<typename U>



    [[nodiscard]] constexpr Utf16String value() &&

    }
        return *this;
    return AK::Utf16String::from_utf16({ string, length });
    }
    }
        No,
                return *this;
    explicit constexpr Utf16String(Utf16StringBase&& base)
#include <AK/Utf16View.h>
    };
        return view.to_ascii_uppercase();
        auto view = utf16_view();
    static ErrorOr<Utf16String> from_ipc_stream(Stream&, size_t length_in_code_units, bool is_ascii);

struct Formatter<Utf16String> : Formatter<FormatString> {
        return Utf16String { short_string };
    }

        : Utf16StringBase(move(value))
        return !m_value.is_invalid({});
[[nodiscard]] ALWAYS_INLINE AK::Utf16String operator""_utf16(char const* string, size_t length)
    }


            return {};


public:
};

        return view.replace(needle, replacement, replace_mode);

private:
namespace AK {
    }

    static Utf16String from_utf8_with_replacement_character(StringView, WithBOMHandling = WithBOMHandling::Yes);
    Utf16String to_fullwidth() const;
        });
    }
        if (view.is_empty() || !view.contains(needle))
    }

    requires(!IsSame<RemoveCVReference<U>, Optional<Utf16String>> && IsConstructible<Utf16String, U &&>)
            return *this;

    [[nodiscard]] constexpr Utf16String& value() &
            needs_trimming |= code_units.contains(code_unit_at(0));
    static Utf16String from_ascii_without_validation(ReadonlyBytes);

 */
    ALWAYS_INLINE Utf16String trim(Utf16View const& code_units, TrimMode mode = TrimMode::Both) const
    template<SameAs<OptionalNone> V>

    }
#pragma once
        : m_value(forward<U>(value))
        return trim(" \n\t\v\f\r"sv, mode);
    friend class Optional;

    explicit(!IsConvertible<U&&, Utf16String>) constexpr Optional(U&& value)
    template<typename... Parameters>
    {
public:
        : Utf16StringBase(move(base))
        builder.join(separator, collection, format);

    }
    {
        VariadicFormatParams<AllowDebugOnlyFormatters::No, Parameters...> variadic_format_parameters { parameters... };

    [[nodiscard]] constexpr bool has_value() const
    {
        }
{

        return from_utf8_without_validation(utf8_string);
    {



#include <AK/Badge.h>
    {

template<>
 * Copyright (c) 2025, Tim Flynn <trflynn89@ladybird.org>
    ALWAYS_INLINE static Utf16String from_code_point(u32 code_point)
    }

    {
 * SPDX-License-Identifier: BSD-2-Clause
    {
        if (mode == TrimMode::Left || mode == TrimMode::Both)
    }
    {
    ALWAYS_INLINE explicit Utf16String(NonnullRefPtr<Detail::Utf16StringData const> value)
        StringBuilder builder(StringBuilder::Mode::UTF16);
    {
    requires(IsOneOf<RemoveCVReference<T>, Utf16String, Utf16FlyString>)

    constexpr Optional() = default;
        auto view = utf16_view();
class [[nodiscard]] Optional<Utf16String> : public OptionalBase<Utf16String> {
        StringBuilder builder(StringBuilder::Mode::UTF16);
    }
    {
        : Detail::Utf16StringBase(Badge<Utf16String> {}, nullptr)
    {
    template<Integral T>
    {
template<>


    }
    }
    constexpr Optional& operator=(V)
                return *this;

    ALWAYS_INLINE static Utf16String from_utf8(FlyString const& utf8_string)
    {
            if (!any_of(view.ascii_span(), is_ascii_lower_alpha))
        return from_utf16({ code_units.data(), length_in_code_units });
    Utf16String to_well_formed() const;
    ALWAYS_INLINE Utf16String to_ascii_lowercase() const
        return view.to_ascii_lowercase();

    // These methods require linking LibUnicode.
            return *this;

class [[nodiscard]] Utf16String : public Detail::Utf16StringBase {
    }
    template<typename U = Utf16String>
struct Traits<Utf16String> : public DefaultTraits<Utf16String> {
    [[nodiscard]] constexpr Utf16String const& value() const&
    ALWAYS_INLINE Utf16String to_ascii_uppercase() const
template<>
    }
    }
    {
        : m_value(other.m_value)
    ALWAYS_INLINE Utf16String replace(char16_t needle, Utf16View const& replacement, ReplaceMode replace_mode) const
        VERIFY(has_value());
    return AK::Utf16String::from_utf8_without_validation(view);
        return builder.to_utf16_string();

        if (!Utf8View { utf8_string }.validate())
}
    ALWAYS_INLINE static constexpr Utf16String from_ascii_character(u8 character)
    {
    static Utf16String from_utf16(Utf16View const& utf16_string);
    static constexpr Utf16String empty_value { Badge<Optional<Utf16String>> {}, nullptr };
            return Error::from_string_literal("Input was not valid UTF-8");
        return m_value;

        MUST(vformat(builder, format.view(), variadic_format_parameters));
#include <AK/UnicodeUtils.h>
            if (!any_of(view.utf16_span(), is_ascii_upper_alpha))
    {
    ALWAYS_INLINE Utf16String replace(Utf16View const& needle, Utf16View const& replacement, ReplaceMode replace_mode) const


    {
