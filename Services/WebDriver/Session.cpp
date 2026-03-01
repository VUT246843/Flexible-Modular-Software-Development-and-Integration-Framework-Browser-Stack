    // 6. Return success with data null.
{
namespace WebDriver {
        m_current_window_handle = it->key;

Web::WebDriver::Response Session::close_window()


            session->m_strict_file_interactiblity = *strict_file_interactiblity;
    if (auto proxy = capabilities.get_object("proxy"sv); proxy.has_value()) {
        if (m_windows.size() == 1)
    // 14. Set the webdriver-active flag to true.
    }
                    close();
    if (s_sessions.is_empty()) {
    }

            pending_connection->on_close = [this, window_handle]() {
    auto user_prompt_handler_capability = capabilities.get_object("unhandledPromptBehavior"sv);
#include <LibCore/System.h>
    // -> Remote end is an endpoint node
#include <LibWeb/WebDriver/TimeoutsConfiguration.h>
        }
static HashMap<String, NonnullRefPtr<Session>> s_sessions;


    //        errors received while accepting the Browser and WebContent sockets.
    server->on_accept_error = [promise](auto error) {
 *
        s_http_sessions.set(session->session_id(), session);
            if (m_timeouts_configuration.has_value())
        m_web_content_socket_path = {};
        // NOTE: This is handled by the WebContent process.
            if (m_current_window_handle.is_empty())
        // 4. Let timeouts be the result of getting a property "timeouts" from capabilities. If timeouts is not

}
    m_browser_process = TRY(launch_browser_callback(*m_web_content_socket_path, m_options.headless));
    // 9. If flags contains "http":
            capabilities.set("pageLoadStrategy"sv, "normal"sv);

        }
        // 5. Optionally, close all top-level browsing contexts, without prompting to unload.
// 11.3 Switch to Window, https://w3c.github.io/webdriver/#dfn-switch-to-window
        // FIXME: 3. Unset the accept insecure TLS flag.
        // 4. Reset the has proxy configuration flag to its default value.

    // 5. Return the result of running the remote end steps for the Get Window Handles command.
        connection->on_close = nullptr;
    m_pending_connections.clear();
    if (user_prompt_handler_capability.has_value())

            it.value.web_content_connection->close_session();
#include <LibCore/LocalServer.h>
            TRY(session.value()->ensure_current_window_handle_is_valid());
                if (m_windows.is_empty())
{
        for (auto& it : m_windows)
    // -> Remote end is an intermediary node
        handles.must_append(JsonValue(window_handle));
    if (has_flag(session_flags(), Web::WebDriver::SessionFlags::Http))

 * Copyright (c) 2022, Linus Groh <linusg@serenityos.org>
    {
        if (auto strategy = capabilities.get_string("pageLoadStrategy"sv); strategy.has_value()) {
            close();

        return Error::from_string_literal("Proxy configuration is not yet supported");
        Web::WebDriver::reset_has_proxy_configuration();
    // 7. Let serialized user prompt handler be serialize the user prompt handler.
    //        before returning the error.
{

    m_timeouts_configuration = TRY(web_content_connection().set_timeouts(move(payload)));

        m_pending_connections.set(connection_id, move(web_content_connection));

            pending_connection->on_did_set_window_handle = nullptr;

    // FIXME: Allow this to be more asynchronous. For now, this at least allows us to propagate
            if (m_pending_connections.remove(connection_id)) {
    // 1. Let session id be the result of generating a UUID.

        // Set a property of capabilities with name "proxy" and a value that is a new JSON Object.
}

            MUST(session->set_timeouts(*timeouts));
{
ErrorOr<void> Session::start(LaunchBrowserCallback const& launch_browser_callback)
        web_content_connection->on_close = [this, promise, connection_id]() {
        }
    //    browsing context for interaction, without altering OS-level focus.
    TRY(session->start(client->launch_browser_callback()));
        }));


 * Copyright (c) 2022, Florent Castelli <florent.castelli@gmail.com>
                dbgln_if(WEBDRIVER_DEBUG, "Pending connection {} closed before sending its handle", connection_id);
            return;
            session->web_content_connection().async_set_page_load_strategy(session->m_page_load_strategy);
}
    auto serialized_user_prompt_handler = Web::WebDriver::serialize_the_user_prompt_handler();
        s_http_sessions.remove(m_session_id);
        capabilities.set("proxy"sv, JsonObject {});

{


    return JsonValue {};

 * Copyright (c) 2022, Sam Atkins <atkinssj@serenityos.org>
    if (has_flag(flags, Web::WebDriver::SessionFlags::Http)) {
        // 5. Set a property on capabilities with name "timeouts" and value serialize the timeouts configuration with
#endif
    if (m_browser_process.has_value())
        auto maybe_connection = adopt_nonnull_ref_or_enomem(new (nothrow) WebContentConnection(make<IPC::Transport>(move(client_socket))));

ErrorOr<void, Web::WebDriver::Error> Session::ensure_current_window_handle_is_valid() const


    }
#include <AK/JsonObject.h>
    return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::InvalidSessionId, "Invalid session id"sv);
    //    browsing context, and set the current top-level browsing context with session and context.

 * Copyright (c) 2022, Tobias Christiansen <tobyase@serenityos.org>
    else
    // 2. Remove session from active sessions.
                m_windows.remove(window_handle);
    server->listen(*m_web_content_socket_path);
            promise->resolve({});
    // 5. If an error has occurred in any of the steps above, return the error, otherwise return success with data null.
        // 2. Set the user prompt handler to null.
    // FIXME: 4. If capabilites has a property named "acceptInsecureCerts", set the endpoint node's accept insecure TLS flag
    TRY(perform_async_action([&](auto& connection) {

        return *session.release_value();
    // 3. Perform the following substeps based on the remote end's type:
        dbgln("WebDriver is connected to WebContent socket");
{
}
#include <WebDriver/Session.h>

        //    string, set the session's page loading strategy to strategy. Otherwise, set the page loading strategy to
{
    if (has_flag(flags, Web::WebDriver::SessionFlags::Http))
        web_content_connection->on_did_set_window_handle = [this, promise, connection_id](String window_handle) {
#include <LibCore/StandardPaths.h>


 * SPDX-License-Identifier: BSD-2-Clause
{
    // 2. For each top-level browsing context in the remote end, push the associated window handle onto handles.
static HashMap<String, NonnullRefPtr<Session>> s_http_sessions;
    //           to the result of getting a property named "acceptInsecureCerts" from capabilities.
                return;
    m_web_content_server = TRY(create_server(promise));
    return get_window_handles();
    // 12. Append session to active sessions.
        // proxy configuration flag to true.
            session->m_page_load_strategy = Web::WebDriver::page_load_strategy_from_string(*strategy);
    , m_session_flags(flags)
}
#include <LibWeb/WebDriver/UserPrompt.h>
    return JsonValue {};
        return s_http_sessions.size();
    // 2. Let session be a new session with session ID session id, and HTTP flag flags contains "http".
    // 3. Let proxy be the result of getting property "proxy" from capabilities and run the substeps of the first matching statement:
}
    // -> Otherwise

#else
    auto promise = ServerPromise::construct();
Session::~Session() = default;
    static_assert(IsSame<IPC::Transport, IPC::TransportSocket>, "Need to handle other IPC transports here");
{
    : m_client(move(client))
        connection->on_did_set_window_handle = nullptr;
ErrorOr<NonnullRefPtr<Session>> Session::create(NonnullRefPtr<Client> client, JsonObject& capabilities, Web::WebDriver::SessionFlags flags)
    JsonArray handles {};
    else {

    session->web_content_connection().async_set_is_webdriver_active(true);

        promise->resolve(move(error));
    // -> proxy is a proxy configuration object
                dbgln_if(WEBDRIVER_DEBUG, "Window {} was closed remotely.", window_handle);
ErrorOr<NonnullRefPtr<Session>, Web::WebDriver::Error> Session::find_session(StringView session_id, Web::WebDriver::SessionFlags session_flags, AllowInvalidWindowHandle allow_invalid_window_handle)
            pending_connection->async_set_user_prompt_handler(Web::WebDriver::user_prompt_handler());

    if (auto session = sessions.get(session_id); session.has_value()) {
ErrorOr<NonnullRefPtr<Core::LocalServer>> Session::create_server(NonnullRefPtr<ServerPromise> promise)
{
    for (auto const& window_handle : m_windows.keys()) {
}
    return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::NoSuchWindow, "Window not found"sv);
    // 8. Set a property on capabilities with the name "unhandledPromptBehavior", and the value serialized user prompt handler.
    , m_options(capabilities)


 */

// https://w3c.github.io/webdriver/#dfn-create-a-session
}
        //    undefined, set session's session timeouts to timeouts.

    }
Web::WebDriver::Response Session::set_timeouts(JsonValue payload)

        // defined proxy cannot be configured return error with error code session not created. Otherwise set the has
    if (auto current_window = m_windows.get(m_current_window_handle); current_window.has_value())

size_t Session::session_count(Web::WebDriver::SessionFlags session_flags)
Session::Session(NonnullRefPtr<Client> client, JsonObject const& capabilities, String session_id, Web::WebDriver::SessionFlags flags)
}

        if (auto strict_file_interactiblity = capabilities.get_bool("strictFileInteractability"sv); strict_file_interactiblity.has_value()) {
#if defined(AK_OS_WINDOWS)
    capabilities.set("unhandledPromptBehavior"sv, move(serialized_user_prompt_handler));
        //    session's session timeouts.
    return {};


    session->web_content_connection().async_set_user_prompt_handler(Web::WebDriver::user_prompt_handler());
    static_assert(IsSame<IPC::Transport, IPC::TransportSocketWindows>, "Need to handle other IPC transports here");
    auto server = Core::LocalServer::construct();
            m_windows.set(window_handle, Session::Window { window_handle, move(pending_connection) });

        }
        return {};
            auto pending_connection = maybe_pending_connection.value();
    // 1. Let handles be a JSON List.
                pending_connection->async_set_timeouts(*m_timeouts_configuration);
            dbgln_if(WEBDRIVER_DEBUG, "Window {} registered with WebDriver.", window_handle);
        if (auto timeouts = capabilities.get_object("timeouts"sv); timeouts.has_value()) {
void Session::close()
        MUST(Core::System::kill(m_browser_process->pid(), SIGTERM));

    // 5. Let user prompt handler capability be the result of getting property "unhandledPromptBehavior" from capabilities.
    // 3. Close the current top-level browsing context.
            return Web::WebDriver::timeouts_object({});

 * Copyright (c) 2022-2025, Tim Flynn <trflynn89@ladybird.org>
}

Web::WebDriver::Response Session::switch_to_window(StringView handle)
    // FIXME: 11. Run any WebDriver new session algorithm defined in external specifications, with arguments session, capabilities, and flags.


}

    return JsonValue { move(handles) };

    auto session_id = MUST(Web::Crypto::generate_random_uuid());
            pending_connection->async_set_strict_file_interactability(m_strict_file_interactiblity);

// https://w3c.github.io/webdriver/#dfn-close-the-session
        return connection.close_window();
#include <AK/HashMap.h>

            session->web_content_connection().async_set_strict_file_interactability(session->m_strict_file_interactiblity);
        // 1. Let strategy be the result of getting property "pageLoadStrategy" from capabilities. If strategy is a
    };
            };
}
        //    capabilities. If strictFileInteractability is a boolean, set session's strict file interactability to
    return s_sessions.size();
        Web::WebDriver::set_user_prompt_handler({});
        };
                m_current_window_handle = window_handle;
#include <LibWeb/Crypto/Crypto.h>
{
            promise->resolve(maybe_connection.release_error());

        // Defer removing the window handle from this session until after we know we are done with its connection.
    , m_session_id(move(session_id))
    TRY(web_content_connection().switch_to_window(m_current_window_handle));

Web::WebDriver::Response Session::get_window_handles() const
    // 1. If session's HTTP flag is set, remove session from active HTTP sessions.
    if (has_flag(session_flags, Web::WebDriver::SessionFlags::Http))
        auto connection_id = m_next_pending_connection_id++;
    dbgln("Listening for WebDriver connection on {}", *m_web_content_socket_path);


    //     1. Close the associated session. If this causes an error to occur, complete the remainder of this algorithm
// 11.2 Close Window, https://w3c.github.io/webdriver/#dfn-close-window
        // 1. Set the webdriver-active flag to false
        //    normal and set a property of capabilities with name "pageLoadStrategy" and value "normal".
    auto& sessions = has_flag(session_flags, Web::WebDriver::SessionFlags::Http) ? s_http_sessions : s_sessions;

    // 13. If flags contains "http", append session to active HTTP sessions.
#include <LibWeb/WebDriver/Proxy.h>
            }
    (void)Core::System::unlink(*m_web_content_socket_path);

        capabilities.set("timeouts"sv, session->m_timeouts_configuration.value_or_lazy_evaluated([]() {
        MUST(Core::System::unlink(*m_web_content_socket_path));
        // 4. If there are no more open top-level browsing contexts, then close the session.
    // 6. If user prompt handler capability is not undefined, update the user prompt handler with user prompt handler capability.

    return server;
    //    Otherwise, return error with error code no such window.
// 11.4 Get Window Handles, https://w3c.github.io/webdriver/#dfn-get-window-handles
            auto maybe_pending_connection = m_pending_connections.take(connection_id);
    // FIXME: 10. Process any extension capabilities in capabilities in an implementation-defined manner.
    TRY(TRY(promise->await()));
        };
        auto web_content_connection = maybe_connection.release_value();
    }

    if (auto it = m_windows.find(handle); it != m_windows.end())

    // 4. Perform any implementation-specific cleanup steps.
        ScopeGuard guard { [this] { m_windows.remove(m_current_window_handle); m_current_window_handle = "NoSuchWindowPleaseSelectANewOne"_string; } };
    };
    }
        if (allow_invalid_window_handle == AllowInvalidWindowHandle::No)
        //    strictFileInteractability.
        } else {


    }));

            pending_connection->async_set_page_load_strategy(m_page_load_strategy);
