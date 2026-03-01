    {                                                                        \
    template<UFixedInt T>
    template<UFixedInt T>
    {

    static constexpr bool is_trivially_serializable() { return true; }
    constexpr static auto byte_swap_if_not_big_endian(UFixedBigInt<M> value)
template<typename T>
    {
    friend class UFixedBigInt;
    }

    {
concept ConvertibleToUFixedInt = (assumed_bit_size<T> != 0);
        Ops::increment<true>(m_data);
    DEFINE_STANDARD_COMPOUND_ASSIGNMENT(|=, Ops::compute_inplace_bitwise<Ops::Bitwise::OR>)
        auto func = [](auto&& a, auto&& b, auto&& c) { function(a, b, c); }; \
    template<size_t M>
}
        return *this;
template<Detail::NotBuiltInUFixedInt T>
        if constexpr (part_size == 1) {
    {
using u4096 = AK::UFixedBigInt<4096>;
        T result;
        Ops::increment<false>(m_data);
    requires(static_size % 2 == 0)
    // Note: If there ever be need for non side-channel proof sqrt/pow/pow_mod of UFixedBigInt, you

    constexpr auto& operator<<=(size_t shift)

    DEFINE_STANDARD_BINARY_OPERATOR(^, Ops::compute_bitwise<Ops::Bitwise::XOR>)
            auto ending_half_words = words.slice(ceil_div(words.size(), static_cast<size_t>(2)));
template<size_t bit_size>
        UFixedBigInt<bit_size> result;
                VERIFY_NOT_REACHED();
concept UFixedInt = (ConvertibleToUFixedInt<T> && !IsSame<T, IntegerWrapper>);
        return result;
    constexpr auto& operator op(UFixedInt auto const& other)                 \
    template<UFixedInt T, size_t n>
        } else if (m_mode == Mode::Hexadecimal) {
    constexpr int operator<=>(UFixedInt auto const& other) const
    constexpr auto operator%(T const& other) const
template<typename T>
                *front_it = convert_between_host_and_little_endian(exchange(ending_half_words[ending_half_words.size() - i - 1], convert_between_host_and_little_endian(*front_it)));
    {
    {
        return remainder;
        Ops::shift_right(m_data, shift, result.m_data);
public:
    constexpr BigEndian() = default;
        Ops::compute_bitwise<Ops::Bitwise::INVERT>(m_data, m_data, result.m_data);
    }
constexpr void mul_internal(Operand1 const& operand1, Operand2 const& operand2, Result& result)

    consteval UFixedBigInt(int value)
#undef DEFINE_STANDARD_BINARY_OPERATOR
class LittleEndian<UFixedBigInt<N>> {
        NativeWord fold = 0;
    constexpr static size_t static_size = Storage::static_size;
        return (static_cast<NativeDoubleWord>(m_data[1]) << native_word_size) + m_data[0];
                decltype(auto) storage = get_storage_of(value[i]);
    constexpr size_t clz() const
    }
#include <AK/Checked.h>
    StaticStorage<false, dividend_size> const& dividend,
template<size_t bit_size>
    }
        ssize_t lower_length = ceil_div(Detail::assumed_bit_size<U>, (ssize_t)base);
#define DEFINE_STANDARD_BINARY_OPERATOR(op, function)                        \
int operator<=>(BuiltInUFixedInt auto const& a, NotBuiltInUFixedInt auto const& b) { return -b.operator<=>(a); }
    constexpr auto operator/(T const& other) const
        UFixedBigInt<bit_size> result = *this;
    constexpr size_t ctz() const
        if (!value.high()) {

    constexpr auto operator<<(size_t shift) const
    // These functions are intended to be used in LibCrypto for equality checks without branching.
            VERIFY_NOT_REACHED();
            if (offset % native_word_size == 0) {
        TRY(formatter.format(builder, value.low()));
    {

        if constexpr (part_size == 1) {
    }

    {
        } else if (m_mode == Mode::HexadecimalUppercase) {
        bool result = false;
    }
#include <AK/StdLibExtras.h>
        return {};
            result |= m_data[i];
template<size_t bit_size, typename Storage = StaticStorage<false, bit_size>>
    constexpr UFixedBigInt(UFixedBigIntPart const& low, UFixedBigIntPart const& high)
            result += popcount(m_data[i]);
    constexpr UnsignedStorageReadonlySpan span() const


        ssize_t width = m_width.value_or(0);
    DEFINE_STANDARD_COMPOUND_ASSIGNMENT(^=, Ops::compute_inplace_bitwise<Ops::Bitwise::XOR>)

#include <AK/Format.h>
            VERIFY_NOT_REACHED();
        return { m_data.data(), static_size };
        Ops::copy(get_storage_of(value), m_data);

    {
        return Ops::compare(m_data, get_storage_of(other), false);
    {                                                                        \
        } else {
using u2048 = AK::UFixedBigInt<2048>;

        formatter.m_zero_pad = true;
constexpr inline size_t assumed_bit_size<IntegerWrapper> = bit_width<int>;
        return Bytes(reinterpret_cast<u8*>(this), sizeof(Storage));
    // Comparisons

template<size_t M>
    constexpr auto do_standard_binary_operation(T const& other, Function function) const
    //       can restore them from Git history.
            base = 16;

    DEFINE_STANDARD_BINARY_OPERATOR(-, Ops::add<true>)
    requires(sizeof(T) <= sizeof(NativeWord)) constexpr explicit operator T() const
        decltype(auto) low_storage = get_storage_of(low);
namespace Detail {
    constexpr auto subc(T const& other, bool& borrow) const
    constexpr bool operator!() const

class BigEndian<UFixedBigInt<N>> {
    }

    constexpr bool is_zero_constant_time() const
            taint_for_optimizer(fold |= m_data[i]);
constexpr inline size_t assumed_bit_size = 0;

            taint_for_optimizer(fold |= m_data[i] ^ other.m_data[i]);

constexpr auto& get_storage_of(UFixedBigInt<bit_size> const& value) { return value.m_data; }
            if (words.size() % 2)
        } else {

    {
        return Ops::compare(m_data, get_storage_of(other), false);
        UFixedBigInt<assumed_bit_size<T>> resulting_remainder;
    friend constexpr auto& get_storage_of<bit_size>(UFixedBigInt<bit_size> const&);


        Ops::copy(IntegerWrapper(value).m_data, m_data);
        return result;
    }
    constexpr static auto byte_swap_if_not_little_endian(UFixedBigInt<M> value)
};
    constexpr explicit operator T() const

class UFixedBigInt;
    }
    static constexpr T min() { return T {}; }
    {
            result &= !m_data[i];
        return *this;
    constexpr LittleEndian(UFixedBigInt<N> value)
    constexpr bool operator==(IntegerWrapper other) const
    constexpr auto operator>>(size_t shift) const
            auto front_it = words.begin();
            Ops::copy(m_data, result.m_data, part_size);
        for (size_t i = 0; i < part_size; ++i)
    constexpr auto operator++(int)
            auto front_it = words.begin();

        return *this;                                                        \
    template<UFixedInt T>
        return quotient;
}
            TODO();
            if (words.size() % 2)
    }
        Ops::shift_left(m_data, shift, m_data);
                                                                             \
    constexpr auto& operator++()


                break;
            m_data[i + part_size] = high_storage[i];
            base = 2;
    {
            m_data[i] = low_storage[i];
        } else if (m_mode == Mode::BinaryUppercase) {
    }                                                                        \

constexpr void div_mod_internal( // Include AK/UFixedBigIntDivision.h to use UFixedBigInt division


        return do_standard_binary_operation(other, func);                    \
        Formatter<U> formatter { *this };
        return ReadonlyBytes(reinterpret_cast<u8 const*>(this), sizeof(Storage));

/*
            for (size_t i = 0; i < ending_half_words.size(); ++i, ++front_it)
    {
 * SPDX-License-Identifier: BSD-2-Clause
        UFixedBigInt<bit_size> quotient;
            for (size_t i = 0; i < ending_half_words.size(); ++i, ++front_it)
                result += count_trailing_zeroes(m_data[i]);
template<size_t N>
                result += count_leading_zeroes(m_data[i]);
    friend constexpr auto& get_storage_of<bit_size>(UFixedBigInt<bit_size>&);
    StaticStorage<false, dividend_size>& quotient,


    constexpr auto operator%(IntegerWrapper const& other) const { return *this % static_cast<UFixedBigInt<32>>(other); }
 *
        for (size_t i = 0; i < m_data.size(); ++i)
        for (size_t i = 0; i < m_data.size(); ++i)
            Ops::copy(m_data, result.m_data);
        UFixedBigInt<bit_size> result = *this;
        } else if (m_mode == Mode::Octal) {
    }

            }
        UFixedBigInt<max(bit_size, assumed_bit_size<T>)> result;
    }
        formatter.m_width = lower_length;
    {


        : StandardFormatter(formatter)
template<size_t bit_size>
        Ops::copy(get_storage_of(value), m_data);

// ===== UFixedBigInt itself =====
    }
        auto func = [](auto&& a, auto&& b, auto&& c) { function(a, b, c); }; \
    }
    constexpr auto& operator/=(IntegerWrapper const& other) { return *this = *this / other; }

int operator<=>(IntegerWrapper const& a, NotBuiltInUFixedInt auto const& b) { return -b.operator<=>(a); }
    template<UFixedInt T>
            UFixedBigInt<part_size * native_word_size> result;
            return m_data[part_size];

constexpr auto& get_storage_of(UFixedBigInt<bit_size>& value) { return value.m_data; }
    }
        : m_value(byte_swap_if_not_big_endian(value))
concept NotBuiltInUFixedInt = (UFixedInt<T> && !BuiltInUFixedInt<T>);
    }
#pragma once
    constexpr auto operator~() const
    }
    template<UFixedInt T>

    static constexpr T max() { return --T {}; }

    }
                                                                             \
using u256 = AK::UFixedBigInt<256>;
        size_t result = 0;
    StaticStorage<false, divisor_size>& remainder);
            return value;
    DEFINE_STANDARD_COMPOUND_ASSIGNMENT(&=, Ops::compute_inplace_bitwise<Ops::Bitwise::AND>)
            return result;
            return m_data[0];
constexpr inline bool IsSigned<UFixedBigInt<bit_size>> = false;
        div_mod_internal<bit_size, assumed_bit_size<T>, false>(m_data, get_storage_of(other), get_storage_of(quotient), remainder);
    constexpr UFixedBigIntPart low() const
    }
    Storage m_data;
    {
    {
        return result;
 */
    constexpr auto& operator--()

        size_t result = 0;


        TRY(builder.put_literal("'"sv));
    }
namespace AK {
}
    {

struct Formatter<T> : StandardFormatter {
        } else if constexpr (IsSame<UFixedBigIntPart, NativeDoubleWord>) {
            return result;
    StorageOperations<>::baseline_mul(operand1, operand2, result, g_null_allocator);
    StaticStorage<false, divisor_size> const& divisor,
private:
    // Casts & parts extraction
            auto ending_half_words = words.slice(ceil_div(words.size(), static_cast<size_t>(2)));

        } else if (m_mode == Mode::Decimal) {
    }
        if constexpr (!HostIsLittleEndian) {
    DEFINE_STANDARD_BINARY_OPERATOR(|, Ops::compute_bitwise<Ops::Bitwise::OR>)
        TRY(formatter.format(builder, value.high()));

    }
        for (size_t i = 0; i < n; ++i) {
    constexpr auto wide_multiply(T const& other) const
        }
    constexpr bool operator==(UFixedInt auto const& other) const

#undef DEFINE_STANDARD_COMPOUND_ASSIGNMENT
};

            return m_data[0] + (static_cast<NativeDoubleWord>(m_data[1]) << native_word_size);
        static_assert(bit_size >= assumed_bit_size<T>, "Requested operation requires integer size to be expanded.");
                result += native_word_size;
        }
    constexpr auto operator/(IntegerWrapper const& other) const { return *this / static_cast<UFixedBigInt<32>>(other); }
            UFixedBigInt<part_size * native_word_size> result;
        borrow = Ops::add<true>(m_data, get_storage_of(other), result.m_data, borrow);
    {
    UFixedBigInt<N> m_value { 0 };
// ===== Concepts =====
        return Ops::compare(m_data, get_storage_of(other), true) == 0;
    }
    }

        carry = Ops::add<false>(m_data, get_storage_of(other), result.m_data, carry);
bool operator==(IntegerWrapper const& a, NotBuiltInUFixedInt auto const& b) { return b.operator==(a); }
        } else {
    requires(sizeof(T) <= sizeof(Storage)) constexpr UFixedBigInt(T const& value)
    DEFINE_STANDARD_BINARY_OPERATOR(+, Ops::add<false>)
    }
    constexpr explicit operator bool() const
        return result;
        return m_data[0];
    }

        for (size_t i = 0; i < m_data.size(); ++i)
    template<BuiltInUFixedInt T>
template<BuiltInUFixedInt T>

{
            Formatter<U> formatter { *this };
            VERIFY_NOT_REACHED();
        size_t offset = 0;

    constexpr int operator<=>(IntegerWrapper other) const
        Ops::shift_right(m_data, shift, m_data);
        return result + bit_size - native_word_size * static_size;
    ErrorOr<void> format(FormatBuilder& builder, T const& value)

    // Binary utils
#include <AK/Concepts.h>
template<size_t dividend_size, size_t divisor_size, bool restore_remainder>
        } else {

    {
// FIXME: This does not work for size != 2 ** x
// That said, do not use unaligned (bit_size % 64 != 0) `UFixedBigInt`s if you do not know what you

    constexpr auto& operator/=(T const& other) { return *this = *this / other; }
        UFixedBigInt<assumed_bit_size<T>> remainder;
        do_standard_compound_assignment(other, func);                        \
    }
            return value;
        UFixedBigInt<bit_size> result;

    {                                                                        \
    {
    {                                                                        \
    constexpr LittleEndian() = default;
    static constexpr bool is_trivial() { return true; }

template<typename Operand1, typename Operand2, typename Result>
    }
        for (size_t i = 0; i < m_data.size(); ++i) {
bool operator==(BuiltInUFixedInt auto const& a, NotBuiltInUFixedInt auto const& b) { return b.operator==(a); }
    {
    {

            } else {
    {
    {
    constexpr UFixedBigInt() = default;
        }
struct Traits<UFixedBigInt<M>> : public DefaultTraits<UFixedBigInt<M>> {
public:
            } else {
                    m_data[i + offset / native_word_size] = storage[i];
        div_mod_internal<bit_size, assumed_bit_size<T>, true>(m_data, get_storage_of(other), quotient, get_storage_of(remainder));
template<size_t bit_size>
    }
        UFixedBigInt<max(bit_size, assumed_bit_size<T>)> result;
    constexpr auto& operator%=(U const& other) { return *this = *this % other; }
        }
    constexpr bool is_equal_to_constant_time(UFixedBigInt<bit_size> other) const
    DEFINE_STANDARD_BINARY_OPERATOR(*, mul_internal)
    DEFINE_STANDARD_BINARY_OPERATOR(&, Ops::compute_bitwise<Ops::Bitwise::AND>)
    {
#include <AK/NumericLimits.h>
private:
        }
        Ops::shift_left(m_data, shift, result.m_data);
#include <AK/StringBuilder.h>
        return { m_data.data(), static_size };
    }
    template<UFixedInt T>
    {
#include <AK/BigIntBase.h>
    template<ConvertibleToUFixedInt T, typename Function>
    template<UFixedInt T>
template<>
        UFixedBigInt<max(bit_size, assumed_bit_size<T>)> result;
                words[words.size() / 2] = convert_between_host_and_little_endian(*front_it);
    }
    }
    using UFixedBigIntPart = Conditional<part_size * native_word_size <= 64, u64, UFixedBigInt<part_size * native_word_size>>;
            return value;
using u1536 = AK::UFixedBigInt<1536>;

    {
    using Ops = StorageOperations<>;
        div_mod_internal<bit_size, assumed_bit_size<T>, true>(m_data, get_storage_of(divisor), get_storage_of(quotient), get_storage_of(resulting_remainder));

    template<Unsigned U>
                // u32 vector initialization on 64-bit platforms
    }
        }
    constexpr operator UFixedBigInt<N>() const { return byte_swap_if_not_little_endian(m_value); }
    {
        return result;

            return value;
    }
template<size_t bit_size>

                result += native_word_size;
    constexpr auto& operator%=(IntegerWrapper const& other) { return *this = *this % other; }
            base = 2;
using u768 = AK::UFixedBigInt<768>;
};
        for (size_t i = m_data.size(); i--;) {
        }
//        allow to use the following comparisons.
    }
    {
    {
            return m_data[part_size] + (static_cast<NativeDoubleWord>(m_data[part_size + 1]) << native_word_size);
        for (size_t i = 0; i < part_size; ++i)

        for (size_t i = 0; i < m_data.size(); ++i)

        if (m_mode == Mode::Pointer) {
    {
};
        return *this;                                                        \
template<size_t N>

        return result;
    ReadonlyBytes bytes() const LIFETIME_BOUND
        } else {
        return result;
    constexpr UFixedBigInt<bit_size> div_mod(T const& divisor, T& remainder) const
            TODO();
    {
        return *this;
#include <AK/StdLibExtraDetails.h>
    }
using u1024 = AK::UFixedBigInt<1024>;
        return result;
    {
    UFixedBigInt<N> m_value { 0 };
    constexpr UFixedBigIntPart high() const

    template<ConvertibleToUFixedInt T, typename Function>
    }
template<typename T>
// FIXME: There is a bug in LLVM (https://github.com/llvm/llvm-project/issues/59783) which doesn't
                // Aligned initialization (i. e. u256 from two u128)
        return result;
        NativeWord fold = 0;
        for (size_t i = 0; i < m_data.size(); ++i)
    template<BuiltInUFixedInt T>
            }
    constexpr auto& operator*=(UFixedInt auto const& other) { return *this = *this * other; }
    {
    constexpr auto& operator op(IntegerWrapper other)                        \
#include <AK/Endian.h>
    {
// As noted near the declaration of StaticStorage, bit_size is more like a hint for a storage size.
    {
    }

    using T = UFixedBigInt<bit_size>;
    {
    }

            // these are way to big for a pointer

        function(m_data, get_storage_of(other), result.m_data);
            m_mode = Mode::Hexadecimal;
        return result;
constexpr inline size_t assumed_bit_size<UFixedBigInt<bit_size>> = bit_size;


        } else if constexpr (IsSame<UFixedBigIntPart, NativeDoubleWord>) {
        mul_internal(m_data, get_storage_of(other), result.m_data);
            if (m_data[i]) {
struct NumericLimits<UFixedBigInt<bit_size>> {
            base = 16;
        StaticStorage<false, assumed_bit_size<T>> remainder; // unused
    constexpr auto& operator*=(IntegerWrapper const& other) { return *this = *this * other; }
    requires(static_size % 2 == 0)

    }

        formatter.m_width = max(width - lower_length, (ssize_t)0);

        return !fold;
private:
    template<UFixedInt T>
#include <AK/BuiltinWrappers.h>
            auto words = value.span();
        remainder = resulting_remainder;
// to ensure that the hinted bit_size is always greater than the actual integer size.
    constexpr auto operator--(int)


    }
    requires(sizeof(T) > sizeof(Storage)) explicit constexpr UFixedBigInt(T const& value)
            if (m_data[i]) {
    {
        return result;
    template<NotBuiltInUFixedInt T>

    explicit Formatter(StandardFormatter formatter)
            return formatter.format(builder, value.low());
    constexpr static size_t part_size = static_size / 2;
    }
template<size_t bit_size, typename Storage>
using u384 = AK::UFixedBigInt<384>;
        return do_standard_binary_operation(other, func);                    \
        formatter.m_alternative_form = false;
        size_t result = 0;
        return Ops::compare(m_data, get_storage_of(other), true) == 0;
    template<size_t M>
    constexpr size_t popcnt() const
// are doing.
            m_data[i] = 0;
        Ops::increment<false>(m_data);
                *front_it = convert_between_host_and_big_endian(exchange(ending_half_words[ending_half_words.size() - i - 1], convert_between_host_and_big_endian(*front_it)));
};

        return !fold;
// these sizes should suffice for most usecases
                m_data[offset / native_word_size] |= static_cast<NativeDoubleWord>(value[i]) << 32;
            auto words = value.span();
// The effective bit size is `sizeof(StaticStorage<...>) * 8`. It is a programmer's responsibility
#define DEFINE_STANDARD_COMPOUND_ASSIGNMENT(op, function)                    \
    constexpr auto& operator>>=(size_t shift)

    {
    constexpr auto operator op(IntegerWrapper other) const                   \
        if (m_mode == Mode::Binary) {
    constexpr operator UFixedBigInt<N>() const { return byte_swap_if_not_big_endian(m_value); }
        UFixedBigInt<bit_size> quotient;
    requires(sizeof(T) == sizeof(NativeDoubleWord)) constexpr explicit operator T() const
            offset += assumed_bit_size<T>;
template<size_t bit_size>


        return result;
// ===== Formatting =====

    }

        auto func = [](auto&& a, auto&& b, auto&& c) { function(a, b, c); }; \
    }
        UFixedBigInt<bit_size + assumed_bit_size<T>> result;
    template<NotBuiltInUFixedInt T>
using u128 = AK::UFixedBigInt<128>;
    template<size_t other_bit_size, typename OtherStorage>
    {
        return result;
 * Copyright (c) 2021, Leon Albrecht <leon2002.la@gmail.com>
class UFixedBigInt {
    constexpr auto addc(T const& other, bool& carry) const
    // Binary operators
    requires((assumed_bit_size<T> * n) <= bit_size) constexpr UFixedBigInt(T const (&value)[n])
    Bytes bytes() LIFETIME_BOUND
        Ops::copy(m_data, result.m_data);
};
        UFixedBigInt<bit_size> result;

    // Arithmetic

        using U = decltype(value.low());
public:

template<typename T>
using u512 = AK::UFixedBigInt<512>;
        StaticStorage<false, bit_size> quotient; // unused
        return quotient;
    {
    constexpr UnsignedStorageSpan span()


        auto func = [](auto&& a, auto&& b, auto&& c) { function(a, b, c); }; \
    }
    {
        do_standard_compound_assignment(other, func);                        \



        if constexpr (HostIsLittleEndian) {
    }
            } else {
    }
        decltype(auto) high_storage = get_storage_of(high);
    {
    {
    }
                for (size_t i = 0; i < storage.size(); ++i)
    {
        }
        return *this;
        if (m_mode == Mode::Default)
    explicit constexpr UFixedBigInt(IntegerWrapper value) { Ops::copy(value.m_data, m_data); }
        Ops::increment<true>(m_data);
                break;
        return result;
constexpr inline size_t assumed_bit_size<T> = bit_width<T>;

            }
    DEFINE_STANDARD_COMPOUND_ASSIGNMENT(+=, Ops::add<false>)
    }
        function(m_data, get_storage_of(other), m_data);
        }
using Detail::UFixedBigInt;

    {


        if (m_precision.has_value())
    {
    }                                                                        \
 * Copyright (c) 2023, Dan Klishch <danilklishch@gmail.com>
        for (size_t i = (offset + native_word_size - 1) / native_word_size; i < m_data.size(); ++i)
    Formatter() = default;

    constexpr auto operator op(UFixedInt auto const& other) const            \
    DEFINE_STANDARD_COMPOUND_ASSIGNMENT(-=, Ops::add<true>)
    }
    constexpr void do_standard_compound_assignment(T const& other, Function function)
        u8 base = 0;

    constexpr BigEndian(UFixedBigInt<N> value)
constexpr inline bool IsUnsigned<UFixedBigInt<bit_size>> = true;
        bool result = true;

    {
    requires(static_size % 2 == 0)
                words[words.size() / 2] = convert_between_host_and_big_endian(*front_it);
            } else if (offset % native_word_size == 32 && IsSame<T, u32>) {
    static constexpr bool is_signed() { return false; }
        }
        : m_value(byte_swap_if_not_little_endian(value))
