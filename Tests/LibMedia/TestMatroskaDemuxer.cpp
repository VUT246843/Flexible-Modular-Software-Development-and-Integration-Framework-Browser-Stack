    auto stream = Media::IncrementallyPopulatedStream::create_from_buffer(MUST(file->read_until_eof()));
    }
        auto sample_result = demuxer->get_next_sample_for_track(track);
 */
#include <LibCore/File.h>
    while (true) {
    auto optional_track = MUST(demuxer->get_preferred_track_for_type(Media::TrackType::Video));
TEST_CASE(seek_past_eos)
        if (sample_result.is_error()) {
    auto sample_after_seek = MUST(demuxer->get_next_sample_for_track(track));
}
{
 *
        last_timestamp = sample_result.release_value().timestamp();
    EXPECT(optional_track.has_value());
    EXPECT_EQ(sample_after_seek.timestamp(), AK::Duration::zero());
 * SPDX-License-Identifier: BSD-2-Clause

        }
 * Copyright (c) 2026, Gregory Bertilson <gregory@ladybird.org>
#include <LibTest/TestCase.h>
            break;
/*
    auto seek_time = AK::Duration::from_milliseconds(31000);
    MUST(demuxer->seek_to_most_recent_keyframe(track, seek_time, Media::DemuxerSeekOptions::None));


    auto file = MUST(Core::File::open("./vfr.mkv"sv, Core::File::OpenMode::Read));

    AK::Duration last_timestamp;
    auto track = optional_track.release_value();

    auto demuxer = MUST(Media::Matroska::MatroskaDemuxer::from_stream(stream));
    MUST(demuxer->create_context_for_track(track));
            EXPECT_EQ(sample_result.error().category(), Media::DecoderErrorCategory::EndOfStream);
    EXPECT_EQ(last_timestamp, AK::Duration::from_milliseconds(30126));
#include <LibMedia/Containers/Matroska/MatroskaDemuxer.h>
