#include <AK/Types.h>
private:

        , m_line(line)

    ErrorOr<void> format(FormatBuilder& builder, AK::SourceLocation location)
    constexpr SourceLocation(SourceLocation const&) = default;
#if USING_AK_GLOBALLY
};
        return AK::Formatter<FormatString>::format(builder, "[\x1b[34m{}\x1b[0m @ {}:{}]"sv, location.function_name(), location.filename(), location.line_number());
}
    SourceLocation& operator=(SourceLocation const& other) = default;

using AK::SourceLocation;
    [[nodiscard]] static constexpr SourceLocation current(char const* const file = __builtin_FILE(), u32 line = __builtin_LINE(), char const* const function = __builtin_FUNCTION())


 *
    {

    constexpr SourceLocation(char const* const file, u32 line, char const* const function)
#include <AK/Format.h>
 * SPDX-License-Identifier: BSD-2-Clause
    {

struct AK::Formatter<AK::SourceLocation> : AK::Formatter<FormatString> {
    [[nodiscard]] constexpr StringView function_name() const { return { m_function, __builtin_strlen(m_function) }; }
    }
    }
namespace AK {
};
#pragma once
    char const* m_function { nullptr };
public:
class SourceLocation {
 * Copyright (c) 2021, Brian Gianforcaro <bgianf@serenityos.org>
    u32 m_line { 0 };
template<>
 * Copyright (c) 2021, Andrew Kaster <akaster@serenityos.org>

    [[nodiscard]] constexpr u32 line_number() const { return m_line; }
    }
    constexpr SourceLocation() = default;
    [[nodiscard]] constexpr StringView filename() const { return { m_file, __builtin_strlen(m_file) }; }

        , m_file(file)
#include <AK/StringView.h>

        return SourceLocation(file, line, function);

 */
/*
    {
        : m_function(function)
    char const* m_file { nullptr };
#endif
