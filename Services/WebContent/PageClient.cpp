
}
    client().async_did_finish_network_request(m_id, request_id, body_size, timing_info, network_error);
    if (auto* document = page().top_level_browsing_context().active_document()) {
    // FIXME: This removes the decimal part, so the refresh interval will actually be higher than the maximum FPS.
}
    client().async_did_request_link_context_menu(m_id, page().css_to_device_point(content_position).to_type<int>(), url, target, modifiers);
    page().set_is_scripting_enabled(is_scripting_enabled);
    client().async_did_request_clipboard_entries(m_id, request_id);
                .url = import_rule->href(),
#include <LibWeb/DOM/Document.h>


                .type = Web::CSS::StyleSheetIdentifier::Type::ImportRule,
    auto const* document = page().top_level_browsing_context().active_document();
{
void PageClient::page_did_stop_tooltip_override()
    auto response = client().send_sync_but_allow_failure<Messages::WebContentClient::DidRequestCookie>(m_id, url, source);
    client().async_did_paint(m_id, content_rect, bitmap_id);

{
    if (m_top_level_document_console_client)
    client().async_did_update_resource_count(m_id, count_waiting);
    return response->take_value();
    client().async_did_change_favicon(m_id, favicon.to_shareable_bitmap());
void PageClient::set_use_skia_painter(UseSkiaPainter use_skia_painter)
{
{
ErrorOr<void> PageClient::connect_to_web_ui(IPC::File web_ui_socket)
}


}
        m_webdriver->page_did_open_dialog({});
}
}

}
void PageClient::page_did_request_color_picker(Color current_color)
    client().async_did_hover_link(m_id, url);

    client().async_did_change_title(m_id, title);
    return client().did_request_named_cookie(url, name);
}
void PageClient::set_window_position(Web::DevicePixelPoint position)
void PageClient::page_did_change_theme_color(Gfx::Color color)
    if (auto* document = page().top_level_browsing_context().active_document())
            });
{
    m_paint_refresh_timer = Core::Timer::create_repeating(refresh_interval, [] {

void PageClient::set_user_style(String source)
    case UseSkiaPainter::CPUBackend:
void PageClient::page_did_take_screenshot(Gfx::ShareableBitmap const& screenshot)
}
    // Since the above (test-only) IPC is async, we reset the document cookie version now to avoid a stale cache.


    if (document.is_temporary_document_for_fragment_parsing())
        } else if (is<Web::HTML::HTMLLinkElement>(node)) {
    Optional<u64> page_id;
    if (!response) {


    client().async_did_request_cursor_change(m_id, cursor);

{

        dbgln("WebContent client disconnected during DidSetStorageItem. Exiting peacefully.");

    results.append({
        document->set_needs_media_query_evaluation();
    m_preferred_motion = motion;


{


void PageClient::page_did_set_cookie(URL::URL const& url, HTTP::Cookie::ParsedCookie const& cookie, HTTP::Cookie::Source source)
    page().toggle_media_play_state();
{
    page().top_level_traversable()->set_viewport_size(page().device_to_css_size(m_viewport_size), Web::InvalidateDisplayList::Yes);
{

#include <WebContent/DevToolsConsoleClient.h>
{
    switch (s_use_skia_painter) {

{
}
}
{
        auto const& element = as<Web::DOM::Element>(target);
{
    return {};

    if (!active_document)
{
}
void PageClient::set_is_scripting_enabled(bool is_scripting_enabled)
}
    m_palette_impl = Gfx::PaletteImpl::create_with_anonymous_buffer(buffer);
            .type = Web::CSS::StyleSheetIdentifier::Type::UserAgent,

        exit(0);

    if (document) {
    if (auto* document = page().top_level_browsing_context().active_document()) {
    auto& new_client = m_owner.create_page();
 * Copyright (c) 2024, Sam Atkins <sam@ladybird.org>
{
    document.set_console_client(console_client);
    } else if (type == Web::DOM::MutationType::childList) {
}


        document->invalidate_style(Web::DOM::StyleInvalidationReason::SettingsChange);
{
}
        // FIXME: For now, just create a new page in the same process anyway

{

    }
{
}
        document->set_needs_media_query_evaluation();
{
#include <AK/JsonValue.h>


    return response->result();
}
bool PageClient::is_connection_open() const
Optional<String> PageClient::page_did_request_storage_item(Web::StorageAPI::StorageEndpointType storage_endpoint, String const& storage_key, String const& bottle_key)
{
void PageClient::request_file(Web::FileRequest file_request)
    if (no_opener == Web::HTML::TokenizedFeature::NoOpener::Yes) {
    Optional<Gfx::ShareableBitmap> bitmap;
}
        mutation = WebView::AttributeMutation { *attribute_name, element.attribute(*attribute_name) };
    theme->color[to_underlying(Gfx::ColorRole::WindowText)] = Color(Color::Cyan).value();
void PageClient::ready_to_paint()
    client().async_did_finish_loading(m_id, url);
}
void PageClient::setup_palette()
    auto base_url = settings.api_base_url();
}
    }
        }
 *
void PageClient::console_peer_did_misbehave(char const* reason)
    client().async_did_mutate_dom(m_id, { type.to_string(), target.unique_id(), move(serialized_target), mutation.release_value() });
{
    --m_devtools_client_count;
IPC::File PageClient::request_worker_agent(Web::Bindings::AgentType type)
    traversable->set_pending_set_browser_zoom_request(true);

        dbgln("WebContent client disconnected during DidRequestCookie. Exiting peacefully.");
{
}
    }
    auto device_position = page().css_to_device_point(position);
    });
    auto response = client().send_sync_but_allow_failure<Messages::WebContentClient::RequestWorkerAgent>(m_id, type);

}
void PageClient::received_message_from_web_ui(String const& name, JS::Value data)
void PageClient::did_output_js_console_message(WebView::ConsoleOutput console_output)
void PageClient::page_did_enter_tooltip_area(ByteString const& title)
void PageClient::page_did_request_confirm(String const& message)
{
{

    page().toggle_media_controls_state();
Web::DisplayListPlayerType PageClient::display_list_player_type() const
        valid = false;
    auto invalidate = m_device_pixel_ratio != device_pixel_ratio

        if (node->is_html_style_element() || node->is_svg_style_element()) {

    m_preferred_contrast = contrast;
{
    }



    m_paint_refresh_timer->set_interval(refresh_interval);
    client().async_did_leave_tooltip_area(m_id);
void PageClient::page_did_middle_click_link(URL::URL const& url, ByteString const& target, unsigned modifiers)
void PageClient::page_did_allocate_backing_stores(i32 front_bitmap_id, Gfx::ShareableBitmap front_bitmap, i32 back_bitmap_id, Gfx::ShareableBitmap back_bitmap)

    client().async_did_insert_clipboard_entry(m_id, entry, presentation_style);
{
}
        m_webdriver->page_did_open_dialog({});
{
}
void PageClient::page_did_request_maximize_window()

        .type = Web::CSS::StyleSheetIdentifier::Type::UserAgent,
void PageClient::page_did_update_navigation_buttons_state(bool back_enabled, bool forward_enabled)

Optional<Core::SharedVersion> PageClient::page_did_request_document_cookie_version(Core::SharedVersionIndex document_index)
    }
    auto& realm = document.realm();
    return Gfx::Palette(*m_palette_impl);
#include <LibWeb/Layout/Viewport.h>

    if (m_webdriver)
void PageClient::toggle_media_play_state()
    visitor.visit(m_top_level_document_console_client);
    // FIXME: Rename this IPC call
    if (type == Web::DOM::MutationType::attributes) {

}

    client().async_did_take_screenshot(m_id, screenshot);
void PageClient::select_dropdown_closed(Optional<u32> const& selected_item_id)
}

    client().async_did_click_link(m_id, url, target, modifiers);
}
    //        For example, 60 FPS = 1000ms / 60 = 16.6666...ms, but it will become 16ms, making the interval equivalent

            identifier.type = Web::CSS::StyleSheetIdentifier::Type::StyleElement;
void PageClient::visit_edges(JS::Cell::Visitor& visitor)
}
void PageClient::page_did_request_fullscreen_window()
    m_palette_impl = impl;

/*

void PageClient::prompt_closed(Optional<String> response)
    return WebView::is_url_suitable_for_same_process_navigation(current_url, target_url);
    client().async_did_request_document_cookie_version_index(m_id, document_id.value(), domain);
void PageClient::page_did_hover_link(URL::URL const& url)
 * Copyright (c) 2020-2023, Andreas Kling <andreas@ladybird.org>
        .url = "MathML/Default.css"_string,
    client().async_did_unhover_link(m_id);
    m_maximum_frames_per_second = maximum_frames_per_second;
        document->reset_cookie_version();
{
}

    auto console_object = realm.intrinsics().console_object();

{
}
void PageClient::report_finished_handling_input_event(u64 page_id, Web::EventResult event_was_handled)
        identifier.type = Web::CSS::StyleSheetIdentifier::Type::ImportRule;
void PageClient::page_did_clear_storage(Web::StorageAPI::StorageEndpointType storage_endpoint, String const& storage_key)
    client().async_did_request_refresh(m_id);

    }
{
        auto& web_content_console_client = as<WebContentConsoleClient>(*console_client);
{
void PageClient::toggle_media_mute_state()
}

void PageClient::set_viewport(Web::DevicePixelSize const& size, double device_pixel_ratio)
}

#include <LibWeb/Painting/PaintableBox.h>
    client().async_did_request_restore_window(m_id);
}

    client().async_did_request_tooltip_override(m_id, { device_position.x(), device_position.y() }, title);
    Optional<WebView::Mutation::Type> mutation;
        return;

}
    setup_palette();
void PageClient::page_did_finish_test(String const& text)
{
        Vector<Web::UniqueNodeID> added;
    if (!response) {
}
{
void PageClient::set_palette_impl(Gfx::PaletteImpl& impl)
#include <AK/JsonObjectSerializer.h>
#include <LibWeb/DOM/CharacterData.h>

        VERIFY(attribute_name.has_value());
{
        results.append(move(identifier));
    client().async_did_leave_tooltip_area(m_id);
    return client().is_open();
    return client().did_request_all_cookies_cookiestore(url);
    return vm.heap().allocate<PageClient>(page_host, id);
    }

{
{
}
    // Let evaluationStatus be the result of running the classic script script.
    client().async_did_request_fullscreen_window(m_id);
{
        document->set_needs_media_query_evaluation();


    client().async_did_finish_handling_input_event(page_id, event_was_handled);
void PageClient::did_disconnect_devtools_client()
        .type = Web::CSS::StyleSheetIdentifier::Type::UserAgent,
            results.append({
{

void PageClient::page_did_request_file_picker(Web::HTML::FileFilter const& accepted_file_types, Web::HTML::AllowMultipleFiles allow_multiple_files)
void PageClient::page_did_change_title(Utf16String const& title)
        dbgln("WebContent client disconnected during DidRemoveStorageItem. Exiting peacefully.");
        exit(0);
void PageClient::page_did_unhover_link()
}
    } else if (auto* node = sheet.owner_node()) {
}
    ++m_devtools_client_count;
void PageClient::page_did_request_tooltip_override(Web::CSSPixelPoint position, ByteString const& title)

            identifier.type = Web::CSS::StyleSheetIdentifier::Type::StyleElement;
}
#include <WebContent/PageHost.h>
void PageClient::did_connect_devtools_client()
}

{
void PageClient::page_did_request_resize_window(Gfx::IntSize size)
void PageClient::set_maximum_frames_per_second(u64 maximum_frames_per_second)
{
    set_viewport(m_viewport_size, ratio);
    VERIFY(m_paint_refresh_timer);
}
        exit(0);
    auto* active_document = page().top_level_browsing_context().active_document();
Vector<HTTP::Cookie::Cookie> PageClient::page_did_request_all_cookies_webdriver(URL::URL const& url)
WebView::StorageSetResult PageClient::page_did_set_storage_item(Web::StorageAPI::StorageEndpointType storage_endpoint, String const& storage_key, String const& bottle_key, String const& value)
{
}



        exit(0);
void PageClient::page_did_mutate_dom(FlyString const& type, Web::DOM::Node const& target, Web::DOM::NodeList& added_nodes, Web::DOM::NodeList& removed_nodes, GC::Ptr<Web::DOM::Node>, GC::Ptr<Web::DOM::Node>, Optional<String> const& attribute_name)
#include <LibJS/Runtime/ConsoleObject.h>
        dbgln("WebContent client disconnected during DidSetCookie. Exiting peacefully.");
    if (evaluation_status.is_error())
    Base::visit_edges(visitor);
    // User style

#include <LibWeb/DOM/Element.h>
    }
void PageClient::page_did_paint(Gfx::IntRect const& content_rect, i32 bitmap_id)
    if (!response) {

}
{
        added.ensure_capacity(added_nodes.length());
}
    client().async_did_request_context_menu(m_id, page().css_to_device_point(content_position).to_type<int>());
}
void PageClient::set_is_headless(bool is_headless)
    }
}
void PageClient::run_javascript(StringView js_source)
}
    auto buffer_or_error = Core::AnonymousBuffer::create_with_size(sizeof(Gfx::SystemTheme));
    page().set_user_style(source);
            identifier.url = sheet_url.release_value();
        identifier.dom_element_unique_id = node->unique_id();
    StringBuilder builder;
{
{
    return m_owner.client();
{
}
    if (bitmap_pointer.has_value() && bitmap_pointer.value())
    Web::CSS::StyleSheetIdentifier identifier {};
            .url = "CSS/QuirksMode.css"_string,
{
    page().prompt_closed(move(response));
void PageClient::page_did_request_dismiss_dialog()
            added.unchecked_append(added_nodes.item(i)->unique_id());
void PageClient::page_did_request_image_context_menu(Web::CSSPixelPoint content_position, URL::URL const& url, ByteString const& target, unsigned modifiers, Optional<Gfx::Bitmap const*> bitmap_pointer)
        return Web::DisplayListPlayerType::SkiaCPU;

        return Web::DisplayListPlayerType::SkiaGPUIfAvailable;
{

 */


    VERIFY(!m_webdriver);
        });
    auto response = client().send_sync_but_allow_failure<Messages::WebContentClient::DidRemoveStorageItem>(storage_endpoint, storage_key, bottle_key);
        .type = Web::CSS::StyleSheetIdentifier::Type::UserAgent,

void PageClient::page_did_request_context_menu(Web::CSSPixelPoint content_position)
    // Let settings be browsingContext's active document's relevant settings object.
void PageClient::page_did_change_url(URL::URL const& url)
void PageClient::page_did_set_test_timeout(double milliseconds)
        dbgln("WebContent client disconnected during DidRequestStorageKeys. Exiting peacefully.");
        return;
{
    auto* active_document = page().top_level_browsing_context().active_document();
    if (valid) {
    client().async_did_update_navigation_buttons_state(m_id, back_enabled, forward_enabled);
    client().async_did_request_color_picker(m_id, current_color);
        if (import_rule->loaded_style_sheet()) {
{

void PageClient::queue_screenshot_task(Optional<Web::UniqueNodeID> node_id)


    // Let baseURL be settings's API base URL.
        .url = "CSS/Default.css"_string,
    //        For example, 60 FPS = 1000ms / 60 = 16.6666...ms, but it will become 16ms, making the interval equivalent
}



    if (!response) {
{

}
PageClient::PageClient(PageHost& owner, u64 id)
 * Copyright (c) 2023, Andrew Kaster <akaster@serenityos.org>
    client().async_did_change_url(m_id, url);
{
}


{
void PageClient::page_did_set_device_pixel_ratio_for_testing(double ratio)
        dbgln("WebContent client disconnected during DidRequestStorageItem. Exiting peacefully.");

}
    results.append({
void PageClient::page_did_receive_document_cookie_version_index(Web::UniqueNodeID document_id, Core::SharedVersionIndex document_index)
    default:
{
}
    client().async_did_request_resize_window(m_id, size);
#include <LibGfx/ShareableBitmap.h>
Vector<HTTP::Cookie::Cookie> PageClient::page_did_request_all_cookies_cookiestore(URL::URL const& url)

        Vector<Web::UniqueNodeID> removed;

        m_top_level_document_console_client->handle_input(js_source);
        VERIFY_NOT_REACHED();
    }
    client().async_did_receive_reference_test_metadata(m_id, metadata);

}

        if (auto sheet_url = sheet.href(); sheet_url.has_value())
static void gather_style_sheets(Vector<Web::CSS::StyleSheetIdentifier>& results, Web::CSS::CSSStyleSheet& sheet)

}
void PageClient::page_did_request_alert(String const& message)
    int refresh_interval = static_cast<int>(1000.0 / m_maximum_frames_per_second);
void PageClient::page_did_click_link(URL::URL const& url, ByteString const& target, unsigned modifiers)
    client().async_did_change_audio_play_state(m_id, play_state);

    });
{
    initialize_js_console(document);
}


    }
void PageClient::page_did_change_active_document_in_top_level_browsing_context(Web::DOM::Document& document)
    client().async_did_request_minimize_window(m_id);


void PageClient::page_did_request_accept_dialog()

#include <LibWeb/HTML/Scripting/ClassicScript.h>
}

void PageClient::page_did_insert_clipboard_entry(Web::Clipboard::SystemClipboardRepresentation const& entry, StringView presentation_style)
#include <LibWebView/ViewImplementation.h>
{
void PageClient::set_zoom_level(double zoom_level)
        exit(0);



void PageClient::page_did_receive_network_response_headers(u64 request_id, u32 status_code, Optional<String> reason_phrase, Vector<HTTP::Header> const& response_headers)
        Web::HTML::main_thread_event_loop().queue_task_to_update_the_rendering();
}
}
    return s_is_headless;
            identifier.type = Web::CSS::StyleSheetIdentifier::Type::LinkElement;
}
{
void PageClient::set_preferred_motion(Web::CSS::PreferredMotion motion)
{
{

    client().async_did_enter_tooltip_area(m_id, title);
    }
{
#include <LibGfx/Bitmap.h>
{

    , m_id(id)
{
    client().async_did_request_prompt(m_id, message, default_);
{
#include <LibWeb/InvalidateDisplayList.h>
{
        ? Web::InvalidateDisplayList::Yes
}
}
{
{

#include <WebContent/WebDriverConnection.h>

{
void PageClient::toggle_media_loop_state()
}
        }
    client().async_did_request_alert(m_id, message);
    return response->take_socket();

}

    if (!response) {

}


        bitmap = bitmap_pointer.value()->to_shareable_bitmap();
    client().async_did_expire_cookies_with_time_offset(offset);
void PageClient::page_did_receive_reference_test_metadata(JsonValue metadata)
{
void PageClient::page_did_request_minimize_window()
#include <LibWeb/DOM/NodeList.h>
            removed.unchecked_append(removed_nodes.item(i)->unique_id());
{
{
        dbgln("Style sheet has no owner rule or owner node; skipping");
void PageClient::page_did_request_select_dropdown(Web::CSSPixelPoint content_position, Web::CSSPixels minimum_width, Vector<Web::HTML::SelectItem> items)
#include <LibWeb/HTML/HTMLLinkElement.h>

    auto response = client().send_sync_but_allow_failure<Messages::WebContentClient::DidRequestStorageItem>(storage_endpoint, storage_key, bottle_key);
Queue<Web::QueuedInputEvent>& PageClient::input_event_queue()
        } else {
{
    if (!response) {


Gfx::Palette PageClient::palette() const
    client().async_did_start_network_request(m_id, request_id, url, method, request_headers, request_body, move(initiator_type));

{
    VERIFY(!m_web_ui);
    m_webdriver = TRY(WebDriverConnection::connect(*this, webdriver_ipc_path));
    return Core::get_shared_version(m_document_cookie_version_buffer, document_index);

    client().async_did_allocate_backing_stores(m_id, front_bitmap_id, front_bitmap, back_bitmap_id, back_bitmap);
    auto script = Web::HTML::ClassicScript::create("(client connection run_javascript)", js_source, settings.realm(), move(base_url));
        removed.ensure_capacity(removed_nodes.length());
}
}
GC_DEFINE_ALLOCATOR(PageClient);
void PageClient::page_did_request_refresh()
}
void PageClient::page_did_request_prompt(String const& message, String const& default_)
    int refresh_interval = static_cast<int>(1000.0 / m_maximum_frames_per_second);
    if (auto* document = page().top_level_browsing_context().active_document())
}


    auto& settings = active_document->relevant_settings_object();
    page().confirm_closed(accepted);

}
void PageClient::page_did_request_exit_fullscreen()
    client().async_did_change_theme_color(m_id, color);
    }));

    page().set_window_position(position);
void PageClient::toggle_media_controls_state()
 * Copyright (c) 2021-2022, Linus Groh <linusg@serenityos.org>

{
}
}
}
    m_device_pixel_ratio = device_pixel_ratio;

}
}
    // Since the above (test-only) IPC is async, we reset the document cookie version now to avoid a stale cache.
}
    m_web_ui.clear();

    client().async_did_execute_js_console_input(m_id, result);
    client().request_file(m_id, move(file_request));
