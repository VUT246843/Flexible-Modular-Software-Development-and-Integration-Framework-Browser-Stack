Web::WebDriver::Response Client::new_session(Web::WebDriver::Parameters, JsonValue payload)
}
        return connection.accept_alert();
}

    return session->perform_async_action([&](auto& connection) {
    return session->perform_async_action([&](auto& connection) {

Web::WebDriver::Response Client::get_element_property(Web::WebDriver::Parameters parameters, JsonValue)
    auto session = TRY(Session::find_session(parameters[0]));
}
Client::~Client() = default;
}
    dbgln_if(WEBDRIVER_DEBUG, "Handling GET /session/<session_id>/element/<element_id>/shadow");
    });

        return connection.new_window(move(payload));
// 14.4 Delete Cookie, https://w3c.github.io/webdriver/#dfn-delete-cookie
        return connection.get_element_rect(move(parameters[1]));
    // 8. Set session' current top-level browsing context to one of the endpoint node's top-level browsing contexts,
    auto session = TRY(Session::find_session(parameters[0]));
Web::WebDriver::Response Client::switch_to_window(Web::WebDriver::Parameters parameters, AK::JsonValue payload)
// POST /session/{session id}/window/maximize
Web::WebDriver::Response Client::get_element_css_value(Web::WebDriver::Parameters parameters, JsonValue)
}
    return session->perform_async_action([&](auto& connection) {
    dbgln_if(WEBDRIVER_DEBUG, "Handling GET /session/<session_id>/element/<element_id>/screenshot");

        return connection.take_screenshot();
    return session->perform_async_action([&](auto& connection) {
}
    });

// 15.7 Perform Actions, https://w3c.github.io/webdriver/#perform-actions
    if (!launch_browser_callback)
    body.set("ready"sv, readiness_state);
Web::WebDriver::Response Client::get_current_url(Web::WebDriver::Parameters parameters, JsonValue)
// GET /session/{session id}/cookie/{name}
{
}
    dbgln_if(WEBDRIVER_DEBUG, "Handling POST /session/<session_id>/frame");
    // 2. If handle is undefined, return error with error code invalid argument.
// DELETE /session/{session id}/cookie
Web::WebDriver::Response Client::find_element(Web::WebDriver::Parameters parameters, JsonValue payload)
}
}
}
// 12.3.8 Get Active Element, https://w3c.github.io/webdriver/#get-active-element
Web::WebDriver::Response Client::back(Web::WebDriver::Parameters parameters, JsonValue)
    });
{
    //    "ready"
    return session->perform_async_action([&](auto& connection) {
    auto session = TRY(Session::find_session(parameters[0]));
Web::WebDriver::Response Client::get_source(Web::WebDriver::Parameters parameters, JsonValue)
// GET /session/{session id}/timeouts
Web::WebDriver::Response Client::send_alert_text(Web::WebDriver::Parameters parameters, JsonValue payload)

// 17.2 Take Element Screenshot, https://w3c.github.io/webdriver/#dfn-take-element-screenshot
}
// POST /session/{session id}/element/{element id}/elements
Web::WebDriver::Response Client::find_elements(Web::WebDriver::Parameters parameters, JsonValue payload)
    dbgln_if(WEBDRIVER_DEBUG, "Handling DELETE /session/<session_id>/actions");
    });
{
}
    dbgln_if(WEBDRIVER_DEBUG, "Handling POST /session/<session_id>/back");
// 10.2 Get Current URL, https://w3c.github.io/webdriver/#dfn-get-current-url
    auto session = TRY(Session::find_session(parameters[0]));
        return connection.navigate_to(move(payload));
    JsonObject body;
    return session->perform_async_action([&](auto& connection) {
}
    auto session = TRY(Session::find_session(parameters[0]));
#include <WebDriver/Client.h>
    });
Web::WebDriver::Response Client::set_window_rect(Web::WebDriver::Parameters parameters, JsonValue payload)
// GET /session/{session id}/element/{element id}/attribute/{name}
    return session->perform_async_action([&](auto& connection) {
    //    "message"
// 12.4.5 Get Element Text, https://w3c.github.io/webdriver/#dfn-get-element-text
        return connection.get_named_cookie(move(parameters[1]));
{
    auto session = TRY(Session::find_session(parameters[0]));
        return connection.find_elements(move(payload));
}
    dbgln_if(WEBDRIVER_DEBUG, "Handling POST /session/<session_id>/alert/dismiss");
// 15.8 Release Actions, https://w3c.github.io/webdriver/#release-actions

    return session->perform_async_action([&](auto& connection) {
}

// POST /session/{session id}/element/{element id}/element
{

    auto session = TRY(Session::find_session(parameters[0]));

    auto session = TRY(Session::find_session(parameters[0]));
    // 1. If the current top-level browsing context is no longer open, return error with error code no such window.
    if (timeout_fired)
ErrorOr<NonnullRefPtr<Client>> Client::try_create(NonnullOwnPtr<Core::BufferedTCPSocket> socket, LaunchBrowserCallback launch_browser_callback)
    auto session = TRY(Session::find_session(parameters[0]));
    });
    TRY(socket->set_blocking(true));
    auto session = TRY(Session::find_session(parameters[0]));

// 10.6 Get Title, https://w3c.github.io/webdriver/#dfn-get-title
        return connection.forward();
    dbgln_if(WEBDRIVER_DEBUG, "Handling DELETE /session/<session_id>/cookie/<name>");
    , m_launch_browser_callback(move(launch_browser_callback))
}

    if (Session::session_count(Web::WebDriver::SessionFlags::Http) > 0)
#include <AK/JsonValue.h>
    });
    dbgln_if(WEBDRIVER_DEBUG, "Handling POST /session/<session_id>/element/<element_id>/click");
