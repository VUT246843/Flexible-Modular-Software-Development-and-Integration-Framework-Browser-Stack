                auto mul_result = wide_multiply(qhat, divisor[j]) + mul_carry;

{
    {
}
        if constexpr (!subtract)
            VERIFY_NOT_REACHED();
            for (size_t i = size - offset; i < size; ++i)
                    bool carry = false;
    {
        WordType output;
            return;
    {
            for (size_t i = size2; i-- > size1;)
    // No allocations will occur if both operands are unsigned.
{
            result[i] = sub_words<WordType>(0, operand[i], carry);
// However, the bit size only acts as a hint for wide multiply operations. For all other purposes,
    {
namespace Detail {
            if (sub_carry) {
#if defined(__SIZEOF_INT128__) && defined(AK_ARCH_64_BIT)

    using AK::Span<Word>::Span;
                result[i] = ~word1;
    } -> ConvertibleTo<WordType&>;
    if consteval {
        AK_IGNORE_DIAGNOSTIC("-Warray-bounds", size_t shift = count_leading_zeroes(divisor[divisor_len - 1]);)
    {
#include <AK/StdLibExtras.h>

                static_assert(((void)operation, false));
    {
    {
            // We do not want to compete with the cleverness of the compiler of multiplying NativeWords.

#else
    constexpr NativeWord* data()
// Ideally, we want to store data in the native processor's words. However, for some algorithms,
    NativeWord* allocate(size_t) { VERIFY_NOT_REACHED(); }
            }
        size_t offset = shift / word_size, remainder = shift % word_size;
    } -> SameAs<size_t>;
    static constexpr void baseline_mul(Operand1 const& operand1, Operand2 const& operand2, IntegerStorage<WordType> auto&& __restrict__ result, auto&& buffer)
        bool ncarry = __builtin_sub_overflow(word1, word2, &output);

        else
            } else {
                    return 1;
        auto fill = extend_sign<WordType>(operand.is_negative());
                if (operand1[i] != compare_value)
    // UFixedBigInt which take IntegerWrapper as an argument.
};
            result[size - offset - 1] = operand[size - 1] >> remainder;
        for (size_t i = dividend_len - divisor_len + 1; i < quotient.size(); ++i)
        shift_left(dividend, shift, dividend);

    // Return value:

    static constexpr void set(WordType value, auto&& result)
    if constexpr (sizeof(T) > sizeof(NativeWord)) {
        }
                auto fill = extend_sign<WordType>(sign1 ^ sign2);
    Detail::UnsignedStorageSpan, Detail::UnsignedStorageReadonlySpan;
// Calculate ((dividend_high << word_size) + dividend_low) / divisor. Quotient should be guaranteed to fit
        WordType output;
    // See `storage_compute_bitwise` for the signedness requirements.
};
#elif ARCH(X86_64) && defined(AK_COMPILER_GCC)
                auto inverted = buffer.allocate(size1);

                    --qhat;

        WordType ncarry, output;
    }
        // Now size1 >= size2

    }
        //        Reduced testcase: https://godbolt.org/z/TE3MbfhnE
static_assert(native_word_size == 32 || native_word_size == 64);
template<typename WordType>
        DoubleWordType carry = 0;
        else
        INVERT,
    static constexpr int increment(IntegerStorage<WordType> auto&& operand)
template<>

    // Let r be the return value of the function and a, b, c -- the integer values stored in `operand1`,
}
    //
// ===== Utilities =====

        if constexpr (SameAs<WordType, unsigned int>) {
    }
// same.
template<typename T>
        return static_size;
            if (dividend[i] == divisor_approx) {
        else if constexpr (SameAs<WordType, unsigned long>)
        size_t size = operand.size();
        if constexpr (restore_remainder)
        //        -fsanitize=address. I have not reported this.
constexpr inline size_t bit_width = sizeof(T) * 8;
            VERIFY_NOT_REACHED();

    {
            VERIFY_NOT_REACHED();

        if (carry) {
template<typename WordType>
            for (size_t i = 0; i < offset; ++i)
        // Normalize signs
                auto x = static_cast<DoubleWordType>(data1[j]) * data2[i - j];
                result[i] &= operand2[i];
    {

            return 1;
                result[i] = add_words(word1, word2, carry);

ALWAYS_INLINE constexpr Word extend_sign(bool sign)
    return { static_cast<NativeWord>(value) };

{
        }
};
{
}
    using SignedType = __int128;
// ===== Static storage for big integers =====
        for (size_t i = 0; i < size; ++i) {
    enum class Bitwise {
        }
            auto word1 = i < size1 ? operand1[i] : 0;
        StorageSpan<WordType, false> dividend,
            shift_right(StorageSpan<WordType, false> { dividend.trim(remainder.size()) }, shift, remainder);

                if (word1 != word2)
        if (size2 < size) {
        carry = ncarry;
            return output;
                    result[i] = fill;
                result[i] = word1 ^ word2;
};
            carry = __builtin_ia32_addcarryx_u64(carry, word1, word2, &output);
    //  - !operand1.is_signed && !operand2.is_signed && !result.is_signed (the function will also work
                result[i] |= operand2[i];
    constexpr NativeWord operator[](size_t i) const
    }
            bool sub_carry = false;

        }
        size_t offset = shift / word_size, remainder = shift % word_size;
ALWAYS_INLINE constexpr WordType add_words(WordType word1, WordType word2, bool& carry)

        }
        // Note: This is usually too confusing for both GCC and Clang.
        // FIXME: Investigate GCC producing bogus -Warray-bounds when dividing u128 by u32. This code
            }
            WordType qhat;
    }
                    return wide_multiply(qhat, divisor[divisor_len - 2]) > dword(dividend[i - 2], rhat);
    }
struct DoubleWordHelper;
    }
 */
            size_t start_index = i >= size2 ? i - size2 + 1 : 0;
