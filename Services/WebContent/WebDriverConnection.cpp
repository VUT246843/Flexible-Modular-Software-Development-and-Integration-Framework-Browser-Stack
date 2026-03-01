    // 4. If handle is equal to the associated window handle for some top-level browsing context, let context be the that
    void search_for_element()
    TRY(ensure_current_top_level_browsing_context_is_open());
        String computed_value;

            // 17. Remove an input source with input state and input id.


    TRY(ensure_current_browsing_context_is_open());
    auto id = payload.as_object().get("id"sv).release_value();
// 11.8.4 Minimize Window, https://w3c.github.io/webdriver/#minimize-window
}
    visitor.visit(m_document_observer);
    // 1. Set session's current browsing context to context.
    return connection;

        auto& input_state = Web::WebDriver::get_input_state(*current_top_level_browsing_context());

    handle_any_user_prompts([this, payload = move(payload)]() {
            fire_an_event<Web::DOM::Event>(Web::HTML::EventNames::input, parent_node);

    handle_any_user_prompts([this, element_id = move(element_id)]() {


        else if (is<Web::HTML::HTMLTextAreaElement>(*element))
}
{
Messages::WebDriverClient::NavigateToResponse WebDriverConnection::navigate_to(JsonValue payload)

            if (m_pending_window_rect_requests > 0 && --m_pending_window_rect_requests == 0)
#include <LibWeb/HTML/HTMLSelectElement.h>
    // 1. Let location strategy be the result of getting a property named "using" from parameters.
        Optional<Utf16String> source;
    // 2. Handle any user prompts and return its value if it is an error.
            return;


            async_driver_execution_complete(JsonValue {});
    TRY(ensure_current_browsing_context_is_open());

// https://w3c.github.io/webdriver/#dfn-calculate-the-absolute-position
        // 3. Set a property value to text on element.
            async_driver_execution_complete(Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::InvalidArgument, "Payload is not a JSON object"sv));
    // https://w3c.github.io/webdriver/#dfn-execute-a-function-body
    handle_any_user_prompts([this, location_strategy, selector = move(selector)]() mutable {
        restore_the_window(GC::create_function(current_top_level_browsing_context()->heap(), [this]() {
    // 1. If session's current browsing context is no longer open, return error with error code no such window.
        // 3. Let active element be the active element of the current browsing context’s document element.
    // 3. If the current browsing context is no longer open, return error with error code no such window.
    return JsonValue {};
    handle_any_user_prompts([this, element_id, location_strategy, selector = move(selector)]() mutable {
Messages::WebDriverClient::BackResponse WebDriverConnection::back()

    if (consume)

 * Copyright (c) 2022, Linus Groh <linusg@serenityos.org>
{
        (void)element.set_inner_html(""_utf16);

        }));
        return;
    // 6. Let elements returned be an empty List.
            return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::InvalidArgument, "Invalid same-site attribute"sv);
            source = result.release_value();

{

    // 2. Handle any user prompts and return its value if it is an error.
    // -> alert
{
        // -> name is undefined
    options.inline_ = Web::Bindings::ScrollLogicalPosition::Nearest;
        {


}
        auto element = WEBDRIVER_TRY(Web::WebDriver::get_known_element(current_browsing_context(), element_id));
    return serialized_rect;
        String selector,
    };
    }
        async_driver_execution_complete({ move(title) });
#include <LibWeb/DOM/Element.h>

        // 5. Add an input source with input state, input id and source.
            async_driver_execution_complete(move(result));
            // 3. Return success with data encoded string.

            result.ensure_capacity(elements->length());
    });
        //    context is presented to the user are implementation defined.

    TRY(ensure_current_browsing_context_is_open());
        return *handler;
            auto signal_to_continue_session_history_processing = Core::Promise<Empty>::construct();
}
    return JsonValue {};
Messages::WebDriverClient::AcceptAlertResponse WebDriverConnection::accept_alert()
    // 6. Perform user agent dependent steps to set the value of current user prompt’s text field to text.
        // FIXME: 4. If url is special except for file:
}
{


        // 1. If session's current browsing context is no longer open, return error with error code no such window.
#include <LibWeb/HTML/HTMLTextAreaElement.h>
                if (property->is_custom_property()) {
        return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::NoSuchAlert, "No user dialog is currently open"sv);
    for (auto navigable : Web::HTML::all_navigables()) {
            }
        (void)window->animation_frame_callback_driver().add(GC::create_function(document->heap(), [this, document](double) mutable {

    }
            if (!property.is_undefined())

{
// 12.4.10 Get Computed Label, https://w3c.github.io/webdriver/#get-computed-label
    GC::RootVector<JS::Value> arguments { vm.heap() };
            auto element_rect = calculate_absolute_rect_of_element(element);
            if (element->has_attribute(name))
        // 7. Navigate the current top-level browsing context to url.
// 12.3.2 Find Element, https://w3c.github.io/webdriver/#dfn-find-element
        pointer_up_action.pointer_up_down_fields().button = Web::UIEvents::button_code_to_mouse_button(0);
        // FIXME: 4. If timeout is not null:
#include <LibWeb/Platform/Timer.h>
    // 5. Let arguments be the result of calling the JSON deserialize algorithm with arguments args.
    // 2. Try to handle any user prompts with session.
}
            } else {
}
        cookie.http_only_attribute_present = TRY(Web::WebDriver::get_property<bool>(data, "httpOnly"sv));
    if (data.has("httpOnly"sv))
#include <LibWeb/Platform/EventLoopPlugin.h>

            async_driver_execution_complete(move(result));
    if (Web::WebDriver::is_element_mutable_form_control(*element)) {

    else if (Web::WebDriver::is_element_non_typeable_form_control(*element)) {
        }));
        // FIXME: 3. Let timer be a new timer.
    // -> Otherwise

        // 6. Let click point be the element’s in-view center point.

// https://w3c.github.io/webdriver/#dfn-set-the-current-browsing-context
    // 7. Return success with data null.
            auto* start_node = current_browsing_context().active_document();
    static constexpr auto VISIBILITY_STATE_TIMEOUT_MS = 5'000;
    GC_CELL(ElementLocator, JS::Cell);

            }
        // 3. Let element be the result of trying to get a known element with URL variables["element id"].
        }));
    auto& page = current_browsing_context().page();
        // 6. Traverse the history by a delta 1 for session's current browsing context.
    // 2. If location strategy is not present as a keyword in the table of location strategies, return error with error code invalid argument.
        if (!datalist_parent.has_value())
        return JsonValue {};
}
        auto source = Web::WebDriver::create_input_source(input_state, Web::WebDriver::InputSourceType::Pointer, Web::WebDriver::PointerInputSource::Subtype::Mouse);
// 12.5.2 Element Clear, https://w3c.github.io/webdriver/#dfn-element-clear
                ++m_pending_window_rect_requests;

        // 1. Let parent node be the element’s container.
        if (auto parent_browsing_context = current_parent_browsing_context())

    });
            async_driver_execution_complete(move(serialized_cookie));