Web::WebDriver::Response Client::execute_script(Web::WebDriver::Parameters parameters, JsonValue payload)
    dbgln_if(WEBDRIVER_DEBUG, "Handling POST /session/<session_id>/forward");
Web::WebDriver::Response Client::get_title(Web::WebDriver::Parameters parameters, JsonValue)
    });
    auto session = TRY(Session::find_session(parameters[0]));

    auto session = TRY(Session::find_session(parameters[0]));
{
// POST /session/{session id}/url
    });
    // 3. Let flags be a set containing "http".
    // must be true.
// 12.3.7 Find Elements From Shadow Root, https://w3c.github.io/webdriver/#find-elements-from-shadow-root
    dbgln_if(WEBDRIVER_DEBUG, "Handling GET /session/<session_id>/screenshot");

// GET /session/{session id}/element/{element id}/rect
    return session->perform_async_action([&](auto& connection) {

    return session->perform_async_action([&](auto& connection) {

    static constexpr auto flags = Web::WebDriver::SessionFlags::Http;
// GET /session/{session id}/element/active
    auto session = TRY(Session::find_session(parameters[0]));

    // FIXME: 2. If the remote end is an intermediary node, take implementation-defined steps that either result in returning
{
    auto session = TRY(Session::find_session(parameters[0]));
// 12.4.1 Is Element Selected, https://w3c.github.io/webdriver/#dfn-is-element-selected
    return JsonValue { body };
        return connection.is_element_enabled(move(parameters[1]));
    auto session = TRY(Session::find_session(parameters[0]));

    });

        return connection.minimize_window();
        return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::SessionNotCreated, MUST(String::formatted("Failed to start session: {}", maybe_session.error())));
// DELETE /session/{session id}/actions
// POST /session/{session id}/element/{element id}/value
        return connection.dismiss_alert();
        return connection.refresh();

// 11.1 Get Window Handle, https://w3c.github.io/webdriver/#get-window-handle

    // 2. Return success with data null.
    auto session = TRY(Session::find_session(parameters[0]));
{
    auto session = TRY(Session::find_session(parameters[0]));
}
        return connection.get_window_rect();
Web::WebDriver::Response Client::find_elements_from_element(Web::WebDriver::Parameters parameters, JsonValue payload)
Web::WebDriver::Response Client::refresh(Web::WebDriver::Parameters parameters, JsonValue)
    dbgln_if(WEBDRIVER_DEBUG, "Handling POST /session/<session_id>/shadow/<shadow_id>/element");
    });
#include <WebDriver/Session.h>
}
// POST /session/{session id}/alert/dismiss
    dbgln_if(WEBDRIVER_DEBUG, "Handling GET /session/<session_id>/window/rect");
        return connection.release_actions();
// POST /session/{session id}/timeouts
    return session->get_window_handles();
}
        return connection.delete_all_cookies();
    TRY(session->web_content_connection().ensure_top_level_browsing_context_is_open());
    return session->perform_async_action([&](auto& connection) {
        return connection.delete_cookie(move(parameters[1]));
    });
// 12.5.1 Element Click, https://w3c.github.io/webdriver/#element-click
{
Web::WebDriver::Response Client::find_elements_from_shadow_root(Web::WebDriver::Parameters parameters, JsonValue payload)
        return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::SessionNotCreated, "Could not match capabilities"sv);
Web::WebDriver::Response Client::get_status(Web::WebDriver::Parameters, JsonValue)
    dbgln_if(WEBDRIVER_DEBUG, "Handling POST /session/<session_id>/window/maximize");
    });
    return JsonValue { move(body) };
    return session->perform_async_action([&](auto& connection) {
// 12.3.9 Get Element Shadow Root, https://w3c.github.io/webdriver/#get-element-shadow-root
        return connection.element_clear(move(parameters[1]));
    auto session = TRY(Session::find_session(parameters[0]));
    });

    });

    if (capabilities.is_null())
    });
    auto session = TRY(Session::find_session(parameters[0]));
