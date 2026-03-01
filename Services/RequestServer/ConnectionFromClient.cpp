        return;
                auto result = curl_multi_socket_action(multi, sockfd, CURL_CSELECT_IN, nullptr);

    (void)key;
    return {};
            connection->on_open = [this, websocket_id]() {
    auto host = url.serialized_host().to_byte_string();
            };
        VERIFY(g_primary_connection == nullptr);
                async_websocket_ready_state_changed(websocket_id, (u32)state);
    m_active_requests.set(request_id, move(request));

Messages::RequestServer::WebsocketSetCertificateResponse ConnectionFromClient::websocket_set_certificate(u64 websocket_id, ByteString, ByteString)
                connection_info.set_root_certificates_path(path);

{
                self->m_active_revalidation_requests.remove(request_id);
{
        else
            connection_info.set_dns_result(move(dns_result));


            }
    m_active_revalidation_requests.set(request_id, move(request));
    }
#include <RequestServer/Request.h>


    , m_alt_svc_cache_path(ByteString::formatted("{}/Ladybird/alt-svc-cache.txt", Core::StandardPaths::cache_directory()))
        g_primary_connection = this;
{
        dns_info.port = port;
#include <LibCore/EventLoop.h>
            addr = { v4.value(), port };
    if (auto* connection = m_websockets.get(websocket_id).value_or({}); connection) {
            };
    }

        client->m_write_notifiers.remove(sockfd);
        VERIFY(application_private != nullptr);
    if (auto* connection = m_websockets.get(websocket_id).value_or({}); connection && connection->ready_state() == WebSocket::ReadyState::Open)
}
        request->notify_fetch_complete({}, msg->data.result);
    TODO();
 *
void ConnectionFromClient::ensure_connection(u64 request_id, URL::URL url, ::RequestServer::CacheLevel cache_level)
        VERIFY(result == CURLE_OK);

                if (!websocket_impl->did_connect())

        .when_resolved([this, websocket_id, host = move(host), url = move(url), origin = move(origin), protocols = move(protocols), extensions = move(extensions), additional_request_headers = move(additional_request_headers)](auto const& dns_result) mutable {
    if (m_connections.is_empty())

    Vector<IPC::File> files;

Messages::RequestServer::StopRequestResponse ConnectionFromClient::stop_request(u64 request_id)
    m_active_requests.set(request_id, move(request));
        return 0;
                    websocket_impl->on_connection_error();
static ConnectionFromClient* g_primary_connection = nullptr;
                websocket_impl->on_connection_error();
            };

    Requests::CacheSizes sizes;
        }

}
        connection->close(code, reason);
    return 0;
        auto* request = static_cast<Request*>(application_private);


}
#include <LibWebSocket/ConnectionInfo.h>
            auto connection = WebSocket::WebSocket::create(move(connection_info), move(impl));
    if (m_disk_cache.has_value())
/*
        }
    auto client_id = this->client_id();
            async_websocket_errored(websocket_id, static_cast<i32>(Requests::WebSocket::Error::CouldNotEstablishConnection));

        });
                self->m_active_requests.remove(request_id);
}
    dbgln_if(REQUESTSERVER_DEBUG, "RequestServer: start_request({}, {})", request_id, url);
        m_resolver->dns.reset_connection();
                async_websocket_connected(websocket_id);
    auto& dns_info = DNSInfo::the();
    });
        if (msg->msg != CURLMSG_DONE)
            connection->on_message = [this, websocket_id](auto message) {
void ConnectionFromClient::remove_cache_entries_accessed_since(UnixDateTime since)


    return Core::System::getpid();
}
            continue;
{
        sizes = m_disk_cache->estimate_cache_size_accessed_since(since);
        return *g_primary_connection;
        VERIFY(result == CURLM_OK);
            if (msg->data.result == CURLE_OK) {

    auto request = Request::connect(request_id, *this, m_curl_multi, m_resolver, move(url), cache_level);
                client->check_active_requests();

{
        else if (auto v6 = IPv6Address::from_string(host_or_address); v6.has_value())
#include <AK/IDAllocator.h>
    files.ensure_capacity(count);
{
    }
#include <RequestServer/Resolver.h>
    if (auto* connection = m_websockets.get(websocket_id).value_or({}); connection && connection->ready_state() == WebSocket::ReadyState::Open)
            };
        success = true;
{

void ConnectionFromClient::websocket_send(u64 websocket_id, bool is_text, ByteBuffer data)
 */
