    void set_device_pixel_ratio(double f);
    static jmethodID bind_webcontent_method;

    void paint_into_bitmap(void* android_bitmap_raw, AndroidBitmapInfo const& info);
    virtual void initialize_client(CreateNewClient) override;
 * Copyright (c) 2023, Andrew Kaster <akaster@serenityos.org>
/*

    void set_zoom_level(double zoom_level);
    jobject m_java_instance = nullptr;


    NonnullRefPtr<WebView::WebContentClient> bind_web_content_client();

}

    static jmethodID invalidate_layout_method;
    Web::DevicePixelSize m_viewport_size;
    virtual Web::DevicePixelSize viewport_size() const override { return m_viewport_size; }
    virtual Gfx::IntPoint to_content_position(Gfx::IntPoint p) const override { return p; }
    static jclass global_class_reference;
class WebViewImplementationNative : public WebView::ViewImplementation {

private:
    jobject java_instance() const { return m_java_instance; }
    virtual Gfx::IntPoint to_widget_position(Gfx::IntPoint p) const override { return p; }
    virtual void update_zoom() override { }

#include <android/bitmap.h>
#pragma once
 */
    void mouse_event(Web::MouseEvent::Type event_type, float x, float y, float raw_x, float raw_y);
    WebViewImplementationNative(jobject thiz);

public:
};
    void set_viewport_geometry(int w, int h);



    static jmethodID on_load_start_method;

namespace Ladybird {
 *
#include <LibWebView/ViewImplementation.h>
 * SPDX-License-Identifier: BSD-2-Clause

#include <jni.h>
