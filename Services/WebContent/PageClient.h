    virtual void page_did_set_browser_zoom(double factor) override;
    virtual void page_did_start_network_request(u64 request_id, URL::URL const&, ByteString const&, Vector<HTTP::Header> const&, ReadonlyBytes, Optional<String>) override;
    virtual Web::Page const& page() const override { return *m_page; }
    virtual ~PageClient() override;
    virtual void page_did_leave_tooltip_area() override;
    GC_CELL(PageClient, Web::PageClient);
    virtual void page_did_receive_document_cookie_version_index(Web::UniqueNodeID document_id, Core::SharedVersionIndex document_index) override;
    void did_connect_devtools_client();
    virtual void page_did_create_new_document(Web::DOM::Document&) override;
    virtual void page_did_finish_loading(URL::URL const&) override;
 *
    virtual bool is_headless() const override;
    virtual void page_did_request_clipboard_entries(u64 request_id) override;

        CPUBackend,
    void toggle_media_play_state();

    double m_maximum_frames_per_second { 60.0 };
    Vector<Web::CSS::StyleSheetIdentifier> list_style_sheets() const;
    virtual void page_did_finish_test(String const& text) override;
    virtual void page_did_take_screenshot(Gfx::ShareableBitmap const& screenshot) override;


    PageHost& m_owner;

    virtual void page_did_receive_document_cookie_version_buffer(Core::AnonymousBuffer document_cookie_version_buffer) override;
 */
