bool WebSocketImplCurl::did_connect()

        auto result = curl_easy_setopt(m_easy_handle, option, value);
        if (auto const err = m_read_buffer.write_until_depleted({ buffer, nread }); err.is_error()) {
        protocol_builder.append("Sec-WebSocket-Protocol: "sv);

        curl_headers = curl_slist_append(curl_headers, protocol_builder.to_byte_string().characters());
        m_error_notifier->close();
        protocol_builder.append("Sec-WebSocket-Extensions: "sv);

    auto const origin_header = ByteString::formatted("Origin: {}", info.origin());

void WebSocketImplCurl::connect(WebSocket::ConnectionInfo const& info)
}
        }
    auto const& url = info.url();
        if (result == CURLE_AGAIN)

        m_curl_string_lists.append(resolve_list);
}
        if (result == CURLE_OK)
    }
ErrorOr<ByteString> WebSocketImplCurl::read_line(size_t)


            header_string = ByteString::formatted("{};", name);
}
    // would include any cached data."
    VERIFY(on_connected);
    return buffer.slice(0, read_bytes.size());
    : m_multi_handle(multi_handle)
    size_t sent = 0;
        ByteString header_string;
        curl_easy_cleanup(m_easy_handle);


    if (m_read_notifier)
            on_connection_error();
    // "Wait on the socket only if curl_easy_recv returns CURLE_AGAIN. The reason for this is libcurl or the SSL
    if (res != CURLE_OK || socket_fd == CURL_SOCKET_BAD)
    // so try reading immediately.
    if (auto const& protocols = info.protocols(); !protocols.is_empty()) {
        // may be part of the closing handshake

    curl_socket_t socket_fd = CURL_SOCKET_BAD;
WebSocketImplCurl::~WebSocketImplCurl()
        // curl will discard headers with empty values unless we pass the header name followed by a semicolon.
        m_easy_handle = nullptr;
        return false;
            return;
    m_error_notifier->on_activation = [this] {
    set_option(CURLOPT_PRIVATE, reinterpret_cast<uintptr_t>(this) | websocket_private_tag);
            return true;
        curl_easy_cleanup(m_easy_handle);
 * SPDX-License-Identifier: BSD-2-Clause
            header_string = ByteString::formatted("{}: {}", name, value);
    }
    if (auto const& dns_info = info.dns_result(); dns_info.has_value()) {
        protocol_builder.append(ByteString::join(","sv, extensions));

    set_option(CURLOPT_PORT, url.port_or_default());

    };
    return m_read_buffer.is_eof();
    set_option(CURLOPT_HTTPHEADER, curl_headers);
{

    do {
        curl_multi_remove_handle(m_multi_handle, m_easy_handle);
namespace RequestServer {
    set_option(CURLOPT_URL, url.to_byte_string().characters());
    return adopt_ref(*new WebSocketImplCurl(multi_handle));
    VERIFY(on_connection_error);
        received_data = true;

    // library may internally cache some data, therefore you should call curl_easy_recv until all data is read which
        if (0 == nread)

{
    if (m_read_notifier) {
}
        set_option(CURLOPT_RESOLVE, resolve_list);

        dbgln("WebSocketImplCurl::connect: Failed to set curl option {}={}: {}", to_underlying(option), value, curl_easy_strerror(result));

    if (received_data)
    }

}
    m_error_notifier = Core::Notifier::construct(socket_fd, Core::Notifier::Type::Error | Core::Notifier::Type::HangUp);
    for (auto const& [name, value] : info.headers().headers()) {
        m_read_notifier = nullptr;
}
    } while (bytes.size() > 0 && (result == CURLE_OK || result == CURLE_AGAIN));
        if (value.is_empty())
}
            break;
        size_t nread = 0;
        bytes = bytes.slice(sent);
void WebSocketImplCurl::read_from_socket()

    VERIFY(!m_easy_handle);

        curl_multi_remove_handle(m_multi_handle, m_easy_handle);

}
        StringBuilder protocol_builder;
    on_connected();

    // FIXME: Add a header function to validate the Sec-WebSocket headers that curl currently doesn't validate
    if (m_error_notifier)
    VERIFY(on_ready_to_read);
    VERIFY_NOT_REACHED();
    read_from_socket();
    set_option(CURLOPT_WS_OPTIONS, CURLWS_RAW_MODE);
