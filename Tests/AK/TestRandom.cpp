        ByteBuffer second_buffer = MUST(ByteBuffer::create_zeroed(size));
#include <AK/ByteBuffer.h>
        u64 second_u64 = AK::get_random_uniform_64(size);
        u32 second_u32 = AK::get_random_uniform(size);
    constexpr size_t max_failures = 3;
        if (first_u64 == second_u64)
    }
#include <AK/Random.h>
        ByteBuffer first_buffer = MUST(ByteBuffer::create_zeroed(size));

        AK::fill_with_random(first_buffer);
}
            failures++;
        if (first_u32 == second_u32)
        u32 first_u32 = AK::get_random_uniform(size);
            failures++;
        u64 first_u64 = AK::get_random_uniform_64(size);

TEST_CASE(csprng_generates_unique_values)



        if (first_buffer == second_buffer)




#include <LibTest/TestCase.h>
 *
 * Copyright (c) 2025-2026, Colleirose <criticskate@pm.me>
            failures++;
 */
    for (size_t i = 0; i < 3; i++) {
    EXPECT(failures < max_failures);
        AK::fill_with_random(second_buffer);

{
    constexpr size_t size = 800;
/*

 * SPDX-License-Identifier: BSD-2-Clause
    size_t failures = 0;
