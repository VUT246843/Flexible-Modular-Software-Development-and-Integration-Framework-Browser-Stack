    return ceil(x - .5);

constexpr T tan(T angle)
    CONSTEXPR_STATE(log10, x);
    if constexpr (IsSame<T, float>) {
        return __builtin_floorl(num);
ALWAYS_INLINE U round_to(double value)
    if constexpr (IsSame<T, long double>)
    //        provide enough precision for all cases

    //        double result = remainder(std::fabs(x), y = std::fabs(y));
    if constexpr (IsSame<P, long double>)
#define AARCH64_INSTRUCTION(instruction, arg) \
        inverted = true;

        : "=r"(res)
    if constexpr (IsSame<T, double>)
        return ret;
#    endif
        : "0"(x));
    T ret;
template<FloatingPoint T>
    }
    }                                         \
{
    // References:
namespace Trigonometry {
{

    // FIXME: round_to<u64> might will cause issues, aka the indefinite value being set,
        return __builtin_floor(num);
            "fld1\n"
        double res;                           \
}
    if (x > 0) {
    //        ``` from (https://en.cppreference.com/w/cpp/numeric/math/fmod)
{
        : "=r"(ret)
constexpr T log2(T x)
using Division::remainder;

 *
    return angle;
}
#if ARCH(X86_64)
using Exponentials::exp;
            : "x"(x));
    TODO();
using Rounding::round;
constexpr T L2_E = 1.442695040888963407359924681001892137L;
constexpr T atan(T value)
        return __builtin_remainderf(x, y);
    i32 ret;
        asm(

        asm(
    TODO();
                  + s2 * (static_cast<T>(0.1531383769920937332)
{
#elif ARCH(AARCH64)
using Rounding::ceil;
template<FloatingPoint T>
template<FloatingPoint T>
        : "=t"(one), "=u"(ret)
        : "0"(angle));
    //        nor
#    endif
            : "=r"(res)
constexpr T exp(T exponent)
    return __builtin_exp2(exponent);
{
}
template<Signed I>
    // FIXME: This is a very naive implementation, and is only valid for small x.
        return (1 + exponentiated * exponentiated) / 2 / exponentiated;
        return static_cast<I>(res);
        : "w"(value));
    i *= squared;
    if constexpr (IsSame<T, float>) {
        "fld %%st(1)\n"
    CONSTEXPR_STATE(round, x);
constexpr T ceil(T num)
}
            : "=m"(ret)
    return ret;

        return -Infinity<T>;
    AARCH64_INSTRUCTION(frintm, num);
constexpr T acosh(T x)
        "fyl2x\n"

using Trigonometry::hypot;
template<Integral I, FloatingPoint P>
        "f2xm1\n"
    // clang-format off
    }

    // clang-format on
        : "0"(value));
        "fcos"
namespace AK {
template<FloatingPoint T>

#else
            : "=r"(res)
    }
#if ARCH(X86_64)
{
        return static_cast<U>(res);
#endif
    return value;
        return res;

{
    if (y == (T)y_as_int) {
    return res;
#    endif
    }
        "faddp\n"
            : "=r"(ret)
    // which is mirrored at sqrt(2)
template<FloatingPoint T>
{
constexpr T Sqrt1_2 = 0.707106781186547524400844362104849039L;

    // * https://gist.github.com/Hendiadyoin1/f58346d66637deb9156ef360aa158bf9

}
        : "0"(exponent));
}
        if constexpr (IsSame<T, long double>)     \
        double res;
        asm("cvtsd2si %1, %0"
        T r;
            "fnstsw %%ax\n"
        return result;
                 .sign = ext.sign,
{

    }
#    endif
constexpr T asin(T x)
#include <AK/Endian.h>
            : "=m"(ret)
        return NaN<T>;
#endif
template<>
    asm(
using Trigonometry::tan;
    value += i * Details::product_odd<11>() / Details::product_even<12>() / 13;
        return __builtin_remainderl(x, y);
    // FIXME: I am naive
}
template<FloatingPoint T>
#    endif
    asm("fldl2e\n"
    //        then do a more specialized conversion, which might include a division (which is expensive)
    // TODO: Add implementation for this function.
        : "=t"(res)
        : "w"(value));
            "fnstsw %%ax\n"
constexpr T cos(T angle)
#endif
        return (exponentiated - 1) / (exponentiated + 1);
    return __builtin_log(x);
        return static_cast<I>(res);
}
    i64 res;
 * SPDX-License-Identifier: BSD-2-Clause

        : "=r"(res)

    }
#include <AK/Concepts.h>
    return log2<T>(x) / L2_E<T>;
#else
        "fstp %%st(1)"
#endif
#    endif
constexpr size_t product_odd();
            return __builtin_##function##f(args); \
    // TODO: Add implementation for this function.
}
template<FloatingPoint T>
    if constexpr (min <= 0) {
    T value = x;

            : "=x"(res)
    return __builtin_atan(value);
    }
