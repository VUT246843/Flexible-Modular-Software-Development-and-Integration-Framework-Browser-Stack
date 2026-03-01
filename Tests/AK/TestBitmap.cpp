        EXPECT_EQ(bitmap.find_one_anywhere_unset(0).value(), 0UL);
        do_test(16, 3);
    GEN(init, Gen::boolean());
        EXPECT_EQ(bitmap.find_one_anywhere_set(31).value(), 34u);
    GEN(init, Gen::boolean());

        EXPECT_EQ(bitmap.count_in_range(0, 8, true), 8u);
                count++;
        auto got = bitmap.find_one_anywhere_set(0).value();
    {
        auto bitmap = MUST(Bitmap::create(32, false));
        EXPECT_EQ(bitmap.get(49), true);
TEST_CASE(find_first_set)
    {
        EXPECT_EQ(fit.has_value(), true);
    }
    }
RANDOMIZED_TEST_CASE(fill)
    GEN(new_value, Gen::boolean());
    bitmap.set(51, false);
    auto bitmap = MUST(Bitmap::create(36, true));
    GEN(size, Gen::number_u64(1, 64));
    auto bitmap = MUST(Bitmap::create(size, init));
    };
}
    bitmap.set(20, true);
        auto bitmap = MUST(Bitmap::create(128 + 24, true));

        EXPECT_EQ(bitmap.count_slow(true), 32u + 39u + 71u - 7u);
    }
                || ((i >= 190 && i < 190 + 71) && !(i >= 190 + 71 - 7 && i < 190 + 71 - 7 + 21));

    {
        EXPECT_EQ(bitmap.count_in_range(0, 8, true), 2u);

        EXPECT_EQ(bitmap.count_in_range(0, 16, true), 8u);
        for (size_t start = 8; start < 24; start++) {
        EXPECT_EQ(fit.has_value(), false);
    EXPECT_EQ(found_range_size, 5u);
    for (size_t i = 34; i < 250; i++) {
        EXPECT_EQ(bitmap.count_in_range(0, 16, true), 16u);
{

        auto bitmap = MUST(Bitmap::create(128, true));

}
    GEN(init, Gen::boolean());
        bitmap.set(34, false);
        size_t count = 0;
        if (i < 130 || i > 183)
        EXPECT_EQ(bitmap.find_one_anywhere_unset(127).value(), 97u);
    EXPECT_EQ(result.has_value(), true);
}
    GEN(new_value, Gen::boolean());
        EXPECT_EQ(bitmap.find_one_anywhere_unset(97).value(), 97u);
    EXPECT_EQ(result.value(), 47u);
        EXPECT_EQ(bitmap.find_one_anywhere_set(64).value(), 97u);
    GEN(new_value, Gen::boolean());
using namespace Test::Randomized;
    GEN(init, Gen::boolean());


    GEN(new_value, Gen::boolean());
                if (start >= end)
TEST_CASE(set_range)
    }
        EXPECT_EQ(bitmap.find_one_anywhere_set(96).value(), 97u);
            EXPECT_EQ(fit.has_value(), true);
{

        auto bitmap = MUST(Bitmap::create(32, true));
        for (size_t start = 1; start <= 9; start++) {
        EXPECT_EQ(fit.has_value(), true);
        EXPECT_EQ(bitmap.get(47), true);
    EXPECT_EQ(bitmap.find_first_unset().value(), 51u);
            bitmap.set(i, true);
        bitmap.set(12, false);
        auto fit = bitmap.find_first_fit(1);
    bitmap.set_range(start, len, new_value);
    test_with_value(true);
#include <AK/Bitmap.h>
        auto bitmap = MUST(Bitmap::create(128 + 24, false));
RANDOMIZED_TEST_CASE(find_one_anywhere)
        bitmap.set_range(4, 8, true);

TEST_CASE(count_in_range)
    auto bitmap = MUST(Bitmap::create(128, true));
        EXPECT_EQ(fit.value(), i);
        EXPECT_EQ(bitmap.find_one_anywhere_set(36).value(), 34u);
TEST_CASE(find_first_fit)
        auto bitmap = MUST(Bitmap::create(32, true));
        return count;
        EXPECT_EQ(bitmap.find_one_anywhere_unset(32).value(), 34u);
        bitmap.set(31, false);
        EXPECT_EQ(bitmap.find_one_anywhere_unset(96).value(), 97u);
        EXPECT_EQ(bitmap.find_one_anywhere_unset(36).value(), 34u);
{
                do_test(start, end - start);
        auto do_test = [&](size_t start, size_t len) {
    {
 * Copyright (c) 2020, Andreas Kling <andreas@ladybird.org>
        bitmap.set(2, true);
        auto bitmap = MUST(Bitmap::create(128, true));
}
    EXPECT_EQ(result.value(), 32u);
    }

        EXPECT_EQ(bitmap.find_one_anywhere_unset(0).value(), 34u);
        bitmap.set(126, true);

                bitmap.set(i + c, false);
        bitmap.set_range(190, 71, true);
}
    GEN(size, Gen::number_u64(1, 64));
    {
        bitmap.set(34, false);

        : bitmap.find_one_anywhere_unset(hint);
        bitmap.set(0, false);
        EXPECT_EQ(bitmap.get(43), true);
        auto fit = bitmap.find_first_fit(2);
TEST_CASE(find_first_range)
{
    auto count_bits_slow = [](Bitmap const& b, size_t start, size_t len, bool value) -> size_t {
    Optional<size_t> result = new_value
    auto expected_found_index = init == new_value ? 0 : i;
    {
 */
    GEN(i, Gen::number_u64(size - 1));
    bitmap.set(14, true);
    for (size_t i = 0; i < 128; ++i) {
        bitmap.set(4, true);
            for (size_t end = 9; end < 25; end++) {
    }
TEST_CASE(construct_empty)
        auto bitmap = MUST(Bitmap::create(168, false));
    {
/*
        EXPECT(got == 12 || got == 24);
#include <LibTest/TestCase.h>
{
    }

        EXPECT(got == 12 || got == 24);
                || (i >= 94 && i < 94 + 39)
}
    EXPECT_EQ(bitmap.count_in_range(start, len, new_value), len);
        auto bitmap = MUST(Bitmap::create(1, false));
    EXPECT_EQ(result.has_value(), true);
    bitmap.set(69, true);

{

}
{
        bitmap.set(34, true);

        EXPECT_EQ(bitmap.get(44), true);
            auto bitmap = MUST(Bitmap::create(bitmap_size, true));
    bitmap.set(48, false);

    EXPECT_EQ(result.value(), expected_found_index);
        for (size_t i = 0; i < bitmap.size(); i++) {
    GEN(new_value, Gen::boolean());
        }
        auto got = bitmap.find_one_anywhere_unset(0).value();
        bitmap.set(34, true);
    auto bitmap = MUST(Bitmap::create(size, init));
{
    GEN(init, Gen::boolean());
    }
        EXPECT_EQ(bitmap.get(42), true);
        EXPECT_EQ(bitmap.count_in_range(8, 8, true), 8u);
    }
        bitmap.set(i, false);

    {

    EXPECT_EQ(bitmap.count_slow(new_value), size);
        EXPECT_EQ(bitmap.get(51), false);
        EXPECT_EQ(bitmap.find_one_anywhere_set(96).value(), 97u);
        EXPECT_EQ(bitmap.count_in_range(8, 8, true), 4u);
    {
    }
{
        EXPECT_EQ(bitmap.find_one_anywhere_unset(128).value(), 34u);
        bitmap.set_range(94, 39, true);

        EXPECT_EQ(bitmap.get(46), true);
    size_t bitmap_size = 1024;
{

    {
    EXPECT_EQ(bitmap.get(i), new_value);
    bitmap.set(17, true);
    }
        bitmap.set_range(48, 32, true);
}
        EXPECT_EQ(fit.value(), 31u);

            auto fit = bitmap.find_first_fit(chunk_size);
 *
    auto bitmap = MUST(Bitmap::create(128, true));
RANDOMIZED_TEST_CASE(set_range)
        bitmap.set(126, false);
        }
TEST_CASE(find_first_unset)
        EXPECT_EQ(fit.value(), i);
}
}
        EXPECT_EQ(bitmap.find_one_anywhere_set(97).value(), 97u);
    GEN(size, Gen::number_u64(1, 64));
 * SPDX-License-Identifier: BSD-2-Clause
        EXPECT_EQ(bitmap.find_one_anywhere_set(0).value(), 34u);
    auto bitmap = MUST(Bitmap::create(size, init));
        bitmap.set(97, true);
            for (size_t i = start + 1; i < bitmap.size() - start + 1; i++)
{
        EXPECT_EQ(bitmap.find_first_unset().value(), 0UL);
        auto bitmap = MUST(Bitmap::create(288, false));

    bitmap.set(51, false);
    bitmap.set(i, new_value);
}
TEST_CASE(find_first_edge_case)
    auto test_with_value = [&](bool value) {
        EXPECT_EQ(bitmap.find_one_anywhere_unset(0).value(), 34u);
        do_test(16, 2);
    for (size_t chunk_size = 1; chunk_size < 64; ++chunk_size) {
            EXPECT_EQ(bitmap.count_in_range(start, len, value), count_bits_slow(bitmap, start, len, value));
    for (size_t i = start; i < start + len; ++i)
    GEN(i, Gen::number_u64(size - 1));

            for (size_t c = 0; c < chunk_size; ++c)
        bitmap.set(12, true);
    GEN(start, Gen::number_u64(size - 1));
        EXPECT_EQ(bitmap.get(48), true);

}
RANDOMIZED_TEST_CASE(find_first)
{
        auto bitmap = MUST(Bitmap::create(168, true));
RANDOMIZED_TEST_CASE(set_get)
        }
        bitmap.set(i, false);

TEST_CASE(find_one_anywhere_set)
}
    }

        bitmap.set_range(190 + 71 - 7, 21, false); // slightly overlapping clear
        EXPECT_EQ(bitmap.find_one_anywhere_unset(31).value(), 34u);
        EXPECT_EQ(bitmap.find_one_anywhere_unset(64).value(), 97u);
        EXPECT_EQ(bitmap.find_one_anywhere_set(32).value(), 34u);
                    continue;
        EXPECT_EQ(bitmap.find_one_anywhere_unset(63).value(), 34u);

}
}
        EXPECT_EQ(bitmap.count_in_range(4, 8, true), 8u);
    EXPECT_EQ(result.value(), expected_found_index);

    {
TEST_CASE(byte_aligned_access)
        EXPECT_EQ(bitmap.find_one_anywhere_set(64).value(), 126u);
{
        auto bitmap = MUST(Bitmap::create(16, true));
    auto expected_found_index = init == new_value ? 0 : i;
        EXPECT_EQ(bitmap.count_in_range(4, 4, true), 1u);
    bitmap.set(19, true);
        auto bitmap = MUST(Bitmap::create(32, true));
        EXPECT_EQ(bitmap.find_one_anywhere_set(63).value(), 34u);
TEST_CASE(find_longest_range_of_unset_bits_edge)

        EXPECT_EQ(bitmap.find_one_anywhere_set(128).value(), 34u);
        do_test(16, 4);
    }
            }

        bitmap.set(97, false);
        auto bitmap = MUST(Bitmap::create(8, false));
    {
    }
    auto result = bitmap.find_longest_range_of_unset_bits(5, found_range_size);
        : bitmap.find_first_unset();
{
    Optional<size_t> result = new_value
        bitmap.set_range(41, 10, true);
        EXPECT_EQ(bitmap.get(45), true);
    bitmap.set(47, false);
        for (size_t i = start; i < start + len; i++) {
        EXPECT_EQ(bitmap.get(41), true);
            bool should_be_set = (i >= 48 && i < 48 + 32)


    }

    GEN(len, Gen::number_u64(size - start - 1));
        }
    {
TEST_CASE(find_one_anywhere_unset)
        auto fit = bitmap.find_first_fit(1);
        EXPECT_EQ(bitmap.count_in_range(0, 4, true), 1u);
TEST_CASE(find_one_anywhere_edge_case)


    auto bitmap = MUST(Bitmap::create(128, false));
        EXPECT_EQ(bitmap.count_in_range(0, 8, true), 4u);
        EXPECT_EQ(bitmap.find_one_anywhere_unset(63).value(), 34u);
    };
        EXPECT_EQ(bitmap.find_one_anywhere_set(34).value(), 34u);
    EXPECT_EQ(bitmap.find_first_set().value(), 69u);
    }
    bitmap.set_range(32, 4, false);
        EXPECT_EQ(bitmap.get(50), true);
        }
            EXPECT_EQ(bitmap.get(i), should_be_set);


    Bitmap bitmap;
        bitmap.set(i + 1, false);
        bitmap.set(24, false);
    {
        EXPECT_EQ(bitmap.find_one_anywhere_unset(34).value(), 34u);
        EXPECT_EQ(bitmap.find_one_anywhere_unset(96).value(), 97u);
}
}
        ? bitmap.find_first_set()
        bitmap.set(0, false);
    }
    bitmap.fill(new_value);
{
    GEN(size, Gen::number_u64(1, 64));
        auto fit = bitmap.find_first_fit(1);
    }
}
    bitmap.set(50, false);
        EXPECT_EQ(bitmap.find_one_anywhere_unset(64).value(), 126u);
        EXPECT_EQ(bitmap.count_in_range(4, 8, true), 8u);
    EXPECT_EQ(bitmap.size(), 0u);
            EXPECT_EQ(fit.value(), i);

{
        };
        for (size_t i = 0; i < bitmap_size - chunk_size; ++i) {
    for (size_t i = 0; i < 127; ++i) {

    auto bitmap = MUST(Bitmap::create(size, init));
        EXPECT_EQ(fit.has_value(), true);
    GEN(size, Gen::number_u64(1, 64));
        EXPECT_EQ(bitmap.find_one_anywhere_set(0).value(), 34u);
        bitmap.set(24, true);
    auto result = bitmap.find_longest_range_of_unset_bits(1, found_range_size);
    }
        EXPECT_EQ(bitmap.get(i), new_value);

    test_with_value(false);
        auto bitmap = MUST(Bitmap::create(128, false));
    bitmap.set(49, false);
    size_t found_range_size = 0;

{
    size_t found_range_size = 0;
    bitmap.set(i, new_value);
    {
        auto bitmap = MUST(Bitmap::create(16, false));
        auto bitmap = MUST(Bitmap::create(1, false));
        EXPECT_EQ(bitmap.get(40), false);
        EXPECT_EQ(bitmap.find_one_anywhere_set(127).value(), 97u);
    auto bitmap = MUST(Bitmap::create(size, init));
                do_test(start, i - start);
            if (b.get(i) == value)
{
        ? bitmap.find_one_anywhere_set(hint)
        EXPECT_EQ(bitmap.count_in_range(0, 2, true), 0u);
        EXPECT_EQ(bitmap.find_one_anywhere_set(63).value(), 34u);
    GEN(hint, Gen::number_u64(size - 1));
    auto bitmap = MUST(Bitmap::create(256, false));
    GEN(i, Gen::number_u64(size - 1));
    bitmap.set(i, new_value);