#include <LibWeb/UIEvents/MouseEvent.h>
        async_driver_execution_complete(move(body));

        timer->start(*timeout, GC::create_function(realm.heap(), [wrapped_on_complete]() {
    });
Messages::WebDriverClient::PerformActionsResponse WebDriverConnection::perform_actions(JsonValue payload)
                    m_navigation_timer->stop_and_fire_timeout_handler();
// 12.3.3 Find Elements, https://w3c.github.io/webdriver/#dfn-find-elements
    return JsonValue {};

        serialized_cookie.set("expiry"sv, cookie.expiry_time.seconds_since_epoch()); // Must not be set if omitted when adding a cookie.
    // 2. If location strategy is not present as a keyword in the table of location strategies, return error with error code invalid argument.
{
    // 6. Return a prompt handler configuration with handler "dismiss" and notify true.
    // 11. Let source be the result of create an input source with input state, and "key".
            handle_script_response(result, script_execution_id);
        return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::InvalidArgument, MUST(String::formatted("Location strategy '{}' is invalid", location_strategy_string)));
                result = attr.release_value();
        // 2. If session's current browsing context is no longer open, return error with error code no such window.
}

    });
        // 3. Set element's innerHTML IDL attribute to an empty string.
    current_browsing_context().page().client().page_did_set_cookie(document->url(), cookie, HTTP::Cookie::Source::Http);
    auto timeout = m_timeouts_configuration.implicit_wait_timeout;
        }));
        // 4. Let actions options be a new actions options with the is element origin steps set to represents a web element,
        //    browsing context.
    visitor.visit(m_current_top_level_browsing_context);
        return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::ElementNotInteractable, "Only prompt dialogs may receive text"sv);
    //    browsing context, and set the current top-level browsing context with session and context.
{
// 16.3 Get Alert Text, https://w3c.github.io/webdriver/#get-alert-text
    // 1. If session's current browsing context is no longer open, return error with error code no such window.
            async_driver_execution_complete(move(result));
}
{
    auto reset_observers = [](auto& self) {
        visitor.visit(m_timer);
    case Web::WebDriver::PromptHandler::Ignore:
        return;

                result = "true"_string;
        m_action_executor = Web::WebDriver::dispatch_list_of_actions(input_state, move(actions), current_browsing_context(), move(actions_options), GC::create_function(current_browsing_context().heap(), [on_complete, &input_state, input_id = move(input_id)](Web::WebDriver::Response result) {
    });
        }
        //       the event loop once before informing the client that the action is complete.
}
    // 3. Return success with data null.
        m_current_script_execution_id.clear();
    // 4. Return success with data consume.
    auto x = TRY(resolve_property("x"sv, x_property, NumericLimits<i32>::min(), NumericLimits<i32>::max()));
    auto data = text.map([&](auto const& text) -> JsonValue {
}
            switch (m_page_load_strategy) {


        });
// 12.4.7 Get Element Rect, https://w3c.github.io/webdriver/#dfn-get-element-rect
static Gfx::IntRect compute_window_rect(Web::Page const& page)

    current_browsing_context().page().accept_dialog(GC::create_function(current_browsing_context().heap(), [this]() {
    // 1. If session's current browsing context is no longer open, return error with error code no such window.
    auto selector = TRY(Web::WebDriver::get_property(payload, "value"sv));
// 12.4.8 Is Element Enabled, https://w3c.github.io/webdriver/#dfn-is-element-enabled
    return JsonValue {};
            // 9. Return success with data null.
    // 3. Accept the current user prompt.
        find(*location_strategy, move(selector), get_start_node, GC::create_function(current_browsing_context().heap(), [this](Web::WebDriver::Response result) {
{
    TRY(ensure_current_top_level_browsing_context_is_open());
}
{



    auto on_complete = GC::create_function(current_browsing_context().heap(), [this](Web::WebDriver::Response result) {
            auto&& _temporary_result = (expression));                                                \
            auto canvas = WEBDRIVER_TRY(Web::WebDriver::draw_bounding_box_from_the_framebuffer(current_browsing_context(), element, element_rect));
    if (data.has("path"sv))
    }



}
    auto const& message = current_browsing_context().page().pending_dialog_text();
    handle_any_user_prompts([this]() {
        });
        , m_selector(move(selector))
        auto rendered_text = Web::WebDriver::element_rendered_text(element);
        fire_an_event<Web::UIEvents::MouseEvent>(Web::UIEvents::EventNames::mousedown, parent_node);
        }


        , m_timer(timer)
    auto element = TRY(Web::WebDriver::get_known_element(current_browsing_context(), element_id));
        async_driver_execution_complete(JsonValue {});
    //        but that doesn't seem to be implemented elsewhere. So, we'll ad-hack it for now. :^)
    handle_any_user_prompts([this, element_id = move(element_id)]() {
        //    browsing context. This must be done without invoking the focusing steps for the created browsing context. If

        m_element_locator = nullptr;
            Web::HTML::TemporaryExecutionContext execution_context { current_browsing_context().active_document()->realm() };
        // 4. Invoke the clear algorithm for element.
    // -> element is a mutable element
    GC_DECLARE_ALLOCATOR(ElementLocator);
    });

    auto array = TRY(result);
    // -> id is null
        static_assert(!::AK::Detail::IsLvalueReference<decltype(_temporary_result.release_value())>, \
        delete_cookies();
            continue;
{
    {

{
    // Cookie same site
 */
    // 2. If the current top-level browsing context is no longer open, return error with error code no such window.
                    on_complete->function()();
#include <LibWeb/HTML/NavigationObserver.h>
        }));

        return data;
        // "height"


                return *current;
        //        https://github.com/w3c/webdriver/issues/1878
    options.behavior = Web::Bindings::ScrollBehavior::Instant;
        //    strategy, which can be found in the table of page load strategies.
            auto const& child_window = static_cast<Web::HTML::WindowProxy const&>(property.value().as_object());
static Optional<Web::DOM::Element&> container_for_element(Web::DOM::Element& element)
                return;
        async_driver_execution_complete({ enabled });
// 15.8 Release Actions, https://w3c.github.io/webdriver/#release-actions
    TRY(ensure_current_browsing_context_is_open());
    // 3. If consume is true, then consume user activation of window.

        }
            auto& navigable_container = static_cast<Web::HTML::NavigableContainer&>(*element);
        // 7. Let type be "tab" if the newly created window shares an OS-level window with the current browsing context, or "window" otherwise.
    handle_any_user_prompts([this, element_id = move(element_id)]() {
Messages::WebDriverClient::GetComputedLabelResponse WebDriverConnection::get_computed_label(String element_id)

        // 14. Set a property button to 0 on pointer up action.
    auto resolve_property = [](auto name, auto const& property, double min, double max) -> ErrorOr<Optional<double>, Web::WebDriver::Error> {

}
    // 1. If the current top-level browsing context is no longer open, return error with error code no such window.
    }
        }
    // 2. If location strategy is not present as a keyword in the table of location strategies, return error with error code invalid argument.
    //     The value if the entry exists, otherwise leave unset to indicate that no same site policy is defined.
            async_driver_execution_complete(Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::InvalidArgument, "Payload property `type` is not null or a string"sv));
        async_driver_execution_complete({ qualified_name.to_string() });
    cookie.value = TRY(Web::WebDriver::get_property(data, "value"sv));
    //    document’s domain, cookie secure only or cookie HTTP only are not boolean types, or cookie expiry time is not
    return JsonValue {};
        async_driver_execution_complete(JsonValue {});
        find(*location_strategy, move(selector), get_start_node, GC::create_function(current_browsing_context().heap(), [this](Web::WebDriver::Response result) {
        delete_cookies(name);
        // 6. If element is not keyboard-interactable, return error with error code element not interactable.

        if (auto result = perform_search(); result.has_value()) {
    //     The value if the entry exists, otherwise false.
        auto label = element->accessible_name(element->document()).release_value_but_fixme_should_propagate_errors();



    // has reached the hidden state, or until the operation times out.
    });


    return JsonValue {};
        cookie.same_site_attribute = HTTP::Cookie::same_site_from_string(same_site);
        // -> Otherwise
    return JsonValue {};
// 12.4.9 Get Computed Role, https://w3c.github.io/webdriver/#dfn-get-computed-role
    }
    wait_for_visibility_state(on_complete, Web::HTML::VisibilityState::Visible);
    TRY(ensure_current_browsing_context_is_open());
    }
        if (is<Web::HTML::HTMLInputElement>(*element)) {

{
Messages::WebDriverClient::SetWindowRectResponse WebDriverConnection::set_window_rect(JsonValue payload)


// https://w3c.github.io/webdriver/#dfn-maximize-the-window
// 10.2 Get Current URL, https://w3c.github.io/webdriver/#get-current-url
Messages::WebDriverClient::GetAllCookiesResponse WebDriverConnection::get_all_cookies()

    // To iconify the window, given an operating system level window with an associated top-level browsing context, run
            auto* start_node = current_browsing_context().active_document();
{
    handle_any_user_prompts([this]() {
    // 1. Let width be the result of getting a property named width from the parameters argument, else let it be null.
    handle_any_user_prompts([this, shadow_id, location_strategy, selector = move(selector)]() mutable {
    // 2. Try to handle any user prompts with session.
        return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::InvalidElementState, "Element is not editable"sv);
    return {
        page.dismiss_dialog(on_complete);
                on_complete->function()();

    if (m_navigation_timer)
            else {
            // 9. Set the current browsing context with the current top-level browsing context.
    default:
        // 7. Return success with data enabled.
        on_complete->function()(JsonValue {});
// 12.3.6 Find Element From Shadow Root, https://w3c.github.io/webdriver/#find-element-from-shadow-root
            // 8. Reset the input state with session and session's current top-level browsing context.

        return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::InvalidArgument, "Payload doesn't have property `id`"sv);
// 10.6 Get Title, https://w3c.github.io/webdriver/#dfn-get-title
    // 5. If session's current browsing context is no longer open, return error with error code no such window.
    current_top_level_browsing_context()->page().client().page_did_request_restore_window();
    auto text = TRY(Web::WebDriver::get_property(payload, "text"sv));
        return;

        // Do nothing.
            // 1. Start the timer with timer and timeout.
    // FIXME: 3. If url is not an absolute URL or is not an absolute URL with fragment or not a local scheme, return error with error code invalid argument.
{
}
        //    type hint has the value "tab", and the implementation supports multiple browsing context in the same OS
    //     The value if the entry exists, otherwise leave unset to indicate that this is a session cookie.
        });
        else if (is<Web::HTML::HTMLOptionElement>(*element)) {
    // -> otherwise

        }
        find(*location_strategy, move(selector), get_start_node, GC::create_function(current_browsing_context().heap(), [this](Web::WebDriver::Response result) {


{

            set_current_browsing_context(*current_top_level_browsing_context());
            //    by setting it to the opposite value of its current selectedness.
    handle_any_user_prompts([this, data = move(const_cast<JsonObject&>(data))]() {
        // Return error with error code unsupported operation.
#include <LibWeb/WebDriver/InputState.h>

}
    // Cookie expiry time
        // 4. Return success with data null.
    // 1. If session's current browsing context is no longer open, return error with error code no such window.
        // 11. Let pointer down action be an action object constructed with arguments input id, "pointer", and "pointerDown".
        // NOTE: These events are fired by `did_select_files` as an element task. So instead of firing them here, we spin
        if (empty)

Messages::WebDriverClient::FullscreenWindowResponse WebDriverConnection::fullscreen_window()
Messages::WebDriverClient::GetTimeoutsResponse WebDriverConnection::get_timeouts()
        input_state.actions_queue.take_first();
            // computed value of parameter URL variables["property name"] from element's style declarations.
#include <LibWeb/HTML/HTMLOptionElement.h>
// 12.3.4 Find Element From Element, https://w3c.github.io/webdriver/#dfn-find-element-from-element
            target = static_cast<Web::HTML::HTMLInputElement&>(*element);
// 16.2 Accept Alert, https://w3c.github.io/webdriver/#accept-alert

        AK_IGNORE_DIAGNOSTIC("-Wshadow",                                                             \
        // 8. Return the result of trying to Find with session, start node, location strategy, and selector.
{

    handle_any_user_prompts([this]() {
    // 2. If there is no current user prompt, return error with error code no such alert.
    });
{
void WebDriverConnection::delete_cookies(Optional<StringView> const& name)
        m_action_executor = nullptr;
{
            // 4. If previous selectedness is false, fire a change event at parent node.
        // 5. Return success with data null.
    // 6. Try to handle any user prompts with session.
        if (is<Web::HTML::HTMLInputElement>(*element))
    auto selector = TRY(Web::WebDriver::get_property(payload, "value"sv));
    });
        if (auto cookie = current_browsing_context().page().client().page_did_request_named_cookie(document->url(), name); cookie.has_value()) {
        async_driver_execution_complete(element_clear_impl(element_id));
        // 7. Let pointer move action be an action object constructed with arguments input id, "pointer", and "pointerMove".
{
#include <LibWeb/HTML/HTMLOptGroupElement.h>
        //     with error code javascript error and data result.
        if (url->is_special() && url->scheme() != "file"sv) {
    if (auto handler = handlers.get(type); handler.has_value())
    // 5. Scroll into view the element.

Messages::WebDriverClient::GetElementRectResponse WebDriverConnection::get_element_rect(String element_id)
    if (cookie.persistent)
        // 4. Return success with data title.
    else if (is<Web::HTML::HTMLElement>(*element) && static_cast<Web::HTML::HTMLElement&>(*element).is_content_editable()) {

    auto timer = realm.create<Web::WebDriver::HeapTimer>();
        auto on_complete = GC::create_function(realm.heap(), [this, timer]() {
            timer->stop();

    // 2. If text is not a String, return error with error code invalid argument.
    }));
    current_browsing_context().page().client().page_did_request_set_prompt_text(text);
        // 3. Delete cookies, giving no filtering argument.
    TRY(ensure_current_browsing_context_is_open());
            // 8. If timer' timeout fired flag is set:
    (void)element.scroll_into_view(options);
            Optional<Web::WebIDL::UnsignedLong> current_text_length;
        , m_location_strategy(location_strategy)
// https://w3c.github.io/webdriver/#dfn-serialized-cookie
    // 3. Let element be the result of trying to get a known element with element id.
    return JsonValue {};
    // 2. Let window be the associated window of current top-level browsing context.
// 12.4.3 Get Element Property, https://w3c.github.io/webdriver/#dfn-get-element-property

            }
        Web::HTML::run_focusing_steps(&element);
            // 3. If element’s container has the multiple attribute, toggle the element’s selectedness state
    // 7. Return success with data set to the WindowRect object for the current top-level browsing context.

// https://w3c.github.io/webdriver/#dfn-container
    return JsonValue {};
// 11.3 Switch to Window, https://w3c.github.io/webdriver/#dfn-switch-to-window
    if (!current_browsing_context().page().has_pending_dialog())


    }
    if (!location_strategy.has_value())
    // 6. Try to handle any user prompts with session.
            // 4. If element is not a frame or iframe element, return error with error code no such frame.
    }
        // 5. Return success with data result.
        //        traversable. We must also do so asynchronously, as the implementation will spin the event loop in some
        // 7. Fire a mouseUp event at parent node.
        break;

        return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::InvalidArgument, "Payload doesn't have a string `url`"sv);


            // 1. If element does not currently have focus, let current text length be the length of element's API value.
    });
    return JsonValue {};
        // 6. Let body be a new JSON Object initialized with:
ErrorOr<void, Web::WebDriver::Error> WebDriverConnection::ensure_current_top_level_browsing_context_is_open()
    auto paint_tree = Web::WebDriver::pointer_interactable_tree(current_browsing_context(), *element_container);
#include <LibWeb/CSS/PropertyNameAndID.h>

Messages::WebDriverClient::GetSourceResponse WebDriverConnection::get_source()

    //    exists, or null otherwise.
    if (!Web::WebDriver::is_element_interactable(current_browsing_context(), *element))
        // 4. if multiple is false and the length of files is not equal to 1, return an error with error code invalid argument.
        // 4. If active element is a non-null element, return success with data set to web element reference object for active element.
        clear_content_editable_element(*element);
{

{
        result.set("handle"sv, JsonValue { handle });
        // 4. Let label be the result of a Accessible Name and Description Computation for the Accessible Name of the element.
        // 7. Fire these events in order on element:
        bool enabled = !current_browsing_context().active_document()->is_xml_document();

    auto& browsing_context = current_browsing_context();

    //    navigation to mature.
        auto select_parent = first_element_reached_by_traversing_the_tree_in_reverse_order(element, [](auto& node) { return is<Web::HTML::HTMLSelectElement>(node); });
    // NOTE: This validation is performed in subsequent steps.

    visitor.visit(m_navigation_timer);
        if (!value.has_value())
    return JsonValue {};
    handle_any_user_prompts([this, location_strategy, selector = move(selector)]() mutable {
    });
        }
        }));
    //        all other implementations update the existing configuration with any new values instead. WPT relies on
    // 8. Return success with data null.
        }
static Web::WebDriver::Error create_annotated_unexpected_alert_open_error(Optional<String> const& text)
    TRY(ensure_current_top_level_browsing_context_is_open());

        //    child is the document element providing true for the require well-formed flag. If this causes an exception
        // Do nothing.


Messages::WebDriverClient::SwitchToWindowResponse WebDriverConnection::switch_to_window(String handle)
            auto contents = TRY(file->read_until_eof());
        if (timeout.has_value()) {
            auto canvas = WEBDRIVER_TRY(Web::WebDriver::draw_bounding_box_from_the_framebuffer(*current_top_level_browsing_context(), *document->document_element(), root_rect));
    // 3. Let x be (scrollX of window + rect’s x coordinate).

            async_driver_execution_complete(move(encoded_string));
        //    timer' timeout fired flag to be set, whichever occurs first.

    }
{
                return Web::HTML::DocumentReadyState::Interactive;
            });
// 14.4 Delete Cookie, https://w3c.github.io/webdriver/#dfn-delete-cookie
                m_document_observer = nullptr;
        auto& input_element = static_cast<Web::HTML::HTMLInputElement&>(*element);
{
                m_document_observer->set_document_page_showing_observer({});
}
    handle_any_user_prompts([this, element_id = move(element_id), name]() {
    // 3. Let selector be the result of getting a property named "value" from parameters.

        //    target set to the empty string, and features set to "noopener" and the user agent configured to create a new

#include <LibWeb/WebDriver/Screenshot.h>
    handle_any_user_prompts([this, element_id = move(element_id)]() {
    // 7. Create a cookie in the cookie store associated with the active document’s address using cookie name name, cookie value value, and an attribute-value list of the following cookie concepts listed in the table for cookie conversion from data:
    });
    // 2. Make the session timeouts the new timeouts.
{
// 9.2 Set Timeouts, https://w3c.github.io/webdriver/#dfn-set-timeouts
    // Allow pop-ups, or otherwise /window/new won't be able to open a new tab.
            return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::ElementNotInteractable, "Element is immutable"sv);
    auto selector = TRY(Web::WebDriver::get_property(payload, "value"sv));
        // 4. Let selected be the value corresponding to the first matching statement:
    // 1. Let timeouts be the result of trying to JSON deserialize as a timeouts configuration the request’s parameters.
        static_cast<int>(bounding_rect.width()),
}
}
    handle_any_user_prompts([this]() {
        // 5. Let rect be element’s bounding rectangle.
    handle_any_user_prompts([this]() {
    // 1. If session's current browsing context is no longer open, return error with error code no such window.
        if (!shadow_root) {
            on_complete->function()(JsonValue {});
        async_driver_execution_complete(Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::NoSuchCookie, MUST(String::formatted("Cookie '{}' not found", name))));
    // Logical scroll position "inline"
    return JsonValue {};
            if (auto* document = current_top_level_browsing_context()->active_document(); document->page_showing()) {


    });
            auto element = WEBDRIVER_TRY(Web::WebDriver::get_known_element(current_browsing_context(), element_id));
    };
            auto encoded_string = Web::WebDriver::encode_canvas_element(canvas);
                result.must_append(Web::WebDriver::web_element_reference_object(m_browsing_context, *elements->item(i)));
    }
    case Web::Page::PendingDialog::Confirm:

                handle_any_user_prompts([this]() {



    });
    return JsonValue {};
        }));
    //              never be reached, as the dialog will block the HTML event loop from any further processing. Instead

    // 2. Handle any user prompts, and return its value if it is an error.
    // "behavior"
            // 7. Let start node be the result of trying to get a known element with session and URL variables["element id"].
    if (data.has("secure"sv))
Messages::WebDriverClient::MaximizeWindowResponse WebDriverConnection::maximize_window()
    }
        cookie.secure_attribute_present = TRY(Web::WebDriver::get_property<bool>(data, "secure"sv));
    // 2. Handle any user prompts and return its value if it is an error.
            // 1. Fire an input event at parent node.
            //    and end parameters.
                on_complete->function()();
        // 5. Return success with data selected.
        if (auto property_or_error = element->get(Utf16FlyString::from_utf8(name)); !property_or_error.is_throw_completion()) {
        // FIXME:     a. If timer has not been started, start a timer. If this algorithm has not completed before timer reaches the session’s session page load timeout in milliseconds, return an error with error code timeout.
            async_driver_execution_complete(serialize_rect(compute_window_rect(page)));
        async_driver_execution_complete(JsonValue {});
            // "true" (string) if the element hasAttribute() with name, otherwise null.
    // 15. Return success with data null.
{
    if (m_current_top_level_browsing_context) {

        //        the undo actions below will never be at the head of the queue.
void WebDriverConnection::iconify_the_window(GC::Ref<GC::Function<void()>> on_complete)
        return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::ElementNotInteractable, "Element is not interactable"sv);
}
    m_element_locator->search_for_element();
            // NB: Use Core::Promise to signal SessionHistoryTraversalQueue that it can continue to execute next entry.
}
            return;
    TRY(ensure_current_top_level_browsing_context_is_open());
    // 2. Try to handle any user prompts with session.

        auto& realm = current_top_level_browsing_context()->active_document()->realm();
    virtual void visit_edges(Cell::Visitor& visitor) override
        current_top_level_browsing_context()->page().client().page_did_request_refresh();
        //   -> False.
        // 8. Set a property x to 0 on pointer move action.
    // 1. If the current browsing context is no longer open, return error with error code no such window.
    // 11. Return success with data null.

    }
{
    auto location_strategy = Web::WebDriver::location_strategy_from_string(location_strategy_string);
    set_current_browsing_context(browsing_context);
    // FIXME: This should probably be in the spec steps

    if (&current_browsing_context() == current_top_level_browsing_context()) {
            return JsonValue { move(result) };
    });
        auto element = WEBDRIVER_TRY(Web::WebDriver::get_known_element(current_browsing_context(), element_id));
        page.window_position().x(),
                    return input_element.files()->length() == 0;

    handle_any_user_prompts([this, element_id = move(element_id), text = move(text)]() {
        // 6. If element is not disabled:

            navigation_complete->function()(JsonValue {});
        fire_an_event<Web::UIEvents::MouseEvent>(Web::UIEvents::EventNames::mouseover, parent_node);
    case Web::Page::PendingDialog::Alert:
        // element is an option element

        m_current_parent_browsing_context = nullptr;
        async_driver_execution_complete(JsonValue {});


        }));
    handle_any_user_prompts([this]() {
    return JsonValue {};
        }
        auto traversable = navigable->top_level_traversable();
    // 1. If the current browsing context is no longer open, return error with error code no such window.
    handle_any_user_prompts([this]() {
        async_driver_execution_complete({ move(result) });
        // AD-HOC: We wait for the navigation to complete regardless of whether the current URL differs from the provided
    return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::UnexpectedAlertOpen, "A user prompt is open"sv, move(data));
                ++m_pending_window_rect_requests;
        async_driver_execution_complete({ move(serialized) });
    });

// 11.8.5 Fullscreen Window, https://w3c.github.io/webdriver/#dfn-fullscreen-window

                m_document_observer = realm.create<Web::DOM::DocumentObserver>(realm, *document);
        //     2. change
        });
    });
    auto const& user_prompt_handler = Web::WebDriver::user_prompt_handler();
    // Cookie HTTP only

        // 5. Return success with data qualified name.
                m_document_observer = nullptr;
        Web::WebDriver::execute_async_script(current_browsing_context(), move(body), move(arguments), timeout_ms, GC::create_function(current_browsing_context().heap(), [this, script_execution_id](Web::WebDriver::ExecutionResult result) {
        // 1. If element does not have an own property named value return an error with error code element not interactable
        cookie.path = "/"_string;
    // For each cookie among all associated cookies of the current browsing context’s active document, un the substeps of the first matching condition:


    //    Otherwise, return error with error code no such window.
    if (!array.as_array().is_empty())
    });
}
        // 4. If session's current parent browsing context is not null, set the current browsing context with session and
    // 2. If the current top-level browsing context is no longer open, return error with error code no such window.
        break;
        //    start node, and selector.

    }));
        if (auto result = document->document_element()->serialize_fragment(Web::HTML::RequireWellFormed::Yes, Web::DOM::FragmentSerializationMode::Outer); !result.is_error())
        break;
    // 12. Return success with data null.
        // 12. Set a property button to 0 on pointer down action.

    return JsonValue {};

}
            target = static_cast<Web::HTML::HTMLTextAreaElement&>(*element);
    m_current_top_level_browsing_context = browsing_context;

    // 6. If element’s container is still not in view, return error with error code element not interactable.
        break;
    }));
    if (Web::WebDriver::is_element_obscured(paint_tree, *element_container))
    return {
            m_navigation_timer->stop_and_fire_timeout_handler();
    // FIXME: 7. Let timer be a new timer.

    auto* document = current_top_level_browsing_context()->active_document();

        // 5. Run the focusing steps on parent node.

    auto const& handlers = user_prompt_handler.has_value() ? *user_prompt_handler : empty_user_prompt_handler;
    wait_for_visibility_state(on_complete, Web::HTML::VisibilityState::Hidden);
    // 1. Let rect be the value returned by calling getBoundingClientRect().
                m_document_observer->set_document_page_showing_observer([on_complete](auto) {
        // 2. When the user agent is next to run the animation frame callbacks:
    auto location_strategy_string = TRY(Web::WebDriver::get_property(payload, "using"sv));
        return element;
    serialized_cookie.set("path"sv, cookie.path);
        return {};
void WebDriverConnection::wait_for_navigation_to_complete(OnNavigationComplete on_complete)

{
        async_driver_execution_complete(JsonValue {});
            // The result of getting an attribute by name name.
    // 1. If session's current top-level browsing context is no longer open, return error with error code no such window.

    }
    TRY(ensure_current_top_level_browsing_context_is_open());
        // Invoke the steps to clear a resettable element.
        reset_observers(*this);
        // This handles steps 5 to 9 and produces the appropriate result type for the following steps.
    TRY(ensure_current_top_level_browsing_context_is_open());
 * Copyright (c) 2022-2025, Sam Atkins <sam@ladybird.org>

Messages::WebDriverClient::ElementClearResponse WebDriverConnection::element_clear(String element_id)
    // 2. Handle any user prompts and return its value if it is an error.

        // 3. Let element be the result of trying to get a known connected element with url variable element id.
}
// https://w3c.github.io/webdriver/#dfn-extract-the-script-arguments-from-a-request
    // 6. If x or y is neither null nor a Number from −(2^31) to 2^31 − 1, return error with error code invalid argument.
    // 6. If cookie name or cookie value is null, cookie domain is not equal to the current browsing context’s active


    // 1. Let location strategy be equal to using.
#include <LibWeb/HTML/XMLSerializer.h>
    TRY(ensure_current_top_level_browsing_context_is_open());
        }
        type = Web::WebDriver::PromptType::Prompt;
    TRY(ensure_current_top_level_browsing_context_is_open());
        //    Otherwise, return error with error code no such element.
    if (data.has("sameSite"sv)) {
        }));

    // 4. Let timer be a new timer.



    });

    TRY(ensure_current_browsing_context_is_open());
            auto root_rect = calculate_absolute_rect_of_element(*document->document_element());

        // 4. Let name URL variables["name"].