#endif
            result = 1.0l / result;
}
    asm(
template<Unsigned U>
constexpr size_t product_odd() { return value * product_odd<value - 2>(); }
constexpr T pow(T x, T y)
        if (num < NumericLimits<i64>::min() || num > NumericLimits<i64>::max())
    //        ```
        return static_cast<I>(__builtin_llrintl(value));
    if constexpr (sizeof(U) <= sizeof(u32)) {
{
    // while keeping the precision, and a 14th degree polynomial,
    // When the mantissa shows 0b00 (implicitly 1.0) we are on a power of 2
#elif defined(AK_OS_SERENITY)
    // FIXME: Handle denormalized numbers separately
    // FIXME: Dynamically adjust the amount of precision between floats and doubles
    T exponent = ext.exponent - FloatExtractor<T>::exponent_bias;
template<Integral I, typename T>
    return sqrt(x * x + y * y);

    return value;
{
        ex--;
    asm(
        return __builtin_ceill(num);
#    ifdef __SSE4_1__
{
    return static_cast<I>(res);
        asm(
        return __builtin_floorf(num);
        asm("fcvtns %w0, %d1"

    // FIXME: Use dedicated instruction in the non constexpr case
#endif
    CONSTEXPR_STATE(tan, angle);
#include <AK/FloatingPoint.h>
using Trigonometry::acos;
    //        Probably a good idea to use a better algorithm in the future, such as a taylor approximation.
#else
    if constexpr (sizeof(I) == sizeof(i64) || IsSame<I, u32>) {

        return;
    return r;
        m = 2 / m;
ALWAYS_INLINE I round_to(P value)


    if constexpr (IsSame<T, long double>)     \
    if (y == 0)
constexpr T sinh(T x)
ALWAYS_INLINE I round_to(long double value)
    //        To solve this we would either need to detect that value or do a range check and

    // TODO: Add implementation for this function.
template<FloatingPoint T>

        return floor(x + .5);
        m = ((FloatExtractor<T>) {

ALWAYS_INLINE I round_to(float value)
#if ARCH(X86_64)
#    endif
        return __builtin_fmodf(x, y);
    //        ```
}

#else
            : "=r"(ret)
        "fprem\n"
    return exp2<T>(y * log2<T>(x));
    asm("fcvtnu %0, %s1"
        return exponent;
template<FloatingPoint T>
using Hyperbolic::cosh;
    value += i * Details::product_odd<3>() / Details::product_even<4>() / 5;

    //        this would make us use `rounds[sd] %num, %res, 0b100`
            "fxch %%st(1)\n"

{
        : "=r"(res)

ALWAYS_INLINE U round_to(float value)
#    else
        sin_val = sin(angle);
    //        then do a more specialized conversion, which might include a division (which is expensive)
        "fscale\n"
{
        if (y < 0)
    T ret;
    asm("cvtsd2si %1, %0"
}
    CONSTEXPR_STATE(log, x);
        : "=t"(cos_val), "=u"(sin_val)
    return log<T>(x + sqrt<T>(x * x + 1));
}
        return 1;
constexpr I clamp_to(T value)
    if constexpr (sizeof(I) == sizeof(i64)) {
constexpr T log(T x)
constexpr size_t product_even() { return value * product_even<value - 2>(); }
    FloatExtractor<T> ext { .d = x };
template<FloatingPoint T>
        "fmulp\n"
    //        if the value surpasses the i64 limit, even if the result could fit into an u64
template<>
}
#endif
    } while (fpu_status & 0x400);
constexpr T sin(T angle)
    return degrees * AK::Pi<T> / 180;
    // FIXME: I am naive
    Conditional<sizeof(I) >= sizeof(i16), MakeSigned<I>, i16> ret;
    // (1 <= mantissa < 2)
}
                  + s2 *  static_cast<T>(0.1479819860511658591)))))));
constexpr T fabs(T x)
    CONSTEXPR_STATE(asin, x);
#else
#    if defined(AK_OS_SERENITY)
}
        i64 ret;
    //        AKA floats might need less accuracy here, in comparison to doubles
    //        ```
            : "0"(x));
        return (static_cast<T>(static_cast<i64>(num)) == num)
    if (x == 0)
    if constexpr (IsSame<T, float>) {         \
    // They use a transformation to lower the problem space,
        return __builtin_ceilf(num);
template<FloatingPoint T>
using Hyperbolic::atanh;
        T r;
        "fld %%st(1)\n"
}
using Trigonometry::atan;
        TODO();                               \
constexpr T trunc(T num)
    TODO();
constexpr T L2_10 = 3.321928094887362347870319429489390175864L;
 * Copyright (c) 2021, Leon Albrecht <leon2002.la@gmail.com>.
        "fld1\n"

    asm(
using Trigonometry::sincos;
    T high_approx = s2 * (static_cast<T>(0.6666666666666735130)
    if constexpr (IsSame<T, float>)
    i *= squared;
    }

using Trigonometry::cos;
    //       so lets be nice and tell the compiler that.
        if (value <= static_cast<T>(NumericLimits<I>::min()))
        return __builtin_fabsf(x);
        : "0"(exponent));
    // Note: This does break tie to even
}
        "fscale\n"
    // log2(m) == log2(e) * ln(m)
        return r;
    if constexpr (IsSame<T, float>)
    // ln((1 + s) / (1 - s)) == ln(m)
constexpr T cbrt(T x)
            : "xm"(value));
        : "=r"(ret)
