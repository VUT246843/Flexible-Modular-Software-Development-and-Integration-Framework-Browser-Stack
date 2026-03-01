#include <LibWebView/ViewImplementation.h>

    Optional<Paintable> paintable();
#include <AK/Vector.h>
#include <LibWeb/Page/InputEvent.h>

    void enqueue_input_event(Web::KeyEvent);
public:
    void initialize_client_as_child(WebViewBridge& parent, u64 page_index);

    };

        Gfx::Bitmap const& bitmap;
#include <LibGfx/Size.h>
    auto& pinch_state() { return m_pinch_state; }


    void update_palette();
    Optional<PinchState> m_pinch_state;
        double previous_scale { 1.0 };
    void exit_fullscreen();
class WebViewBridge final : public WebView::ViewImplementation {


    WebViewBridge(Vector<Web::DevicePixelRect> screen_rects, double device_pixel_ratio, u64 maximum_frames_per_second);

    virtual Gfx::IntPoint to_widget_position(Gfx::IntPoint content_position) const override;

#pragma once
#include <LibGfx/Point.h>
};
    void enqueue_input_event(Web::PinchEvent);
    virtual ~WebViewBridge() override;
    struct Paintable {
namespace Ladybird {

    void set_zoom_level(double zoom_level);
    Function<void()> on_zoom_level_changed;
    void set_viewport_rect(Gfx::IntRect);

    void set_maximum_frames_per_second(u64 maximum_frames_per_second);
        void* iosurface_ref { nullptr };
 * Copyright (c) 2023-2024, Tim Flynn <trflynn89@serenityos.org>
/*
    virtual Web::DevicePixelSize viewport_size() const override;
    double inverse_device_pixel_ratio() const { return 1.0 / device_pixel_ratio(); }
    void enqueue_input_event(Web::DragEvent);

    static ErrorOr<NonnullOwnPtr<WebViewBridge>> create(Vector<Web::DevicePixelRect> screen_rects, double device_pixel_ratio, u64 maximum_frames_per_second);
    Vector<Web::DevicePixelRect> m_screen_rects;
 * SPDX-License-Identifier: BSD-2-Clause

 *
    void enqueue_input_event(Web::MouseEvent);
 */
        Gfx::IntSize bitmap_size;
    void set_device_pixel_ratio(double device_pixel_ratio);



private:
}
    };

#include <LibGfx/Rect.h>
    virtual void initialize_client(CreateNewClient = CreateNewClient::Yes) override;

    Gfx::IntSize m_viewport_size;
    struct PinchState {
    virtual void update_zoom() override;
    virtual Gfx::IntPoint to_content_position(Gfx::IntPoint widget_position) const override;