#include <LibWeb/DOM/DocumentObserver.h>
            return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::InvalidArgument, "File list is empty"sv);
#include <LibWeb/HTML/FormAssociatedElement.h>
    {
    }


        // 8. Return success with data null.
    // 1. If session's current browsing context is no longer open, return error with error code no such window.
{
    TRY(ensure_current_browsing_context_is_open());
        m_current_top_level_browsing_context->page().set_window_rect_observer(GC::create_function(m_current_top_level_browsing_context->heap(), [this](Web::DevicePixelRect rect) {

    // 4. Handle any user prompts, and return its value if it is an error.
    // 3. Let selector be the result of getting a property called "value".
            return Web::WebDriver::json_clone(current_browsing_context(), result.value);
{
        // 14. Remove an input source with input state and input id.
        return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::NoSuchWindow, "Window not found"sv);

    TRY(ensure_current_top_level_browsing_context_is_open());


            return;
        auto element = WEBDRIVER_TRY(Web::WebDriver::get_known_element(current_browsing_context(), element_id));
{
    if (!id.is_null() && !id.is_number() && !Web::WebDriver::represents_a_web_element(id))

            return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::InvalidArgument, MUST(String::formatted("Property '{}' value {} exceeds the minimum allowed value {}", name, *value, min)));

        //    and the get element origin steps set to get a WebElement origin.
        WebDriverConnection::GetStartNode get_start_node,
Messages::WebDriverClient::GetElementTagNameResponse WebDriverConnection::get_element_tag_name(String element_id)
    // -> id is a Number object
        pointer_move_action.pointer_move_fields().position = { 0, 0 };
        TRY(ensure_current_browsing_context_is_open());
// 12.5.1 Element Click, https://w3c.github.io/webdriver/#element-click
    // 1. If session's current browsing context is no longer open, return error with error code no such window.
                            computed_value = style_property->value->to_string(Web::CSS::SerializationMode::Normal);
        auto get_start_node = GC::create_function(current_browsing_context().heap(), [this, shadow_id]() -> ErrorOr<GC::Ref<Web::DOM::ParentNode>, Web::WebDriver::Error> {
    // 3. Handle any user prompts and return its value if it is an error.
            (void)target->set_selection_range(current_text_length, current_text_length, {});
        pointer_down_action.pointer_up_down_fields().button = Web::UIEvents::button_code_to_mouse_button(0);
}
    if (!Web::WebDriver::is_element_in_view(paint_tree, *element_container))
{
{
    // FIXME: Spec issue: As written, the spec replaces the timeouts configuration with the newly provided values. But
    auto height_property = properties.get("height"sv).value_or(JsonValue());
    // 3. Let args be the result of getting a property named args from the parameters.
        // 4. For each cookie in all associated cookies of the current browsing context’s active document:



    return JsonValue {};
        auto get_start_node = GC::create_function(current_browsing_context().heap(), [this]() -> ErrorOr<GC::Ref<Web::DOM::ParentNode>, Web::WebDriver::Error> {
            timer->stop();
    dbgln_if(WEBDRIVER_DEBUG, "Trying to connect to {}", webdriver_ipc_path);
    auto const& properties = payload.as_object();
    return JsonValue {};
        cookie.path = TRY(Web::WebDriver::get_property(data, "path"sv));

        auto element = WEBDRIVER_TRY(Web::WebDriver::get_known_element(current_browsing_context(), element_id));
    HTTP::Cookie::ParsedCookie cookie {};
        // 5. If handler's notify is true, return annotated unexpected alert open error.
Messages::WebDriverClient::GetElementTextResponse WebDriverConnection::get_element_text(String element_id)
    TRY(ensure_current_browsing_context_is_open());
    // 1. If the current browsing context is no longer open, return error with error code no such window.
        if (auto* form_associated_element = as_if<Web::HTML::FormAssociatedElement>(*element); form_associated_element && enabled) {

            // 2. Let previous selectedness be equal to element selectedness.
    // 2. If the current browsing context is no longer open, return error with error code no such window.
}
    {
    // 9. Handle any user prompts and return its value if it is an error.

        if (role.has_value()) {
}

        }));

Messages::WebDriverClient::GetNamedCookieResponse WebDriverConnection::get_named_cookie(String name)
        m_action_executor = Web::WebDriver::dispatch_actions(input_state, move(actions_by_tick), current_browsing_context(), move(actions_options), on_complete);
        // 4. Scroll into view the element.
#include <LibWeb/HTML/TraversableNavigable.h>
        // 2. If element is a candidate for constraint validation it satisfies its constraints, and empty is true,
    // 1. Let location strategy be the result of getting a property named "using" from parameters.
        if (auto elements = maybe_elements.release_value(); elements->length() > 0) {
            .get_element_origin = &Web::WebDriver::get_web_element_origin,

    case Web::Page::PendingDialog::Alert:
            wrapped_on_complete->function()({ JsonArray {} });
{
        //        steps. If a user dialog is open in another window within this agent, the event loop will be paused, and
                return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::NoSuchElement, "document element does not exist"sv);

        Web::HTML::BrowsingContext const& browsing_context,
        current_top_level_browsing_context()->top_level_traversable()->traverse_the_history_by_delta(-1);
}
        auto parent_node = element_container;
    // 10. If element is not interactable, return error with error code element not interactable.
            return *start_node;
{
                result = Web::WebDriver::json_clone(current_browsing_context(), property);
}
        // 4. Let actions options be a new actions options with the is element origin steps set to represents a web element,
// 14.3 Add Cookie, https://w3c.github.io/webdriver/#dfn-adding-a-cookie


                });
    return JsonValue {};
{
                } else if (auto computed_properties = element->computed_properties()) {
    // 3. Handle any user prompts, and return its value if it is an error.
        });

                selected = input.checked();

            m_on_complete->function()(result.release_value());
        auto same_site = TRY(Web::WebDriver::get_property(data, "sameSite"sv));
    m_element_locator = realm.create<ElementLocator>(current_browsing_context(), location_strategy, move(selector), get_start_node, wrapped_on_complete, timer);
ErrorOr<void, Web::WebDriver::Error> WebDriverConnection::ensure_current_browsing_context_is_open()
            async_driver_execution_complete(extract_first_element(move(result)));

            }
    // Return when the window has completed the transition, or within an implementation-defined timeout.
        wait_for_navigation_to_complete(GC::create_function(current_browsing_context().heap(), [this, result = move(result)](Web::WebDriver::Response navigation_result) mutable {
        }
    auto* document = current_browsing_context().active_document();

        //    not have an active user prompt, return error with error code timeout.
            //    Otherwise, set the element’s selectedness state to true.
            //    True if the list of selected files has a length of 0, and false otherwise
#include <LibWeb/HTML/BrowsingContext.h>
        for (auto* current = element.previous_element_in_pre_order(); current; current = current->previous_element_in_pre_order()) {
        set_current_browsing_context(*current_top_level_browsing_context());
            maximize_the_window();
            return;

        m_action_executor = Web::WebDriver::dispatch_actions(input_state, { move(undo_actions) }, current_browsing_context(), move(actions_options), on_complete);


            // a. Let element rect be element's rectangle.

    }
#include <LibWeb/Crypto/Crypto.h>
            set_current_browsing_context(child_window.associated_browsing_context());
            "Do not return a reference from a fallible expression");                                 \


        auto& realm = current_top_level_browsing_context()->active_document()->realm();
    auto location_strategy = Web::WebDriver::location_strategy_from_string(location_strategy_string);
        //    or for the session page load timeout to pass, whichever occurs sooner.

    handle_any_user_prompts([this]() {
        find(*location_strategy, move(selector), get_start_node, GC::create_function(current_browsing_context().heap(), [this](Web::WebDriver::Response result) {
    dbgln("FIXME: WebDriverConnection::print_page({})", payload);
        // FIXME: 5. Wait for element to become keyboard-interactable, or timer's timeout fired flag to be set, whichever occurs first.
    handle_any_user_prompts([this, element_id = move(element_id)]() {
// 12.3.7 Find Elements From Shadow Root, https://w3c.github.io/webdriver/#find-elements-from-shadow-root
            // 7. Let start node be session's current browsing context's document element.
            Web::WebDriver::remove_input_source(input_state, input_id);
        if (target.has_value()) {
    if (!location_strategy.has_value())
        auto navigation_complete = GC::create_function(current_top_level_browsing_context()->heap(), [this](Web::WebDriver::Response result) {
};
        }));
    auto element_container = container_for_element(*element);
            if (timer->is_timed_out()) {
        // 2. Try to handle any user prompts with session.



    return JsonValue {};
    //     The value if the entry exists, otherwise "/".
            auto signal_to_continue_session_history_processing = Core::Promise<Empty>::construct();
    if (type == Web::WebDriver::PromptType::BeforeUnload)
    auto timeouts = Web::WebDriver::timeouts_object(m_timeouts_configuration);

    // 2. Set session's current top-level browsing context to context.

        }));
    // 2. Handle any user prompts and return its value if it is an error.
    bool consume = window->has_transient_activation();


    // 3. Let selector be the result of getting a property named "value" from parameters.
            // 7. Let start node be the result of trying to get a known element with session and URL variables["element id"].
    if (is<Web::HTML::HTMLInputElement>(*element)) {

#include <LibWeb/DOM/ShadowRoot.h>

            return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::InvalidCookieDomain, "Cookie domain does not match document domain"sv);
        auto timeout_ms = m_timeouts_configuration.script_timeout;
}
        data.set("text"sv, text);
void WebDriverConnection::find(Web::WebDriver::LocationStrategy location_strategy, String selector, GetStartNode get_start_node, OnFindComplete on_complete)

    auto x_property = properties.get("x"sv).value_or(JsonValue());
            JsonArray result;
            async_driver_execution_complete(move(result));
#include <LibWeb/HTML/Focus.h>
    return JsonValue {};
{
}

        pointer_move_action.pointer_move_fields().origin = Web::WebDriver::get_or_create_a_web_element_reference(current_browsing_context(), *element);

        on_complete->function()(JsonValue {});
    m_current_browsing_context = browsing_context;

            auto selected_file = create_selected_file(path.bytes_as_string_view());
{
Messages::WebDriverClient::FindElementResponse WebDriverConnection::find_element(JsonValue payload)
#include <LibWeb/HTML/HTMLInputElement.h>
        auto empty = [&]() {
{
        //        position to this click point. The [0,0] specified below is ultimately interpreted as an offset from
Messages::WebDriverClient::FindElementsResponse WebDriverConnection::find_elements(JsonValue payload)
{
        //     Value of rect’s width dimension.
}
    }));
            .is_element_origin = &Web::WebDriver::represents_a_web_element,
    current_browsing_context().page().client().page_did_request_activate_tab();
        auto undo_actions = input_state.input_cancel_list;
// 13.1 Get Page Source, https://w3c.github.io/webdriver/#dfn-get-page-source
        };

            auto property = property_or_error.release_value();
        }
        result.set("type"sv, JsonValue { type });
        //    abort these substeps.
    });
Messages::WebDriverClient::SwitchToParentFrameResponse WebDriverConnection::switch_to_parent_frame(JsonValue)
    if (is<Web::HTML::HTMLOptionElement>(element) || is<Web::HTML::HTMLOptGroupElement>(element)) {

    m_page_load_strategy = page_load_strategy;
        return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::ElementNotInteractable, "Could not bring element into view"sv);
    // 12. Add an input source with input state, input id and source.
    // 3. Handle any user prompts and return its value if it is an error.
            if (property.is_error() || !property.value().is_object() || !is<Web::HTML::WindowProxy>(property.value().as_object())) {
    auto* window = current_browsing_context().active_window();

    })
{
        on_complete->function()(JsonValue {});
        // "width"
            }
    // 1. Let text be the result of getting the property "text" from parameters.
        JsonObject result;
        auto timer = realm.create<Web::WebDriver::HeapTimer>();
    handle_any_user_prompts([this]() {

            return Web::WebDriver::get_known_element(current_browsing_context(), element_id);

    auto selector = TRY(Web::WebDriver::get_property(payload, "value"sv));
    // 3. Handle any user prompts and return its value if it is an error.
        Web::HTML::queue_a_task(Web::HTML::Task::Source::Unspecified, nullptr, nullptr, GC::create_function(current_browsing_context().heap(), [on_complete]() {
{
// 11.8.1 Get Window Rect, https://w3c.github.io/webdriver/#dfn-get-window-rect
    });
            if (!is<Web::HTML::HTMLFrameElement>(*element) && !is<Web::HTML::HTMLIFrameElement>(*element)) {
    // 1. If session's current top-level browsing context is no longer open, return error with error code no such window.
        } else {
#include <LibWeb/WebDriver/Contexts.h>

    // 2. Handle any user prompts and return its value if it is an error.
    // 1. If the current top-level browsing context is no longer open, return error with error code no such window.
    switch (handler.handler) {
        case JS::Promise::State::Rejected: {
        Web::WebDriver::ActionObject pointer_up_action { input_id, Web::WebDriver::InputSourceType::Pointer, Web::WebDriver::ActionObject::Subtype::PointerUp };
        Web::WebDriver::Response result { JsonValue {} };
    return timeouts;
                signal_to_continue_session_history_processing->resolve({});
            //    NOTE: What we do here is basically `requestFullscreen(options)` with options["navigationUI"]="show"
                page.client().page_did_request_resize_window({ *width, *height });



            if (input.type_state() == Checkbox || input.type_state() == RadioButton)
        Web::WebDriver::execute_script(current_browsing_context(), move(body), move(arguments), timeout_ms, GC::create_function(current_browsing_context().heap(), [this, script_execution_id](Web::WebDriver::ExecutionResult result) {
    TRY(ensure_current_top_level_browsing_context_is_open());
    else {

    auto location_strategy_string = TRY(Web::WebDriver::get_property(payload, "using"sv));
            document->update_style();
{
        current_top_level_browsing_context()->page().load(url.value());

    });

}
        // 4. Let enabled be a boolean initially set to true if the current browsing context’s active document’s type is not "xml".
    handle_any_user_prompts([this, element_id = move(element_id)]() {
    scroll_element_into_view(*element);

        // 4. Let shadow root be element's shadow root.
    });
            signal_to_continue_session_history_processing->resolve({});
            async_driver_execution_complete(move(result));
        // 4. Fire a mouseDown event at parent node.
}
        }

        auto element = WEBDRIVER_TRY(Web::WebDriver::get_known_element(current_browsing_context(), element_id));
            async_driver_execution_complete(move(result));
        if (!option_element.is_actually_disabled()) {
    visitor.visit(m_element_locator);
            }
        coordinates.x(),
        // "x"
            signal_to_continue_session_history_processing->resolve({});
        });

    }));
        // 5. If timeout is not null:

        // 5. Return success with data label.
}
    // 2. Try to handle any user prompts with session.
        m_current_top_level_browsing_context->page().set_window_rect_observer({});



    auto socket = TRY(Core::LocalSocket::connect(webdriver_ipc_path));

        //    is "window", and the implementation supports multiple browsing contexts in separate OS windows, the


        // 4. Let timeout be session's session timeouts' script timeout.


        // 5. Return success with data rendered text.

        for (auto const& path : files) {
    return JsonValue {};
// 14.5 Delete All Cookies, https://w3c.github.io/webdriver/#dfn-delete-all-cookies
    handle_any_user_prompts([this, name]() {
    // 1. If the current browsing context is no longer open, return error with error code no such window.
// 13.2.1 Execute Script, https://w3c.github.io/webdriver/#dfn-execute-script
    // FIXME: 9. Wait for element to become interactable, or timer's timeout fired flag to be set, whichever occurs first.
    // 4. If selector is undefined, return error with error code invalid argument.
        auto element = WEBDRIVER_TRY(Web::WebDriver::get_known_element(current_browsing_context(), element_id));
        // 4. Calculate the absolute position of element and let it be coordinates.
        if (!Web::WebDriver::is_element_keyboard_interactable(*element))

    }
class ElementLocator final : public JS::Cell {
            .get_element_origin = &Web::WebDriver::get_web_element_origin,
        iconify_the_window(GC::create_function(current_top_level_browsing_context()->heap(), [this]() {


        }
        fire_an_event<Web::UIEvents::MouseEvent>(Web::UIEvents::EventNames::click, parent_node);
        // https://github.com/w3c/webdriver/issues/1570
    // 3. Let x be the result of getting a property named x from the parameters argument, else let it be null.
    // Cookie secure only
{
{
                fire_an_event<Web::DOM::Event>(Web::HTML::EventNames::change, parent_node);
            return;
    serialized_cookie.set("domain"sv, cookie.domain);

    });
        return *handler;
    // 4. Handle any user prompts and return its value if it is an error.
    });
        // 3. Let element be the result of trying to get a known element with url variable element id.

    auto clear_content_editable_element = [&](Web::DOM::Element& element) {
}
        // 3. Initiate an overridden reload of the current top-level browsing context’s active document.
    auto& heap = current_browsing_context().heap();

// 11.8.3 Maximize Window, https://w3c.github.io/webdriver/#dfn-maximize-window

    if (m_page_load_strategy == Web::WebDriver::PageLoadStrategy::None) {
    auto width = TRY(resolve_property("width"sv, width_property, 0, NumericLimits<i32>::max()));
}
    if (file) {
    // 9. Return success with data null.
    // 2. Handle any user prompts and return its value if it is an error.
    // 1. If the current browsing context is no longer open, return error with error code no such window.
#include <LibWeb/WebDriver/UserPrompt.h>
            return Web::WebDriver::get_known_shadow_root(current_browsing_context(), shadow_id);
        // 1. If session's current browsing context is no longer open, return error with error code no such window.
    cookie.name = TRY(Web::WebDriver::get_property(data, "name"sv));
        // 4. Let timer be a new timer.

Messages::WebDriverClient::ExecuteScriptResponse WebDriverConnection::execute_script(JsonValue payload)
        break;
    // 7. Return success with data null.
{
    // -> option element in a valid element context

// https://w3c.github.io/webdriver/#dfn-close-the-session
        // 3. If datalist parent is undefined, the element context is select parent. Otherwise, the element context is datalist parent.

    // -> id represents a web element
        : m_browsing_context(browsing_context)
        // 3. Let element be the result of trying to get a known element with URL variables["element id"].

{
    // 1. Let location strategy be the result of getting a property named "using" from parameters.
            case Web::WebDriver::PageLoadStrategy::Normal:
    //     "nearest"
}
    auto coordinates = calculate_absolute_position_of_element(bounding_rect);
}
}
// 13.2.2 Execute Async Script, https://w3c.github.io/webdriver/#dfn-execute-async-script



    return JsonValue {};
            return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::ElementNotInteractable, "Element does not have a property named 'value'"sv);
    TRY(ensure_current_browsing_context_is_open());

            enabled = form_associated_element->enabled();
            // -> The result of element’s selectedness.
        }
void WebDriverConnection::page_did_open_dialog(Badge<PageClient>)

            // d. Let encoding result be the result of trying encoding a canvas as Base64 canvas.
    return { .handler = Web::WebDriver::PromptHandler::Dismiss, .notify = Web::WebDriver::PromptHandlerConfiguration::Notify::Yes };
}
    handle_any_user_prompts([this]() {
    };

    return JsonValue {};
    });
    auto script = TRY(Web::WebDriver::get_property(payload, "script"sv));
    // 1. Let options be the following ScrollIntoViewOptions:

        String result {};
        // FIXME: 1. Start the timer with timer and timeout.



{
            return *start_node;
    // 10. Let input id be a the result of generating a UUID.

        // FIXME: Spec issue: The token we just enqueued must be dequeued, otherwise another token enqueued by dispatching

    auto location_strategy_string = TRY(Web::WebDriver::get_property(payload, "using"sv));
    // 4. If selector is undefined, return error with error code invalid argument.
        async_driver_execution_complete({ move(computed_value) });
}
        // Return error with error code invalid element state.
        selected_files.ensure_capacity(files.size());


        Web::HTML::run_focusing_steps(&element);
    serialized_rect.set("width"sv, rect.width());
    auto input_id = MUST(Web::Crypto::generate_random_uuid());
    GC::Ref<Web::WebDriver::HeapTimer> m_timer;


            return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::JavascriptError, "Script returned an error"sv, move(reason));
    // 1. If the current browsing context is no longer open, return error with error code no such window.
            //    True if its value IDL attribute is an empty string, and false otherwise.
        // 5. Return success with data source.
// https://w3c.github.io/webdriver/#dfn-scrolls-into-view
            async_driver_execution_complete(move(encoded_string));
{
            // 7. Let start node be the result of trying to get a known shadow root with session and URL variables["shadow id"].
Messages::WebDriverClient::ReleaseActionsResponse WebDriverConnection::release_actions()
            auto encoded_string = Web::WebDriver::encode_canvas_element(canvas);
        // 3. Let cookies be a new JSON List.
    // 4. Return success with data message.
    set_current_top_level_browsing_context(page_client.page().top_level_browsing_context());

    // 5. If session's current browsing context is no longer open, return error with error code no such window.
    //    invalid argument.
    return JsonValue {};
        }));
        type = Web::WebDriver::PromptType::Confirm;

}
Messages::WebDriverClient::IsElementSelectedResponse WebDriverConnection::is_element_selected(String element_id)
        auto& input_element = static_cast<Web::HTML::HTMLInputElement&>(*element);
