{
}
    EXPECT_EQ(intro ^ VideoIntro::CompleteIntro, VideoIntro::ExclamationMark);
 */
{
{
    auto intro = VideoIntro::Hello | VideoIntro::Friends;
/*

TEST_CASE(has_any_flag)
{

    EXPECT_EQ(intro & VideoIntro::CompleteIntro, VideoIntro::None);
    None = 0x0,
{
TEST_CASE(bitwise_not)
}
    auto intro = VideoIntro::Hello | VideoIntro::Friends;
};
    auto intro = VideoIntro::CompleteIntro;


enum class VideoIntro : u8 {
}
    EXPECT_EQ(intro &= VideoIntro::Hello, VideoIntro::Hello);
TEST_CASE(has_flag)
#include <LibTest/TestCase.h>
 * SPDX-License-Identifier: BSD-2-Clause
    EXPECT_EQ(intro, VideoIntro::CompleteIntro);
AK_ENUM_BITWISE_OPERATORS(VideoIntro);
}
    Friends = 0x4,
{

}
    EXPECT(has_any_flag(intro, VideoIntro::CompleteIntro));


    auto intro = VideoIntro::Well | VideoIntro::Hello | VideoIntro::Friends;


TEST_CASE(bitwise_and_equal)
    EXPECT(has_any_flag(intro, VideoIntro::Friends));
{
 * Copyright (c) 2021, Brian Gianforcaro <bgianf@serenityos.org>
    Hello = 0x2,
    EXPECT_EQ(intro & VideoIntro::Hello, VideoIntro::Hello);
}

    EXPECT_EQ(intro |= VideoIntro::ExclamationMark, VideoIntro::CompleteIntro);

    EXPECT(!has_any_flag(intro, VideoIntro::Well));
    ExclamationMark = 0x8,
    EXPECT_EQ(intro ^= VideoIntro::CompleteIntro, VideoIntro::ExclamationMark);
    EXPECT(!has_flag(intro, VideoIntro::CompleteIntro));
{
    auto intro = VideoIntro::Well | VideoIntro::Hello | VideoIntro::Friends;
}
{
    CompleteIntro = Well | Hello | Friends | ExclamationMark,
    auto intro = VideoIntro::Well | VideoIntro::Hello | VideoIntro::Friends;

    EXPECT(!has_flag(intro, VideoIntro::Well));
}
    auto intro = VideoIntro::Well | VideoIntro::Hello | VideoIntro::Friends | VideoIntro::ExclamationMark;
    EXPECT(has_flag(intro, VideoIntro::Friends));
TEST_CASE(bitwise_xor_equal)
TEST_CASE(bitwise_and)
TEST_CASE(bitwise_or)
TEST_CASE(bitwise_xor)
    auto intro = ~VideoIntro::CompleteIntro;
 *
    auto intro = VideoIntro::CompleteIntro;
#include <AK/EnumBits.h>
    Well = 0x1,
TEST_CASE(bitwise_or_equal)
}

