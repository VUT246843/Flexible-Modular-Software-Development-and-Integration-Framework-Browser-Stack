    static DNSInfo& the();

 */
#include <AK/Weakable.h>
/*
 * SPDX-License-Identifier: BSD-2-Clause
 * Copyright (c) 2025, Tim Flynn <trflynn89@ladybird.org>
private:
#include <LibDNS/Resolver.h>
}
struct Resolver
#include <AK/RefCounted.h>
    Optional<Core::SocketAddress> server_address;
};
#include <LibCore/Forward.h>
namespace RequestServer {

struct DNSInfo {
private:


};
    explicit Resolver(Function<ErrorOr<DNS::Resolver::SocketResult>()> create_socket);

    DNS::Resolver dns;
    u16 port { 0 };
    DNSInfo() = default;

#pragma once
void set_default_certificate_path(ByteString);
    : public RefCounted<Resolver>

    static NonnullRefPtr<Resolver> default_resolver();
ByteString const& default_certificate_path();

    , public Weakable<Resolver> {
 * Copyright (c) 2024, Ali Mohammad Pur <mpfard@serenityos.org>
    Optional<ByteString> server_hostname;
#include <AK/Optional.h>

    bool validate_dnssec_locally { false };


 *
    bool use_dns_over_tls { true };
