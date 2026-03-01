            EXPECT(!result->records().is_empty());


        });
        ->when_resolved([&](auto& result) {
        })
#include <LibTest/TestCase.h>
            };
                TRY(Core::BufferedSocket<Core::UDPSocket>::create(TRY(Core::UDPSocket::connect(addr)))),
        [&] -> ErrorOr<DNS::Resolver::SocketResult> {

}
        }
                DNS::Resolver::ConnectionMode::UDP,
        ->when_resolved([&](auto& result) {
        [&] -> ErrorOr<DNS::Resolver::SocketResult> {


        [&] -> ErrorOr<DNS::Resolver::SocketResult> {
    resolver.lookup("google.com", DNS::Messages::Class::IN, { DNS::Messages::ResourceType::A, DNS::Messages::ResourceType::AAAA })
    TRY_OR_FAIL(resolver.when_socket_ready()->await());
            return DNS::Resolver::SocketResult {
        }
        ->when_resolved([&](auto& result) {
    TRY_OR_FAIL(resolver.when_socket_ready()->await());
 *
    DNS::Resolver resolver {
    TRY_OR_FAIL(resolver.when_socket_ready()->await());
            EXPECT(!result->records().is_empty());
            loop.quit(0);
        })
    DNS::Resolver resolver {
 * Copyright (c) 2025, Altomani Gianluca <altomanigianluca@gmail.com>
{
                DNS::Resolver::ConnectionMode::TCP,

            loop.quit(1);


            EXPECT(!result->records().is_empty());
/*
    EXPECT_EQ(0, loop.exec());
    Core::EventLoop loop;
            };
#include <LibCore/Socket.h>
TEST_CASE(test_tls)
        }
    };

            outln("Failed to resolve: {}", error);
            loop.quit(0);
{

        .when_rejected([&](auto& error) {
    Core::EventLoop loop;
 */
    };
#include <LibDNS/Resolver.h>
            };
            Core::SocketAddress addr = { IPv4Address::from_string("1.1.1.1"sv).value(), static_cast<u16>(853) };
    resolver.lookup("google.com", DNS::Messages::Class::IN, { DNS::Messages::ResourceType::A, DNS::Messages::ResourceType::AAAA })
    EXPECT_EQ(0, loop.exec());


            return DNS::Resolver::SocketResult {
        });
    resolver.lookup("google.com", DNS::Messages::Class::IN, { DNS::Messages::ResourceType::A, DNS::Messages::ResourceType::AAAA })
    Core::EventLoop loop;
            Core::SocketAddress addr = { IPv4Address::from_string("1.1.1.1"sv).value(), static_cast<u16>(53) };
                DNS::Resolver::ConnectionMode::TCP,
}
}

        .when_rejected([&](auto& error) {


                MaybeOwned<Core::Socket>(TRY(TLS::TLSv12::connect(addr, "1.1.1.1", move(options)))),
            loop.quit(0);
            return DNS::Resolver::SocketResult {
    EXPECT_EQ(0, loop.exec());

TEST_CASE(test_udp)

            outln("Failed to resolve: {}", error);
 * SPDX-License-Identifier: BSD-2-Clause
TEST_CASE(test_tcp)
        })
        });
#include <LibTLS/TLSv12.h>
            auto tcp_socket = TRY(Core::TCPSocket::connect(addr));
            outln("Failed to resolve: {}", error);
{
                TRY(Core::BufferedSocket<Core::TCPSocket>::create(move(tcp_socket))),

    DNS::Resolver resolver {
            TRY(tcp_socket->set_blocking(false));


            Core::SocketAddress addr = { IPv4Address::from_string("1.1.1.1"sv).value(), static_cast<u16>(53) };
    };
            TLS::Options options = {};
            loop.quit(1);
        .when_rejected([&](auto& error) {
            loop.quit(1);
