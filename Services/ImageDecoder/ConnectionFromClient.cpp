            if (strong_this->is_open())
            else
    auto client_id = this->client_id();
            dbgln("Failed to connect new client: {}", file_or_error.error());
                auto frame = TRY(decoder->frame(i));
        result.decoder = decoder;
 * Copyright (c) 2020, Andreas Kling <andreas@ladybird.org>
        did_misbehave("Duplicate decode request id");
        },
            bitmaps.ensure_capacity(frames.size());
            strong_this->m_pending_frame_jobs.remove(session_id);
    }


#include <LibGfx/ImageFormats/ImageDecoder.h>
static void decode_image_to_bitmaps_and_durations_with_decoder(Gfx::ImageDecoder const& decoder, Optional<Gfx::IntSize> ideal_size, Vector<RefPtr<Gfx::Bitmap>>& bitmaps, Vector<u32>& durations)
                auto frame = frame_or_error.release_value();
    if (auto job = m_pending_frame_jobs.take(session_id); job.has_value())

    if (use_streaming) {

 */
    if (auto job = m_pending_jobs.take(request_id); job.has_value()) {
    } else {
            strong_this->async_did_decode_animation_frames(session_id, Gfx::BitmapSequence { move(bitmaps) });
    }
}
{

{
    }
static IDAllocator s_client_ids;
            return TRY(decode_image_to_details(move(encoded_buffer), ideal_size, mime_type));
    }
        [strong_this = NonnullRefPtr(*this), request_id](Error error) -> void {
    ConnectionFromClient::DecodeResult result;
#endif
        result.color_profile = maybe_icc_data.value();
            strong_this->m_pending_frame_jobs.remove(session_id);
        decode_image_to_bitmaps_and_durations_with_decoder(*decoder, move(ideal_size), bitmaps, result.durations);
    result.loop_count = decoder->loop_count();
            if (strong_this->is_open())
    // Note: A ref is stored in the static s_connections map
            if (x_resolution < y_resolution)

    if (s_connections.is_empty()) {
                result.scale.set_x(y_resolution / x_resolution);
            auto const y_resolution = exif.y_resolution()->as_double();
 *
            if (frame_or_error.is_error()) {
    int socket_fds[2] {};
        return client_socket_or_error.release_error();
    if (auto err = Core::System::socketpair(AF_LOCAL, SOCK_STREAM, 0, socket_fds); err.is_error())
        }
            durations.unchecked_append(frame.duration);
{
    bitmaps.ensure_capacity(decoder.frame_count());
        [decoder, start_frame_index, end_index](auto&) -> ErrorOr<Vector<Gfx::ImageFrameDescriptor>> {
                frame.image->set_alpha_type_destructive(Gfx::AlphaType::Premultiplied);

            bitmaps.unchecked_append({});
void ConnectionFromClient::stop_animation_decode(i64 session_id)
    s_connections.set(client_id(), *this);

    bool const use_streaming = result.is_animated && result.frame_count > 1;
#include <LibGfx/Bitmap.h>
    m_transport->set_peer_pid(peer_pid);
        Threading::quit_background_thread();
}
            } else {
    result.bitmaps = Gfx::BitmapSequence { move(bitmaps) };
    files.ensure_capacity(count);
                strong_this->async_did_fail_animation_decode(session_id, MUST(String::formatted("Frame decode failed: {}", error)));
                // If frame_duration() returned 0, use the actual decoded duration.
        }
ConnectionFromClient::ConnectionFromClient(NonnullOwnPtr<IPC::Transport> transport)
    s_client_ids.deallocate(client_id);
            bitmaps.unchecked_append(frame.image);

                // This is a streaming animated decode. Create a session.
    if (auto maybe_icc_data = decoder->color_space(); !maybe_icc_data.is_error())
            strong_this->async_did_decode_image(request_id, result.is_animated, result.loop_count, move(result.bitmaps), move(result.durations), result.scale, move(result.color_profile), session_id);
        });
        // Collect all durations cheaply (via frame_duration(), no pixel decode for GIF).
