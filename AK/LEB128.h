                return Error::from_string_literal("Stream reached end-of-file while reading LEB128 value");
    requires(Unsigned<ValueType>)
                return Error::from_string_literal("EOF reached before expected end");



                bool has_continuation = (byte & 0x80);

        : m_value(value)
        return LEB128<ValueType> { result };
class [[gnu::packed]] LEB128 {
#include <AK/Types.h>

        while (true) {
            if (result.is_error() && result.error().is_errno() && (result.error().code() == EAGAIN || result.error().code() == EINTR))
            result |= (ValueType)(byte & 0x7F) << shift;
        } while (true);
                continue;
            result |= masked << (num_bytes * 7);


namespace AK {
            break;
        if ((byte & 0x80) == 0)
            shift += 7;
            }
                    return Error::from_string_literal("Read value contains more bits than fit the chosen ValueType");
 *
                ValueType sign_and_unused = (i8)(byte << 1) >> (BITS - shift);

                    return Error::from_string_literal("Read value contains more bits than fit the chosen ValueType");
            auto byte = TRY(stream.read_value<u8>());
 * SPDX-License-Identifier: BSD-2-Clause
using AK::LEB128;
    constexpr LEB128() = default;
            if (result.is_error())
#pragma once
    constexpr LEB128(ValueType value)
            if ((byte & 0x80) == 0)
    }
 * Copyright (c) 2020-2021, the SerenityOS developers.
                return LEB128<ValueType> { result };


                if (sign_and_unused != 0 && sign_and_unused != -1)
            if (result.value().size() != 1)
        u8 byte = 0;
        size_t num_bytes = 1;
        constexpr auto BITS = sizeof(ValueType) * 8;
                return result.release_error();

            return LEB128<ValueType> { byte };

}
            auto result = stream.read_some({ &byte, 1 });

#endif
private:

    static ErrorOr<LEB128<ValueType>> read_from_stream(Stream& stream)
    {
    static ErrorOr<LEB128<ValueType>> read_from_stream(Stream& stream)
#include <AK/NumericLimits.h>

            if (stream.is_eof())
    ValueType m_value { 0 };
    {
        do {
        // First byte is unrolled for speed
/*
        ValueType result = byte & 0x7F;
            ValueType masked = byte & 0x7F;

        ValueType result = 0;
            }
            result |= ((ValueType)~0 << shift);
    constexpr operator ValueType() const { return m_value; }
        u8 byte;
                if ((byte & 0x80) != 0)
        do {

 */
            if (num_bytes * 7 >= sizeof(ValueType) * 8 - 7 && (byte >> (sizeof(ValueType) * 8 - (num_bytes * 7))) != 0) {
            ++num_bytes;
    requires(Signed<ValueType>)
            byte = TRY(stream.read_value<u8>());
        } while (byte & 0x80);
                    return Error::from_string_literal("Read byte is too large to fit the chosen ValueType");
            if (shift >= BITS - 7) {

    {
        u32 shift = 0;
public:
#include <AK/Stream.h>
                return Error::from_string_literal("Read byte is too large to fit the chosen ValueType");
        }
        if (shift < BITS && (byte & 0x40))

#if USING_AK_GLOBALLY
    }
template<typename ValueType>
    }
        // Sign extend
                return LEB128<ValueType> { result };
                if (has_continuation)
};
