template<typename T>
    m_device_pixel_ratio = device_pixel_ratio;
#include <Interface/LadybirdWebViewBridge.h>

#include <LibIPC/File.h>
 *
WebViewBridge::~WebViewBridge() = default;
        client().async_update_screen_rects(m_client_state.page_index, m_screen_rects, 0);
#include <LibGfx/Font/FontDatabase.h>
}

    event.position = to_content_position(event.position.to_type<int>()).to_type<Web::DevicePixels>();
    Gfx::Bitmap const* bitmap = nullptr;
 */
    ViewImplementation::enqueue_input_event(move(event));
{
    if (m_client_state.has_usable_bitmap) {

void WebViewBridge::initialize_client(CreateNewClient create_new_client)
WebViewBridge::WebViewBridge(Vector<Web::DevicePixelRect> screen_rects, double device_pixel_ratio, u64 maximum_frames_per_second)
    void* iosurface_ref = nullptr;
void WebViewBridge::update_zoom()
{

        bitmap_size = m_backup_bitmap_size.to_type<int>();
}
Optional<WebViewBridge::Paintable> WebViewBridge::paintable()
    client().async_set_maximum_frames_per_second(m_client_state.page_index, maximum_frames_per_second);
    return m_viewport_size.to_type<Web::DevicePixels>();
}
#include <LibGfx/Rect.h>
}

        on_zoom_level_changed();
 * SPDX-License-Identifier: BSD-2-Clause
void WebViewBridge::exit_fullscreen()
{
        bitmap = m_backup_bitmap.ptr();
    m_maximum_frames_per_second = static_cast<double>(maximum_frames_per_second);
Web::DevicePixelSize WebViewBridge::viewport_size() const
{

}


        bitmap_size = m_client_state.front_bitmap.last_painted_size.to_type<int>();
}

Gfx::IntPoint WebViewBridge::to_content_position(Gfx::IntPoint widget_position) const
{

    m_client_state.page_index = page_index;



}
    m_maximum_frames_per_second = static_cast<double>(maximum_frames_per_second);
}
void WebViewBridge::enqueue_input_event(Web::PinchEvent event)
{
static T scale_for_device(T size, double device_pixel_ratio)

void WebViewBridge::enqueue_input_event(Web::DragEvent event)

    Gfx::IntSize bitmap_size;
    m_viewport_size = viewport_rect.size();
#import <Interface/Palette.h>

namespace Ladybird {
    client().async_update_system_theme(m_client_state.page_index, move(theme));

{
    auto theme = create_system_palette();
 * Copyright (c) 2023-2024, Tim Flynn <trflynn89@serenityos.org>
}

    if (on_zoom_level_changed)
    ViewImplementation::enqueue_input_event(move(event));
    ViewImplementation::enqueue_input_event(move(event));
ErrorOr<NonnullOwnPtr<WebViewBridge>> WebViewBridge::create(Vector<Web::DevicePixelRect> screen_rects, double device_pixel_ratio, u64 maximum_frames_per_second)

{
    : m_screen_rects(move(screen_rects))
    return scale_for_device(widget_position, device_pixel_ratio());
}
    ViewImplementation::enqueue_input_event(move(event));
    m_zoom_level = zoom_level;
    m_device_pixel_ratio = device_pixel_ratio;
{
    if (!bitmap)
    return scale_for_device(content_position, inverse_device_pixel_ratio());
void WebViewBridge::set_viewport_rect(Gfx::IntRect viewport_rect)
{
    }
{
{

    } else {

}
        return {};
}
{
void WebViewBridge::enqueue_input_event(Web::MouseEvent event)
void WebViewBridge::set_maximum_frames_per_second(u64 maximum_frames_per_second)

        // FIXME: Update the screens again if they ever change.
    update_palette();
}
    }
    event.screen_position = to_content_position(event.screen_position.to_type<int>()).to_type<Web::DevicePixels>();
{
}
void WebViewBridge::set_zoom_level(double zoom_level)
    WebView::ViewImplementation::update_zoom();

void WebViewBridge::enqueue_input_event(Web::KeyEvent event)
    ViewImplementation::initialize_client(create_new_client);
/*
void WebViewBridge::set_device_pixel_ratio(double device_pixel_ratio)
{
    m_client_state.client = parent.client();

}
        iosurface_ref = m_client_state.front_bitmap.iosurface_ref;
    event.position = to_content_position(event.position.to_type<int>()).to_type<Web::DevicePixels>();

}
    handle_resize();
    return size.template to_type<double>().scaled(device_pixel_ratio).template to_type<int>();
{
#include <LibWebView/Application.h>
}
    client().async_exit_fullscreen(m_client_state.page_index);
    return Paintable { *bitmap, bitmap_size, iosurface_ref };
    event.screen_position = to_content_position(event.screen_position.to_type<int>()).to_type<Web::DevicePixels>();
    update_zoom();
}
Gfx::IntPoint WebViewBridge::to_widget_position(Gfx::IntPoint content_position) const

}
    viewport_rect.set_size(scale_for_device(viewport_rect.size(), device_pixel_ratio()));


{

{
}
        bitmap = m_client_state.front_bitmap.bitmap.ptr();

}
{

    initialize_client(CreateNewClient::No);
void WebViewBridge::update_palette()
{
    return adopt_nonnull_own_or_enomem(new (nothrow) WebViewBridge(move(screen_rects), device_pixel_ratio, maximum_frames_per_second));
    if (!m_screen_rects.is_empty()) {
void WebViewBridge::initialize_client_as_child(WebViewBridge& parent, u64 page_index)
