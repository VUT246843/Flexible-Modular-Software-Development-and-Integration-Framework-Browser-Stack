
    {
    Optional<size_t> find_byte_offset(StringView substring, size_t from_byte_offset = 0) const;
    [[nodiscard]] Utf8View code_points() const&;
    ErrorOr<String> reverse() const;


#include <AK/StringBuilder.h>
    {

#include <AK/CharacterTypes.h>

    }
    Optional<size_t> find_byte_offset(u32 code_point, size_t from_byte_offset = 0) const;
    enum class WithBOMHandling {
    [[nodiscard]] bool equals_ignoring_ascii_case(String const&) const;
    static ErrorOr<String> repeated(String const&, size_t count);
    [[nodiscard]] static String greek_letter_from(size_t value);


    ErrorOr<String> replace(StringView needle, StringView replacement, ReplaceMode replace_mode) const;
    {
template<>
    static ErrorOr<String> from_utf16_be_with_replacement_character(ReadonlyBytes);
    [[nodiscard]] constexpr String release_value()

};
    {
            size_t i = 0;

    }

        return (this->operator==(forward<Ts>(strings)) || ...);
    }
    template<FloatingPoint T>
        return vformatted(fmtstr.view(), variadic_format_parameters);
    {

struct Formatter<String> : Formatter<StringView> {
        clear();
    {

    // Creates a new String from a single code point.
        TRY(builder.try_join(separator, collection, fmtstr));
    static ErrorOr<String> from_string_builder(Badge<StringBuilder>, StringBuilder&);
#include <AK/Types.h>
            m_value = other.m_value;
    }
    [[nodiscard]] constexpr bool has_value() const

    requires(!IsSame<RemoveCVReference<U>, Optional<String>> && IsConstructible<String, U &&>)
        String string;
        : m_value(move(other.m_value))
        if (other.has_value())
    ErrorOr<Vector<String>> split_limit(u32 separator, size_t limit, SplitBehavior = SplitBehavior::Nothing) const;
private:
        m_value = String(nullptr);
class Optional<String> : public OptionalBase<String> {

        Upper,

        StringBuilder builder;
    [[nodiscard]] bool operator==(StringView) const;
    template<class SeparatorType, class CollectionType>
    ASSERT(Utf8View(AK::StringView(cstring, length)).validate());
#include <AK/Optional.h>

    ErrorOr<String> substring_from_byte_offset(size_t start) const;
        return bytes_as_string_view().to_number<T>(trim_whitespace, base);
    using StringBase::StringBase;
    template<typename T>
#include <AK/UnicodeUtils.h>
 * Copyright (c) 2023-2024, Tim Flynn <trflynn89@ladybird.org>
    [[nodiscard]] bool equals_ignoring_case(String const&) const;


    {

    ErrorOr<String> substring_from_byte_offset_with_shared_superstring(size_t start) const;
    }
    static ErrorOr<String> from_byte_string(T&&) = delete;
    }
    {

        return released_value;
/*


    [[nodiscard]] StringView bytes_as_string_view() const&& = delete;
#include <AK/Utf8View.h>
    static ErrorOr<String> from_utf8(StringView);
        return *this;
    static ErrorOr<String> from_byte_string(ByteString const&);
    [[nodiscard]] bool operator==(String const&) const = default;

#include <AK/Vector.h>
        VERIFY(is_unicode(code_point));
        if (this != &other) {
    template<typename T>
        String released_value = move(m_value);
    template<typename... Parameters>
    }
    ErrorOr<String> trim(StringView code_points_to_trim, TrimMode mode = TrimMode::Both) const;

    {




    // Returns true if the String is zero-length.
        string.replace_with_new_short_string(UnicodeUtils::bytes_to_store_code_point_in_utf8(code_point), [&](Bytes buffer) {
        VERIFY(has_value());
    [[nodiscard]] static String roman_number_from(size_t value, Case);
    }
        }
        Lower,
#include <AK/StringBase.h>
        return *this;
        }
    // Creates a new String from another string, repeated N times.
    [[nodiscard]] bool is_empty() const { return byte_count() == 0; }
    enum class Case {
    constexpr void clear()

    constexpr bool is_invalid() const

    ErrorOr<String> to_lowercase(Optional<StringView> const& locale = {}) const;
    };

                buffer[i++] = static_cast<u8>(byte);
    {
    [[nodiscard]] StringView bytes_as_string_view() const& LIFETIME_BOUND { return StringView(bytes()); }
    [[nodiscard]] static String bijective_base_from(size_t value, Case, unsigned base = 26, Optional<StringView> map = {});
        No,
    // NOTE: UTF-8 is defined in a way that lexicographic ordering of code points is equivalent to lexicographic ordering of bytes.
    }
    ErrorOr<String> substring_from_byte_offset_with_shared_superstring(size_t start, size_t byte_count) const;
    }

        clear();
    [[nodiscard]] ALWAYS_INLINE constexpr bool is_one_of(Ts&&... strings) const
    }
public:
    {
    static constexpr size_t MAX_SHORT_STRING_BYTE_COUNT = Detail::MAX_SHORT_STRING_BYTE_COUNT;
#pragma once
    [[nodiscard]] constexpr String const& value() const&
}
    {
    [[nodiscard]] String to_ascii_uppercase() const;

// There is no guarantee that the underlying bytes are null-terminated.
    {
    {
    ErrorOr<String> to_uppercase(Optional<StringView> const& locale = {}) const;
    [[nodiscard]] ByteString to_byte_string() const;
template<>

        return release_value();



    ErrorOr<void> format(FormatBuilder&, String const&);
#include <AK/Forward.h>
    // Returns a StringView covering the full length of the string. Note that iterating this will go byte-at-a-time, not code-point-at-a-time.
[[nodiscard]] ALWAYS_INLINE AK::String operator""_string(char const* cstring, size_t length)
        : StringBase(move(base))
 * SPDX-License-Identifier: BSD-2-Clause
    }
    };
#include <AK/StringView.h>
    ErrorOr<String> trim_ascii_whitespace(TrimMode mode = TrimMode::Both) const;
    friend class Optional;
    requires(!IsSame<OptionalNone, RemoveCVReference<U>>)
    [[nodiscard]] bool starts_with_bytes(StringView, CaseSensitivity = CaseSensitivity::CaseSensitive) const;

    ErrorOr<Vector<String>> split(u32 separator, SplitBehavior = SplitBehavior::Nothing) const;

    }
        return raw(Badge<String> {}) == 0;


    // Creates a substring with a deep copy of the specified data window.
#include <AK/Concepts.h>
    static bool equals(String const& a, String const& b) { return a.bytes_as_string_view().equals_ignoring_ascii_case(b.bytes_as_string_view()); }
        : StringBase(nullptr)
    constexpr Optional(Optional<String> const& other)

    [[nodiscard]] static String from_utf8_with_replacement_character(StringView, WithBOMHandling = WithBOMHandling::Yes);
    ErrorOr<String> substring_from_byte_offset(size_t start, size_t byte_count) const;
    static ErrorOr<String> join(SeparatorType const& separator, CollectionType const& collection, StringView fmtstr = "{}"sv)

    template<typename U = String>

struct ASCIICaseInsensitiveStringTraits : public Traits<String> {
    constexpr Optional& operator=(Optional const& other)
    constexpr Optional& operator=(V)
    }
    ErrorOr<String> trim(Utf8View const& code_points_to_trim, TrimMode mode = TrimMode::Both) const;
    // Creates a substring that strongly references the origin superstring instead of making a deep copy of the data.

    template<Arithmetic T>
    // Returns an iterable view over the Unicode code points.


private:
    template<typename... Ts>
    {
    template<SameAs<OptionalNone> V>


    [[nodiscard]] static String from_utf8_without_validation(ReadonlyBytes);
    {
    [[nodiscard]] static String number(T value)
    // Creates a new String using the replacement character for invalid bytes
        return *this;


    [[nodiscard]] bool is_ascii() const { return bytes_as_string_view().is_ascii(); }

    friend class ::AK::FlyString;
    String m_value { nullptr };
    {
    // Using this method requires linking LibUnicode into your application.
        VariadicFormatParams<AllowDebugOnlyFormatters::No, Parameters...> variadic_format_parameters { parameters... };
    {
        return m_value;
    [[nodiscard]] constexpr String& value() &
    {
    static ErrorOr<String> vformatted(StringView fmtstr, TypeErasedFormatParams&);
    explicit constexpr String(StringBase&& base)
        return m_value;
    static ErrorOr<String> from_stream(Stream&, size_t byte_count);

    static unsigned hash(String const&);
    }
};
        });
            m_value = move(other.m_value);
 */
#include <AK/Traits.h>
    }

    return AK::String::from_utf8_without_validation({ cstring, length });
 * Copyright (c) 2018-2022, Andreas Kling <andreas@ladybird.org>

    [[nodiscard]] int operator<=>(String const& other) const { return this->bytes_as_string_view().compare(other.bytes_as_string_view()); }
    static ErrorOr<String> from_utf8(T&&) = delete;
    constexpr Optional(Optional&& other)
    using ValueType = String;
 *
};
    explicit constexpr String(nullptr_t)

namespace AK {
    constexpr Optional& operator=(Optional&& other)
    // FIXME: Remove these once all code has been ported to String
        Yes,
    // Creates a new String from a sequence of UTF-16 encoded code points.
}
            });
    [[nodiscard]] u32 ascii_case_insensitive_hash() const;

    }


