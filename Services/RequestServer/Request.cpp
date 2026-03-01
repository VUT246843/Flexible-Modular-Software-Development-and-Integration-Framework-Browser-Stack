    set_option(CURLOPT_PORT, m_url.port_or_default());
        // If we arrive here, we did not receive an HTTP 304 response code. We must remove the cache entry and inform
        handle_complete_state();
                        else
                self.transition_to_state(State::RetrieveCookie);

    auto set_option = [&](auto option, auto value) {
    , m_cache_mode(cache_mode)

    // |--|--|--CONNECT
    if (is_revalidation_request()) {


    }
    URL::URL url,
    m_status_code = m_cache_entry_reader->status_code();

    }
    , m_method(move(method))
        return CURL_WRITEFUNC_ERROR;
        m_response_headers->set({ HTTP::TEST_CACHE_REVALIDATION_STATUS_HEADER, "expired"sv });


    // m_status_code may already be set (e.g. from a resource substitution).
    for (auto const& header : *m_request_headers) {

    if (m_cache_mode == HTTP::CacheMode::NoStore) {
        if (inform_client_request_started().is_error())
{
    long http_version = 0;
        m_client_writer_notifier->on_activation = weak_callback(*this, [](auto& self) {
        auto revalidation_attributes = HTTP::RevalidationAttributes::create(m_cache_entry_reader->response_headers());
    set_option(CURLOPT_WRITEDATA, this);
            transition_to_state(State::FailedCacheOnly);
        else
    , m_resolver(resolver)
        dbgln("Request::handle_connect_state: Failed to initialize curl easy handle");

        // CURLE_RECV_ERROR in the absence of a Content-Length response header. The Python server used by WPT is one
    switch (cache_level) {

    u64 request_id,

        transfer_headers_to_client_if_needed();
}

        VERIFY_NOT_REACHED();
                    // If an existing entry is open for writing, we must wait for it to complete.

    if (is_revalidation_request) {
            break;
        // FIXME: Implement timing info for failed requests.
                self.transition_to_state(State::Complete);
    if (!m_curl_easy_handle) {
    auto secure_connect_time = get_timing_info(CURLINFO_APPCONNECT_TIME_T);
bool Request::is_cache_only_request() const
        connection->async_retrieve_http_cookie(m_client.client_id(), m_request_id, m_url);
extern OwnPtr<ResourceSubstitutionMap> g_resource_substitution_map;
            auto header_string = ByteString::formatted("{}: {}", header.name, header.value);

    set_option(CURLOPT_FOLLOWLOCATION, 0);
    auto get_version_result = curl_easy_getinfo(m_curl_easy_handle, CURLINFO_HTTP_VERSION, &http_version);
    request->process();
    }
    auto content = file.value()->read_until_eof();
        if (header.value.is_empty()) {
        return request.write_queued_bytes_without_blocking();
    ByteString alt_svc_cache_path,
    if (!m_response_buffer.is_eof())
            m_cache_status = CacheStatus::WrittenToCache;
        m_curl_string_lists.append(curl_headers);
{
}
            m_network_error = curl_code_to_network_error(*m_curl_result_code);
            return CURL_WRITEFUNC_ERROR;
                },
                        // in issuing a request over the network.
            dbgln("Request::handle_dns_lookup_state: DNS lookup failed for '{}': {}", host, error);
            m_response_headers->set({ HTTP::TEST_CACHE_STATUS_HEADER, "not-cached"sv });
    set_option(CURLOPT_PORT, m_url.port_or_default());
    , m_curl_multi_handle(curl_multi)
        return {};
    auto header_line = StringView { static_cast<char const*>(buffer), total_size };
        return;
        // NB: Contrary to the HTTP Caching RFC, the Fetch API expects a network error. See:
        if (m_curl_result_code != CURLE_OK) {
{
{
    if (!m_curl_easy_handle) {
        break;

    request->process();
            self.m_bytes_transferred_to_client = bytes_sent;
}
    } else {
{
            if (auto result = self.write_queued_bytes_without_blocking(); result.is_error())
}

                [&](HTTP::DiskCache::CacheHasOpenEntry) {
    if (m_cache_entry_reader.has_value())

    set_option(CURLOPT_HEADERFUNCTION, &on_header_received);
    m_resolver->dns.lookup(host, DNS::Messages::Class::IN, { DNS::Messages::ResourceType::A, DNS::Messages::ResourceType::AAAA }, { .validate_dnssec_locally = dns_info.validate_dnssec_locally })

    ByteString alt_svc_cache_path,
    return Requests::RequestTimingInfo {
        auto space_index = header_line.find(' ');
        if (acquire_status_code() == 304) {
    m_cache_entry_reader->revalidation_failed();
    }
        return time_value;
        auto name = HTTP::normalize_header_value(header_line.substring_view(0, *colon_index));
    VERIFY_NOT_REACHED();
        dbgln("Request::handle_serve_substitution_state: Failed to read file '{}': {}", substitution->file_path, content.error());
{

    auto result = [&] -> ErrorOr<void> {
            self.m_network_error = Requests::NetworkError::CacheReadFailed;
            return;
    auto domain_lookup_time = get_timing_info(CURLINFO_NAMELOOKUP_TIME_T);
    Resolver& resolver,
}
    }
                            transition_to_state(State::ReadCache);
            m_cache_entry_writer->remove_incomplete_entry();
    if (m_type == Type::BackgroundRevalidation) {
            auto header_string = ByteString::formatted("If-None-Match: {}", *revalidation_attributes.etag);
 * Copyright (c) 2024, Andreas Kling <andreas@ladybird.org>
    case Type::Connect:


        }
        transition_to_state(State::Error);
    }
            }
void Request::transition_to_state(State state)
    }

        return {};
{

        return {};

    ByteString alt_svc_cache_path,
                    // open for reading is a rare case, but may occur if a cached response expired between the existing
}
    } else if (m_method == "HEAD"sv) {
        http_version_alpn = Requests::ALPNHttpVersion::Http3;


            if (auto reason_phrase = HTTP::normalize_header_value(header_line.substring_view(*space_index + 1)); !reason_phrase.is_empty()) {
            if (m_type == Type::BackgroundRevalidation && m_disk_cache->mode() == HTTP::DiskCache::Mode::Testing)
        curl_off_t time_value = 0;
    if (m_type == Type::Fetch) {
    // value for setting the status message.

    auto cache_control = m_request_headers->get("Cache-Control"sv);
    ByteString method,

    // that honor this request directive SHOULD, upon receiving it, respond with either a stored response consistent
    } else {
        return;
        .response_start_microseconds = queue_time + domain_lookup_time + connect_time + secure_connect_time + response_start_time,

        set_option(CURLOPT_POSTFIELDSIZE, m_request_body.size());

}
    // |--|--NAMELOOKUP
    auto get_timing_info = [&](auto option) {
                });
{
}

    }
        transition_to_state(State::Complete);
    }();

        dbgln("Request::handle_read_from_cache_state: Failed to create pipe: {}", request_pipe.error());
}
        m_status_code = acquire_status_code();
{
    (void)m_proxy_data;
    case State::Init:
        m_network_error = Requests::NetworkError::Unknown;
    , m_request_body(move(request_body))
    , m_type(type)
                self.transition_to_state(State::Error);
    auto file = Core::File::open(substitution->file_path, Core::File::OpenMode::Read);
        m_client_writer_notifier = Core::Notifier::construct(m_client_request_pipe->writer_fd(), Core::NotificationType::Write);
    HTTP::CacheMode cache_mode,
    NonnullRefPtr<HTTP::HeaderList> request_headers,
            return;
        .connect_start_microseconds = queue_time + domain_lookup_time,
        break;
        transition_to_state(State::Error);
        m_request_headers->append(move(header));
    };
            dbgln("Request::handle_start_fetch_state: Failed to set curl option: {}", curl_easy_strerror(result));
    , m_url(move(url))

        .domain_lookup_end_microseconds = queue_time + domain_lookup_time,
{
    m_curl_easy_handle = curl_easy_init();

    }
    Core::ProxyData proxy_data)
    Vector<u8> bytes_to_send;
}
    m_response_headers->append({ "Content-Type"sv, ByteString { content_type } });
    URL::URL url,
#include <RequestServer/Request.h>

            if (dns_result->is_empty() || !dns_result->has_cached_addresses()) {
        .domain_lookup_start_microseconds = queue_time,
    return request;
    // curl_easy_perform()

    URL::URL url)
                self.m_network_error = Requests::NetworkError::UnableToResolveHost;


    ByteBuffer request_body,
    //        request that skips the disk cache.
    return static_cast<u32>(http_status_code);
    case State::FailedCacheOnly:
    auto result = m_client_request_pipe->write(bytes_to_send);
    default:

{
        m_client_request_pipe->writer_fd(),
    if constexpr (CURL_DEBUG) {


        transition_to_state(State::Error);
        TRY(request.m_response_buffer.write_some(bytes));
        return;
{
                char const* curl_error_message = curl_easy_strerror(static_cast<CURLcode>(*m_curl_result_code));
void Request::process()
}
    }
        request.m_disk_cache->create_entry(request, request.m_url, request.m_method, request.m_request_headers, request.m_request_start_time)
    u64 request_id,
        }))

    }
    return request;
        }
            return;
    auto const& dns_info = DNSInfo::the();
        case CacheStatus::NotCached:
{
            //
    , m_url(move(url))


        VERIFY(revalidation_attributes.etag.has_value() || revalidation_attributes.last_modified.has_value());
    }
    HTTP::Cookie::IncludeCredentials include_credentials,
    // FIXME: Implement timing info for cache hits.

    } else if (m_disk_cache.has_value()) {
    case State::Fetch:
    }
                        if (is_revalidation_request())
        break;
        m_client.async_request_finished(m_request_id, m_bytes_transferred_to_client, {}, m_network_error.value_or(Requests::NetworkError::Unknown));

        return;
{

        auto value = HTTP::normalize_header_value(header_line.substring_view(*colon_index + 1));
    // The only-if-cached request directive indicates that the client only wishes to obtain a stored response. Caches
            dbgln("Request::handle_connect_state: Failed to set curl option: {}", curl_easy_strerror(result));
        case CacheStatus::ReadFromCache:
    ConnectionFromClient& client,
        handle_read_cache_state();
    }
    if (m_include_credentials == HTTP::Cookie::IncludeCredentials::No) {
#include <RequestServer/ResourceSubstitutionMap.h>

                request.m_reason_phrase = MUST(decoder->to_utf8(reason_phrase));
    m_cache_status = CacheStatus::ReadFromCache;
}
}
    // |--|--|--|--|--|--POSTTRANSFER
