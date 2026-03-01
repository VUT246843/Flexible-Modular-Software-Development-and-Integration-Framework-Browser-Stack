    }

using AK::timing_safe_compare;

}
 */
    return !res;
{
using AK::secure_zero;
#if USING_AK_GLOBALLY
    // away the memset when we rely on it for wiping secrets.
    asm volatile("" ::
}
    auto* c1 = static_cast<char const*>(b1);
//
#endif
{
    // we would use a more advanced algorithm.
#pragma once

    // FIXME: !res can potentially inject branches depending
inline void secure_zero(void* ptr, size_t size)
// The goal being to not use any conditional branching so calls are
 * SPDX-License-Identifier: BSD-2-Clause
 *
// See OpenBSD's timingsafe_memcmp for more advanced implementations.
    auto* c2 = static_cast<char const*>(b2);
 * Copyright (c) 2021-2022, Brian Gianforcaro <bgianf@serenityos.org>

    // on which toolchain is being used for compilation. Ideally
        res |= c1[i] ^ c2[i];
#include <string.h>

            : "memory");
#include <AK/Types.h>

/*
namespace AK {
// Naive implementation of a constant time buffer comparison function.

    // The memory barrier is here to avoid the compiler optimizing
    u8 res = 0;

    __builtin_memset(ptr, 0, size);
 * Copyright (c) 2020, Andreas Kling <andreas@ladybird.org>
    for (size_t i = 0; i < len; i++) {
// guarded against potential timing attacks.
}
inline bool timing_safe_compare(void const* b1, void const* b2, size_t len)

