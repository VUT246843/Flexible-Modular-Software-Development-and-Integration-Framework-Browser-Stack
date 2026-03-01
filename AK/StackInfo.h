 * Copyright (c) 2020, the SerenityOS developers.
    size_t size() const { return m_size; }

    size_t m_size;
/*

    StackInfo();

#pragma once
 * SPDX-License-Identifier: BSD-2-Clause
public:
        return p - m_base;

private:
 *
    FlatPtr m_base;
#include <AK/Types.h>

class StackInfo {

    FlatPtr top() const { return m_top; }
namespace AK {
}
    {
    FlatPtr base() const { return m_base; }


    FlatPtr m_top;
};
        auto p = reinterpret_cast<FlatPtr>(__builtin_frame_address(0));
 */
#endif
using AK::StackInfo;
    size_t size_free() const
#if USING_AK_GLOBALLY
    }
