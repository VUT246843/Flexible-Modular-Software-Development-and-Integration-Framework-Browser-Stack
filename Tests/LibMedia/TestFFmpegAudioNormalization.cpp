#include <AK/NumericLimits.h>
#include <LibMedia/IncrementallyPopulatedStream.h>
}
    constexpr size_t sample_count = 2048;
                    saw_negative_full_scale_sample = true;
requires(IsSigned<Sample>)
    auto demuxer = MUST(Media::FFmpeg::FFmpegDemuxer::from_stream(stream));
    auto provider = TRY_OR_FAIL(Media::AudioDataProvider::try_create(Core::EventLoop::current_weak(), demuxer, track.release_value()));


{
static ByteBuffer make_square_wav(size_t sample_count)

        }
{


    MonotonicTime deadline = MonotonicTime::now_coarse() + AK::Duration::from_seconds(1);
            decoded_sample_count += block.sample_count();
        } else {
#include <AK/ByteBuffer.h>
TEST_CASE(signed_16bit_pcm_to_float)
    auto wav_data = make_square_wav<Sample>(sample_count);
                EXPECT(sample >= -1.0f);
                if (sample == -1.0f)
    constexpr u16 channel_count = 1;
    Unsigned unsigned_value = static_cast<Unsigned>(value);

            if (reached_end_of_stream)
    buffer.append("WAVE"sv.bytes());
#include <LibMedia/FFmpeg/FFmpegDemuxer.h>
    append_little_endian(buffer, data_size);
 */
    append_little_endian(buffer, bits_per_sample);
template<typename Sample>
    buffer.append("RIFF"sv.bytes());
{
                if constexpr (sizeof(Sample) >= sizeof(i32))
}
static void decode_and_expect()
    for (size_t sample_index = 0; sample_index < sample_count; ++sample_index) {
    constexpr u16 block_align = channel_count * sizeof(Sample);
        FAIL("An error occurred while decoding generated WAV data.");
    EXPECT_EQ(decoded_sample_count, sample_count);
requires(IsIntegral<Integer>)
    while (MonotonicTime::now_coarse() < deadline) {
    ByteBuffer buffer;
    append_little_endian(buffer, byte_rate);
requires(IsSigned<Sample>)
}
    append_little_endian(buffer, riff_chunk_size);
    }
    Core::EventLoop loop;
            return;
    u32 riff_chunk_size = 36 + data_size;
        }

    bool saw_positive_peak_sample = false;

    auto track = TRY_OR_FAIL(demuxer->get_preferred_track_for_type(Media::TrackType::Audio));
    append_little_endian(buffer, channel_count);
    provider->start();
{

    decode_and_expect<i64>();
    append_little_endian(buffer, sample_rate);
                    EXPECT(sample <= 1.0f);

    EXPECT(saw_positive_peak_sample);
    });
{
}
                if (sample > 0.0f)
    append_little_endian(buffer, static_cast<u16>(1));

        if (error.category() == Media::DecoderErrorCategory::EndOfStream) {
        auto block = provider->retrieve_block();
    constexpr u32 sample_rate = 8'000;
    VERIFY(track.has_value());
                    EXPECT(sample < 1.0f);
 * Copyright (c) 2026, The Ladybird developers
    size_t decoded_sample_count = 0;
                break;
    }

    append_little_endian(buffer, 16u);
#include <LibTest/TestCase.h>

#include <AK/StringView.h>

    buffer.append("data"sv.bytes());
    using Unsigned = MakeUnsigned<Integer>;
    append_little_endian(buffer, block_align);
template<typename Sample>

    constexpr u32 byte_rate = sample_rate * block_align;
    return buffer;
}
        if (block.is_empty()) {
TEST_CASE(signed_32bit_pcm_to_float)

            for (float sample : block.data()) {
    decode_and_expect<i32>();
#include <LibMedia/Providers/AudioDataProvider.h>
            }
 *
}
static void append_little_endian(ByteBuffer& buffer, Integer value)
    buffer.ensure_capacity(44 + data_size);
/*
 * SPDX-License-Identifier: BSD-2-Clause
    EXPECT(reached_end_of_stream);

    constexpr u16 bits_per_sample = sizeof(Sample) * 8;
#include <LibCore/EventLoop.h>
    bool saw_negative_full_scale_sample = false;

    for (size_t byte_index = 0; byte_index < sizeof(Integer); ++byte_index)
#include <AK/Time.h>
    auto stream = Media::IncrementallyPopulatedStream::create_from_buffer(wav_data);
    EXPECT(saw_negative_full_scale_sample);
template<typename Integer>
    u32 data_size = static_cast<u32>(sample_count * sizeof(Sample));


TEST_CASE(signed_64bit_pcm_to_float)
        append_little_endian(buffer, sample);
        Sample sample = (sample_index % 2 == 0) ? NumericLimits<Sample>::min() : NumericLimits<Sample>::max();
    bool reached_end_of_stream = false;
                    saw_positive_peak_sample = true;
    auto bytes = buffer.must_get_bytes_for_writing(sizeof(Integer));
                else
            reached_end_of_stream = true;
{
    decode_and_expect<i16>();
        bytes[byte_index] = static_cast<u8>(unsigned_value >> (byte_index * 8));
        loop.pump(Core::EventLoop::WaitMode::PollForEvents);

    buffer.append("fmt "sv.bytes());
    provider->set_error_handler([&](Media::DecoderError&& error) {
