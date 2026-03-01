
using namespace Test::Randomized;
}
    static_assert(any_of(a, [](auto elem) { return elem == 10; }));
{
TEST_CASE(container_form)
    static_assert(!any_of(a, [](auto elem) { return elem == 40; }));
#include <AK/Vector.h>
                return *this;
    EXPECT(!any_of(a.begin(), a.end(), [](auto n) { return n > 10; }));
#include <AK/Array.h>
    static_assert(any_of(a, [](auto elem) { return elem == 20; }));

    EXPECT(!any_of(vec.begin(), vec.end(), [](auto) { return false; }));
}
    GEN(vec, Gen::vector(0, 10, []() { return Gen::number_u64(); }));
}
    EXPECT(!any_of(a, [](auto elem) { return elem == 40; }));
            int operator*() const { return value; }
            {
    static_assert(!any_of(a.begin(), a.end(), [](auto elem) { return elem == 2; }));
RANDOMIZED_TEST_CASE(trivial_all_true)

 *
        struct ArbitraryIterator {
{
    static_assert(!any_of(a.begin(), a.end(), [](auto) { return true; }));
 * SPDX-License-Identifier: BSD-2-Clause
    EXPECT(!any_of(b, [](auto elem) { return elem > 40; }));
    EXPECT(any_of(a, [](auto elem) { return elem == 10; }));



            ArbitraryIterator& operator++()
    constexpr Array a { 10, 20, 30 };
 */
    struct ArbitraryIterable {

    constexpr Array<int, 0> a {};
    constexpr Array<int, 5> a { 0, 1, 2, 3, 4 };
 * Copyright (c) 2021, the SerenityOS developers.
{
            ArbitraryIterator(int v)
TEST_CASE(vacuous_truth)
    static_assert(!any_of(a.begin(), a.end(), [](auto n) { return n > 10; }));


TEST_CASE(should_determine_if_predicate_applies_to_any_element_in_container)
            {
    EXPECT(any_of(a.begin(), a.end(), [](auto elem) { return elem == 1; }));
#include <AK/AnyOf.h>
    EXPECT(!any_of(a.begin(), a.end(), [](auto elem) { return elem == 2; }));
}
    Vector b { 10, 20, 30 };
            }
        ArbitraryIterator end() const { return 20; }
    static_assert(any_of(a.begin(), a.end(), [](auto elem) { return elem == 1; }));

                ++value;
{
}

        ArbitraryIterator begin() const { return 0; }
    EXPECT(!any_of(a.begin(), a.end(), [](auto) { return true; }));
{

TEST_CASE(all_false)
}
            int value;

    constexpr Array<int, 10> a { 1 };
    EXPECT(any_of(c, [](auto elem) { return elem < 20; }));
    EXPECT(any_of(vec.begin(), vec.end(), [](auto) { return true; }));
        };

    EXPECT(!any_of(c, [](auto elem) { return elem > 31; }));


    GEN(vec, Gen::vector(1, 10, []() { return Gen::number_u64(); }));
            }
                : value(v)
    EXPECT(any_of(a.begin(), a.end(), [](auto elem) { return elem == 0; }));
    EXPECT(any_of(b, [](auto elem) { return elem > 10; }));
            bool operator==(ArbitraryIterator const&) const = default;
    static_assert(any_of(a.begin(), a.end(), [](auto elem) { return elem == 0; }));
    };
    ArbitraryIterable c;
    EXPECT(any_of(a, [](auto elem) { return elem == 20; }));
#include <LibTest/TestCase.h>
RANDOMIZED_TEST_CASE(trivial_all_false)
{
/*