void WebDriverConnection::close_session()

    m_strict_file_interactability = strict_file_interactability;
            }
    if (document->is_cookie_averse())

static Web::WebDriver::Response extract_first_element(Web::WebDriver::Response result)
{

    // 3. Handle any user prompts and return its value if it is an error.

            // 9. If result is empty, return error with error code no such element. Otherwise, return the first element of result.
Messages::WebDriverClient::EnsureTopLevelBrowsingContextIsOpenResponse WebDriverConnection::ensure_top_level_browsing_context_is_open()
            return form_associated_element.value().is_empty();


        }));
        // -> name is equal to cookie name

        };

            // 9. For each element in elements returned, append the web element reference object for session and element,
    VERIFY(array.is_array());
            // 6. Maximize the window of the current top-level browsing context.
        }
    // 2. Let selector be equal to value.
                // a. Set the width, in CSS pixels, of the operating system window containing the current top-level browsing context, including any browser chrome and externally drawn window decorations to a value that is as close as possible to width.
        auto timeout = m_timeouts_configuration.page_load_timeout;
        bool selected = false;

            // 5. Set the current browsing context with session and element's content navigable's active browsing context.
            using enum Web::HTML::HTMLInputElement::TypeAttributeState;
    auto handler = get_the_prompt_handler(type);
        on_dialog_closed();

    TRY(ensure_current_top_level_browsing_context_is_open());