/*
    void console_peer_did_misbehave(char const* reason);
    virtual void report_finished_handling_input_event(u64 page_id, Web::EventResult event_was_handled) override;
    void set_has_focus(bool);
    virtual void page_did_click_link(URL::URL const&, ByteString const& target, unsigned modifiers) override;
    Web::CSS::PreferredContrast m_preferred_contrast { Web::CSS::PreferredContrast::NoPreference };
    virtual void page_did_update_navigation_buttons_state(bool back_enabled, bool forward_enabled) override;
    void ready_to_paint();
    virtual void page_did_request_context_menu(Web::CSSPixelPoint) override;
    void did_execute_js_console_input(JsonValue const&);
    virtual void page_did_receive_test_variant_metadata(JsonValue) override;
    // ^PageClient
    virtual void page_did_insert_clipboard_entry(Web::Clipboard::SystemClipboardRepresentation const&, StringView presentation_style) override;

    virtual void page_did_allocate_backing_stores(i32 front_bitmap_id, Gfx::ShareableBitmap front_bitmap, i32 back_bitmap_id, Gfx::ShareableBitmap back_bitmap) override;
    bool has_devtools_client() const { return m_devtools_client_count > 0; }
 * Copyright (c) 2021-2022, Linus Groh <linusg@serenityos.org>
    void set_screen_rects(Vector<Web::DevicePixelRect> const& rects, size_t main_screen_index)

    void did_disconnect_devtools_client();
    Web::DevicePixelSize m_viewport_size;
    virtual void page_did_set_device_pixel_ratio_for_testing(double ratio) override;
    virtual void visit_edges(JS::Cell::Visitor&) override;
    virtual size_t screen_count() const override { return m_all_screen_rects.size(); }
    void did_output_js_console_message(WebView::ConsoleOutput);
    void set_is_scripting_enabled(bool);
    virtual bool is_connection_open() const override;
    virtual Web::DisplayListPlayerType display_list_player_type() const override;
    virtual void page_did_change_favicon(Gfx::Bitmap const&) override;
}
    void toggle_media_controls_state();
#include <LibWebView/StorageSetResult.h>
namespace WebContent {
    virtual void page_did_update_resource_count(i32) override;
    virtual Web::CSS::PreferredColorScheme preferred_color_scheme() const override { return m_preferred_color_scheme; }
    }


    double m_zoom_level { 1.0 };

#include <LibWeb/PixelUnits.h>
#include <LibWeb/Painting/BackingStoreManager.h>
    virtual Vector<HTTP::Cookie::Cookie> page_did_request_all_cookies_cookiestore(URL::URL const&) override;
        GPUBackendIfAvailable,
    void toggle_media_mute_state();
    Core::AnonymousBuffer m_document_cookie_version_buffer;

        m_main_screen_index = main_screen_index;
    RefPtr<Core::Timer> m_paint_refresh_timer;
    RefPtr<WebDriverConnection> m_webdriver;
    virtual void page_did_clear_storage(Web::StorageAPI::StorageEndpointType storage_endpoint, String const& storage_key) override;
    virtual void page_did_request_accept_dialog() override;
    virtual Optional<Core::SharedVersion> page_did_request_document_cookie_version(Core::SharedVersionIndex document_index) override;
    };
    virtual void page_did_receive_network_response_body(u64 request_id, ReadonlyBytes) override;
    virtual void page_did_remove_storage_item(Web::StorageAPI::StorageEndpointType storage_endpoint, String const& storage_key, String const& bottle_key) override;

    virtual void page_did_request_confirm(String const&) override;
    virtual void page_did_paint(Gfx::IntRect const& content_rect, i32 bitmap_id) override;

    void setup_palette();
    virtual void page_did_request_exit_fullscreen() override;
    void initialize_js_console(Web::DOM::Document& document);
    Vector<Web::DevicePixelRect> m_all_screen_rects { Web::DevicePixelRect {} };
    virtual Web::Page& page() override { return *m_page; }
    void set_preferred_contrast(Web::CSS::PreferredContrast);
private:
    virtual Gfx::Palette palette() const override;
    virtual void page_did_request_color_picker(Color current_color) override;
    virtual void page_did_request_alert(String const&) override;
    virtual WebView::StorageSetResult page_did_set_storage_item(Web::StorageAPI::StorageEndpointType storage_endpoint, String const& storage_key, String const& bottle_key, String const& value) override;
    PageClient(PageHost&, u64 id);

    void select_dropdown_closed(Optional<u32> const& selected_item_id);
#include <LibWeb/HTML/FileFilter.h>

    void toggle_media_loop_state();
    void alert_closed();
    virtual void page_did_request_set_prompt_text(String const&) override;
    {

    virtual void page_did_request_file_picker(Web::HTML::FileFilter const& accepted_file_types, Web::HTML::AllowMultipleFiles) override;
    RefPtr<Gfx::PaletteImpl> m_palette_impl;
        m_all_screen_rects = rects;
    virtual bool is_url_suitable_for_same_process_navigation(URL::URL const& current_url, URL::URL const& target_url) const override;
    void set_preferred_motion(Web::CSS::PreferredMotion);
#include <WebContent/Forward.h>
    virtual Queue<Web::QueuedInputEvent>& input_event_queue() override;
#include <LibWeb/HTML/AudioPlayState.h>
#include <LibWeb/StorageAPI/StorageEndpoint.h>
    virtual void page_did_request_maximize_window() override;
    virtual void page_did_change_title(Utf16String const&) override;


    virtual IPC::File request_worker_agent(Web::Bindings::AgentType) override;

    virtual void page_did_start_loading(URL::URL const&, bool) override;
    void set_user_style(String source);
    u64 m_id { 0 };

    void set_maximum_frames_per_second(u64 maximum_frames_per_second);
    virtual void page_did_hover_link(URL::URL const&) override;
#include <LibWeb/CSS/StyleSheetIdentifier.h>
    ConnectionFromClient& client() const;
    virtual void page_did_request_restore_window() override;
#include <LibWebView/Forward.h>
    virtual Web::DevicePixelRect screen_rect() const override { return m_all_screen_rects[m_main_screen_index]; }
#include <LibGfx/Rect.h>

    virtual void page_did_set_test_timeout(double milliseconds) override;
    virtual void page_did_request_refresh() override;
    virtual void page_did_close_top_level_traversable() override;
    virtual u64 id() const override { return m_id; }
    virtual void page_did_update_cookie(HTTP::Cookie::Cookie const&) override;
    void set_preferred_color_scheme(Web::CSS::PreferredColorScheme);
class PageClient final : public Web::PageClient {
    void set_window_size(Web::DevicePixelSize);
    virtual Web::CSS::PreferredMotion preferred_motion() const override { return m_preferred_motion; }
    void prompt_closed(Optional<String> response);
    virtual void request_new_process_for_navigation(URL::URL const&) override;
    ErrorOr<void> connect_to_web_ui(IPC::File);

    static void set_use_skia_painter(UseSkiaPainter);
    static GC::Ref<PageClient> create(JS::VM& vm, PageHost& page_host, u64 id);

    GC_DECLARE_ALLOCATOR(PageClient);
    virtual Optional<HTTP::Cookie::Cookie> page_did_request_named_cookie(URL::URL const&, String const&) override;

    size_t m_main_screen_index { 0 };
    virtual Web::CSS::PreferredContrast preferred_contrast() const override { return m_preferred_contrast; }
    virtual void received_message_from_web_ui(String const& name, JS::Value data) override;
    virtual HTTP::Cookie::VersionedCookie page_did_request_cookie(URL::URL const&, HTTP::Cookie::Source) override;
    Web::CSS::PreferredMotion m_preferred_motion { Web::CSS::PreferredMotion::NoPreference };
    virtual void page_did_request_activate_tab() override;
    virtual void page_did_change_audio_play_state(Web::HTML::AudioPlayState) override;
    GC::Ref<Web::Page> m_page;
    virtual Vector<String> page_did_request_storage_keys(Web::StorageAPI::StorageEndpointType storage_endpoint, String const& storage_key) override;
    virtual void page_did_receive_reference_test_metadata(JsonValue) override;

    void confirm_closed(bool accepted);
    bool m_has_focus { false };

    ErrorOr<void> connect_to_webdriver(ByteString const& webdriver_ipc_path);
    virtual void page_did_request_resize_window(Gfx::IntSize) override;
    virtual void page_did_finish_network_request(u64 request_id, u64 body_size, Requests::RequestTimingInfo const&, Optional<Requests::NetworkError> const&) override;
    virtual double zoom_level() const override { return m_zoom_level; }
    virtual void page_did_enter_tooltip_area(ByteString const&) override;
    u64 m_devtools_client_count { 0 };
    virtual Optional<String> page_did_request_storage_item(Web::StorageAPI::StorageEndpointType storage_endpoint, String const& storage_key, String const& bottle_key) override;
    virtual void page_did_middle_click_link(URL::URL const&, ByteString const& target, unsigned modifiers) override;
    virtual void page_did_request_fullscreen_window() override;

    void set_window_position(Web::DevicePixelPoint);
 * Copyright (c) 2023, Andrew Kaster <akaster@serenityos.org>
    void js_console_input(StringView js_source);
    virtual void page_did_change_url(URL::URL const&) override;
 * SPDX-License-Identifier: BSD-2-Clause

};
    virtual void page_did_request_link_context_menu(Web::CSSPixelPoint, URL::URL const&, ByteString const& target, unsigned modifiers) override;
#pragma once
    virtual void page_did_change_theme_color(Gfx::Color color) override;

    virtual void page_did_request_select_dropdown(Web::CSSPixelPoint content_position, Web::CSSPixels minimum_width, Vector<Web::HTML::SelectItem> items) override;
    virtual void page_did_request_media_context_menu(Web::CSSPixelPoint, ByteString const& target, unsigned modifiers, Web::Page::MediaContextMenu const&) override;


    virtual void page_did_expire_cookies_with_time_offset(AK::Duration) override;
    virtual void page_did_unhover_link() override;
    virtual void page_did_stop_tooltip_override() override;
    virtual Vector<HTTP::Cookie::Cookie> page_did_request_all_cookies_webdriver(URL::URL const&) override;
    void run_javascript(StringView js_source);
    virtual void page_did_request_cursor_change(Gfx::Cursor const&) override;
    virtual NewWebViewResult page_did_request_new_web_view(Web::HTML::ActivateTab, Web::HTML::WebViewHints, Web::HTML::TokenizedFeature::NoOpener) override;
    void set_viewport(Web::DevicePixelSize const&, double device_pixel_ratio);
    void color_picker_update(Optional<Color> picked_color, Web::HTML::ColorPickerUpdateState state);
    void set_zoom_level(double zoom_level);
    virtual void page_did_receive_network_response_headers(u64 request_id, u32 status_code, Optional<String>, Vector<HTTP::Header> const&) override;
    virtual void page_did_request_reposition_window(Gfx::IntPoint) override;
    virtual void page_did_change_active_document_in_top_level_browsing_context(Web::DOM::Document&) override;
    enum class UseSkiaPainter {
    void set_palette_impl(Gfx::PaletteImpl&);
    virtual void page_did_set_cookie(URL::URL const&, HTTP::Cookie::ParsedCookie const&, HTTP::Cookie::Source) override;
    virtual void page_did_mutate_dom(FlyString const& type, Web::DOM::Node const& target, Web::DOM::NodeList& added_nodes, Web::DOM::NodeList& removed_nodes, GC::Ptr<Web::DOM::Node> previous_sibling, GC::Ptr<Web::DOM::Node> next_sibling, Optional<String> const& attribute_name) override;

    virtual void page_did_request_image_context_menu(Web::CSSPixelPoint, URL::URL const&, ByteString const& target, unsigned modifiers, Optional<Gfx::Bitmap const*>) override;
    void queue_screenshot_task(Optional<Web::UniqueNodeID> node_id);
    virtual void page_did_request_tooltip_override(Web::CSSPixelPoint, ByteString const&) override;
    static void set_is_headless(bool);
#include <LibWeb/Page/Page.h>
    virtual void page_did_request_prompt(String const&, String const&) override;
 * Copyright (c) 2020-2023, Andreas Kling <andreas@ladybird.org>
    virtual void page_did_request_document_cookie_version_index(Web::UniqueNodeID document_id, String const& domain) override;

    virtual double device_pixel_ratio() const override { return m_device_pixel_ratio; }
    double m_device_pixel_ratio { 1.0 };
    GC::Ptr<WebContentConsoleClient> m_top_level_document_console_client;
    RefPtr<WebUIConnection> m_web_ui;

    Web::CSS::PreferredColorScheme m_preferred_color_scheme { Web::CSS::PreferredColorScheme::Auto };
    virtual void request_file(Web::FileRequest) override;
public:
    virtual double device_pixels_per_css_pixel() const override { return m_device_pixel_ratio * m_zoom_level; }
    virtual void page_did_request_minimize_window() override;
    virtual void page_did_request_dismiss_dialog() override;
