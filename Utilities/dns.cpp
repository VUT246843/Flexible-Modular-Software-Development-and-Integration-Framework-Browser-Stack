    return loop.exec();
                    return make_resolver({ address, static_cast<u16>(use_tls ? 853 : 53) });
                    for (auto& record : recs)

 */
                    TLS::Options options;

    args_parser.add_option(cert_path, "Path to a root CA certificate file", "ca-certs", 'C', "file");
            requests.append(move(current_request));
            auto parts = name.split_view('@');
                    if (!cert_path.is_empty())
                            if (type != record.type)
                    if (--pending_requests == 0)
    Core::ArgsParser args_parser;
                    for (auto& type : types) {

{
                .when_rejected([&](auto& error) {
                }
    args_parser.add_option(use_tls, "Use TLS to connect to the server", "tls", 0);
    bool use_tls = false;
#include <LibTLS/TLSv12.h>
                    auto recs = result->records();
            }
    });
 *
    StringView cert_path;
        ByteString name;
#include <LibCore/ArgsParser.h>
/*
                        return Error::from_string_literal("Invalid resource type");
    Vector<Request> requests;
                });
            current_request = {};
#include <LibDNS/Resolver.h>
                    auto type = DNS::Messages::resource_type_from_string(rr_name.to_uppercase());
        outln("You must specify a server address to query");
                return make_resolver({ v6.value(), static_cast<u16>(use_tls ? 853 : 53) });
                            outln("    - {}", record.to_string());
    DNS::Resolver resolver {
                    HashTable<DNS::Messages::ResourceType> types;
                    return DNS::Resolver::SocketResult { move(tls), DNS::Resolver::ConnectionMode::TCP };

    args_parser.add_option(server_address, "The address of the DNS server to query", "server", 's', "addr");
    size_t pending_requests = requests.size();
    bool dnssec = false;
            }
            if (parts.size() > 2 || parts.is_empty())
                    outln("Resolved {}:", request.name);
    args_parser.add_option(dnssec, "Validate DNSSEC records locally", "dnssec", 0);
    };
            } else {
        },
                        }
    Core::EventLoop loop;
        }
            return true;
        .accept_value = [&](StringView name) -> ErrorOr<bool> {
                    TRY(Core::BufferedSocket<Core::UDPSocket>::create(TRY(Core::UDPSocket::connect(address)))),
                    auto tls = TRY(TLS::TLSv12::connect(address, server_address, move(options)));
    }

                    ByteString rr_name = rr;
                                continue;
                        outln("  - {} IN {}:", request.name, DNS::Messages::to_string(type));

            auto make_resolver = [&](Core::SocketAddress const& address) -> ErrorOr<DNS::Resolver::SocketResult> {
    Request current_request;
                    current_request.types.append({ type.value() });


        .min_values = 1,
                    outln("Failed to resolve {} IN {}: {}", request.name, DNS::Messages::to_string(request.types.first().first()), error);
        [&] -> ErrorOr<DNS::Resolver::SocketResult> {
            if (parts.size() == 1) {
                }));
#include <LibCore/EventLoop.h>
    if (current_request.name.is_empty() && !current_request.types.is_empty()) {
    struct Request {
                return make_resolver({ v4.value(), static_cast<u16>(use_tls ? 853 : 53) });
 * Copyright (c) 2024, Ali Mohammad Pur <mpfard@serenityos.org>

    args_parser.add_positional_argument(Core::ArgsParser::Arg {


                return DNS::Resolver::SocketResult {
            } else {
}
    args_parser.parse(arguments);
                        for (auto& record : recs) {
                current_request.types.append({ DNS::Messages::ResourceType::ANY });
            if (auto v4 = IPv4Address::from_string(server_address); v4.has_value()) {
    for (auto& request : requests) {
        promises.append(resolver.lookup(request.name, DNS::Messages::Class::IN, request.types, { .validate_dnssec_locally = dnssec })
        .name = "rr,rr@name",
                        options.root_certificates_path = cert_path;
            } else if (auto v6 = IPv6Address::from_string(server_address); v6.has_value()) {
    TRY(resolver.when_socket_ready()->await());
                        loop.quit(1);
    if (server_address.is_empty()) {

                return TRY(resolver.lookup(server_address)->await())->cached_addresses().first().visit([&](auto& address) {
        Vector<Vector<DNS::Messages::ResourceType>> types;
                if (use_tls) {

        outln("You must specify at least one DNS record to query");
                auto rr_parts = parts[0].split_view(',');
                    DNS::Resolver::ConnectionMode::UDP,
ErrorOr<int> ladybird_main(Main::Arguments arguments)
                    }
                return Error::from_string_literal("Invalid record/name format");

                    if (!type.has_value())
                        loop.quit(0);
            };
 * SPDX-License-Identifier: BSD-2-Clause
                };
        return 1;

                current_request.name = parts[1];

        .max_values = 99999,
                }
#include <LibCore/Socket.h>
                })
#include <LibMain/Main.h>
                ->when_resolved([&](auto& result) {
    }
    }
        return 1;
                    if (--pending_requests == 0)
                        types.set(record.type);
                for (auto& rr : rr_parts) {


    StringView server_address;
    };
    Vector<NonnullRefPtr<Core::Promise<NonnullRefPtr<DNS::LookupResult const>>>> promises;
                current_request.name = parts[0];
        .help_string = "The resource types and name of the DNS record to query",