// POST /session/{session id}/element
    return session->perform_async_action([&](auto& connection) {
    return session->perform_async_action([&](auto& connection) {
    return session->perform_async_action([&](auto& connection) {
Web::WebDriver::Response Client::close_window(Web::WebDriver::Parameters parameters, JsonValue)
{
// 12.4.7 Get Element Rect, https://w3c.github.io/webdriver/#dfn-get-element-rect
// 12.4.2 Get Element Attribute, https://w3c.github.io/webdriver/#dfn-get-element-attribute
// 8.3 Status, https://w3c.github.io/webdriver/#dfn-status
    auto session = TRY(Session::find_session(parameters[0]));
        return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::InvalidArgument, "No property called 'handle' present"sv);
    //           commands may be forwarded to this associated session on subsequent commands.
{
    return session->close_window();
    return session->perform_async_action([&](auto& connection) {
Web::WebDriver::Response Client::get_window_handles(Web::WebDriver::Parameters parameters, JsonValue)
        return connection.get_computed_role(move(parameters[1]));
    dbgln_if(WEBDRIVER_DEBUG, "Handling GET /session/<session_id>/alert/text");

{
// GET /session/{session id}/alert/text
}

    // 1. Let body be a new JSON Object with the following properties:
{
}

Web::WebDriver::Response Client::get_all_cookies(Web::WebDriver::Parameters parameters, JsonValue)
    //     session's session ID.
Web::WebDriver::Response Client::get_element_text(Web::WebDriver::Parameters parameters, JsonValue)
}

    return adopt_nonnull_ref_or_enomem(new (nothrow) Client(move(socket), move(launch_browser_callback)));
#include <LibCore/Timer.h>
}

#include <LibWeb/WebDriver/Capabilities.h>
// GET /session/{session id}/element/{element id}/screenshot
    dbgln_if(WEBDRIVER_DEBUG, "Handling GET /session/<session_id>/url");
}

// 9.1 Get Timeouts, https://w3c.github.io/webdriver/#dfn-get-timeouts
    auto session = TRY(Session::find_session(parameters[0]));

    auto session = TRY(Session::find_session(parameters[0]));

    if (maybe_session.is_error())
// POST /session/{session id}/window
{
    return session->perform_async_action([&](auto& connection) {
    dbgln_if(WEBDRIVER_DEBUG, "Handling GET /session/<session_id>/element/<element_id>/attribute/<name>");
}
    auto session = TRY(Session::find_session(parameters[0]));

{

// GET /session/{session id}/cookie
}
    dbgln_if(WEBDRIVER_DEBUG, "Handling POST /session/<session_id>/alert/text");
    // 7. Let body be a JSON Object initialized with:
}
    return JsonValue { session->current_window_handle() };
 * Copyright (c) 2022, Sam Atkins <atkinssj@serenityos.org>
Web::WebDriver::Response Client::find_element_from_shadow_root(Web::WebDriver::Parameters parameters, JsonValue payload)
    dbgln_if(WEBDRIVER_DEBUG, "Handling GET /session/<session_id>/element/<element_id>/text");
Web::WebDriver::Response Client::get_window_rect(Web::WebDriver::Parameters parameters, JsonValue)
    });
// 12.3.2 Find Element, https://w3c.github.io/webdriver/#dfn-find-element
        return connection.find_element_from_element(move(payload), move(parameters[1]));

    body.set("capabilities"sv, move(capabilities));



// POST /session/{session id}/forward
// GET /session/{session id}/element/{element id}/text
{
    dbgln_if(WEBDRIVER_DEBUG, "Handling POST /session/<session_id>/window/minimize");
    });
{
        return connection.get_element_property(move(parameters[1]), move(parameters[2]));

    auto session = TRY(Session::find_session(parameters[0], Web::WebDriver::SessionFlags::Default, Session::AllowInvalidWindowHandle::Yes));
    auto session = TRY(Session::find_session(parameters[0]));

// 11.6 Switch To Frame, https://w3c.github.io/webdriver/#dfn-switch-to-frame
    auto session = TRY(Session::find_session(parameters[0]));
    });
Web::WebDriver::Response Client::is_element_selected(Web::WebDriver::Parameters parameters, JsonValue)
    dbgln_if(WEBDRIVER_DEBUG, "Handling POST /session/<session_id>/execute/sync");
    return session->perform_async_action([&](auto& connection) {
    auto session = TRY(Session::find_session(parameters[0]));
// GET /status
{
}
    dbgln_if(WEBDRIVER_DEBUG, "Handling POST /session/<session_id>/execute/async");
    dbgln_if(WEBDRIVER_DEBUG, "Handling DELETE /session/<session_id>/window");
    });
Web::WebDriver::Response Client::find_element_from_element(Web::WebDriver::Parameters parameters, JsonValue payload)
}
Client::Client(NonnullOwnPtr<Core::BufferedTCPSocket> socket, LaunchBrowserCallback launch_browser_callback)
{

{
// POST /session/{session id}/execute/async



    dbgln_if(WEBDRIVER_DEBUG, "Handling POST /session/<session id>/print");
        return connection.find_element_from_shadow_root(move(payload), move(parameters[1]));
}
}
    dbgln_if(WEBDRIVER_DEBUG, "Handling GET /session/<session_id>/source");


    dbgln_if(WEBDRIVER_DEBUG, "Handling GET /session/<session_id>/element/<element_id>/selected");
{
    dbgln_if(WEBDRIVER_DEBUG, "Handling GET /session/<session_id>/element/active");
    });
        return Error::from_string_literal("The callback to launch the browser must be provided");
    });
        return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::Timeout, "Timed out waiting for window handle"sv);
}
{
        return connection.back();
        return connection.find_element(move(payload));


    dbgln_if(WEBDRIVER_DEBUG, "Handling GET /status");
Web::WebDriver::Response Client::consume_user_activation(Web::WebDriver::Parameters parameters, JsonValue)
        return connection.get_element_shadow_root(move(parameters[1]));
// 11.7 Switch To Parent Frame, https://w3c.github.io/webdriver/#dfn-switch-to-parent-frame
}
// GET /session/{session id}/element/{element id}/property/{name}

