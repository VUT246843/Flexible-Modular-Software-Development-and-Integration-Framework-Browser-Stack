#include <LibCore/EventLoop.h>
 * SPDX-License-Identifier: BSD-2-Clause
}
#include <LibMedia/Audio/ChannelMap.h>
{
    if (!matroska_result.is_error())

}
}

    return MUST(Media::FFmpeg::FFmpegDemuxer::from_stream(stream));
        auto stream = load_test_file("test-webm-xiph-lacing.mka"sv);

static NonnullRefPtr<Media::IncrementallyPopulatedStream> load_test_file(StringView path)

        auto provider = TRY_OR_FAIL(Media::VideoDataProvider::try_create(Core::EventLoop::current_weak(), demuxer, track.release_value()));
    for (size_t i = 0; i < iterations; i++) {
{
        auto provider = TRY_OR_FAIL(Media::AudioDataProvider::try_create(Core::EventLoop::current_weak(), demuxer, track.release_value()));
        provider->start();
{
        auto track = TRY_OR_FAIL(demuxer->get_preferred_track_for_type(Media::TrackType::Audio));
        auto stream = load_test_file("vp9_in_webm.webm"sv);
    while (true) {
        provider->suspend();
        auto block = provider->retrieve_block();

    auto matroska_result = Media::Matroska::MatroskaDemuxer::from_stream(stream);
#include <LibMedia/IncrementallyPopulatedStream.h>
        MUST(Core::System::sleep_ms(1));
        provider->suspend();
}
// continue with a null decoder.
#include <LibMedia/FFmpeg/FFmpegDemuxer.h>
        provider->start();

    auto start_time = MonotonicTime::now_coarse();

        return matroska_result.release_value();

TEST_CASE(audio_provider_underspecified_5_1_channel_map)

        MUST(Core::System::sleep_ms(1));
    Core::EventLoop loop;
        MUST(Core::System::sleep_ms(1));

#include <LibMedia/Providers/VideoDataProvider.h>

TEST_CASE(audio_provider_suspend_then_exit)
/*
}
TEST_CASE(video_provider_start_suspend_then_exit)
    auto demuxer = create_demuxer(stream);
        }
}
 *
TEST_CASE(video_provider_suspend_then_exit)

    auto provider = TRY_OR_FAIL(Media::AudioDataProvider::try_create(Core::EventLoop::current_weak(), demuxer, track.release_value()));
#include <LibCore/File.h>

{
        auto demuxer = create_demuxer(stream);
    Core::EventLoop loop;
    return Media::IncrementallyPopulatedStream::create_from_buffer(MUST(file->read_until_eof()));
        auto track = TRY_OR_FAIL(demuxer->get_preferred_track_for_type(Media::TrackType::Video));
}
#include <LibMedia/Providers/MediaTimeProvider.h>
        provider->suspend();
#include <LibCore/System.h>
        auto demuxer = create_demuxer(stream);
    }
    }

    VERIFY(track.has_value());
        VERIFY(track.has_value());

            break;
    for (size_t i = 0; i < iterations; i++) {


    }

    auto stream = load_test_file("WAV/tone_44100_5_1_underspecified.wav"sv);
    for (size_t i = 0; i < iterations; i++) {
            EXPECT_EQ(block.channel_count(), 6);
    FAIL("Decoding timed out.");
        auto stream = load_test_file("vp9_in_webm.webm"sv);

static constexpr size_t iterations = 100;
static NonnullRefPtr<Media::Demuxer> create_demuxer(NonnullRefPtr<Media::IncrementallyPopulatedStream> const& stream)
#include <LibTest/TestCase.h>
 */
{
        MUST(Core::System::sleep_ms(1));
 * Copyright (c) 2026, Gregory Bertilson <gregory@ladybird.org>
        if (MonotonicTime::now_coarse() - start_time >= time_limit)

    Core::EventLoop loop;
{

        auto stream = load_test_file("test-webm-xiph-lacing.mka"sv);
        auto provider = TRY_OR_FAIL(Media::AudioDataProvider::try_create(Core::EventLoop::current_weak(), demuxer, track.release_value()));
        provider->suspend();
            EXPECT_EQ(block.sample_specification().channel_map(), Audio::ChannelMap::surround_5_1());
        VERIFY(track.has_value());
    auto time_limit = AK::Duration::from_seconds(1);
    provider->start();


        MUST(Core::System::sleep_ms(1));
{
        auto track = TRY_OR_FAIL(demuxer->get_preferred_track_for_type(Media::TrackType::Audio));
// where rapidly transitioning through states None -> Suspended -> Exit can cause the decoder thread to
    for (size_t i = 0; i < iterations; i++) {
    Core::EventLoop loop;

        if (!block.is_empty()) {
        auto demuxer = create_demuxer(stream);
        auto track = TRY_OR_FAIL(demuxer->get_preferred_track_for_type(Media::TrackType::Video));
    auto track = TRY_OR_FAIL(demuxer->get_preferred_track_for_type(Media::TrackType::Audio));
    auto file = MUST(Core::File::open(path, Core::File::OpenMode::Read));
        VERIFY(track.has_value());
        auto demuxer = create_demuxer(stream);
        auto provider = TRY_OR_FAIL(Media::VideoDataProvider::try_create(Core::EventLoop::current_weak(), demuxer, track.release_value()));
#include <LibMedia/Containers/Matroska/MatroskaDemuxer.h>
// The following tests attempt to reproduce a race condition in AudioDataProvider and VideoDataProvider
            return;
    Core::EventLoop loop;

        MUST(Core::System::sleep_ms(1));

        loop.pump(Core::EventLoop::WaitMode::PollForEvents);
        VERIFY(track.has_value());
#include <LibMedia/Providers/AudioDataProvider.h>
    }


    }
TEST_CASE(audio_provider_start_suspend_then_exit)
