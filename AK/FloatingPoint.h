#if __BYTE_ORDER__ == __ORDER_BIG_ENDIAN__
        ComponentType mantissa : 52;
        ComponentType sign : 1;
    using ComponentType = unsigned long long;

namespace AK {
        //        into being a multibyte mess on windows.
    f64 d;
        ComponentType sign : 1;
    static constexpr int mantissa_bits = 64;

    static constexpr ComponentType mantissa_max = (((ComponentType)1) << 112) - 1;
static_assert(AssertSize<FloatExtractor<f32>, sizeof(f32)>());
union FloatExtractor<f32> {
    struct [[gnu::packed]] {
/*
        ComponentType exponent : 8;
        ComponentType sign : 1;
template<typename T>
union FloatExtractor<f64> {
template<>
#if USING_AK_GLOBALLY
        ComponentType exponent : 11;
#    if __BYTE_ORDER__ == __ORDER_BIG_ENDIAN__
    };
    static constexpr int exponent_bias = 16383;
 */
    using ComponentType = unsigned long long;
        // FIXME: These types have to all be the same, otherwise this struct
    };
    struct [[gnu::packed]] {
        ComponentType sign : 1;
#pragma once

#include <AK/Types.h>
    static constexpr int exponent_bits = 11;
#ifdef AK_HAS_FLOAT_128
union FloatExtractor;
#if __BYTE_ORDER__ == __ORDER_BIG_ENDIAN__
    static constexpr int exponent_bias = 16383;
    static constexpr unsigned exponent_max = 32767;
union FloatExtractor<f128> {
    static constexpr int exponent_bias = 127;
    static constexpr int exponent_bits = 15;

        // and an "integer bit" that behaves in various strange, unintuitive and non-IEEE-754 ways.
    static constexpr ComponentType mantissa_max = ~0ull;
// Validate that f128 and the FloatExtractor union are 128 bits.


 * Copyright (c) 2022, Jelle Raaijmakers <jelle@ladybird.org>
        ComponentType mantissa : 64;
    static constexpr int exponent_bits = 8;
        ComponentType exponent : 11;
        ComponentType exponent : 15;
        ComponentType exponent : 15;
        ComponentType mantissa : 23;
        ComponentType mantissa : 52;
        //        Technically, '-mno-ms-bitfields' is supposed to disable this
static_assert(AssertSize<FloatExtractor<f64>, sizeof(f64)>());
template<>
        ComponentType exponent : 15;
static_assert(AssertSize<f128, 16>());
        //        See <https://github.com/llvm/llvm-project/issues/24757>
    static constexpr unsigned exponent_max = 2047;
    static constexpr ComponentType exponent_max = 255;
    struct [[gnu::packed]] {
#include <AK/StdLibExtras.h>
        //        goes from being a bitfield describing the layout of an f64
    static constexpr int mantissa_bits = 23;
};
union FloatExtractor<f80> {
    };
    static constexpr int exponent_bias = 1023;

    static constexpr int mantissa_bits = 112;
template<>
        // If we pretend that 80-bit floats are IEEE floats with 64-bit mantissas, almost everything works correctly
#endif
#    endif
};
 *
        ComponentType mantissa : 112;
        ComponentType exponent : 8;
        // However, since all bit-fiddling float code assumes IEEE floats, it cannot handle this properly.
    static constexpr unsigned exponent_max = 32767;
static_assert(AssertSize<FloatExtractor<f80>, sizeof(f80)>());
#endif
        // This is technically wrong: Extended floating point values really only have 63 bits of mantissa
        //        work with the msvc ABI.
template<>
using AK::FloatExtractor;
#    if __BYTE_ORDER__ == __ORDER_BIG_ENDIAN__
    static constexpr int mantissa_bits = 52;
    };
        ComponentType mantissa : 23;
}
    using ComponentType = unsigned __int128;
    static constexpr ComponentType mantissa_max = (1ull << 52) - 1;
        ComponentType mantissa : 64;
        //        very intuitive and portable behaviour on windows, but it doesn't
#    else
    struct [[gnu::packed]] {
#else
        ComponentType sign : 1;
    using ComponentType = unsigned;
        ComponentType sign : 1;
        ComponentType sign : 1;
static_assert(AssertSize<FloatExtractor<f128>, sizeof(f128)>());
        // and we just need a few special cases.
#endif
#    endif
#else
        ComponentType exponent : 15;
#endif
        ComponentType sign : 1;
};
};

#endif
    static constexpr int exponent_bits = 15;
    f128 d;
#ifdef AK_HAS_FLOAT_80

#    else
    f80 d;

    static constexpr ComponentType mantissa_max = (1 << 23) - 1;
    f32 d;
 * SPDX-License-Identifier: BSD-2-Clause
        ComponentType mantissa : 112;
