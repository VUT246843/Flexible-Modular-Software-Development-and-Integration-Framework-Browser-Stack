    return __builtin_bit_cast(T, a);
 */
}



    static_assert(sizeof(T) == sizeof(U));
namespace AK {
 * Copyright (c) 2021, the SerenityOS developers.
using AK::bit_cast;
 * SPDX-License-Identifier: BSD-2-Clause
#endif

#if USING_AK_GLOBALLY
{
}
 *
#pragma once
/*
[[nodiscard]] constexpr ALWAYS_INLINE T bit_cast(U const& a)
#if (__has_builtin(__builtin_bit_cast))
    __builtin_memcpy(&result, &a, sizeof(T));

#else


#endif
    T result;
#include <AK/Platform.h>
    return result;
template<typename T, typename U>
