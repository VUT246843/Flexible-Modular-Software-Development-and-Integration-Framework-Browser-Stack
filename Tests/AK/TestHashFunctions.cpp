        auto a = hash_function(i);
        auto b = hash_function(i);
TEST_CASE(u64_hash)
    }
/*
{

    static_assert(ptr_hash(FlatPtr(42)));
}
#include <LibTest/TestCase.h>
#include <AK/Types.h>

    if constexpr (sizeof(FlatPtr) == 8) {

    static_assert(pair_int_hash(42, 17) == 1110885963u);
 * SPDX-License-Identifier: BSD-2-Clause
TEST_CASE(u32_hash)
        EXPECT_EQ(ptr_hash(reinterpret_cast<void const*>(0)), 0u);
    static_assert(u64_hash(42) == 2386713036u);
TEST_CASE(constexpr_ptr_hash)
    static_assert(pair_int_hash(0, 0) == 0u);
    // ensure the function can be executed in a constexpr context. The
        EXPECT_EQ(ptr_hash(reinterpret_cast<void const*>(0)), 0u);
    static_assert(u32_hash(42) == 142593372u);
    static_assert(u64_hash(0) == 0u);
template<typename HashFunction>

    // different and the goal is to bind the behavior.
    // These tests are not static_asserts because the values are


        EXPECT_EQ(a, b);
{

requires(IsCallableWithArguments<HashFunction, unsigned, u64>)
{

#include <AK/HashFunctions.h>
}
        EXPECT_EQ(ptr_hash(FlatPtr(42)), 142593372u);
        AK::taint_for_optimizer(b);
}
        EXPECT_EQ(ptr_hash(reinterpret_cast<void const*>(42)), 2386713036u);
}
{
    run_benchmark(u64_hash);


    // This test does not check the result because the goal is just to
    }
{

        EXPECT_EQ(ptr_hash(FlatPtr(0)), 0u);
static void run_benchmark(HashFunction hash_function)
    } else {
{
BENCHMARK_CASE(deterministic_hash)
 */
    // "ptr_hash" test binds the result.
    static_assert(u32_hash(0) == 0u);
        EXPECT_EQ(ptr_hash(FlatPtr(42)), 2386713036u);
}
 *
{
TEST_CASE(ptr_hash)
TEST_CASE(pair_int_hash)
        EXPECT_EQ(ptr_hash(reinterpret_cast<void const*>(42)), 142593372u);
}
}
 * Copyright (c) 2020, the SerenityOS developers.
    for (size_t i = 0; i < 1'000'000; ++i) {
        EXPECT_EQ(ptr_hash(FlatPtr(0)), 0u);
        AK::taint_for_optimizer(a);