#include <LibURL/Parser.h>

    m_navigation_timer->start(m_timeouts_configuration.page_load_timeout.value_or(300'000), GC::create_function(realm.heap(), [this, on_complete, reset_observers]() {

        // 4. Otherwise, return error with error code no such cookie.
        //        https://github.com/web-platform-tests/wpt/issues/16830
        return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::InvalidArgument, MUST(String::formatted("Location strategy '{}' is invalid", location_strategy_string)));
    timer->start(VISIBILITY_STATE_TIMEOUT_MS, GC::create_function(realm.heap(), [this, on_complete]() {
            // FIXME: b. Try to run the post-navigation checks.
        // 7. If element is not the active element run the focusing steps for the element.
        // 5. Invoke the unfocusing steps for the element.

{
// 10.3 Back, https://w3c.github.io/webdriver/#dfn-back
        // 5. Return success with data cookies.
            return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::InvalidArgument, "Clicking on an input element in the file upload state is not supported"sv);

}

    // 2. If location strategy is not present as a keyword in the table of location strategies, return error with error
    // 2. Set the session's current parent browsing context to the parent browsing context of context, if that context
    // 6. Try to handle any user prompts with session.
    });
    //     The value if the entry exists, otherwise the current browsing context’s active document’s URL domain.
    else if (Web::WebDriver::is_element_mutable(*element)) {
    TRY(ensure_current_top_level_browsing_context_is_open());
        async_driver_execution_complete(JsonValue {});
    auto& realm = current_browsing_context().active_document()->realm();
        // FIXME: 2. Let timeout be session's session timeouts' implicit wait timeout.

        // "y"
    handle_any_user_prompts([this, element_id = move(element_id), name]() {
        // 3. Let multiple equal the result of calling hasAttribute() with "multiple" on element.
            if (parent_node.has_value() && parent_node->has_attribute(Web::HTML::AttributeNames::multiple)) {
    return JsonValue {};
        auto did_time_out = m_navigation_timer->is_timed_out();

    //    code invalid argument.
    auto navigable = current_browsing_context().active_document()->navigable();

    }
    return JsonValue {};
        Web::WebDriver::remove_input_source(input_state, input_id);
}

    // https://github.com/w3c/webdriver/issues/1678

    auto type = Web::WebDriver::PromptType::Default;

    // An annotated unexpected alert open error is an error with error code unexpected alert open and an optional error

                    async_driver_execution_complete(Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::Timeout, "Navigation timed out"sv));
#include <AK/Time.h>
        // 2. Fire a mouseOver event at parent node.

                async_driver_execution_complete(Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::NoSuchFrame, MUST(String::formatted("Frame ID {} not found", id))));
    if (!target.has_value())


        // 2. If element is not mutable return an error with error code element not interactable.
#include <LibWeb/HTML/WindowProxy.h>
    // NOTE: This validation is either performed in subsequent steps.
    JsonObject serialized_rect = {};
        current_top_level_browsing_context()->top_level_traversable()->append_session_history_traversal_steps(GC::create_function(realm.heap(), [this, timer, on_complete]() {
Web::WebDriver::Response WebDriverConnection::add_cookie_impl(JsonObject const& data)
            .is_element_origin = &Web::WebDriver::represents_a_web_element,
            m_action_executor = nullptr;
                current_text_length = target->relevant_value().length_in_code_units();
#include <LibWeb/Page/Page.h>
        // 7. Return success with data serialized.
            default:
        // 2. Run the focusing steps for element.

    case Web::Page::PendingDialog::Prompt:
            for (size_t i = 0; i < elements->length(); ++i)
            async_driver_execution_complete(create_annotated_unexpected_alert_open_error(pending_dialog_text));
        Vector actions { move(pointer_move_action), move(pointer_down_action), move(pointer_up_action) };
            if (is<Web::HTML::HTMLInputElement>(element)) {

    };

        // 8. Let result be the value of trying to Find with session, start node, location strategy, and selector.
            selected_files.unchecked_append(selected_file.release_value());
        //     "" (empty string)
// https://w3c.github.io/webdriver/#dfn-delete-cookies
    handle_any_user_prompts([this]() {
}
            // 8. If start node is null, return error with error code no such element.


    auto location_strategy_string = TRY(Web::WebDriver::get_property(payload, "using"sv));

            // 10. If result is empty, return error with error code no such element. Otherwise, return the first element of result.
    };
    // To restore the window, given an operating system level window with an associated top-level browsing context, run

            async_driver_execution_complete({ Web::ARIA::role_name(*role) });

        // 6. Let undo actions be input state's input cancel list in reverse order.
        Web::WebDriver::ActionsOptions actions_options {
    // 1. Assert: context is a top-level browsing context.


}


            // 9. Return success with data null.
// 10.1 Navigate To, https://w3c.github.io/webdriver/#navigate-to


            source = MUST(document->serialize_fragment(Web::HTML::RequireWellFormed::No));
        // 10. Set a property origin to element on pointer move action.

        auto handle = target_navigable->traversable_navigable()->window_handle();
    ++m_pending_window_rect_requests;
        }
    };
            // 2. Append serialized cookie to cookies
    serialized_rect.set("y"sv, rect.y());
                async_driver_execution_complete(Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::NoSuchFrame, "element is not a frame"sv));
Messages::WebDriverClient::GetElementShadowRootResponse WebDriverConnection::get_element_shadow_root(String element_id)

        fire_an_event<Web::UIEvents::MouseEvent>(Web::UIEvents::EventNames::mousemove, parent_node);

    page_client.page().set_should_block_pop_ups(false);
        // 4. Return success with data null.
        Web::HTML::queue_a_task(Web::HTML::Task::Source::Unspecified, nullptr, nullptr, GC::create_function(heap(), [this]() {

        auto files = MUST(text.split('\n'));

            return;
    });
    auto [body, arguments] = TRY(extract_the_script_arguments_from_a_request(vm, payload));

#include <AK/Vector.h>
        auto type_hint = payload.as_object().get("type"sv);
    return JsonValue {};
        // 3. Let element be the result of trying to get a known element with session and URL variables["element id"].
    //    beforeunload dialog, set type to "beforeUnload". Otherwise, if the current user prompt is a confirm dialog,
        // FIXME:     1. Try to wait for navigation to complete.
        on_complete->function()();
    // 2. If id is not null, a Number object, or an Object that represents a web element, return error with error code invalid argument.
                VERIFY_NOT_REACHED();
Messages::WebDriverClient::SendAlertTextResponse WebDriverConnection::send_alert_text(JsonValue payload)
    // If at any point during the algorithm a user prompt appears, immediately return Completion { [[Type]]: normal,

        auto& input = static_cast<Web::HTML::HTMLInputElement&>(*element);
    // 1. If session's current browsing context is no longer open, return error with error code no such window.
    // 1. Let script be the result of getting a property named script from the parameters.
    // 2. If script is not a String, return error with error code invalid argument.

        return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::InvalidArgument, "Payload is not a JSON object"sv);
    // 5. If session's current browsing context is no longer open, return error with error code no such window.
                if (input_element.type_state() == Web::HTML::HTMLInputElement::TypeAttributeState::FileUpload)
    {


    auto location_strategy = Web::WebDriver::location_strategy_from_string(location_strategy_string);

        auto timeout = m_timeouts_configuration.page_load_timeout;

        // 5. If shadow root is null, return error with error code no such shadow root.
        return {};
        auto on_complete = GC::create_function(current_browsing_context().heap(), [this](Web::WebDriver::Response result) {
{

        auto actions_by_tick = WEBDRIVER_TRY(Web::WebDriver::extract_an_action_sequence(input_state, payload, actions_options));

// 11.8.2 Set Window Rect, https://w3c.github.io/webdriver/#dfn-set-window-rect
    case Web::Page::PendingDialog::Prompt:
    // 4. Return success with data null.

    // -> element is a non-typeable form control
}
        //     1. input

    // 5. If timeout is not null:
            if (timer->is_timed_out()) {
    // 2. Try to handle any user prompts with session.
        m_action_executor = nullptr;

void WebDriverConnection::handle_script_response(Web::WebDriver::ExecutionResult result, size_t script_execution_id)
    // FIXME: This is supposed to call the https://dom.spec.whatwg.org/#concept-event-fire DOM algorithm,
#include <LibWeb/CSS/CustomPropertyData.h>
    // 1. If session's current browsing context is no longer open, return error with error code no such window.
#include <LibWeb/UIEvents/EventNames.h>

        on_complete->function()(JsonValue {});
        // 8. Let result be the value of trying to Find with session, start node, location strategy, and selector.
    auto source = Web::WebDriver::create_input_source(input_state, Web::WebDriver::InputSourceType::Key, {});
        case JS::Promise::State::Fulfilled:
        //    results in an error return that error.


        return JsonValue {};
        find(*location_strategy, move(selector), get_start_node, GC::create_function(current_browsing_context().heap(), [this](Web::WebDriver::Response result) {
{
    return consume;
        //    current parent browsing context.
            }

        auto script_execution_id = m_script_execution_id_counter++;
    if (!found_matching_context)
    return JsonValue {};
        , m_get_start_node(get_start_node)
            auto property = window->get(id);
            // -> The result of element’s checkedness.
        async_driver_execution_complete({ selected });
    // NOTE: This probably should only apply to the actual setting of the cookie in the Browser, which cannot fail in our case.

        if (!payload.is_object()) {

        auto value = property.get_double_with_precision_loss();
// 12.3.5 Find Elements From Element, https://w3c.github.io/webdriver/#dfn-find-elements-from-element
    m_current_script_execution_id.clear();
    // -> "ignore"
    // 3. If the current user prompt is an alert dialog, set type to "alert". Otherwise, if the current user prompt is a

    // 6. Let file be true if element is input element in the file upload state, or false otherwise.

    auto element = TRY(Web::WebDriver::get_known_element(current_browsing_context(), element_id));
}
        // FIXME: 10. Perform implementation-defined steps to allow any navigations triggered by the click to start.
    // 3. Let element be the result of trying to get a known element with session and element id.
        restore_the_window(GC::create_function(current_top_level_browsing_context()->heap(), [this]() {
        // 8. Return the result of trying to Find with session, start node, location strategy, and selector.
    }
        auto script_execution_id = m_script_execution_id_counter++;
            current_browsing_context().page().client().page_did_update_cookie(cookie);
        // The element does not have a container.
            if (!start_node)
{

        return {};
    return JsonValue {};
    // 2. Try to handle any user prompts with session.

}
    // 6. Handle any user prompts and return its value if it is an error.
        // 1. If id is less than 0 or greater than 2^16 – 1, return error with error code invalid argument.
        auto element = WEBDRIVER_TRY(Web::WebDriver::get_known_element(current_browsing_context(), element_id));

        //     The first value of coordinates.
    TRY(args.try_for_each([&](JsonValue const& arg) -> ErrorOr<void, Web::WebDriver::Error> {
            on_complete->function()(Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::Timeout, "Navigation timed out"sv));
    switch (current_browsing_context().page().pending_dialog()) {

    // 1. Let body and arguments be the result of trying to extract the script arguments from a request with argument parameters.
    auto location_strategy = Web::WebDriver::location_strategy_from_string(location_strategy_string);


{
        // FIXME: Spec-issue: The tagName attribute is uppercase, but lowercase is used in other engines.
            self.m_navigation_observer->set_navigation_complete({});
    auto location_strategy = Web::WebDriver::location_strategy_from_string(location_strategy_string);
        return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::InvalidArgument, MUST(String::formatted("Location strategy '{}' is invalid", location_strategy_string)));

            on_complete->function()(move(result));
    // 2. If session's current parent browsing context is no longer open, return error with error code no such window.

    return JsonValue {};
    return JsonValue {};
    // -> Otherwise


        // 4. Run the unfocusing steps for the element.
    // 5. Let element be the result of trying to get a known element with session and URL variables[element id].
    // To maximize the window, given an operating system level window with an associated top-level browsing context, run
    serialized_rect.set("height"sv, rect.height());
Messages::WebDriverClient::NewWindowResponse WebDriverConnection::new_window(JsonValue payload)


    return JsonValue {};
        TRY(ensure_current_browsing_context_is_open());
        // FIXME: 6. If current URL and url do not have the same absolute URL:
    // FIXME: 4. Update any implementation-specific state that would result from the user selecting session's current browsing context for interaction, without altering OS-level focus.
        // 5. Set the current browsing context with current top-level browsing context.
        if (!id_value.has_value())
    // 4. If there is no current user prompt, return error with error code no such alert.
    auto connection = TRY(adopt_nonnull_ref_or_enomem(new (nothrow) WebDriverConnection(make<IPC::Transport>(move(socket)), page_client)));
        }
        Optional<Web::HTML::FormAssociatedTextControlElement&> target;
                    }
    });


    // TODO: Mach IPC and Windows IPC
}

        //    to be thrown, let source be null.
// 12.4.4 Get Element CSS Value, https://w3c.github.io/webdriver/#dfn-get-element-css-value

    // 14. Return success with data set to the WindowRect object for the current top-level browsing context.
    // 4. Perform the following substeps based on handler's handler:


        // 9. Return success with data result.

    // 5. Run the substeps of the first matching current user prompt:
        // 3. Delete cookies using the url variable name parameter as the filter argument.
        // 8. Return success with data null.
        // 5. Return success with data role.
    if (message.has_value())
Web::WebDriver::PromptHandlerConfiguration WebDriverConnection::get_the_prompt_handler(Web::WebDriver::PromptType type) const
    TRY(ensure_current_browsing_context_is_open());
            }
    });
    TRY(ensure_current_browsing_context_is_open());
        GC::Ref<Web::WebDriver::HeapTimer> timer)



}
    }
{
    // implementation-specific steps to iconify, minimize, or hide the window from the visible screen.
    //        https://github.com/w3c/webdriver/issues/1596
Messages::WebDriverClient::GetCurrentUrlResponse WebDriverConnection::get_current_url()
        if (input_element.is_mutable())
        // 5. Restore the window.
            return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::InvalidArgument, MUST(String::formatted("Property '{}' value {} exceeds the maximum allowed value {}", name, *value, max)));
{
    // -> element is content editable

    // 4. If args is not an Array return error with error code invalid argument.
            current_top_level_browsing_context()->top_level_traversable()->close_top_level_traversable();
        auto on_complete = GC::create_function(current_browsing_context().heap(), [this](Web::WebDriver::Response result) {
    //         The current user prompt's message.
        //     Value of rect’s height dimension.
        // 5. Let property be the result of calling the Object.[[GetProperty]](name) on element.


    });
    handle_any_user_prompts([this, payload = move(payload)]() {
Messages::WebDriverClient::GetElementPropertyResponse WebDriverConnection::get_element_property(String element_id, String name)

    // 2. If data is not a JSON Object with all the required (non-optional) JSON keys listed in the table for cookie conversion, return error with error code invalid argument.
    // 1. If the current top-level browsing context is no longer open, return error with error code no such window.
#include <LibWeb/DOM/Position.h>
        auto rect = calculate_absolute_rect_of_element(*element);
        auto& option_element = static_cast<Web::HTML::HTMLOptionElement&>(*element);
        // 5. Let actions by tick be the result of trying to extract an action sequence with input state, parameters, and


    });
            current_top_level_browsing_context()->page().client().page_did_request_fullscreen_window();

            auto serialized_cookie = serialize_cookie(*cookie);

        async_driver_execution_complete({ move(rendered_text) });
{
            // 8. If start node is null, return error with error code no such element.

                    // 2. Return error with error code timeout.
    }

    TRY(ensure_current_browsing_context_is_open());
        visitor.visit(m_get_start_node);
        if (auto* document = current_browsing_context().active_document(); !document->is_xml_document()) {
        auto multiple = input_element.has_attribute(Web::HTML::AttributeNames::multiple);
        }
                option_element.set_selected(true);
void WebDriverConnection::restore_the_window(GC::Ref<GC::Function<void()>> on_complete)
                handle_any_user_prompts([this]() {
{

    // 2. Run Function.[[Call]](scrollIntoView, options) with element as the this value.

    // OPTMIZATION: If a dialog is opened while we are awaiting a specific document readiness state, that state will
                });

        break;
        auto timeout_ms = m_timeouts_configuration.script_timeout;

    // 1. If session's current top-level browsing context is no longer open, return error with error code no such window.
        // 4. Let timer be a new timer.
}

    if (id.is_null()) {
            // b. Let screenshot result be the result of trying to call draw a bounding box from the framebuffer, given element rect as an argument.
        // 5. Otherwise, let enabled to false and jump to the last step of this algorithm.
#include <LibHTTP/Cookie/ParsedCookie.h>
        // Dismiss the current user prompt.
}

        }

#include <LibWeb/WebDriver/Actions.h>
            // Set the cookie expiry time to a Unix timestamp in the past.
        async_driver_execution_complete(JsonValue {});
                    on_complete->function()();
    return target->dispatch_event(event);
        // Return error with error code element not interactable.
    return JsonValue {};

            return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::InvalidSelector, MUST(String::formatted("The location strategy could not finish: {}", maybe_elements.error().message)));
}
        if (handle == traversable->window_handle()) {

{
            .get_element_origin = &Web::WebDriver::get_web_element_origin,
        // Invoke the steps to clear a content editable element.
// 10.4 Forward, https://w3c.github.io/webdriver/#dfn-forward
            // NB: Use Core::Promise to signal SessionHistoryTraversalQueue that it can continue to execute next entry.
// 12.4.2 Get Element Attribute, https://w3c.github.io/webdriver/#dfn-get-element-attribute

        //    and the get element origin steps set to get a WebElement origin.
    serialized_cookie.set("sameSite"sv, HTTP::Cookie::same_site_to_string(cookie.same_site));

    // implementation-specific steps to restore or unhide the window to the visible screen.

        // 3. Return success with data set to the WindowRect object for the current top-level browsing context.
        // 16. Dispatch a list of actions with input state, actions, current browsing context, and actions options.
        //     The second value of coordinates.
#include <WebContent/WebDriverConnection.h>

        // -> session's current browsing context's active document's type is not "xml"
    serialized_cookie.set("secure"sv, cookie.secure);


        m_navigation_timer = nullptr;
    // An element’s container is:
        // 6. Return success with data null.
        WEBDRIVER_TRY(element_send_keys_impl(element_id, text));
    //    browsing context for interaction, without altering OS-level focus.
    // 3. Start a timer. If this algorithm has not completed before timer reaches the session’s session page load timeout
        }));

    // 2. If the current top-level browsing context is no longer open, return error with error code no such window.
        if (input.type_state() == FileUpload)
    // 2. If handlers contains type return handlers[type].
}
        auto get_start_node = GC::create_function(current_browsing_context().heap(), [this, shadow_id]() -> ErrorOr<GC::Ref<Web::DOM::ParentNode>, Web::WebDriver::Error> {

    handle_any_user_prompts([this, body = move(body), arguments = move(arguments)]() mutable {
            // b. Let screenshot result be the result of trying to call draw a bounding box from the framebuffer, given root rect as an argument.
    auto* window = current_browsing_context().active_window();
    // FIXME: Handle beforeunload dialogs when they are implemented.
        if (auto traversable = navigable->top_level_traversable())
// 11.5 New Window, https://w3c.github.io/webdriver/#dfn-new-window
        async_driver_execution_complete({ url.to_string() });
Messages::WebDriverClient::DismissAlertResponse WebDriverConnection::dismiss_alert()
        if (self.m_navigation_observer) {
    // 5. If session's current browsing context is no longer open, return error with error code no such window.

    });

    auto location_strategy = Web::WebDriver::location_strategy_from_string(location_strategy_string);
        Web::HTML::run_unfocusing_steps(&element);
        async_driver_execution_complete(JsonValue {});


        // 3. If the url variable name is equal to a cookie’s cookie name amongst all associated cookies of the current browsing context’s active document, return success with the serialized cookie as data.
        page.window_position().y(),
{
// 12.3.8 Get Active Element, https://w3c.github.io/webdriver/#get-active-element

        return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::InvalidArgument, MUST(String::formatted("Location strategy '{}' is invalid", location_strategy_string)));
    // 2. Handle any user prompts and return its value if it is an error.
    visitor.visit(m_current_browsing_context);
    // -> "accept"
            .is_element_origin = &Web::WebDriver::represents_a_web_element,
        // 1. Let empty be the result of the first matching condition:
        Web::HTML::queue_a_task(Web::HTML::Task::Source::Unspecified, nullptr, nullptr, GC::create_function(current_browsing_context().heap(), [this]() {
    TRY(ensure_current_browsing_context_is_open());

void WebDriverConnection::set_page_load_strategy(Web::WebDriver::PageLoadStrategy page_load_strategy)
        return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::InvalidElementState, "Element is not editable"sv);
        form_associated_element.clear_algorithm();
    // 1. Let timeouts be the timeouts object for session’s timeouts configuration
            auto serialized_cookie = serialize_cookie(cookie);
            // a. Try to wait for navigation to complete.
        else {
    static Web::WebDriver::UserPromptHandler::ValueType empty_user_prompt_handler;
        // Accept the current user prompt.
    serialized_rect.set("x"sv, rect.x());
        if (active_element) {

    }
    // 2. Handle any user prompts and return its value if it is an error.
                return;
        MUST(input_element.set_value(Utf16String::from_utf8(text)));
    auto y = (window ? static_cast<int>(window->scroll_y()) : 0) + static_cast<int>(rect.y());
            // 5. If id is not a supported property index of window, return error with error code no such frame.
    ElementLocator(

        auto* document = current_browsing_context().active_document();
        // -> If name is a boolean attribute

            // 12. If x and y are not null:
        auto expiry = TRY(Web::WebDriver::get_property<i64>(data, "expiry"sv));
    // https://w3c.github.io/webdriver/#dfn-clear-a-content-editable-element
        // The container is the element itself.

}
    Optional<Web::WebDriver::Response> perform_search()
                        if (auto const* style_property = data->get(property->name()))
}

    auto& vm = window->vm();
            timer->start(*timeout, on_complete);

    return JsonValue {};
    else {
        handle_any_user_prompts([this]() {
    return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::UnsupportedOperation, "Print not implemented"sv);

            return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::InvalidArgument, "Element does not accept multiple files"sv);
        // 3. Let element be the result of trying to get a known element with session and URL variables' element id.
    WebDriverConnection::OnFindComplete m_on_complete;
            // 10. Return success with data result.
        // 6. Return success with data null.
    // 4. If the element is an input element in the file upload state return error with error code invalid argument.
    // 1. If the current top-level browsing context is no longer open, return error with error code no such window.
        // FIXME: Spec issue: We must return InvalidCookieDomain for invalid domains, rather than InvalidArgument.
    // FIXME: 8. If timeout is not null:
    auto const* window = current_top_level_browsing_context()->active_window();
            async_driver_execution_complete({ move(serialized) });
}
        auto element = WEBDRIVER_TRY(Web::WebDriver::get_known_element(current_browsing_context(), element_id));
    serialized_cookie.set("name"sv, cookie.name);
        // 1. If element's innerHTML IDL attribute is an empty string do nothing and return.
            set_current_top_level_browsing_context(*traversable->active_browsing_context());
    // 2. If location strategy is not present as a keyword in the table of location strategies, return error with error

        //    actions options.
// 11.7 Switch To Parent Frame, https://w3c.github.io/webdriver/#dfn-switch-to-parent-frame

        // 1. Let files be the result of splitting text on the newline (\n) character.
        // 9. Return the result of trying to Find with session, start node, location strategy, and selector.
        async_driver_execution_complete({ move(label) });
        }

        auto const& current_url = current_top_level_browsing_context()->active_document()->url();
        if (property.is_null())
Messages::WebDriverClient::GetAlertTextResponse WebDriverConnection::get_alert_text()
    return JsonValue {};

    }
            break;
        //         URL. Even if they're the same, the navigation queues a tasks that we must await, otherwise subsequent
        async_driver_execution_complete({ move(result) });
    // NOTE: The otherwise case is handled by the CookieJar
            // 1. Let serialized cookie be the result of serializing cookie.
    return JsonValue {};
            async_driver_execution_complete(JsonValue {});

{
// 10.5 Refresh, https://w3c.github.io/webdriver/#dfn-refresh


    }
            m_action_executor = nullptr;
    dbgln_if(WEBDRIVER_DEBUG, "Connected to WebDriver");
        auto [target_navigable, no_opener, window_type] = MUST(active_window->window_open_steps_internal("about:blank"sv, ""sv, "noopener"sv));
    // 2. If the current top-level browsing context is no longer open, return error with error code no such window.

        // 5. Iconify the window.
        auto serialized = Web::WebDriver::shadow_root_reference_object(current_browsing_context(), *shadow_root);
        auto* document = current_browsing_context().active_document();

        auto* document = current_browsing_context().active_document();

    // 2. Handle any user prompts, and return its value if it is an error.
Messages::WebDriverClient::ElementSendKeysResponse WebDriverConnection::element_send_keys(String element_id, JsonValue payload)
{
    // 1. Let location strategy be the result of getting a property called "using".
        Web::WebDriver::LocationStrategy location_strategy,
        // 7. If the previous step completed by the session page load timeout being reached and the browser does
    //              seems to match how other browsers behave.
        // 11. If promise is fulfilled with value v, let result be JSON clone with session and v, and return success

        // 3. Let element be the result of trying to get a known element with session and URL variables' element id.
    auto wrapped_on_complete = GC::create_function(realm.heap(), [this, on_complete, timer](Web::WebDriver::Response result) {
    TRY(ensure_current_top_level_browsing_context_is_open());


    });

Messages::WebDriverClient::SwitchToFrameResponse WebDriverConnection::switch_to_frame(JsonValue payload)

        return message.value();
    // -> otherwise
            auto previous_selectedness = option_element.selected();

ErrorOr<WebDriverConnection::ScriptArguments, Web::WebDriver::Error> WebDriverConnection::extract_the_script_arguments_from_a_request(JS::VM& vm, JsonValue const& payload)
    if (!Web::WebDriver::is_element_editable(*element))
    // 1. Set the webdriver-active flag to false.
        auto qualified_name = element->local_name();
        // This handles steps 5 to 9 and produces the appropriate result type for the following steps.
}
        if (self.m_document_observer) {

    // 1. If the current browsing context is no longer open, return error with error code no such window.
    // 6. Return success with data set to the WindowRect object for the current top-level browsing context.
    // 1. If the current browsing context is not blocked by a dialog return success.

                // a. Run the implementation-specific steps to set the position of the operating system level window containing the current top-level browsing context to the position given by the x and y coordinates.
        // 9. Wait until the user agent event loop has spun enough times to process the DOM events generated by the
            return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::InvalidArgument, MUST(String::formatted("Property '{}' is not a Number", name)));
    VERIFY(browsing_context.is_top_level());
// 17.1 Take Screenshot, https://w3c.github.io/webdriver/#take-screenshot
{
}

        // 7. If the previous step completed results in a pageHide event firing, wait until pageShow event fires or
        }

        // 4. Let rendered text be the result of performing implementation-specific steps whose result is exactly the
        // 1. Set elements returned to the result of trying to call the relevant element location strategy with arguments
    return JsonValue {};
    // 1. If the current top-level browsing context is no longer open, return error with error code no such window.

        type = Web::WebDriver::PromptType::Alert;
        // 3. Let element be the result of trying to get a known element with session and URL variables[element id].
            // 7. Set the current browsing context with session and child window's browsing context.

    // 1. If the remote end does not support the Minimize Window command for the current top-level browsing context for any reason, return error with error code unsupported operation.
        // 2. If files is of 0 length, return an error with error code invalid argument.
    });
        // 3. Let timeout be session' session timeouts page load timeout.
        // 5. Return success with data computed value.


