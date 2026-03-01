                last_timestamp = frame_result.value()->timestamp();
                }
    auto demuxer = MUST([&] -> Media::DecoderErrorOr<NonnullRefPtr<Media::Demuxer>> {
        video_track = track_entry.track_number();
    VERIFY(track.has_value());
        } else {

    provider->set_error_handler([&](Media::DecoderError&& error) {
#pragma once
            return;
        auto block = provider->retrieve_block();
    size_t sample_count = 0;
 * SPDX-License-Identifier: BSD-2-Clause

    auto iterator = MUST(matroska_reader.create_sample_iterator(stream->create_cursor(), video_track));
    auto reached_end = false;
    VERIFY(reached_end);
    auto file = MUST(Core::File::open(path, Core::File::OpenMode::Read));
        }
                EXPECT_EQ(block.sample_specification().channel_map(), expected_channel_map.value());
        }
    auto time_limit = AK::Duration::from_seconds(1);
    EXPECT_EQ(sample_count, expected_sample_count);
    auto file = MUST(Core::File::open(path, Core::File::OpenMode::Read));
            reached_end = true;
#include <LibMedia/Demuxer.h>
 * Copyright (c) 2022-2025, Gregory Bertilson <gregory@ladybird.org>
        auto block_result = iterator.next_block();
            return;
{
        auto matroska_result = Media::Matroska::MatroskaDemuxer::from_stream(stream);
    }());
            return matroska_result.release_value();
    i64 last_sample = 0;
            while (true) {

    while (frame_count <= expected_frame_count) {
    auto start_time = MonotonicTime::now_coarse();
                    VERIFY_NOT_REACHED();
        }
                        break;
                EXPECT(last_timestamp <= frame_result.value()->timestamp());
        FAIL("An error occurred while decoding.");
/*
{
    MUST(matroska_reader.for_each_track_of_type(Media::Matroska::TrackEntry::TrackType::Video, [&](Media::Matroska::TrackEntry const& track_entry) -> Media::DecoderErrorOr<IterationDecision> {
        }

    auto stream = Media::IncrementallyPopulatedStream::create_from_buffer(MUST(file->read_until_eof()));
            if (expected_channel_map.has_value())
    });
        if (block.is_empty()) {
#include <AK/Function.h>
                auto frame_result = decoder->get_decoded_frame({});
static inline void decode_video(StringView path, size_t expected_frame_count, T create_decoder)
        auto block = block_result.release_value();


#include <LibMedia/Audio/ChannelMap.h>
    Core::EventLoop loop;

        return IterationDecision::Break;

 */
    }
    auto provider = TRY_OR_FAIL(Media::AudioDataProvider::try_create(Core::EventLoop::current_weak(), demuxer, track.release_value()));
    auto stream = Media::IncrementallyPopulatedStream::create_from_buffer(MUST(file->read_until_eof()));
#include <LibMedia/Containers/Matroska/Reader.h>

#include <LibMedia/FFmpeg/FFmpegDemuxer.h>

            MUST(decoder->receive_coded_data(block.timestamp(), block.duration().value_or(AK::Duration::zero()), frame));

#include <LibMedia/Providers/AudioDataProvider.h>

                if (frame_result.is_error()) {
    VERIFY_NOT_REACHED();
#include <LibMedia/Containers/Matroska/MatroskaDemuxer.h>
            if (reached_end)
#include <LibMedia/VideoDecoder.h>
                    if (frame_result.error().category() == Media::DecoderErrorCategory::NeedsMoreInput)
        }
        return Media::FFmpeg::FFmpegDemuxer::from_stream(stream);

    }));
    }
        auto frames = MUST(iterator.get_frames(block));
            EXPECT_EQ(block.channel_count(), channel_count);
        loop.pump(Core::EventLoop::WaitMode::PollForEvents);
        if (!matroska_result.is_error())
                break;
template<typename T>
    size_t frame_count = 0;
    auto last_timestamp = AK::Duration::min();
            EXPECT_EQ(block.sample_rate(), sample_rate);
}
    auto matroska_reader = MUST(Media::Matroska::Reader::from_stream(stream->create_cursor()));
            VERIFY(frame_count == expected_frame_count);

        if (block_result.is_error() && block_result.error().category() == Media::DecoderErrorCategory::EndOfStream) {
#include <AK/Optional.h>
    provider->start();
        if (MonotonicTime::now_coarse() - start_time >= time_limit) {

    u64 video_track = 0;

            }
        for (auto const& frame : frames) {
        if (error.category() == Media::DecoderErrorCategory::EndOfStream) {
#include <LibCore/File.h>
            last_sample = block.timestamp_in_samples() + static_cast<i64>(block.sample_count());
}
    while (true) {
    auto track = TRY_OR_FAIL(demuxer->get_preferred_track_for_type(Media::TrackType::Audio));
 *
#include <LibMedia/VideoFrame.h>
static inline void decode_audio(StringView path, u32 sample_rate, u8 channel_count, size_t expected_sample_count, Optional<Audio::ChannelMap> expected_channel_map = {})

#include <LibTest/TestCase.h>
    NonnullOwnPtr<Media::VideoDecoder> decoder = create_decoder(iterator);

    VERIFY(video_track != 0);
            FAIL("Decoding timed out.");
            VERIFY(sample_count == 0 || last_sample <= block.timestamp_in_samples());
#include <LibCore/EventLoop.h>
            return;
            sample_count += block.sample_count();

            frame_count++;
