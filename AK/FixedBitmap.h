 * Copyright (c) 2026, Andreas Kling <andreas@ladybird.org>
        __builtin_memset(m_data.data(), value ? 0xff : 0x00, size_in_bytes());
        if (value)

    Array<u8, ceil_div(Size, static_cast<size_t>(8))> m_data;
    {
    constexpr FixedBitmap(bool default_value)
};

    {
        else



public:
    {
#include <AK/Array.h>

private:
            m_data[index / 8] &= static_cast<u8>(~(1u << (index % 8)));
    [[nodiscard]] constexpr size_t size() const { return Size; }
            m_data[index / 8] |= static_cast<u8>(1u << (index % 8));
    [[nodiscard]] constexpr bool get(size_t index) const
#include <AK/Types.h>
        return 0 != (m_data[index / 8] & (1u << (index % 8)));
    }

    }
    }
 */
class FixedBitmap {
    }
#include <AK/StdLibExtras.h>
    constexpr void set(size_t index, bool value)
}
#pragma once
template<size_t Size>

namespace AK {
 * SPDX-License-Identifier: BSD-2-Clause

        fill(default_value);

    constexpr void fill(bool value)
    {
        VERIFY(index < Size);
 *
        VERIFY(index < Size);
/*
    [[nodiscard]] constexpr size_t size_in_bytes() const { return ceil_div(Size, static_cast<size_t>(8)); }