using Division::fmod;
    if (x > 1 || x < -1)
    CONSTEXPR_STATE(log2, x);
constexpr size_t product_even<2>() { return 2; }
    if constexpr (IsSame<T, long double>)
#else
    if (y == 1)
constexpr T floor(T num)
    value += i * Details::product_odd<5>() / Details::product_even<6>() / 7;
        asm("sqrtss %1, %0"
    } else if constexpr (sizeof(I) == sizeof(i32)) {
{
    if (__builtin_isinf(x) || x == 0)
}
    //        return std::copysign(result, x);
#    else
template<FloatingPoint T>
}
using Exponentials::log10;
{
    asm("fcvtns %0, %d1"
    // FIXME: This is a very naive implementation, and is only valid for small x.
    i64 res;
        : "0"(angle));
        asm("fistpll %0"
    CONSTEXPR_STATE(cbrt, x);


    }
{
template<Signed I>
#include <AK/NumericLimits.h>
constexpr T exp2(T exponent)

using Hyperbolic::sinh;
    AARCH64_INSTRUCTION(frintz, num);
    //       But the behavior of frndint/rounds[ds]/frintx can be configured

    //       "nearest", which would be towards even.

template<FloatingPoint T>
    //        Neither
            : "x"(x));
#else

        u32 res;
    //        Probably a good idea to use a better algorithm in the future, such as a taylor approximation.
        return NaN<T>;
    CONSTEXPR_STATE(pow, x, y);
template<FloatingPoint T>
    TODO();
    return __builtin_log10(x);
#    if defined(AK_OS_SERENITY)
    if constexpr (max > 0) {
{
            return __builtin_##function##l(args); \
    // FIXME: SSE4.1 rounds[sd] num, res, 0b101
            : "=r"(res)
        return res;                           \
    value += i * Details::product_odd<9>() / Details::product_even<10>() / 11;
#endif

        asm(#instruction " %s0, %s1"          \
    }
}
{
#if ARCH(X86_64)
        asm("fcvtnu %w0, %s1"
    }
    r = (2.0l / 3.0l) * r + (1.0l / 3.0l) * x / (r * r);
    // Note: This is break-tie-away-from-zero, so not the hw's understanding of
        asm("fistps %0"
    if constexpr (sizeof(I) <= sizeof(u32)) {
}
            : "u"(y));


    return 1 - ((angle * angle) / 2);
        asm("fcvtns %w0, %s1"
    //        no such guaranteed round exists for x87 `frndint`
template<FloatingPoint T>
template<FloatingPoint T>
    while (ex > 0) {

        : "=t"(ret)
}
            : "xm"(value));
    // ln(m) == 2 * s + s * high_approx
    //        if (std::signbit(result))
#    if defined(AK_OS_SERENITY)
#else
            "fyl2x\n"
        return x;
{
template<FloatingPoint T>
#if ARCH(X86_64)
#    if defined(AK_OS_SERENITY)
template<FloatingPoint T>
}
        return __builtin_fabs(x);
    return ret;
#    endif
constexpr size_t product_odd<1>() { return 1; }
            return NumericLimits<I>::max();
    }
    }
    if constexpr (IsSame<P, double>)
                  + s2 * (static_cast<T>(0.1818357216161805012)
{
constexpr T Sqrt2 = 1.414213562373095048801688724209698079L;

constexpr T asinh(T x)
template<size_t value>
    T s = (m - 1) / (m + 1);
    // FIXME: Adjust the polynomial and formula in log2 to fit this

#endif
}
constexpr T Infinity = __builtin_huge_vall();
}
#    if defined(AK_OS_SERENITY)
        ex++;
    // Gist comparing some implementations
constexpr T log10(T x)
    return static_cast<U>(res);
ALWAYS_INLINE I round_to(float value)
        : "=r"(res)
    // TODO: Sun has some more algorithms for this and other math functions,
constexpr T to_radians(T degrees)
        return x;
template<Integral I>
                  + s2 * (static_cast<T>(0.2222219843214978396)
        T exponentiated = exp<T>(2 * x);
}
    if (ext.mantissa == 0)
    while (ex < 0) {
template<FloatingPoint T>
    return static_cast<I>(res);
        ex--;
        : "=t"(ret)
                 .mantissa = ext.mantissa })
}


    TODO();
    return (exponentiated - 1 / exponentiated) / 2;
    if constexpr (IsSame<T, double>) {
    if constexpr (IsSame<T, double>)
#elif ARCH(AARCH64)

}
#    if defined(AK_OS_SERENITY)
    return (plusX - minusX) / (plusX + minusX);
}
    if consteval {                                \

        : "w"(value));
    return __builtin_sqrt(x);
            : "=m"(ret)
    }
