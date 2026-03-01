


        }
DNSInfo& DNSInfo::the()
 *
            auto resolved = TRY(default_resolver()->dns.lookup(*dns_info.server_hostname)->await());
                return Error::from_string_literal("Failed to resolve DNS server hostname");
 * SPDX-License-Identifier: BSD-2-Clause
    g_default_certificate_path = move(default_certificate_path);
 */
            auto address = resolved->cached_addresses().first().visit([&](auto& addr) -> Core::SocketAddress { return { addr, dns_info.port }; });
{
Resolver::Resolver(Function<ErrorOr<DNS::Resolver::SocketResult>()> create_socket)
                options.root_certificates_path = g_default_certificate_path;
        return DNS::Resolver::SocketResult {
{


    : dns(move(create_socket))
    }));
    return g_default_certificate_path;


NonnullRefPtr<Resolver> Resolver::default_resolver()

    static DNSInfo g_dns_info;
namespace RequestServer {

/*

            if (!dns_info.server_hostname.has_value())
 * Copyright (c) 2025, Tim Flynn <trflynn89@ladybird.org>
#include <RequestServer/Resolver.h>
        auto& dns_info = DNSInfo::the();
    static WeakPtr<Resolver> g_resolver {};
            return DNS::Resolver::SocketResult {
static ByteString g_default_certificate_path;
}

            if (!resolved->has_cached_addresses())
{
}
            MaybeOwned<Core::Socket>(TRY(Core::BufferedUDPSocket::create(TRY(Core::UDPSocket::connect(*dns_info.server_address))))),
            };
}
    if (auto resolver = g_resolver.strong_ref())
            dns_info.server_address = address;

}
        };
    auto resolver = adopt_ref(*new Resolver([] -> ErrorOr<DNS::Resolver::SocketResult> {
ByteString const& default_certificate_path()
{
                DNS::Resolver::ConnectionMode::TCP,
void set_default_certificate_path(ByteString default_certificate_path)
        return *resolver;
        }

}



    return resolver;
                return Error::from_string_literal("No DNS server configured");

            TLS::Options options;
        if (dns_info.use_dns_over_tls) {

        if (!dns_info.server_address.has_value()) {
                MaybeOwned<Core::Socket>(TRY(TLS::TLSv12::connect(*dns_info.server_address, *dns_info.server_hostname, move(options)))),
    return g_dns_info;
            DNS::Resolver::ConnectionMode::UDP,
#include <LibTLS/TLSv12.h>

 * Copyright (c) 2024, Ali Mohammad Pur <mpfard@serenityos.org>
    g_resolver = resolver;
}
{
            if (!g_default_certificate_path.is_empty())
