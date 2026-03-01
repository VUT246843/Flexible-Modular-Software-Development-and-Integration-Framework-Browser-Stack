        auto no_content_prefix = "HTTP/1.1 204 No Content"_b;

 */

    auto the_server = DEFAULT_SERVER;
            FAIL("Unexpected socket error during read");
#include <LibCore/ConfigFile.h>
    TRY_OR_FAIL(tls->write_until_depleted(the_server.bytes()));
        auto read_buffer = ByteBuffer::create_uninitialized(4096).release_value();
        if (!err.value())
    tls->set_notifications_enabled(true);
#include <LibCrypto/ASN1/ASN1.h>
{
TEST_CASE(test_TLS_hello_handshake)
    tls->on_ready_to_read = [&]() mutable -> void {
#include <AK/Base64.h>
        auto err = tls->can_read_up_to_delimiter("\r\n"sv.bytes());
 * Copyright (c) 2025, Altomani Gianluca <altomanigianluca@gmail.com>
constexpr auto DEFAULT_SERVER = "www.google.com"sv;
#include <LibCrypto/ASN1/PEM.h>
    TRY_OR_FAIL(tls->write_until_depleted("GET /generate_204 HTTP/1.1\r\nHost: "_b));
static ByteBuffer operator""_b(char const* string, size_t length)

    Core::EventLoop loop;
    auto timeout = Core::Timer::create_single_shot(10'000, [&loop] {
 *
#include <LibCore/EventLoop.h>
        if (err.is_error() && err.error().code() != EAGAIN) {

#include <LibTest/TestCase.h>
/*



    auto tls = TRY_OR_FAIL(Core::BufferedSocket<TLS::TLSv12>::create(TRY_OR_FAIL(TLS::TLSv12::connect(DEFAULT_SERVER, port, move(options)))));
        EXPECT(line.starts_with(no_content_prefix));
        auto line = TRY_OR_FAIL(tls->read_until_any_of(read_buffer, Array { "\r\n"sv }));

    EXPECT_EQ(loop.exec(), 0);
}
            loop.quit(1);
 * Copyright (c) 2021, Peter Bocan  <me@pbocan.net>
            return;
        loop.quit(1);

#include <LibCore/Timer.h>
static int port = 443;
    TRY_OR_FAIL(tls->write_until_depleted("\r\nConnection: close\r\n\r\n"_b));

    };
            return;
    return ByteBuffer::copy(string, length).release_value();
}
 * SPDX-License-Identifier: BSD-2-Clause
        }
    });


        loop.quit(0);
{
#include <LibTLS/TLSv12.h>
    TLS::Options options = {};

