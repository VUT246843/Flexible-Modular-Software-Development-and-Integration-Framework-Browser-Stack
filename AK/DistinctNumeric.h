    }
 * I intentionally decided against overloading `&a` because these shall remain
struct Formatter<DistinctNumeric<T, X, Opts...>> : Formatter<T> {
        static_assert(options.arithmetic, "'a%=b' is only available for DistinctNumeric types with 'Arithmetic'.");
        bool cast_to_underlying { false };
    }
};
    {
    {
    struct NAME##_decl {                                                                        \
    }

    constexpr Self operator%(Self const& other) const
    {
        this->m_value *= other.m_value;
    struct Option {
    constexpr Self operator&(Self const& other) const

    constexpr Self& operator-=(Self const& other)

        bool comparisons { false };
        Self ret = this->m_value;

    }
    }
        static_assert(options.arithmetic, "'a%b' is only available for DistinctNumeric types with 'Arithmetic'.");
    constexpr Self operator<<(Self const& other) const
        return *this;
    {
        static_assert(options.flags, "'a^b' is only available for DistinctNumeric types with 'Flags'.");
        static_assert(options.shift, "'a>>=b' is only available for DistinctNumeric types with 'Shift'.");
    }
    {
        this->m_value ^= other.m_value;
    }
        return *this;
 * `a[b]`, `*a`, `a->b`, `a.b`, `a->*b`, `a.*b`.
 * The semantics are always those of the underlying basic type `T`.
    {
namespace DistinctNumericFeature {
    {
 * SPDX-License-Identifier: BSD-2-Clause

        static_assert(options.increment, "'a++' is only available for DistinctNumeric types with 'Increment'.");
    // TODO: Should this take `int` instead?
 */
    }
 * Copyright (c) 2022, Sam Atkins <atkinssj@serenityos.org>
        constexpr void set(DistinctNumericFeature::CastToUnderlying const&) { cast_to_underlying = true; }
        static_assert(options.increment, "'++a' is only available for DistinctNumeric types with 'Increment'.");

enum Shift { };
class DistinctNumeric {
    // Only implemented when `Comparison` is true:
    constexpr Self& operator&=(Self const& other)
    // Only implemented when `Increment` is true:
        static_assert(options.arithmetic, "'a/=b' is only available for DistinctNumeric types with 'Arithmetic'.");

    {
/**
    }
    {
            : Option(other_options...)
        static_assert(options.flags, "'a|b' is only available for DistinctNumeric types with 'Flags'.");
        template<typename K, typename... Os>
    constexpr Self& operator*=(Self const& other)
    }
        return this->m_value / other.m_value;
    constexpr T& value() { return m_value; }
namespace AK {
        static_assert(options.flags, "'a&=b' is only available for DistinctNumeric types with 'Flags'.");
        static_assert(options.shift, "'a<<=b' is only available for DistinctNumeric types with 'Shift'.");
        return *this;
        this->m_value += 1;
        static_assert(options.shift, "'a<<b' is only available for DistinctNumeric types with 'Shift'.");
    }
    }
        static_assert(options.arithmetic, "'-a' is only available for DistinctNumeric types with 'Arithmetic'.");
        return this->m_value ^ other.m_value;
 * This implements a "distinct" numeric type that is intentionally incompatible
 * The tags in `DistinctNumericFeature` simply split up the space of operators into 6 simple categories:
 * The are many operators that do not work on `int`, so I left them out:
 * numeric types.
        return *this;
public:
    }
 * Furthermore, some of these overloads make more sense with specific types, like `a&&b` which should be able to operate
    }
        this->m_value <<= other.m_value;

    {

        return this->m_value == other.m_value;
    }
    }
 *

        constexpr void set(DistinctNumericFeature::CastToBool const&) { cast_to_bool = true; }

};
        return ret;
}
    }
using AK::DistinctNumeric;


    }
    {
        static_assert(options.shift, "'a>>b' is only available for DistinctNumeric types with 'Shift'.");
        return this->m_value * other.m_value;
        static_assert(options.arithmetic, "'a+=b' is only available for DistinctNumeric types with 'Arithmetic'.");
        static_assert(options.cast_to_bool, "'!a' is only available for DistinctNumeric types with 'CastToBool'.");
 * - If `Arithmetic` is present, then `a+b`, `a-b`, `+a`, `-a`, `a*b`, `a/b`, `a%b`, and the respective `a_=b` versions are implemented.
};
    constexpr Self operator+(Self const& other) const
        static_assert(options.flags, "'a^=b' is only available for DistinctNumeric types with 'Flags'.");
    {
        using Arithmetic [[maybe_unused]] = AK::DistinctNumericFeature::Arithmetic;             \
    {
        static_assert(options.increment, "'--a' is only available for DistinctNumeric types with 'Increment'.");
        : m_value { value }
    {
        return this->m_value + other.m_value;
        using CastToBool [[maybe_unused]] = AK::DistinctNumericFeature::CastToBool;             \
    constexpr explicit operator T() const
 * Copyright (c) 2020, Ben Wiederhake <BenWiederhake.GitHub@gmx.de>
    }
        bool shift { false };
    T m_value {};
        return +this->m_value;
        bool flags { false };
template<typename T, typename X, typename... Opts>
    static constexpr bool is_trivial() { return true; }
    {
        static_assert(options.arithmetic, "'a-=b' is only available for DistinctNumeric types with 'Arithmetic'.");
    }


        {
    constexpr int operator<=>(Self const& other) const
    // Only implemented when `CastToBool` is true:
    }
    }
#endif

enum Flags { };
    static constexpr auto hash(DistinctNumeric<T, X, Opts...> const& d) { return Traits<T>::hash(d.value()); }
    {
 *
    {
 * `TYPEDEF_DISTINCT_NUMERIC_*()` at the bottom of `DistinctNumeric.h`.
    constexpr bool operator!() const
    constexpr Self& operator>>=(Self const& other)
        return this->m_value >> other.m_value;
            set(option);
        constexpr void set(DistinctNumericFeature::Arithmetic const&) { arithmetic = true; }
    constexpr DistinctNumeric() = default;
template<typename T, typename X, typename... Opts>
    // Only implemented when `Shift` is true:
    // to convert to a common int-ish type first. `bool` is int-ish, so
                                                                                 : 0;
        return this->m_value << other.m_value;
 * - If `Comparison` is present, then `a>b`, `a<b`, `a>=b`, and `a<=b` are implemented via operator<=>
// TODO: Further type aliases?
struct Traits<AK::DistinctNumeric<T, X, Opts...>> : public DefaultTraits<AK::DistinctNumeric<T, X, Opts...>> {
    // Only implemented when `CastToUnderlying` is true:
    constexpr Self operator-(Self const& other) const


    }
    {
        static_assert(options.increment, "'a--' is only available for DistinctNumeric types with 'Increment'.");
    }
        bool cast_to_bool { false };
    constexpr Self operator*(Self const& other) const
 * `Increment, Comparison, Shift` and you're done!


        bool arithmetic { false };
    constexpr bool operator==(Self const& other) const
    constexpr static Option options { Opts()... };
        return *this;
#define AK_MAKE_DISTINCT_NUMERIC_COMPARABLE_TO_ENUM(DN, E) \
        this->m_value -= other.m_value;
        return !this->m_value;
enum Comparison { };
 *
 * and `a >> b` but not `a > b`? Sure thing, just set

        static_assert(options.flags, "'a&b' is only available for DistinctNumeric types with 'Flags'.");
    };
    {
 * to other incantations. The intention is that each "distinct" type that you
    constexpr Self operator+() const
private:
 * - If `Flags` is present, then `~a`, `a&b`, `a|b`, `a^b`, `a&=b`, `a|=b`, and `a^=b` are implemented.
    {
        return *this;
        using CastToUnderlying [[maybe_unused]] = AK::DistinctNumericFeature::CastToUnderlying; \
    {
        using Flags [[maybe_unused]] = AK::DistinctNumericFeature::Flags;                       \
 * There are many more operators that do not make sense for numerical types,
    {
    using Self = DistinctNumeric<T, X, Opts...>;

enum Increment { };
    }
    constexpr Self& operator^=(Self const& other)
    {
#define AK_TYPEDEF_DISTINCT_ORDERED_ID(T, NAME) AK_TYPEDEF_DISTINCT_NUMERIC_GENERAL(T, NAME, Comparison, CastToBool)
        Self ret = this->m_value;
    // Intentionally don't define `operator bool() const` here. C++ is a bit
        static_assert(options.arithmetic, "'a-b' is only available for DistinctNumeric types with 'Arithmetic'.");
        constexpr void set(DistinctNumericFeature::Flags const&) { flags = true; }
 * - No matter the values of these, `DistinctNumeric` always implements `==` and `!=`.

enum CastToBool { };
    constexpr Self& operator%=(Self const& other)
    {
        this->m_value += 1;
    constexpr Self operator/(Self const& other) const
        static_assert(options.comparisons, "'a<=>b' is only available for DistinctNumeric types with 'Comparison'.");

    using NAME = typename NAME##_decl::NAME;
        using Comparison [[maybe_unused]] = AK::DistinctNumericFeature::Comparison;             \
    constexpr Self& operator+=(Self const& other)
    }
    // overzealous, and whenever there would be a type error, C++ instead tries
    }
        static_assert(options.arithmetic, "'a*b' is only available for DistinctNumeric types with 'Arithmetic'.");
 *
        using Shift [[maybe_unused]] = AK::DistinctNumericFeature::Shift;                       \
        return *this;

    {
        return this->m_value & other.m_value;
    constexpr Self& operator--()
        using Increment [[maybe_unused]] = AK::DistinctNumericFeature::Increment;               \
        return value();

    using Type = T;
        static_assert(options.arithmetic, "'+a' is only available for DistinctNumeric types with 'Arithmetic'.");

    {
        return *this;
enum Arithmetic { };
        bool increment { false };
    constexpr Self operator-() const

        return *this;
    {
    constexpr DistinctNumeric(T value)
    // `operator bool() const` would defy the entire point of this class.

        consteval Option() { }
    }
 * - If `CastToBool` is present, then `!a`, `a&&b`, and `a||b` are implemented (but not `operator bool()`, because of overzealous integer promotion rules).

    }
        using NAME [[maybe_unused]] = DistinctNumeric<T, struct __##NAME##_tag, ##__VA_ARGS__>; \
        static_assert(options.cast_to_underlying, "Cast to underlying type is only available for DistinctNumeric types with 'CastToUnderlying'.");
    }
        this->m_value -= 1;
#if USING_AK_GLOBALLY
#include <AK/Traits.h>
    constexpr Self operator|(Self const& other) const
    constexpr Self& operator<<=(Self const& other)
        static_assert(options.arithmetic, "'a*=b' is only available for DistinctNumeric types with 'Arithmetic'.");
    {
#define AK_TYPEDEF_DISTINCT_NUMERIC_GENERAL(T, NAME, ...)                                       \
        return -this->m_value;
    constexpr Self operator^(Self const& other) const
 * - If `Increment` is present, then `++a`, `a++`, `--a`, and `a--` are implemented.
        this->m_value /= other.m_value;
    constexpr Self operator++(int)
        }
        constexpr void set(DistinctNumericFeature::Shift const&) { shift = true; }
        return this->m_value > other.m_value ? 1 : this->m_value < other.m_value ? -1
        this->m_value >>= other.m_value;
        return this->m_value % other.m_value;
    }
    constexpr Self& operator|=(Self const& other)
    {
    // Only implemented when `Flags` is true:
    // Always implemented: identity.
        this->m_value |= other.m_value;
#include <AK/Format.h>
};
    ErrorOr<void> format(FormatBuilder& builder, DistinctNumeric<T, X, Opts...> value)
        constexpr void set(DistinctNumericFeature::Increment const&) { increment = true; }

        return *this;
 *
        this->m_value %= other.m_value;
 * - If `Shift` is present, then `a<<b`, `a>>b`, `a<<=b`, `a>>=b` are implemented.
template<typename T, typename X, typename... Opts>
        this->m_value += other.m_value;
    constexpr Self operator~() const
        this->m_value &= other.m_value;
    constexpr T const& value() const { return m_value; }
#include <AK/Types.h>
    {
        return Formatter<T>::format(builder, value.value());
        static_assert(options.flags, "'~a' is only available for DistinctNumeric types with 'Flags'.");
        static_assert(options.arithmetic, "'a/b' is only available for DistinctNumeric types with 'Arithmetic'.");
 * or cannot be overloaded in the first place. Naturally, they are not implemented.
        constexpr void set(DistinctNumericFeature::Comparison const&) { comparisons = true; }
 * want simply gets different values for `fn_length` and `line`. The macros
 * Copyright (c) 2021, Andreas Kling <andreas@ladybird.org>
    constexpr Self operator--(int)
        consteval Option(K option, Os... other_options)
 *
        return ret;
#pragma once
 * These can be combined arbitrarily. Want a numeric type that supports `++a`
        return *this;
    constexpr Self& operator++()
    }
        this->m_value -= 1;
    {
        return *this;

        static_assert(options.arithmetic, "'a+b' is only available for DistinctNumeric types with 'Arithmetic'.");

        static_assert(options.flags, "'a|=b' is only available for DistinctNumeric types with 'Flags'.");
 */
    {
    constexpr Self& operator/=(Self const& other)
    };                                                                                          \
    }
        return ~this->m_value;
        return this->m_value | other.m_value;
/*
    constexpr bool operator==(DN n, E e) { return n.value() == to_underlying(e); }
    // Only implemented when `Arithmetic` is true:
        return this->m_value - other.m_value;
enum CastToUnderlying { };
    {
    constexpr Self operator>>(Self const& other) const