{
}
{
    }
        auto readiness_target = [this]() {
        auto get_start_node = GC::create_function(current_browsing_context().heap(), [this]() -> ErrorOr<GC::Ref<Web::DOM::ParentNode>, Web::WebDriver::Error> {
    // Cookie path
        // 3. Close the current top-level browsing context.
    // NOTE: We return the current timeouts configuration so the client may store them for new sessions.
    // 2. Try to handle any user prompts with session.


        // 5. When the user agent is next to run the animation frame callbacks:
        // 3. Let url be the serialization of the current top-level browsing context’s active document’s document URL.
}
    }
            // FIXME: 10. If the current top-level browsing context contains a refresh state pragma directive of time 1 second or less, wait until the refresh timeout has elapsed, a new navigate has begun, and return to the first step of this algorithm.
    // 5. Scroll into view the element’s container.
{
            WEBDRIVER_TRY(navigation_result);

    if (!current_browsing_context().page().has_pending_dialog())
}
    // 2. Try to handle any user prompts with session.
            auto& page = current_top_level_browsing_context()->page();

Messages::WebDriverClient::AddCookieResponse WebDriverConnection::add_cookie(JsonValue payload)
    // 4. Return success with data null.
        // 4. Restore the window.
    else if (is<Web::HTML::FormAssociatedTextControlElement>(*element)) {

        undo_actions.reverse();
    current_top_level_browsing_context()->page().client().page_did_request_minimize_window();
    }

                });
    // 9. Let input state be the result of get the input state with session and session's current top-level browsing context.
            }
Messages::WebDriverClient::GetWindowRectResponse WebDriverConnection::get_window_rect()


    if (!location_strategy.has_value())
{
                async_driver_execution_complete(serialize_rect(rect.to_type<int>()));
            return;



            set_current_browsing_context(*current_top_level_browsing_context());

    handle_any_user_prompts([this, element_id = move(element_id)]() {
            selected = static_cast<Web::HTML::HTMLOptionElement&>(*element).selected();
        // 1. Let input state be the result of get the input state given current session and current top-level
    handle_any_user_prompts([this]() {
    });
        //    window, the new browsing context should share an OS window with the current browsing context. If type hint
        //    same as the result of a Function.[[Call]](null, element) with bot.dom.getVisibleText as the this value.

    auto clear_resettable_element = [&](Web::DOM::Element& element) {


template<typename T>
Messages::WebDriverClient::ConsumeUserActivationResponse WebDriverConnection::consume_user_activation()
    visitor.visit(m_navigation_observer);
    }
        m_navigation_timer->stop_and_fire_timeout_handler();
        auto* document = current_browsing_context().active_document();
void WebDriverConnection::visit_edges(JS::Cell::Visitor& visitor)

        auto get_start_node = GC::create_function(current_browsing_context().heap(), [this, element_id]() -> ErrorOr<GC::Ref<Web::DOM::ParentNode>, Web::WebDriver::Error> {
        return false;
        // 5. Verify that each file given by the user exists. If any do not, return error with error code invalid argument.
        // 5. Wait for an action queue token with input state.
{
    m_navigation_observer->set_navigation_complete([this, &realm, reset_observers]() {
        m_current_parent_browsing_context = navigable->parent()->active_browsing_context();
        }                                                                                            \
}
    // 2. If the current browsing context is no longer open, return success with data null.
// 11.2 Close Window, https://w3c.github.io/webdriver/#dfn-close-window
            return;                                                                                  \
    // Cookie domain
            return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::InvalidArgument, MUST(String::formatted("Frame ID {} is invalid", id)));
    // 2. Try to handle any user prompts with session.
    // 5. Optionally, close all top-level browsing contexts, without prompting to unload.
    return serialized_cookie;
        }));

    // 1. If the current browsing context is no longer open, return error with error code no such window.
{
        // 3. Let source be the result of invoking the fragment serializing algorithm on a fictional node whose only
        async_driver_execution_complete(JsonValue {});

    // 2. Handle any user prompts and return its value if it is an error.

    auto selector = TRY(Web::WebDriver::get_property(payload, "value"sv));




        Web::HTML::TemporaryExecutionContext execution_context { active_window->document()->realm() };
    // -> element is a mutable form control element
    // 2. Let height be the result of getting a property named height from the parameters argument, else let it be null.
            if (x.has_value() && y.has_value()) {

        coordinates.y(),
    // 4. If selector is undefined, return error with error code invalid argument.
    return JsonValue {};
    auto height = TRY(resolve_property("height"sv, height_property, 0, NumericLimits<i32>::max()));
    handle_any_user_prompts([this]() {
    auto text = TRY(Web::WebDriver::get_property(payload, "text"sv));
                auto& realm = document->realm();
    }
            // -> otherwise
        auto shadow_root = element->shadow_root();

    return JsonValue {};

    handle_any_user_prompts([this, x, y, width, height]() {
Messages::WebDriverClient::ExecuteAsyncScriptResponse WebDriverConnection::execute_async_script(JsonValue payload)
void WebDriverConnection::set_current_top_level_browsing_context(Web::HTML::BrowsingContext& browsing_context)
        // 4. Let computed value be the result of the first matching condition:
    // 7. If the remote end does not support the Set Window Rect command for the current top-level browsing context for any reason, return error with error code unsupported operation.
            handle_script_response(result, script_execution_id);
    return Web::WebDriver::timeouts_object(m_timeouts_configuration);
    return JsonValue {};
        VERIFY_NOT_REACHED();
    // 1. If the current top-level browsing context is no longer open, return error with error code no such window.
    TRY(ensure_current_top_level_browsing_context_is_open());
namespace WebContent {
    auto file = is<Web::HTML::HTMLInputElement>(*element) && static_cast<Web::HTML::HTMLInputElement&>(*element).type_state() == Web::HTML::HTMLInputElement::TypeAttributeState::FileUpload;
// 12.3.9 Get Element Shadow Root, https://w3c.github.io/webdriver/#get-element-shadow-root
}


    // 2. Handle any user prompts, and return its value if it is an error.

void WebDriverConnection::set_user_prompt_handler(Web::WebDriver::UserPromptHandler user_prompt_handler)
        });
        auto element = WEBDRIVER_TRY(Web::WebDriver::get_known_element(current_browsing_context(), element_id));
            // c. Let canvas be a canvas element of screenshot result's data.
                option_element.set_selected(!option_element.selected());
    current_browsing_context().page().set_is_webdriver_active(is_webdriver_active);
            // 7. Let start node be session's current browsing context's document element.
    // -> option element in an invalid element context
    else if (id.is_object()) {


    TRY(Web::WebDriver::json_deserialize_as_a_timeouts_configuration_into(payload, m_timeouts_configuration));
    }
            };
    return JsonValue {};
                    async_driver_execution_complete(Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::Timeout, "Navigation timed out"sv));
#include <LibWeb/HTML/AttributeNames.h>
            // c. Let canvas be a canvas element of screenshot result's data.

    // -> optgroup element in a valid element context
    if (!current_browsing_context().page().has_pending_dialog())
// 11.6 Switch To Frame, https://w3c.github.io/webdriver/#dfn-switch-to-frame
    // 4. Try to handle any user prompts with session.
            return OptionalNone {};
    auto* document = current_browsing_context().active_document();
{
// 12.4.6 Get Element Tag Name, https://w3c.github.io/webdriver/#dfn-get-element-tag-name
        if (files.is_empty())
        //    element, and the get element origin steps set to get a WebElement origin.
                });


    });


    Web::WebDriver::add_input_source(input_state, input_id, move(source));
 * SPDX-License-Identifier: BSD-2-Clause

    TRY(ensure_current_browsing_context_is_open());
        async_driver_execution_complete({ source.release_value().to_utf8_but_should_be_ported_to_utf16() });
        fire_an_event<Web::UIEvents::MouseEvent>(Web::UIEvents::EventNames::mouseup, parent_node);
    // -> Otherwise
    // 2. Let url be the result of getting the property url from the parameters argument.
Gfx::IntPoint WebDriverConnection::calculate_absolute_position_of_element(Web::CSSPixelRect rect)
{
    });
    // 5. If width or height is neither null nor a Number from 0 to 2^31 − 1, return error with error code invalid argument.
#include <LibWeb/WebDriver/JSON.h>
Web::WebDriver::Response WebDriverConnection::element_send_keys_impl(StringView element_id, String const& text)
Messages::WebDriverClient::FindElementsFromElementResponse WebDriverConnection::find_elements_from_element(JsonValue payload, String element_id)
{

        m_document_observer = nullptr;
    if (!payload.is_object() || !payload.as_object().has("id"sv))

            traversable->close_top_level_traversable();
                async_driver_execution_complete(serialize_rect(compute_window_rect(page)));
    });
    for (auto& cookie : current_browsing_context().page().client().page_did_request_all_cookies_webdriver(document->url())) {
        // 1. Start the timer with timer and timeout.
            auto file = TRY(Core::File::open(path, Core::File::OpenMode::Read));
    if (!current_browsing_context().page().has_pending_dialog())
        auto maybe_elements = Web::WebDriver::invoke_location_strategy(m_location_strategy, TRY(m_get_start_node->function()()), m_selector);

    if (auto handler = handlers.get(Web::WebDriver::PromptType::FallbackDefault); handler.has_value())

static JsonValue serialize_cookie(HTTP::Cookie::Cookie const& cookie)
    connection->async_did_set_window_handle(page_client.page().top_level_traversable()->window_handle());
}
                return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::NoSuchElement, "document element does not exist"sv);
    // 2. Try to handle any user prompts with session.


        if (!traversable || !traversable->active_browsing_context())
    String m_selector;


    //    error code invalid cookie domain.
        auto window = document->window();

        // 4. Let role be the result of computing the WAI-ARIA role of element.
            // 3. Set the current browsing context with session and session's current top-level browsing context.


    // 1. If the user prompt handler is null, let handlers be an empty map. Otherwise let handlers be user prompt handler.
    handle_any_user_prompts([this, element_id = move(element_id)]() {
    if (!location_strategy.has_value())
        async_driver_execution_complete(add_cookie_impl(data));


            // a. Let root rect be session's current top-level browsing context's document element's rectangle.
        // 6. Complete implementation specific steps equivalent to setting the selected files on the input element. If
    return JsonValue {};
        });
    for (auto navigable : Web::HTML::all_navigables()) {
            if (filter(*current))
        auto element = WEBDRIVER_TRY(Web::WebDriver::get_known_element(current_browsing_context(), element_id));
Gfx::IntRect WebDriverConnection::calculate_absolute_rect_of_element(Web::DOM::Element const& element)
        async_driver_execution_complete(move(result));
    auto const& args = *TRY(Web::WebDriver::get_property<JsonArray const*>(payload, "args"sv));
    }
        //         endpoint invocations will attempt to operate on the wrong page.
    TRY(ensure_current_browsing_context_is_open());
        if (m_timer->is_timed_out())
static JsonValue serialize_rect(Gfx::IntRect const& rect)
        // FIXME: Actually use this value to decide between an OS window or tab.
    }();
        return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::NoSuchAlert, "No user dialog is currently open"sv);
{
        // 6. Let handle be the associated window handle of the newly created window.
    TRY(ensure_current_top_level_browsing_context_is_open());

    // 2. Handle any user prompts and return its value if it is an error.

}
        // 8. Fire a click event at parent node.
        //    created browsing context should be in a new OS window. In all other cases the details of how the browsing
// 15.7 Perform Actions, https://w3c.github.io/webdriver/#perform-actions
    //    set type to "confirm". Otherwise, if the current user prompt is a prompt dialog, set type to "prompt".