void PageClient::page_did_change_audio_play_state(Web::HTML::AudioPlayState play_state)
}
    m_owner.remove_page({}, m_id);

    client().async_did_output_js_console_message(m_id, move(console_output));
{
#include <WebContent/WebContentClientEndpoint.h>
    auto console_client = DevToolsConsoleClient::create(document.realm(), console_object->console(), *this);
Optional<HTTP::Cookie::Cookie> PageClient::page_did_request_named_cookie(URL::URL const& url, String const& name)
void PageClient::page_did_change_favicon(Gfx::Bitmap const& favicon)
    page().alert_closed();
void PageClient::page_did_request_cursor_change(Gfx::Cursor const& cursor)
void PageClient::page_did_create_new_document(Web::DOM::Document& document)

        // FIXME: Create an abstraction to let this WebContent process know about a new process we create?
    if (m_webdriver)
}
    client().async_did_request_dismiss_dialog(m_id);
    if (auto* document = as_if<Web::DOM::Document>(Web::DOM::Node::from_unique_id(document_id)))
void PageClient::set_window_size(Web::DevicePixelSize size)
    client().did_misbehave(reason);
{
    auto evaluation_status = script->run();
    page_id = new_client.m_id;


{
    if (page().user_style().has_value()) {
        : Web::InvalidateDisplayList::No;
void PageClient::page_did_finish_network_request(u64 request_id, u64 body_size, Requests::RequestTimingInfo const& timing_info, Optional<Requests::NetworkError> const& network_error)
}
{

    client().async_did_finish_test(m_id, text);
        exit(0);

void PageClient::page_did_leave_tooltip_area()


{
}
{
}
    m_viewport_size = size;
    client().async_did_request_file_picker(m_id, accepted_file_types, allow_multiple_files);
        .url = "SVG/Default.css"_string,
void PageClient::js_console_input(StringView js_source)
}
{
        document->set_cookie_version_index(document_index);
{

    //        to 62.5 FPS.
    // FIXME: What should the filename be here?
}
}
        m_webdriver->page_did_open_dialog({});
}
}
{
        exit(0);

{
    if (!response) {
#include <LibWeb/HTML/TraversableNavigable.h>
        });
{
        results.append({
#include <WebContent/WebUIConnection.h>
    client().async_did_start_loading(m_id, url, is_redirect);
void PageClient::page_did_receive_test_variant_metadata(JsonValue metadata)
void PageClient::page_did_request_reposition_window(Gfx::IntPoint position)
        document->invalidate_style(Web::DOM::StyleInvalidationReason::SettingsChange);
}
    //       It will be GC'd 'later'.


{
    client().async_did_update_cookie(cookie);
{
void PageClient::page_did_request_activate_tab()
static bool s_is_headless { false };
    m_preferred_color_scheme = color_scheme;

    client().async_did_request_exit_fullscreen(m_id);
}
    auto response = client().send_sync_but_allow_failure<Messages::WebContentClient::DidClearStorage>(storage_endpoint, storage_key);

void PageClient::confirm_closed(bool accepted)
        auto console_object = realm.intrinsics().console_object();
    auto response = client().send_sync_but_allow_failure<Messages::WebContentClient::DidRequestNewWebView>(m_id, activate_tab, hints, page_id);
{

    client().async_did_request_maximize_window(m_id);
    auto response = client().send_sync_but_allow_failure<Messages::WebContentClient::DidSetCookie>(url, cookie, source);
{
    }
    client().async_did_set_browser_zoom(m_id, factor);
    auto buffer = buffer_or_error.release_value();
}
    auto& event_loop = Web::HTML::main_thread_event_loop();
#include <WebContent/PageClient.h>
        for (auto& sheet : document->style_sheets().sheets()) {
PageClient::~PageClient() = default;
    client().async_did_request_media_context_menu(m_id, page().css_to_device_point(content_position).to_type<int>(), target, modifiers, menu);
    auto traversable = page().top_level_traversable();
            .type = Web::CSS::StyleSheetIdentifier::Type::UserStyle,
{

        console_object->console().set_client(*console_client);
void PageClient::set_has_focus(bool has_focus)
Vector<String> PageClient::page_did_request_storage_keys(Web::StorageAPI::StorageEndpointType storage_endpoint, String const& storage_key)
bool PageClient::is_url_suitable_for_same_process_navigation(URL::URL const& current_url, URL::URL const& target_url) const
}
{
    results.append({
void PageClient::set_preferred_color_scheme(Web::CSS::PreferredColorScheme color_scheme)
void PageClient::page_did_close_top_level_traversable()
    client().async_did_request_activate_tab(m_id);
    }
#include <WebContent/ConnectionFromClient.h>

{

{
}
{
        m_top_level_document_console_client = web_content_console_client;
    theme->color[to_underlying(Gfx::ColorRole::Window)] = Color(Color::Magenta).value();

        for (auto i = 0u; i < added_nodes.length(); ++i)
{
    }

        identifier.rule_count = sheet.rules().length();

    return {};
    return client().did_request_all_cookies_webdriver(url);
}
    if (!active_document || !active_document->window())
    s_use_skia_painter = use_skia_painter;


}
    // FIXME: Get the proper palette from our peer somehow
    if (!response) {
    // This is partially based on "execute a javascript: URL request" https://html.spec.whatwg.org/multipage/browsing-the-web.html#javascript-protocol

    if (!has_devtools_client())
}
void PageClient::color_picker_update(Optional<Color> picked_color, Web::HTML::ColorPickerUpdateState state)

}

    page().top_level_traversable()->set_viewport_size(page().device_to_css_size(size), invalidate);
}
bool PageClient::is_headless() const
void PageClient::set_preferred_contrast(Web::CSS::PreferredContrast contrast)
}
}
void PageClient::page_did_receive_network_response_body(u64 request_id, ReadonlyBytes data)

void PageClient::initialize_js_console(Web::DOM::Document& document)
}
    } else {
#include <LibWeb/HTML/BrowsingContext.h>
        document->invalidate_style(Web::DOM::StyleInvalidationReason::SettingsChange);
            gather_style_sheets(results, *import_rule->loaded_style_sheet());
    return client().input_event_queue();
    VERIFY(!buffer_or_error.is_error());
namespace WebContent {
    // Let script be the result of creating a classic script given scriptSource, setting's realm, baseURL, and the default classic script fetch options.
    auto serialized_target = MUST(builder.to_string());
    m_has_focus = has_focus;
    m_zoom_level = zoom_level;
    return response->take_cookie();
void PageClient::page_did_update_cookie(HTTP::Cookie::Cookie const& cookie)




    // FIXME: This doesn't pass in "default classic script fetch options"


void PageClient::did_execute_js_console_input(JsonValue const& result)
    auto* theme = buffer.data<Gfx::SystemTheme>();
        auto const& character_data = as<Web::DOM::CharacterData>(target);
    Vector<Web::CSS::StyleSheetIdentifier> results;
    client().async_did_request_reposition_window(m_id, position);
    client().async_did_receive_network_response_body(m_id, request_id, data);

{
    page().select_dropdown_closed(selected_item_id);
        for (auto i = 0u; i < removed_nodes.length(); ++i)
{
#include <LibCore/Timer.h>
        document->reset_cookie_version();

void PageClient::page_did_set_browser_zoom(double factor)
        dbgln("WebContent client disconnected during RequestWorkerAgent. Exiting peacefully.");
            dbgln("Can't identify where style sheet came from; owner node is {}", node->debug_description());
    }
}
        mutation = WebView::CharacterDataMutation { character_data.data().to_utf8_but_should_be_ported_to_utf16() };
#include <LibWeb/CSS/CSSImportRule.h>
{
    if (m_web_ui)
        mutation = WebView::ChildListMutation { move(added), move(removed), target.child_count() };

    return response->take_keys();
void PageClient::page_did_start_loading(URL::URL const& url, bool is_redirect)
#include <LibJS/Console.h>
    page().top_level_traversable()->ready_to_paint();
#include <LibWeb/DOM/MutationType.h>
{
    // FIXME: Support transferring DistinctNumeric over IPC.
void PageClient::alert_closed()

    return results;
{
}
    // NOTE: This only removes the strong reference the PageHost has for this PageClient.

    page().set_window_size(size);
ConnectionFromClient& PageClient::client() const
void PageClient::page_did_request_document_cookie_version_index(Web::UniqueNodeID document_id, String const& domain)

}
    // FIXME: This removes the decimal part, so the refresh interval will actually be higher than the maximum FPS.
}
}
    if (auto console_client = document.console_client()) {
{
    page().color_picker_update(picked_color, state);
    MUST(serializer.finish());
    if (sheet.owner_rule()) {
static PageClient::UseSkiaPainter s_use_skia_painter = PageClient::UseSkiaPainter::GPUBackendIfAvailable;
            gather_style_sheets(results, sheet);
}
        exit(0);

{
void PageClient::page_did_finish_loading(URL::URL const& url)
    client().async_did_request_image_context_menu(m_id, page().css_to_device_point(content_position).to_type<int>(), url, target, modifiers, bitmap);

#include <LibWeb/CSS/StyleSheetList.h>
{
void PageClient::page_did_request_media_context_menu(Web::CSSPixelPoint content_position, ByteString const& target, unsigned modifiers, Web::Page::MediaContextMenu const& menu)
}
#include <LibWebView/SiteIsolation.h>
    auto response = client().send_sync_but_allow_failure<Messages::WebContentClient::DidSetStorageItem>(storage_endpoint, storage_key, bottle_key, value);

{
    for (auto& import_rule : sheet.import_rules()) {
        VERIFY_NOT_REACHED();
        results.append({
void PageClient::page_did_expire_cookies_with_time_offset(AK::Duration offset)
        m_webdriver->visit_edges(visitor);
{
    });
    if (m_web_ui)
    page().toggle_media_mute_state();
GC::Ref<PageClient> PageClient::create(JS::VM& vm, PageHost& page_host, u64 id)
        return !traversable->pending_set_browser_zoom_request() || !is_connection_open();
    s_is_headless = is_headless;
}

    case UseSkiaPainter::GPUBackendIfAvailable:
{
    client().async_did_request_confirm(m_id, message);
    VERIFY(m_devtools_client_count > 0);
    if (auto* document = page().top_level_browsing_context().active_document())
    m_paint_refresh_timer->start();

}
{
    auto serializer = MUST(JsonObjectSerializer<>::try_create(builder));
}
    , m_page(Web::Page::create(Web::Bindings::main_thread_vm(), *this))

    //        to 62.5 FPS.
}
Vector<Web::CSS::StyleSheetIdentifier> PageClient::list_style_sheets() const
        document->invalidate_style(Web::DOM::StyleInvalidationReason::SettingsChange);
    }
        exit(0);
    client().async_did_request_accept_dialog(m_id);
ErrorOr<void> PageClient::connect_to_webdriver(ByteString const& webdriver_ipc_path)
    page().top_level_traversable()->queue_screenshot_task(node_id);

    } else {
{
    m_document_cookie_version_buffer = move(document_cookie_version_buffer);
}
#include <LibHTTP/Cookie/ParsedCookie.h>
    return { &new_client.page(), response->take_handle() };
    }
        return;
    client().async_did_request_select_dropdown(m_id, page().css_to_device_point(content_position).to_type<int>(), minimum_width * device_pixels_per_css_pixel(), items);
void PageClient::page_did_request_set_prompt_text(String const& text)
}
PageClient::NewWebViewResult PageClient::page_did_request_new_web_view(Web::HTML::ActivateTab activate_tab, Web::HTML::WebViewHints hints, Web::HTML::TokenizedFeature::NoOpener no_opener)
}
        } else {
    client().async_did_close_browsing_context(m_id);
        dbgln("WebContent client disconnected during DidRequestNewWebView. Exiting peacefully.");
void PageClient::page_did_update_resource_count(i32 count_waiting)

{
{
}



    visitor.visit(m_page);

{
    }
    auto response = client().send_sync_but_allow_failure<Messages::WebContentClient::DidRequestStorageKeys>(storage_endpoint, storage_key);

{
{
}
{
        }
            // We can gather this anyway, and hope it loads later
    client().async_did_request_set_prompt_text(m_id, text);
}
void PageClient::page_did_request_link_context_menu(Web::CSSPixelPoint content_position, URL::URL const& url, ByteString const& target, unsigned modifiers)
    client().async_did_receive_network_response_headers(m_id, request_id, status_code, move(reason_phrase), response_headers);


void PageClient::page_did_request_restore_window()
    m_web_ui = TRY(WebUIConnection::connect(move(web_ui_socket), *active_document));


{
void PageClient::page_did_receive_document_cookie_version_buffer(Core::AnonymousBuffer document_cookie_version_buffer)
}
    : m_owner(owner)
void PageClient::page_did_request_clipboard_entries(u64 request_id)
    }
        m_web_ui->visit_edges(visitor);
{
{
#include <LibWeb/Bindings/MainThreadVM.h>
{
}
}

    if (m_webdriver)


}
HTTP::Cookie::VersionedCookie PageClient::page_did_request_cookie(URL::URL const& url, HTTP::Cookie::Source source)
    if (auto* document = page().top_level_browsing_context().active_document()) {
    client().async_did_receive_test_variant_metadata(m_id, metadata);
    } else if (type == Web::DOM::MutationType::characterData) {
{
{


    if (m_webdriver)
    client().async_did_middle_click_link(m_id, url, target, modifiers);
void PageClient::page_did_start_network_request(u64 request_id, URL::URL const& url, ByteString const& method, Vector<HTTP::Header> const& request_headers, ReadonlyBytes request_body, Optional<String> initiator_type)
    // User-agent
{
{
        m_web_ui->received_message_from_web_ui(name, data);
}
}

        dbgln("Exception :(");
{
    auto& realm = document.realm();
}
        dbgln("WebContent client disconnected during DidClearStorage. Exiting peacefully.");
    event_loop.spin_until(GC::create_function(event_loop.heap(), [this, traversable]() {

    page().toggle_media_loop_state();
{
    if (document && document->in_quirks_mode()) {

 * SPDX-License-Identifier: BSD-2-Clause
{
    client().async_did_set_test_timeout(m_id, milliseconds);
{
        return {};
}

    bool valid = true;
    });
    }
{
void PageClient::request_new_process_for_navigation(URL::URL const& url)
    client().async_did_request_new_process_for_navigation(m_id, url);
}
    }
}
}
{
}
void PageClient::page_did_remove_storage_item(Web::StorageAPI::StorageEndpointType storage_endpoint, String const& storage_key, String const& bottle_key)
    target.serialize_tree_as_json(serializer);

{

}
{
}
{
    if (!response) {
