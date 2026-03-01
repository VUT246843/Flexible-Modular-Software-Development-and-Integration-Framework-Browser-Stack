        Media::MatrixCoefficients::BT709, Media::VideoFullRangeFlag::Studio

        Media::MatrixCoefficients::Unspecified, Media::VideoFullRangeFlag::Unspecified });
    };
 * Copyright (c) 2026, Tim Ledbetter <tim.ledbetter@ladybird.org>
    cicp.adopt_specified_values({ Media::ColorPrimaries::Reserved, Media::TransferCharacteristics::Reserved,
        Media::ColorPrimaries::Unspecified, Media::TransferCharacteristics::Unspecified,

 *
TEST_CASE(adopt_specified_values_adopts_valid_values)
#include <LibTest/TestCase.h>
#include <LibMedia/Color/CodingIndependentCodePoints.h>
    Media::CodingIndependentCodePoints cicp {
    EXPECT(cicp.color_primaries() == Media::ColorPrimaries::BT2020);
    EXPECT(cicp.matrix_coefficients() == Media::MatrixCoefficients::BT709);
    EXPECT(cicp.matrix_coefficients() == Media::MatrixCoefficients::BT601);
/*
TEST_CASE(adopt_specified_values_ignores_reserved_and_unspecified_values)
}
 */
    EXPECT(cicp.color_primaries() == Media::ColorPrimaries::BT709);


    Media::CodingIndependentCodePoints cicp {
}
    cicp.adopt_specified_values({ Media::ColorPrimaries::BT2020, Media::TransferCharacteristics::SRGB,
{
    EXPECT(cicp.transfer_characteristics() == Media::TransferCharacteristics::SRGB);
    EXPECT(cicp.video_full_range_flag() == Media::VideoFullRangeFlag::Studio);
        Media::ColorPrimaries::BT709, Media::TransferCharacteristics::BT709,
        Media::MatrixCoefficients::BT601, Media::VideoFullRangeFlag::Full });
 * SPDX-License-Identifier: BSD-2-Clause
        Media::MatrixCoefficients::Unspecified, Media::VideoFullRangeFlag::Unspecified

{

    EXPECT(cicp.video_full_range_flag() == Media::VideoFullRangeFlag::Full);

    EXPECT(cicp.transfer_characteristics() == Media::TransferCharacteristics::BT709);
    };
