#include <RequestServer/RequestServerEndpoint.h>

    ~ConnectionFromClient() override;
    HashMap<int, NonnullRefPtr<Core::Notifier>> m_write_notifiers;

    C_OBJECT(ConnectionFromClient);

    virtual void websocket_send(u64 websocket_id, bool, ByteBuffer) override;
    Optional<HTTP::DiskCache&> m_disk_cache;




 *

    virtual void set_use_system_dns() override;

constexpr inline uintptr_t websocket_private_tag = 0x1;
#include <RequestServer/Forward.h>
    virtual Messages::RequestServer::WebsocketSetCertificateResponse websocket_set_certificate(u64, ByteString, ByteString) override;
    void start_revalidation_request(Badge<Request>, ByteString method, URL::URL, NonnullRefPtr<HTTP::HeaderList> request_headers, ByteBuffer request_body, HTTP::Cookie::IncludeCredentials, Core::ProxyData proxy_data);
    void check_active_requests();
    };

 * SPDX-License-Identifier: BSD-2-Clause
    virtual Messages::RequestServer::ConnectNewClientsResponse connect_new_clients(size_t count) override;
    virtual void ensure_connection(u64 request_id, URL::URL url, ::RequestServer::CacheLevel cache_level) override;
private:
    virtual void remove_cache_entries_accessed_since(UnixDateTime since) override;

    HashMap<u64, NonnullOwnPtr<Request>> m_active_requests;
    virtual void die() override;
    : public IPC::ConnectionFromClient<RequestClientEndpoint, RequestServerEndpoint> {

#include <RequestServer/RequestClientEndpoint.h>
#include <LibHTTP/Forward.h>
    virtual void set_dns_server(ByteString host_or_address, u16 port, bool use_tls, bool validate_dnssec_locally) override;
    static int on_timeout_callback(void*, long timeout_ms, void* user_data);
    virtual void websocket_close(u64 websocket_id, u16, ByteString) override;

#include <AK/Badge.h>

namespace RequestServer {
    virtual void websocket_connect(u64 websocket_id, URL::URL, ByteString, Vector<ByteString>, Vector<ByteString>, Vector<HTTP::Header>) override;
#include <LibIPC/ConnectionFromClient.h>
class ConnectionFromClient final
    virtual void start_request(u64 request_id, ByteString, URL::URL, Vector<HTTP::Header>, ByteBuffer, HTTP::CacheMode, HTTP::Cookie::IncludeCredentials, Core::ProxyData) override;
    virtual Messages::RequestServer::IsSupportedProtocolResponse is_supported_protocol(ByteString) override;
    virtual void set_disk_cache_settings(HTTP::DiskCacheSettings) override;
    u64 m_next_revalidation_request_id { 0 };
    void request_complete(Badge<Request>, Request const&);
    void* m_curl_multi { nullptr };
public:
    ErrorOr<IPC::File> create_client_socket();
    virtual Messages::RequestServer::SetCertificateResponse set_certificate(u64 request_id, ByteString, ByteString) override;
    HashMap<u64, NonnullOwnPtr<Request>> m_active_revalidation_requests;


    using ConnectionMap = HashMap<int, NonnullRefPtr<ConnectionFromClient>>;
    ConnectionMap& m_connections;

#include <AK/HashMap.h>
}
    ConnectionFromClient(NonnullOwnPtr<IPC::Transport>, IsPrimaryConnection, ConnectionMap&, Optional<HTTP::DiskCache&>);


/*
#pragma once
    virtual void estimate_cache_size_accessed_since(u64 cache_size_estimation_id, UnixDateTime since) override;
    static Optional<ConnectionFromClient&> primary_connection();
        No,

    static int on_socket_callback(void*, int sockfd, int what, void* user_data, void*);
#include <LibWebSocket/WebSocket.h>

    enum class IsPrimaryConnection {

    HashMap<u64, RefPtr<WebSocket::WebSocket>> m_websockets;
    virtual Messages::RequestServer::StopRequestResponse stop_request(u64 request_id) override;
#include <LibHTTP/Cache/DiskCacheSettings.h>
        Yes,
    HashMap<int, NonnullRefPtr<Core::Notifier>> m_read_notifiers;
};
    RefPtr<Core::Timer> m_timer;
    virtual void retrieved_http_cookie(int client_id, u64 request_id, String cookie) override;
 */


    ByteString m_alt_svc_cache_path;
    virtual Messages::RequestServer::InitTransportResponse init_transport(int peer_pid) override;

 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>

    virtual Messages::RequestServer::ConnectNewClientResponse connect_new_client() override;
    NonnullRefPtr<Resolver> m_resolver;
#include <LibHTTP/Cache/CacheMode.h>

