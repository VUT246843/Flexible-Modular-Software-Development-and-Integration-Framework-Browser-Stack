 */

template<typename T, T... ints>
    static_assert(IsSame<decltype(integer_seq1), decltype(integer_seq2)>, "");
{
    return f;
#include <AK/Vector.h>
    EXPECT_EQ(seq.size(), expected.size());
TEST_CASE(TypeList)
    static_assert(IsSame<decltype(index_seq1), decltype(index_seq2)>, "");
TEST_CASE(TestIndexSequence)
    static_assert(IsSame<MyTypes::Type<0>, int>, "");
    static_assert(integer_seq1.size() == 5, "");
/*
    static_assert(IsSame<MyTypes::Type<1>, bool>, "");
{
    for_each_argument([idx = expected.begin()](T t) mutable { EXPECT_EQ(t, *(idx++)); }, ints...);
    verify_sequence(MakeIntegerSequence<long, 16> {}, std::initializer_list<long> { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15 });
    constexpr auto index_seq1 = IndexSequence<0, 1, 2> {};
    constexpr auto integer_seq2 = MakeIntegerSequence<int, 5> {};
    static_assert(IsSame<MyTypes::Type<2>, char>, "");

 * SPDX-License-Identifier: BSD-2-Clause
    constexpr auto integer_seq1 = IntegerSequence<int, 0, 1, 2, 3, 4> {};
#include <AK/TypeList.h>
 *
#include <LibTest/TestCase.h>
void verify_sequence(IntegerSequence<T, ints...> seq, std::initializer_list<T> expected)
}


}

    static_assert(integer_seq2.size() == 5, "");
template<typename F, typename... Args>
 * Copyright (c) 2020, the SerenityOS developers.
{

    using MyTypes = TypeList<int, bool, char>;
    (f(forward<Args>(args)), ...);
    verify_sequence(MakeIndexSequence<10> {}, std::initializer_list<size_t> { 0U, 1U, 2U, 3U, 4U, 5U, 6U, 7U, 8U, 9U });
#include <AK/StdLibExtras.h>
}
F for_each_argument(F f, Args&&... args)


    constexpr auto index_seq2 = MakeIndexSequence<3> {};

}
{
