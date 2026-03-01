        auto u = (static_cast<NativeDoubleWord>(operand1[dividend_len - 1]) << native_word_size) + operand1[dividend_len - 2];
    size_t dividend_len = operand1.size(), divisor_len = operand2.size();
            Ops::set(operand1[0] % operand2[0], remainder);

    StaticStorage<false, dividend_bit_size> const& operand1,
    // FIXME: Should raise SIGFPE instead
    auto divisor = operand2;
    if (dividend_len < divisor_len) { // dividend < divisor
    StaticStorage<false, divisor_bit_size> const& operand2,
    StaticStorage<false, dividend_bit_size>& quotient,
{
 * SPDX-License-Identifier: BSD-2-Clause
    }


    // Knuth's algorithm D
namespace AK::Detail {

        for (size_t i = dividend_len; i < quotient.size(); ++i)
        if constexpr (restore_remainder)
#include <AK/UFixedBigInt.h>
        quotient[dividend_len - 2] = static_cast<NativeWord>(top);
    StaticStorage<false, divisor_bit_size>& remainder)
        return;
            Ops::set(0, remainder);
/*
            Ops::set(carry, remainder);
        if constexpr (restore_remainder)
    StaticStorage<false, dividend_bit_size + native_word_size> dividend;
    }
    // Fast paths
        return;
        return;
        for (size_t i = dividend_len - 2; i--;)
        Ops::set(operand1[0] / operand2[0], quotient);
    }


}
    Ops::copy(operand1, dividend);
 *

        if constexpr (restore_remainder)
            Ops::copy(operand1, remainder);
 * Copyright (c) 2023, Dan Klishch <danilklishch@gmail.com>

        quotient[dividend_len - 1] = static_cast<NativeWord>(top >> native_word_size);
    }
    if (divisor_len == 1 && dividend_len == 1) { // NativeWord / NativeWord
        --dividend_len;
#pragma once
            quotient[i] = 0;
constexpr void div_mod_internal(
        quotient = operand1;
            quotient[i] = div_mod_words(operand1[i], carry, divisor, carry);
    using Ops = StorageOperations<>;
    while (dividend_len > 0 && !operand1[dividend_len - 1])
    if (divisor_len == 1) { // BigInt by NativeWord

        Ops::set(0, quotient);
    if (divisor_len == 1 && operand2[0] == 1) { // divisor == 1
        --divisor_len;
#include <AK/Diagnostics.h>

        if constexpr (restore_remainder)


template<size_t dividend_bit_size, size_t divisor_bit_size, bool restore_remainder>
        auto divisor = operand2[0];
        auto top = u / divisor;
    VERIFY(divisor_len); // VERIFY(divisor != 0)

        return;

        auto carry = static_cast<NativeWord>(u % divisor);
    Ops::div_mod_internal<restore_remainder>(dividend, divisor, quotient, remainder, dividend_len, divisor_len);
}
 */

    while (divisor_len > 0 && !operand2[divisor_len - 1])
