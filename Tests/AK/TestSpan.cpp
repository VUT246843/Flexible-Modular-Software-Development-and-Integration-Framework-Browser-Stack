    static_assert(slice.size() == 16u);
TEST_CASE(implicit_conversion_to_const)
        value = 8 - value;
    char const* str_nah = "Nah";
        buffer[idx] = static_cast<u8>(idx);

 */

#include <AK/Span.h>


    Bytes bytes { buffer, 4 };
{
    EXPECT_EQ(0u, haystack.span().index_of(needle_3.span()));
TEST_CASE(span_from_void_pointer)
TEST_CASE(starts_with)


{

    EXPECT(!span.contains_slow("whf"_string));

    [[maybe_unused]] ReadonlyBytes bytes { str, strlen(str) };
    static_assert(std::random_access_iterator<Span<int const>::ConstIterator>);

    static_assert(slice[0] == 4);

}
    EXPECT_EQ(array, vector.span());

    }
    Bytes bytes { buffer, 256 };
    EXPECT(!bytes.ends_with(nah_bytes));
    Vector<int> vector { 4, 5, 6 };
}


    EXPECT(bytes.starts_with(hey_bytes_u8));

}
TEST_CASE(can_subspan_as_intended)
TEST_CASE(iterator_behaves_like_loop)
    }
    EXPECT(span.contains_slow("def"_string));

        EXPECT_EQ(bytes[idx], bytes.at(idx));
    u8 buffer[4] { 1, 2, 3, 4 };
    u8 const dse_array[3] = { 'd', 's', '!' };
    EXPECT(bytes.ends_with(friends_bytes));
{
    for (auto& value : span) {
    EXPECT(!haystack.span().index_of(needle_2.span()).has_value());

}
    for (int idx = 0; idx < 256; ++idx) {
    constexpr ReadonlyBytes bytes { buffer, 4 };
        EXPECT_EQ(buffer[idx], bytes[idx]);
    int value = 0;
    EXPECT(!haystack.span().index_of(needle_1.span(), 2).has_value());
    EXPECT(bytes.starts_with(hey_bytes));
 *

    constexpr Span<int> span;
    [[maybe_unused]] constexpr ReadonlyBytes bytes2 = bytes0;
{
    u8 buffer[256];
    EXPECT(span.contains_slow("abc"_string));
    ReadonlyBytes dse_bytes_u8 { dse_array, 3 };

    for (int idx = 0; idx < 8; ++idx) {
    Bytes bytes { buffer, 256 };
}
#include <LibTest/TestCase.h>

{
    Vector<String> list { "abc"_string, "def"_string, "ghi"_string };

}
    char const* str_hey = "Hey";
    for (int idx = 0; idx < 256; ++idx) {
}
#include <AK/Checked.h>
        buffer[idx] = static_cast<u8>(idx);
    static_assert(std::random_access_iterator<Bytes::Iterator>);
TEST_CASE(conforms_to_iterator_protocol)
    EXPECT(span.contains_slow("def"sv));
    auto span = list.span();
#include <string.h>
TEST_CASE(index_of)
{

TEST_CASE(modifying_is_possible)

    [[maybe_unused]] Bytes bytes0 { reinterpret_cast<void*>(value), 4 };
    EXPECT(!haystack.span().index_of(needle_3.span(), 16).has_value());
    constexpr Array<int, 3> array { 4, 5, 6 };
    constexpr Array needle_1 { 2, 3, 4 };
    EXPECT(bytes.ends_with(dse_bytes_u8));

    static constexpr u8 buffer[16] {};
    static_assert(std::random_access_iterator<Bytes::ConstIterator>);
        EXPECT_EQ(*iter, buffer[idx]);
TEST_CASE(ends_with)
    constexpr Array haystack { 1, 2, 3, 4, 5 };
{
    static_assert(std::random_access_iterator<ReadonlyBytes::ConstIterator>);
TEST_CASE(at_and_index_operator_return_same_value)

    static_assert(std::random_access_iterator<Span<int>::ConstIterator>);
{
    char const* str = "HeyFriends!";
{

}
    ++bytes[2];
}
        ++idx;

    static constexpr u8 buffer[4] { 1, 2, 3, 4 };

    for (auto iter = bytes.begin(); iter < bytes.end(); ++iter) {
    }
    static_assert(span.is_empty(), "Default constructed span should be empty.");
{
    [[maybe_unused]] constexpr ReadonlyBytes bytes3 = static_cast<ReadonlyBytes>(bytes2);
    char const* str = "Serenity";
    char const* str_nah = "Nah";
 * Copyright (c) 2020, the SerenityOS developers.
{
    size_t idx = 0;
{


    ReadonlyBytes nah_bytes { str_nah, strlen(str_nah) };
    ReadonlyBytes bytes { str, strlen(str) };
TEST_CASE(span_from_c_string)

    int values_before[8] = { 1, 2, 3, 4, 5, 6, 7, 8 };
    EXPECT(span.contains_slow("ghi"sv));

}
    }
    EXPECT(span.contains_slow("abc"sv));
TEST_CASE(span_works_with_constant_types)
    char const* str_friends = "Friends!";
    static_assert(slice.data() == buffer);

    constexpr Bytes bytes0;
TEST_CASE(contains_slow)
    int values_after[8] = { 7, 6, 5, 4, 3, 2, 1, 0 };
    static_assert(std::random_access_iterator<ReadonlyBytes::Iterator>);
    ReadonlyBytes bytes { str, strlen(str) };
    }
{
    ReadonlyBytes nah_bytes { str_nah, strlen(str_nah) };
{
    constexpr Array<int, 0> needle_3 {};
    static_assert(slice[1] == 5);
    constexpr ReadonlySpan<u16> span { buffer, 8 };
    static_assert(bytes[2] == 3);
        EXPECT_EQ(values_before[idx], values_after[idx]);
}
    }
    EXPECT(!bytes.starts_with(nah_bytes));

    [[maybe_unused]] ReadonlyBytes bytes1 { reinterpret_cast<void const*>(value), 4 };
}
/*
TEST_CASE(span_works_with_mutable_types)
{
    EXPECT_EQ(1u, haystack.span().index_of(needle_1.span()).value());


}
{

    static_assert(std::random_access_iterator<Span<int const>::Iterator>);

TEST_CASE(compare_different_constness)
{
    EXPECT_EQ(bytes[2], 4);
    EXPECT(!span.contains_slow(String {}));
}
    Span<int> span { values_before, 8 };
 * SPDX-License-Identifier: BSD-2-Clause

    EXPECT(span.contains_slow("ghi"_string));
    constexpr ReadonlyBytes bytes { buffer, 16 };
TEST_CASE(constexpr_default_constructor_is_empty)
    constexpr auto slice = span.slice(3, 2);
}
    u8 const hey_array[3] = { 'H', 'e', 'y' };

    static_assert(IsConst<RemoveReference<decltype(bytes[1])>>);
    ReadonlyBytes friends_bytes { str_friends, strlen(str_friends) };
    for (int idx = 0; idx < 256; ++idx) {
    static constexpr u16 buffer[8] { 1, 2, 3, 4, 5, 6, 7, 8 };
    ReadonlyBytes hey_bytes { str_hey, strlen(str_hey) };
    constexpr auto slice = bytes.slice(0, 16);

    ReadonlyBytes hey_bytes_u8 { hey_array, 3 };
}
    EXPECT_EQ(bytes[2], 3);
    EXPECT(!span.contains_slow(StringView {}));
    EXPECT(!span.contains_slow("whf"sv));
    u8 buffer[256];
    EXPECT_EQ(1u, haystack.span().index_of(needle_3.span(), 1));
    char const* str = "HeyFriends!";
    static_assert(slice.size() == 2u);
TEST_CASE(can_subspan_whole_span)
    constexpr Array needle_2 { 2, 4 };
    static_assert(std::random_access_iterator<Span<int>::Iterator>);
}