#if ARCH(X86_64)
    if constexpr (IsSame<T, double>) {        \
ALWAYS_INLINE I round_to(double value)
    do {
    bool inverted = false;
#    else
template<Unsigned U>
            : "+t"(x), "=a"(fpu_status)
        "fsincos"
{
                 .exponent = FloatExtractor<T>::exponent_bias,
template<FloatingPoint T>
    AARCH64_INSTRUCTION(fsqrt, x);
#endif
    T ret;
}
    if (x == 0.)
        r *= 8;

#if ARCH(AARCH64)
            : "w"(value));
    i *= squared;
#include <AK/StdLibExtraDetails.h>


    CONSTEXPR_STATE(sin, angle);
            return __builtin_##function(args);    \
using Trigonometry::asin;
        float res;
#if ARCH(X86_64)
            : "=w"(res)                       \
{
    if constexpr (IsSame<T, float>)
#else
    if (x <= 0 || __builtin_isnan(x))
#endif
template<FloatingPoint T>
    T res;
        u32 res;
    return log<T>(x + sqrt<T>(x * x - 1));
    asm(
namespace Exponentials {
            : "t"(value)
template<FloatingPoint T>
            "roundsd %1, %0"

{
#include <AK/Types.h>
    i *= squared;

    } else {
using Rounding::floor;
    CONSTEXPR_STATE(fmod, x, y);
    i *= squared;
        "fsin"
        asm("fistpl %0"
    i64 res;
#endif
constexpr T atanh(T x)
{
#if ARCH(AARCH64)
        asm("sqrtsd %1, %0"
    if (x > (T)0.5 || x < (T)-0.5)
namespace Details {

                  + s2 * (static_cast<T>(0.3999999999940941908)
template<FloatingPoint T>
{
            "fprem1\n"
{
            : "st");
        : "xm"(value));

{
template<FloatingPoint T>
    if constexpr (IsSame<P, float>)
 */
            : "+t"(x), "=a"(fpu_status)
    value += i * Details::product_odd<15>() / Details::product_even<16>() / 17;
    if (__builtin_isnan(y))
        return x;
}
}
template<FloatingPoint T>
#    if defined(AK_OS_SERENITY)


    u16 fpu_status;
        : "st(1)");
    if constexpr (IsSame<T, float>)
#endif




            : "=x"(res)
        : "0"(angle));
#if ARCH(X86_64)
#endif
        : "0"(x), "u"(y)
    do {
{
#    endif
#if ARCH(X86_64)
    // m > sqrt(2)
        return __builtin_fabsl(x);
    }
    asm("fpatan"

        float res;                            \
        if (num < NumericLimits<i64>::min() || num > NumericLimits<i64>::max())


using Hyperbolic::tanh;
#endif
template<FloatingPoint T>
    // TODO: Add implementation for this function.

    constexpr auto min = static_cast<T>(NumericLimits<I>::min());
    asm("fsqrt"
}
    if constexpr (sizeof(I) <= sizeof(u32)) {
        return static_cast<I>(__builtin_llrintf(value));
/*
    return angle;
}
                 .sign = ext.sign })
#endif
    } else {
using Exponentials::log;
using Exponentials::log2;
#undef CONSTEXPR_STATE
#if ARCH(X86_64)
{
            "roundss %1, %0"
    if (x == 0)
template<FloatingPoint T>
template<size_t>
            : "t"(value)
template<FloatingPoint T>
    // FIXME: Adjust the polynomial and formula in log2 to fit this

template<FloatingPoint T>
        return (exponentiated * exponentiated - 1) / 2 / exponentiated;
        "fprem\n"
        log2_mantissa = 1 - log2_mantissa;
        return static_cast<I>(__builtin_llrint(value));
    T log2_mantissa = L2_E<T> * (2 * s + s * high_approx);
    return static_cast<T>(0.5) * Pi<T> - asin<T>(value);
constexpr T acos(T value)
            : static_cast<i64>(num) - ((num > 0) ? 0 : 1);
using Trigonometry::atan2;
    CONSTEXPR_STATE(cosh, x);

    //       through the floating point control registers.
    //        the configurability "burden" rint has
constexpr T round(T x)
    CONSTEXPR_STATE(sqrt, x);
        return __builtin_remainder(x, y);
}
    }
    AARCH64_INSTRUCTION(frintx, x);
template<Integral I>
#if ARCH(X86_64)
}
    return ret;

        : "=t"(ret)
        return -cbrt(-x);
constexpr size_t product_even();

    //        if the value surpasses the i64 limit, even if the result could fit into an u64
    T ret;


            : "t"(value)
        m = ((FloatExtractor<T>) {
    }
    }
    return ret;
{
        "fldlg2\n"
    AARCH64_INSTRUCTION(frintp, num);
template<FloatingPoint T>
template<FloatingPoint T>
    if (x > 0)
using Hyperbolic::asinh;
#elif ARCH(AARCH64)
        "fxch %%st(1)\n"
        : "=t"(res)
    //        and `frintn` respectively,
#else
        return static_cast<I>(ret);
        r *= 0.5l;
    T squared = x * x;
        return static_cast<I>(ret);
    CONSTEXPR_STATE(cos, angle);
            : "w"(value));
            ? static_cast<i64>(num)
    if constexpr (IsFloatingPoint<T>)
constexpr T atan2(T y, T x)
        : "0"(x));
#    if defined(AK_OS_SERENITY)
    r = (2.0l / 3.0l) * r + (1.0l / 3.0l) * x / (r * r);
}
    //        SSE4.1: rounds[sd] %num, %res, 0b111
constexpr T cosh(T x)
    asm(

template<FloatingPoint T>
#endif

        "frndint"
    while (r < 0.125l) {
            : "=r"(res)
constexpr T sqrt(T x)
    }
    return log<T>((1 + x) / (1 - x)) / (T)2.0l;

        asm("fcvtns %w0, %d1"
            : "st");

constexpr T fmod(T x, T y)
    if constexpr (IsSame<T, double>)
        "fyl2x\n"
    return __builtin_exp(exponent);
constexpr T rint(T x)
                 .mantissa = ext.mantissa,
    r = (2.0l / 3.0l) * r + (1.0l / 3.0l) * x / (r * r);

        return num;
        : "0"(angle));
    if constexpr (IsSame<T, float>)
    value += i * Details::product_odd<1>() / Details::product_even<2>() / 3;
    return x;
#    endif
    CONSTEXPR_STATE(acos, value);
        : "xm"(value));
namespace Rounding {
            : "w"(arg));                      \
    if (x > 0.)
template<FloatingPoint T>
    //        return x - (y * trunc(x/y))
{
ALWAYS_INLINE I round_to(P value);
#else
        return y;
    CONSTEXPR_STATE(exp, exponent);
    T res;
    return static_cast<I>(ret);
            : "=w"(res)                       \
        T ret;
    //        ```
    // FIXME: round_to<u64> might will cause issues, aka the indefinite value being set,
    // FIXME: We should decide if we rename this to allow us to get away from
template<FloatingPoint T>

    return __builtin_tan(angle);
}
            : "=t"(ret)
            : "x"(x));
        return round_to<I>(value);

    //       leveraging LUTs, investigate those, if they are better in performance and/or precision.
            : "w"(value));

    CONSTEXPR_STATE(atan2, y, x);
    //        For `remainder` the trivial solution of
    CONSTEXPR_STATE(rint, x);
constexpr T NaN = __builtin_nan("");
            ? static_cast<i64>(num)
#else
    return static_cast<I>(ret);


    return __builtin_cos(angle);

{
        "fstp %%st(1)"
    // Both GCC and Clang inline fabs by default, so this is just a cmath like wrapper
        r *= 2.0l;
    CONSTEXPR_STATE(exp2, exponent);
    TODO();
    T exponentiated = exp(-x);
using Rounding::rint;


#include <AK/BuiltinWrappers.h>
    //            result += y;
        return static_cast<T>(static_cast<i64>(num));
        asm(#instruction " %d0, %d1"          \
        return (static_cast<T>(static_cast<i64>(num)) == num)
    return x;
    }
    // FIXME: SSE4.1 rounds[sd] num, res, 0b110
        i32 res;
        if (value >= static_cast<T>(NumericLimits<I>::max()))

#if ARCH(X86_64)
        : "=t"(res)
{
    return ret;

#if ARCH(X86_64)
        "fld1\n"
namespace Division {
template<FloatingPoint T>
using Rounding::trunc;
    //        ```
#if USING_AK_GLOBALLY
constexpr T E = 2.718281828459045235360287471352662498L;
using Trigonometry::sin;
        return res;
{
    return __builtin_sin(angle);
    return res;
#endif
    }
    //        return x - (y * rint(x/y))
template<FloatingPoint T>
#if ARCH(X86_64)
        return __builtin_fmodl(x, y);
#undef AARCH64_INSTRUCTION
{
    return radians * 180 / AK::Pi<T>;
        "fxch %%st(1)\n"

        r *= 0.125l;
{
    return __builtin_atan2(y, x);
using Exponentials::exp2;
    value += i * Details::product_odd<7>() / Details::product_even<8>() / 9;
        ex++;
    TODO();
#else
    if (inverted)
}
        cos_val = cos(angle);
    T ret;
    }
{
            : "w"(arg));                      \
    asm(
}
    return (1 / exponentiated + exponentiated) / 2;
                 .exponent = FloatExtractor<T>::exponent_bias,
        for (int i = 0; i < fabs<T>(y) - 1; ++i)
        : "0"(x));

}
    value += i * Details::product_odd<13>() / Details::product_even<14>() / 15;
    return exponent + log2_mantissa;
    // FIXME: This is a very naive implementation, and is only valid for small x.
        return 2 * atan<T>(x / (1 + sqrt<T>(1 - x * x)));
    sin_val = sin(angle);
                .d;
}
    return ret;
    if constexpr (IsSame<T, long double>) {
            return num;

    asm("fld1\n"
constexpr T to_degrees(T radians)
        if (num < NumericLimits<i64>::min() || num > NumericLimits<i64>::max())
            return num;
#else
    T s2 = s * s;
{

            : static_cast<i64>(num) + ((num > 0) ? 1 : 0);
constexpr T tanh(T x)
}
    i32 ret;
using AK::round_to;
    T ex = 0;
constexpr T Pi = 3.141592653589793238462643383279502884L;
        "faddp\n"
    u16 fpu_status;
    if constexpr (IsSame<T, long double>)
#endif

        if constexpr (IsSame<T, double>)          \
#else

    return static_cast<U>(res);
        i64 ret;
}
    T minusX = 1 / plusX;
    asm("cvtss2si %1, %0"
template<size_t>
template<FloatingPoint T>
    asm(

    CONSTEXPR_STATE(atan, value);
                  + s2 * (static_cast<T>(0.2857142874366239149)
#pragma once
        : "+t"(x));
#define CONSTEXPR_STATE(function, args...)        \
    if (x < 0)
    T ret;
#elif defined(AK_OS_SERENITY)
template<size_t value>
{
template<Integral I, FloatingPoint P>

    T ret, one;
        return res;                           \
    }

}
    if constexpr (IsSame<T, double>) {
    if constexpr (sizeof(U) <= sizeof(u32)) {

    T exponentiated = exp<T>(x);
    //        Probably a good idea to use a better algorithm in the future, such as a taylor approximation.
        return 0;
constexpr void sincos(T angle, T& sin_val, T& cos_val)
    }
    if constexpr (IsSame<T, long double>)
    //       are available.
template<Integral I>
    if consteval {
    //        might work
    T r = x;
    T m;
        i32 res;
namespace Hyperbolic {
#if ARCH(AARCH64)
    // TODO: Add implementation for this function.

    r = (2.0l / 3.0l) * r + (1.0l / 3.0l) * x / (r * r);
        asm("cvtss2si %1, %0"

    if constexpr (IsSame<T, double>)

    //        other implementations seem to do this by hand with some fixed point steps in between
        "fpatan\n"
    T plusX = exp<T>(x);
        T result = x;
#if ARCH(X86_64)

            : "w"(value));
        return __builtin_fmod(x, y);
#if ARCH(X86_64)

    CONSTEXPR_STATE(remainder, x, y);

using Rounding::round_to;
    if (x < 0)
    if constexpr (IsSame<T, double>)
    cos_val = cos(angle);

    return ret;
template<FloatingPoint T>
    // This is a reconstruction of one of Sun's algorithms
    return x;
    return static_cast<T>(static_cast<i64>(num));

        asm(
#endif
        "fldln2\n"
        "f2xm1\n"

}
#    if defined(AK_OS_SERENITY)

    }
        : "w"(value));
    if consteval {
            return NumericLimits<I>::min();
    }
ALWAYS_INLINE I round_to(double value)
    if (num < NumericLimits<i64>::min() || num > NumericLimits<i64>::max())
        return __builtin_ceil(num);
    int y_as_int = (int)y;
using Hyperbolic::acosh;
    // TODO: Add implementation for this function.
    T res;
                .d;
    return res;
#    else
            "fprem\n"
    if constexpr (IsSame<T, long double>)
            : "st");

    i *= squared;
    return static_cast<I>(ret);
    }
        asm(
            return num;
    }
        "fptan"
    // Note: fistps outputs into a signed integer location (i16, i32, i64),
{
    constexpr auto max = static_cast<T>(NumericLimits<I>::max());
template<FloatingPoint T>
template<FloatingPoint T>
    if constexpr (HostIsLittleEndian) {
        : "=t"(ret)
constexpr T hypot(T x, T y)
    if consteval {
    if constexpr (sizeof(I) == sizeof(i64) || IsSame<I, u32>) {
    if (m > Sqrt2<T>) {

    //        To solve this we would either need to detect that value or do a range check and
    if consteval {
    } while (fpu_status & 0x400);
}
        : "=t"(ret)
        : "=t"(ret)
            : "x"(x));
    while (r > 1.0l) {
    asm("fcvtns %0, %d1"
    T i = x * squared;
            result *= x;
constexpr T remainder(T x, T y)
        if constexpr (IsSame<T, float>)           \
    return log2<T>(x) / L2_10<T>;
    i *= squared;
            : "=x"(r)
    //       These seem to be related to crLibM's implementations, for which papers and references
        return static_cast<U>(res);
            : "u"(y));
{
    r = (-0.46946116l * r + 1.072302l) * r + 0.3812513l;
    // FIXME: Add a generic implementation of this
    asm("fcvtns %0, %s1"
    i64 res;
}
template<FloatingPoint T>
            : "=x"(r)
        return r;
#else
