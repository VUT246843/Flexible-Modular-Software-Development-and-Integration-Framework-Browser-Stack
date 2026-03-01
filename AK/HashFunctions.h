}
    key ^= key >> 33;
}
    else
    key ^= key >> 33;
    key *= 0xff51afd7ed558ccdULL;
    return static_cast<unsigned>(key);
{
    key *= 0xc4ceb9fe1a85ec53ULL;
{
    key *= 0xc2b2ae35U;
{
        return u32_hash(ptr);
}

    key ^= key >> 33;
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
/*
    key ^= key >> 16;
    key ^= key >> 13;
}
 */
constexpr unsigned u64_hash(u64 key)
    return ptr_hash(FlatPtr(ptr));
#include <AK/Types.h>
// MurmurHash3 64-bit finalizer (fmix64).
inline unsigned ptr_hash(void const* ptr)
    return key;
constexpr unsigned ptr_hash(FlatPtr ptr)
}

constexpr unsigned pair_int_hash(u32 key1, u32 key2)

    key *= 0x85ebca6bU;
    return u64_hash((static_cast<u64>(key1) << 32) | key2);

// MurmurHash3 32-bit finalizer (fmix32).
    if constexpr (sizeof(ptr) == 8)


    key ^= key >> 16;
{
 *

 * SPDX-License-Identifier: BSD-2-Clause
constexpr unsigned u32_hash(u32 key)
        return u64_hash(ptr);
#pragma once
{
