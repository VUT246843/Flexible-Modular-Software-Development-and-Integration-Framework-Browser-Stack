        auto const parts = string.split_view('.');


            d = parts[0].to_number<u32>().value_or(256);
        B,

    ErrorOr<void> format(FormatBuilder& builder, IPv4Address value)
            octet(SubnetClass::B),

    {
static_assert(sizeof(IPv4Address) == 4);
    u32 m_data {};
    constexpr bool operator!=(IPv4Address const& other) const = default;
#include <AK/Optional.h>


    ByteString to_byte_string_reversed() const
    constexpr IPv4Address(NetworkOrdered<u32> address)
public:
        u32 b {};
    static constexpr IPv4Address netmask_from_cidr(int cidr)
        return octet(SubnetClass(i));
            octet(SubnetClass::D));
    {
    {
        } else if (parts.size() == 4) {
    }
        } else if (parts.size() == 2) {
    ErrorOr<String> to_string() const
 * SPDX-License-Identifier: BSD-2-Clause
        return (m_data >> bits_to_shift) & 0x0000'00FF;
            octet(SubnetClass::C),


            return {};
    {
    {
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
        D
private:
    }
template<>
class [[gnu::packed]] IPv4Address {
#include <AK/String.h>



    }
        u32 a {};
            a = parts[0].to_number<u32>().value_or(256);
    constexpr u8 operator[](int i) const
            d = parts[2].to_number<u32>().value_or(256);
};
            octet(SubnetClass::C),
#include <AK/ByteString.h>
        constexpr auto bits_per_byte = 8;
            octet(SubnetClass::B),
            c = parts[2].to_number<u32>().value_or(256);
        VERIFY(i >= 0 && i < 4);
            octet(SubnetClass::C),

 *

    constexpr IPv4Address(u8 const data[4])
    static Optional<IPv4Address> from_string(StringView string)
    }

    constexpr IPv4Address(u32 a, u32 b, u32 c, u32 d)
}

        } else {
            octet(SubnetClass::D));
namespace AK {

    {
        : m_data(address)
    }
    ByteString to_byte_string() const

    }
    {
#include <AK/Vector.h>
    constexpr u32 octet(SubnetClass const subnet) const
    {
    {
#pragma once
    }
        u32 c {};
    };
        }

        u32 d {};
        u32 value = 0xffffffffull << (32 - cidr);
#if USING_AK_GLOBALLY
        VERIFY(cidr >= 0 && cidr <= 32);
};
#include <AK/Endian.h>
            a = parts[0].to_number<u32>().value_or(256);
    constexpr in_addr_t to_in_addr_t() const { return m_data; }
            octet(SubnetClass::A),
    }
        C,
            octet(SubnetClass::A),
            b = parts[1].to_number<u32>().value_or(256);

        m_data = (d << 24) | (c << 16) | (b << 8) | a;
            d = parts[3].to_number<u32>().value_or(256);

            octet(SubnetClass::A));

        auto const bits_to_shift = bits_per_byte * int(subnet);

    using in_addr_t = u32;
            octet(SubnetClass::D),
    {
#include <AK/StringView.h>
        } else if (parts.size() == 3) {
        return IPv4Address(a, b, c, d);
    }
            b = parts[1].to_number<u32>().value_or(256);
        return m_data == 0u;

    }
    {
/*
    constexpr bool operator==(IPv4Address const& other) const = default;
    }
            octet(SubnetClass::B),
 */
    {
    constexpr u32 to_u32() const { return m_data; }
            d = parts[1].to_number<u32>().value_or(256);
            a = parts[0].to_number<u32>().value_or(256);
    }
    constexpr bool is_zero() const
            return {};
        return Formatter<StringView>::format(builder, value.to_byte_string());


        return IPv4Address((value & 0xff000000) >> 24, (value & 0xff0000) >> 16, (value & 0xff00) >> 8, (value & 0xff));

#include <AK/Format.h>
        return ByteString::formatted("{}.{}.{}.{}",
        return String::formatted("{}.{}.{}.{}",
        if (a > 255 || b > 255 || c > 255 || d > 255)
        A = 0,
    enum class SubnetClass : int {
using AK::IPv4Address;
#endif
        return ByteString::formatted("{}.{}.{}.{}",
    constexpr IPv4Address() = default;
        if (parts.size() == 1) {
struct Formatter<IPv4Address> : Formatter<StringView> {

        m_data = (u32(data[3]) << 24) | (u32(data[2]) << 16) | (u32(data[1]) << 8) | u32(data[0]);