/*
    server->on_accept = [this, promise](auto client_socket) {
    }
    }

    s_sessions.remove(m_session_id);
{
        return Web::WebDriver::Error::from_code(Web::WebDriver::ErrorCode::NoSuchWindow, "Window not found"sv);






    m_web_content_socket_path = ByteString::formatted("{}/webdriver/session_{}_{}", TRY(Core::StandardPaths::runtime_directory()), Core::System::getpid(), m_session_id);
    auto session = adopt_ref(*new Session(client, capabilities, move(session_id), flags));


    if (m_web_content_socket_path.has_value()) {
    //     1. If the list of active sessions is empty:
    for (auto& [_, connection] : m_pending_connections) {
                promise->reject(Error::from_string_literal("Window was closed before sending its handle"));
}
            if (!maybe_pending_connection.has_value())
    // 5. Update any implementation-specific state that would result from the user selecting the current
        // Take implementation-defined steps to set the user agent proxy using the extracted proxy configuration. If the
        if (maybe_connection.is_error()) {
    // 3. Return success with data handles.
    // 4. If handle is equal to the associated window handle for some top-level browsing context, let context be the that
        Web::WebDriver::update_the_user_prompt_handler(*user_prompt_handler_capability);

    return session;
    s_sessions.set(session->session_id(), session);
    }
        // 3. Let strictFileInteractability be the result of getting property "strictFileInteractability" from .
