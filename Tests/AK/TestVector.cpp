        static_assert(std::random_access_iterator<Vector<String>::ConstIterator>);                                                       \
        more_objects.empend(make<SubObject>(5));                                                                                         \
        static_assert(std::random_access_iterator<Vector<int>::ConstIterator>);                                                          \
        }                                                                                                                                \
    {                                                                                                                                    \
    TEST_CASE(Vector##_resize_initializes)                                                                                               \
        Vector<int, 0> a {};                                                                                                             \
        }                                                                                                                                \
                                                                                                                                         \
{
        v.unchecked_append(123);                                                                                                         \
                                                                                                                                         \
    TEST_CASE(Vector##_prepend_vector)                                                                                                   \
        for (auto& el : v)                                                                                                               \
        /* Tests whether a hash-compatible value can be used to compare (Strings cannot be implicitly constructed from a StringView.) */ \
        EXPECT_EQ(objects.size(), 6u);                                                                                                   \
        ints.append(2);                                                                                                                  \
        EXPECT_EQ(ints.size(), 1000u);                                                                                                   \

            auto it = references.find(my_integer);                                                                                       \
                                                                                                                                         \
        EXPECT_EQ(more_ints.size(), 0u);                                                                                                 \
        EXPECT_EQ(ints[5], 40);                                                                                                          \
        }                                                                                                                                \
            size_t& deleted;                                                                                                             \
        EXPECT(a == b);                                                                                                                  \
    }                                                                                                                                    \
    TEST_CASE(Vector##_uses_inline_capacity_when_constructed_from_span)                                                                  \
            EXPECT(is_inline_element(el, v));                                                                                            \
                                                                                                                                         \
                                                                                                                                         \
            v2.remove_all(indices);                                                                                                      \
        EXPECT(!(a != b));                                                                                                               \
    {                                                                                                                                    \
                                                                                                                                         \
    TEST_CASE(Vector##_rend)                                                                                                             \
        b.append(17);                                                                                                                    \
{
    }                                                                                                                                    \
    }                                                                                                                                    \
        strings.append("abc");                                                                                                           \
            int other_integer = 42;                                                                                                      \
        EXPECT_EQ(strings.capacity(), 16u);                                                                                              \
                                                                                                                                         \
        strings.append("DEF");                                                                                                           \
        EXPECT_EQ(ints[4], 30);                                                                                                          \
            Array<u32, 0> indices;                                                                                                       \
            explicit DeleteCounter(size_t& deleted)                                                                                      \
            Array<u32, 0> indices;                                                                                                       \
        strings.append("ABC");                                                                                                           \
        {                                                                                                                                \
        EXPECT(a == b);                                                                                                                  \
        auto const expected = v.begin() + 4;                                                                                             \
        EXPECT_EQ(strings[3], "ghi");                                                                                                    \
        Vector<ByteString> strings;                                                                                                      \
        Vector<int> v { 1, 2, 3, 4, 0, 6, 7, 8, 0, 0 };                                                                                  \
        more_objects.empend(make<SubObject>(6));                                                                                         \
            v1.remove_all(indices);                                                                                                      \
        EXPECT(a != b);                                                                                                                  \
        ints.append(30);                                                                                                                 \
                                                                                                                                         \
    }                                                                                                                                    \
                                                                                                                                         \

                                                                                                                                         \
            ints.append(i);                                                                                                              \
    TEST_CASE(Vector##_rbegin)                                                                                                           \
    {                                                                                                                                    \
            EXPECT_EQ(&other_references.first(), &my_integer);                                                                           \
    BENCHMARK_CASE(Vector##_append_trivial)                                                                                              \
                                                                                                                                         \
                                                                                                                                         \
    }                                                                                                                                    \
    TEST_CASE(Vector##_prepend_vector_object)                                                                                            \
        };                                                                                                                               \
        ints.append(1);                                                                                                                  \
        v.unchecked_append(50);                                                                                                          \
                                                                                                                                         \
            ints.append(i);                                                                                                              \
                                                                                                                                         \
        auto const expected_in_reverse = v.rend() - 5;                                                                                   \
            ints.append(i);                                                                                                              \
    {                                                                                                                                    \
    }                                                                                                                                    \
            A() { initialized = true; }                                                                                                  \
        EXPECT_EQ(*expected, *expected_in_reverse);                                                                                      \
        more_ints.append(4);                                                                                                             \
                                                                                                                                         \
        EXPECT_EQ(ints.size(), 4u);                                                                                                      \
            Array<IndexWrapper, 3> indices { IndexWrapper { 1 }, IndexWrapper { 4 }, IndexWrapper { 6 } };                               \
        ints.append(2);                                                                                                                  \
                                                                                                                                         \
        EXPECT_EQ(strings.size(), 1000u);                                                                                                \
        EXPECT(!(a != b));                                                                                                               \
            EXPECT(!it.is_end());                                                                                                        \
        EXPECT(a != b);                                                                                                                  \
        EXPECT_EQ(ints[0], 4);                                                                                                           \
    TEST_CASE(Vector##_grow_past_inline_capacity)                                                                                        \
    {                                                                                                                                    \
                                                                                                                                         \
        static_assert(std::random_access_iterator<Vector<int const>::ConstIterator>);                                                    \
        {                                                                                                                                \
    TEST_CASE(Vector##_insert_trivial)                                                                                                   \
        }                                                                                                                                \
    TEST_CASE(Vector##_should_not_contain_present_not_in_range)                                                                          \
                                                                                                                                         \
        EXPECT(!v.find_first_index_if([](auto const v) { return v == 123; }).has_value());                                               \
        Vector v { "hello!"_string };                                                                                                    \
            EXPECT_EQ(v0.size(), 4u);                                                                                                    \
    }                                                                                                                                    \
        static_assert(std::random_access_iterator<Vector<int>::Iterator>);                                                               \
                                                                                                                                         \
            {                                                                                                                            \
    TEST_CASE(Vector##_nonnullownptrvector)                                                                                              \
        ints.take_last();                                                                                                                \
        Vector<int> ints;                                                                                                                \
                                                                                                                                         \
    TEST_CASE(Vector##_reverse_range_for_loop)                                                                                           \
        int index = 9;                                                                                                                   \
    {                                                                                                                                    \
 * SPDX-License-Identifier: BSD-2-Clause
#include <LibTest/TestCase.h>
        EXPECT_EQ(ints[3], 1);                                                                                                           \
    {                                                                                                                                    \
                                                                                                                                         \
                                                                                                                                         \
                size_t const& operator*() const { return index; }                                                                        \
        Vector<int, 1> a {};                                                                                                             \
                                                                                                                                         \
        EXPECT_EQ(ints[5], 3);                                                                                                           \
        ints.resize(32);                                                                                                                 \
            EXPECT(is_inline_element(el, v));                                                                                            \
        Vector<NonnullOwnPtr<Object>> objects;                                                                                           \
#define DECLARE_TESTS_FOR_VEC(Vector)                                                                                                    \
        EXPECT(a == b);                                                                                                                  \
            Vector<int> v3;                                                                                                              \
        Vector<int> v { 1, 2, 3, 4, 5 };                                                                                                 \
            EXPECT(is_inline_element(el, v));                                                                                            \
                                                                                                                                         \
        more_ints.append(6);                                                                                                             \
        Vector<int> v { 1, 2, 3, 4, 0, 6, 7, 8, 0, 0 };                                                                                  \
        EXPECT(!v.contains_in_range(6, 0, 4));                                                                                           \
    BENCHMARK_CASE(Vector##_remove_trivial)                                                                                              \
        /* Tests whether value is found if at the end of the range. */                                                                   \
            ints.append(i);                                                                                                              \
        objects.append(make<Object>());                                                                                                  \
    {                                                                                                                                    \
    {                                                                                                                                    \
        ints.append(4);                                                                                                                  \
        for (ByteString const& string : strings) {                                                                                       \
        Vector<int> v { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9 };                                                                                  \
        Vector<ByteString> same_strings;                                                                                                 \
    TEST_CASE(Vector##_reference_deletion_should_not_affect_object)                                                                      \
        int loop_counter = 0;                                                                                                            \
            EXPECT_EQ(v2[1], 2);                                                                                                         \
        };                                                                                                                               \
        EXPECT_EQ(objects[2].subobject->value, 6);                                                                                       \
                                                                                                                                         \
        EXPECT_EQ(loop_counter, 2);                                                                                                      \
    }                                                                                                                                    \
        EXPECT_EQ(ints.size(), 0u);                                                                                                      \
                                                                                                                                         \
        Vector<int> ints;                                                                                                                \
        EXPECT(v.contains_slow("hello!"sv));                                                                                             \
        };                                                                                                                               \
            }                                                                                                                            \
        Vector<int> ints;                                                                                                                \
        EXPECT_EQ(ints[0], 3);                                                                                                           \
        EXPECT_EQ(strings[0], "abc");                                                                                                    \
        strings = make_vector();                                                                                                         \
                                                                                                                                         \
                                                                                                                                         \
                                                                                                                                         \
    TEST_CASE(Vector##_vector_remove)                                                                                                    \
        EXPECT(a != b);                                                                                                                  \
        for (auto& el : v)                                                                                                               \
                strings.append(ByteString::number(i));                                                                                   \
    TEST_CASE(Vector##_should_compare_vectors_of_same_type)                                                                              \
            other_references.extend(references);                                                                                         \
        ints.append(1);                                                                                                                  \
            }                                                                                                                            \
        EXPECT_EQ(ints[0], 3);                                                                                                           \
    }                                                                                                                                    \
        references.append(my_integer);                                                                                                   \
        EXPECT_EQ(strings, same_strings);                                                                                                \
        Vector<int, 10> v;                                                                                                               \
        EXPECT_EQ(ints.size(), 0u);                                                                                                      \
        EXPECT_EQ(ints[2], 6);                                                                                                           \
        EXPECT_EQ(ints.remove_all_matching([&](int) { return true; }), true);                                                            \
                                                                                                                                         \
        EXPECT_EQ(ints[0], 0);                                                                                                           \
        Vector<int&> references;                                                                                                         \
                : deleted(deleted)                                                                                                       \
        Vector<int> same_ints;                                                                                                           \
        auto make_vector = [] {                                                                                                          \

    {                                                                                                                                    \
            Object(NonnullOwnPtr<SubObject>&& a_subobject)                                                                               \
    }                                                                                                                                    \
                                                                                                                                         \
    {                                                                                                                                    \
        }                                                                                                                                \
        ints.append(1);                                                                                                                  \
    VectorWithFastLastAccess<int> v;
        EXPECT(!(a != b));                                                                                                               \
    {                                                                                                                                    \
            same_strings.append(ByteString::number(i));                                                                                  \
        EXPECT_EQ(objects[0].subobject->value, 4);                                                                                       \
                                                                                                                                         \
    TEST_CASE(Vector##_uses_inline_capacity_when_appended_to)                                                                            \
        b.append(1);                                                                                                                     \
        EXPECT_EQ(ints[1], 3);                                                                                                           \
            EXPECT(!string.is_empty());                                                                                                  \
        Vector<int> v { 1, 2, 3, 4, 5 };                                                                                                 \
    TEST_CASE(Vector##_conforms_to_iterator_protocol)                                                                                    \
        EXPECT_EQ(ints.size(), 1u);                                                                                                      \
        EXPECT_EQ(expected, v.find_if([](auto const v) { return v == 0; }));                                                             \
                                                                                                                                         \
                                                                                                                                         \
        EXPECT_EQ(ints.size(), 4u);                                                                                                      \
                                                                                                                                         \
                                                                                                                                         \
            int value { 0 };                                                                                                             \
                                                                                                                                         \
        EXPECT_EQ(more_objects.size(), 0u);                                                                                              \
            EXPECT_EQ(*it, my_integer);                                                                                                  \
            EXPECT_EQ(v2[0], 1);                                                                                                         \
                                                                                                                                         \
        EXPECT(v.contains_in_range(1, 0, 4));                                                                                            \
        EXPECT_EQ(ints.remove_all_matching([&](int value) { return value > 2; }), true);                                                 \
        });                                                                                                                              \
        {                                                                                                                                \
        EXPECT_EQ(ints.size(), 2u);                                                                                                      \
        ints.remove(0);                                                                                                                  \
    {                                                                                                                                    \
        static_assert(std::random_access_iterator<Vector<String>::Iterator>);                                                            \
                                                                                                                                         \
        struct SubObject {                                                                                                               \
                                                                                                                                         \
                ++deleted;                                                                                                               \
    {                                                                                                                                    \
        Vector<int> v { 1, 2, 3, 4, 0, 6, 7, 8, 0, 0 };                                                                                  \
        }                                                                                                                                \
    TEST_CASE(Vector##_should_find_value)                                                                                                \
        EXPECT_EQ(ints.size(), 6u);                                                                                                      \
        EXPECT_EQ(objects[1].subobject->value, 5);                                                                                       \
    return (element_ptr >= vector_ptr && element_ptr < (vector_ptr + sizeof(vector)));
static bool is_inline_element(auto& el, auto& vector)
        Array array { "f00", "bar", "baz" };                                                                                             \
    }                                                                                                                                    \
    }                                                                                                                                    \
            EXPECT(is_inline_element(el, v));                                                                                            \
        /* This should be super fast thanks to Vector using memmove. */                                                                  \
        EXPECT_EQ(ints, same_ints);                                                                                                      \
        ints.append(2);                                                                                                                  \
        EXPECT_EQ(strings[31], "31");                                                                                                    \
    }                                                                                                                                    \
    }                                                                                                                                    \
                                                                                                                                         \
                                                                                                                                         \
        EXPECT_EQ(ints.remove_all_matching([&](int) { return true; }), false);                                                           \
        a.append(1);                                                                                                                     \
        EXPECT_EQ(ints.size(), 3u);                                                                                                      \
            references.ensure_capacity(10);                                                                                              \
    {                                                                                                                                    \
            tmp.extend(ints);                                                                                                            \
        Vector<int, 64> b {};                                                                                                            \
                                                                                                                                         \
                                                                                                                                         \
        EXPECT_EQ(ints[1], 5);                                                                                                           \
        {                                                                                                                                \
            Vector<int> tmp;                                                                                                             \
                                                                                                                                         \
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
        ints.append(5);                                                                                                                  \
                                                                                                                                         \
                                                                                                                                         \
        loop_counter = 0;                                                                                                                \
    EXPECT_EQ(v.unsafe_last(), 1);
        /* Tests whether a value that is not present is not found, as expected.*/                                                        \
    }                                                                                                                                    \
 *
            {                                                                                                                            \
        EXPECT_EQ(ints.size(), 0u);                                                                                                      \
    TEST_CASE(Vector##_remove_all)                                                                                                       \
        Vector<int> ints;                                                                                                                \
                                                                                                                                         \
                                                                                                                                         \
        b.append(1);                                                                                                                     \
    TEST_CASE(Vector##_uses_inline_capacity_when_constructed_from_other_vector)                                                          \
                                                                                                                                         \
#include <AK/ByteString.h>
        EXPECT_EQ(objects[5].subobject->value, 3);                                                                                       \
            Vector<int> v2 { 1, 2, 3, 4, 5 };                                                                                            \
        auto const expected = v.begin() + 4;                                                                                             \
        Vector<int> ints;                                                                                                                \
    {                                                                                                                                    \
            Vector<int&> other_references;                                                                                               \
                                                                                                                                         \
        objects.empend(make<SubObject>(1));                                                                                              \
        v.unchecked_append(43);                                                                                                          \
                                                                                                                                         \
        for (auto rev = v.rbegin(); rev != v.rend(); ++rev)                                                                              \
        objects.prepend(move(more_objects));                                                                                             \
        EXPECT(!v.contains_in_range(2, 2, 4));                                                                                           \
    {                                                                                                                                    \
        Vector<int> ints;                                                                                                                \
                                                                                                                                         \
        EXPECT_EQ(ints.size(), 1u);                                                                                                      \
    }                                                                                                                                    \
        Vector<Object> more_objects;                                                                                                     \
                                                                                                                                         \
                                                                                                                                         \
            EXPECT(references.contains_slow(integer));                                                                                   \
    uintptr_t vector_ptr = (uintptr_t)&vector;
            Vector<int> v4 { 1, 2, 3, 2, 4, 2, 5 };                                                                                      \
        while (!ints.is_empty()) {                                                                                                       \
                                                                                                                                         \
            EXPECT_EQ(v2[4], 5);                                                                                                         \
        a.append(1);                                                                                                                     \
        EXPECT(v.contains_in_range(5, 0, 4));                                                                                            \
            {                                                                                                                            \
            struct IndexWrapper {                                                                                                        \
    TEST_CASE(Vector##_should_find_using_a_hashcompatible_value)                                                                         \
#include <AK/OwnPtr.h>
        int index = 9;                                                                                                                   \
        EXPECT(v.contains_in_range(3, 0, 4));                                                                                            \
        strings.clear();                                                                                                                 \
                                                                                                                                         \
        EXPECT_EQ(objects[3].subobject->value, 1);                                                                                       \
            EXPECT_EQ(v0[2], 2);                                                                                                         \
        Vector<int> more_ints;                                                                                                           \
            }                                                                                                                            \
                                                                                                                                         \
            v4.remove_all(indices, [](auto const& it) -> size_t { return **it; });                                                       \
            for (size_t i = 0; i < 16; ++i)                                                                                              \
        int my_integer = 42;                                                                                                             \
                                                                                                                                         \
        objects.append(o.release_nonnull());                                                                                             \
            EXPECT_EQ(v2.size(), 5u);                                                                                                    \
        Vector<int> v { 1, 2, 3, 4, 5 };                                                                                                 \
            return "f-g"sv < entry;                                                                                                      \
    }                                                                                                                                    \
    v.append(1);
                                                                                                                                         \
            SubObject(int v)                                                                                                             \
        EXPECT(a != b);                                                                                                                  \
    }                                                                                                                                    \
 */
    TEST_CASE(Vector##_should_find_predicate)                                                                                            \
                                                                                                                                         \
            EXPECT_EQ(*rev, index--);                                                                                                    \
        ints.clear();                                                                                                                    \
                                                                                                                                         \
                                                                                                                                         \
        for (int i = 0; i < 10000; ++i) {                                                                                                \
        }                                                                                                                                \
                                                                                                                                         \
        auto const expected = v.end() - 5;                                                                                               \
    TEST_CASE(Vector##_should_find_index)                                                                                                \
        /* A is longer */                                                                                                                \
    }                                                                                                                                    \
            EXPECT_EQ(item, index--);                                                                                                    \
                                                                                                                                         \
                                                                                                                                         \
    {                                                                                                                                    \
                                                                                                                                         \
        {                                                                                                                                \
            EXPECT_EQ(v1.size(), 0u);                                                                                                    \
                                                                                                                                         \
        Vector<int> a {};                                                                                                                \
        Vector<int> v { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9 };                                                                                  \
            EXPECT(ints[idx].initialized);                                                                                               \
        EXPECT_EQ(strings.size(), 0u);                                                                                                   \
                                                                                                                                         \
        }                                                                                                                                \
    EXPECT_EQ(v.unsafe_last(), 2);
            auto index = references.find_first_index(other_integer);                                                                     \
                                                                                                                                         \
        EXPECT_EQ(4u, v.find_first_index(0).value());                                                                                    \
/*
        ints.prepend(move(more_ints));                                                                                                   \
        EXPECT_EQ(objects.size(), 3u);                                                                                                   \
        EXPECT_EQ(ints[2], 4);                                                                                                           \
    }                                                                                                                                    \
        EXPECT_EQ(objects.size(), 1u);                                                                                                   \
    {                                                                                                                                    \
            {                                                                                                                            \
        EXPECT_EQ(ints[0], 4);                                                                                                           \
        {                                                                                                                                \
                size_t index;                                                                                                            \
        EXPECT_EQ(strings.size(), 0u);                                                                                                   \
#include <AK/String.h>
        Vector<char const*, 10> v(array.span());                                                                                         \
            Array indices { 0, 1, 2, 3, 4 };                                                                                             \
        for (int i = 0; i < 1000000; ++i) {                                                                                              \
                                                                                                                                         \
                                                                                                                                         \
        v.unchecked_append(1);                                                                                                           \
                                                                                                                                         \
                                                                                                                                         \
        ints.remove_all_matching([](int value) { return value % 2 == 0; });                                                              \
        EXPECT_EQ(ints[1], 4);                                                                                                           \
                                                                                                                                         \
        objects.empend(make<SubObject>(3));                                                                                              \
            v3.remove_all(indices);                                                                                                      \
        }                                                                                                                                \
        Vector<ByteString> strings;                                                                                                      \
                                                                                                                                         \
        EXPECT(Vector<int>().size() == 0);                                                                                               \
        EXPECT_EQ(objects[4].subobject->value, 2);                                                                                       \
        Vector<int> v { 1, 2, 3, 4, 5, 6, 7, 8, 0 };                                                                                     \
            EXPECT_EQ(v3.size(), 0u);                                                                                                    \
        /* B is longer */                                                                                                                \
    }                                                                                                                                    \
    TEST_CASE(Vector##_remove_all_matching)                                                                                              \
                                                                                                                                         \
        EXPECT_EQ(ints[3], 5);                                                                                                           \

            strings.append(ByteString::number(i));                                                                                       \
            EXPECT_EQ(v4[3], 2);                                                                                                         \
        EXPECT_EQ(more_ints.size(), 6u);                                                                                                 \

#include <AK/Vector.h>
    uintptr_t element_ptr = (uintptr_t)&el;
    TEST_CASE(Vector##_should_find_predicate_index)                                                                                      \
        {                                                                                                                                \
        EXPECT_EQ(&references.first(), &references.last());                                                                              \
        }                                                                                                                                \
    {                                                                                                                                    \
    TEST_CASE(Vector##_should_contain_range)                                                                                             \
        {                                                                                                                                \
        ints.prepend(move(more_ints));                                                                                                   \
        auto strings = make_vector();                                                                                                    \
        auto const expected_in_reverse = v.rbegin() + 4;                                                                                 \
        {                                                                                                                                \
        EXPECT_EQ(ints[1], 4);                                                                                                           \
            Vector<int> v1 { 1, 2, 3, 4, 5 };                                                                                            \
        ints.append(20);                                                                                                                 \
        EXPECT_EQ(ints.take_last(), 2);                                                                                                  \
            EXPECT_EQ(v0[0], 1);                                                                                                         \
    {                                                                                                                                    \
                                                                                                                                         \
        struct DeleteCounter {                                                                                                           \
        EXPECT(a != b);                                                                                                                  \
        EXPECT(!(a == b));                                                                                                               \
    {                                                                                                                                    \
        EXPECT(!(a == b));                                                                                                               \
        EXPECT_EQ(ints[0], 1);                                                                                                           \
    }                                                                                                                                    \
        Vector<int, 10> v { 10, 9, 3, 1, 3 };                                                                                            \
        EXPECT_EQ(ints.size(), 5000u);                                                                                                   \
        EXPECT_EQ(ints[2], 5);                                                                                                           \
        more_objects.empend(make<SubObject>(4));                                                                                         \
                                                                                                                                         \
        EXPECT(!(a == b));                                                                                                               \
    {                                                                                                                                    \
            ints.remove(0);                                                                                                              \
        static_assert(std::random_access_iterator<Vector<String const>::Iterator>);                                                      \
        for (int i = 0; i < 10000; ++i) {                                                                                                \
        EXPECT(!v.find_first_index(42).has_value());                                                                                     \
        b.append(1);                                                                                                                     \
DECLARE_TESTS_FOR_VEC(VectorWithFastLastAccess)
        /* This should be super fast thanks to Vector using memmove. */                                                                  \
        struct Object {                                                                                                                  \
        b.append(17);                                                                                                                    \
        ints.append(10);                                                                                                                 \
        EXPECT(!(a != b));                                                                                                               \
                                                                                                                                         \
        Vector<ByteString> strings;                                                                                                      \
            EXPECT_EQ(v0[3], 2);                                                                                                         \
                                                                                                                                         \
            for (int i = 0; i < 32; ++i) {                                                                                               \
        Vector<A> ints;                                                                                                                  \
        a.append(42);                                                                                                                    \
        Vector<int> ints;                                                                                                                \
        EXPECT_EQ(strings.size(), 32u);                                                                                                  \
        ints.append(2);                                                                                                                  \
        /* One more test with a nonstandard iterator deref function */                                                                   \
                                                                                                                                         \
    }                                                                                                                                    \
        EXPECT_EQ(ints[1], 10);                                                                                                          \
            EXPECT(index.has_value());                                                                                                   \
    TEST_CASE(Vector##_can_store_references)                                                                                             \
            EXPECT_EQ(v4[0], 1);                                                                                                         \
            }                                                                                                                            \
        ints.append(1);                                                                                                                  \
        ints.append(4);                                                                                                                  \
    {                                                                                                                                    \
    {                                                                                                                                    \
            return strings;                                                                                                              \
        a.append(42);                                                                                                                    \
        Vector<int, 10> v(other);                                                                                                        \
    {                                                                                                                                    \
            Array indices { 1, 4, 6 };                                                                                                   \
    TEST_CASE(Vector##_should_contain_start)                                                                                             \
        EXPECT(a == b);                                                                                                                  \
        EXPECT_EQ(ints.size(), 6u);                                                                                                      \
    TEST_CASE(Vector##_should_compare_vectors_of_different_inline_capacity)                                                              \
        EXPECT_EQ(times_deleted, 1u);                                                                                                    \
        a.append(1);                                                                                                                     \
            EXPECT_EQ(&references.take_first(), &my_integer);                                                                            \
        EXPECT(strings.capacity() >= 32u);                                                                                               \
                                                                                                                                         \
        {                                                                                                                                \
    {                                                                                                                                    \
            other_references = references;                                                                                               \
    }                                                                                                                                    \
            EXPECT_EQ(v4[1], 3);                                                                                                         \

        }                                                                                                                                \
                                                                                                                                         \
                                                                                                                                         \

        /* Tests whether value is found within a range. */                                                                               \
    }                                                                                                                                    \
    }                                                                                                                                    \
template<typename T, size_t N = 0>
                                                                                                                                         \
    {                                                                                                                                    \
    TEST_CASE(Vector##_uses_inline_capacity_when_constructed_from_initializer_list)                                                      \
        ints.append(3);                                                                                                                  \
        EXPECT(a == b);                                                                                                                  \
    {                                                                                                                                    \
        strings.append("ghi");                                                                                                           \
        ints.append(3);                                                                                                                  \
            EXPECT_EQ(v0[1], 3);                                                                                                         \
        EXPECT_EQ(*expected, *expected_in_reverse);                                                                                      \
                                                                                                                                         \
                                                                                                                                         \
            EXPECT_EQ(item, index--);                                                                                                    \
        EXPECT(!(a == b));                                                                                                               \

        for (auto item : AK::ReverseWrapper::in_reverse(v))                                                                              \
    }
        for (size_t idx = 0; idx < 32; ++idx)                                                                                            \
    }                                                                                                                                    \
                                                                                                                                         \
    {                                                                                                                                    \
    }                                                                                                                                    \
            ++loop_counter;                                                                                                              \
    {                                                                                                                                    \
        EXPECT_EQ(objects.size(), 2u);                                                                                                   \
        }                                                                                                                                \
        index = 9;                                                                                                                       \
    {                                                                                                                                    \
        for (auto& string : (const_cast<Vector<ByteString> const&>(strings))) {                                                          \
        EXPECT(a != b);                                                                                                                  \
            EXPECT_EQ(v4.size(), 4u);                                                                                                    \
        }                                                                                                                                \
                                                                                                                                         \
}
    {                                                                                                                                    \
    }                                                                                                                                    \
    TEST_CASE(Vector##_strings)                                                                                                          \
    TEST_CASE(Vector##_ints)                                                                                                             \
    }                                                                                                                                    \
            EXPECT_EQ(&other_references.first(), &my_integer);                                                                           \
                                                                                                                                         \
                                                                                                                                         \
        }                                                                                                                                \
                                                                                                                                         \
            ByteString string;                                                                                                           \
    }                                                                                                                                    \
    }                                                                                                                                    \
    }                                                                                                                                    \
    v.append(2);
            EXPECT_EQ(v2[3], 4);                                                                                                         \
            Vector<int&> other_references;                                                                                               \
                                                                                                                                         \
    }                                                                                                                                    \
        EXPECT_EQ(expected, v.find(0));                                                                                                  \
        for (int i = 0; i < 100; ++i) {                                                                                                  \
        }                                                                                                                                \
        ints.insert(2, 15);                                                                                                              \
        EXPECT_EQ(strings[1], "def");                                                                                                    \
    TEST_CASE(Vector##_should_compare_vectors_of_different_sizes)                                                                        \
        for (auto& el : v)                                                                                                               \
        {                                                                                                                                \
    TEST_CASE(Vector##_should_contain_end)                                                                                               \
        Vector<int> ints;                                                                                                                \
        struct A {                                                                                                                       \
            OwnPtr<SubObject> subobject;                                                                                                 \
            Vector<DeleteCounter&> references;                                                                                           \
    TEST_CASE(Vector##_reverse_iterator_for_loop)                                                                                        \
        Vector<int> v { 1, 2, 3, 4, 5, 6, 7, 8, 0 };                                                                                     \
        auto const expected = v.begin() + 4;                                                                                             \
        EXPECT_EQ(ints.size(), 6u);                                                                                                      \
#include <AK/ReverseIterator.h>
    {                                                                                                                                    \
        static_assert(std::random_access_iterator<Vector<String const>::ConstIterator>);                                                 \
    }                                                                                                                                    \
            references.remove(0);                                                                                                        \
        Vector<int> v { 1, 2, 3, 4, 5 };                                                                                                 \
                references.append(counter);                                                                                              \
        size_t times_deleted = 0;                                                                                                        \
            Vector<ByteString, 16> strings;                                                                                              \
                                                                                                                                         \
                                                                                                                                         \
        Vector<int> v { 1, 2, 3, 4, 0, 6, 7, 8, 0, 0 };                                                                                  \
            }                                                                                                                            \
        /* Tests whether value is found if at the start of the range. */                                                                 \
        strings.insert_before_matching("f-g"sv, [](auto& entry) {                                                                        \
                                                                                                                                         \
                                                                                                                                         \
        Vector<int> v { 1, 2, 3, 4, 5 };                                                                                                 \
        EXPECT(!(a == b));                                                                                                               \
        references.prepend(my_integer);                                                                                                  \
                                                                                                                                         \
                                                                                                                                         \
                                                                                                                                         \
                                                                                                                                         \
        EXPECT(a == b);                                                                                                                  \
            v0.remove_all(indices);                                                                                                      \
        EXPECT_EQ(ints.size(), 0u);                                                                                                      \
        };                                                                                                                               \
                                                                                                                                         \
    TEST_CASE(Vector##_strings_insert_ordered)                                                                                           \
                                                                                                                                         \
                                                                                                                                         \
                                                                                                                                         \
        b.append(42);                                                                                                                    \
        for (auto& el : v)                                                                                                               \
        EXPECT_EQ(ints.size(), 3u);                                                                                                      \
                                                                                                                                         \
                                                                                                                                         \
        EXPECT_EQ(ints.take_last(), 1);                                                                                                  \
        EXPECT_EQ(more_objects.size(), 3u);                                                                                              \
        }                                                                                                                                \
                                                                                                                                         \
    {                                                                                                                                    \
    {                                                                                                                                    \
        ints.append(3);                                                                                                                  \
        };                                                                                                                               \
    {                                                                                                                                    \
        EXPECT_EQ(4u, v.find_first_index_if([](auto const v) { return v == 0; }).value());                                               \
        Vector<int> ints;                                                                                                                \
        objects.empend(make<SubObject>(2));                                                                                              \
                                                                                                                                         \
        static_assert(std::random_access_iterator<Vector<int const>::Iterator>);                                                         \
        ints.append(3);                                                                                                                  \
                                                                                                                                         \
                                                                                                                                         \
        EXPECT(o == nullptr);                                                                                                            \
            EXPECT_EQ(tmp.size(), 1000000u);                                                                                             \
                                                                                                                                         \
        EXPECT_EQ(strings[2], "f-g");                                                                                                    \
        EXPECT_EQ(ints.size(), 2u);                                                                                                      \
        more_ints.append(5);                                                                                                             \
    TEST_CASE(Vector##_should_not_contain_not_present)                                                                                   \
DECLARE_TESTS_FOR_VEC(Vector)
            };                                                                                                                           \
            auto integer = 42;                                                                                                           \
                                                                                                                                         \
        Vector other { 4, 3, 2, 1 };                                                                                                     \
        ints.remove(1);                                                                                                                  \
            ++loop_counter;                                                                                                              \
        EXPECT_EQ(ints.remove_all_matching([&](int) { return false; }), false);                                                          \
                                                                                                                                         \
    {                                                                                                                                    \
                                                                                                                                         \
        for (auto item : v.in_reverse())                                                                                                 \
        }                                                                                                                                \
                                                                                                                                         \
    TEST_CASE(Vector##_construct)                                                                                                        \
        EXPECT(Vector<int>().is_empty());                                                                                                \
    EXPECT_EQ(v.unsafe_take_last(), 2);
    }                                                                                                                                    \
        EXPECT_EQ(ints[3], 20);                                                                                                          \
        EXPECT_EQ(ints.take_last(), 3);                                                                                                  \
            EXPECT(!string.is_empty());                                                                                                  \
        EXPECT_EQ(more_ints.size(), 0u);                                                                                                 \
    }                                                                                                                                    \
        ints.append(0);                                                                                                                  \
        EXPECT(!(a == b));                                                                                                               \
using VectorWithFastLastAccess = Vector<T, N, FastLastAccess::Yes>;
        }                                                                                                                                \
        strings.clear_with_capacity();                                                                                                   \
    {                                                                                                                                    \
        }                                                                                                                                \
        for (int i = 0; i < 1000; ++i) {                                                                                                 \
                : value(v)                                                                                                               \
        {                                                                                                                                \
        EXPECT(ints.is_empty());                                                                                                         \
            EXPECT_EQ(v4[2], 2);                                                                                                         \
            EXPECT_EQ(index.value_or(99999u), 0u);                                                                                       \
}
            ~DeleteCounter()                                                                                                             \
                                                                                                                                         \
            bool initialized { false };                                                                                                  \
        };                                                                                                                               \
        Vector<int, 0> b {};                                                                                                             \
    }                                                                                                                                    \
        EXPECT_EQ(ints[2], 15);                                                                                                          \
            Vector<int> v0 { 1, 2, 3, 2, 4, 2, 5 };                                                                                      \
        Vector<int> b {};                                                                                                                \
        Vector<Object> objects;                                                                                                          \
    }                                                                                                                                    \
        /* Tests whether a value that is present, but not in range, is not found.*/                                                      \
        }                                                                                                                                \
        EXPECT(!(a != b));                                                                                                               \
                                                                                                                                         \
        EXPECT_EQ(ints.size(), 2u);                                                                                                      \
    TEST_CASE(Vector##_vector_compare)                                                                                                   \
                                                                                                                                         \
            EXPECT_EQ(v2[2], 3);                                                                                                         \
        ints.take_first();                                                                                                               \
    {                                                                                                                                    \
        EXPECT_EQ(ints[4], 2);                                                                                                           \
        more_ints.prepend(move(ints));                                                                                                   \
            same_ints.append(i);                                                                                                         \
        for (int i = 0; i < 1000; ++i) {                                                                                                 \
        OwnPtr<Object> o = make<Object>();                                                                                               \
            DeleteCounter counter { times_deleted };                                                                                     \
        ints.append(40);                                                                                                                 \
        }                                                                                                                                \
TEST_CASE(VectorWithFastLastAccess_unsafe)
        struct Object {                                                                                                                  \
                : subobject(move(a_subobject))                                                                                           \
        EXPECT(!(a != b));                                                                                                               \
    {                                                                                                                                    \
    BENCHMARK_CASE(Vector##_remove_all_matching_trivial)                                                                                 \
        strings.append("def");                                                                                                           \
    }                                                                                                                                    \
