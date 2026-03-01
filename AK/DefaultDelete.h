
        delete[] t;
#pragma once
using AK::DefaultDelete;
struct DefaultDelete<T[]> {
 * Copyright (c) 2022, the SerenityOS developers.
        delete t;
};
    }

    constexpr DefaultDelete() = default;
}
    constexpr DefaultDelete() = default;

template<class T>
namespace AK {
    constexpr void operator()(T* t)
    {
    }
 *
};

struct DefaultDelete {
#ifdef USING_AK_GLOBALLY


/*
    {
template<class T>
 */
    constexpr void operator()(T* t)

 * SPDX-License-Identifier: BSD-2-Clause

#endif