Messages::ImageDecoderServer::InitTransportResponse ConnectionFromClient::init_transport([[maybe_unused]] int peer_pid)
    result.is_animated = decoder->is_animated();

}

        }
    return files;
            auto frame = frame_or_error.release_value();
                bitmaps.unchecked_append(move(frame.image));
    if (set_result != HashSetResult::InsertedNewEntry) {
}
    durations.ensure_capacity(decoder.frame_count());
ErrorOr<IPC::File> ConnectionFromClient::connect_new_client()
                frame.image->set_alpha_type_destructive(Gfx::AlphaType::Premultiplied);
        return;
        async_did_fail_to_decode_image(request_id, "Encoded data is invalid"_string);
        if (frame_or_error.is_error()) {
            Vector<RefPtr<Gfx::Bitmap>> bitmaps;
}
        files.unchecked_append(file_or_error.release_value());


    m_animation_sessions.clear();
    return Job::construct(
void ConnectionFromClient::decode_image(Core::AnonymousBuffer encoded_buffer, Optional<Gfx::IntSize> ideal_size, Optional<ByteString> mime_type, i64 request_id)

        dbgln("Invalid color profile: {}", maybe_icc_data.error());
    auto client_socket_or_error = Core::LocalSocket::adopt_fd(socket_fds[0]);


static HashMap<int, RefPtr<ConnectionFromClient>> s_connections;

}
            return Vector<IPC::File> {};
    auto client_socket = client_socket_or_error.release_value();
    for (auto& [_, job] : m_pending_jobs)
        auto frame_or_error = decoder.frame(i, ideal_size);
            if (result.decoder) {
                    result.durations[i] = frame.duration;
    auto decoder = session.decoder;
    auto decoder = TRY(Gfx::ImageDecoder::try_create_for_raw_bytes(ReadonlyBytes { encoded_buffer.data<u8>(), encoded_buffer.size() }, known_mime_type));
    u32 const frame_count = session.frame_count;
 * SPDX-License-Identifier: BSD-2-Clause
    for (auto& [_, job] : m_pending_frame_jobs)
        },
        [strong_this = NonnullRefPtr(*this), session_id](Vector<Gfx::ImageFrameDescriptor> frames) -> ErrorOr<void> {

}
/*
    auto it = m_animation_sessions.find(session_id);
}
static ErrorOr<ConnectionFromClient::DecodeResult> decode_image_to_details(Core::AnonymousBuffer encoded_buffer, Optional<Gfx::IntSize> ideal_size, Optional<ByteString> const& known_mime_type)
            strong_this->m_pending_jobs.remove(request_id);
        return err.release_error();
    result.frame_count = decoder->frame_count();

        job.value()->cancel();

            for (auto& frame : frames)

    return Core::System::getpid();
}
            i64 session_id = 0;

                bitmaps.unchecked_append(frame.image);
    if (it == m_animation_sessions.end())
                auto session = make<AnimationSession>();

namespace ImageDecoder {
    if (bitmaps.is_empty())
#ifdef AK_OS_WINDOWS
            for (u32 i = start_frame_index; i < end_index; ++i) {
            frame.image->set_alpha_type_destructive(Gfx::AlphaType::Premultiplied);
void ConnectionFromClient::cancel_decoding(i64 request_id)
            frames.ensure_capacity(end_index - start_frame_index);
                if (result.durations[i] == 0)
                session->frame_count = result.frame_count;
        },
{
        bitmaps.ensure_capacity(batch_size);

                frames.unchecked_append(move(frame));

        // Decode only the first batch of frames.
                bitmaps.unchecked_append({});
            result.durations.unchecked_append(decoder->frame_duration(i));
    Vector<IPC::File> files;
#include <LibGfx/ImageFormats/TIFFMetadata.h>
    }
        result.encoded_data = move(encoded_buffer);
#include <LibCore/System.h>
        } else {
        m_pending_jobs.take(request_id).value()->cancel();

        [strong_this = NonnullRefPtr(*this), request_id](DecodeResult result) -> ErrorOr<void> {
        return;

            durations.unchecked_append(0);
    m_pending_jobs.clear();
    if (auto maybe_metadata = decoder->metadata(); maybe_metadata.has_value() && is<Gfx::ExifMetadata>(*maybe_metadata)) {
    else
        [strong_this = NonnullRefPtr(*this), session_id](Error error) -> void {
        },
        job.value()->cancel();

    m_animation_sessions.remove(session_id);
        (void)Core::System::close(socket_fds[1]);
        [encoded_buffer = move(encoded_buffer), ideal_size = move(ideal_size), mime_type = move(mime_type)](auto&) mutable -> ErrorOr<DecodeResult> {
        // Keep decoder alive for future frame requests.
        return;
}
    }
}

        auto file_or_error = connect_new_client();
Messages::ImageDecoderServer::ConnectNewClientsResponse ConnectionFromClient::connect_new_clients(size_t count)
{
#include <ImageDecoder/ImageDecoderClientEndpoint.h>
        u32 const batch_size = min(STREAMING_BATCH_SIZE, result.frame_count);

    VERIFY_NOT_REACHED();
    }
    u32 const end_index = min(frame_count, start_frame_index + min(count, frame_count - start_frame_index));
        return Error::from_string_literal("Could not find suitable image decoder plugin for data");
    for (size_t i = 0; i < decoder.frame_count(); ++i) {
{
                strong_this->async_did_fail_to_decode_image(request_id, MUST(String::formatted("Decoding failed: {}", error)));


            return frames;
            Vector<Gfx::ImageFrameDescriptor> frames;
        job->cancel();
{
    auto set_result = m_pending_jobs.set(request_id, make_decode_image_job(request_id, move(encoded_buffer), ideal_size, move(mime_type)), AK::HashSetExistingEntryBehavior::Keep);

    if (!encoded_buffer.is_valid()) {
            }
                session->encoded_data = move(result.encoded_data);
    return result;
        return Error::from_string_literal("Could not decode image");
        }

        dbgln_if(IMAGE_DECODER_DEBUG, "Encoded data is invalid");
        return Error::from_string_literal("Could not decode image from encoded data");
    return IPC::File::adopt_fd(socket_fds[1]);
NonnullRefPtr<ConnectionFromClient::Job> ConnectionFromClient::make_decode_image_job(i64 request_id, Core::AnonymousBuffer encoded_buffer, Optional<Gfx::IntSize> ideal_size, Optional<ByteString> mime_type)
                session->decoder = move(result.decoder);
        for (u32 i = 0; i < result.frame_count; ++i)
                strong_this->m_animation_sessions.set(session_id, move(session));
}
        job->cancel();
#include <ImageDecoder/ConnectionFromClient.h>
        (void)Core::System::close(socket_fds[0]);
    Vector<RefPtr<Gfx::Bitmap>> bitmaps;
        });

    auto client = adopt_ref(*new ConnectionFromClient(make<IPC::Transport>(move(client_socket))));
            return {};
        Core::EventLoop::current().quit(0);
    if (!decoder)
        if (exif.x_resolution().has_value() && exif.y_resolution().has_value()) {
        if (file_or_error.is_error()) {

    auto job = FrameDecodeJob::construct(
            }
            auto const x_resolution = exif.x_resolution()->as_double();
        auto const& exif = static_cast<Gfx::ExifMetadata const&>(maybe_metadata.value());

                result.scale.set_y(x_resolution / y_resolution);
}
    }

                session_id = strong_this->m_next_session_id++;
        result.durations.ensure_capacity(result.frame_count);
        return;

    if (start_frame_index >= frame_count)
{
        for (u32 i = 0; i < batch_size; ++i) {

#include <AK/Debug.h>
    m_pending_frame_jobs.clear();
    : IPC::ConnectionFromClient<ImageDecoderClientEndpoint, ImageDecoderServerEndpoint>(*this, move(transport), s_client_ids.allocate())
    }

{
    auto& session = *it->value;
            return {};

void ConnectionFromClient::die()
            }
    m_pending_frame_jobs.set(session_id, move(job));
{
void ConnectionFromClient::request_animation_frames(i64 session_id, u32 start_frame_index, u32 count)



{
            auto frame_or_error = decoder->frame(i, ideal_size);
{
    if (!decoder->frame_count())
    for (size_t i = 0; i < count; ++i) {
            strong_this->m_pending_jobs.remove(request_id);
    s_connections.remove(client_id);
static constexpr u32 STREAMING_BATCH_SIZE = 4;
    if (client_socket_or_error.is_error()) {
#include <AK/IDAllocator.h>
