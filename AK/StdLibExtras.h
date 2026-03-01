ALWAYS_INLINE constexpr void taint_for_optimizer(T& value)
{
}
 * SPDX-License-Identifier: BSD-2-Clause
using AK::array_size;
    return static_cast<UnderlyingType<V>>(value);
}

constexpr decltype(auto) to_underlying(V value)
using AK::mix;

            : "m"(value)
using AK::swap;
}
#include <AK/StdLibExtraDetails.h>
};
{
using AK::max;

namespace AK::Detail {

using AK::forward;
    if !consteval {
    constexpr type abs(type num)                    \
// These can't be exported into the global namespace as they would clash with the C standard library.
using RawPtr = typename Detail::_RawPtr<T>::Type;
            return __builtin_##intrinsic(num);      \
inline void swap(T& a, U& b)
    return value && !((value) & (value - 1));

 * Copyright (c) 2018-2022, Andreas Kling <andreas@ladybird.org>
constexpr T min(T const& a, IdentityType<T> const& b)
template<typename T, typename U>
template<typename T>
    }
#if USING_AK_GLOBALLY
        return max;
        return min;
__DEFINE_GENERIC_ABS(float, 0.0F, fabsf);


template<typename T>



    return old_value;
{
constexpr T ceil_div(T a, U b)


using AK::to_underlying;
using AK::move;
using AK::ceil_div;
        asm volatile(""
}
requires(!IsIntegral<T>)
    slot = forward<U>(value);
}
        ++result;
template<typename T, typename SizeType = decltype(sizeof(T)), SizeType N>
template<typename T>
using AK::round_up_to_power_of_two;
#include <AK/Assertions.h>
            : "+r"(value));
    return b < a ? b : a;
    {                                               \
    T old_value = move(slot);

{
        asm volatile(""
{
#include <AK/Platform.h>
constexpr T mix(T const& v1, T const& v2, U const& interpolation) // aka lerp
constexpr T max(T const& a, IdentityType<T> const& b)
constexpr bool is_power_of_two(T value)
constexpr T clamp(T const& value, IdentityType<T> const& min, IdentityType<T> const& max)
using AK::RawPtr;
    return value;
}

            :
__DEFINE_GENERIC_ABS(double, 0.0, fabs);
}
template<typename T, typename U>

        return;
    a = static_cast<T&&>(move(b));
template<typename V>
template<typename T>

template<typename T>
using std::move;
requires(IsEnum<V>)
#endif
    return N;
requires(AK::Detail::IsIntegral<T> && AK::Detail::IsIntegral<U>)
}
#include <memory>
    T result = a / b;

}
requires(AK::Detail::IsIntegral<T>)

/*
template<typename... Args>
ALWAYS_INLINE constexpr void taint_for_optimizer(T& value)
struct _RawPtr {
}
    return ((value - 1) & ~(power_of_two - 1)) + power_of_two;
template<typename T>
 */
using std::forward;
    VERIFY(max >= min);

template<typename T>
namespace AK {
    return result;

    b = move(tmp);
}

constexpr T exchange(T& slot, U&& value)
    static_assert(sizeof(T) == sizeof(U));
__DEFINE_GENERIC_ABS(long long, 0LL, llabs);
    }
#pragma once
    }
#undef __DEFINE_GENERIC_ABS
using AK::min;
void compiletime_fail(Args...);
    using Type = T*;
}
    if ((a % b) != 0 && (a > 0) == (b > 0))
__DEFINE_GENERIC_ABS(int, 0, abs);
 *

}
    return a < b ? b : a;

        }                                           \
#define __DEFINE_GENERIC_ABS(type, zero, intrinsic) \
    if (&a == &b)
    if (value > max)
constexpr auto round_up_to_power_of_two(T value, U power_of_two)
{
{

{

using AK::is_power_of_two;

__DEFINE_GENERIC_ABS(long, 0L, labs);
}
{
    if !consteval {
namespace AK {
__DEFINE_GENERIC_ABS(long double, 0.0L, fabsl);
using AK::exchange;
    U tmp = move(static_cast<U&>(a));
        if consteval {                              \
template<typename T, typename U = T>
{
constexpr SizeType array_size(T (&)[N])
template<typename T, typename U>
{
template<typename T, typename U>
            return num < (zero) ? -num : num;       \


using std::construct_at;
}

        } else {                                    \
{
using AK::clamp;

{
            : "memory");
    if (value < min)
}
    return v1 + (v2 - v1) * interpolation;

template<typename T>
requires(IsIntegral<T>)
#include <utility>
