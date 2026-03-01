struct Formatter<long double> : StandardFormatter {
    Formatter() = default;
    ErrorOr<void> put_hexdump(
    ErrorOr<void> format(FormatBuilder&, T);
    {
};

// This is a helper class, the idea is that if you want to implement a formatter you can inherit
        , type { Type::SignedInteger }
class FormatParser;
inline void outln(FILE* file) { fputc('\n', file); }
};
        case Type::UnsignedInteger:
void warnln(CheckedFormatString<Parameters...>&& fmtstr, Parameters const&... parameters) { outln(stderr, move(fmtstr), parameters...); }
template<typename T>
    explicit Formatter(StandardFormatter formatter)
    }
    {
        Hexfloat,
    Debug,
        StringView,

        bool use_separator = false,
    }

        : StandardFormatter(move(formatter))
struct Formatter {
using AK::FormatString;
#define outln_if(flag, fmt, ...)       \

struct Formatter<float> : StandardFormatter {
    }
        bool use_separator = false,
    if constexpr (has_is_debug_only)
};
};
struct Formatter<f16> : StandardFormatter {
};
struct Formatter<ErrorOr<T, ErrorType>> : Formatter<FormatString> {
    ErrorOr<void> format(FormatBuilder&, float value);
template<typename... Parameters>
inline constexpr bool is_debug_only_formatter()
#if USING_AK_GLOBALLY


        BinaryUppercase,
{
struct Formatter<Bytes> : Formatter<ReadonlyBytes> {
    }

        return formatter.format(builder, reinterpret_cast<FlatPtr>(value));
    ErrorOr<void> format(FormatBuilder&, bool);
#else  // v Android ^ No Android
};

        size_t min_width = 0,

    ErrorOr<void> put_f80(
                return static_cast<size_t>(value);
        Character,
template<>
        char fill,
    };
template<typename... Parameters>
struct Formatter<char*> : Formatter<char const*> {
    VariadicFormatParams<AllowDebugOnlyFormatters::Yes, Parameters...> variadic_format_params { parameters... };
        Character,
        bool upper_case = false,

    ReadonlySpan<TypeErasedParameter> parameters() const { return { m_parameters, m_size }; }
// from this class to "break down" the formatting.

        }
    template<typename T>
    VariadicFormatParams<AllowDebugOnlyFormatters::Yes, Parameters...> variadic_format_params { parameters... };
    }
            return {};
template<>
        TRY(builder.put_literal(" ]"sv));

        : value { .as_unsigned = value }
    ErrorOr<void> format(FormatBuilder& builder, ErrorOr<T, ErrorType> const& error_or)
    }
        i64 integer_value,
        i64 as_signed;
            warnln(fmt, ##__VA_ARGS__); \
void out(CheckedFormatString<Parameters...>&& fmtstr, Parameters const&... parameters)

    explicit constexpr TypeErasedParameter(char const& value)



    enum class Type {
template<typename T, typename = void>
};


        Default,
struct Formatter<ReadonlySpan<T>> : StandardFormatter {

void warn(CheckedFormatString<Parameters...>&& fmtstr, Parameters const&... parameters)

    void parse(TypeErasedFormatParams&, FormatParser&);
struct Formatter<Checked<T>> : Formatter<T> {
template<typename T>
        u64 fraction_one,
inline constexpr bool HasFormatter = true;
    }
            return Formatter<FormatString>::format(builder, "{}"sv, *optional);
    explicit constexpr TypeErasedParameter(T const& value)
};
    vout(LogLevel::Warning, fmtstr.view(), variadic_format_params);
    StringBuilder& m_builder;
        : StandardFormatter(formatter)
        u8 base = 10,
    {
    Formatter() = default;
}
        ReadonlyBytes,
        bool upper_case = false,
using AK::CheckedFormatString;
    }
        , type { Type::CString }
    }
        bool is_negative,
{

    explicit FormatBuilder(StringBuilder& builder)
template<typename... Parameters>
    }
        size_t width,
    ErrorOr<void> format(FormatBuilder&, StringView);
        : value { .as_char = value }
template<>
    explicit Formatter(StandardFormatter formatter)