ErrorOr<ByteBuffer> WebSocketImplCurl::read(int max_size)
bool WebSocketImplCurl::can_read_line()
 */
    return true;
        u8 buffer[65536];

{

    for (auto* list : m_curl_string_lists) {
{
    m_curl_string_lists.append(curl_headers);
}
    if (auto const& extensions = info.extensions(); !extensions.is_empty()) {
        curl_headers = curl_slist_append(curl_headers, protocol_builder.to_byte_string().characters());
    return result == CURLE_OK;

void WebSocketImplCurl::discard_connection()
    }


    set_option(CURLOPT_CONNECT_ONLY, 2); // WebSocket mode
        auto* resolve_list = curl_slist_append(nullptr, build_curl_resolve_list(*dns_info, url.serialized_host(), url.port_or_default()).characters());
{
    }
    }
        on_ready_to_read();
        read_from_socket();
    auto buffer = TRY(ByteBuffer::create_uninitialized(max_size));
    if (m_easy_handle) {
    if (auto root_certs = info.root_certificates_path(); root_certs.has_value())
    m_read_notifier->on_activation = [this] {
    CURLcode result = CURLE_OK;
NonnullRefPtr<WebSocketImplCurl> WebSocketImplCurl::create(CURLM* multi_handle)
{
        return false;
    };
}

    auto res = curl_easy_getinfo(m_easy_handle, CURLINFO_ACTIVESOCKET, &socket_fd);
        sent = 0;
}
    };
    bool received_data = false;
            on_connection_error();
bool WebSocketImplCurl::send(ReadonlyBytes bytes)
    m_read_notifier = Core::Notifier::construct(socket_fd, Core::Notifier::Type::Read);
        m_read_notifier->close();
#include <RequestServer/ConnectionFromClient.h>
{
{
{
        m_error_notifier->close();
    VERIFY_NOT_REACHED();

{
        m_error_notifier = nullptr;
    }
    if (m_error_notifier) {

 *
        on_connection_error();
    for (;;) {
    CURLMcode const err = curl_multi_add_handle(m_multi_handle, m_easy_handle);

        curl_slist_free_all(list);
        curl_headers = curl_slist_append(curl_headers, header_string.characters());
    VERIFY(err == CURLM_OK);
            return;

        else

#include <RequestServer/CURL.h>
{

bool WebSocketImplCurl::eof()
        set_option(CURLOPT_CAINFO, root_certs->characters());
 * Copyright (c) 2025, Andrew Kaster <andrew@ladybird.org>
        if (result != CURLE_OK) {

    curl_slist* curl_headers = curl_slist_append(nullptr, origin_header.characters());

    }

        StringBuilder protocol_builder;

        m_read_notifier->close();
    m_easy_handle = curl_easy_init();
    auto set_option = [this](auto option, auto value) -> bool {
        protocol_builder.append(ByteString::join(","sv, protocols));
    if (m_easy_handle) {
        CURLcode const result = curl_easy_recv(m_easy_handle, buffer, sizeof(buffer), &nread);

            break;
        }
#include <RequestServer/WebSocketImplCurl.h>
{
        result = curl_easy_send(m_easy_handle, bytes.data(), bytes.size(), &sent);
    // There may be data waiting for us already (e.g. if the server sends us data immediately upon opening a WebSocket),
    auto const read_bytes = TRY(m_read_buffer.read_some(buffer));

}
    }
/*
    VERIFY(m_easy_handle); // FIXME: Allow failure, and return ENOMEM
    }
WebSocketImplCurl::WebSocketImplCurl(CURLM* multi_handle)

}
        // "Reading exactly 0 bytes indicates a closed connection." which
            dbgln("Failed to read from WebSocket: {}", curl_easy_strerror(result));
