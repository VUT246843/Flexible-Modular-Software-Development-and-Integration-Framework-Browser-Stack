
#include <LibCore/Promise.h>
#include <AK/RefCounted.h>
        ScopeGuard guard { [&]() { connection.on_driver_execution_complete = nullptr; } };
        return response.release_value();
#include <LibWeb/WebDriver/Capabilities.h>

        return current_window->web_content_connection;
    };
            return response.has_value();
};

    Web::WebDriver::Response get_window_handles() const;
    Web::WebDriver::Response close_window();
        auto current_window = m_windows.get(m_current_window_handle);
    Session(NonnullRefPtr<Client> client, JsonObject const& capabilities, String session_id, Web::WebDriver::SessionFlags flags);
}
    ~Session();
    }
        Optional<Web::WebDriver::Response> response;
    String session_id() const { return m_session_id; }
/*
    u64 m_next_pending_connection_id { 0 };

    ErrorOr<void, Web::WebDriver::Error> ensure_current_window_handle_is_valid() const;

        auto& connection = web_content_connection();
    Web::WebDriver::Response set_timeouts(JsonValue);
#include <AK/ScopeGuard.h>
    String m_current_window_handle;
private:
        connection.on_driver_execution_complete = [&](auto result) { response = move(result); };
    Web::WebDriver::Response perform_async_action(Action&& action)
#include <LibWeb/WebDriver/Response.h>
    Web::WebDriver::PageLoadStrategy m_page_load_strategy { Web::WebDriver::PageLoadStrategy::Normal };
    Web::WebDriver::SessionFlags m_session_flags { Web::WebDriver::SessionFlags::Default };

    }
    struct Window {
 * Copyright (c) 2022, Florent Castelli <florent.castelli@gmail.com>
    Optional<Core::Process> m_browser_process;
#include <WebDriver/WebContentConnection.h>


    static size_t session_count(Web::WebDriver::SessionFlags);

    using ServerPromise = Core::Promise<ErrorOr<void>>;


#include <LibWeb/WebDriver/Error.h>
    {
    NonnullRefPtr<Client> m_client;
        String handle;
    Web::WebDriver::Response switch_to_window(StringView);
 * Copyright (c) 2022-2025, Tim Flynn <trflynn89@ladybird.org>
 * Copyright (c) 2022, Linus Groh <linusg@serenityos.org>
#include <AK/JsonValue.h>

public:
    void close();
    HashMap<u64, NonnullRefPtr<WebContentConnection>> m_pending_connections;
    HashMap<String, Window> m_windows;
    ErrorOr<void> start(LaunchBrowserCallback const&);

    ErrorOr<NonnullRefPtr<Core::LocalServer>> create_server(NonnullRefPtr<ServerPromise> promise);
 * SPDX-License-Identifier: BSD-2-Clause
        NonnullRefPtr<WebContentConnection> web_content_connection;
class Session : public RefCounted<Session> {
        });
    Optional<ByteString> m_web_content_socket_path;
#include <LibCore/Process.h>
    bool has_window_handle(StringView handle) const { return m_windows.contains(handle); }



        Yes,
        No,


    };
    static ErrorOr<NonnullRefPtr<Session>, Web::WebDriver::Error> find_session(StringView session_id, Web::WebDriver::SessionFlags = Web::WebDriver::SessionFlags::Default, AllowInvalidWindowHandle = AllowInvalidWindowHandle::No);

 */
    {

#include <AK/RefPtr.h>


    Optional<JsonValue> m_timeouts_configuration;

    bool m_strict_file_interactiblity { false };
        VERIFY(current_window.has_value());
        TRY(action(connection));
    Web::WebDriver::LadybirdOptions m_options;


#include <WebDriver/Client.h>
#include <AK/String.h>
#include <LibCore/EventLoop.h>
    RefPtr<Core::LocalServer> m_web_content_server;
#pragma once


namespace WebDriver {
    enum class AllowInvalidWindowHandle {
    WebContentConnection& web_content_connection() const
    String m_session_id;
    String const& current_window_handle() const { return m_current_window_handle; }
    template<typename Action>
    Web::WebDriver::SessionFlags session_flags() const { return m_session_flags; }
        Core::EventLoop::current().spin_until([&]() {
 *

#include <AK/Error.h>
    static ErrorOr<NonnullRefPtr<Session>> create(NonnullRefPtr<Client> client, JsonObject& capabilities, Web::WebDriver::SessionFlags flags);
