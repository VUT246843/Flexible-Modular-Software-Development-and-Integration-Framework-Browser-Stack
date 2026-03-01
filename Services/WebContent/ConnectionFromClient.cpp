        if (auto result = page->connect_to_webdriver(webdriver_ipc_path); result.is_error())
        return;
    }
{
    Web::dump_tree(builder, *layout_root->first_paintable());
    if (!dom_node || !parent_dom_node) {
    if (!document) {




}
    }
        properties->computed_font_list(node->document().font_computer())->for_each_font_entry([&](Gfx::FontCascadeList::Entry const& entry) {
        return;

{
    if (auto page = this->page(page_id); page.has_value())

{
{
    async_did_request_file(page_id, path, id);
    if (has_flag(type, WebView::PageInfoType::PaintTree)) {

        Web::ResourceLoader::the().set_navigator_compatibility_mode(compatibility_mode);
        return;
        if (auto* document = page->page().top_level_browsing_context().active_document()) {
    VERIFY(file_request.has_value());
        if (auto* doc = page->page().top_level_browsing_context().active_document())
void ConnectionFromClient::ready_to_paint(u64 page_id)
            });
    Gfx::set_system_theme(theme_buffer);

    }
{
static void append_layout_tree(Web::Page& page, StringBuilder& builder)
        return;


/*
    if (!layout_root->first_paintable()) {
    }
        page->set_screen_rects(rects, main_screen);
void ConnectionFromClient::did_update_window_rect(u64 page_id)
        if (auto* doc = page->page().top_level_browsing_context().active_document()) {
            serialized.must_append(move(font_object));
    auto path = file_request.path();
                serialized.set(name, value.value->to_string(Web::CSS::SerializationMode::Normal));
}
        // NOTE: We use deferred_invoke here to ensure that GC runs with as little on the stack as possible.

    if (has_flag(type, WebView::PageInfoType::StackingContextTree)) {

void ConnectionFromClient::toggle_media_mute_state(u64 page_id)

void ConnectionFromClient::set_viewport(u64 page_id, Web::DevicePixelSize size, double device_pixel_ratio)
}
void ConnectionFromClient::insert_dom_node_before(u64 page_id, Web::UniqueNodeID node_id, Web::UniqueNodeID parent_node_id, Optional<Web::UniqueNodeID> sibling_node_id)
    StringBuilder builder;
        return;
#include <WebContent/PageHost.h>


    auto page = this->page(page_id);

    auto dom_node_clone = MUST(dom_node->clone_node(nullptr, true));
        async_did_finish_editing_dom_node(page_id, {});
{
}
#include <LibWeb/DOM/ElementFactory.h>
    }
        page->page().toggle_media_mute_state();

{
        if (auto* doc = page->page().top_level_browsing_context().active_document())
    Utf16String html;
void ConnectionFromClient::reload(u64 page_id)
            builder.append("\n"sv);
                }
#include <LibWeb/DOM/Text.h>
    if (!page.has_value()) {
}
        if (m_input_event_queue.is_empty())
}
    auto result = page->page().find_in_page_next_match();
        auto const& character_data = static_cast<Web::DOM::CharacterData const&>(*dom_node);
    auto page = this->page(page_id);
    if (request == "scripting") {
        element.remove_attribute(name);
    auto page = this->page(page_id);
        });
{
{

    } else {

    }
    if (!page.has_value())
            serialized.set(
        builder.append("(no body)"sv);
}




        async_did_finish_editing_dom_node(page_id, {});
        break;

    Web::Platform::EventLoopPlugin::the().quit();
{
#include <LibWeb/CSS/CustomPropertyData.h>
}

    }
    document->update_layout(Web::DOM::UpdateLayoutReason::Debugging);
}
}
    if (auto page = this->page(page_id); page.has_value())
                if (auto* stacking_context = viewport_paintable.stacking_context()) {
Messages::WebContentServer::GetWindowHandleResponse ConnectionFromClient::get_window_handle(u64 page_id)
}
        page->set_preferred_contrast(contrast);
        if (auto stylesheet = document->get_style_sheet_source(identifier); stylesheet.has_value())
    if (on_request_server_connection)
}
        return;
}

        page->page().focused_navigable().select_all();

        page->set_zoom_level(zoom_level);
    auto* dom_node = Web::DOM::Node::from_unique_id(node_id);


#include <WebContent/ConnectionFromClient.h>
    if (!page.has_value())
{
    }


    shutdown();

    if (auto page = this->page(page_id); page.has_value())
void ConnectionFromClient::set_content_filters(u64, Vector<String> filters)

    } else if (dom_node->is_text() || dom_node->is_comment()) {
            node_id = hovered_node->unique_id();
void ConnectionFromClient::set_autoplay_allowlist(u64, Vector<String> allowlist)
    if (auto page = this->page(page_id); page.has_value()) {
        page->page().top_level_traversable()->set_system_visibility_state(visibility_state);
    dom_node->append_child(text_node).release_value_but_fixme_should_propagate_errors();
        window->cookie_store()->process_cookie_changes(move(cookies));

            if (mouse_event->type == event.type)

    }
    dbgln("ConnectionFromClient::{}: Did not find a page with ID {}", location.function_name(), index);
    if (auto page = this->page(page_id); page.has_value())
        traversable->set_needs_repaint();
    }
        return;
    // For example, by clicking a "close tab" button.
    if (!page.has_value())
{
    auto page = this->page(page_id);
void ConnectionFromClient::create_child_element(u64 page_id, Web::UniqueNodeID node_id)
void ConnectionFromClient::connect_to_webdriver(u64 page_id, ByteString webdriver_ipc_path)
{
        on_image_decoder_connection(image_decoder_socket);

    auto gc_graph = Web::Bindings::main_thread_vm().heap().dump_graph();
    auto* layout_root = document->layout_node();
    auto event_to_coalesce = [&]() -> Web::MouseEvent const* {
        return *page;
        return;

    }
    auto& autoplay_allowlist = Web::PermissionsPolicy::AutoplayAllowlist::the();
        serialized = serialize_computed_style();
    }
                auto node = nodes_to_visit.dequeue();

    if (auto page = this->page(page_id); page.has_value())
    async_did_find_in_page(page_id, result.current_match_index, result.total_match_count);
        return *page;
}
    if (!document) {

}
{
    if (auto page = this->page(page_id); page.has_value())
#ifdef AK_OS_WINDOWS
    }
    if (auto page = this->page(page_id); page.has_value()) {

        return;
    dom_node->remove();
{
{
void ConnectionFromClient::run_javascript(u64 page_id, String js_source)

    if (auto page = this->page(page_id); page.has_value())
    };
void ConnectionFromClient::retrieved_clipboard_entries(u64 page_id, u64 request_id, Vector<Web::Clipboard::SystemClipboardItem> items)
    if (!page.has_value())
        return;
        }
        return;

    if (auto page = this->page(page_id); page.has_value()) {
        async_did_finish_editing_dom_node(page_id, {});
        if (!builder.is_empty())
    return String {};
    auto page = this->page(page_id);
        // NOTE: We ignore invalid attributes for now, but we may want to send feedback to the user that this failed.
}
}

{
    if (!page.has_value())

    auto element = Web::DOM::create_element(dom_node->document(), Web::HTML::TagNames::div, Web::Namespace::HTML).release_value_but_fixme_should_propagate_errors();
}

void ConnectionFromClient::inspect_dom_tree(u64 page_id)
{
    if (auto page = this->page(page_id); page.has_value()) {
{
        return;
            return;
void ConnectionFromClient::exit_fullscreen(u64 page_id)
{
    auto page = this->page(page_id);
{
        }

}
void ConnectionFromClient::get_dom_node_outer_html(u64 page_id, Web::UniqueNodeID node_id)
    }

    }
                    StringBuilder builder;

void ConnectionFromClient::replace_dom_node_attribute(u64 page_id, Web::UniqueNodeID node_id, String name, Vector<WebView::Attribute> replacement_attributes)
    case WebView::DOMNodeProperties::Type::ComputedStyle:
        serialized.set("margin-bottom"sv, box_model.margin.bottom.to_double());
        if (auto custom_property_data = element.custom_property_data(pseudo_element)) {
#include <LibWeb/Loader/ResourceLoader.h>
    if (!dom_node) {
void ConnectionFromClient::set_has_focus(u64 page_id, bool has_focus)

        });
    switch (property_type) {
}
    if (auto page = this->page(page_id); page.has_value())

    }


            async_did_finish_editing_dom_node(page_id, {});
void ConnectionFromClient::find_in_page(u64 page_id, String query, CaseSensitivity case_sensitivity)
void ConnectionFromClient::take_dom_node_screenshot(u64 page_id, Web::UniqueNodeID node_id)
        if (!builder.is_empty())

}
}
    }
    Web::dump_tree(builder, *layout_root);
{
#include <LibWeb/CSS/ComputedProperties.h>
    }
    page->js_console_input(js_source);
    for (auto& navigable : Web::HTML::all_navigables()) {
        if (auto* doc = page->page().top_level_browsing_context().active_document())
        serialized.set("margin-right"sv, box_model.margin.right.to_double());


        html = character_data.data();
        async_did_finish_editing_dom_node(page_id, {});

        }
    async_did_inspect_dom_node(page_id, { property_type, move(serialized) });
{
        return page->page().focused_navigable().selected_text().to_byte_string();

    page->set_palette_impl(*impl);
#include <LibJS/Runtime/ConsoleObject.h>

{
    async_did_finish_editing_dom_node(page_id, character_data.unique_id());
void ConnectionFromClient::take_document_screenshot(u64 page_id)
    case WebView::DOMNodeProperties::Type::UsedFonts:
}
static void append_gc_graph(StringBuilder& builder)
        page->page().top_level_traversable()->close_top_level_traversable();


        append_page_text(page->page(), builder);
        return;
            compatibility_mode = Web::NavigatorCompatibilityMode::Chrome;
        return;
#include <LibWeb/Namespace.h>
}
    dom_node->append_child(element).release_value_but_fixme_should_propagate_errors();
    page->queue_screenshot_task({});
    async_did_get_internal_page_info(page_id, type, buffer);
void ConnectionFromClient::update_system_theme(u64 page_id, Core::AnonymousBuffer theme_buffer)
        }
}

    if (dom_node->is_element()) {
        // FIXME: Propagate this error back to the browser.
    if (!dom_node || !dom_node->parent_node()) {

        async_did_finish_editing_dom_node(page_id, {});
                Web::CSS::string_from_property_id(property_id),

        JsonArray serialized;
    }
}
#include <AK/QuickSort.h>
{
    if (auto page = this->page(page_id); page.has_value())
    }
{
void ConnectionFromClient::set_window_size(u64 page_id, Web::DevicePixelSize size)

            Web::Bindings::main_thread_vm().heap().collect_garbage(GC::Heap::CollectionType::CollectGarbage, true);
    if (auto page = this->page(page_id); page.has_value())
        return page->page().top_level_traversable()->window_handle();

    case WebView::DOMNodeProperties::Type::Layout:

void ConnectionFromClient::mouse_event(u64 page_id, Web::MouseEvent event)
    quick_sort(keys, [&](auto& a, auto& b) { return a.length() < b.length(); });
    character_data.set_data(Utf16String::from_utf8(text));
    if (auto page = this->page(page_id); page.has_value())
    auto page = this->page(page_id);

}

    if (!page.has_value())

            async_did_get_style_sheet_source(page_id, identifier, document->base_url(), stylesheet.value());
        JsonObject serialized;
        page->page().retrieved_clipboard_entries(request_id, move(items));
#include <LibWeb/DOM/CharacterData.h>

            dbgln("Unable to connect to the WebUI host: {}", result.error());

        auto value = *mappings.get(key);

#include <LibGfx/Font/FontDatabase.h>

        return;

{
#include <LibWeb/CSS/StyleSheetList.h>
    if (request == "dump-dom-tree") {
        });
}
    if (auto page = this->page(page_id); page.has_value())
                dbgln("|  {} = {}", Web::CSS::string_from_property_id(static_cast<Web::CSS::PropertyID>(i)), style.property(static_cast<Web::CSS::PropertyID>(i)).to_string(Web::CSS::SerializationMode::Normal));
}
        return;
    element.parent()->replace_child(*new_element, element).release_value_but_fixme_should_propagate_errors();
            dbgln("Unable to connect to the WebDriver process: {}", result.error());
        serialized.set("height"sv, paintable_box.content_height().to_double());
#include <LibWeb/HTML/Window.h>

void ConnectionFromClient::alert_closed(u64 page_id)
static void append_paint_tree(Web::Page& page, StringBuilder& builder)
#include <LibWeb/Loader/ContentFilter.h>
    if (!page.has_value())

    auto page = this->page(page_id);

    async_did_finish_editing_dom_node(page_id, element->unique_id());
    auto page = this->page(page_id);
    if (!properties) {

}
        page->page().client().page_did_receive_document_cookie_version_buffer(move(document_cookie_version_buffer));
    for (auto& key : keys) {
void ConnectionFromClient::set_maximum_frames_per_second(u64 page_id, double maximum_frames_per_second)

    }

            custom_property_data->for_each_property([&](FlyString const& name, Web::CSS::StyleProperty const& value) {
        serialized = serialize_used_fonts();
            });
        auto dump_style = [](String const& title, Web::CSS::ComputedProperties const& style, RefPtr<Web::CSS::CustomPropertyData const> custom_property_data) {
    if (!page.has_value())
        sorted_mappings.set(key, value);
    async_did_list_style_sheets(page_id, page->list_style_sheets());
    }
}
        break;


    }
    }

        }
    if (on_image_decoder_connection)
        Web::HTML::TemporaryExecutionContext context(page->page().top_level_browsing_context().active_document()->realm(), Web::HTML::TemporaryExecutionContext::CallbacksEnabled::Yes);
    auto serialize_computed_style = [&]() {
        if (auto* doc = page->page().top_level_browsing_context().active_document()) {
        append_gc_graph(builder);

                Web::dump_tree(*paintable);
void ConnectionFromClient::handle_file_return(u64, i32 error, Optional<IPC::File> file, i32 request_id)
    };
    }
{

        return;
            dbgln("---");
                    dbgln("|  {} = {}", name, property.value->to_string(Web::CSS::SerializationMode::Normal));
}
{
            for (size_t i = to_underlying(Web::CSS::first_longhand_property_id); i < to_underlying(Web::CSS::last_longhand_property_id); ++i) {
    }
    auto keys = mappings.keys();
    VERIFY(file_request.value().on_file_request_finish);
        page->page().prompt_closed(move(response));
    });
#include <LibWeb/ARIA/RoleType.h>

void ConnectionFromClient::highlight_dom_node(u64 page_id, Web::UniqueNodeID node_id, Optional<Web::CSS::PseudoElement> pseudo_element)
    }
    if (!page.has_value())
    auto text_node = dom_node->realm().create<Web::DOM::Text>(dom_node->document(), "text"_utf16);
}
void ConnectionFromClient::set_user_style(u64 page_id, String source)
        return;

    return ByteString {};
            return JsonObject {};

            return nullptr;
        serialized.set("padding-left"sv, box_model.padding.left.to_double());
void ConnectionFromClient::set_preferred_contrast(u64 page_id, Web::CSS::PreferredContrast contrast)
    , m_page_host(PageHost::create(*this))
    if (!previous_dom_node)
#include <LibWeb/Painting/StackingContext.h>
        on_request_server_connection(request_server_socket);
    auto serialize_layout = [&](Web::Layout::Node const* layout_node) {
void ConnectionFromClient::load_url(u64 page_id, URL::URL url)

{
    // FIXME: Whenever the user agent needs to make the navigator.languages attribute of a Window or WorkerGlobalScope
        if (auto* doc = page->page().top_level_browsing_context().active_document()) {
    auto* node = Web::DOM::Node::from_unique_id(node_id);
{
    auto* body = document->body();
        return;


        page->page().top_level_traversable()->set_window_handle(move(handle));

}
    VERIFY_NOT_REACHED();
        serialized.set("box-sizing"sv, properties->property(Web::CSS::PropertyID::BoxSizing).to_string(Web::CSS::SerializationMode::Normal));
            if (auto* viewport = doc->layout_node())
        page->page().toggle_media_play_state();
                custom_property_data->for_each_property([](FlyString const& name, Web::CSS::StyleProperty const& property) {
        serialized.set("padding-right"sv, box_model.padding.right.to_double());
        serialized.set("float"sv, properties->property(Web::CSS::PropertyID::Float).to_string(Web::CSS::SerializationMode::Normal));
        return;
    }
    if (auto page = this->page(page_id); page.has_value())
    // executed before actually returning a new value.

    Web::ContentFilter::the().set_patterns(filters).release_value_but_fixme_should_propagate_errors();
    viewport_paintable.build_stacking_context_tree_if_needed();
}

}
    }

    document->update_layout(Web::DOM::UpdateLayoutReason::Debugging);
{
}
        if (!window)


    OrderedHashMap<ByteString, size_t> sorted_mappings;
{
        return;
    autoplay_allowlist.enable_globally();
}

    if (auto page = this->page(page_id); page.has_value())
    if (!layout_root) {
    async_did_find_in_page(page_id, result.current_match_index, result.total_match_count);
    auto* dom_node = Web::DOM::Node::from_unique_id(node_id);

    }
    };
}

        async_did_inspect_dom_node(page_id, { property_type, {} });
    }
        auto& element = static_cast<Web::DOM::Element&>(*dom_node);
    auto* document = page.top_level_browsing_context().active_document();
{
void ConnectionFromClient::connect_to_web_ui(u64 page_id, IPC::File web_ui_socket)
    }

    page->page().load(url);
    enqueue_input_event({ page_id, move(event), 0 });

        page->set_is_scripting_enabled(is_scripting_enabled);
    if (request == "clear-cache") {
}
        page->did_connect_devtools_client();
}
    if (auto page = this->page(page_id); page.has_value()) {

{
void ConnectionFromClient::connect_to_request_server(IPC::File request_server_socket)

ConnectionFromClient::ConnectionFromClient(NonnullOwnPtr<IPC::Transport> transport)
    }
    // Browser user agents should offer users the ability to arbitrarily close any top-level traversable in their top-level traversable set.
        auto const& traversable = page->page().top_level_traversable();



        return;
}
    if (request == "collect-garbage") {
        serialized.set("margin-top"sv, box_model.margin.top.to_double());
                        if (auto pseudo_element = element->get_pseudo_element(pseudo_element_type); pseudo_element.has_value() && pseudo_element->computed_properties()) {
void ConnectionFromClient::add_dom_node_attributes(u64 page_id, Web::UniqueNodeID node_id, Vector<WebView::Attribute> attributes)
    if (auto page = this->page(page_id); page.has_value())
    if (dom_node->is_element()) {
    if (auto page = m_page_host->page(index); page.has_value())
        return;
{

    Utf16String html;
            async_did_inspect_accessibility_tree(page_id, doc->dump_accessibility_tree_as_json());


        // FIXME: Propagate this error back to the browser.
        return;
        if (should_remove_attribute && name.equals_ignoring_ascii_case(attribute.name))
    async_did_finish_editing_dom_node(page_id, dom_node_clone->unique_id());
            continue;
        page->page().file_picker_closed(selected_files);
    auto* dom_node = Web::DOM::Node::from_unique_id(node_id);
#include <LibWeb/Loader/UserAgent.h>
void ConnectionFromClient::traverse_the_history_by_delta(u64 page_id, i32 delta)
    memcpy(buffer.data<void>(), builder.string_view().characters_without_null_termination(), builder.length());
{
                    dump_style(MUST(String::formatted("Element {}", node->debug_description())), styles, element->custom_property_data({}));
    if (!dom_node || !dom_node->is_element() || !dom_node->parent()) {
    page->did_disconnect_devtools_client();
    if (auto page = this->page(page_id); page.has_value())
                viewport_paintable.build_stacking_context_tree_if_needed();
                Web::dump_tree(*viewport);
    }
            if (auto* paintable = doc->paintable())
    if (auto page = this->page(page_id); page.has_value())
{
}
void ConnectionFromClient::set_window_position(u64 page_id, Web::DevicePixelPoint position)
{

    auto* dom_node = Web::DOM::Node::from_unique_id(node_id);
    : IPC::ConnectionFromClient<WebContentClientEndpoint, WebContentServerEndpoint>(*this, move(transport), 1)

    i32 const id = last_id++;
    if (has_flag(type, WebView::PageInfoType::LayoutTree)) {

        auto const& character_data = static_cast<Web::DOM::CharacterData const&>(*dom_node);
        append_layout_tree(page->page(), builder);
        return;

    }

            should_remove_attribute = false;
    auto& element = as<Web::DOM::Element>(*node);

{
    async_did_finish_editing_dom_node(page_id, text_node->unique_id());

#include <LibCore/EventLoop.h>
    if (!dom_node)
}
        serialized.set("display"sv, properties->property(Web::CSS::PropertyID::Display).to_string(Web::CSS::SerializationMode::Normal));
}


        MUST(new_element->append_child(*child_node));
                storage_or_error.release_value()->dump();
            navigable->active_document()->set_highlighted_node(nullptr, {});
void ConnectionFromClient::inspect_accessibility_tree(u64 page_id)


        return nullptr;
        serialized.set("padding-top"sv, box_model.padding.top.to_double());
}

        builder.append("(no DOM tree)"sv);
void ConnectionFromClient::get_dom_node_inner_html(u64 page_id, Web::UniqueNodeID node_id)
    }
    auto& character_data = static_cast<Web::DOM::CharacterData&>(*dom_node);
#include <LibWeb/Dump.h>
            }
 * Copyright (c) 2021-2025, Sam Atkins <sam@ladybird.org>
    auto new_element = Web::DOM::create_element(element.document(), name, element.namespace_uri(), element.prefix(), element.is_value()).release_value_but_fixme_should_propagate_errors();
    if (auto page = this->page(page_id); page.has_value())
    autoplay_allowlist.enable_for_origins(allowlist);
    if (request == "dump-display-list") {
{
    auto* layout_root = document->layout_node();
{
        Web::CSS::Parser::ErrorReporter::the().dump();
    auto result = page->page().find_in_page_previous_match();
}

{
    if (!page.has_value())
        builder.append("(no paint tree)"sv);
{

#include <WebContent/WebContentClientEndpoint.h>
        page->set_viewport(size, device_pixel_ratio);

            async_did_get_source(page_id, doc->url(), doc->base_url(), doc->source());
        return serialized;
#include <LibWebView/Attribute.h>
    if (request == "dump-local-storage") {
        async_did_get_internal_page_info(page_id, type, {});
            auto storage_or_error = document->window()->local_storage();
{
        break;


void ConnectionFromClient::did_connect_devtools_client(u64 page_id)
void ConnectionFromClient::did_disconnect_devtools_client(u64 page_id)
    auto* parent_dom_node = Web::DOM::Node::from_unique_id(parent_node_id);
        page->page().set_is_scripting_enabled(argument == "on");
        auto& character_data = static_cast<Web::DOM::CharacterData&>(*dom_node);
        builder.append("(no layout tree)"sv);

        previous_dom_node = dom_node->parent();
}
    // object global return a new set of language tags, the user agent must queue a global task on the DOM manipulation
            dbgln("{}", display_list_dump);
    return {};

    auto page = this->page(page_id);
        serialized.set("position"sv, properties->property(Web::CSS::PropertyID::Position).to_string(Web::CSS::SerializationMode::Normal));
        if (!layout_node || !layout_node->is_box() || !layout_node->first_paintable() || !layout_node->first_paintable()->is_paintable_box()) {
                    for (auto pseudo_element_index = 0; pseudo_element_index < to_underlying(Web::CSS::PseudoElement::KnownPseudoElementCount); ++pseudo_element_index) {
}
    dbgln("ConnectionFromClient::{}: Did not find a page with ID {}", location.function_name(), index);

    async_did_finish_editing_dom_node(page_id, element.unique_id());
    auto* document = page.top_level_browsing_context().active_document();

        return;
}
    }
        auto window = page->page().top_level_traversable()->active_window();
    if (sibling_node_id.has_value()) {
        html = character_data.data();
    async_did_get_hovered_node_id(page_id, node_id);
        return;
void ConnectionFromClient::die()
{

        return;
        return;
        auto const& paintable_box = as<Web::Painting::PaintableBox>(*layout_node->first_paintable());
#include <LibWeb/HTML/HTMLInputElement.h>

{
}
        return;
    auto* dom_node = Web::DOM::Node::from_unique_id(node_id);
        if (auto* doc = page->page().top_level_browsing_context().active_document()) {
    if (auto* document = page->page().top_level_browsing_context().active_document()) {
            return nullptr;
#include <LibWeb/PermissionsPolicy/AutoplayAllowlist.h>
#include <LibWeb/CSS/Parser/ErrorReporter.h>
    auto page = this->page(page_id);
}
{
            doc->for_each_shadow_root([&](auto& shadow_root) {
    m_requested_files.set(id, move(file_request));
                }


            builder.append("\n"sv);
            builder.append("\n"sv);
{
        builder.append("(no DOM tree)"sv);
{

{

    dom_node->parent_node()->insert_before(dom_node_clone, dom_node->next_sibling());

        bool state = argument == "on";
        html = element.outer_html().release_value_but_fixme_should_propagate_errors().get<Utf16String>();
            async_did_inspect_dom_tree(page_id, doc->dump_dom_tree_as_json());
        return;
        auto const& element = static_cast<Web::DOM::Element const&>(*dom_node);
    if (auto page = this->page(page_id); page.has_value())
        JsonObject serialized;
        return;
    auto page = this->page(page_id);
    auto* node = Web::DOM::Node::from_unique_id(node_id);
        builder.append("(no paint tree)"sv);
    if (request == "dump-all-css-errors") {
void ConnectionFromClient::confirm_closed(u64 page_id, bool accepted)
            return nullptr;

}
}
                Web::dump_sheet(sheet);
        page->set_preferred_motion(motion);
        if (navigable->active_document() != nullptr) {
    if (!dom_node) {
    enqueue_input_event({ page_id, move(event), 0 });
    if (request == "dump-layout-tree") {
    // task source given global to fire an event named languagechange at global, and wait until that task begins to be
{
#include <LibWeb/Fetch/Fetching/Fetching.h>


    }
Messages::WebContentServer::GetSelectedTextResponse ConnectionFromClient::get_selected_text(u64 page_id)
    }
    return Core::System::getpid();

#include <LibGfx/SystemTheme.h>

}
    if (!page.has_value())

        async_did_finish_editing_dom_node(page_id, {});
        if (auto* doc = page->page().top_level_browsing_context().active_document()) {
    if (!page.has_value())
        return;
#include <LibWeb/HTML/Storage.h>
void ConnectionFromClient::set_is_scripting_enabled(u64 page_id, bool is_scripting_enabled)
        }
{
        builder.append("(no DOM tree)"sv);
void ConnectionFromClient::cookies_changed(u64 page_id, Vector<HTTP::Cookie::Cookie> cookies)
        }
        page->ready_to_paint();
                shadow_root.for_each_css_style_sheet([&](auto& sheet) {
        page->set_window_position(position);

void ConnectionFromClient::toggle_media_play_state(u64 page_id)
void ConnectionFromClient::get_hovered_node_id(u64 page_id)
{
    auto page = this->page(page_id);
void ConnectionFromClient::connect_to_image_decoder(IPC::File image_decoder_socket)
        return;
void ConnectionFromClient::set_window_handle(u64 page_id, String handle)
{
#include <WebContent/PageClient.h>
    auto& element = static_cast<Web::DOM::Element&>(*dom_node);
    for (auto& navigable : Web::HTML::all_navigables()) {
    }
}
            dbgln("Unknown navigator compatibility mode '{}', defaulting to Chrome", argument);


            else
#include <LibWebView/ViewImplementation.h>

void ConnectionFromClient::system_time_zone_changed()
        if (auto result = page->connect_to_web_ui(move(web_ui_socket)); result.is_error())
                    }
        stacking_context->dump(builder);
    document->update_layout(Web::DOM::UpdateLayoutReason::Debugging);

}

            if (storage_or_error.is_error())
    auto* dom_node = Web::DOM::Node::from_unique_id(node_id);
        page->set_maximum_frames_per_second(maximum_frames_per_second);
{
 * Copyright (c) 2020-2023, Andreas Kling <andreas@ladybird.org>
        return;
        page->page().load_html(html);
    if (auto page = this->page(page_id); page.has_value())
    gc_graph.serialize(builder);
    if (!page.has_value())
{
    }
                    auto styles = doc->style_computer().compute_style({ *element });
}
        return;


                            dump_style(MUST(String::formatted("PseudoElement {}::{}", node->debug_description(), Web::CSS::pseudo_element_name(pseudo_element_type))), *pseudo_element->computed_properties(), pseudo_element->custom_property_data());
    auto* dom_node = Web::DOM::Node::from_unique_id(node_id);
            font_object.set("weight"sv, font.weight());
    }
    }

        }
        }
void ConnectionFromClient::set_dom_node_outer_html(u64 page_id, Web::UniqueNodeID node_id, String html)
    if (!page.has_value())
}


}
    } else if (dom_node->is_text() || dom_node->is_comment()) {
        }
namespace WebContent {
    auto serialize_used_fonts = [&]() {
    for (auto const& attribute : attributes) {
    auto* dom_node = Web::DOM::Node::from_unique_id(node_id);
        auto traversable = page->page().top_level_traversable();
{
    JsonValue serialized;
    }
                });
    builder.append(body->inner_text());
{
        return;

void ConnectionFromClient::drag_event(u64 page_id, Web::DragEvent event)


        page->page().focused_navigable().paste(text);
// https://html.spec.whatwg.org/multipage/speculative-loading.html#nav-traversal-ui:close-a-top-level-traversable
}
void ConnectionFromClient::set_listen_for_dom_mutations(u64 page_id, bool listen_for_dom_mutations)
void ConnectionFromClient::set_preferred_motion(u64 page_id, Web::CSS::PreferredMotion motion)

}
        element.set_attribute_value(attribute.name, attribute.value);
        serialized.set("border-left-width"sv, box_model.border.left.to_double());

        page->page().top_level_traversable()->reset_zoom();
        page->page().client().page_did_receive_document_cookie_version_index(document_id, document_index);
{
                for (auto& child : node->children_as_vector())
}
        event.wheel_delta_x += last_mouse_event->wheel_delta_x;
    if (request == "dump-paint-tree") {
    if (!page.has_value())
    if (!page.has_value())
                        auto pseudo_element_type = static_cast<Web::CSS::PseudoElement>(pseudo_element_index);
    if (dom_node->is_element()) {
        traversable->set_should_show_line_box_borders(state);


    async_did_finish_editing_dom_node(page_id, dom_node->unique_id());
        page->set_window_size(size);

{

    }
        page->set_preferred_color_scheme(color_scheme);
void ConnectionFromClient::clone_dom_node(u64 page_id, Web::UniqueNodeID node_id)
        return;
        MUST(element.remove_child(*child_node));
    }
                dbgln("=== In shadow root {}: ===", shadow_root.host()->debug_description());
}
        if (value >= proxies.size())
                auto& viewport_paintable = static_cast<Web::Painting::ViewportPaintable&>(*viewport->paintable_box());
}
            return;
    }
    return {};
    if (!document) {
        // FIXME: Custom properties are not yet included in ComputedProperties, so add them manually.

        properties->for_each_property([&](auto property_id, auto& value) {

        return;
{
void ConnectionFromClient::update_screen_rects(u64 page_id, Vector<Web::DevicePixelRect> rects, u32 main_screen)
        return;
        return;
}
        serialized.set("border-top-width"sv, box_model.border.top.to_double());

    if (!dom_node || !dom_node->is_element()) {
    }
        return;
{
    enqueue_input_event({ page_id, move(event), 0 });
        Core::deferred_invoke([] {
void ConnectionFromClient::toggle_page_mute_state(u64 page_id)
    if (auto page = this->page(page_id); page.has_value())
}

#endif
void ConnectionFromClient::select_all(u64 page_id)
    if (auto page = this->page(page_id); page.has_value())

#include <LibJS/Runtime/Date.h>
    auto impl = Gfx::PaletteImpl::create_with_anonymous_buffer(theme_buffer);
    if (!dom_node) {
{
static void append_stacking_context_tree(Web::Page& page, StringBuilder& builder)
    if (auto page = this->page(page_id); page.has_value())

{
 *
}
}
        } else {
        }
void ConnectionFromClient::paste(u64 page_id, Utf16String text)
}
#include <LibWeb/HTML/BrowsingContext.h>
#include <LibUnicode/TimeZone.h>

void ConnectionFromClient::inspect_dom_node(u64 page_id, WebView::DOMNodeProperties::Type property_type, Web::UniqueNodeID node_id, Optional<Web::CSS::PseudoElement> pseudo_element)
            builder.append("\n"sv);
        page->page().toggle_media_loop_state();
Optional<PageClient&> ConnectionFromClient::page(u64 index, SourceLocation location)

        if (!sibling_dom_node) {
#include <LibWeb/Platform/EventLoopPlugin.h>
    if (request == "dump-stacking-context-tree") {
#include <LibWeb/DOM/ShadowRoot.h>

{


 * Copyright (c) 2021-2023, Linus Groh <linusg@serenityos.org>
    }
void ConnectionFromClient::set_enable_global_privacy_control(u64, bool enable)
        Web::ResourceLoader::the().set_user_agent(MUST(String::from_byte_string(argument)));
{
                    nodes_to_visit.enqueue(child.ptr());
void ConnectionFromClient::set_proxy_mappings(u64, Vector<ByteString> proxies, HashMap<ByteString, size_t> mappings)
    if (auto page = this->page(page_id); page.has_value())
            if (custom_property_data) {
    auto* active_document = page->page().top_level_browsing_context().active_document();
        return;

    while (auto* child_node = element.first_child()) {
void ConnectionFromClient::request_style_sheet_source(u64 page_id, Web::CSS::StyleSheetIdentifier identifier)
    auto properties = element.computed_properties(pseudo_element);

                    dbgln("{}", builder.string_view());
    auto* dom_node = Web::DOM::Node::from_unique_id(node_id);
                if (auto* element = as_if<Web::DOM::Element>(node)) {
}
}
{

    auto file_request = m_requested_files.take(request_id);
    clear_inspected_dom_node(page_id);
        async_did_finish_editing_dom_node(page_id, {});
    auto* dom_node = Web::DOM::Node::from_unique_id(node_id);
            while (!nodes_to_visit.is_empty()) {
        return;
    if (auto page = this->page(page_id); page.has_value())
 * SPDX-License-Identifier: BSD-2-Clause
}
}
        new_element->set_attribute_value(attribute.local_name(), attribute.value(), attribute.prefix(), attribute.namespace_uri());
{
{
{
        element.set_outer_html(Utf16String::from_utf8(html)).release_value_but_fixme_should_propagate_errors();
        }
            auto display_list_dump = doc->dump_display_list();

    }

    if (auto page = this->page(page_id); page.has_value())

    if (auto page = this->page(page_id); page.has_value()) {

    m_input_event_queue.enqueue(move(event));

void ConnectionFromClient::request_file(u64 page_id, Web::FileRequest file_request)
}
    if (has_flag(type, WebView::PageInfoType::Text)) {
    if (!dom_node) {
#include <LibWeb/DOM/Attr.h>
        if (!builder.is_empty())
        return;
 */

void ConnectionFromClient::set_dom_node_text(u64 page_id, Web::UniqueNodeID node_id, String text)


#include <LibWeb/DOM/Element.h>
        if (auto* hovered_node = document->hovered_node())
    }
#include <LibWeb/HTML/TraversableNavigable.h>
}
            }
{

                    Web::dump_sheet(sheet);
#include <AK/JsonObject.h>
    async_did_get_dom_node_html(page_id, html.to_utf8_but_should_be_ported_to_utf16());
        return;
    async_did_get_dom_node_html(page_id, html.to_utf8_but_should_be_ported_to_utf16());
        return;
#include <LibWeb/DOM/Document.h>

    if (auto page = this->page(page_id); page.has_value())
        return;
    element.for_each_attribute([&](auto const& attribute) {
    m_transport->set_peer_pid(peer_pid);
    };
 * Copyright (c) 2022, Tim Flynn <trflynn89@serenityos.org>


#include <LibWeb/Painting/ViewportPaintable.h>
    }
        } else if (argument == "gecko") {
}
            }
        builder.append("(no layout tree)"sv);

    // OPTIMIZATION: Coalesce consecutive unprocessed mouse move and wheel events.
void ConnectionFromClient::remove_dom_node(u64 page_id, Web::UniqueNodeID node_id)
        if (m_input_event_queue.tail().page_id != page_id)
        serialized.set("border-bottom-width"sv, box_model.border.bottom.to_double());
        builder.append("(no layout tree)"sv);
{
        page->page().traverse_the_history_by_delta(delta);
    if (auto page = this->page(page_id); page.has_value())
    }
    }

    if (auto page = this->page(page_id); page.has_value()) {
 * Copyright (c) 2023-2024, Andrew Kaster <akaster@serenityos.org>
{
    async_did_finish_editing_dom_node(page_id, previous_dom_node->unique_id());
    if (has_flag(type, WebView::PageInfoType::GCGraph)) {
            if (auto* viewport = doc->layout_node()) {
    if (auto page = this->page(page_id); page.has_value())
            navigable->active_document()->set_inspected_node(nullptr);
        Web::dump_tree(*traversable);
{
            dbgln("+ {}", title);

}
}
void ConnectionFromClient::pinch_event(u64 page_id, Web::PinchEvent event)
            Queue<Web::DOM::Node*> nodes_to_visit;

void ConnectionFromClient::set_document_cookie_version_buffer(u64 page_id, Core::AnonymousBuffer document_cookie_version_buffer)
}
}
    }
    }
{
        auto const& element = static_cast<Web::DOM::Element const&>(*dom_node);
{
void ConnectionFromClient::toggle_media_loop_state(u64 page_id)
    Web::ResourceLoader::the().set_enable_global_privacy_control(enable);

    auto& element = static_cast<Web::DOM::Element&>(*dom_node);
        return;
}
        Web::ContentFilter::the().set_filtering_enabled(argument == "on");
    if (!active_document) {
{
                return mouse_event;
            Web::dump_tree(*doc);


        page->page().set_user_style(move(source));
    auto& autoplay_allowlist = Web::PermissionsPolicy::AutoplayAllowlist::the();
        page->run_javascript(js_source);

        return;

    if (auto const* last_mouse_event = event_to_coalesce()) {
    if (auto* stacking_context = viewport_paintable.stacking_context()) {
        return;
Optional<PageClient const&> ConnectionFromClient::page(u64 index, SourceLocation location) const

void ConnectionFromClient::find_in_page_previous_match(u64 page_id)
        page->page().confirm_closed(accepted);
        page->page().color_picker_update(picked_color, state);
        async_did_finish_editing_dom_node(page_id, {});
{
void ConnectionFromClient::reset_zoom(u64 page_id)
    }
}
    auto page = this->page(page_id);
        return;
void ConnectionFromClient::select_dropdown_closed(u64 page_id, Optional<u32> selected_item_id)
        return;
            nodes_to_visit.enqueue(doc->document_element());
        serialized.set("line-height"sv, properties->property(Web::CSS::PropertyID::LineHeight).to_string(Web::CSS::SerializationMode::Normal));

    }
    auto* document = page.top_level_browsing_context().active_document();


        serialized.set("border-right-width"sv, box_model.border.right.to_double());

{
        serialized.set("width"sv, paintable_box.content_width().to_double());
        m_input_event_queue.tail().event = move(event);
        async_did_finish_editing_dom_node(page_id, {});
            font_object.set("name"sv, font.family().to_string());
        return;
        Web::Fetch::Fetching::clear_http_memory_cache();
    if (!dom_node || (!dom_node->is_text() && !dom_node->is_comment())) {
        sibling_dom_node = Web::DOM::Node::from_unique_id(*sibling_node_id);
void ConnectionFromClient::color_picker_update(u64 page_id, Optional<Color> picked_color, Web::HTML::ColorPickerUpdateState state)
    bool should_remove_attribute = true;
        async_did_finish_editing_dom_node(page_id, {});
    if (auto page = this->page(page_id); page.has_value())
        }

    async_did_finish_editing_dom_node(page_id, element.unique_id());
    } else if (dom_node->is_text() || dom_node->is_comment()) {
    GC::Ptr<Web::DOM::Node> sibling_dom_node;
        serialized.set("margin-left"sv, box_model.margin.left.to_double());
    if (auto page = this->page(page_id); page.has_value())
        character_data.set_data(Utf16String::from_utf8(html));
void ConnectionFromClient::get_source(u64 page_id)
}
    if (request == "dump-all-resolved-styles") {
    if (!node || !node->layout_node())
{
{

            JsonObject font_object;
        page->set_has_focus(has_focus);


        };
{
#include <LibGfx/Bitmap.h>
        return;
    if (request == "dump-session-history") {
}
        page->page().toggle_media_controls_state();
        auto const& box_model = paintable_box.box_model();
        }
                });
        if (!builder.is_empty())
#include <LibWeb/CSS/StyleComputer.h>

    auto page = this->page(page_id);
void ConnectionFromClient::key_event(u64 page_id, Web::KeyEvent event)
    if (!node || !node->layout_node() || !node->is_element()) {

    } else {
        ++m_input_event_queue.tail().coalesced_event_count;
    if (auto page = this->page(page_id); page.has_value())


}

}
            }
    auto page = this->page(page_id);
    if (request == "set-line-box-borders") {
}
{
#include <LibWeb/Loader/ProxyMappings.h>
    async_did_finish_editing_dom_node(page_id, new_element->unique_id());
    if (!page.has_value())
    file_request.value().on_file_request_finish(error != 0 ? Error::from_errno(error) : ErrorOr<i32> { file->take_fd() });
    if (request == "dump-style-sheets") {
#include <LibWeb/HTML/SelectedFile.h>
    enqueue_input_event({ page_id, move(event), 0 });
void ConnectionFromClient::toggle_media_controls_state(u64 page_id)
    }
        serialized = serialize_layout(element.layout_node());
    auto* document = page.top_level_browsing_context().active_document();
        if (argument == "chrome") {
    if (!page.has_value())
    Web::UniqueNodeID node_id = 0;

{
        html = element.inner_html().release_value_but_fixme_should_propagate_errors().get<Utf16String>();
void ConnectionFromClient::debug_request(u64 page_id, ByteString request, ByteString argument)
        Web::NavigatorCompatibilityMode compatibility_mode;

        page->page().did_update_window_rect();

}
    auto& viewport_paintable = static_cast<Web::Painting::ViewportPaintable&>(*layout_root->paintable_box());

            compatibility_mode = Web::NavigatorCompatibilityMode::WebKit;
    if (auto page = m_page_host->page(index); page.has_value())

Messages::WebContentServer::InitTransportResponse ConnectionFromClient::init_transport([[maybe_unused]] int peer_pid)
    if (!dom_node || !dom_node->is_element()) {
    if (auto page = this->page(page_id); page.has_value())
        } else if (argument == "webkit") {
}
#include <LibWeb/Infra/Strings.h>
}
    auto* previous_dom_node = dom_node->previous_sibling();
    if (!layout_root) {
{
    if (auto page = this->page(page_id); page.has_value())

    Web::ResourceLoader::the().set_preferred_languages(move(preferred_languages));
void ConnectionFromClient::set_preferred_color_scheme(u64 page_id, Web::CSS::PreferredColorScheme color_scheme)
    if (auto page = this->page(page_id); page.has_value())
    if (request == "content-filtering") {
        return;
void ConnectionFromClient::set_zoom_level(u64 page_id, double zoom_level)
        return;
    if (auto page = this->page(page_id); page.has_value())
        return serialized;
        element.set_attribute_value(attribute.name, attribute.value);
{

        append_paint_tree(page->page(), builder);
#include <LibCore/System.h>
    if (auto page = this->page(page_id); page.has_value())
                        }
                    stacking_context->dump(builder);
        return;
    parent_dom_node->insert_before(*dom_node, sibling_dom_node);
            for (auto& sheet : doc->style_sheets().sheets()) {
#include <LibGC/Heap.h>
    } else {
    }
    page->page().set_listen_for_dom_mutations(listen_for_dom_mutations);
{
        return serialized;
void ConnectionFromClient::set_autoplay_allowed_on_all_websites(u64)
    // Nodes without layout (aka non-visible nodes) don't have style computed.

    auto page = this->page(page_id);
{
            font_object.set("size"sv, font.point_size());
{
void ConnectionFromClient::js_console_input(u64 page_id, String js_source)
        if (auto* doc = page->page().top_level_browsing_context().active_document()) {
{
void ConnectionFromClient::request_close(u64 page_id)
    }

        return;
    if (request == "block-pop-ups") {
    async_did_find_in_page(page_id, result.current_match_index, result.total_match_count);
}
                dbgln("Failed to retrieve local storage: {}", storage_or_error.release_error());
    JS::clear_system_time_zone_cache();
}
    if (auto page = this->page(page_id); page.has_value())
    if (auto page = this->page(page_id); page.has_value())
        serialized.set("padding-bottom"sv, box_model.padding.bottom.to_double());
        return;
}

{
void ConnectionFromClient::set_system_visibility_state(u64 page_id, Web::HTML::VisibilityState visibility_state)


{
        page->page().alert_closed();
{
 * Copyright (c) 2022, Tobias Christiansen <tobyase@serenityos.org>
}
void ConnectionFromClient::enqueue_input_event(Web::QueuedInputEvent event)
        page->page().reload();
{
void ConnectionFromClient::close_server()
void ConnectionFromClient::request_internal_page_info(u64 page_id, WebView::PageInfoType type)
        return;

#include <LibWeb/CookieStore/CookieStore.h>
    if (auto* document = page->page().top_level_browsing_context().active_document()) {
    }
ConnectionFromClient::~ConnectionFromClient() = default;
        return;
        if (auto const* mouse_event = m_input_event_queue.tail().event.get_pointer<Web::MouseEvent>()) {
        if (navigable->active_document() != nullptr) {
void ConnectionFromClient::prompt_closed(u64 page_id, Optional<String> response)
    }
{
    }
    node->document().set_highlighted_node(node, pseudo_element);
    }
void ConnectionFromClient::set_preferred_languages(u64, Vector<String> preferred_languages)
    auto* layout_root = document->layout_node();
void ConnectionFromClient::set_dom_node_tag(u64 page_id, Web::UniqueNodeID node_id, String name)
        return;
}
    auto result = page->page().find_in_page({ .string = query, .case_sensitivity = case_sensitivity });
        event.wheel_delta_y += last_mouse_event->wheel_delta_y;
        page->page().select_dropdown_closed(selected_item_id);
        page->page().toggle_page_mute_state();
}
    if (!document) {
}

        return;
    Unicode::clear_system_time_zone_cache();
        return;
#include <LibWeb/HTML/Scripting/TemporaryExecutionContext.h>
}
}
    }
    auto page = this->page(page_id);
        if (event.type != Web::MouseEvent::Type::MouseMove && event.type != Web::MouseEvent::Type::MouseWheel)
        builder.append("(no DOM tree)"sv);
    Web::ProxyMappings::the().set_mappings(move(proxies), move(sorted_mappings));
}
    page->queue_screenshot_task(node_id);
void ConnectionFromClient::find_in_page_next_match(u64 page_id)
    auto* dom_node = Web::DOM::Node::from_unique_id(node_id);
void ConnectionFromClient::clear_inspected_dom_node(u64 page_id)
void ConnectionFromClient::file_picker_closed(u64 page_id, Vector<Web::HTML::SelectedFile> selected_files)
            dbgln("=== In document: ===");

{
{
{
            compatibility_mode = Web::NavigatorCompatibilityMode::Chrome;
    auto page = this->page(page_id);
        append_stacking_context_tree(page->page(), builder);
        if (auto* doc = page->page().top_level_browsing_context().active_document())
}


void ConnectionFromClient::load_html(u64 page_id, ByteString html)
}
{

            }
        return;


    if (auto page = this->page(page_id); page.has_value())
void ConnectionFromClient::set_document_cookie_version_index(u64 page_id, i64 document_id, Core::SharedVersionIndex document_index)
#include <LibWeb/Layout/Viewport.h>
        page->page().set_should_block_pop_ups(argument == "on");
    if (!body) {
    auto& element = static_cast<Web::DOM::Element&>(*dom_node);
            compatibility_mode = Web::NavigatorCompatibilityMode::Gecko;

    auto* dom_node = Web::DOM::Node::from_unique_id(node_id);
#include <LibWeb/Bindings/MainThreadVM.h>
    if (should_remove_attribute)
        async_did_inspect_dom_node(page_id, { property_type, {} });
    for (auto const& attribute : replacement_attributes) {



        page->page().top_level_browsing_context().active_document()->fully_exit_fullscreen();
    }
}
    if (!layout_root->first_paintable()) {
    if (request == "navigator-compatibility-mode") {



        serialized.set("z-index"sv, properties->property(Web::CSS::PropertyID::ZIndex).to_string(Web::CSS::SerializationMode::Normal));
    if (auto page = this->page(page_id); page.has_value())
void ConnectionFromClient::create_child_text_node(u64 page_id, Web::UniqueNodeID node_id)
{
    auto buffer = MUST(Core::AnonymousBuffer::create_with_size(builder.length()));
void ConnectionFromClient::list_style_sheets(u64 page_id)
    if (!dom_node)
}
        async_did_finish_editing_dom_node(page_id, {});
    }
            auto const& font = *entry.font;

        // NOTE: We ignore invalid attributes for now, but we may want to send feedback to the user that this failed.

                value.to_string(Web::CSS::SerializationMode::Normal));
    node->document().set_inspected_node(node);
{

    if (request == "spoof-user-agent") {
        return;
{
{
    if (!layout_root) {
}
static void append_page_text(Web::Page& page, StringBuilder& builder)
        async_did_finish_editing_dom_node(page_id, {});


{
    }
    async_did_finish_editing_dom_node(page_id, node_id);