template<>
    AK_MAKE_DEFAULT_COPYABLE(String);
    [[nodiscard]] static String from_ascii_without_validation(ReadonlyBytes);
    requires(IsSame<RemoveCVReference<T>, StringView>)
    ErrorOr<String> to_fullwidth() const;
    static ErrorOr<String> formatted(CheckedFormatString<Parameters...>&& fmtstr, Parameters const&... parameters)

public:

    [[nodiscard]] String to_ascii_lowercase() const;
    requires(IsOneOf<RemoveCVReference<T>, ByteString, FlyString, String>)
    static unsigned hash(String const& s) { return s.ascii_case_insensitive_hash(); }

    Optional<size_t> find_byte_offset_ignoring_case(StringView, size_t from_byte_offset = 0) const;
            (void)UnicodeUtils::code_point_to_utf8(code_point, [&](auto byte) {
        VERIFY(has_value());
    [[nodiscard]] bool contains(u32, CaseSensitivity = CaseSensitivity::CaseSensitive) const;
    [[nodiscard]] static String from_string_builder_without_validation(Badge<StringBuilder>, StringBuilder&);
};
        return builder.to_string();

        : m_value(forward<U>(value))

    }

// String is a strongly owned sequence of Unicode code points encoded as UTF-8.
        return !m_value.is_invalid();
    static ErrorOr<String> from_utf16_le_with_replacement_character(ReadonlyBytes);
    static ErrorOr<String> repeated(u32 code_point, size_t count);
        if (this != &other) {
{
    // NOTE: For short strings, we avoid heap allocations by storing them in the data pointer slot.
#include <AK/StringUtils.h>
    explicit(!IsConvertible<U&&, String>) constexpr Optional(U&& value)
    // Creates a new String with a single code point repeated N times.
#include <AK/Format.h>
    template<typename U>


    [[nodiscard]] bool operator==(char const* cstring) const;

    Optional<T> to_number(TrimWhitespace trim_whitespace = TrimWhitespace::Yes, int base = 10) const

    template<SameAs<OptionalNone> V>

    static constexpr String from_code_point(u32 code_point)
    AK_MAKE_DEFAULT_MOVABLE(String);
#include <AK/Span.h>
    ErrorOr<String> to_titlecase(Optional<StringView> const& locale = {}, TrailingCodePointTransformation trailing_code_point_transformation = TrailingCodePointTransformation::Lowercase) const;
    constexpr Optional() = default;
        return string;
    using ShortString = Detail::ShortString;
    [[nodiscard]] size_t count(StringView needle) const { return StringUtils::count(bytes_as_string_view(), needle); }
// The data may or may not be heap-allocated, and may or may not be reference counted.

    }
    ErrorOr<String> trim_whitespace(TrimMode mode = TrimMode::Both) const;
    [[nodiscard]] static String number(T);

    friend class Optional<String>;
    template<Integral T>
    // Compare this String against another string with caseless matching. Using this method requires linking LibUnicode into your application.
    [[nodiscard]] bool contains(StringView, CaseSensitivity = CaseSensitivity::CaseSensitive) const;
    {
    ErrorOr<String> to_casefold() const;
    // Creates a new String by case-transforming this String. Using these methods require linking LibUnicode into your application.
            m_value = other.m_value;
        VERIFY(has_value());
    [[nodiscard]] Utf8View code_points() const&& = delete;

};
    [[nodiscard]] bool equals_ignoring_ascii_case(StringView) const;

    [[nodiscard]] bool ends_with(u32 code_point) const;

    [[nodiscard]] bool operator==(FlyString const&) const;
struct Traits<String> : public DefaultTraits<String> {
    constexpr Optional(V) { }
    }

    // Creates a new String from a sequence of UTF-8 encoded code points.
    // Creates a new String by reading byte_count bytes from a UTF-8 encoded Stream.
    [[nodiscard]] bool ends_with_bytes(StringView, CaseSensitivity = CaseSensitivity::CaseSensitive) const;
    [[nodiscard]] bool starts_with(u32 code_point) const;
        return MUST(formatted("{}", value));
    {
class String : public Detail::StringBase {
    [[nodiscard]] constexpr String value() &&
    }
