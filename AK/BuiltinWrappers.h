        return __builtin_ffs(value);
    static_assert(sizeof(IntType) <= sizeof(unsigned long long));
}
    return ret;
using AK::count_trailing_zeroes;
    int ret = 0;
        return __builtin_ctz(value);
        return 8 * sizeof(IntType);
// The function will return the number of trailing zeroes in the type. If

    return count_leading_zeroes(value);
    return 8 * sizeof(value) - count_leading_zeroes(value);
#else
// in the IntType.
}
template<Unsigned IntType>
#if USING_AK_GLOBALLY
// The function will return the number of leading zeroes in the type. If
 * SPDX-License-Identifier: BSD-2-Clause
        mask >>= 1;
}
using AK::count_trailing_zeroes_safe;
inline constexpr int count_trailing_zeroes(IntType value)
{
    // Wrap around, catch going past zero by noticing that i is greater than the number of bits in the number
            return i;

#pragma once
// this function can be called with zero, the use of
    VERIFY_NOT_REACHED();
        }
        return 1;
        return __builtin_clz(value) - (32 - (8 * sizeof(IntType)));
        if ((value >> i) & 1) {
// this function can be called with zero, the use of
using AK::popcount;
        return __builtin_popcount(value);
    VERIFY_NOT_REACHED();
    if constexpr (sizeof(IntType) <= sizeof(unsigned int))
    }
        return __builtin_ffsl(value);
{
inline constexpr int count_trailing_zeroes_safe(IntType value)
#endif
#include "Concepts.h"

template<Unsigned IntType>
#else
// zero, returns zero. (See __builtin_ffs.)

    VERIFY_NOT_REACHED();
// the given number if zero, this function may contain undefined
    return 8 * sizeof(IntType);
{
        }
    static_assert(sizeof(IntType) <= sizeof(unsigned long long));
// count_trailing_zeroes_safe is preferred.
 *
    if constexpr (sizeof(IntType) == sizeof(unsigned long long))
{
    if constexpr (sizeof(IntType) == sizeof(unsigned long))
#    if defined(AK_COMPILER_CLANG) || defined(AK_COMPILER_GCC)
using AK::count_leading_zeroes;
template<Unsigned IntType>
        return __builtin_clzl(value);
#if defined(AK_COMPILER_CLANG) || defined(AK_COMPILER_GCC)
            return i;
#else
        return 0;
    int ones = 0;

    if constexpr (sizeof(IntType) == sizeof(unsigned long long))
        return 8 * sizeof(IntType);
        return __builtin_popcountll(value);
}
        return __builtin_ffsll(value);
    for (size_t i = 0; i < 8 * sizeof(IntType); ++i) {
 */
using AK::count_required_bits;
    return 1 + count_trailing_zeroes(static_cast<MakeUnsigned<IntType>>(value));
// bits in the IntType.

{
        return __builtin_ctzl(value);
#    else
}
// The function will return the number of leading zeroes in the type. If
#endif
    if (value == 0)
inline constexpr int count_leading_zeroes_safe(IntType value)
        }
//
    }
    VERIFY_NOT_REACHED();
// behavior, or it may return the number of bits in the number. If
    return (value > __UINT64_MAX__) ? __builtin_clzll(value >> 64) : 64 + __builtin_clzll(value);
    if constexpr (sizeof(IntType) <= sizeof(unsigned int))
#ifdef __SIZEOF_INT128__
#endif
// Returns one plus the index of the least significant 1-bit of x, or if x is
    for (size_t i = (8 * sizeof(IntType)) - 1; i < 8 * sizeof(IntType); --i) {
    if (value == 0)
// the given number is zero, this function will return the number of bits
template<Integral IntType>
inline constexpr int bit_scan_forward(IntType value)
using AK::count_leading_zeroes_safe;
        if ((value >> i) & 1) {
        return __builtin_clzll(value);
#endif
    if constexpr (sizeof(IntType) == sizeof(unsigned long long))
// the given number is zero, this function will return the number of bits
// Counts the minimum number of bits required to represent the value (i.e. ignoring leading null bits).
    return count_trailing_zeroes(value);
#endif
    static_assert(sizeof(IntType) <= sizeof(unsigned long long));
    while ((value & mask) == 0) {
    if constexpr (sizeof(IntType) == sizeof(unsigned long))
#if defined(AK_COMPILER_CLANG) || (defined(AK_COMPILER_GCC) && (!ARCH(RISCV64) || defined(__riscv_zbb)))
using AK::bit_scan_forward;
    unsigned __int128 mask = (unsigned __int128)1 << 127;

    if constexpr (sizeof(IntType) == sizeof(unsigned long long))
 * Copyright (c) 2021, Nick Johnson <sylvyrfysh@gmail.com>
        if ((value >> i) & 1) {
{

        return __builtin_ctzll(value);
    for (size_t i = 0; i < 8 * sizeof(IntType); ++i) {
// behavior, or it may return the number of bits in the number. If
template<Unsigned IntType>
    return ones;
namespace AK {
}
#    endif

}
/*
inline constexpr int count_leading_zeroes(unsigned __int128 value)
#if defined(AK_COMPILER_CLANG) || defined(AK_COMPILER_GCC)
template<Unsigned IntType>
// This is required for math.cpp internal_scalbn
    }
    if constexpr (sizeof(IntType) <= sizeof(unsigned int))
    if (value == 0)
inline constexpr int popcount(IntType value)
// The function will return the number of trailing zeroes in the type. If
#if defined(AK_COMPILER_CLANG) || defined(AK_COMPILER_GCC)
    if constexpr (sizeof(IntType) == sizeof(unsigned long))
    static_assert(sizeof(IntType) <= sizeof(unsigned long long));
inline constexpr int count_leading_zeroes(IntType value)
#endif
        ++ret;

            ++ones;
{
    if constexpr (sizeof(IntType) == sizeof(unsigned long))
    return 8 * sizeof(IntType);
        return __builtin_popcountl(value);


{
    }
inline constexpr size_t count_required_bits(IntType value)
    if (value == 0)


// the given number if zero, this function may contain undefined
template<Unsigned IntType>
#else
}
}
// For numbers above zero, bit_scan_forward(n) == count_trailing_zeroes(n) + 1.
// count_leading_zeroes_safe is preferred.
    if constexpr (sizeof(IntType) <= sizeof(unsigned int))