void out(FILE* file, CheckedFormatString<Parameters...>&& fmtstr, Parameters const&... parameters)
    ErrorOr<void> put_i64(

    using __no_formatter_defined = void;

    ErrorOr<void> format(FormatBuilder& builder, nullptr_t)

}
    enum class Mode {
        SignMode sign_mode = SignMode::OnlyIfNeeded,
        if (optional.has_value())
        return Formatter<StringView>::format(builder, value != nullptr ? StringView { value, __builtin_strlen(value) } : "(null)"sv);


        Align align = Align::Right,
        Hexadecimal,
        float as_float;
}
    ErrorOr<void> format_windows_error(FormatBuilder& builder, Error const& error);
    {
    explicit constexpr TypeErasedParameter(float const& value)
};
    Warning,
        T value,
    ErrorOr<void> format(FormatBuilder& builder, Span<T> value)
            }

    TypeErasedParameter m_parameters[0];
    };
            return visitor(value.as_custom_type);
                TRY(builder.put_literal(", "sv));
#define dbgln_dump(expr)             \

    {
    ErrorOr<void> put_padding(char fill, size_t amount);

struct __FormatIfSupported : Formatter<StringView> {
        u8 base = 10,
    Formatter() = default;
            return builder.put_string("{ OVERFLOW }"sv);
            if constexpr (IsSame<T, u64>)

        u64 as_unsigned;
        size_t min_width = 0,
void set_debug_enabled(bool);
        General,
        HexDump,
// We use the same format for most types for consistency. This is taken directly from
struct Formatter<char const*> : Formatter<StringView> {
        bool upper_case = false,
        Always,
        i64 value,
        u8 base,
};
 * SPDX-License-Identifier: BSD-2-Clause
    T const& m_value;
/*
private:
        bool zero_pad,
        }                                                                     \
            m_mode = Mode::Pointer;
        return Formatter<ReadonlySpan<T>>::format(builder, value.span());

        , type { Type::Double }
        }
};
        SignMode sign_mode = SignMode::OnlyIfNeeded,
        dbgln(#expr ": {}", (expr)); \
        case Type::SignedInteger:
        bool prefix = false,
    } value;

        u64 value,
        ::AK::warnln(" at {}:{}", __FILE__, __LINE__);                        \
struct Formatter<char> : StandardFormatter {
        StringView as_string_view;
#endif // AK_OS_ANDROID

        size_t min_width = 0,
#include <string.h>
}
            outln(fmt, ##__VA_ARGS__); \
            m_mode = Mode::Pointer;
            return Formatter<FormatString>::format(builder, "{}"sv, error_or.error());
template<typename... Parameters>

using AK::FormatIfSupported;
            return formatter.format(builder, reinterpret_cast<FlatPtr>(value));
    {
class FormatIfSupported {

enum class LogLevel {
#include <AK/Forward.h>
    vout(LogLevel::Warning, fmtstr.view(), variadic_format_params, true);
    union {
template<typename T, typename = void>
    }
        : value { .as_c_string = value }

        size_t precision,
    {
{
struct Formatter<T*> : StandardFormatter {
        : m_value(value)
{
    No,
    constexpr size_t to_size() const
            ::AK::warn(": {}", result.release_error());                       \

        char fill = ' ',
    } while (0)
concept Formattable = HasFormatter<T>;
        TRY(builder.put_literal("[ "sv));
    template<Unsigned U>
    }
    {
template<typename T, bool Supported = false>
        double as_double;
        : value { .as_bool = value }
        UnsignedInteger,
    do {                             \
struct Formatter<Optional<T>> : Formatter<FormatString> {
void out(CheckedFormatString<Parameters...>&& fmtstr, Parameters const&... parameters)
    explicit constexpr TypeErasedParameter(I const& value)
};
    explicit constexpr TypeErasedParameter(StringView const& value)
    VariadicFormatParams<AllowDebugOnlyFormatters::Yes, Parameters...> variadic_format_params { parameters... };

ErrorOr<void> __format_value(TypeErasedFormatParams& params, FormatBuilder& builder, FormatParser& parser, void const* value)
private:
        return Formatter<StringView>::format(builder, "?"sv);
    ErrorOr<void> format(FormatBuilder&, char32_t);
#include <AK/Optional.h>

        size_t min_width = 0,

template<typename... Parameters>
            return visitor(value.as_char);
        return m_builder;
            first = false;


    {
    }

        if constexpr (flag)             \

#include <AK/StringView.h>
    {
}
    }
            }
            return visitor(value.as_float);
    {
        SignMode sign_mode = SignMode::OnlyIfNeeded);
struct Formatter<Span<T>> : Formatter<ReadonlySpan<T>> {
    do {                               \
        StringView value,
struct TypeErasedParameter {
};
        if (error_or.is_error())
        char fill = ' ',
template<typename... Parameters>

        : value { .as_custom_type = { &value, __format_value<T> } }
    {
        if (m_mode == Mode::Default)
        case Type::Character:
                VERIFY(value >= 0);
    Optional<size_t> m_precision;
        Align align = Align::Left,

    {
    return formatter.format(builder, *static_cast<T const*>(value));

        Binary,
        : TypeErasedFormatParams(sizeof...(Parameters))
    {
    }

    }
    {
struct Formatter<char32_t> : StandardFormatter {
        ErrorOr<void> (*formatter)(TypeErasedFormatParams&, FormatBuilder&, FormatParser&, void const* value);
template<>
private:
    ErrorOr<void> format(FormatBuilder& builder, char const* value)
struct Formatter<bool> : StandardFormatter {
        size_t min_width = 0,
    }
    constexpr auto visit(Visitor&& visitor) const

private:
struct Formatter<Vector<T, inline_capacity>> : Formatter<ReadonlySpan<T>> {
    }
    }
template<typename T, size_t inline_capacity>
}
template<>
constexpr size_t max_format_arguments = 256;
template<typename... Parameters>
            dbgln(fmt, ##__VA_ARGS__); \
    }

using AK::dbg;
class VariadicFormatParams : public TypeErasedFormatParams {

    template<typename... Parameters>
};
        bool use_separator = false,
    enum class Align {
using AK::dbgln;
    enum class SignMode {
void vout(LogLevel, StringView fmtstr, TypeErasedFormatParams&, bool newline = false);
        Default = OnlyIfNeeded,
            VERIFY_NOT_REACHED();
class FormatBuilder {

                content_fmt = Formatter<T> {};
        Align align = Align::Right,
    ErrorOr<void> vformat(FormatBuilder& builder, StringView fmtstr, TypeErasedFormatParams& params);

};
    } while (0)

    Type type;
        bool zero_pad = false,
struct Formatter<nullptr_t> : Formatter<FlatPtr> {
};
    StringBuilder const& builder() const
        for (auto& content : value) {

    u32 m_size { 0 };
        RealNumberDisplayMode = RealNumberDisplayMode::Default);
{
        long double value,
    out(stderr, move(fmtstr), parameters...);
        Octal,
};
        char fill = ' ');

template<typename T>
template<>
};
    static bool const IsChar = IsOneOf<T, char, wchar_t, char8_t, char16_t, char32_t>;
    ErrorOr<void> format(FormatBuilder& builder, ReadonlySpan<T> value)

    Optional<size_t> m_width;
    {
    static constexpr bool is_debug_only() { return true; }
        if constexpr (flag)            \
            return formatter.format(builder, reinterpret_cast<FlatPtr>(value.data()));

    } while (0)
}
        , type { Type::Boolean }


requires(HasFormatter<T>)
    char m_fill = ' ';
    explicit Formatter(StandardFormatter formatter)
        u8 base = 10,

            return visitor(value.as_double);
        : m_size(size)
            TRY(formatter.format(builder, reinterpret_cast<FlatPtr>(value.data())));
    };
    ErrorOr<void> format(FormatBuilder& builder, Checked<T> value)
            ::AK::warn("UNEXPECTED ERROR");                                   \
            return visitor(value.as_string_view);
template<>
            TRY(content_fmt.format(builder, content));
    {
        FixedPoint,
template<Integral T>

        switch (type) {

            VERIFY_NOT_REACHED();
    bool m_alternative_form = false;
            Formatter<FlatPtr> formatter { *this };
        size_t precision = 6,
        if (m_width.has_value() && m_precision.has_value())

    template<Signed I>
        FixedPoint,
struct Formatter<FormatString> : Formatter<StringView> {
        : StandardFormatter(move(formatter))
void dbgln(CheckedFormatString<Parameters...>&& fmtstr, Parameters const&... parameters)
        bool is_negative = false);
        size_t min_width,
#define AK_HANDLE_UNEXPECTED_ERROR(result)                                    \
        return Formatter<FormatString>::format(builder, "{{{}}}"sv, error_or.value());
        case Type::StringView:
#include <AK/CheckedFormatString.h>
struct Formatter<StringView> : StandardFormatter {

        Float,
    requires(!IsChar<U> && sizeof(U) <= sizeof(u64))
template<>
    } while (0)
    ErrorOr<void> format(FormatBuilder& builder, StringView fmtstr, Parameters const&... parameters)

{
void warnln(CheckedFormatString<Parameters...>&& fmtstr, Parameters const&... parameters)
void outln(CheckedFormatString<Parameters...>&& fmtstr, Parameters const&... parameters)


        HexfloatUppercase,
            VERIFY_NOT_REACHED();
}
        bool zero_pad = false,
        case Type::Double:
    {
    }

    requires(!IsChar<I> && sizeof(I) <= sizeof(i64))
        size_t max_width = NumericLimits<size_t>::max(),

#pragma once
template<typename... Parameters>
};
    return false;
#include <AK/Error.h>
        if (ak_colorize_output()) {                                           \
requires(HasFormatter<T>)
        char fill = ' ');
};
template<typename T>
};
        , type { Type::UnsignedInteger }
        if (m_mode == Mode::Pointer) {
        Optional<size_t> precision = {},
    template<typename T>
    ErrorOr<void> put_f64_with_precision(
    {
void outln(CheckedFormatString<Parameters...>&& fmtstr, Parameters const&... parameters) { outln(stdout, move(fmtstr), parameters...); }
        if (m_mode == Mode::Default)
    }
        }
    enum class RealNumberDisplayMode {
            Formatter<FlatPtr> formatter { *this };

    explicit constexpr TypeErasedParameter(bool const& value)
private:

    template<typename Visitor>
        bool upper_case = false,
using AK::warnln;
};
    ErrorOr<void> put_f32_or_f64(
        if constexpr (flag)            \
{
void set_rich_debug_enabled(bool);
        Pointer,
template<AllowDebugOnlyFormatters allow_debug_formatters, typename... Parameters>
    explicit FormatIfSupported(T const& value)
        });
    explicit Formatter(StandardFormatter formatter)
        Default,
template<typename T>
        return vformat(builder, fmtstr, variadic_format_params);
using AK::warn;

        if constexpr (::AK::HasFormatter<decltype(result.release_error())>) { \
    ErrorOr<void> format(FormatBuilder& builder, FormatIfSupported<T> const& value)
    ErrorOr<void> format(FormatBuilder&, char);
    }
        m_precision = m_precision.value_or(NumericLimits<size_t>::max());
    explicit constexpr TypeErasedParameter(char const* value)


    formatter.parse(params, parser);
        char fill = ' ',
    {
struct Formatter<ByteString> : Formatter<StringView> {
        }
void warn(CheckedFormatString<Parameters...>&& fmtstr, Parameters const&... parameters)

};

    {
    ErrorOr<void> put_u64(

    VariadicFormatParams<AllowDebugOnlyFormatters::Yes, Parameters...> variadic_format_params { parameters... };
        , type { Type::CustomType }
        CustomType
            TODO();
};
};
        case Type::Boolean:
    {
void outln(FILE* file, CheckedFormatString<Parameters...>&& fmtstr, Parameters const&... parameters)
void set_log_tag_name(char const*);
    FormatBuilder::SignMode m_sign_mode = FormatBuilder::SignMode::OnlyIfNeeded;
struct Formatter<char[Size]> : Formatter<char const*> {
};
        ak_trap();                                                            \
        m_width = m_width.value_or(0);

    ErrorOr<void> format(FormatBuilder& builder, ReadonlyBytes value)


using AK::out;
    }
        SignedInteger,
    }
    Formatter() = default;
};
inline void outln() { outln(""); }
// https://en.cppreference.com/w/cpp/utility/format/formatter#Standard_format_specification
    {
        double value,
        : StandardFormatter(move(formatter))
template<typename... Parameters>
        return Formatter<T>::format(builder, value.value());
        Decimal,

    {
    {

    TypeErasedFormatParams(u32 size)
};
    {
    out(stdout, move(fmtstr), parameters...);
    {
    }
        bool upper_case = false,
        String,


};
                return static_cast<size_t>(value);
        return Formatter<ReadonlySpan<T>>::format(builder, value);

using AK::outln;
{
            return visitor(value.as_unsigned);
        if (m_mode != Mode::Default)
struct Formatter<Error> : Formatter<FormatString> {
class FormatBuilder;
    do {                               \
template<typename T>
//        its users and prefer StringView over it.
        u64 fraction_value,
        Left,
            VERIFY_NOT_REACHED();
    ErrorOr<void> format(FormatBuilder& builder, FormatIfSupported<T> const&)
    ErrorOr<void> put_string(
    explicit Formatter(StandardFormatter formatter)
        if (m_mode == Mode::Default || m_mode == Mode::HexDump) {
    };
        bool upper_case,
};
requires(HasFormatter<T>)
        SignMode sign_mode = SignMode::OnlyIfNeeded);

        case Type::CString:

        return visit([]<typename T>(T value) -> size_t {
    vout(LogLevel::Info, fmtstr.view(), variadic_format_params);
// total width when calculating zero padding for numbers.
    {
template<typename T, typename ErrorType>
    }
template<typename... Parameters>


template<typename T>
        char fill = ' ',
#define warnln_if(flag, fmt, ...)       \
    VariadicFormatParams<AllowDebugOnlyFormatters::Yes, Parameters...> variadic_format_params { parameters... };
    }
        bool zero_pad = false,
        Boolean,
        constexpr bool any_debug_formatters = (is_debug_only_formatter<Formatter<Parameters>>() || ...);
        char const* as_c_string;
};
        case Type::Float:
template<>
    {
struct StandardFormatter {
        HexadecimalUppercase,
    vdbg(fmtstr.view(), variadic_format_params, true);
template<>
};
}
        RealNumberDisplayMode);

    explicit constexpr TypeErasedParameter(double const& value)


    {
namespace AK {

            VERIFY_NOT_REACHED();
};
        u8 base = 10,
template<>
    }
    u32 m_next_index { 0 };
            if constexpr (IsSame<T, i64>) {

        Right,
    VariadicFormatParams<AllowDebugOnlyFormatters::Yes, Parameters...> variadic_format_params { parameters... };
    T const& value() const { return m_value; }


// std::format. One difference is that we are not counting the width or sign towards the
#undef AK_HANDLE_UNEXPECTED_ERROR
        : value { .as_signed = value }
struct Formatter<FormatIfSupported<T>> : __FormatIfSupported<T, HasFormatter<T>> {
}
    {
        return Formatter<T>::format(builder, value.value());
        , type { Type::Character }
};
template<>

};
        Reserved,
    }
class TypeErasedFormatParams {
template<>
template<typename... Parameters>
        return builder.put_literal("None"sv);
    }
template<>

        , type { Type::Float }
    ErrorOr<void> format(FormatBuilder& builder, Optional<T> const& optional)

        size_t fraction_max_width = 6,
    ErrorOr<void> format(FormatBuilder&, char16_t);
inline constexpr bool HasFormatter<T, typename Formatter<T>::__no_formatter_defined> = false;
    explicit constexpr TypeErasedParameter(U const& value)
    {
template<typename T>
    do {                                \
        Align align = Align::Right,
template<typename T>
    VariadicFormatParams<AllowDebugOnlyFormatters::Yes, Parameters...> variadic_format_params { parameters... };


        if (m_alternative_form)
        return {};
template<typename T>
        if (m_mode == Mode::Pointer) {
    vout(file, fmtstr.view(), variadic_format_params, true);
        bool use_separator = false,
template<>
template<typename... Parameters>
        Align align = Align::Right,
        } else {                                                              \
#include <stdio.h>
        size_t precision,
    {
inline void warnln() { warnln(""); }
            m_mode = Mode::HexDump;

    ErrorOr<void> format(FormatBuilder&, long double value);
};
        bool first = true;
        }
    Yes
    size_t take_next_index() { return m_next_index++; }
        OnlyIfNeeded,
        }
    ErrorOr<void> put_literal(StringView value);
    Mode m_mode = Mode::Default;
        char as_char;
        if (value.has_overflow())
        size_t min_width = 0,
public:
    StringBuilder& builder() { return m_builder; }

        CString,
        Default = General,
{
    Info,
    Formatter() = default;
        SignMode sign_mode,
        return Formatter<FlatPtr>::format(builder, 0);
    };
    VariadicFormatParams<AllowDebugOnlyFormatters::Yes, Parameters...> variadic_format_params { parameters... };
    };
        SignMode sign_mode = SignMode::OnlyIfNeeded,
    vout(file, fmtstr.view(), variadic_format_params);

#ifndef AK_OS_ANDROID
enum AllowDebugOnlyFormatters {
    {

    if (result.is_error()) [[unlikely]] {                                     \
        : m_builder(builder)
            Formatter<FlatPtr> formatter { *this };
#endif
}
template<>
            ::AK::warn("\033[31;1mUNEXPECTED ERROR\033[0m");                  \

    vdbg(fmtstr.view(), variadic_format_params, false);
        VariadicFormatParams<AllowDebugOnlyFormatters::No, Parameters...> variadic_format_params { parameters... };

            if (!first) {
            return visitor(value.as_bool);
struct Formatter<T> : StandardFormatter {


        void const* value;
        : value { .as_float = value }
    ErrorOr<void> put_fixed_point(
};
        , m_parameter_storage { TypeErasedParameter { parameters }... }
template<>
struct __FormatIfSupported<T, true> : Formatter<T> {

    Formatter<T> formatter;
    template<OneOf<f32, f64> T>
        : StandardFormatter(formatter)
template<typename T>
        Center,
    constexpr bool has_is_debug_only = requires(Formatter const& formatter) { formatter.is_debug_only(); };
    }
        if (m_zero_pad)
        : value { .as_double = value }
    ErrorOr<void> format(FormatBuilder& builder, Error const& error);
    Formatter() = default;
inline void dbgln() { dbgln(""); }
struct Formatter<double> : StandardFormatter {
{
        Align align = Align::Right,

        bool use_separator,
        VERIFY_NOT_REACHED();
        : StandardFormatter(formatter)
public:
    struct CustomType {
inline void warnln() { outln(stderr); }
    static_assert(sizeof...(Parameters) <= max_format_arguments);

    explicit VariadicFormatParams(Parameters const&... parameters)
};
public:
        Align align,
{



            return visitor(value.as_signed);


}
    {
        case Type::CustomType:

        char fill = ' ',
        }                                                                     \
        u8 base = 10,
    }

        if (m_sign_mode != FormatBuilder::SignMode::Default)
    bool m_zero_pad = false;
inline void outln() { outln(stdout); }
 * Copyright (c) 2020, the SerenityOS developers.

public:

    vout(LogLevel::Info, fmtstr.view(), variadic_format_params, true);
    }
        static_assert(!any_debug_formatters || allow_debug_formatters == AllowDebugOnlyFormatters::Yes,
        bool prefix = false,
struct Formatter<char16_t> : StandardFormatter {
void vdbg(StringView fmtstr, TypeErasedFormatParams&, bool newline = false);

        RealNumberDisplayMode = RealNumberDisplayMode::Default);
#define dbgln_if(flag, fmt, ...)       \
class TypeErasedFormatParams;
};
            "You are attempting to use a debug-only formatter outside of a debug log! Maybe one of your format values is an ErrorOr<T>?");
    }
            return visitor(value.as_c_string);
        : value { .as_string_view = value }
{
    explicit Formatter(StandardFormatter formatter)
        Double,
    ErrorOr<void> format(FormatBuilder&, f16 value);
    TypeErasedParameter m_parameter_storage[sizeof...(Parameters)];
        Formatter<T> content_fmt;

 *
        return Formatter::is_debug_only();
struct FormatString {
struct Formatter<ReadonlyBytes> : Formatter<StringView> {
        bool as_bool;
        bool use_separator = false,
ErrorOr<void> vformat(StringBuilder&, StringView fmtstr, TypeErasedFormatParams&);
        CustomType as_custom_type;
void dbg(CheckedFormatString<Parameters...>&& fmtstr, Parameters const&... parameters)
    }
// FIXME: Printing raw char pointers is inherently dangerous. Remove this and
void vout(FILE*, StringView fmtstr, TypeErasedFormatParams&, bool newline = false);
    ErrorOr<void> format(FormatBuilder&, double);

        Formatter<FlatPtr> formatter { *this };
        return Formatter<StringView>::format(builder, value);
    ErrorOr<void> format(FormatBuilder& builder, T* value)
            return Formatter<StringView>::format(builder, value);
 */
template<typename Formatter>
template<size_t Size>
        , type { Type::StringView }
        bool zero_pad = false,
} // namespace AK

    bool m_use_separator = false;
        if (m_mode == Mode::Pointer) {
    ErrorOr<void> format(FormatBuilder& builder, Vector<T, inline_capacity> const& value)
    FormatBuilder::Align m_align = FormatBuilder::Align::Default;