template<typename Word>
                result[i] = operand[i - offset];
    }
            if (sign1) {
using NativeWord = u32;
    //  - result.size() == operand.size().
    using Type = u64;
#endif
}
};
        WordType compare_value = extend_sign<WordType>(sign1);
            else
        }




        else if constexpr (SameAs<WordType, unsigned long long>)

        }
template<typename T>
    {
            else
using ConditionallySignedDoubleWord = Conditional<sign, SignedDoubleWord<WordType>, DoubleWord<WordType>>;
    } -> SameAs<bool>;
        StorageSpan<WordType, false> divisor,
                auto dividend_part = StorageSpan<WordType, false> { dividend.slice(i - divisor_len, divisor_len + 1) };
                result[i] ^= operand2[i];
        static_assert(sizeof(T) == 2 * sizeof(NativeWord));
inline Detail::NullAllocator g_null_allocator;
                auto& output = dividend[i + j - divisor_len];
    //
    static constexpr void div_mod_internal(
            }
            }
                return -1;
        OR,
concept IntegerStorage = requires(T storage, size_t index) {

ALWAYS_INLINE constexpr WordType div_mod_words(WordType dividend_low, WordType dividend_high, WordType divisor, WordType& remainder)
            unsigned long long output;

        if (differ_in_high_bits)
constexpr NativeWord max_native_word = NumericLimits<NativeWord>::max();
            return -sign1 - sign2 + carry + result.is_negative();
            auto word2 = i < size2 ? operand2[i] : 0;
        } else if constexpr (OneOf<WordType, unsigned long, unsigned long long>) {
            return;
    auto dividend = dword(dividend_low, dividend_high);
        }
// ===== Operations on integer storages =====

template<typename T>
        auto fill1 = extend_sign<WordType>(sign1), fill2 = extend_sign<WordType>(sign2);
            // D3. Calculate qhat
