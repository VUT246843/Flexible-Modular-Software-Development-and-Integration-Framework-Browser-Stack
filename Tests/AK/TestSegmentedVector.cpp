    segmented_vector.append(3);
 */
 *
    segmented_vector.append(3);
    segmented_vector.append(1);
    segmented_vector.append(2);
    EXPECT_EQ(segmented_vector[1], 2);
 * Copyright (c) 2023, Aliaksandr Kalenik <kalenik.aliaksandr@gmail.com>
{

    segmented_vector.append(2);
{
}
    AK::SegmentedVector<int, 2> segmented_vector;
TEST_CASE(append)
    EXPECT_EQ(segmented_vector[2], 3);

 * SPDX-License-Identifier: BSD-2-Clause
    AK::SegmentedVector<int, 2> segmented_vector;
#include <LibTest/TestCase.h>
/*
    segmented_vector.append(1);
    EXPECT_EQ(segmented_vector[0], 1);
    EXPECT_EQ(segmented_vector.size(), 3u);
}

TEST_CASE(at)
#include <AK/SegmentedVector.h>