{

// 16.2 Accept Alert, https://w3c.github.io/webdriver/#accept-alert

// GET /session/{session id}/url

// POST /session/{session id}/window/fullscreen
// POST /session/{session id}/back
    auto session = TRY(Session::find_session(parameters[0]));
    auto session = TRY(Session::find_session(parameters[0]));
// https://w3c.github.io/webdriver/#dfn-readiness-state

}

Web::WebDriver::Response Client::add_cookie(Web::WebDriver::Parameters parameters, JsonValue payload)
// 11.8.2 Set Window Rect, https://w3c.github.io/webdriver/#dfn-set-window-rect
{
    });
}
    }));

 * SPDX-License-Identifier: BSD-2-Clause
    auto session = TRY(Session::find_session(parameters[0]));
}
// 8.1 New Session, https://w3c.github.io/webdriver/#dfn-new-sessions

    });
}
        return connection.get_element_css_value(move(parameters[1]), move(parameters[2]));
    //           returned by remote ends according to the rest of this algorithm. If an error is not returned, the intermediary
    auto readiness_state = WebDriver::readiness_state();
 * Copyright (c) 2022, Linus Groh <linusg@serenityos.org>
Web::WebDriver::Response Client::get_element_rect(Web::WebDriver::Parameters parameters, JsonValue)
    return session->web_content_connection().consume_user_activation();
    dbgln_if(WEBDRIVER_DEBUG, "Handling POST /session/<session_id>/element");

    dbgln_if(WEBDRIVER_DEBUG, "Handling POST /session/<session_id>/element/<element_id>/value");
    });
    return session->perform_async_action([&](auto& connection) {
    //    browsing context whose visibility state is visible.
// POST /session
// 16.4 Send Alert Text, https://w3c.github.io/webdriver/#send-alert-text

        return connection.get_element_attribute(move(parameters[1]), move(parameters[2]));
Web::WebDriver::Response Client::delete_all_cookies(Web::WebDriver::Parameters parameters, JsonValue)
// GET /session/{session id}/window/rect
    dbgln_if(WEBDRIVER_DEBUG, "Handling POST /session");
// POST /session/{session id}/window/new
    dbgln_if(WEBDRIVER_DEBUG, "Handling POST /session/<session_id>/window/fullscreen");
// 9.2 Set Timeouts, https://w3c.github.io/webdriver/#dfn-set-timeouts
Web::WebDriver::Response Client::new_window(Web::WebDriver::Parameters parameters, JsonValue payload)
// 11.3 Switch to Window, https://w3c.github.io/webdriver/#dfn-switch-to-window

    return session->perform_async_action([&](auto& connection) {
 * Copyright (c) 2022, Florent Castelli <florent.castelli@gmail.com>
Web::WebDriver::Response Client::get_computed_label(Web::WebDriver::Parameters parameters, JsonValue)
    return handle;

    return session->perform_async_action([&](auto& connection) {
    //    preferring the top-level browsing context that has system focus, or otherwise preferring any top-level
    return session->web_content_connection().get_alert_text();
{
Web::WebDriver::Response Client::execute_async_script(Web::WebDriver::Parameters parameters, JsonValue payload)
    // 5. If capabilities's is null, return error with error code session not created.
// Extension: Consume User Activation, https://html.spec.whatwg.org/multipage/interaction.html#user-activation-user-agent-automation
    return session->perform_async_action([&](auto& connection) {
    return session->perform_async_action([&](auto& connection) {
        return connection.get_element_text(move(parameters[1]));
        return connection.element_click(move(parameters[1]));
    dbgln_if(WEBDRIVER_DEBUG, "Handling GET /session/<session_id>/element/<element_id>/enabled");
/*
Web::WebDriver::Response Client::get_computed_role(Web::WebDriver::Parameters parameters, AK::JsonValue)

// GET /session/{session id}/element/{element id}/shadow
    dbgln_if(WEBDRIVER_DEBUG, "Handling POST /session/<session id>/timeouts");

 */
    // 1. If session is an active HTTP session, try to close the session with session.
{
        return connection.find_elements_from_element(move(payload), move(parameters[1]));
{
    });
// POST /session/{session id}/elements
Web::WebDriver::Response Client::switch_to_parent_frame(Web::WebDriver::Parameters parameters, JsonValue payload)

    dbgln_if(WEBDRIVER_DEBUG, "Handling POST /session/<session_id>/frame/parent");
    });
    auto session = TRY(Session::find_session(parameters[0]));
}
    return session->perform_async_action([&](auto& connection) {
{
    return session->perform_async_action([&](auto& connection) {
{

}
Web::WebDriver::Response Client::dismiss_alert(Web::WebDriver::Parameters parameters, JsonValue)
    JsonObject body;
{
// 12.4.10 Get Computed Label, https://w3c.github.io/webdriver/#get-computed-label
        return connection.get_current_url();
}
    dbgln_if(WEBDRIVER_DEBUG, "Handling POST /session/<session_id>/window");
        return connection.perform_actions(move(payload));
    dbgln_if(WEBDRIVER_DEBUG, "Handling GET /session/<session_id>/title");
    auto session = TRY(Session::find_session(parameters[0]));
    return session->perform_async_action([&](auto& connection) {
    });
    dbgln_if(WEBDRIVER_DEBUG, "Handling POST /session/<session_id>/actions");
}
// POST /session/{session id}/element/{element id}/click
    // NOTE: This happens in the WebContent process.

Web::WebDriver::Response Client::get_named_cookie(Web::WebDriver::Parameters parameters, JsonValue)
    auto session = TRY(Session::find_session(parameters[0]));
    : Web::WebDriver::Client(move(socket))


        return connection.get_active_element();
    return session->perform_async_action([&](auto& connection) {
    auto session = maybe_session.release_value();
{

{
}

    timer->start();
#include <AK/Debug.h>

// 11.2 Close Window, https://w3c.github.io/webdriver/#dfn-close-window
    // 4. Let capabilities be the result of trying to process capabilities with parameters and flags.
    return session->web_content_connection().print_page(move(payload));
    // "sessionId"

// POST /session/{session id}/shadow/{shadow id}/elements
    return session->perform_async_action([&](auto& connection) {

{

    auto session = TRY(Session::find_session(parameters[0]));
}
    // 1. Let handle be the result of getting the property "handle" from the parameters argument.
{
#include <LibWeb/WebDriver/UserPrompt.h>
// POST /session/{session id}/window/consume-user-activation
#include <LibWeb/WebDriver/Error.h>
    auto session = TRY(Session::find_session(parameters[0]));

    //     capabilities
}
{
    return session->perform_async_action([&](auto& connection) {
    });
    static constexpr u32 CONNECTION_TIMEOUT_MS = 5000;
// DELETE /session/{session id}/cookie/{name}
{
{
    });
        return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::SessionNotCreated, "There is already an active HTTP session"sv);
// 11.8.4 Minimize Window, https://w3c.github.io/webdriver/#minimize-window
Web::WebDriver::Response Client::set_timeouts(Web::WebDriver::Parameters parameters, JsonValue payload)
    auto session = TRY(Session::find_session(parameters[0]));


    });
static bool readiness_state()
// 13.1 Get Page Source, https://w3c.github.io/webdriver/#dfn-get-page-source

// DELETE /session/{session id}/window
Web::WebDriver::Response Client::minimize_window(Web::WebDriver::Parameters parameters, JsonValue)
    });
// 10.1 Navigate To, https://w3c.github.io/webdriver/#dfn-navigate-to
// DELETE /session/{session id}
Web::WebDriver::Response Client::get_alert_text(Web::WebDriver::Parameters parameters, JsonValue)
    return session->web_content_connection().send_alert_text(payload);


    auto maybe_session = Session::create(*this, capabilities.as_object(), flags);
{
Web::WebDriver::Response Client::get_element_attribute(Web::WebDriver::Parameters parameters, JsonValue)
        return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::InvalidArgument, "Payload is not a JSON object"sv);
        return connection.get_source();
}
// 12.3.4 Find Element From Element, https://w3c.github.io/webdriver/#dfn-find-element-from-element

Web::WebDriver::Response Client::perform_actions(Web::WebDriver::Parameters parameters, JsonValue payload)
    return session->perform_async_action([&](auto& connection) {
Web::WebDriver::Response Client::get_timeouts(Web::WebDriver::Parameters parameters, JsonValue)
// GET /session/{session id}/element/{element id}/css/{property name}
    return session->perform_async_action([&](auto& connection) {
Web::WebDriver::Response Client::element_clear(Web::WebDriver::Parameters parameters, JsonValue)
    return session->perform_async_action([&](auto& connection) {

{

Web::WebDriver::Response Client::release_actions(Web::WebDriver::Parameters parameters, JsonValue)


{
// 13.2.1 Execute Script, https://w3c.github.io/webdriver/#dfn-execute-script
Web::WebDriver::Response Client::navigate_to(Web::WebDriver::Parameters parameters, JsonValue payload)
{
namespace WebDriver {

// 14.1 Get All Cookies, https://w3c.github.io/webdriver/#dfn-get-all-cookies
    });
        return connection.set_window_rect(move(payload));
// GET /session/{session id}/source

// 11.8.1 Get Window Rect, https://w3c.github.io/webdriver/#dfn-get-window-rect
{


}

Web::WebDriver::Response Client::element_send_keys(Web::WebDriver::Parameters parameters, JsonValue payload)
{
// 12.4.9 https://w3c.github.io/webdriver/#dfn-get-computed-role
}
    auto session = TRY(Session::find_session(parameters[0]));
 *





    });
{
Web::WebDriver::Response Client::element_click(Web::WebDriver::Parameters parameters, JsonValue)
// 11.4 Get Window Handles, https://w3c.github.io/webdriver/#dfn-get-window-handles
    Core::EventLoop::current().spin_until([&session, &timeout_fired, handle = handle.as_object().get("handle"sv)->as_string()]() {
    body.set("message"sv, MUST(String::formatted("{} to accept a new session", readiness_state ? "Ready"sv : "Not ready"sv)));
    dbgln_if(WEBDRIVER_DEBUG, "Handling DELETE /session/<session_id>");
// 14.5 Delete All Cookies, https://w3c.github.io/webdriver/#dfn-delete-all-cookies
// POST /session/{session id}/print
    auto session = TRY(Session::find_session(parameters[0]));

// GET /session/{session id}/window/handles
// GET /session/{session id}/element/{element id}/enabled
// 10.3 Back, https://w3c.github.io/webdriver/#dfn-back

}
    // remote end is known to be in a state in which attempting to create new sessions would fail. In all other cases it
Web::WebDriver::Response Client::accept_alert(Web::WebDriver::Parameters parameters, JsonValue)
// 14.3 Add Cookie, https://w3c.github.io/webdriver/#dfn-adding-a-cookie
}


        return connection.find_elements_from_shadow_root(move(payload), move(parameters[1]));
{
// GET /session/{session id}/title
    auto session = TRY(Session::find_session(parameters[0]));

    if (!payload.is_object())

Web::WebDriver::Response Client::fullscreen_window(Web::WebDriver::Parameters parameters, JsonValue)
// 17.1 Take Screenshot, https://w3c.github.io/webdriver/#take-screenshot
}

// POST /session/{session id}/alert/text
// 12.3.6 Find Element From Shadow Root, https://w3c.github.io/webdriver/#find-element-from-shadow-root
        return connection.get_computed_label(move(parameters[1]));

{
    });


}
    //    the implementation is unable to start an additional session, return error with error code session not created.
    });
// 10.4 Forward, https://w3c.github.io/webdriver/#dfn-forward
}
// 12.3.3 Find Elements, https://w3c.github.io/webdriver/#dfn-find-elements
Web::WebDriver::Response Client::get_active_element(Web::WebDriver::Parameters parameters, JsonValue)
{
    auto session = TRY(Session::find_session(parameters[0]));
    return session->switch_to_window(handle->as_string());
    // The readiness state of a remote end indicates whether it is free to accept new connections. It must be false if

 * Copyright (c) 2022, Tobias Christiansen <tobyase@serenityos.org>

Web::WebDriver::Response Client::get_window_handle(Web::WebDriver::Parameters parameters, JsonValue)
    dbgln_if(WEBDRIVER_DEBUG, "Handling GET /session/<session id>/element/<element id>/computedrole");

    return session->perform_async_action([&](auto& connection) {
    // "capabilities"

    dbgln_if(WEBDRIVER_DEBUG, "Handling GET /session/<session_id>/element/<element_id>/property/<name>");
{
    });
    });
    auto session = TRY(Session::find_session(parameters[0]));

// 12.5.3 Element Send Keys, https://w3c.github.io/webdriver/#dfn-element-send-keys

// 8.2 Delete Session, https://w3c.github.io/webdriver/#dfn-delete-session
    return session->perform_async_action([&](auto& connection) {
// POST /session/{session id}/frame/parent
// POST /session/{session id}/frame
    return session->perform_async_action([&](auto& connection) {
// 18.1 Print Page, https://w3c.github.io/webdriver/#dfn-print-page

        return connection.element_send_keys(move(parameters[1]), move(payload));
    auto session = TRY(Session::find_session(parameters[0]));
    auto session = TRY(Session::find_session(parameters[0]));
    // FIXME: 9. Set the request queue to a new queue.
// GET /session/{session id}/window
        return session->has_window_handle(handle) || timeout_fired;
{
// POST /session/{session id}/window/minimize
    auto session = TRY(Session::find_session(parameters[0]));
}
    });
    auto session = TRY(Session::find_session(parameters[0]));
    return session->perform_async_action([&](auto& connection) {
    });
    });

    return session->perform_async_action([&](auto& connection) {
Web::WebDriver::Response Client::get_element_shadow_root(Web::WebDriver::Parameters parameters, JsonValue)
    auto session = TRY(Session::find_session(parameters[0]));
Web::WebDriver::Response Client::delete_cookie(Web::WebDriver::Parameters parameters, JsonValue)
{
Web::WebDriver::Response Client::delete_session(Web::WebDriver::Parameters parameters, JsonValue)
        return connection.get_all_cookies();
    return Session::session_count(Web::WebDriver::SessionFlags::Http) == 0;
// POST /session/{session id}/cookie
    // 1. If the implementation is an endpoint node, and the list of active HTTP sessions is not empty, or otherwise if
    auto session = TRY(Session::find_session(parameters[0]));
Web::WebDriver::Response Client::get_element_tag_name(Web::WebDriver::Parameters parameters, JsonValue)
// 11.8.5 Fullscreen Window, https://w3c.github.io/webdriver/#dfn-fullscreen-window

// POST /session/{session id}/execute/sync

// 11.8.3 Maximize Window, https://w3c.github.io/webdriver/#dfn-maximize-window
{
// 16.3 Get Alert Text, https://w3c.github.io/webdriver/#get-alert-text
// GET /session/{session id}/element/{element id}/computedrole
        return connection.add_cookie(move(payload));



// GET /session/{session id}/element/{element id}/computedlabel

    auto session = TRY(Session::find_session(parameters[0], Web::WebDriver::SessionFlags::Default, Session::AllowInvalidWindowHandle::Yes));
// 12.4.3 Get Element Property, https://w3c.github.io/webdriver/#dfn-get-element-property
    });
        return connection.execute_async_script(move(payload));
}
{

    dbgln_if(WEBDRIVER_DEBUG, "Handling GET /session/<session_id>/cookie/<name>");
{
    dbgln_if(WEBDRIVER_DEBUG, "Handling POST /session/<session_id>/elements");
    auto capabilities = TRY(Web::WebDriver::process_capabilities(payload, flags));
    // the implementation is an endpoint node and the list of active HTTP sessions is not empty, or otherwise if the
}


{
    auto session = TRY(Session::find_session(parameters[0]));
    dbgln_if(WEBDRIVER_DEBUG, "Handling POST /session/<session_id>/window/rect");
    auto timeout_fired = false;
#include <LibCore/EventLoop.h>

Web::WebDriver::Response Client::take_screenshot(Web::WebDriver::Parameters parameters, JsonValue)
    auto timer = Core::Timer::create_single_shot(CONNECTION_TIMEOUT_MS, [&timeout_fired] { timeout_fired = true; });
    return JsonValue {};
        return connection.switch_to_parent_frame(move(payload));
{
    auto session = TRY(Session::find_session(parameters[0]));
    });
}
Web::WebDriver::Response Client::switch_to_frame(Web::WebDriver::Parameters parameters, JsonValue payload)
    body.set("sessionId"sv, JsonValue { session->session_id() });
}
    });
    dbgln_if(WEBDRIVER_DEBUG, "Handling GET /session/<session_id>/element/<element_id>/rect");
// POST /session/{session id}/alert/accept
{
        return connection.execute_script(move(payload));
    dbgln_if(WEBDRIVER_DEBUG, "Handling DELETE /session/<session_id>/cookie");


    auto session = TRY(Session::find_session(parameters[0]));
 * Copyright (c) 2022-2025, Tim Flynn <trflynn89@ladybird.org>
        return connection.get_element_tag_name(move(parameters[1]));
    // 2. Return success with data being the window handle associated with the current top-level browsing context.
    auto session = TRY(Session::find_session(parameters[0]));
        return connection.fullscreen_window();
    // 2. Return success with data body.

// 12.3.5 Find Elements From Element, https://w3c.github.io/webdriver/#dfn-find-elements-from-element

{
    // 10. Return success with data body.
    auto session = TRY(Session::find_session(parameters[0]));
// POST /session/{session id}/refresh
// 13.2.2 Execute Async Script, https://w3c.github.io/webdriver/#dfn-execute-async-script
}

    // 6. Let session be the result of create a session, with capabilities, and flags.


    dbgln_if(WEBDRIVER_DEBUG, "Handling GET /session/<session_id>/element/<element_id>/css/<property_name>");
Web::WebDriver::Response Client::forward(Web::WebDriver::Parameters parameters, JsonValue)
    dbgln_if(WEBDRIVER_DEBUG, "Handling POST /session/<session_id>/window/new");
    dbgln_if(WEBDRIVER_DEBUG, "Handling POST /session/<session_id>/shadow/<shadow_id>/elements");
    return session->perform_async_action([&](auto& connection) {
{
}

// 12.4.4 Get Element CSS Value, https://w3c.github.io/webdriver/#dfn-get-element-css-value
}
    });
    if (auto session = Session::find_session(parameters[0], Web::WebDriver::SessionFlags::Http, Session::AllowInvalidWindowHandle::Yes); !session.is_error())

    auto session = TRY(Session::find_session(parameters[0]));
    auto handle = payload.as_object().get("handle"sv);
        session.value()->close();
    return session->web_content_connection().get_timeouts();
    });
// GET /session/{session id}/element/{element id}/selected
    dbgln_if(WEBDRIVER_DEBUG, "Handling POST /session/<session_id>/element/<element_id>/elements");

    //           an error with error code session not created, or in returning a success with data that is isomorphic to that
    return session->perform_async_action([&](auto& connection) {
Web::WebDriver::Response Client::print_page(Web::WebDriver::Parameters parameters, JsonValue payload)
    dbgln_if(WEBDRIVER_DEBUG, "Handling POST /session/<session_id>/cookie");
    return session->perform_async_action([&](auto& connection) {
    return session->perform_async_action([&](auto& connection) {

// 14.2 Get Named Cookie, https://w3c.github.io/webdriver/#dfn-get-named-cookie
        return connection.is_element_selected(move(parameters[1]));
}
{
    dbgln_if(WEBDRIVER_DEBUG, "Handling POST /session/<session_id>/element/<element_id>/element");
    auto session = TRY(Session::find_session(parameters[0]));
Web::WebDriver::Response Client::maximize_window(Web::WebDriver::Parameters parameters, JsonValue)
{
// GET /session/{session id}/element/{element id}/name

    //        An implementation-defined string explaining the remote end's readiness state.
{
    dbgln_if(WEBDRIVER_DEBUG, "Handling GET /session/<session id>/timeouts");

    auto session = TRY(Session::find_session(parameters[0]));
}
Web::WebDriver::Response Client::is_element_enabled(Web::WebDriver::Parameters parameters, JsonValue)
        return connection.switch_to_frame(move(payload));
}
Web::WebDriver::Response Client::take_element_screenshot(Web::WebDriver::Parameters parameters, JsonValue)
    auto session = TRY(Session::find_session(parameters[0]));
    return session->perform_async_action([&](auto& connection) {
    return session->perform_async_action([&](auto& connection) {
#include <AK/JsonObject.h>
    dbgln_if(WEBDRIVER_DEBUG, "Handling GET /session/<session_id>/window");
    dbgln_if(WEBDRIVER_DEBUG, "Handling POST /session/<session_id>/window/consume-user-activation");
    return session->perform_async_action([&](auto& connection) {
}
    });
    return session->set_timeouts(move(payload));
    return session->perform_async_action([&](auto& connection) {

{
{
}
// 12.4.6 Get Element Tag Name, https://w3c.github.io/webdriver/#dfn-get-element-tag-name


// 16.1 Dismiss Alert, https://w3c.github.io/webdriver/#dismiss-alert
        return connection.get_title();

}
// POST /session/{session id}/element/{element id}/clear
// 10.5 Refresh, https://w3c.github.io/webdriver/#dfn-refresh
    return session->perform_async_action([&](auto& connection) {
        return connection.take_element_screenshot(move(parameters[1]));
    dbgln_if(WEBDRIVER_DEBUG, "Handling POST /session/<session_id>/url");
    //        The remote end's readiness state.
    auto session = TRY(Session::find_session(parameters[0]));

    });

    dbgln_if(WEBDRIVER_DEBUG, "Handling POST /session/<session_id>/element/<element_id>/clear");
// 12.5.2 Element Clear, https://w3c.github.io/webdriver/#dfn-element-clear
    dbgln_if(WEBDRIVER_DEBUG, "Handling GET /session/<session_id>/element/<element_id>/name");
// POST /session/{session id}/actions
    return session->perform_async_action([&](auto& connection) {
// GET /session/{session id}/screenshot
    dbgln_if(WEBDRIVER_DEBUG, "Handling POST /session/<session_id>/alert/accept");
    dbgln_if(WEBDRIVER_DEBUG, "Handling GET /session/<session_id>/cookie");

    auto handle = TRY(session->perform_async_action([&](auto& connection) {
    dbgln_if(WEBDRIVER_DEBUG, "Handling GET /session/<session_id>/window/handles");
{



        return connection.maximize_window();
// 12.4.8 Is Element Enabled, https://w3c.github.io/webdriver/#dfn-is-element-enabled
    return session->perform_async_action([&](auto& connection) {
    });
    auto session = TRY(Session::find_session(parameters[0]));
// POST /session/{session id}/window/rect
    dbgln_if(WEBDRIVER_DEBUG, "Handling POST /session/<session_id>/refresh");
{
    if (!handle.has_value())
// 11.5 New Window, https://w3c.github.io/webdriver/#dfn-new-window

// POST /session/{session id}/shadow/{shadow id}/element
    //           node must retain a reference to the session created on the upstream node as the associated session such that
    dbgln_if(WEBDRIVER_DEBUG, "Handling GET /session/<session id>/element/<element id>/computedlabel");
