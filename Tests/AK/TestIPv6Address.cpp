    EXPECT_EQ(0xd0e, addr[6]);
    static_assert(addr_b == addr_c);
    EXPECT_EQ(IPv6Address::from_string("102:304:506:708:90a:b0c:d0e:f10"sv).value(), IPv6Address({ 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16 }));
    EXPECT(addr.is_zero());



    auto const addr = IPv6Address::from_string("bad string"sv);
    EXPECT_EQ(0x708, addr[3]);
    static_assert(0xb0c == addr[5]);
{

    static_assert(0x708 == addr[3]);
{
    EXPECT_EQ(IPv4Address(192, 168, 1, 9), IPv6Address::from_string("::FFFF:192.168.1.9"sv).value().ipv4_mapped_address().value());
    EXPECT(addr_a == addr_a);

    EXPECT_EQ("102:304:506:708:90a:b0c:d0e:f10"sv, to_string({ 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16 }));


    EXPECT_EQ("::ffff:192.168.0.1"sv, MUST(mapped_address.to_string()));
    EXPECT_EQ(IPv6Address::from_string("::"sv).value(), IPv6Address());
    EXPECT_EQ(IPv6Address::from_string("1::"sv).value(), IPv6Address({ 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }));
    constexpr IPv6Address addr {};
    EXPECT(!addr.has_value());
    EXPECT_EQ(0x102, addr[0]);
TEST_CASE(should_construct_from_c_array)
    EXPECT_EQ(IPv6Address::from_string("[::304:506:708:90a:b0c:d0e:f10]]"sv), OptionalNone {});
}
{
    static_assert(0xf10 == addr[7]);
    EXPECT_EQ("1::"sv, to_string({ 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }));
    EXPECT(!IPv6Address::from_string("::abcd:192.168.1.9"sv).has_value());


}

    EXPECT(addr_a != addr_b);
    EXPECT_EQ(IPv6Address::from_string("::304:506:708:90a:b0c:d0e:f10"sv).value(), IPv6Address({ 0, 0, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16 }));
TEST_CASE(should_make_ipv6_address_from_string)
    EXPECT_EQ("::304:506:708:90a:b0c:d0e:f10"sv, to_string({ 0, 0, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16 }));
    EXPECT_EQ(IPv6Address::from_string("[[::304:506:708:90a:b0c:d0e:f10]"sv), OptionalNone {});
    EXPECT(!IPv6Address::from_string("::::ffff:192.168.1.9"sv).has_value());
    EXPECT_EQ(IPv6Address::from_string("102:304::708:90a:b0c:d0e:f10"sv).value(), IPv6Address({ 1, 2, 3, 4, 0, 0, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16 }));
{
    EXPECT_EQ(IPv4Address(192, 168, 2, 5), IPv6Address::from_string("0:0:0::ffff:192.168.2.5"sv).value().ipv4_mapped_address().value());
    EXPECT_EQ("102:0:506:708:900::"sv, to_string({ 1, 2, 0, 0, 5, 6, 7, 8, 9, 0, 0, 0, 0, 0, 0, 0 }));
    static_assert(0x506 == addr[2]);
#include <LibTest/TestCase.h>

    EXPECT_EQ("::"sv, MUST(IPv6Address().to_string()));
    EXPECT_EQ(ipv4_address_to_map, mapped_address.ipv4_mapped_address().value());
    EXPECT_EQ(IPv6Address::from_string("[102:0:506:708:900::10"sv), OptionalNone {});
    EXPECT_EQ(IPv6Address::from_string("::1"sv).value(), IPv6Address({ 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 }));
TEST_CASE(should_make_empty_optional_from_bad_string)
}
    auto to_string = [&](IPv6Address::in6_addr_t const& data) -> String {

TEST_CASE(should_not_make_ipv6_address_from_string)
TEST_CASE(ipv4_mapped_ipv6)

    static_assert(addr_a != addr_b);

#include <AK/Endian.h>
{
{
    EXPECT_EQ("102:304::708:90a:b0c:d0e:f10"sv, to_string({ 1, 2, 3, 4, 0, 0, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16 }));
    EXPECT_EQ(0xb0c, addr[5]);
    static_assert(0xd0e == addr[6]);
    EXPECT_EQ(IPv6Address::from_string("[[::304:506:708:90a:b0c:d0e:f10]]"sv), OptionalNone {});
    auto ipv4_address_to_map = IPv4Address::from_string("192.168.0.1"sv).release_value();
    static_assert(0x304 == addr[1]);

{
    EXPECT_EQ(0x90a, addr[4]);
    EXPECT(!IPv6Address::from_string("::0::ffff:192.168.1.9"sv).has_value());
{
    EXPECT(!addr.is_zero());
    EXPECT_EQ("102:0:506:708:900::10"sv, to_string({ 1, 2, 0, 0, 5, 6, 7, 8, 9, 0, 0, 0, 0, 0, 0, 16 }));
    EXPECT_EQ(IPv6Address::from_string("102:0:506:708:900::10"sv).value(), IPv6Address({ 1, 2, 0, 0, 5, 6, 7, 8, 9, 0, 0, 0, 0, 0, 0, 16 }));
    EXPECT(!IPv6Address::from_string(":::"sv).has_value());
    EXPECT(!IPv6Address::from_string(":0:ffff:192.168.1.9"sv).has_value());
    static_assert(0x90a == addr[4]);
    EXPECT_EQ(IPv6Address::from_string("[102:304::708:90a:b0c:d0e:f10]"sv).value(), IPv6Address({ 1, 2, 3, 4, 0, 0, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16 }));
    EXPECT_EQ(0x506, addr[2]);
{
TEST_CASE(should_convert_to_string)

    constexpr IPv6Address addr_c({ 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 17 });
    EXPECT_EQ(IPv4Address(192, 168, 1, 7), IPv6Address::from_string("::0:0:ffff:192.168.1.7"sv).value().ipv4_mapped_address().value());
        return MUST(IPv6Address(data).to_string());
    constexpr IPv6Address addr({ 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16 });
    EXPECT_EQ(IPv6Address::from_string("102:0:506:708:900::10]"sv), OptionalNone {});
    static_assert(addr.is_zero());
 * Copyright (c) 2022, the SerenityOS developers.
/*
TEST_CASE(should_make_empty_optional_from_out_of_range_values)
    EXPECT(!IPv6Address::from_string("0::0::ffff:192.168.1.9"sv).has_value());
    EXPECT_EQ(IPv6Address::from_string("[::304:506:708:90a:b0c:d0e:f10]"sv).value(), IPv6Address({ 0, 0, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16 }));

    static_assert(!addr.is_zero());
 * SPDX-License-Identifier: BSD-2-Clause
    EXPECT_EQ(0x304, addr[1]);
{
    auto const addr = IPv6Address::from_string("::10000"sv);
    EXPECT_EQ(0xf10, addr[7]);
    };
}
}
#include <AK/IPv6Address.h>
TEST_CASE(should_only_compare_bytes_from_address)
    constexpr IPv6Address addr_b({ 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 17 });
}
    static_assert(0x102 == addr[0]);
    EXPECT(!IPv6Address::from_string("ffff::ffff:192.168.1.9"sv).has_value());
    EXPECT_EQ("::1"sv, to_string({ 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 }));

        return IPv6Address(a);
    EXPECT(!IPv6Address::from_string("1:::"sv).has_value());

    EXPECT(mapped_address.is_ipv4_mapped());

}

    IPv6Address mapped_address(ipv4_address_to_map);
    constexpr IPv6Address addr_a({ 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16 });
TEST_CASE(should_get_groups_by_index)
}
    EXPECT_EQ(IPv6Address::from_string("102:0:506:708:900::"sv).value(), IPv6Address({ 1, 2, 0, 0, 5, 6, 7, 8, 9, 0, 0, 0, 0, 0, 0, 0 }));
 */
    EXPECT(addr_b == addr_c);
TEST_CASE(should_default_constructor_with_0s)


    constexpr auto addr = [] {
}
        u8 const a[16] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16 };
    static_assert(addr_a == addr_a);
    EXPECT(!IPv6Address::from_string(":::1"sv).has_value());
 *
}
    }();
    EXPECT(!addr.has_value());
