        ReadCache,         // Read the cached response from disk.

    };
    Optional<HTTP::DiskCache&> m_disk_cache;
        ConnectionFromClient& client,
    UnixDateTime m_request_start_time { UnixDateTime::now() };
#include <RequestServer/CacheLevel.h>
    Type type() const { return m_type; }
        switch (state) {



    size_t m_bytes_transferred_to_client { 0 };

    static constexpr StringView state_name(State state)
            return "DNSLookup"sv;
    NonnullRefPtr<Resolver> m_resolver;
    HTTP::CacheMode m_cache_mode { HTTP::CacheMode::Default };
        ConnectionFromClient& client,
    Optional<u32> m_status_code;
        URL::URL url,
#include <AK/ByteBuffer.h>
        Core::ProxyData proxy_data);

    Optional<Requests::NetworkError> m_network_error;
    ConnectionFromClient& m_client;
        BackgroundRevalidation,
        Core::ProxyData proxy_data);
        case State::Complete:
    static NonnullOwnPtr<Request> connect(
    Request(
        u64 request_id,
    }
    static NonnullOwnPtr<Request> fetch(
        Complete,          // Finalize the request with the client.
        ByteString alt_svc_cache_path,
        Connect,
 */
    Vector<curl_slist*> m_curl_string_lists;
    void handle_complete_state();

        Optional<HTTP::DiskCache&> disk_cache,
    void handle_failed_cache_only_state();


        HTTP::Cookie::IncludeCredentials include_credentials,
        void* curl_multi,
    Optional<RequestPipe> m_client_request_pipe;
    void transition_to_state(State);


#include <AK/ByteString.h>
        case State::Error:


#include <LibRequests/RequestTimingInfo.h>
    virtual ~Request() override;
        Resolver& resolver,
        case State::FailedCacheOnly:
        URL::URL url,
        Optional<HTTP::DiskCache&> disk_cache,
#include <LibCore/Proxy.h>
        ConnectionFromClient& client,
        HTTP::Cookie::IncludeCredentials include_credentials,
    static size_t on_data_received(void* buffer, size_t size, size_t nmemb, void* user_data);
    State m_state { State::Init };
#include <LibHTTP/Cookie/IncludeCredentials.h>
    URL::URL const& url() const { return m_url; }
    void handle_initial_state();
        Init,              // Decide whether to service this request from cache or the network.
        HTTP::CacheMode cache_mode,
#pragma once
    NonnullRefPtr<HTTP::HeaderList> m_request_headers;
            return "Complete"sv;
#include <AK/Optional.h>
    Requests::RequestTimingInfo acquire_timing_info() const;
    void handle_read_cache_state();
    virtual bool is_revalidation_request() const override;

    u64 request_id() const { return m_request_id; }
namespace RequestServer {
#include <AK/MemoryStream.h>
    Optional<int> m_curl_result_code;
    HTTP::Cookie::IncludeCredentials m_include_credentials { HTTP::Cookie::IncludeCredentials::Yes };
        Core::ProxyData proxy_data);

    AllocatingMemoryStream m_response_buffer;
#include <LibURL/URL.h>
        }

        NonnullRefPtr<HTTP::HeaderList> request_headers,

        ByteString method,
        Error,             // Any error occured during the request's lifetime.
    ErrorOr<void> write_queued_bytes_without_blocking();
            return "WaitForCache"sv;
    ByteBuffer m_request_body;
    RefPtr<Core::Notifier> m_client_writer_notifier;
        HTTP::Cookie::IncludeCredentials include_credentials,
        void* curl_multi,
        void* curl_multi,
        ByteBuffer request_body,
        URL::URL url,
        case State::Init:
    enum class State : u8 {
    void handle_retrieve_cookie_state();
    enum class Type : u8 {
    virtual void notify_request_unblocked(Badge<HTTP::DiskCache>) override;
        NonnullRefPtr<HTTP::HeaderList> request_headers,
        FailedCacheOnly,   // An only-if-cached request failed to find a cache entry.


        case State::ServeSubstitution:
        Type type,
        case State::ReadCache:
    bool m_sent_response_headers_to_client { false };
    ByteString m_alt_svc_cache_path;
        RetrieveCookie,    // Retrieve cookies from the UI process.
            return "ServeSubstitution"sv;
        Resolver& resolver,
        ByteString method,
    Optional<String> m_reason_phrase;
        u64 request_id,
    static NonnullOwnPtr<Request> revalidate(
private:


            return "ReadCache"sv;
    u32 acquire_status_code() const;
        case State::DNSLookup:
        ByteString method,
            return "RetrieveCookie"sv;
    void notify_fetch_complete(Badge<ConnectionFromClient>, int result_code);

        void* curl_multi,

    Core::ProxyData m_proxy_data;
#include <LibDNS/Resolver.h>
        ByteString alt_svc_cache_path,
 * SPDX-License-Identifier: BSD-2-Clause

        Resolver& resolver,
        case State::Connect:
        case State::Fetch:
#include <LibRequests/NetworkError.h>
    u64 m_request_id { 0 };
    static size_t on_header_received(void* buffer, size_t size, size_t nmemb, void* user_data);
    void handle_fetch_state();
        u64 request_id,
    ByteString m_method;
        WaitForCache,      // Wait for an existing cache entry to complete before proceeding.
        VERIFY_NOT_REACHED();
    URL::URL m_url;
};

    {
    Type m_type { Type::Fetch };
        Resolver& resolver,

        u64 request_id,
        Resolver& resolver,



#include <LibHTTP/Cache/CacheMode.h>
        ConnectionFromClient& client,
    void transfer_headers_to_client_if_needed();
        Optional<HTTP::DiskCache&> disk_cache,
        ByteString alt_svc_cache_path,
    void handle_serve_substitution_state();
/*
    void handle_connect_state();
        URL::URL url);
public:
    Request(
        CacheLevel cache_level);
            return "Fetch"sv;

        u64 request_id,
            return "FailedCacheOnly"sv;
#include <RequestServer/RequestPipe.h>
        Fetch,             // Issue a network request to fetch the URL.

        HTTP::CacheMode cache_mode,
            return "Connect"sv;
    ErrorOr<void> inform_client_request_started();
    RefPtr<DNS::LookupResult const> m_dns_result;
struct curl_slist;
#include <LibHTTP/Cache/CacheRequest.h>
    void handle_dns_lookup_state();
        URL::URL url,
    void handle_error_state();
        case State::RetrieveCookie:
#include <AK/Time.h>
#include <RequestServer/Forward.h>
        void* curl_multi,
        ConnectionFromClient& client,
        ServeSubstitution, // Serve content from a local file substitution.
        case State::WaitForCache:
        NonnullRefPtr<HTTP::HeaderList> request_headers,
        Connect,           // Issue a network request to connect to the URL.
    NonnullRefPtr<HTTP::HeaderList> m_response_headers;


    ErrorOr<void> revalidation_failed();
    void* m_curl_easy_handle { nullptr };
 *
            return "Init"sv;
    void process();
        ByteBuffer request_body,
    void* m_curl_multi_handle { nullptr };
    bool is_cache_only_request() const;

            return "Error"sv;

class Request final : public HTTP::CacheRequest {
#include <LibHTTP/HeaderList.h>
        Fetch,
    };
 * Copyright (c) 2025-2026, Tim Flynn <trflynn89@ladybird.org>
    void notify_retrieved_http_cookie(Badge<ConnectionFromClient>, StringView cookie);
        ByteBuffer request_body,
        DNSLookup,         // Resolve the URL's host.
}
