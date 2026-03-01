            (void)captured;

        instance_count++;
}

        : instance_count(other.instance_count)
        source = nullptr;
        };
    }
TEST_CASE(move_construction_destroys_old_inline_wrapper)
    {
        EXPECT_EQ(instance_count, 1);
#include <AK/Function.h>
        Function<void()> source = [captured = CopyOnly(instance_count)]() {
        EXPECT_EQ(instance_count, 1);
    CopyOnly(int& count)
    }
namespace {
        instance_count--;
#include <LibTest/TestCase.h>
    EXPECT_EQ(instance_count, 0);
TEST_CASE(move_assignment_destroys_old_inline_wrapper)
        source = nullptr;

 * SPDX-License-Identifier: BSD-2-Clause
struct CopyOnly {
    {
    EXPECT_EQ(instance_count, 0);
    {
/*
    }
}
{
#include <AK/RefCounted.h>
        Function<void()> source = [captured = CopyOnly(instance_count)]() {
    int instance_count = 0;
 *
    ~CopyOnly()


}
        };
        : instance_count(count)
        EXPECT_EQ(instance_count, 1);

        Function<void()> destination;
{

            (void)captured;
    {
 * Copyright (c) 2026, Gregory Bertilson <gregory@ladybird.org>

    }
    int& instance_count;
        EXPECT_EQ(instance_count, 1);
    CopyOnly(CopyOnly const& other)
};


        EXPECT_EQ(instance_count, 1);
    }
        instance_count++;
#include <AK/NonnullRefPtr.h>




        destination = move(source);
 */


        EXPECT_EQ(instance_count, 1);
    int instance_count = 0;


        Function<void()> destination = move(source);
    {
