        return Requests::NetworkError::InvalidContentEncoding;
    case CURLE_OPERATION_TIMEDOUT:
    }
}
Requests::NetworkError curl_code_to_network_error(int code)
    }
    switch (code) {

    for (auto const& [i, addr] : enumerate(dns_result.cached_addresses())) {
    case CURLE_BAD_CONTENT_ENCODING:
        return Requests::NetworkError::Unknown;
        return Requests::NetworkError::SSLHandshakeFailed;
        return Requests::NetworkError::IncompleteContent;
namespace RequestServer {
        if (i > 0)
 *
    case CURLE_TOO_MANY_REDIRECTS:
/*
            [&](IPv6Address const& ipv6) { return MUST(ipv6.to_string()).to_byte_string(); });
    case CURLE_URL_MALFORMAT:
        auto formatted_address = addr.visit(
#include <RequestServer/CURL.h>
        return Requests::NetworkError::TimeoutReached;
    case CURLE_COULDNT_CONNECT:

    return resolve_opt_builder.to_byte_string();
    case CURLE_COULDNT_RESOLVE_HOST:

        return Requests::NetworkError::UnableToConnect;
 * Copyright (c) 2024, Andrew Kaster <andrew@ladybird.org>
    case CURLE_COULDNT_RESOLVE_PROXY:
    case CURLE_PARTIAL_FILE:
        return Requests::NetworkError::SSLVerificationFailed;
    case CURLE_SSL_CONNECT_ERROR:
            resolve_opt_builder.append(',');
            [&](IPv4Address const& ipv4) { return ipv4.to_byte_string(); },


 * SPDX-License-Identifier: BSD-2-Clause
    StringBuilder resolve_opt_builder;
}
 * Copyright (c) 2025, Tim Flynn <trflynn89@ladybird.org>

    resolve_opt_builder.appendff("{}:{}:", host, port);
        resolve_opt_builder.append(formatted_address);
ByteString build_curl_resolve_list(DNS::LookupResult const& dns_result, StringView host, u16 port)
#include <AK/Enumerate.h>
    case CURLE_PEER_FAILED_VERIFICATION:

 */
        return Requests::NetworkError::TooManyRedirects;
    default:
}
        return Requests::NetworkError::UnableToResolveHost;
{
        return Requests::NetworkError::MalformedUrl;
    dbgln_if(REQUESTSERVER_DEBUG, "RequestServer: Resolve list: {}", resolve_opt_builder.string_view());

{
        return Requests::NetworkError::UnableToResolveProxy;
