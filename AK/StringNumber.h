    UnsignedT unsigned_value;
    if constexpr (IsSigned<T>) {
    using UnsignedT = MakeUnsigned<T>;
        unsigned_value = value;
        }
    // Maximum number of base-10 digits for T + sign
namespace AK {
        *--ptr = '0';
    char buffer[max_digits];

 *
    }
        if (value < 0) {
            *--ptr = '0' + (unsigned_value % 10);
StringType create_string_from_number(T value)
    constexpr size_t max_digits = sizeof(T) * 3 + 2;
            is_negative = true;

{
    } else {
    return StringType::from_ascii_without_validation(ReadonlyBytes { ptr, size });
 * SPDX-License-Identifier: BSD-2-Clause


template<class StringType, Integral T>
    } else {
    size_t size = buffer + max_digits - ptr;
    }

    char* ptr = buffer + max_digits;

            unsigned_value = static_cast<UnsignedT>(0) - static_cast<UnsignedT>(value);
 * Copyright (c) 2025, Andreas Kling <andreas@ladybird.org>
 */
        } else {
/*
            // Handle signed min correctly
        *--ptr = '-';
            unsigned_value /= 10;
    if (is_negative) {
    }
#pragma once

}
        while (unsigned_value != 0) {

        }

    if (unsigned_value == 0) {
            unsigned_value = static_cast<UnsignedT>(value);
}
    bool is_negative = false;
