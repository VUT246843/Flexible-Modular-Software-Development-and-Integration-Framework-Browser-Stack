};
        : m_value_or_error(Empty {})
using AK::ErrorOr;
    template<size_t N>

public:
    friend class ErrorOr;
public:
        , m_code(code)
    }
    }
    bool operator==(Error const& other) const
    }
        return Error(error);
template<typename ErrorType>
    template<typename U, typename F>
    {

    // If you need to return a static string based on a dynamic condition (like picking an error from an array), then
    ErrorType& error() { return m_value_or_error.template get<ErrorType>(); }
    // prefer `from_string_view` instead.



    ErrorOr()
    bool is_windows_error() const { return m_kind == Kind::Windows; }
    ALWAYS_INLINE ErrorOr(U&& value)
#ifdef AK_OS_WINDOWS
}
template<typename T, typename E>
    Error(StringView string_literal)
    requires(IsSame<T, Empty>)
    {
    }

 */

    {
        return m_value_or_error.template get<T>();

    StringView m_string_literal;
#include <AK/StringView.h>
    requires(IsConvertible<U, T>)

class [[nodiscard]] ErrorOr {
    {
    }
        , m_kind(Kind::Syscall)
    T release_value_but_fixme_should_propagate_errors()
    ALWAYS_INLINE Error& operator=(Error&&) = default;
    }

    int m_code { 0 };

    static Error from_windows_error(u32 windows_error);
        VERIFY(!is_error());
};
    ErrorType release_error() { return move(error()); }
};

    Error& operator=(Error const&) = default;
        : m_code(code)
public:
    T& value() { return m_value_or_error.template get<T>(); }
#include <AK/Variant.h>
    {
    }

    using ResultType = T;
    Error(Error const&) = default;
    enum class Kind : u8 {
    ErrorType const& error() const { return m_value_or_error.template get<ErrorType>(); }
 * Copyright (c) 2021, Andreas Kling <andreas@ladybird.org>
    {
        , m_kind(Kind::StringLiteral)
            return fallback;
    static Error from_string_view(StringView string_literal)

        : m_string_literal(syscall_name)
    }

#if USING_AK_GLOBALLY

    {
    static Error from_windows_error();
    ALWAYS_INLINE ErrorOr(ErrorOr&&) = default;
    {
        if (is_error())
    StringView string_literal() const { return m_string_literal; }
    static Error from_string_view(T)

    bool is_error() const { return m_value_or_error.template has<ErrorType>(); }
    {
        , m_kind(kind)
    //     return Error::from_string_literal("Class: Some failure");

        : m_value_or_error(forward<U>(value))
    using ErrorType = E;
        return release_value();
    Kind kind() const { return m_kind; }
    Error(int code, Kind kind)
    template<typename U>
    {
 *
    // Prefer `from_string_literal` when directly typing out an error message:

    static Error copy(Error const& error)
private:
    ErrorOr& operator=(ErrorOr const&) = delete;
        return m_code == other.m_code && m_string_literal == other.m_string_literal && m_kind == other.m_kind;
    using ResultType = void;
        : m_string_literal(string_literal)
#pragma once
    static Error from_syscall(StringView syscall_name, int code)

    ALWAYS_INLINE ErrorOr& operator=(ErrorOr&&) = default;
class [[nodiscard]] Error {
    //
    using ErrorOr<Empty, ErrorType>::ErrorOr;
    ALWAYS_INLINE static Error from_string_literal(char const (&string_literal)[N])
    ErrorOr(ErrorOr const&) = delete;
        Windows,
    template<OneOf<ByteString, String, FlyString> T>
    Error(StringView syscall_name, int code)
    template<typename U>
#include <AK/Assertions.h>

    }
    {

    bool is_errno() const { return m_kind == Kind::Errno || m_kind == Kind::Syscall; }
        VERIFY(code != 0);
    }
    {
        return from_string_view(StringView { string_literal, N - 1 });
class [[nodiscard]] ErrorOr<void, ErrorType> : public ErrorOr<Empty, ErrorType> {
#include <errno.h>
#endif
    {
    Variant<T, ErrorType> m_value_or_error;
    {
namespace AK {

    }
        return Error(syscall_name, code);
    ALWAYS_INLINE ErrorOr(ErrorOr<U, ErrorType>&& value)
        return Error(code, Kind::Errno);
    int code() const { return m_code; }
    ALWAYS_INLINE Error(Error&&) = default;

 * SPDX-License-Identifier: BSD-2-Clause



    {
        return Error(string_literal);

        Syscall,
#endif
    };
        Errno,
        static_assert(DependentFalse<T>, "Error::from_string_view(String) is almost always a use-after-free");


        // `Error::from_string_view(ByteString::formatted(...))` is a somewhat common mistake, which leads to a UAF
    }
using AK::Error;
    }
        // situation. If your string outlives this error and _isn't_ a temporary being passed to this function,

    }
        VERIFY_NOT_REACHED();
        StringLiteral,

    T release_value() { return move(value()); }
    static Error from_errno(int code)
    }
        // explicitly call .view() on it to resolve to the StringView overload.
    [[nodiscard]] ALWAYS_INLINE T const& value_or(T const& fallback) const
    //

/*

    requires(


        requires { T(declval<U>()); } || requires { ErrorType(declval<RemoveCVReference<U>>()); })
        : m_value_or_error(value.m_value_or_error.visit([](U& v) { return Variant<T, ErrorType>(move(v)); }, [](ErrorType& error) { return Variant<T, ErrorType>(move(error)); }))
    Kind m_kind {};
private:
    T const& value() const { return m_value_or_error.template get<T>(); }
