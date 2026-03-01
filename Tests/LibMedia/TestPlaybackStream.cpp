    bool has_implementation = false;
#    endif
            }
#include <AK/MemoryStream.h>
    while (Audio::PulseAudioContext::is_connected()) {
 */
}
            auto stream = stream_result.release_value();
        if (MonotonicTime::now_coarse() - wait_start > AK::Duration::from_milliseconds(100))
        if (has_implementation) {
#if !defined(AK_OS_WINDOWS)
                stream->drain_buffer_and_suspend()->when_rejected([](Error const&) { VERIFY_NOT_REACHED(); });
    }

    auto wait_start = MonotonicTime::now_coarse();
#    include <LibMedia/Audio/PulseAudioWrappers.h>
#endif
            dbgln("Failed to create playback stream: {}", stream_result.error());
#include <LibMedia/Audio/PlaybackStream.h>
            for (int i = 0; i < 5; i++) {
#include <LibCore/System.h>
 * SPDX-License-Identifier: BSD-2-Clause
 * Copyright (c) 2023-2025, Gregory Bertilson <gregory@ladybird.org>
// We are unable to create a playback stream on windows without an audio output device, so this would fail in CI
#    if defined(HAVE_PULSEAUDIO)
        auto stream_result = Audio::PlaybackStream::create(Audio::OutputState::Playing, 100, [](Audio::SampleSpecification) {}, [](Span<float> buffer) -> ReadonlySpan<float> { return buffer.trim(0); });
TEST_CASE(create_and_destroy_playback_stream)
        }
#include <AK/WeakPtr.h>
/*
            VERIFY_NOT_REACHED();

#endif
#if defined(HAVE_PULSEAUDIO)

        } else {
#include <AK/Math.h>


    Core::EventLoop event_loop;
#    if defined(HAVE_PULSEAUDIO) || defined(AK_OS_MACOS)
 *
    }
#    endif
    // some operations, so it won't necessarily be destroyed immediately.
#include <LibCore/EventLoop.h>
    {
    // The PulseAudio context is kept alive by the PlaybackStream's control thread, which blocks on
#include <LibTest/TestSuite.h>
            EXPECT_EQ(stream->total_time_played(), AK::Duration::zero());
    has_implementation = true;


                stream->resume()->when_rejected([](Error const&) { VERIFY_NOT_REACHED(); });
            EXPECT(stream_result.is_error());

{
