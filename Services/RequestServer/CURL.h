 * SPDX-License-Identifier: BSD-2-Clause
 *
}
namespace RequestServer {
/*
#include <AK/Platform.h>
#include <LibDNS/Resolver.h>
#include <LibRequests/NetworkError.h>
#include <curl/curl.h>
 * Copyright (c) 2024, Andrew Kaster <andrew@ladybird.org>




// Include this header instead of <curl/curl.h>. Only include this header from .cpp files.

#if defined(AK_OS_WINDOWS)


 * Copyright (c) 2025, Tim Flynn <trflynn89@ladybird.org>
#include <AK/ByteString.h>
ByteString build_curl_resolve_list(DNS::LookupResult const& dns_result, StringView host, u16 port);

#pragma once
#    include <AK/Windows.h> // Needed because curl.h includes winsock2.h
 */
#endif
Requests::NetworkError curl_code_to_network_error(int code);
#include <AK/StringView.h>