#include <AK/Span.h>
    static constexpr void copy(IntegerReadonlyStorage<WordType> auto const& operand, IntegerStorage<WordType> auto&& result, size_t offset = 0)
        auto data1 = operand1.data(), data2 = operand2.data();
            ConditionallySignedDoubleWord<WordType, Operand2::is_signed> word2 = operand2[0];
                ncarry = true;
    static constexpr void compute_bitwise(IntegerReadonlyStorage<WordType> auto const& operand1, IntegerReadonlyStorage<WordType> auto const& operand2, IntegerStorage<WordType> auto&& result)
            // D4. Multiply & subtract
        //        should not be reachable at all in this case because fast paths above cover all cases
    {
            for (size_t i = size; i-- > offset;)
        carry = ncarry;
            }
    // Requirements:
        if constexpr (!subtract)
                    return 1;
            ConditionallySignedDoubleWord<WordType, Operand1::is_signed> word1 = operand1[0];
    {
    // Requirements:
            }
    //  - result.size() >= max(operand1.size(), operand2.size()) (not a real constraint but overflow
{
constexpr size_t native_word_size = bit_width<NativeWord>;
                data1 = inverted;
            output = __builtin_addcl(word1, word2, carry, reinterpret_cast<unsigned long*>(&ncarry));
            return output;
                operand[i] = add_words<WordType>(operand[i], 0, carry);
{


                    rhat = add_words(rhat, divisor_approx, carry);
            compiletime_fail("Requested implicit conversion of an integer to the unsigned one will underflow.");


template<typename WordType, bool sign>
                result[1] = value >> word_size;
    }
        }
    return static_cast<WordType>(dividend / divisor);
}
            for (size_t i = size - offset; i < size; ++i)
            if constexpr (operation == Bitwise::AND)
