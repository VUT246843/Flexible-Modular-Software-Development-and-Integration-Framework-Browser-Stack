    constexpr Checked& operator-=(Checked const& other)
        sub(other);
    {
            // Ensure that the resulting value won't be out of range, this can only happen when dividing by -1.

    }
    constexpr Checked(U value)
    {
    Checked<T> c { a };

    {
}
    {
        m_overflow |= __builtin_add_overflow(m_value, other, &m_value);
        VERIFY(!m_overflow);
        m_overflow |= other.m_overflow;
        add(other.value_unchecked());
    static constexpr bool is_within_range(Source value)
    c += b;
template<typename T>
    {
        return value <= static_cast<Source>(NumericLimits<Destination>::max());
    return c;
        add(1);
        Checked checked { a };
        return m_value;
/*
    [[nodiscard]] static constexpr bool addition_would_overflow(Ts... values)
        div(other.value_unchecked());
        if (m_overflow) {
        mod(other);
    constexpr Checked& operator%=(T other)
        checked.saturating_sub(b);


    return TypeBoundsChecker<Destination, Source>::is_within_range(value);
    }
 * Copyright (C) 2011-2019 Apple Inc. All rights reserved.
    }
    }
    }
    }
    {
 * Copyright (c) 2020-2021, Andreas Kling <andreas@ladybird.org>
template<Integral T>
template<typename T>
{

    {
};
    constexpr Checked(Checked&& other)
    }
        mul(other);
#include <AK/Assertions.h>
struct TypeBoundsChecker<Destination, Source, false, false, true> {

}
    }
    constexpr void saturating_sub(T other)
{

        auto either_is_zero = this->m_value == 0 || other == 0;
};
    return a < b.value();
constexpr bool operator>=(T a, Checked<T> const& b)
    {
        sub(other.value_unchecked());
    return a.value() != b;
    }
    {
    {

        return value <= NumericLimits<Destination>::max()
    {
        return !m_value;
#if __has_builtin(__builtin_sub_overflow_p)
        return old;
        auto initial = m_value;
        m_overflow |= other.m_overflow;
    }
        else if (m_overflow)
    return a != b.value();
[[nodiscard]] constexpr bool is_within_range(Source value)
{
using AK::make_checked;
    }
#endif
    static constexpr bool is_within_range(Source)
    template<typename U, typename V>
    }
        // Depending on whether other was positive or negative, we have to saturate to max or min.
    c -= b;
        return *this;
{
        m_value /= other;
constexpr bool operator<(Checked<T> const& a, T b)
    return a >= b.value();
    }
        return value >= 0;
        : m_value(value)
                m_overflow = true;
{
template<typename T>
    return a > b.value();
}
#if __has_builtin(__builtin_add_overflow_p)
            else
    template<typename U, typename V>
    constexpr Checked operator--(int)
template<typename T>
template<typename Destination, typename Source>

    constexpr void saturating_mul(T other)
    }
{
    constexpr Checked(Checked const&) = default;
constexpr bool operator<(T a, Checked<T> const& b)

    T m_value {};
    {
};
        if (m_overflow && other <= 0)
    template<Integral U>
    }
    {

    return a == b.value();


    {
template<typename Destination, typename Source>
    constexpr Checked& operator--()
 *    this list of conditions and the following disclaimer in the documentation
        return true;
 *
template<typename T>
};
 * All rights reserved.
    }
            && NumericLimits<Destination>::min() <= value;
template<typename T>
 * OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
{
        auto result_is_positive = (this->m_value > 0) == (other > 0);
constexpr Checked<T> operator+(Checked<T> const& a, Checked<T> const& b)
    static constexpr bool is_within_range(Source value)

    {
                m_value = NumericLimits<T>::max();
#pragma once
        return *this;
    constexpr void saturating_add(T other)

        return checked.value();
    constexpr void add(T other)
    {
constexpr bool operator!=(T a, Checked<T> const& b)
#endif






        }
    constexpr void sub(T other)
#else
            m_value = NumericLimits<T>::max();
        add(other);


    {
    constexpr Checked& operator/=(T other)
    return a.value() == b;
    }
    constexpr void div(T other)
    template<typename U, typename V>

    {
struct TypeBoundsChecker<Destination, Source, false, false, false> {
        Checked old { *this };
        }
constexpr bool operator!=(Checked<T> const& a, T b)
constexpr bool operator==(Checked<T> const& a, T b)
    c %= b;
 * 2. Redistributions in binary form must reproduce the above copyright notice,
{
        return *this;
    {
        m_overflow |= other.m_overflow;
    {
    }
    constexpr Checked& operator=(Checked const& other) = default;
struct TypeBoundsChecker<Destination, Source, true, true, false> {

        *this = Checked(value);
private:
    constexpr Checked& operator/=(Checked const& other)
        ((result += values), ...);
    return a.value() < b;
    {
#else
        add(1);
    return c;
constexpr bool operator>=(Checked<T> const& a, T b)

    explicit constexpr Checked(T value)
struct TypeBoundsChecker<Destination, Source, false, true, true> {
    return c;
        return true;

    {
        return old;
    return a.value() > b;
        m_value = initial - m_value;



    {
};
            m_value = NumericLimits<T>::min();
    return c;
template<typename T>
        if (m_overflow && other >= 0)
constexpr Checked<T> operator*(Checked<T> const& a, Checked<T> const& b)
template<typename T>
template<typename T>
    }
    {
    static constexpr bool is_within_range(Source value)

template<typename Destination, typename Source>
    {
        return __builtin_sub_overflow(u, v, &result);
    [[nodiscard]] static constexpr bool multiplication_would_overflow(U u, V v)
    {
            }
    static constexpr bool is_within_range(Source value)
}

    {
        }

            if (either_is_zero)
    static constexpr T saturating_sub(U a, V b)
    constexpr Checked operator++(int)
        return *this;
        return *this;
        return __builtin_add_overflow(u, v, &result);

template<typename T>
template<typename T>
        return *this;
 * THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
    }
#if __has_builtin(__builtin_mul_overflow_p)
    {
    constexpr Checked& operator*=(Checked const& other)
        m_overflow |= other.m_overflow;
    return a <= b.value();
        sub(other);


    {
}
        : m_value(exchange(other.m_value, 0))
#include <AK/Concepts.h>

        return m_overflow;

                return;
    }
    return c;
    [[nodiscard]] static constexpr bool addition_would_overflow(U u, V v)
        Checked<T> result;

    static constexpr bool is_within_range(Source value)
struct TypeBoundsChecker<Destination, Source, true, false, false> {
        add(other);
        return result.has_overflow();
{
    }
#endif
#if USING_AK_GLOBALLY
    template<typename U>
    {
    {
template<typename T>
    {

 * modification, are permitted provided that the following conditions are met:
{
}
 * AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
}

    }
    }
};
    constexpr Checked& operator-=(T other)
}
 *
    {
        m_overflow = false;
        m_value = exchange(other.m_value, 0);
            m_value = NumericLimits<T>::max();
}
        // Depending on whether other was positive or negative, we have to saturate to min or max.
 *    list of conditions and the following disclaimer.
    constexpr void mod(T other)
    template<typename U, typename V>
    [[nodiscard]] static constexpr bool subtraction_would_overflow(U u, V v)
    }
        return *this;
    return a.value() <= b;
    {
        mul(other.value_unchecked());
    }
        return __builtin_mul_overflow(u, v, &result);
}

    constexpr void mul(T other)
constexpr bool operator>(T a, Checked<T> const& b)
{
    {
};
    Checked<T> c { a };
        m_overflow |= __builtin_sub_overflow(m_value, other, &m_value);
    template<typename... Ts>
#endif
        m_overflow = !is_within_range<T>(value);
    }


namespace AK {
    constexpr Checked& operator*=(T other)

 *
        m_overflow |= other.m_overflow;
    }
}
template<typename T>
#else


 * Redistribution and use in source and binary forms, with or without
    }
class Checked {
}
template<typename T>
    return a.value() >= b;
        div(other);
    template<typename U, typename V>
            m_value = NumericLimits<T>::min();
            return true;
 * DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE
{
            m_overflow = true;
    }
    ALWAYS_INLINE constexpr T value_unchecked() const
    {
    constexpr Checked& operator=(Checked&& other)
template<typename Destination, typename Source, bool destination_is_wider = (NumericLimits<Destination>::max() >= NumericLimits<Source>::max()), bool destination_is_signed = NumericLimits<Destination>::is_signed(), bool source_is_signed = NumericLimits<Source>::is_signed()>
        return checked.value();
    static constexpr T saturating_add(U a, V b)
    Checked<T> c { a };
template<typename Destination, typename Source>
template<typename Destination, typename Source>
template<typename Destination, typename Source>
 * OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
    constexpr Checked& operator+=(Checked const& other)
 *    and/or other materials provided with the distribution.


    constexpr Checked& operator+=(T other)
 * 1. Redistributions of source code must retain the above copyright notice, this
    {
    {
        return value <= NumericLimits<Destination>::max();
    {
    constexpr Checked& operator%=(Checked const& other)

        sub(1);
        T result;
    {
    c *= b;
        // Figure out if the result is positive, negative or zero beforehand.
                m_value = NumericLimits<T>::min();

        mul(other);
constexpr Checked<T> operator%(Checked<T> const& a, Checked<T> const& b)
#include <AK/StdLibExtras.h>
    }
}
struct TypeBoundsChecker<Destination, Source, true, true, true> {
        checked.saturating_mul(b);
        else if (m_overflow)
        if (NumericLimits<Destination>::max() > NumericLimits<Source>::max())
    }
template<typename T>
 * DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
        m_overflow = false;
}

        Checked old { *this };
{

        m_value = value;


    Checked<T> c { a };
template<typename T>
    }
        return *this;
    Checked<T> c { a };
    {
        return *this;

template<typename T>
    constexpr Checked& operator++()
}

{
        m_overflow = exchange(other.m_overflow, false);
        return value <= static_cast<Source>(NumericLimits<Destination>::max());
    {
        VERIFY(!m_overflow);
        return *this;
{
    static constexpr T saturating_mul(U a, V b)

template<typename Destination, typename Source>
    {
        return __builtin_add_overflow_p(u, v, (T)0);
    requires(sizeof...(Ts) > 2)
        return __builtin_sub_overflow_p(u, v, (T)0);
    {
        if constexpr (IsSigned<T>) {

            else if (result_is_positive)
    }
template<typename T>
 *
        m_overflow = false;
 * IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
    ALWAYS_INLINE constexpr bool operator!() const

    template<typename U, typename V>
        return *this;
    }
    constexpr Checked() = default;


        T result;
    static constexpr bool is_within_range(Source value)
}
{
        mod(other.value_unchecked());
        , m_overflow(exchange(other.m_overflow, false))
struct TypeBoundsChecker;
 * SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER
        m_value *= other;
constexpr Checked<T> make_checked(T value)

struct TypeBoundsChecker<Destination, Source, false, true, false> {
    c /= b;
}
    }

#include <AK/NumericLimits.h>

    }
}
    }
constexpr bool operator==(T a, Checked<T> const& b)
{
    }

        return __builtin_mul_overflow_p(u, v, (T)0);
constexpr Checked<T> operator/(Checked<T> const& a, Checked<T> const& b)
    constexpr Checked& operator=(U value)
public:
    static constexpr bool is_within_range(Source)
{
    }
};
constexpr Checked<T> operator-(Checked<T> const& a, Checked<T> const& b)
        return *this;

    }
        Checked checked { a };


            return;

        m_overflow |= __builtin_mul_overflow(m_value, other, &m_value);
        Checked checked { a };
    }
    ALWAYS_INLINE constexpr T value() const
    [[nodiscard]] constexpr bool has_overflow() const
{
using AK::Checked;

                m_value = 0;
    }
        return checked.value();
    return Checked<T>(value);
        div(other);
        T result;
 */
constexpr bool operator<=(T a, Checked<T> const& b)
template<typename Destination, typename Source>
constexpr bool operator<=(Checked<T> const& a, T b)
        sub(1);
        return *this;

        return value >= 0 && value <= NumericLimits<Destination>::max();
        return *this;
    }
constexpr bool operator>(Checked<T> const& a, T b)
        return m_value;
 * FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL
}
    }
        if (other == 0) {

    }
    bool m_overflow { false };
    {
 * CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY,
template<typename Destination, typename Source>
struct TypeBoundsChecker<Destination, Source, true, false, true> {

};
}
            if (other == -1 && m_value == NumericLimits<T>::min()) {
    {


        checked.saturating_add(b);
