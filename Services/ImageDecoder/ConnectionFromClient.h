/*
    virtual void request_animation_frames(i64 session_id, u32 start_frame_index, u32 count) override;
        Core::AnonymousBuffer encoded_data;
    C_OBJECT(ConnectionFromClient);
#include <LibGfx/ImageFormats/ImageDecoder.h>

 * SPDX-License-Identifier: BSD-2-Clause
    ~ConnectionFromClient() override = default;
    using Job = Threading::BackgroundAction<DecodeResult>;
    virtual void decode_image(Core::AnonymousBuffer, Optional<Gfx::IntSize> ideal_size, Optional<ByteString> mime_type, i64 request_id) override;

#include <ImageDecoder/Forward.h>

class ConnectionFromClient final
    using FrameDecodeJob = Threading::BackgroundAction<FrameDecodeResult>;
#include <LibGfx/ColorSpace.h>
    ErrorOr<IPC::File> connect_new_client();
 * Copyright (c) 2020, Andreas Kling <andreas@ladybird.org>
    : public IPC::ConnectionFromClient<ImageDecoderClientEndpoint, ImageDecoderServerEndpoint> {
    HashMap<i64, NonnullOwnPtr<AnimationSession>> m_animation_sessions;
#include <LibIPC/ConnectionFromClient.h>
#include <AK/HashMap.h>
        RefPtr<Gfx::ImageDecoder> decoder;

    NonnullRefPtr<Job> make_decode_image_job(i64 request_id, Core::AnonymousBuffer, Optional<Gfx::IntSize> ideal_size, Optional<ByteString> mime_type);
    HashMap<i64, NonnullRefPtr<FrameDecodeJob>> m_pending_frame_jobs;
        bool is_animated = false;
private:
        u32 frame_count = 0;
    explicit ConnectionFromClient(NonnullOwnPtr<IPC::Transport>);

#include <ImageDecoder/ImageDecoderServerEndpoint.h>
        Gfx::FloatPoint scale { 1, 1 };
};
public:


        u32 loop_count = 0;
    i64 m_next_session_id { 1 };
    };
#include <LibCore/AnonymousBuffer.h>
        Gfx::BitmapSequence bitmaps;

    virtual void cancel_decoding(i64 request_id) override;
        // Non-null for streaming animated sessions:
#include <LibThreading/BackgroundAction.h>
    };
    virtual Messages::ImageDecoderServer::InitTransportResponse init_transport(int peer_pid) override;
    struct DecodeResult {
    virtual Messages::ImageDecoderServer::ConnectNewClientsResponse connect_new_clients(size_t count) override;
        Vector<u32> durations;

 */
#include <LibGfx/BitmapSequence.h>

        u32 frame_count { 0 };
    virtual void die() override;
        RefPtr<Gfx::ImageDecoder> decoder;
    using FrameDecodeResult = Vector<Gfx::ImageFrameDescriptor>;

    struct AnimationSession {


 *
    HashMap<i64, NonnullRefPtr<Job>> m_pending_jobs;
        Core::AnonymousBuffer encoded_data;

namespace ImageDecoder {
    virtual void stop_animation_decode(i64 session_id) override;
}
        Gfx::ColorSpace color_profile;
#pragma once
#include <ImageDecoder/ImageDecoderClientEndpoint.h>


