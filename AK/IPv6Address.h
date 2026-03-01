
        // NOTE: This supports URI syntax (square brackets) for IPv6 addresses.
            // when expanding the compression.
                    return {};
                    if (j == parts.size() - 1)
            if (!longest_zero_span_start.has_value() || longest_zero_span_start.value() < contiguous_zeros) {
        m_data[13] = ipv4_address[1];
                        return false;
            m_data[i] = data[i];
namespace AK {
            if (d != 0)
            return String::formatted("::ffff:{}.{}.{}.{}", m_data[12], m_data[13], m_data[14], m_data[15]);
                            if (!parts[j].trim_whitespace().is_empty())
#endif
#include <AK/IPv4Address.h>

                    empty_parts++;
            return false;
    {
    constexpr bool is_ipv4_mapped() const
    {
                if (piece(j) != 0)
        m_data[11] = 0xff;
        auto const ends_with_bracket = string.ends_with(']');
            if (!starts_with_bracket || !ends_with_bracket)
                    return false;
                TRY(builder.try_appendff("{:x}", piece(i)));
                bool found_compressed = false;
                if (is_leading && is_trailing) {


    {
                zero_span_length = contiguous_zeros;
        return IPv6Address({ 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 });
            if (++have_pieces > 8)
                longest_zero_span_start = i;
            if (is_ipv4_prefix()) {
        if (is_ipv4_mapped())
            return false;
            i++;
                        bool is_leading = (i == 0);
                continue;
                        int empty_parts = 1;
            if (!part.has_value() || part.value() > 0xffff)
                if (separator_part.is_empty())
static_assert(sizeof(IPv6Address) == 16);
        int have_pieces = 0;
    }
            m_data[(2 * i) + 1] = static_cast<u8>(piece & 0xff);
#include <AK/String.h>
                    if (!parts[j].trim_whitespace().is_empty())
                        }
                for (size_t i = 0; i < parts.size() - 2;) {

}
        if (is_ipv4_mapped()) {
        if (is_zero()) {
    }

    constexpr IPv6Address(in6_addr_t const& data)
    [[nodiscard]] static IPv6Address loopback()
                auto separator_part = parts[parts.size() - 2].trim_whitespace();
private:

                auto ipv4_address = IPv4Address::from_string(parts[parts.size() - 1]);
            // leading or trailing 0 with a : character. Otherwise,
};
                int empty_parts = 1;
        }
            if (longest_zero_span_start.has_value() && longest_zero_span_start.value() == i) {
#include <AK/StringView.h>
    }
    static Optional<IPv6Address> from_string(StringView string)
        }

    // https://datatracker.ietf.org/doc/html/rfc4291#section-2.5.3

                        continue;
    constexpr IPv6Address(Array<u8, 16> const& data)

    {

                return {};
#include <AK/StringBuilder.h>
                        if (is_leading) {
class [[gnu::packed]] IPv6Address {
 * Copyright (c) 2022, the SerenityOS developers.
                piece = 8 - remaining_parts;
                if (found_compressed)
        if (m_data[10] != 0xff || m_data[11] != 0xff)
            // the maximum number of parts is 8, which we validate

        m_data[15] = ipv4_address[3];
            };
        return {};
    constexpr bool operator==(IPv6Address const& other) const = default;
};
            i += contiguous_zeros;

        }
                    auto part = parts[i].trim_whitespace();
        if (starts_with_bracket || ends_with_bracket) {
                i += zero_span_length;
            addr[piece * sizeof(u16)] = (u8)(part.value() >> 8);
#pragma once
                        return {};

    }
                if (is_leading || is_trailing) {
            return {};
using AK::IPv6Address;
            }
 *
struct Formatter<IPv6Address> : Formatter<StringView> {
public:
            piece++;
                        } else if (empty_parts != 1) {
    }
                        return {};
                if (!separator_value.has_value() || separator_value.value() != 0xffff)
#include <AK/Optional.h>

                    return IPv6Address(ipv4_address.value());
            m_data[2 * i] = static_cast<u8>(piece >> 8);

                auto separator_value = AK::parse_hexadecimal_number<u32>(separator_part);
    {
        for (int i = 0; i < 8;) {
                int remaining_parts = parts.size() - empty_parts - have_pieces;
            string = string.substring_view(1, string.length() - 2);
                    if (!value.has_value() || value.value() != 0)
                        break;
        for (size_t i = 0; i < parts.size();) {
        }
                    break;
        if (parts.is_empty())
        Optional<int> longest_zero_span_start;
    constexpr u16 piece(size_t i) const
            // Check if this may be an ipv4 mapped address
                        i += empty_parts;
    }
    }
        bool found_compressed = false;
        int zero_span_length = 0;

                    if (empty_parts > 2)
                return {};
        }
        if (parts.size() > 9) {
    constexpr u16 operator[](size_t i) const { return piece(i); }
                i++;
                }

/*
        auto const starts_with_bracket = string.starts_with('[');

        auto const parts = string.split_view(':', SplitBehavior::KeepEmpty);
            return {};
            // at the beginning or end, e.g. by substituting the
                        }
        for (int i = 0; i < 8;) {
            if (trimmed_part.is_empty()) {
                    auto value = AK::parse_hexadecimal_number<u32>(part);
            else

        for (size_t i = 0; i < 16; i++)
            VERIFY(piece < 8);
        if (m_data[0] || m_data[1] || m_data[2] || m_data[3] || m_data[4] || m_data[5] || m_data[6] || m_data[7] || m_data[8] || m_data[9])
#include <AK/Vector.h>
    template<SameAs<char const*> T>
                bool is_trailing = false;
        if (parts.size() >= 4 && parts[parts.size() - 1].contains('.')) {
        }

            }

                    TRY(builder.try_append("::"sv));
                return false;
                    }


        VERIFY(i < 8);
    Optional<IPv4Address> ipv4_mapped_address() const
                                break;
        return IPv6Address(addr);
                VERIFY(piece >= 0);
            }

        return Formatter<StringView>::format(builder, TRY(value.to_string()));
    constexpr IPv6Address(T const&) = delete; // Disable implicit conversion of char const* -> ipv4 -> ipv6
    }
    }
    using in6_addr_t = u8[16];
                            empty_parts++;
                        for (size_t j = i + 1; j < parts.size() - 2; j++) {
        }
                    if (part.is_empty()) {
#include <AK/Endian.h>

    }
                            if (empty_parts != 2)
    }
        //       See: https://datatracker.ietf.org/doc/html/rfc3986#section-3.2.2
                i++;
    in6_addr_t m_data {};
                }
                return true;

    {

        return true;
 * SPDX-License-Identifier: BSD-2-Clause
                return {};
    {
            return "::"_string;
template<>

            // We may have 9 parts if the address is compressed
                    return IPv6Address();
 */

            int contiguous_zeros = 1;


            auto is_ipv4_prefix = [&]() {
        for (auto& d : m_data) {
                else


            } else {
                continue;
        int piece = 0;


    ErrorOr<void> format(FormatBuilder& builder, IPv6Address const& value)

        }
        return builder.to_string();
        m_data[10] = 0xff;
    constexpr in6_addr_t const& to_in6_addr_t() const { return m_data; }
        return true;
                if (longest_zero_span_start.value() + zero_span_length >= 8)
            return IPv4Address(m_data[12], m_data[13], m_data[14], m_data[15]);
#include <AK/Format.h>
    {
    constexpr IPv6Address(IPv4Address const& ipv4_address)
        // IPv4 mapped IPv6 address
#include <AK/BitCast.h>
#include <AK/StringConversions.h>
        m_data[12] = ipv4_address[0];
    constexpr bool operator!=(IPv6Address const& other) const = default;
        return ((u16)m_data[i * sizeof(u16)] << 8) | m_data[i * sizeof(u16) + 1];
    }
        m_data[14] = ipv4_address[2];
                if (ipv4_address.has_value())
                found_compressed = true;
                            return false;
    {
        // Find the start of the longest span of 0 values
            addr[piece * sizeof(u16) + 1] = (u8)part.value();
        for (size_t i = 0; i < 16; i++)
                } else if (empty_parts > 1) {

            auto piece = data[i];
                continue;
            for (int j = i + 1; j < 8; j++) {
    constexpr IPv6Address() = default;
            if (i == 0)
        for (size_t i = 0; i < 8; i++) {
                                return false;
                }
                    return false;
    {
    {
                TRY(builder.try_appendff(":{:x}", piece(i)));
                for (size_t j = i + 1; j < parts.size(); j++) {
        }


                return {};
                contiguous_zeros++;
                    return {};
                bool is_leading = (i == 0);
                    TRY(builder.try_append(':'));
            }
                        found_compressed = true;
            auto part = AK::parse_hexadecimal_number<u32>(trimmed_part);
                    if (empty_parts > 3)

            }
        in6_addr_t addr {};
                i += empty_parts;
    constexpr bool is_zero() const
        }
            m_data[i] = data[i];
    {

                        if (found_compressed)
            auto trimmed_part = parts[i].trim_whitespace();
                            return false;

    ErrorOr<String> to_string() const
            }
            if (piece(i) != 0) {
                    i++;
                }
        StringBuilder builder;
    constexpr IPv6Address(Array<u16, 8> const& data)

#if USING_AK_GLOBALLY
                        is_trailing = true;