#include <AK/JsonValue.h>
    TRY(ensure_current_top_level_browsing_context_is_open());
        auto url = current_top_level_browsing_context()->active_document()->url();
    // 3. If handlers contains "default" return handlers["default"].
        // 3. Let input state be the result of get the input state with session and session's current top-level browsing context.
        }));
        auto title = current_top_level_browsing_context()->active_document()->title().to_utf8();
        WEBDRIVER_TRY(element_click_impl(element_id));
    // 1. If session's current browsing context is already the top-level browsing context:
    visitor.visit(m_action_executor);
        // 1. Let datalist parent be the first datalist element reached by traversing the tree in reverse order from element, or undefined if the root of the tree is reached.
        auto create_selected_file = [](auto const& path) -> ErrorOr<Web::HTML::SelectedFile> {
        auto id_value = id.get_integer<u16>();
        return value;
        case JS::Promise::State::Pending:
    // 3. Let selector be the result of getting a property called "value".
    return { x, y };

}
Messages::WebDriverClient::TakeScreenshotResponse WebDriverConnection::take_screenshot()
    });
    // 5. Return a pair of (x, y).
    handle_any_user_prompts([this]() {
        auto element = WEBDRIVER_TRY(Web::WebDriver::get_known_element(current_browsing_context(), element_id));
    // 2. Handle any user prompts and return its value if it is an error.
    auto& input_state = Web::WebDriver::get_input_state(*current_top_level_browsing_context());

    ({                                                                                               \
    JsonObject serialized_cookie;

        auto* active_window = current_browsing_context().active_window();
    auto selector = TRY(Web::WebDriver::get_property(payload, "value"sv));
{
    TRY(ensure_current_browsing_context_is_open());

                // 1. Handle any user prompts.
#include <LibWeb/HTML/Scripting/TemporaryExecutionContext.h>
    // Do not return from this operation until the visibility state of the top-level browsing context’s active document

        auto input_id = MUST(Web::Crypto::generate_random_uuid());
        } else {
// 12.5.3 Element Send Keys, https://w3c.github.io/webdriver/#dfn-element-send-keys

    if (!location_strategy.has_value())
        // 3. Let element be the result of trying to get a known connected element with url variable element id.
    bool found_matching_context = false;
        // 11. Restore the window.
Web::WebDriver::Response WebDriverConnection::element_clear_impl(StringView element_id)
        m_document_observer->set_document_visibility_state_observer({});

    TRY(ensure_current_top_level_browsing_context_is_open());


    // 8. If the current top-level browsing context is no longer open, return error with error code no such window.
        if (maybe_elements.is_error())
        return {};
            // 3. Let element be the result of trying to get a known element with session and id.

    // -> confirm
        // 6. Wait for the current browsing context’s document readiness state to reach readiness target,
            case Web::WebDriver::PageLoadStrategy::Eager:
#include <LibHTTP/Cookie/Cookie.h>
            dbgln_if(WEBDRIVER_DEBUG, "Executing script returned: {}", result.value);

    // 4. If element is not editable, return an error with error code invalid element state.
}
    // Logical scroll position "block"
    handle_any_user_prompts([this, element_id = move(element_id)]() {
}



}

    // 3. Let selector be the result of getting a property named "value" from parameters.
        document->set_focused_area(element);
        }));
    TRY(ensure_current_browsing_context_is_open());
        // 4. Let qualified name be the result of getting element's tagName IDL attribute.

    //        this behavior, and sends us one timeout value at time.
    // 3. Let timeout be session's session timeouts' implicit wait timeout.

    // -> prompt

            // 6. Let result be the value of property if not undefined, or null.
private:

    return Web::WebDriver::ensure_browsing_context_is_open(current_top_level_browsing_context());
        //    if source is null.

    // 1. If the remote end does not support the Maximize Window command for the current top-level browsing context for any reason, return error with error code unsupported operation.
}
        JsonObject data;
    handle_any_user_prompts([this]() {
        (void)window->animation_frame_callback_driver().add(GC::create_function(document->heap(), [this, element](double) {

        on_complete->function()();
        // 3. Let element be the result of trying to get a known connected element with url variable element id.

Messages::WebDriverClient::MinimizeWindowResponse WebDriverConnection::minimize_window()
    auto& realm = current_browsing_context().active_document()->realm();
            // 8. Let result be an empty List.
        // 2. Try to handle any user prompts with session.
Messages::WebDriverClient::GetElementCssValueResponse WebDriverConnection::get_element_css_value(String element_id, String name)
Messages::WebDriverClient::DeleteCookieResponse WebDriverConnection::delete_cookie(String name)
            // e. Let encoded string be encoding result's data.
// https://w3c.github.io/webdriver/#dfn-set-the-current-browsing-context
        page.window_size().height()
Messages::WebDriverClient::TakeElementScreenshotResponse WebDriverConnection::take_element_screenshot(String element_id)

            }
    // 1. If the current session has a page loading strategy of none, return success with data null.
        timer->stop();
    auto width_property = properties.get("width"sv).value_or(JsonValue());
// 14.2 Get Named Cookie, https://w3c.github.io/webdriver/#dfn-get-named-cookie
            auto reason = TRY(Web::WebDriver::json_clone(current_browsing_context(), result.value));
    return JsonValue {};

#include <LibJS/Runtime/Value.h>
        Web::WebDriver::add_input_source(input_state, input_id, move(source));
    // 2. Let consume be true if window has transient activation; otherwise false.
        //     timeout.


// Extension Consume User Activation, https://html.spec.whatwg.org/multipage/interaction.html#user-activation-user-agent-automation
/*
            if (m_document_observer) {
    auto* window = current_browsing_context().active_window();
Messages::WebDriverClient::GetActiveElementResponse WebDriverConnection::get_active_element()
    }
    });

            }
        // FIXME:     2. Try to run the post-navigation checks.
ErrorOr<NonnullRefPtr<WebDriverConnection>> WebDriverConnection::connect(Web::PageClient& page_client, ByteString const& webdriver_ipc_path)
    // [[Value]]: null, [[Target]]: empty }, but continue to run the other steps of this algorithm in parallel.
 * Copyright (c) 2022, Tobias Christiansen <tobyase@serenityos.org>

        //    location strategy, return error invalid selector.
        // 3. Let input id be a the result of generating a UUID.

    });
        if (!is<Web::HTML::HTMLInputElement>(*element))

            return Web::WebDriver::get_known_element(current_browsing_context(), element_id);

    // 1. Let body and arguments by the result of trying to extract the script arguments from a request with argument parameters.
        // 3. Try to handle any user prompts with session.

        return array.as_array().take(0);
                signal_to_continue_session_history_processing->resolve({});
        visitor.visit(m_browsing_context);
        }
    // 2. If location strategy is not present as a keyword in the table of location strategies, return error with error code invalid argument.
    // 7. If element’s container is obscured by another element, return error with error code element click intercepted.
    return JsonValue {};
#include <LibWeb/DOM/Document.h>
    visitor.visit(m_current_parent_browsing_context);
    return JsonValue {};
            // 5. FIXME: Call fullscreen an element with the current top-level browsing context’s active document’s document element.
        });
}
                return Web::HTML::DocumentReadyState::Complete;
        // 7. Try to dispatch actions with input state, undo actions, current browsing context, and actions options.
        break;
        //     with data result.
            return;
{
{

        // 3. Let element be the result of trying to get a known connected element with url variable element id.
            if (auto* document = current_top_level_browsing_context()->active_document(); document->page_showing()) {
    TRY(ensure_current_browsing_context_is_open());
{
    return JsonValue {};

        // Otherwise
    // 6. Return success with data set to the WindowRect object for the current top-level browsing context.
            // 4. Let window be the associated window of session's current browsing context's active document.

    if (!payload.is_object() || !payload.as_object().has_string("url"sv))
        reset_observers(*this);
    else
            Web::WebDriver::reset_input_state(*current_top_level_browsing_context());
    };

    auto location_strategy_string = TRY(Web::WebDriver::get_property(payload, "using"sv));
        // 4. Let timeout be session's session timeouts' script timeout.
    auto on_complete = GC::create_function(heap, [this, notify = handler.notify, pending_dialog_text = page.pending_dialog_text(), on_dialog_closed = GC::create_function(heap, move(on_dialog_closed))]() {
        Web::WebDriver::ActionsOptions actions_options {
        return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::NoSuchAlert, "No user dialog is currently open"sv);
    m_action_executor = Web::WebDriver::dispatch_actions_for_a_string(input_state, input_id, source, text, current_browsing_context(), GC::create_function(current_browsing_context().heap(), [this, &input_state, input_id](Web::WebDriver::Response result) {
            // FIXME: 1. Start the timer with timer and timeout.

    TRY(ensure_current_top_level_browsing_context_is_open());
    return JsonValue {};
        JsonArray cookies;
    //     The value if the entry exists, otherwise false.
            if (width.has_value() && height.has_value()) {

    TRY(ensure_current_browsing_context_is_open());
            cookie.expiry_time = UnixDateTime::earliest();
    TRY(Web::WebDriver::ensure_browsing_context_is_open(current_parent_browsing_context()));

            if (!previous_selectedness) {
    // 3. Handle any user prompts, and return its value if it is an error.
Messages::WebDriverClient::GetTitleResponse WebDriverConnection::get_title()
        });


        // FIXME: Spec issue: Closing browsing contexts is no longer a spec concept, we must instead close the top-level

    auto const& data = *TRY(Web::WebDriver::get_property<JsonObject const*>(payload, "cookie"sv));
        Web::HTML::TemporaryExecutionContext execution_context { current_browsing_context().active_document()->realm() };

    // 4. If there is an ongoing attempt to navigate the current browsing context that has not yet matured, wait for
        find(*location_strategy, move(selector), get_start_node, GC::create_function(current_browsing_context().heap(), [this](Web::WebDriver::Response result) {
        });
    serialized_cookie.set("value"sv, cookie.value);
            return;
        Web::HTML::run_unfocusing_steps(&element);
        async_driver_execution_complete(move(serialized_rect));
        // -> The result of element’s checkedness.

    });
    // the implementation-specific steps to transition the operating system level window into the maximized window state.

        // 3. Let timeout be session' session timeouts page load timeout.
    // 4. Let y be the result of getting a property named y from the parameters argument, else let it be null.
    // data dictionary with the following entries:
        }();
    // 1. If the current browsing context is no longer open, return error with error code no such window.
        // 3. Let title be the initial value of the title IDL attribute of the current top-level browsing context's active document.
        async_driver_execution_complete(JsonValue {});
    return JsonValue {};
    return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::NoSuchElement, "The requested element does not exist"sv);

    TRY(ensure_current_browsing_context_is_open());
    // FIXME: 6. Let timeout be session's session timeouts' implicit wait timeout.
        cookie.expiry_time_from_expires_attribute = UnixDateTime::from_seconds_since_epoch(expiry);

                if (readiness == readiness_target)
        // 10. If promise is still pending and timer's timeout fired flag is set, return error with error code script
            return signal_to_continue_session_history_processing;
    if (script_execution_id != m_current_script_execution_id)

    if (is<Web::HTML::HTMLOptionElement>(*element)) {
    //              of waiting for the session's page load timeout to expire, unblock the waiter immediately. This also
    TRY(ensure_current_browsing_context_is_open());
        m_current_script_execution_id = script_execution_id;
    TRY(ensure_current_top_level_browsing_context_is_open());
#include <LibWeb/CSS/StyleValues/StyleValue.h>
    // 3. If session's current browsing context is no longer open, return error with error code no such window.
        // 4. Let source be the result of serializing to string session's current browsing context's active document,
    return JsonValue {};
        return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::ElementClickIntercepted, "Element is obscured by another element"sv);

    handle_any_user_prompts([this, element_id = move(element_id)]() {

        // FIXME: 4. Fully exit fullscreen.

        // 7. Return success with data body.

            async_driver_execution_complete(move(result));
        if (_temporary_result.is_error()) [[unlikely]] {                                             \

    // 3. Let handler be get the prompt handler with type.


// https://w3c.github.io/webdriver/#dfn-wait-for-navigation-to-complete
    // 3. Let message be the text message associated with the current user prompt, or otherwise be null.
            // 8. If timer' timeout fired flag is set:
                    if (auto data = element->custom_property_data({}); data) {
    // FIXME: Spec issue: We must handle user prompts in this endpoint, just like we do in Take Element Screenshot.

            // FIXME: 12. Try to run the post-navigation checks.
            Web::HTML::run_focusing_steps(element);
    scroll_element_into_view(*element_container);
                return;
            auto& input = static_cast<Web::HTML::HTMLInputElement&>(*element);
        // 7. If the previous step completed results in a pageHide event firing, wait until pageShow event fires or
        /* Ignore -Wshadow to allow nesting the macro. */                                            \
        clear_resettable_element(*element);
Messages::WebDriverClient::SetTimeoutsResponse WebDriverConnection::set_timeouts(JsonValue payload)

    serialized_cookie.set("httpOnly"sv, cookie.http_only);


        Web::WebDriver::ActionsOptions actions_options {

    else
        return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::InvalidArgument, MUST(String::formatted("Location strategy '{}' is invalid", location_strategy_string)));
#include <AK/LexicalPath.h>
    // 5. If the session's current browsing context is no longer open, return error with error code no such window.
        };
        if (timeout.has_value()) {
        auto& form_associated_element = as<Web::HTML::FormAssociatedElement>(element);
    // 2. Handle any user prompts and return its value if it is an error.
            }
    // 1. If the remote end does not support fullscreen return error with error code unsupported operation.


 *
    }
        // 8. If url is special except for file and current URL and URL do not have the same absolute URL:
}
{
}
    WebDriverConnection::GetStartNode m_get_start_node;
            search_for_element();
{
    // -> file is true
        restore_the_window(GC::create_function(current_top_level_browsing_context()->heap(), [this, x, y, width, height]() {
        return;
        // 3. Fire a mouseMove event at parent node.
        scroll_element_into_view(element);
        auto deserialized = TRY(Web::WebDriver::json_deserialize(browsing_context, arg));
        TRY(ensure_current_browsing_context_is_open());
        // 4. Let name be URL variables["name"].
    //     "text"

            return;

        // 6. Set enabled to false if a form control is disabled.
}

            self.m_document_observer->set_document_readiness_observer({});
    // If the current top-level browsing context is no longer open, return error with error code no such window.
    if (!navigable || navigable->ongoing_navigation().has<Empty>()) {

        // 5. Let current URL be the current top-level browsing context’s active document’s URL.
        if (did_time_out && !current_browsing_context().active_document()->page().has_pending_dialog()) {
    if (m_current_top_level_browsing_context)
    m_document_observer = realm.create<Web::DOM::DocumentObserver>(realm, *document);
#include <LibWeb/Geometry/DOMRect.h>
Messages::WebDriverClient::GetComputedRoleResponse WebDriverConnection::get_computed_role(String element_id)
        auto datalist_parent = first_element_reached_by_traversing_the_tree_in_reverse_order(element, [](auto& node) { return is<Web::HTML::HTMLDataListElement>(node); });
// 18.1 Print Page, https://w3c.github.io/webdriver/#dfn-print-page

    TRY(ensure_current_browsing_context_is_open());
            if (selected_file.is_error())

{
}
    }
        if (!element->is_active())

            return;
        // 4. Return success with data url.
    // -> option element
        switch (result.state) {
        // 5. Let readiness target be the document readiness state associated with the current session’s page loading
        visitor.visit(m_on_complete);
        // FIXME: 10. Fully exit fullscreen.
        if (!HTTP::Cookie::domain_matches(*cookie.domain, document->domain()))
    // 3. Set the current browsing context with session and context.
    //    an integer type, or it less than 0 or greater than the maximum safe integer, return error with error code
    // https://w3c.github.io/webdriver/#dfn-clear-a-resettable-element
        // 3. Invoke the focusing steps for element.
        if (!source.has_value())
// 17.2 Take Element Screenshot, https://w3c.github.io/webdriver/#dfn-take-element-screenshot

    // 1. Let location strategy be the result of getting a property named "using" from parameters.


{
                m_document_observer->set_document_page_showing_observer({});
        return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::InvalidArgument, "Payload property `id` is not null, a number, or a web element"sv);
            timer->stop_and_fire_timeout_handler();
    // 1. If the current top-level browsing context is no longer open, return error with error code no such window.
    // 5. If handlers contains "fallbackDefault" return handlers["fallbackDefault"].
// https://w3c.github.io/webdriver/#dfn-iconify-the-window
        if (auto* document = current_browsing_context().active_document(); document->readiness() != readiness_target) {
    if (document->visibility_state_value() == target_visibility_state) {

        // 2. Let select parent be the first select element reached by traversing the tree in reverse order from element, or undefined if the root of the tree is reached.

                // b. Set the height, in CSS pixels, of the operating system window containing the current top-level browsing context, including any browser chrome and externally drawn window decorations to a value that is as close as possible to height.
        }
    // -> "dismiss"
Messages::WebDriverClient::ForwardResponse WebDriverConnection::forward()



        };
        //        those spins will hang. So we must return control to the client, who can deal with the dialog.
                return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::InvalidArgument, MUST(String::formatted("'{}' does not exist", path)));
    auto event = T::create(target->realm(), name);
    TRY(ensure_current_browsing_context_is_open());
    TRY(ensure_current_browsing_context_is_open());
GC_DEFINE_ALLOCATOR(ElementLocator);
    handle_any_user_prompts([this, shadow_id, location_strategy, selector = move(selector)]() mutable {
        handle_any_user_prompts([this, id = *id_value]() {
    handle_any_user_prompts([this, url = move(url)]() {
        // 6. Traverse the history by a delta –1 for session's current browsing context.
        }();
            if (timer->is_timed_out()) {
            if (timer->is_timed_out()) {
            }
        // FIXME: Implement constraint validation.
        // 5. Create a new top-level browsing context by running the window open steps with url set to "about:blank",
    if (!payload.is_object())
    // 8. Matching on element:

        static_cast<int>(bounding_rect.height())
    // 6. Handle any user prompts and return its value if it is an error.
        Web::WebDriver::wait_for_an_action_queue_token(input_state);
        auto element = WEBDRIVER_TRY(Web::WebDriver::get_known_element(current_browsing_context(), element_id));
        // FIXME: 5. Update any implementation-specific state that would result from the user selecting session's current browsing context for interaction, without altering OS-level focus.

            async_driver_execution_complete(Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::NoSuchShadowRoot, MUST(String::formatted("Element with ID '{}' does not have a shadow root", element_id))));

            set_current_browsing_context(*parent_browsing_context);
    }));
        if (Web::HTML::is_boolean_attribute(name)) {
    // 5. Update any implementation-specific state that would result from the user selecting the current

        // 13. Let pointer up action be an action object constructed with arguments input id, "pointer", and "pointerUp" as arguments.
    // 4. If selector is undefined, return error with error code invalid argument.
    // 3. Let selector be the result of getting a property named "value" from parameters.
            // 6. Return success with data encoded string.

        // -> Otherwise

}
    // 1. Let data be the result of getting a property named cookie from the parameters argument.
        page.window_size().width(),

    TRY(ensure_current_browsing_context_is_open());
            return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::ScriptTimeoutError, "Script timed out"sv);
        Web::WebDriver::ActionObject pointer_down_action { input_id, Web::WebDriver::InputSourceType::Pointer, Web::WebDriver::ActionObject::Subtype::PointerDown };
        return;
#include <LibWeb/WebDriver/HeapTimer.h>
Messages::WebDriverClient::CloseWindowResponse WebDriverConnection::close_window()
            return signal_to_continue_session_history_processing;
    // FIXME: Determine if the element is in a valid element context. (https://html.spec.whatwg.org/multipage/dom.html#concept-element-contexts)
    // 5. If session's current browsing context is no longer open, return error with error code no such window.

                page.client().page_did_request_reposition_window({ *x, *y });

    // 4. Let y be (scrollY of window + rect’s y coordinate).
        });

            return select_parent;
                    computed_value = computed_properties->property(property->id()).to_string(Web::CSS::SerializationMode::Normal);
            //           As described in https://fullscreen.spec.whatwg.org/#fullscreen-an-element

        // 6. Return success.
        }));


        // 6. Let serialized be the shadow root reference object for session and shadow root.
        scroll_element_into_view(*element);
        auto get_start_node = GC::create_function(current_browsing_context().heap(), [this, element_id]() -> ErrorOr<GC::Ref<Web::DOM::ParentNode>, Web::WebDriver::Error> {
        cookie.domain = TRY(Web::WebDriver::get_property(data, "domain"sv));

// 16.4 Send Alert Text, https://w3c.github.io/webdriver/#send-alert-text
#include <LibWeb/WebDriver/Properties.h>
        async_driver_execution_complete(Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::NoSuchElement, "The current document does not have an active element"sv));
    // Do not return from this operation until the visibility state of the top-level browsing context’s active document


        handle_any_user_prompts([this, element_id = move(element_id)]() {
    // 1. If the current browsing context is no longer open, return error with error code no such window.
            m_document_observer->set_document_readiness_observer([this, readiness_target](Web::HTML::DocumentReadyState readiness) {


WebDriverConnection::WebDriverConnection(NonnullOwnPtr<IPC::Transport> transport, Web::PageClient& page_client)
            // -> element is an input element whose type attribute is in the File Upload state
    // 2. Handle any user prompts, and return its value if it is an error.
        // NOTE: The spec doesn't dictate this, but these steps only make sense for form-associated text elements.
        // 6. Dispatch actions with input state, actions by tick, current browsing context, and actions options. If this
                m_document_observer->set_document_page_showing_observer([on_complete](auto) {
    // 2. Handle any user prompts and return its value if it is an error.

#include <LibWeb/HTML/HTMLDataListElement.h>
    {



    return JsonValue {};
        async_driver_execution_complete(JsonValue {});
}
    // 2. Return success with data timeouts.
        return *handler;
        async_driver_execution_complete({ move(cookies) });
}
        //    multiple is true files are be appended to element's selected files.
    return JsonValue {};
        if (notify == Web::WebDriver::PromptHandlerConfiguration::Notify::Yes) {
    //     "instant"


        auto const* active_element = current_browsing_context().active_document()->active_element();

            // 2. Set the text insertion caret using set selection range using current text length for both the start
        auto role = element->role_or_default();

        if (cookie.same_site_attribute == HTTP::Cookie::SameSite::Default)

    : IPC::ConnectionToServer<WebDriverClientEndpoint, WebDriverServerEndpoint>(*this, move(transport))
        // 9. Let result be the result of trying to Find with session, start node, location strategy, and selector.
    // 2. If there is no current user prompt, return error with error code no such alert.
// https://w3c.github.io/webdriver/#dfn-find
        input_element.did_select_files(selected_files, Web::HTML::HTMLInputElement::MultipleHandling::Append);
}
        VERIFY(active_window);
            if (m_pending_window_rect_requests == 0)
    handle_any_user_prompts([this]() {
        return datalist_parent;
    Web::DOM::ScrollIntoViewOptions options {};
        // The element’s element context, which is determined by:
        //    Do nothing.
void WebDriverConnection::set_is_webdriver_active(bool is_webdriver_active)
    // 6. Return success with data script and arguments.
        return;
        // 5. Let result be the result of the first matching condition:
{
            found_matching_context = true;
    case Web::WebDriver::PromptHandler::Accept:

 * Copyright (c) 2022, Florent Castelli <florent.castelli@gmail.com>
            }



    TRY(ensure_current_browsing_context_is_open());
    if (data.has("expiry"sv)) {
    if (m_current_script_execution_id.has_value()) {


Messages::WebDriverClient::DeleteAllCookiesResponse WebDriverConnection::delete_all_cookies()
        }
    // 3. Dismiss the current user prompt.
// 9.1 Get Timeouts, https://w3c.github.io/webdriver/#dfn-get-timeouts
    switch (page.pending_dialog()) {
        // FIXME: 4. Fully exit fullscreen.
        auto& input_state = Web::WebDriver::get_input_state(*current_top_level_browsing_context());
#include <LibWeb/HTML/HTMLIFrameElement.h>
}
    auto timer = realm.create<Web::WebDriver::HeapTimer>();
static void scroll_element_into_view(Web::DOM::Element& element)
    auto& realm = document->realm();
        });
        arguments.append(deserialized);
    }
        if (visibility_state == target_visibility_state)
            // 7. Let start node be the result of trying to get a known shadow root with session and URL variables["shadow id"].
        }
Messages::WebDriverClient::FindElementFromElementResponse WebDriverConnection::find_element_from_element(JsonValue payload, String element_id)
{
Messages::WebDriverClient::PrintPageResponse WebDriverConnection::print_page(JsonValue payload)
    // 1. If the current browsing context is no longer open, return error with error code no such window.
            // 1. Start the timer with timer and timeout.
    auto url = URL::Parser::basic_parse(payload.as_object().get_string("url"sv).value());


    else if (id.is_number()) {

#include <LibWeb/CSS/ComputedProperties.h>
    GC::Ref<Web::HTML::BrowsingContext const> m_browsing_context;
    // 2. Try to handle any user prompts with session.
        return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::UnsupportedOperation, "Unknown dialog type"sv);
        }
    // 2. If there is no current user prompt, return error with error code no such alert.
    // Creating JSON objects below requires an execution context.
Messages::WebDriverClient::GetElementAttributeResponse WebDriverConnection::get_element_attribute(String element_id, String name)

        }));
            auto serialized = Web::WebDriver::web_element_reference_object(current_browsing_context(), *active_element);
// 12.4.5 Get Element Text, https://w3c.github.io/webdriver/#dfn-get-element-text

            ++m_pending_window_rect_requests;
            // d. Let encoding result be the result of trying encoding a canvas as Base64 canvas.
#define WEBDRIVER_TRY(expression)                                                                    \

        }
    if (!file || m_strict_file_interactability) {
        auto& input_state = Web::WebDriver::get_input_state(*current_top_level_browsing_context());
            // 6. Let child window be the WindowProxy object obtained by calling window.[[GetOwnProperty]] (id).
        //    timer' timeout fired flag to be set, whichever occurs first.
    return Web::WebDriver::ensure_browsing_context_is_open(current_browsing_context());
    TRY(ensure_current_top_level_browsing_context_is_open());
    // 1. If the current top-level browsing context is no longer open, return error with error code no such window.
}

{
        Web::HTML::run_focusing_steps(parent_node.has_value() ? &*parent_node : nullptr);
        }

    return JsonValue {};
            set_current_browsing_context(*navigable_container.content_navigable()->active_browsing_context());
    current_top_level_browsing_context()->page().client().page_did_request_maximize_window();
    auto y_property = properties.get("y"sv).value_or(JsonValue());
{

        // 11. Try to wait for navigation to complete.

// https://w3c.github.io/webdriver/#dfn-get-the-prompt-handler
        VERIFY_NOT_REACHED();
{
        return { .handler = Web::WebDriver::PromptHandler::Accept, .notify = Web::WebDriver::PromptHandlerConfiguration::Notify::No };
                return signal_to_continue_session_history_processing;
}
        on_complete->function()(move(result));
            async_driver_execution_complete({ _temporary_result.release_error() });                  \
    case Web::WebDriver::PromptHandler::Dismiss:
            // 9. If result is empty, return error with error code no such element. Otherwise, return the first element of result.
}
        Web::HTML::queue_a_task(Web::HTML::Task::Source::Unspecified, nullptr, nullptr, GC::create_function(current_top_level_browsing_context()->heap(), [this]() {
    //    in milliseconds, return an error with error code timeout.
    }
#include <LibWeb/HTML/AnimationFrameCallbackDriver.h>

            return Web::HTML::SelectedFile { LexicalPath::basename(path), move(contents) };

        }));
// https://w3c.github.io/webdriver/#dfn-annotated-unexpected-alert-open-error

        if (*value < min)
#include <LibWeb/HTML/HTMLFrameElement.h>
        // 4. Let source be the result of create an input source with input state, and "pointer".
{
    // 3. If the current top-level browsing context is no longer open, return error with error code no such window.
        //    previous step.
        //        https://github.com/w3c/webdriver/issues/1563



    // 2. If text is not a String, return an error with error code invalid argument.
        }


            if (m_document_observer) {
            }
    });


