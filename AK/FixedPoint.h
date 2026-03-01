        using DivRes = Conditional<sizeof(Underlying) < sizeof(i32), i32, i64>;
        } else if (m_mode == Mode::BinaryUppercase) {
        // FIXME: There's no negative infinity.
    bool operator==(F other) const { return *this == (This)other; }
        return create_raw((m_value & ~radix_mask)
        return create_raw((m_value & ~radix_mask)

    }
    }
    {
    }
    {

    }
    bool operator<=(F other) const { return *this <= (This)other; }
    bool operator<(F other) const { return *this < (This)other; }
        if (m_value & (static_cast<Underlying>(1) << (precision - 1))) {
    constexpr Underlying ltrunc() const
    // http://www.claysturner.com/dsp/BinaryLogarithm.pdf
    {
    bool operator>=(I other) const
    template<Integral I>
    }
            value /= (u64)(i64)other.raw();
    {

    }
    {
    }
        return (F)m_value * pow<F>(0.5, precision);
        //       done in the version above
            raw_value |= (m_value & radix_mask) >> (precision - P);
        }
        return *this;
    {
        DivRes value = raw();

            raw_value |= static_cast<U>(m_value & radix_mask) << (P - precision);
    bool operator>(F other) const { return *this > (This)other; }
    template<FloatingPoint F>
    {
        m_width = m_width.value_or(0);
template<size_t precision, typename Underlying>

    }

    {
            u128 value = { (u64)(i64)raw(), ~0ull * (raw() < 0) };
#    undef signbit
        // FIXME: Figure out a nicer way to use more narrow types and avoid __int128
    constexpr This operator>>(I other) const
        // FIXME: Provide narrower intermediate results types
    {
        } else if (m_mode == Mode::Octal) {
        m_value >>= other;
    }
    {
class FixedPoint {
    bool operator>(This const& other) const { return raw() > other.raw(); }
        u128 value = { (u64)(i64)raw(), ~0ull * (raw() < 0) };
// FIXME: use the Integral concept to constrain Underlying
    }
    constexpr Underlying lfloor() const { return m_value >> precision; }
    {
    }
#ifdef __SIZEOF_INT128__
    }

#else
    }
        Underlying value = m_value >> precision;
        if constexpr (sizeof(Underlying) > sizeof(u32)) {
    }
#include <AK/IntegralMath.h>
    template<Integral I>
        }
    bool operator>=(This const& other) const { return raw() >= other.raw(); }
    bool operator!=(F other) const { return *this != (This)other; }
        } else if (m_mode == Mode::HexfloatUppercase) {
    bool operator==(This const& other) const { return raw() == other.raw(); }
    explicit constexpr operator I() const
    }
    {
    {
    Underlying m_value;
    }
        value <<= precision;
                x >>= shift_amount;
        value /= other.raw();
                //  no: round to even;

        return t;
    {
    }
        return create_raw(m_value << other);
#include <AK/NumericLimits.h>
    constexpr Underlying lceil() const
        return (m_value >> precision)
    constexpr This operator-() const
        DivRes value = raw();
    // FIXME: There are probably better ways to do these
        // Note: We sign extend the raw value to a u128 to emulate the wide division

            + ((m_value & radix_mask)
        constexpr u64 one = static_cast<Underlying>(1) << precision;
        *this = *this / other;
            VERIFY_NOT_REACHED();
    {
    constexpr This ceil() const
#endif

        return y;
        : m_value(other.template cast_to<precision, Underlying>().m_value)
                // Which means we add the least significant bit of the raw return value
    {
        m_value -= static_cast<Underlying>(other) << precision;
            + (m_value & radix_mask ? static_cast<Underlying>(1) << precision : 0));
        value <<= precision;
        m_value *= other;

    operator FixedPoint<P, U>() const

        using MulRes = Conditional<sizeof(Underlying) < sizeof(i64), i64, __int128>;
            return create_raw(value.low());
// FIXME: this always uses round to nearest break-tie to even
        //       because that means they are smaller than .5
    constexpr This rint() const
        bool is_negative = false;
    template<FloatingPoint F>
    {
#pragma once
        } else {
        return *this;
    ErrorOr<void> format(FormatBuilder& builder, FixedPoint<precision, Underlying> value)
        // Note: We sign extend the raw value to a u128 to emulate the signed multiplication
    {
    }
        if constexpr (IsSigned<Underlying>)
        return (m_value >> precision) < other || m_value < (static_cast<Underlying>(other) << precision);
    This& operator*=(This const& other)
        This ret = create_raw(value >> precision);
        bool upper_case = false;


        return create_raw(m_value - other.m_value);

    template<Integral I>
    }
    {
    requires(IsSigned<Underlying>)
    template<Integral I>

    constexpr This log2() const
        This t {};
        return !(*this <= other);

            i32 shift_amount = AK::log2<Underlying>(x.raw()) - precision;
            return minimum;
            base = 10;
        //       add 1 when we see a fract values behind the `.5`s place set,

    template<Integral I>
#endif
    template<Integral I>
 * SPDX-License-Identifier: BSD-2-Clause
    }
    {
    This& operator/=(This const& other)
    static constexpr This create_raw(Underlying value)
namespace AK {
    }
    template<Integral I>
    {
        else if constexpr (precision < P)

        return *this;
    This& operator*=(I other)
        return trunc().raw() >> precision;
        value *= (u64)(i64)other.raw();

                ret.raw() += 1;
        : m_value(round_to<Underlying>(value * (static_cast<Underlying>(1) << precision)))
            value <<= precision;
                ret.raw() += ret.raw() & 1;
        return m_value;
            upper_case = true;
        }

            upper_case = true;
    template<FloatingPoint F>
 *
    constexpr This trunc() const
        : m_value(static_cast<Underlying>(value) << precision)
    }
            base = 16;
    }
        U raw_value = static_cast<U>(m_value >> precision) << P;
        This x = *this;
    template<Integral I>



        } else if (m_mode == Mode::Hexfloat) {
    constexpr This operator+(I other) const
        return *this;
    {
    {
    bool operator<(I other) const
        return (m_value >> precision) != other || m_value & radix_mask;
        This b = create_raw(static_cast<Underlying>(1) << (precision - 1));
// Solaris' definition of signbit in math_c99.h conflicts with our implementation.

                    : 0));
    {
    }
    }
    constexpr This operator*(I other) const
    {
    constexpr Underlying& raw()
                value += 1;
        u64 fraction_raw = value.raw() & (one - 1);
        // 0.5
    }
    template<size_t P, typename U>
        return builder.put_fixed_point(is_negative, integer, fraction_raw, one, precision, base, upper_case, m_zero_pad, m_use_separator, m_align, m_width.value(), m_precision.value(), m_fill, m_sign_mode);
            if (value & (radix_mask >> 1)) {
    constexpr FixedPoint() = default;
                y += b;
    template<Integral I>
        return m_value >> precision == other && !(m_value & radix_mask);
        return !(*this < other);
    {
    {
    {
        // fract(m_value) >= .5?
#ifdef AK_OS_SOLARIS

    {
    constexpr FixedPoint<P, U> cast_to() const
    This& operator>>=(I other)
                    : 0);
        // Note: For negative numbers the ordering are reversed,
    bool operator==(I other) const
    }

    }
    }
#else
    explicit constexpr FixedPoint(FixedPoint<P, U> const& other)
public:
        // If last bit cut off is 1:
    constexpr This fract() const
            base = 2;
    {
        return create_raw(m_value + (static_cast<Underlying>(other) << precision));
        if (*this > maximum)

    bool operator>(I other) const
    }
    This& operator-=(I other)
    bool operator<(This const& other) const { return raw() < other.raw(); }
    constexpr Underlying lrint() const { return rint().raw() >> precision; }

        m_value <<= other;
    bool operator>=(F other) const { return *this >= (This)other; }
    bool operator<=(I other) const
    constexpr This operator-(I other) const
    {
    }
                x >>= 1;
    {
        return create_raw(m_value & radix_mask);
    template<Integral I>
            x *= x;
        m_value += static_cast<Underlying>(other) << precision;
    {
            // fract(m_value) > .5?
    constexpr This operator*(This const& other) const
    using This = FixedPoint<precision, Underlying>;
/*
        m_value -= other.raw();
        return *this;
    Formatter() = default;
    }
            return create_raw(NumericLimits<Underlying>::min());
    }
    constexpr This operator+(This const& other) const

#include <AK/Concepts.h>
            if (x >= 2) {
    }
            b >>= 1;
            }

};
        //       and they were already decremented by the shift, so we need to
    template<Integral I>
            return maximum;
    }

    }

        *this = *this * other;
    }
        return value;
    {
    template<size_t P, typename U>
};
#include <AK/Types.h>
        } else if (m_mode == Mode::Binary) {

#    include <AK/UFixedBigIntDivision.h>
                x <<= -shift_amount;
        m_precision = m_precision.value_or(6);
    template<FloatingPoint F>
        return create_raw(m_value * other);
    constexpr static Underlying radix_mask = (static_cast<Underlying>(1) << precision) - 1;
struct Formatter<FixedPoint<precision, Underlying>> : StandardFormatter {
    requires(IsSigned<Underlying>)
    {
        return m_value;
    constexpr This operator<<(I other) const
                    ? m_value > 0 ? 0 : 1
    bool operator!=(I other) const
        This y = 0;
    {
    {
        return (m_value >> precision)
    }
        m_value += other.raw();
    }
    template<Integral I>
    template<Integral I>
    {
            } else {

            + (m_value & radix_mask ? 1 : 0);
    template<Integral I>
        m_value /= other;
        value /= other.raw();
    template<Integral I>
}
                    ? (m_value > 0 ? 0 : (static_cast<Underlying>(1) << precision))
    This& operator-=(This const& other)
            base = 2;
        using DivRes = Conditional<sizeof(Underlying) < sizeof(i64), i64, __int128>;
    }
    }
#    include <AK/UFixedBigInt.h>
    constexpr This operator/(This const& other) const
    // Casting from a float should be faster than casting to a float
    FixedPoint(F value)
    This& operator/=(I other)
        // Note: Round fair, break tie to even
    {
    bool operator<=(This const& other) const { return raw() <= other.raw(); }
            else
    template<size_t P, typename U>



        if (value & (static_cast<Underlying>(1) << (precision - 1))) {
        return m_value >> (sizeof(Underlying) * 8 - 1);
    constexpr This operator-(This const& other) const
#ifdef __SIZEOF_INT128__
    bool operator!=(This const& other) const { return raw() != other.raw(); }
        if (x != 1) {
                value += value & 1;

                // We round away from 0
    {
    }
        This ret = create_raw((value >> precision).low());
    {
                // Otherwise we round to the next even value
        if (*this < minimum)
    {
        }
        value *= other.raw();

            raw_value |= m_value & radix_mask;
        if (m_mode == Mode::Default || m_mode == Mode::FixedPoint) {
    {
        : StandardFormatter(formatter)
#include <AK/Math.h>
    template<FloatingPoint F>
    template<FloatingPoint F>
    {
    {
            + ((m_value & radix_mask)
        return create_raw(m_value >> other);
        // Rounding:
            if (m_value & (radix_mask >> 1)) {
    }
    }
        }

 * Copyright (c) 2021, Leon Albrecht <leon2002.la@gmail.com>
            }
            is_negative = value < 0;
        return create_raw(m_value + other.m_value);
    {
    template<FloatingPoint F>

            y += shift_amount;
        i64 integer = value.ltrunc();
        return create_raw(m_value - (static_cast<Underlying>(other) << precision));
            } else {
        return create_raw(-m_value);
    constexpr FixedPoint(I value)
    This& operator<<=(I other)
            base = 8;

        return ret;
            base = 16;
        MulRes value = raw();
    friend class FixedPoint;
        // FIXME: Figure out a nicer way to use more narrow types and avoid __int128
            // If the bit after is 1 as well
    constexpr Underlying raw() const
        t.raw() = value;
        // FIXME: Maybe allow going even narrower
        }
#endif
        if (x.raw() <= 0)
    template<Integral I>
        return *this < other || *this == other;
        return cast_to<P, U>();
    template<size_t P, typename U>
        //       done in the version above
    template<Integral I>
    {
private:

    constexpr This floor() const
template<size_t precision, typename Underlying>
    {
    explicit Formatter(StandardFormatter formatter)
        return create_raw(value);
    This& operator+=(I other)
            if (shift_amount > 0)
    {
    }
    constexpr bool signbit() const
    template<Integral I>

        return *this;
    }
        return *this;
            }
    template<Integral I>
        return create_raw(value);
        return *this;
    }
        return *this;



        return create_raw(m_value & ~radix_mask);
    explicit ALWAYS_INLINE operator F() const
    constexpr This clamp(This minimum, This maximum) const
#endif
        return create_raw(m_value / other);
    template<Integral I>
    }
        if constexpr (precision > P)
    This& operator+=(This const& other)
 */
                // yes: round "up";
        return *this;
#include <AK/Format.h>
        return *this;
    }

    template<FloatingPoint F>
        for (size_t i = 0; i < precision; ++i) {
        u8 base;
    constexpr This operator/(I other) const
        else
        return FixedPoint<P, U>::create_raw(raw_value);

#ifndef __SIZEOF_INT128__
