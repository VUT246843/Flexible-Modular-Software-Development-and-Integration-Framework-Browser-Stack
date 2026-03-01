#include <LibTest/TestCase.h>


    MUST(reader_thread->join());
    stream->add_chunk_at(0, file_data.bytes().trim(initial_chunk_size));
TEST_CASE(read_after_aborted_blocking_read)
    // Wait for the reader thread to observe the abort.
                EXPECT_EQ(sample_result.error().category(), Media::DecoderErrorCategory::EndOfStream);
    // Reset the abort state and provide the rest of the file data.
    auto stream = Media::IncrementallyPopulatedStream::create_empty();
 *
    auto reader_thread = Threading::Thread::construct("TestReader"sv, [&]() -> intptr_t {


            // a very short spin.
#include <AK/Atomic.h>

                continue;
            if (sample_result.is_error()) {

        while (true) {
    // Wait for the reader thread to finish. It should successfully read all remaining frames
        // We must eventually get EndOfStream, not a stale error.
    // underlying an  FFmpegDemuxer. We would return AVERROR_EXIT when aborting reads, but libavformat holds onto
#include <LibCore/File.h>
#include <LibMedia/IncrementallyPopulatedStream.h>

    stream->set_expected_size(file_data.size());
                EXPECT_EQ(sample_result.error().category(), Media::DecoderErrorCategory::Aborted);
    // any non-EOF error and only returns that error upon subsequent EOF reads. This would cause our playback system
#include <AK/Function.h>
    stream->close();
            }
    // Feed only a portion of the file into the stream so that the demuxer will eventually block
    MUST(demuxer->create_context_for_track(track));

    });
    // Wait for the reader thread to block on a read.
    // The fix was to only return AVERROR_EOF from the IO context callbacks, and then determine whether to change
        }
    // and then get EndOfStream.
    // the error to an Aborted error within the FFmpegDemuxer on top of the avformat context that used the IO.
/*
    auto file = MUST(Core::File::open("./avc.mp4"sv, Core::File::OpenMode::Read));
    demuxer->reset_blocking_reads_aborted_for_track(track);

}
    VERIFY(optional_track.has_value());
                got_aborted = true;


            if (sample_result.is_error() && sample_result.error().category() == Media::DecoderErrorCategory::Aborted)
    while (!demuxer->is_read_blocked_for_track(track)) { }

    while (!got_aborted.load()) { }
    auto initial_chunk_size = file_data.size() / 4;
    stream->add_chunk_at(initial_chunk_size, file_data.bytes().slice(initial_chunk_size));
{
    IGNORE_USE_IN_ESCAPING_LAMBDA auto demuxer = MUST(Media::FFmpeg::FFmpegDemuxer::from_stream(stream));
 * Copyright (c) 2026, Gregory Bertilson <gregory@ladybird.org>
            }
            auto sample_result = demuxer->get_next_sample_for_track(track);
    demuxer->set_blocking_reads_aborted_for_track(track);
        // After abort is reset and remaining data is added, read all remaining frames.
        while (true) {
#include <LibMedia/FFmpeg/FFmpegDemuxer.h>

            auto sample_result = demuxer->get_next_sample_for_track(track);
    // Start a thread to read the frames in parallel and check the errors returned.
    IGNORE_USE_IN_ESCAPING_LAMBDA auto track = optional_track.release_value();

        // Read frames until a read blocks and is aborted.
        return 0;
    // waiting for more data.
    // to encounter an unexpected error when playing to the end of a file after an aborted read.
            if (sample_result.is_error()) {
            // Ignore any spurious aborts. This could be avoided with another atomic bool, but it is going to be
    auto file_data = MUST(file->read_until_eof());
    // Create the demuxer from the partial stream.
#include <LibThreading/Thread.h>

 * SPDX-License-Identifier: BSD-2-Clause
    // This is a regression test for an issue that would occur when aborting a blocking read in the AVIOContext

                break;
    IGNORE_USE_IN_ESCAPING_LAMBDA Atomic<bool> got_aborted { false };
    reader_thread->start();
 */

    auto optional_track = MUST(demuxer->get_preferred_track_for_type(Media::TrackType::Video));
        }
                break;
    // Abort the blocked read from the main thread.