void WebDriverConnection::set_current_browsing_context(Web::HTML::BrowsingContext& browsing_context)
    }
        auto window = document->window();
    case Web::Page::PendingDialog::Confirm:

    return JsonValue {};
            async_driver_execution_complete(JsonValue {});
    return JsonValue {};
        if (auto result = element.inner_html(); result.is_error() || result.value().get<Utf16String>().is_empty())
    TRY(ensure_current_browsing_context_is_open());
            if (!start_node)
    Web::HTML::TemporaryExecutionContext execution_context { current_browsing_context().active_document()->realm() };
        // 7. Return success with data result.
        WebDriverConnection::OnFindComplete on_complete,
    }
    auto bounding_rect = element.get_bounding_client_rect();

Web::WebDriver::Response WebDriverConnection::element_click_impl(StringView element_id)

public:

        if (type_hint.has_value() && !type_hint->is_null() && !type_hint->is_string()) {
            }
            timer->start(*timeout, on_complete);
// https://w3c.github.io/webdriver/#dfn-handle-any-user-prompts
Messages::WebDriverClient::FindElementsFromShadowRootResponse WebDriverConnection::find_elements_from_shadow_root(JsonValue payload, String shadow_id)
    // If there is an error during this step, return error with error code unable to set cookie.
    // 7. If file is false or the session's strict file interactability, is true run the following substeps:
            async_driver_execution_complete(JsonValue {});
    //    code invalid argument.
#include <AK/JsonObject.h>
    }
        for (auto const& cookie : current_browsing_context().page().client().page_did_request_all_cookies_webdriver(document->url())) {

    auto& vm = window->vm();
            return;
    // 4. If selector is undefined, return error with error code invalid argument.
}

    Web::WebDriver::LocationStrategy m_location_strategy;
    });
            return Web::WebDriver::get_known_shadow_root(current_browsing_context(), shadow_id);
    auto y = TRY(resolve_property("y"sv, y_property, NumericLimits<i32>::min(), NumericLimits<i32>::max()));
    }
        auto serialized_rect = serialize_rect(compute_window_rect(current_top_level_browsing_context()->page()));

    if (auto handler = handlers.get(Web::WebDriver::PromptType::Default); handler.has_value())
        }

        // 5. If timeout is not null:

            if (auto property = Web::CSS::PropertyNameAndID::from_name(name); property.has_value()) {
    auto x = (window ? static_cast<int>(window->scroll_x()) : 0) + static_cast<int>(rect.x());
    // 11. Run the substeps of the first matching statement:
            async_driver_execution_complete(JsonValue {});


#include <LibWeb/WebDriver/ElementReference.h>
            return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::ElementNotInteractable, "Element is not keyboard-interactable"sv);
{
    // 1. If session's current browsing context is no longer open, return error with error code no such window.

// https://w3c.github.io/webdriver/#dfn-restore-the-window
    // 7. While elements returned is empty and timer's timeout fired flag is not set:
}
    if (Web::WebDriver::ensure_browsing_context_is_open(current_browsing_context()).is_error()) {
    if (auto navigable = browsing_context.active_document()->navigable(); navigable && navigable->parent())
 * Copyright (c) 2022-2025, Tim Flynn <trflynn89@ladybird.org>

    return JsonValue {};


            dbgln_if(WEBDRIVER_DEBUG, "Executing async script returned: {}", result.value);
        // -> Otherwise
    TRY(ensure_current_browsing_context_is_open());

}
    });
    m_navigation_timer = realm.create<Web::WebDriver::HeapTimer>();
{
    // 1. If the current top-level browsing context is no longer open, return error with error code no such window.
}
            wait_for_navigation_to_complete(navigation_complete);
        on_complete->function()();

Messages::WebDriverClient::ElementClickResponse WebDriverConnection::element_click(String element_id)
    // 5. Return success with data null

        }
    // 1. Let location strategy be the result of getting a property called "using".

}

    // 4. If type is "beforeUnload", return a prompt handler configuration with handler "accept" and notify false.
    });

    handle_any_user_prompts([this]() {

            cookies.must_append(move(serialized_cookie));
    if (data.has("domain"sv)) {

            async_driver_execution_complete(extract_first_element(move(result)));
        auto* document = current_top_level_browsing_context()->active_document();


        // 3. Let input state be the result of get the input state with session and current top-level browsing context.




{
        });
    // 6. Try to handle any user prompts with session.
    if (timeout.has_value()) {
    set_is_webdriver_active(false);
        , m_on_complete(on_complete)
            m_document_observer = realm.create<Web::DOM::DocumentObserver>(realm, *document);
    // 1. If the implementation does not support creating new top-level browsing contexts, return error with error code unsupported operation.
        // If element does not currently have focus, set the text insertion caret after any child content.
    return ScriptArguments { move(script), move(arguments) };
    return JsonValue {};
        // 3. Let element be the result of trying to get a known connected element with url variable element id.
        // 8. Let result be a new JSON Object initialized with:
// FIXME: Update this AO to the latest spec steps.

// 12.4.1 Is Element Selected, https://w3c.github.io/webdriver/#dfn-is-element-selected



        return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::InvalidArgument, MUST(String::formatted("Location strategy '{}' is invalid", location_strategy_string)));
        if (*value > max)

    handle_any_user_prompts([this, element_id, location_strategy, selector = move(selector)]() mutable {
// 16.1 Dismiss Alert, https://w3c.github.io/webdriver/#dismiss-alert
{

    });
        page.accept_dialog(on_complete);
static bool fire_an_event(FlyString const& name, Optional<Web::DOM::Element&> target)
                }
    // 4. If selector is undefined, return error with error code invalid argument.
    // 2. If the current browsing context is no longer open, return error with error code no such window.
    });
                auto& input_element = static_cast<Web::HTML::HTMLInputElement&>(element);
        _temporary_result.release_value();                                                           \
            // 11. If width and height are not null:
        current_top_level_browsing_context()->top_level_traversable()->traverse_the_history_by_delta(1);
    if (!page.has_pending_dialog()) {
    // 3. Run the substeps of the first matching condition:

        }));

        // 2. Let actions options be a new actions options with the is element origin steps set to represents a web
            //    to result.

    TRY(ensure_current_top_level_browsing_context_is_open());

}
        Base::visit_edges(visitor);

                // 1. Handle any user prompts.
        TRY(ensure_current_top_level_browsing_context_is_open());
void WebDriverConnection::wait_for_visibility_state(GC::Ref<GC::Function<void()>> on_complete, Web::HTML::VisibilityState target_visibility_state)
{
        // 12. If promise is rejected with reason r, let result be JSON clone with session and r, and return error
    });
        }
    TRY(ensure_current_browsing_context_is_open());
        // element is an input element with a type attribute in the Checkbox- or Radio Button state
    auto first_element_reached_by_traversing_the_tree_in_reverse_order = [](Web::DOM::Element& element, auto filter) -> Optional<Web::DOM::Element&> {
    current_browsing_context().page().dismiss_dialog(GC::create_function(current_browsing_context().heap(), [this]() {
    });
                return;
    // 13. Return success with data null.
    auto element = TRY(Web::WebDriver::get_known_element(current_browsing_context(), element_id));
        if (!name.has_value() || name.value() == cookie.name) {
            } else {

void WebDriverConnection::handle_any_user_prompts(Function<void()> on_dialog_closed)
    handle_any_user_prompts([this, name]() {
    auto [body, arguments] = TRY(extract_the_script_arguments_from_a_request(vm, payload));
        auto on_complete = GC::create_function(realm.heap(), [this, timer]() {
        on_dialog_closed->function()();
    async_driver_execution_complete(move(response));

    // 1. Let id be the result of getting the property "id" from parameters.
        m_current_script_execution_id = script_execution_id;
    });
void WebDriverConnection::maximize_the_window()
    auto response = [&]() -> Web::WebDriver::Response {
        async_driver_execution_complete(move(result));
        auto element_id = Web::WebDriver::extract_web_element_reference(id.as_object());
        auto type = "tab"sv;

                m_document_observer = realm.create<Web::DOM::DocumentObserver>(realm, *document);
#include <LibWeb/HTML/SelectedFile.h>
}
    return JsonValue {};
#include <LibCore/File.h>
    options.block = Web::Bindings::ScrollLogicalPosition::End;
    auto location_strategy_string = TRY(Web::WebDriver::get_property(payload, "using"sv));



    // 1. Let window be the current browsing context's active window.
    // 13. Dispatch actions for a string with arguments input state, input id, and source, text, and session's current browsing context.
        //        the element's center position.
        current_top_level_browsing_context()->top_level_traversable()->append_session_history_traversal_steps(GC::create_function(realm.heap(), [this, timer, on_complete]() {
        // 1. Scroll into view the element.
        }));

        // 9. Set a property y to 0 on pointer move action.

            auto window = current_browsing_context().active_document()->window()->window();
    handle_any_user_prompts([this, body = move(body), arguments = move(arguments)]() mutable {

        using enum Web::HTML::HTMLInputElement::TypeAttributeState;

}
        Web::WebDriver::ActionObject pointer_move_action { input_id, Web::WebDriver::InputSourceType::Pointer, Web::WebDriver::ActionObject::Subtype::PointerMove };
{

            // e. Let encoded string be encoding result's data.

        window->consume_user_activation();
        return JsonValue {};
}
        return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::InvalidCookieDomain, "Document is cookie-averse"sv);
    m_navigation_observer = realm.create<Web::HTML::NavigationObserver>(realm, *navigable);
    case Web::Page::PendingDialog::None:
        // FIXME: Spec-issue: This parameter is unused. Note that it would not correct to set the mouse move action


        Vector<Web::HTML::SelectedFile> selected_files;
        return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::NoSuchAlert, "No user dialog is currently open"sv);
        // 15. Let actions be the list «pointer move action, pointer down action, pointer up action».
            if (!element->is_focused())
            self.m_navigation_observer = nullptr;
    // 2. Let type be "default".

        if (!multiple && files.size() != 1)
                return signal_to_continue_session_history_processing;
    else if (is<Web::HTML::HTMLOptionElement>(element)) {
        // 2. If a DOMException, SyntaxError, XPathException, or other error occurs during the execution of the element
        }));
    TRY(ensure_current_browsing_context_is_open());
    handle_any_user_prompts([this, element_id = move(element_id), name]() {


    // 5. If the current browsing context’s document element is a cookie-averse Document object, return error with
    }
        auto body = serialize_rect(rect);
    });
                auto& realm = document->realm();
        // 4. Let type hint be the result of getting the property "type" from the parameters argument.
    // 3. Try to handle any user prompts with session.
// 14.1 Get All Cookies, https://w3c.github.io/webdriver/#dfn-get-all-cookies
    // 8. Run the substeps of the first matching condition:

            async_driver_execution_complete(JsonValue {});
Messages::WebDriverClient::IsElementEnabledResponse WebDriverConnection::is_element_enabled(String element_id)

            if (auto attr = element->get_attribute(name); attr.has_value())
}
Messages::WebDriverClient::RefreshResponse WebDriverConnection::refresh()
#include <LibWeb/DOM/Event.h>
            auto& page = current_top_level_browsing_context()->page();


    m_document_observer->set_document_visibility_state_observer([timer, target_visibility_state](Web::HTML::VisibilityState visibility_state) {
        }
void WebDriverConnection::set_strict_file_interactability(bool strict_file_interactability)
    // has reached the visible state, or until the operation times out.
    return JsonValue {};
    Web::WebDriver::set_user_prompt_handler(move(user_prompt_handler));
        // 1. If session's current top-level browsing context is no longer open, return error with error code no such window.
            async_driver_execution_complete(extract_first_element(move(result)));
        auto timer = realm.create<Web::WebDriver::HeapTimer>();
    // 1. If the current top-level browsing context is no longer open, return error with error code no such window.
    //     "end"
            self.m_document_observer = nullptr;
        auto* document = current_browsing_context().active_document();
    // 1. Let text be the result of getting a property named "text" from parameters.


        // 2. Return success with data null.
Messages::WebDriverClient::FindElementFromShadowRootResponse WebDriverConnection::find_element_from_shadow_root(JsonValue payload, String shadow_id)
    if (!location_strategy.has_value())
        // FIXME: 4. If element is suffering from bad input return an error with error code invalid argument.
    else {
                    // 2. Return error with error code timeout.
{
    handle_any_user_prompts([this, element_id]() {