size_t Request::on_data_received(void* buffer, size_t size, size_t nmemb, void* user_data)
    auto queue_time = get_timing_info(CURLINFO_QUEUE_TIME_T);
#include <AK/GenericShorthands.h>
    VERIFY(substitution.has_value());
        if (m_curl_result_code == CURLE_RECV_ERROR && m_bytes_transferred_to_client != 0 && !m_response_headers->contains("Content-Length"sv))
        if (!first_is_one_of(result.error().code(), EAGAIN, EWOULDBLOCK))
                        // If we were not able to open a cache entry reader for revalidation requests, there's no point
    StringView content_type;
#include <RequestServer/CURL.h>
        // a "close notify" alert. OpenSSL version 3.2 began treating this as an error, which curl translates to
    set_option(CURLOPT_WRITEFUNCTION, &on_data_received);
    Resolver& resolver,
    }

        break;
        if (!m_cache_entry_writer.has_value())
}

#if defined(AK_OS_WINDOWS)
                    m_cache_entry_writer = cache_entry_writer;
    ConnectionFromClient& client,
    if (curl_slist* resolve_list = curl_slist_append(nullptr, formatted_address.characters())) {
        }
        transition_to_state(State::Complete);
    if (m_type == Type::BackgroundRevalidation)

    case State::RetrieveCookie:
    if (!m_curl_easy_handle)