void ConnectionFromClient::start_request(u64 request_id, ByteString method, URL::URL url, Vector<HTTP::Header> request_headers, ByteBuffer request_body, HTTP::CacheMode cache_mode, HTTP::Cookie::IncludeCredentials include_credentials, Core::ProxyData proxy_data)
        auto client_socket = create_client_socket();

            if (type == Request::Type::BackgroundRevalidation)
    if (what & CURL_POLL_OUT) {
            else
    }
void ConnectionFromClient::die()
#endif
    set_option(CURLMOPT_SOCKETFUNCTION, &on_socket_callback);
        if (reinterpret_cast<uintptr_t>(application_private) & websocket_private_tag) {
    }();
    };

{

        check_active_requests();
    if (client_socket.is_error()) {
{

    if (g_primary_connection == this)
int ConnectionFromClient::on_socket_callback(CURL*, int sockfd, int what, void* user_data, void*)
                dbgln("WebSocketConnect: DNS lookup failed for '{}'", host);
    return IPC::File::adopt_fd(socket_fds[1]);
{
    auto request = Request::fetch(request_id, m_disk_cache, cache_mode, *this, m_curl_multi, m_resolver, move(url), move(method), HTTP::HeaderList::create(move(request_headers)), move(request_body), include_credentials, m_alt_svc_cache_path, proxy_data);
#include <RequestServer/WebSocketImplCurl.h>
            auto notifier = Core::Notifier::construct(sockfd, Core::NotificationType::Write);
            TRY(m_resolver->dns.lookup(host_or_address)->await())->cached_addresses().first().visit([&](auto& address) { addr = { address, port }; });
        auto result = curl_multi_setopt(m_curl_multi, option, value);
}
    if (timeout_ms < 0)
}
    auto request_id = m_next_revalidation_request_id++;
namespace RequestServer {

    auto request = Request::revalidate(request_id, m_disk_cache, *this, m_curl_multi, m_resolver, move(url), move(method), move(request_headers), move(request_body), include_credentials, m_alt_svc_cache_path, proxy_data);
            connection->on_close = [this, websocket_id](u16 code, ByteString reason, bool was_clean) {

    m_connections.remove(client_id);
    }
            if (auto const& path = default_certificate_path(); !path.is_empty())
                VERIFY(result == CURLM_OK);
#include <LibCore/Socket.h>
    }
                VERIFY(result == CURLM_OK);

ErrorOr<IPC::File> ConnectionFromClient::create_client_socket()
        auto result = curl_easy_getinfo(msg->easy_handle, CURLINFO_PRIVATE, &application_private);
    (void)certificate;

{
{
            return Vector<IPC::File> {};
            connection_info.set_extensions(move(extensions));
 * SPDX-License-Identifier: BSD-2-Clause
            } else {
Messages::RequestServer::SetCertificateResponse ConnectionFromClient::set_certificate(u64 request_id, ByteString certificate, ByteString key)

            };
            notifier->on_activation = [client, sockfd, multi] {

int ConnectionFromClient::on_timeout_callback(void*, long timeout_ms, void* user_data)
                async_websocket_received(websocket_id, message.is_text(), message.data());

    auto& dns_info = DNSInfo::the();
        void* application_private = nullptr;




}
}
    : IPC::ConnectionFromClient<RequestClientEndpoint, RequestServerEndpoint>(*this, move(transport), s_client_ids.allocate())

ConnectionFromClient::ConnectionFromClient(NonnullOwnPtr<IPC::Transport> transport, IsPrimaryConnection is_primary_connection, ConnectionMap& connections, Optional<HTTP::DiskCache&> disk_cache)

{
}
        files.unchecked_append(client_socket.release_value());
void ConnectionFromClient::start_revalidation_request(Badge<Request>, ByteString method, URL::URL url, NonnullRefPtr<HTTP::HeaderList> request_headers, ByteBuffer request_body, HTTP::Cookie::IncludeCredentials include_credentials, Core::ProxyData proxy_data)
#include <LibCore/System.h>

    // Note: A ref is stored in the m_connections map
    s_client_ids.deallocate(client_id);
#include <LibHTTP/Cache/DiskCache.h>
            auto impl = WebSocketImplCurl::create(m_curl_multi);
        });

        // FIXME: Come up with a unified way to track websockets and standard fetches instead of this nasty tagged pointer
}
        m_disk_cache->remove_entries_accessed_since(since);
            notifier->set_enabled(true);
        dns_info.validate_dnssec_locally = validate_dnssec_locally;
    VERIFY_NOT_REACHED();



            return notifier;
}

        client->m_read_notifiers.ensure(sockfd, [client, sockfd, multi = client->m_curl_multi] {
    if (what & CURL_POLL_IN) {

        dns_info.server_hostname = host_or_address;
{
    int msgs_in_queue = 0;
static IDAllocator s_client_ids;
{
        }
    , m_disk_cache(disk_cache)
}
#include <LibWebSocket/Message.h>
    auto request = m_active_requests.take(request_id);

{
}
void ConnectionFromClient::retrieved_http_cookie(int client_id, u64 request_id, String cookie)
#include <LibCore/Proxy.h>
void ConnectionFromClient::set_use_system_dns()
    auto result = [&] -> ErrorOr<void> {
                return;
}

    (void)request_id;
        connection->send(WebSocket::Message { move(data), is_text });
    , m_connections(connections)
}

        return false;
        return IPC::File {};
    auto client = adopt_ref(*new ConnectionFromClient(make<IPC::Transport>(client_socket.release_value()), IsPrimaryConnection::No, m_connections, m_disk_cache));
            auto notifier = Core::Notifier::construct(sockfd, Core::NotificationType::Read);

        ->when_rejected([this, websocket_id](auto const& error) {
    set_option(CURLMOPT_SOCKETDATA, this);


        close(socket_fds[1]);
ConnectionFromClient::~ConnectionFromClient()

{
    Core::deferred_invoke([weak_self = make_weak_ptr<ConnectionFromClient>(), request_id = request.request_id(), type = request.type()] {
        m_disk_cache->set_maximum_disk_cache_size(disk_cache_settings.maximum_size);
            if (dns_result->is_empty() || !dns_result->has_cached_addresses()) {
void ConnectionFromClient::websocket_close(u64 websocket_id, u16 code, ByteString reason)
                async_websocket_errored(websocket_id, static_cast<i32>(Requests::WebSocket::Error::CouldNotEstablishConnection));
    , m_curl_multi(curl_multi_init())
}
    set_option(CURLMOPT_TIMERDATA, this);
        auto result = curl_multi_socket_action(m_curl_multi, CURL_SOCKET_TIMEOUT, 0, nullptr);
    for (size_t i = 0; i < count; ++i) {
        if (auto self = weak_self.strong_ref()) {
    m_connections.set(client_id(), *this);
    if (result.is_error())
            auto* websocket_impl = reinterpret_cast<WebSocketImplCurl*>(reinterpret_cast<uintptr_t>(application_private) & ~websocket_private_tag);
{


        return client_socket.release_error();

    }
    dns_info.server_address = {};
            continue;
    dbgln_if(REQUESTSERVER_DEBUG, "RequestServer: start_revalidation_request({}, {})", request_id, url);
            notifier->on_activation = [client, sockfd, multi] {
    auto success = false;
}
}
                client->check_active_requests();
}
            }
        client->m_timer->restart(timeout_ms);
    if (client_socket.is_error()) {
            connection_info.set_headers(HTTP::HeaderList::create(move(additional_request_headers)));
{
        Core::EventLoop::current().quit(0);
    set_option(CURLMOPT_TIMERFUNCTION, &on_timeout_callback);
        if (client_socket.is_error()) {
    auto* client = static_cast<ConnectionFromClient*>(user_data);
    return client_socket.release_value();
void ConnectionFromClient::set_disk_cache_settings(HTTP::DiskCacheSettings disk_cache_settings)
Messages::RequestServer::InitTransportResponse ConnectionFromClient::init_transport([[maybe_unused]] int peer_pid)
{
}
        if (auto request = (*connection)->m_active_requests.get(request_id); request.has_value())
        Core::SocketAddress addr;
            (*request)->notify_retrieved_http_cookie({}, cookie);
    return 0;
        dbgln("StopRequest: Request ID {} not found", request_id);

            m_websockets.set(websocket_id, move(connection));
{
        close(socket_fds[0]);
}

    curl_multi_cleanup(m_curl_multi);
    else
Optional<ConnectionFromClient&> ConnectionFromClient::primary_connection()
    if (host_or_address == dns_info.server_hostname && port == dns_info.port && use_tls == dns_info.use_dns_over_tls && validate_dnssec_locally == dns_info.validate_dnssec_locally)
}

                auto result = curl_multi_socket_action(multi, sockfd, CURL_CSELECT_OUT, nullptr);
        client->m_timer->stop();
    auto client_socket = create_client_socket();
Messages::RequestServer::ConnectNewClientResponse ConnectionFromClient::connect_new_client()
        dns_info.use_dns_over_tls = use_tls;
        });
            connection->start();
                async_websocket_closed(websocket_id, code, move(reason), was_clean);
}
    if (!request.has_value()) {
    });
void ConnectionFromClient::set_dns_server(ByteString host_or_address, u16 port, bool use_tls, bool validate_dnssec_locally)
            dbgln("WebSocketConnect: DNS lookup failed: {}", error);
    // TODO: Mach IPC
    m_timer = Core::Timer::create_single_shot(0, [this] {

    int socket_fds[2] {};
#include <AK/WeakPtr.h>
        g_primary_connection = nullptr;
    else
        })
Messages::RequestServer::IsSupportedProtocolResponse ConnectionFromClient::is_supported_protocol(ByteString protocol)
}

{
#include <LibCore/StandardPaths.h>
    }
    m_transport->set_peer_pid(peer_pid);
#include <RequestServer/CURL.h>
void ConnectionFromClient::estimate_cache_size_accessed_since(u64 cache_size_estimation_id, UnixDateTime since)
            addr = { v6.value(), port };
#include <LibRequests/WebSocket.h>

        // NO OP here
            connection_info.set_protocols(move(protocols));

    m_active_requests.clear();
        client->m_write_notifiers.ensure(sockfd, [client, sockfd, multi = client->m_curl_multi] {
{
            };

    if (what == CURL_POLL_REMOVE) {
    if (auto connection = m_connections.get(client_id); connection.has_value()) {
        client->m_read_notifiers.remove(sockfd);
 * Copyright (c) 2018-2024, Andreas Kling <andreas@ladybird.org>



    auto* client = static_cast<ConnectionFromClient*>(user_data);
    TRY(Core::System::socketpair(AF_LOCAL, SOCK_STREAM, 0, socket_fds));
        return {};
    while (auto* msg = curl_multi_info_read(m_curl_multi, &msgs_in_queue)) {
}
        VERIFY(result == CURLM_OK);
            dbgln("Failed to create client socket: {}", client_socket.error());
    return protocol == "http"sv || protocol == "https"sv;
    }
            connection->on_ready_state_change = [this, websocket_id](auto state) {
#include <AK/NonnullOwnPtr.h>
{
        dbgln("Failed to set DNS server: {}", result.error());
}
        return 0;
    if (m_disk_cache.has_value())
{
{

#ifdef AK_OS_WINDOWS
    }

    if (m_disk_cache.has_value())
#include <RequestServer/ConnectionFromClient.h>
        // connection->set_certificate(certificate, key);

    auto set_option = [this](auto option, auto value) {
    }
            notifier->set_enabled(true);
{
    if (g_primary_connection)
    return true;
    if (!client->m_timer)
        dns_info.server_address = addr;
    m_curl_multi = nullptr;
            connection_info.set_origin(move(origin));
        dbgln("Failed to create client socket: {}", client_socket.error());
    if (is_primary_connection == IsPrimaryConnection::Yes) {
    m_active_revalidation_requests.clear();
        if (auto v4 = IPv4Address::from_string(host_or_address); v4.has_value())
    m_resolver->dns.lookup(host, DNS::Messages::Class::IN, { DNS::Messages::ResourceType::A, DNS::Messages::ResourceType::AAAA })


            };
                async_websocket_errored(websocket_id, (i32)message);
            connection->on_error = [this, websocket_id](auto message) {

    auto client_socket = Core::LocalSocket::adopt_fd(socket_fds[0]);

    , m_resolver(Resolver::default_resolver())
            WebSocket::ConnectionInfo connection_info(move(url));
    dns_info.server_hostname = {};
    async_estimated_cache_size(cache_size_estimation_id, sizes);
void ConnectionFromClient::check_active_requests()

{
}
    return success;
            return notifier;
Messages::RequestServer::ConnectNewClientsResponse ConnectionFromClient::connect_new_clients(size_t count)
    m_resolver->dns.reset_connection();
void ConnectionFromClient::websocket_connect(u64 websocket_id, URL::URL url, ByteString origin, Vector<ByteString> protocols, Vector<ByteString> extensions, Vector<HTTP::Header> additional_request_headers)
}
void ConnectionFromClient::request_complete(Badge<Request>, Request const& request)

    return files;