ALWAYS_INLINE constexpr WordType sub_words(WordType word1, WordType word2, bool& carry)
        } else if constexpr (OneOf<WordType, unsigned long, unsigned long long>) {
#endif
                if (is_qhat_too_large()) {
        auto divisor_approx = divisor[divisor_len - 1];
    }
                if (operand2[i] != compare_value)
    template<Bitwise operation>
        return m_data[i];
        storage.size()
        storage.data()
template<typename T, typename WordType = NativeWord>

struct StorageOperations {
    static constexpr int compare(IntegerReadonlyStorage<WordType> auto const& operand1, IntegerReadonlyStorage<WordType> auto const& operand2, bool is_for_inequality)
template<>
        bool sign = operand.is_negative();
        //        when `operand2.size() == 1`.
    }

        return output;
/*

    return (static_cast<DoubleWord<WordType>>(high) << bit_width<WordType>) | low;
// Naming scheme for variables belonging to one of the operands or the result is as follows:
    //  - result.size() == operand.size().
        size_t divisor_len)
            auto word2 = i < size2 ? operand2[i] : fill2;

// trailing digit in a name is 1 if a variable belongs to `operand1` (or the only `operand`), 2 --
            else
        else
    } else {
template<typename WordType>
    using SignedType = i64;


    } -> ConvertibleTo<WordType*>;
        for (size_t i = 0; i < size; ++i) {
        return m_data[i];
#include <AK/BuiltinWrappers.h>

    }
        return is_signed_ && m_data[static_size - 1] >> (native_word_size - 1);
        size_t size = operand.size();
template<typename WordType>
        }
    //    detection will not work otherwise).
    explicit constexpr StorageSpan(AK::Span<Word> span)

    //     a + b * (-1) ** subtract = c + r * 2 ** (result.size() * word_size).
                ncarry = true;
    return sign ? NumericLimits<Word>::max() : 0;
    {
        }
                if (word1 > word2)
    }
        return output;
        : AK::Span<Word>(span)
{
using NativeDoubleWord = DoubleWord<NativeWord>;
            for (size_t j = start_index; j < end_index; ++j) {
    static constexpr void shift_left(IntegerReadonlyStorage<WordType> auto const& operand, size_t shift, IntegerStorage<WordType> auto&& result)
    if consteval {
            if (sign2) {
                result[i] = 0;
    {

// FIXME: If available, we might try to use AVX2 and AVX512.
    static constexpr void compute_inplace_bitwise(IntegerReadonlyStorage<WordType> auto const&, IntegerReadonlyStorage<WordType> auto const& operand2, IntegerStorage<WordType> auto&& result)
                carry += (x >> word_size) + ncarry;
            return output;
        size_t size = operand.size();
            } else {

            ++output;

    static constexpr void shift_right(IntegerReadonlyStorage<WordType> auto const& operand, size_t shift, IntegerStorage<WordType> auto&& result)
        return carry;

 * Copyright (c) 2023, Dan Klishch <danilklishch@gmail.com>
    }
        return 0;
        size_t size1 = operand.size(), size = result.size();
            unsigned long long output;
        bool sign1 = operand1.is_negative(), sign2 = operand2.is_negative();
    // Requirements for the next two functions:
        } else {
template<bool is_signed_, size_t bit_size>
            WordType mul_carry = 0;
        else
        }
// Max big integer length is 256 MiB (2.1e9 bits) for 32-bit, 4 GiB (3.4e10 bits) for 64-bit.
    // (i. e. do not properly handle overflows).
#elif ARCH(X86_64)
constexpr size_t max_big_int_length = 1 << (native_word_size == 32 ? 26 : 29);
            for (size_t i = 0; i < size - offset - 1; ++i)
        carry = ncarry;


            else if constexpr (operation == Bitwise::OR)

        for (size_t i = dividend_len + 1; i-- > divisor_len;) {

        AND,
// for `operand2` and no trailing digit -- for `result`.
            negate(result, result);

using UnsignedStorageSpan = StorageSpan<NativeWord, false>;
            for (size_t i = 0; i < size - offset; ++i)
    //    for signed storages but will extend them with zeroes regardless of the actual sign).
            if (size > 1) {
        // D8. Unnormalize

// into WordType.

            if constexpr (!subtract)
concept BuiltInUFixedInt = OneOf<T, bool, u8, u16, u32, u64, unsigned long, unsigned long long, NativeDoubleWord>;

        size1 = min(size1, size), size2 = min(size2, size);
    using Type = unsigned __int128;
            output = __builtin_addcll(word1, word2, carry, reinterpret_cast<unsigned long long*>(&ncarry));
    //       first operand here.
template<typename WordType = NativeWord>
        }

}

        if (value < 0)
        storage[index]
                operand[i] = sub_words<WordType>(operand[i], 0, carry);
            else if constexpr (operation == Bitwise::XOR)

                result[i] = operand[i + offset];
                result[i] = add_words(result[i], static_cast<WordType>(x), ncarry);
            return output;
    // `operand2` and `result`, respectively. Then,

            auto word1 = i < size1 ? operand1[i] : fill1;
// particularly multiplication, we require double of the amount of the native word size.
                        --qhat;
            for (size_t i = size1; i-- > size2;)
        size_t size = operand.size();
namespace AK {
            result[0] = value;

    //
using SignedDoubleWord = typename DoubleWordHelper<T>::SignedType;
                output = sub_words(output, static_cast<WordType>(mul_result), sub_carry);
        if (size1 == 1 && size2 == 1) {
    {
        // Note: This is usually too confusing for both GCC and Clang.
            VERIFY(dividend[i] <= divisor_approx);
    {
struct NullAllocator {
            for (size_t j = 0; j < divisor_len; ++j) {
                negate(operand2, StorageSpan<WordType, false> { inverted, size2 });
    // We store integers in little-endian regardless of the host endianness. We use two's complement
            return -sign - carry + operand.is_negative();
    remainder = static_cast<WordType>(dividend % divisor);
};
using Detail::StorageOperations, Detail::NativeWord, Detail::native_word_size, Detail::max_native_word,
        return output;
            carry = __builtin_ia32_sbb_u32(carry, word1, word2, &output);
    NativeWord m_data[static_size];
        size_t size1 = operand1.size(), size2 = operand2.size(), size = result.size();
    }
                }
        else if constexpr (SameAs<WordType, unsigned long long>)
            carry = __builtin_ia32_sbb_u64(carry, word1, word2, &output);
            output = __builtin_subcl(word1, word2, carry, reinterpret_cast<unsigned long*>(&ncarry));

#pragma once
        storage.is_negative()

            return -sign1 + sign2 - carry + result.is_negative();
            else
template<typename Word, bool is_signed_>
                VERIFY(overflow == 1);
                bool ncarry = false;
            else if constexpr (operation == Bitwise::INVERT)
                qhat = div_mod_words(dividend[i - 1], dividend[i], divisor_approx, rhat);
            --output;
            auto value = static_cast<DoubleWordType>(word1 * word2);
    StaticStorage<false, bit_width<int>> m_data;
        // Do schoolbook O(size1 * size2).


    static constexpr int add(IntegerReadonlyStorage<WordType> auto const& operand1, IntegerReadonlyStorage<WordType> auto const& operand2, IntegerStorage<WordType> auto&& result, bool carry = false)
            if (sign1)
    {
struct IntegerWrapper {
    {
    constexpr bool is_negative() const

            if (output == 0)
        for (size_t i = 1; i < result.size(); ++i)
    constexpr static size_t static_size = (bit_size + native_word_size - 1) / native_word_size;
            size_t end_index = min(i + 1, size1);
    constexpr NativeWord& operator[](size_t i)
    {


};
        for (size_t i = 0; i < size; ++i)

        return is_signed && this->last() >> (bit_width<Word> - 1);
struct DoubleWordHelper<u32> {
        } else {
concept IntegerReadonlyStorage = IntegerStorage<T, WordType const>;
    {
using DoubleWord = typename DoubleWordHelper<T>::Type;
        } else if (size1 < size2) {
}
    // There is no reason to ban u128{0} + 1 (although the second argument type is signed, the value
    };
using SignedNativeDoubleWord = SignedDoubleWord<NativeWord>;
            dividend[i] = sub_words(dividend[i], mul_carry, sub_carry);
    // In particular, r equals 0 iff no overflow has happened.
                // D6. Add back
        return { static_cast<NativeWord>(value), static_cast<NativeWord>(value >> native_word_size) };
    // Return value: operand != 0.
        return m_data;
template<BuiltInUFixedInt T>

    {
    constexpr NativeWord const* data() const
                static_assert(((void)operation, false));
 *
template<typename WordType>
            }
                result[i] = word1 | word2;
            carry >>= word_size;
    template<bool subtract>
            for (size_t i = 0; i < offset; ++i)
        size_t dividend_len,
                result[i] = (operand[i - offset] << remainder) | (operand[i - offset - 1] >> (word_size - remainder));
        if (size1 < size2) {
constexpr inline auto get_storage_of(IntegerWrapper value) { return value.m_data; }
                result[i] = sub_words(word1, word2, carry);
        for (size_t i = 0; i < min_size; ++i) {
    constexpr operator StorageSpan<NativeWord, is_signed>() { return { m_data, static_size }; }
                auto overflow = add<false>(dividend_part, divisor, dividend_part);
    return static_cast<DoubleWord<WordType>>(word1) * word2;


        } else {
                result[i] = (operand[i + offset] >> remainder) | (operand[i + offset + 1] << (word_size - remainder));

        // Knuth's algorithm D
        XOR,
    static constexpr size_t word_size = bit_width<WordType>;
    static constexpr bool negate(IntegerReadonlyStorage<WordType> auto const& operand, IntegerStorage<WordType> auto&& result)
};
                for (size_t i = 2; i < result.size(); ++i)
    template<bool restore_remainder = false>
        bool carry = true;
using UnsignedStorageReadonlySpan = StorageSpan<NativeWord const, false>;
        if constexpr (SameAs<WordType, unsigned int>) {
            if constexpr (!subtract)
    }

        // D1. Normalize
            if constexpr (operation == Bitwise::AND)

        if constexpr (SameAs<WordType, unsigned int>)
                mul_carry = mul_result >> word_size;
    //  - shift < result.size() * word_size;
    }
    }

    } else {
                result[i] = 0;


        for (size_t i = 0; i < size; ++i) {
    {
                    differ_in_high_bits = true;
        if (shift % word_size == 0) {
    // representation of negative numbers and do not bother at all if `bit_size % word_size != 0`
        WordType ncarry, output;
        bool sign1 = operand1.is_negative(), sign2 = operand2.is_negative();
                    if (!carry && is_qhat_too_large())
        }
    }
            output = __builtin_addc(word1, word2, carry, reinterpret_cast<unsigned int*>(&ncarry));
            else if constexpr (operation == Bitwise::OR)
        }
#endif
#include <AK/Types.h>
            unsigned int output;
                result[i] = 0;
using NativeWord = u64;
template<typename T>
struct StorageSpan : AK::Span<Word> {

}
                qhat = NumericLimits<WordType>::max();
// Sometimes we want to know the exact maximum amount of the bits required to represent the number.
            result[offset] = operand[0] << remainder;
            if (is_for_inequality) {
        if (size2 < size && (sign1 ^ sign2))
    constexpr static bool is_signed = is_signed_;
        return output;
        if (sign1 != sign2) {
#if __has_builtin(__builtin_addc)
    consteval IntegerWrapper(int value)


                    differ_in_high_bits = true;
    template<IntegerReadonlyStorage<WordType> Operand1, IntegerReadonlyStorage<WordType> Operand2>
                negate(operand1, StorageSpan<WordType, false> { inverted, size1 });
            output = __builtin_subc(word1, word2, carry, reinterpret_cast<unsigned int*>(&ncarry));

        if (carry) {
        bool ncarry = __builtin_add_overflow(word1, word2, &output);
constexpr StaticStorage<false, bit_width<T>> get_storage_of(T value)
            }
            output = __builtin_subcll(word1, word2, carry, reinterpret_cast<unsigned long long*>(&ncarry));
struct DoubleWordHelper<u64> {
constexpr DoubleWord<WordType> dword(WordType low, WordType high)
    // is known at the compile time to be non-negative). In order to do so, we provide overloads in

        result[0] = value;
            result[i] = i + offset < size1 ? operand[i + offset] : fill;

                WordType rhat;
        else if constexpr (SameAs<WordType, unsigned long>)
    {
// `bit_size`-sized and `ceil(bit_size / word_size) * word_size`-sized `StaticStorage`s will act the
    {
    constexpr static size_t size()
        if (shift % word_size == 0) {

            auto word1 = operand1[i], word2 = operand2[i];
                auto is_qhat_too_large = [&] {
 * SPDX-License-Identifier: BSD-2-Clause

        size_t size1 = operand1.size(), size2 = operand2.size();
            carry = __builtin_ia32_addcarryx_u32(carry, word1, word2, &output);

        StorageSpan<WordType, false> remainder,
        size_t min_size = min(result.size(), operand2.size());
                if (word1 < word2)
            if (output == 0)
        carry = ncarry;
    constexpr bool is_negative() const
        shift_left(divisor, shift, divisor);
        bool differ_in_high_bits = false;
    // NOTE: We want to be able to call all of the storage_* functions like
        bool sign1 = operand1.is_negative(), sign2 = operand2.is_negative();
            VERIFY_NOT_REACHED();
        for (size_t i = 0; i < size; ++i) {
        }
            return -sign + carry + operand.is_negative();
    //       `storage_*(operand1, operand2, result)`, even if some of the operands are unused (in order

        }
    }
                result[i] = word1 & word2;
            for (size_t i = size; --i > offset;)
                result[i] = 0;


            return (size1 > size2) ^ sign1 ? 1 : -1;

    }
        // FIXME: Using min(size1, size2) in the next line triggers -Warray-bounds on GCC with -O2 and
        m_data[0] = static_cast<NativeWord>(value);
            quotient[i - divisor_len] = qhat - sub_carry;
    }
    constexpr static bool is_signed = is_signed_;
            quotient[i] = 0;
        for (size_t i = 0; i < size; ++i)
        } else {
                data2 = inverted;
        for (size_t i = (size1 > size2 ? size2 : size1); i--;) {
            result[i] = 0;
    using DoubleWordType = DoubleWord<WordType>;
            else if constexpr (operation == Bitwise::XOR)


    //       to then easily generate most of the operators via defines). That is why we have unused
    template<bool subtract>


                    return -1;
        if constexpr (SameAs<WordType, unsigned int>)

template<typename T, typename WordType = NativeWord>
                auto inverted = buffer.allocate(size2);
                };
        return m_data;
template<typename T>
        if (size1 > size2) {
    }
            result[i] = static_cast<WordType>(carry);

            unsigned int output;
        size_t size1 = operand1.size(), size2 = operand2.size(), size = result.size();
    {
#if __has_builtin(__builtin_subc)
        }
requires(bit_size <= max_big_int_length * native_word_size) struct StaticStorage {
        StorageSpan<WordType, false> quotient,
        bool carry = false;
ALWAYS_INLINE constexpr DoubleWord<WordType> wide_multiply(WordType word1, WordType word2)
            baseline_mul(operand2, operand1, result, buffer);
    // Requirements:
    // `is_for_inequality' is a hint to compiler that we do not need to differentiate between < and >.
    }
}
    // See `storage_add` for the meaning of the return value.
    template<Bitwise operation>
        size_t size1 = operand1.size(), size2 = operand2.size(), size = result.size();