void Request::handle_fetch_state()
    m_client.async_headers_became_available(m_request_id, m_response_headers->headers(), m_status_code, m_reason_phrase);
    auto write_bytes_to_disk_cache = [&](size_t byte_count) {
    auto& request = *static_cast<Request*>(user_data);
        content_type = *substitution->content_type;

        .http_version_alpn_identifier = http_version_alpn,
{
                    // This should not be reachable, as cache revalidation holds an exclusive lock on the cache entry.
    auto request = adopt_own(*new Request { request_id, Type::Fetch, disk_cache, cache_mode, client, curl_multi, resolver, move(url), move(method), move(request_headers), move(request_body), include_credentials, move(alt_svc_cache_path), proxy_data });
{
        return;
    if (file.is_error()) {

        if (m_state != State::Init)
    VERIFY(get_version_result == CURLE_OK);

    switch (http_version) {
            curl_headers = curl_slist_append(curl_headers, header_string.characters());
#endif
    if (m_cache_entry_writer.has_value()) {
}
    }
                    if (m_cache_entry_reader.has_value()) {
}
{
        if (revalidation_attributes.etag.has_value()) {
    if (write_queued_bytes_without_blocking().is_error())
    set_option(CURLOPT_HEADERDATA, this);
    m_client_writer_notifier->set_enabled(!m_response_buffer.is_eof());
    auto encoded_body_size = get_timing_info(CURLINFO_SIZE_DOWNLOAD_T);
void Request::handle_serve_substitution_state()
    long http_status_code = 0;
    //     pass a same-origin test. We mimic this here with the Access-Control-Allow-Origin response header.
    case Type::Fetch:

#include <LibCore/MimeData.h>
    case State::WaitForCache:



    Core::ProxyData proxy_data)
    if (!m_curl_easy_handle)
            } else {
        if (m_state != State::Init)
        .response_end_microseconds = queue_time + domain_lookup_time + connect_time + secure_connect_time + response_end_time,
    return total_size;
        .secure_connect_start_microseconds = queue_time + domain_lookup_time + connect_time,
    transition_to_state(State::DNSLookup);
    m_response_headers = m_cache_entry_reader->response_headers();
        }
        if (m_cache_entry_writer->write_data(bytes_to_write).is_error())
    HTTP::Cookie::IncludeCredentials include_credentials,
    m_curl_easy_handle = curl_easy_init();
    u64 request_id,
                    } else if (m_type == Type::BackgroundRevalidation) {
            curl_headers = curl_slist_append(curl_headers, header_string.characters());
    VERIFY(result == CURLE_OK);

void Request::handle_read_cache_state()
    curl_slist* curl_headers = nullptr;

namespace RequestServer {
    set_option(CURLOPT_PRIVATE, this);
Request::Request(
    transfer_headers_to_client_if_needed();
}
    return request;
            }
        return;
/*
            break;
u32 Request::acquire_status_code() const

        return false;

                dbgln("Request::handle_complete_state: Unable to map error ({}): \"\033[31;1m{}\033[0m\"", *m_curl_result_code, curl_error_message);
    m_bytes_transferred_to_client += result.value();
        if (is_cache_only_request()) {
    set_option(CURLOPT_URL, m_url.to_byte_string().characters());
static long s_connect_timeout_seconds = 90L;
void Request::notify_retrieved_http_cookie(Badge<ConnectionFromClient>, StringView cookie)
            m_cache_entry_writer.clear();
                },
        return true;
        return m_cache_entry_reader.has_value() && m_cache_entry_reader->revalidation_type() == HTTP::CacheEntryReader::RevalidationType::MustRevalidate;
    };
 *

    request.transfer_headers_to_client_if_needed();
}
        m_disk_cache->open_entry(*this, m_url, m_method, m_request_headers, m_cache_mode, open_mode)
    return cache_control.has_value() && cache_control->contains("only-if-cached"sv, CaseSensitivity::CaseInsensitive);
    ConnectionFromClient& client,
    };
        dbgln("Request::on_data_received: Aborting request because error occurred whilst writing data to the client: {}", result.error());
    // Without explicitly using the OS Native CA cert store on Windows, https requests timeout with CURLE_PEER_FAILED_VERIFICATION

    set_option(CURLOPT_CONNECTTIMEOUT, s_connect_timeout_seconds);


        set_option(CURLOPT_RESOLVE, resolve_list);
                    request.m_cache_entry_writer = cache_entry_writer;
        content_type = Core::guess_mime_type_based_on_filename(substitution->file_path);
    return {};
        auto header = HTTP::Header::isomorphic_encode("Cookie"sv, cookie);
        transition_to_state(State::Error);
    dbgln_if(REQUESTSERVER_DEBUG, "RequestServer: DNS lookup successful");

    if (inform_client_request_started().is_error())
    ConnectionFromClient& client,
    for (auto* string_list : m_curl_string_lists)
    if (auto colon_index = header_line.find(':'); colon_index.has_value()) {

    void* curl_multi,
        dbgln("Request::handle_serve_substitution_state: Failed to write content to response buffer: {}", write_result.error());
            // "Content-Type;" instead of "Content-Type: ").
    VERIFY(m_dns_result);
        // value if the headers passed in don't contain a content type.

    case State::Error:
    URL::URL url,

    if (m_response_buffer.is_eof())
    // with the other constraints of the request or a 504 (Gateway Timeout) status code.
        }));
    , m_response_headers(HTTP::HeaderList::create())
    if (auto const& path = default_certificate_path(); !path.is_empty())
            self.transition_to_state(State::Error);
{
    m_reason_phrase = m_cache_entry_reader->reason_phrase();


    m_curl_result_code = CURLE_OK;
    if (write_result.is_error()) {
    if (m_type == Type::BackgroundRevalidation)
void Request::handle_retrieve_cookie_state()
    if (request.is_revalidation_request()) {

        auto timing_info = acquire_timing_info();
    //     this Cache-Control directive. The Fetch API will prevent { cache: "only-if-cached" } requests that do not
        switch (m_cache_status) {

    switch (m_type) {
            }

        .request_start_microseconds = queue_time + domain_lookup_time + connect_time + secure_connect_time + request_start_time,
        m_disk_cache->create_entry(*this, m_url, m_method, m_request_headers, m_request_start_time)
        break;
NonnullOwnPtr<Request> Request::fetch(
    if (!cookie.is_empty()) {
    }
}

                    }

                dbgln("Warning: Failed to write buffered request data (it's likely the client disappeared): {}", result.error());
                            m_client.start_revalidation_request({}, m_method, m_url, m_request_headers, m_request_body, m_include_credentials, m_proxy_data);

    Optional<HTTP::DiskCache&> disk_cache,
        write_bytes_to_disk_cache(bytes_to_send.size());
    void* curl_multi,
}
#include <LibHTTP/Cache/Utilities.h>
    NonnullRefPtr<HTTP::HeaderList> request_headers,
    case CURL_HTTP_VERSION_3:

    // |--|--|--|--APPCONNECT
    }
#include <LibCore/File.h>
        curl_slist_free_all(string_list);
{
                        m_cache_status = CacheStatus::NotCached;
        auto bytes_to_write = bytes_to_send.span().slice(0, byte_count);
        // such server. We ignore this error if we were actually able to download some response data.
        }
    }
    Optional<HTTP::DiskCache&> disk_cache,
            auto header_string = ByteString::formatted("If-Modified-Since: {}", *revalidation_attributes.last_modified);
    auto request_start_time = get_timing_info(CURLINFO_PRETRANSFER_TIME_T);

    , m_include_credentials(include_credentials)
    auto connect_time = get_timing_info(CURLINFO_CONNECT_TIME_T);
    transition_to_state(State::Init);
    }
}
    m_response_headers->set({ "Access-Control-Allow-Origin"sv, m_url.origin().serialize().to_byte_string() });
    m_state = state;
#include <RequestServer/ConnectionFromClient.h>
    write_bytes_to_disk_cache(result.value());
        }
        m_network_error = Requests::NetworkError::Unknown;
    case State::ServeSubstitution:
    }
void Request::transfer_headers_to_client_if_needed()
        http_version_alpn = Requests::ALPNHttpVersion::Http2_TLS;
    m_client_request_pipe = request_pipe.release_value();

    case CacheLevel::CreateConnection:
        http_version_alpn = Requests::ALPNHttpVersion::Http1_1;
    if (m_response_buffer.is_eof() && m_curl_result_code.has_value())
                [&](Optional<HTTP::CacheEntryReader&> cache_entry_reader) {
    Type type,
        m_client_writer_notifier->set_enabled(false);
    auto total_size = size * nmemb;
}
    // |--|--|--|--|--|--|--|--TOTAL
                [&](Optional<HTTP::CacheEntryWriter&> cache_entry_writer) {
        break;
    transition_to_state(State::Fetch);
        VERIFY(m_curl_result_code.has_value());
    : m_request_id(request_id)


            self.m_network_error = Requests::NetworkError::UnableToResolveHost;
    transfer_headers_to_client_if_needed();
            curl_headers = curl_slist_append(curl_headers, header_string.characters());
    , m_client(client)

    }
        auto open_mode = m_type == Type::BackgroundRevalidation
    if (result.is_error()) {
    auto write_result = m_response_buffer.write_some(content.value());



    set_option(CURLOPT_PRIVATE, this);
    set_option(CURLOPT_NOSIGNAL, 1L);
    if (m_cache_entry_writer.has_value()) {
    auto total_size = size * nmemb;
                },

    // |--|--|--|--|--PRETRANSFER
}
        // Do nothing; we are waiting for the disk cache to notify us to proceed.
size_t Request::on_header_received(void* buffer, size_t size, size_t nmemb, void* user_data)
    }

    }
        m_network_error = Requests::NetworkError::Unknown;
    m_reason_phrase = MUST(String::from_utf8(HTTP::reason_phrase_for_code(*m_status_code)));
{
        dbgln("Request::handle_start_fetch_state: Failed to initialize curl easy handle");
    auto response_start_time = get_timing_info(CURLINFO_STARTTRANSFER_TIME_T);
    u64 request_id,
        break;
    m_reason_phrase = MUST(String::from_utf8(HTTP::reason_phrase_for_code(*m_status_code)));
            break;
    auto substitution = g_resource_substitution_map->lookup(m_url);
        request.m_response_headers->append({ name, value });

        } else {


    auto result = curl_multi_add_handle(m_curl_multi_handle, m_curl_easy_handle);

    return {};
    if (!request.m_reason_phrase.has_value() && header_line.starts_with("HTTP/"sv)) {
        if (!m_request_headers->contains("Content-Type"sv))
    };
            return;
    auto& request = *static_cast<Request*>(user_data);
bool Request::is_revalidation_request() const
    void* curl_multi,

    , m_client(client)


}
    if (m_type == Type::Fetch) {
        if (auto result = curl_easy_setopt(m_curl_easy_handle, option, value); result != CURLE_OK)
        if (m_response_buffer.is_eof() && m_curl_result_code.has_value())
                    // entry's cache validation and the attempted reader validation when this request was created.
        auto result = curl_multi_remove_handle(m_curl_multi_handle, m_curl_easy_handle);
            if (m_network_error == Requests::NetworkError::Unknown) {

}
    // |--QUEUE
        });

        m_client.async_request_finished(m_request_id, m_bytes_transferred_to_client, timing_info, m_network_error);
                    transition_to_state(State::WaitForCache);
    ByteBuffer request_body,
    transfer_headers_to_client_if_needed();
            self.transition_to_state(State::Error);
        transition_to_state(State::Error);
        return request_pipe.release_error();

    set_option(CURLOPT_CONNECT_ONLY, 1L);
    auto request = adopt_own(*new Request { request_id, Type::BackgroundRevalidation, disk_cache, HTTP::CacheMode::Default, client, curl_multi, resolver, move(url), move(method), move(request_headers), move(request_body), include_credentials, move(alt_svc_cache_path), proxy_data });
{
        break;

                [&](Optional<HTTP::CacheEntryWriter&> cache_entry_writer) {
        return m_cache_entry_reader.has_value();
    // NB: There is a privacy concern around allowing any origin to determine the cache state of other origins using

            self.m_curl_result_code = CURLE_OK;
    ConnectionFromClient& client,
    case CURL_HTTP_VERSION_1_0:
    switch (m_state) {
    if (g_resource_substitution_map) {
        http_version_alpn = Requests::ALPNHttpVersion::None;
    // No timing info available for resource substitutions (no curl handle).
    VERIFY(result == CURLM_OK);
                m_response_headers->set({ HTTP::TEST_CACHE_REVALIDATION_STATUS_HEADER, "fresh"sv });
            // See: https://curl.se/libcurl/c/httpcustomheader.html
    if (inform_client_request_started().is_error())
        weak_callback(*this, [](auto& self, auto bytes_sent) {
    case State::Connect:
    if (!m_status_code.has_value())
                    transition_to_state(State::WaitForCache);
ErrorOr<void> Request::write_queued_bytes_without_blocking()
    HTTP::CacheMode cache_mode,
        handle_failed_cache_only_state();
        return;
        break;
    auto result = curl_multi_add_handle(m_curl_multi_handle, m_curl_easy_handle);
            transition_to_state(m_type == Type::Fetch ? State::ReadCache : State::Complete);



    m_status_code = 504;
                dbgln("Request::handle_dns_lookup_state: DNS lookup failed for '{}'", host);
    m_response_headers->append({ "Content-Length"sv, ByteString::number(content.value().size()) });
    if (content.is_error()) {
        ->when_rejected(weak_callback(*this, [host](auto& self, auto const& error) {
            m_cache_status = CacheStatus::NotCached;
    void* curl_multi,
        }),
        }
    }
ErrorOr<void> Request::inform_client_request_started()
    case State::DNSLookup:
}
            transition_to_state(State::Complete);
        VERIFY(result == CURLM_OK);
            return;
    u64 request_id,
    auto request = adopt_own(*new Request { request_id, client, curl_multi, resolver, move(url) });
        return;
        MUST(m_response_buffer.discard(bytes_to_send.size()));
#include <RequestServer/Resolver.h>
    case State::ReadCache:

        } else {

    , m_request_headers(HTTP::HeaderList::create())
            m_curl_result_code = CURLE_OK;
    // |--|--|--|--|--|--|--STARTTRANSFER
            transition_to_state(State::Error);
        request->transition_to_state(State::Connect);
                });
            return;
        curl_easy_cleanup(m_curl_easy_handle);
    // We need to extract the HTTP reason phrase since it can be a custom value. Fetching infrastructure needs this
        .encoded_body_size = encoded_body_size,
        if (auto result = curl_easy_setopt(m_curl_easy_handle, option, value); result != CURLE_OK)
        return;
    if (auto connection = ConnectionFromClient::primary_connection(); connection.has_value()) {
        // CURLOPT_POSTFIELDS automatically sets the Content-Type header. Tell curl to remove it by setting a blank
    ByteString method,
            break;
    }
            : HTTP::DiskCache::OpenMode::Read;
        return;
    , m_response_headers(HTTP::HeaderList::create())
        // the client of the new response headers and data.
        .when_resolved(weak_callback(*this, [host](auto& self, NonnullRefPtr<DNS::LookupResult const> dns_result) {
    , m_disk_cache(disk_cache)
    Resolver& resolver,
    // FIXME: Set up proxy if applicable
    }

    m_curl_result_code = CURLE_OK;
    // Determine content type: use override if provided, otherwise guess from filename.

        // HTTPS servers might terminate their connection without proper notice of shutdown - i.e. they do not send
    m_curl_result_code = result_code;
Request::~Request()

}

    case CURL_HTTP_VERSION_2_0:
{



NonnullOwnPtr<Request> Request::revalidate(
        case CacheStatus::Unknown:
    auto set_option = [&](auto option, auto value) {
        return 0;
        break;
            .visit(

        m_curl_string_lists.append(resolve_list);

}

            curl_headers = curl_slist_append(curl_headers, "Content-Type:");
        break;

    m_cache_entry_reader.clear();
    return total_size;



                    if (!m_cache_entry_writer.has_value())
        handle_error_state();

    m_client.request_complete({}, *this);
        break;
    m_client.request_complete({}, *this);
        break;
        }


    ReadonlyBytes bytes { static_cast<u8 const*>(buffer), total_size };
    case State::Complete:


        request->transition_to_state(State::DNSLookup);
    auto result = curl_easy_getinfo(m_curl_easy_handle, CURLINFO_RESPONSE_CODE, &http_status_code);
    }
    if (m_cache_mode == HTTP::CacheMode::OnlyIfCached) {
    return {};
        dbgln("Warning: Request destroyed with buffered data (it's likely that the client disappeared or the request was cancelled)");
        weak_callback(*this, [](auto& self, auto bytes_sent) {
        // https://github.com/web-platform-tests/wpt/issues/8032
        if (revalidation_failed().is_error())
    if (!m_client_writer_notifier) {
void Request::notify_request_unblocked(Badge<HTTP::DiskCache>)
        if (revalidation_attributes.last_modified.has_value()) {
void Request::notify_fetch_complete(Badge<ConnectionFromClient>, int result_code)
    , m_alt_svc_cache_path(move(alt_svc_cache_path))
        break;
        set_option(CURLOPT_HTTPHEADER, curl_headers);
    if (curl_headers) {
    }

        handle_connect_state();
    m_response_buffer.peek_some(bytes_to_send);

            auto header_string = ByteString::formatted("{};", header.name);
void Request::handle_complete_state()
        if (m_state == State::Complete)
}
            m_response_headers->set({ HTTP::TEST_CACHE_STATUS_HEADER, "written-to-cache"sv });

    if (m_method.is_one_of("POST"sv, "PUT"sv, "PATCH"sv, "DELETE"sv)) {
    dbgln_if(REQUESTSERVER_DEBUG, "Request::Transition[{}]: {} -> {} ({} {})", m_request_id, state_name(m_state), state_name(state), m_method, m_url);
    m_client.async_request_started(m_request_id, IPC::File::adopt_fd(m_client_request_pipe->reader_fd()));
                self.m_dns_result = move(dns_result);
    process();


    // |

void Request::handle_dns_lookup_state()
    }

    , m_type(Type::Connect)
            curl_headers = curl_slist_append(curl_headers, header_string.characters());
    VERIFY(result == CURLM_OK);
        if (request.revalidation_failed().is_error())
{
    auto http_version_alpn = Requests::ALPNHttpVersion::None;
            space_index = header_line.find(' ', *space_index + 1);
            return result.release_error();
    auto request_pipe = RequestPipe::create();

    if (!is_revalidation_request) {

                return total_size;
void Request::handle_initial_state()
            m_response_headers->set({ HTTP::TEST_CACHE_STATUS_HEADER, "read-from-cache"sv });
        if (m_cache_entry_writer->write_status_and_reason(*m_status_code, m_reason_phrase, m_request_headers, m_response_headers).is_error()) {
        break;
        m_network_error = Requests::NetworkError::RequestServerDied;
Requests::RequestTimingInfo Request::acquire_timing_info() const
            return;
        m_client_writer_notifier->set_enabled(true);
        handle_initial_state();

    Resolver& resolver,

{
            self.transition_to_state(State::Complete);
                    VERIFY_NOT_REACHED();
        }
        set_option(CURLOPT_CAINFO, path.characters());
#include <LibCore/Notifier.h>

    , m_request_headers(move(request_headers))
    if (m_type == Type::BackgroundRevalidation && m_disk_cache->mode() == HTTP::DiskCache::Mode::Testing)
        dbgln("Request::handle_serve_substitution_state: Failed to open file '{}': {}", substitution->file_path, file.error());
        if (space_index.has_value())
            m_cache_entry_reader->revalidation_succeeded(m_response_headers);
    auto response_end_time = get_timing_info(CURLINFO_TOTAL_TIME_T);
        break;
    if (result.is_error()) {
    auto host = m_url.serialized_host().to_byte_string();
    set_option(CURLOPT_SSL_OPTIONS, CURLSSLOPT_NATIVE_CA);

    }
                VERIFY(decoder.has_value());
    }
        }
        break;
    set_option(CURLOPT_ACCEPT_ENCODING, ""); // Empty string lets curl define the accepted encodings.

                [&](HTTP::DiskCache::CacheHasOpenEntry) {
        transition_to_state(State::Error);
{

        set_option(CURLOPT_VERBOSE, 1);
    NonnullRefPtr<HTTP::HeaderList> request_headers,


    Core::ProxyData proxy_data)
    void* curl_multi,
        return;
                });
        handle_serve_substitution_state();
#include <LibTextCodec/Decoder.h>
 * Copyright (c) 2025-2026, Tim Flynn <trflynn89@ladybird.org>

 */

    CacheLevel cache_level)
    }
    if (request_pipe.is_error()) {
        transfer_headers_to_client_if_needed();

                    m_cache_entry_reader = cache_entry_reader;
{
                        if (m_cache_entry_reader->revalidation_type() == HTTP::CacheEntryReader::RevalidationType::StaleWhileRevalidate)
                    // If an existing entry is open for reading or writing, we must wait for it to complete. An entry being
#include <LibHTTP/Cache/DiskCache.h>
    Optional<HTTP::DiskCache&> disk_cache,
    dbgln("Request: Substituting '{}' with local file '{}'", m_url.serialize(), substitution->file_path);
    if (m_disk_cache.has_value() && m_disk_cache->mode() == HTTP::DiskCache::Mode::Testing) {
}
    MUST(m_response_buffer.discard(result.value()));
            .visit(
        if (space_index.has_value()) {
    , m_proxy_data(proxy_data)
            ? HTTP::DiskCache::OpenMode::Revalidate
        m_cache_status = HTTP::CacheRequest::CacheStatus::NotCached;
        transition_to_state(State::Error);
{
    ByteBuffer request_body,
    }
#include <LibHTTP/Status.h>
        set_option(CURLOPT_POSTFIELDS, m_request_body.data());
    m_cache_entry_reader->send_to(
    ByteString method,
    set_option(CURLOPT_ALTSVC, m_alt_svc_cache_path.characters());
    bytes_to_send.resize(m_response_buffer.used_buffer_size());

    , m_resolver(resolver)
{
void Request::handle_failed_cache_only_state()
        set_option(CURLOPT_NOBODY, 1L);
        .connect_end_microseconds = queue_time + domain_lookup_time + connect_time + secure_connect_time,
        return {};
    set_option(CURLOPT_NOSIGNAL, 1L);
    // FIXME: We may want a timer to limit how long we are waiting for a request before proceeding with a network
        handle_fetch_state();
}
    if (substitution->content_type.has_value())

        http_version_alpn = Requests::ALPNHttpVersion::Http1_0;

    }
    m_status_code = substitution->status_code;
        transition_to_state(State::Fetch);
    set_option(CURLOPT_URL, m_url.to_byte_string().characters());
            // curl will discard the header unless we pass the header name followed by a semicolon (i.e. we need to pass

    : m_request_id(request_id)
        auto result = curl_easy_getinfo(m_curl_easy_handle, option, &time_value);
    if (exchange(m_sent_response_headers_to_client, true))

        }));
{
    transition_to_state(State::Complete);
    // |--|--|--|--|--|--|--|--REDIRECT
            .visit(
    case Type::BackgroundRevalidation:
    // Check for resource substitution before anything else.
                            transition_to_state(State::DNSLookup);
    auto is_revalidation_request = this->is_revalidation_request();
void Request::handle_connect_state()
    , m_curl_multi_handle(curl_multi)


            transition_to_state(State::ServeSubstitution);
            self.m_bytes_transferred_to_client = bytes_sent;
    if (inform_client_request_started().is_error())
    }
    }
    Resolver& resolver,
    HTTP::Cookie::IncludeCredentials include_credentials,
            } else if (first_is_one_of(self.m_type, Type::Fetch, Type::BackgroundRevalidation)) {
    if (m_curl_easy_handle) {
        handle_retrieve_cookie_state();


                [&](HTTP::DiskCache::CacheHasOpenEntry) {
            return;

    // https://httpwg.org/specs/rfc9111.html#cache-request-directive.only-if-cached
        handle_dns_lookup_state();
NonnullOwnPtr<Request> Request::connect(

    set_option(CURLOPT_CUSTOMREQUEST, m_method.characters());
void Request::handle_error_state()
    if (m_cache_mode == HTTP::CacheMode::OnlyIfCached)
Request::Request(
    case CacheLevel::ResolveOnly:

        break;
            m_cache_entry_writer.clear();
ErrorOr<void> Request::revalidation_failed()
    URL::URL url,
}
    };
        case CacheStatus::WrittenToCache:
        if (g_resource_substitution_map->lookup(m_url).has_value()) {
                        transition_to_state(State::Complete);
    set_option(CURLOPT_CONNECTTIMEOUT, s_connect_timeout_seconds);
        VERIFY(result == CURLE_OK);
    TRY(inform_client_request_started());
        return;

    m_response_headers->append({ "Access-Control-Allow-Origin"sv, "*"sv });
        transition_to_state(State::Error);

    auto formatted_address = build_curl_resolve_list(*m_dns_result, m_url.serialized_host(), m_url.port_or_default());
        return {};

            (void)m_cache_entry_writer->flush(m_request_headers, m_response_headers);

    case CURL_HTTP_VERSION_1_1:
    set_option(CURLOPT_PIPEWAIT, 1L);
            return;
 * SPDX-License-Identifier: BSD-2-Clause

                auto decoder = TextCodec::decoder_for_exact_name("ISO-8859-1"sv);

{
{

    else
