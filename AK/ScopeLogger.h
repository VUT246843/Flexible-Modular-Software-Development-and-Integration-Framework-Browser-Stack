    template<typename... Args>

        auto depth = m_depth;
    ScopeLogger(StringView extra, SourceLocation const& location = SourceLocation::current())
    }
            sb.append(' ');
private:
    {

 * SPDX-License-Identifier: BSD-2-Clause
        for (auto indent = --m_depth; indent > 0; indent--)

 */
template<>
        : m_location(location)

        if (m_extra.is_empty())
        : ScopeLogger({}, move(location))
#include <AK/StringBuilder.h>
/*

        for (auto indent = m_depth++; indent > 0; indent--)
};
            dbgln("\033[1;{}m{}entering {}\033[0m", m_depth % 8 + 30, sb.to_byte_string(), m_location);
        if (m_extra.is_empty())

template<bool = true>
    ByteString m_extra;
    }
#if USING_AK_GLOBALLY
    ScopeLogger(Args...) { }
using AK::ScopeLogger;
 *
#include <AK/SourceLocation.h>
class ScopeLogger {
    ScopeLogger(SourceLocation location = SourceLocation::current())
        , m_extra(extra)
    {


    {

            sb.append(' ');
    ~ScopeLogger()
public:
            dbgln("\033[1;{}m{}leaving {}\033[0m ({})", depth % 8 + 30, sb.to_byte_string(), m_location, m_extra);
            dbgln("\033[1;{}m{}entering {}\033[0m ({})", m_depth % 8 + 30, sb.to_byte_string(), m_location, m_extra);
        StringBuilder sb;
namespace AK {

        StringBuilder sb;
public:
}
#pragma once
 * Copyright (c) 2021, the SerenityOS developers.
    static inline size_t m_depth = 0;
 * Copyright (c) 2020, Denis Campredon <deni_@hotmail.fr>
        else
};
#endif
class ScopeLogger<false> {
        else
            dbgln("\033[1;{}m{}leaving {}\033[0m", depth % 8 + 30, sb.to_byte_string(), m_location);
    SourceLocation m_location;

    }

#include <AK/ByteString.h>
