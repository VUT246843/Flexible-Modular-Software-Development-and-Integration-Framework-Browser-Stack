        env.get()->CallVoidMethod(m_java_instance, on_load_start_method, url_string, is_redirect);
static Gfx::BitmapFormat to_gfx_bitmap_format(i32 f)
        // FIXME: launch a new client
    client().async_set_window_handle(0, m_client_state.client_handle);
}
}
    switch (f) {
    auto new_client = make_ref_counted<WebView::WebContentClient>(make<IPC::Transport>(move(socket)), *this);
/*
void WebViewImplementationNative::initialize_client(WebView::ViewImplementation::CreateNewClient)
{
    };
    on_load_start = [this](URL::URL const& url, bool is_redirect) {
void WebViewImplementationNative::set_zoom_level(double f)
    : m_java_instance(thiz)
    env.get()->CallVoidMethod(m_java_instance, bind_webcontent_method, wc_fd);


{
        screen_position.to_type<Web::DevicePixels>(),
        warnln("WebContent crashed!");
        Web::UIEvents::KeyModifier::Mod_None,
    case ANDROID_BITMAP_FORMAT_RGBA_8888:
    m_client_state.client->on_web_content_process_crash = [] {
    // NOTE: The java object takes ownership of the socket fds
    initialize_client(CreateNewClient::Yes);

        position.to_type<Web::DevicePixels>(),
namespace Ladybird {

{
#include <LibGfx/Painter.h>
    client().async_set_viewport(0, viewport_size(), m_device_pixel_ratio);
        VERIFY_NOT_REACHED();
 *
}


void WebViewImplementationNative::paint_into_bitmap(void* android_bitmap_raw, AndroidBitmapInfo const& info)
void WebViewImplementationNative::set_device_pixel_ratio(double f)
}
    m_client_state.client = new_client;
 */
#include <LibGfx/Bitmap.h>
    client().async_set_zoom_level(0, m_zoom_level);
{

        0,
    MUST(socket->set_blocking(true));
void WebViewImplementationNative::set_viewport_geometry(int w, int h)
#include <jni.h>
        Web::UIEvents::MouseButton::Primary,
#include <LibWeb/Crypto/Crypto.h>
        event_type,

        painter->draw_bitmap(android_bitmap->rect().to_type<float>(), Gfx::ImmutableBitmap::create(MUST(bitmap->clone())), bitmap->rect(), Gfx::ScalingMode::NearestNeighbor, {}, 1.0f, Gfx::CompositingAndBlendingOperator::Copy);


    m_client_state.client_handle = MUST(Web::Crypto::generate_random_uuid());

        return Gfx::BitmapFormat::RGBA8888;


        nullptr

    else
    int wc_fd = socket_fds[1];
    };

        env.get()->CallVoidMethod(m_java_instance, invalidate_layout_method);
    // FIXME: update_palette, update system fonts
 * SPDX-License-Identifier: BSD-2-Clause
#include <LibGfx/ImmutableBitmap.h>

    m_zoom_level = f;
WebViewImplementationNative::WebViewImplementationNative(jobject thiz)
        JavaEnvironment env(global_vm);
{
    default:
}
    auto new_client = bind_web_content_client();
    if (auto* bitmap = m_client_state.has_usable_bitmap ? m_client_state.front_bitmap.bitmap.ptr() : m_backup_bitmap.ptr())
    MUST(Core::System::socketpair(AF_LOCAL, SOCK_STREAM, 0, socket_fds));


    client().async_set_zoom_level(0, m_zoom_level);


        painter->fill_rect(android_bitmap->rect().to_type<float>(), Gfx::Color::Magenta);
    JavaEnvironment env(global_vm);
NonnullRefPtr<WebView::WebContentClient> WebViewImplementationNative::bind_web_content_client()
    }
}
    auto android_bitmap = MUST(Gfx::Bitmap::create_wrapper(to_gfx_bitmap_format(info.format), Gfx::AlphaType::Premultiplied, { info.width, info.height }, info.stride, android_bitmap_raw));

    handle_resize();


    int socket_fds[2] {};
    Gfx::IntPoint screen_position = { raw_x, raw_y };
        Web::UIEvents::MouseButton::Primary,
    handle_resize();
    return new_client;
    enqueue_input_event(move(event));
#include "WebViewImplementationNative.h"
    auto socket = MUST(Core::LocalSocket::adopt_fd(ui_fd));
}
    // NOTE: m_java_instance's global ref is controlled by the JNI bindings
        env.get()->DeleteLocalRef(url_string);
{

    VERIFY((info.flags & ANDROID_BITMAP_FLAGS_IS_HARDWARE) == 0);
#include "JNIHelpers.h"
    m_device_pixel_ratio = f;
    Gfx::IntPoint position = { x, y };

    int ui_fd = socket_fds[0];
    // Software bitmaps only for now!
}
        auto url_string = env.jstring_from_ak_string(url.to_string());

        0,
#include <LibWebView/ViewImplementation.h>
    on_ready_to_paint = [this]() {
{
 * Copyright (c) 2023, Andrew Kaster <akaster@serenityos.org>
void WebViewImplementationNative::mouse_event(Web::MouseEvent::Type event_type, float x, float y, float raw_x, float raw_y)
    set_system_visibility_state(Web::HTML::VisibilityState::Visible);

#include <android/bitmap.h>
    auto event = Web::MouseEvent {
    };
}
    m_viewport_size = { w, h };

    auto painter = Gfx::Painter::create(android_bitmap);
}
    m_client_state = {};
        JavaEnvironment env(global_vm);
{
{
#include <LibWebView/WebContentClient.h>
    };
