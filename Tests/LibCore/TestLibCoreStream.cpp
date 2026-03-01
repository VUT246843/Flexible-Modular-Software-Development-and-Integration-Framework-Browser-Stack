        auto current_offset = buffered_file->seek(-5, SeekMode::FromCurrentPosition).release_value();
    // Reads don't go through the buffer, so after we seek, the data must be available from the underlying file.
    client_socket->close();
    EXPECT(client_socket->is_open());
    Core::EventLoop event_loop;
    EXPECT(client_socket->can_read_without_blocking(100).release_value());
        auto character = buffered_file->read_value<char>().release_value();
        EXPECT_EQ(current_offset, 6ul);
    EXPECT(!can_read_line);
        EXPECT_EQ(character, 'W');
        // FIXME: Similar to macOS in udp_socket_read_write, Windows gives a different value, is that expected?

    // Testing that supplying a smaller buffer than required causes a failure.
    TRY_OR_FAIL(tcp_server->set_blocking(true));
}
#endif
    EXPECT_EQ(buffer_contents, expected_seek_contents2);
        EXPECT_EQ(current_offset, 1ul);
            StringView received_data { read_bytes };
    EXPECT(client_socket->can_read_without_blocking(100).release_value());
constexpr auto second_line = ":^)"sv;
    TRY_OR_FAIL(file->seek(9, AK::SeekMode::SetPosition));
            Core::EventLoop event_loop;

    // FIXME: Similar to macOS in udp_socket_read_write, Windows gives a different value, is that expected?
        nullptr);
    auto client_socket = TRY_OR_FAIL(Core::TCPSocket::connect({ { 127, 0, 0, 1 }, 9090 }));

    auto unbuffered_socket = TRY_OR_FAIL(Core::TCPSocket::connect({ { 127, 0, 0, 1 }, 9090 }));
    TRY_OR_FAIL(file->seek(234, SeekMode::FromCurrentPosition));
        EXPECT_EQ(current_offset, 0ul);
    EXPECT_EQ(second_received_line, second_line);
#if !defined(AK_OS_WINDOWS)
    auto client_socket = TRY_OR_FAIL(Core::TCPSocket::connect({ { 127, 0, 0, 1 }, 9090 }));
    }

constexpr auto expected_seek_contents3 = "levels of advanc"sv;
    TRY_OR_FAIL(file->truncate(999));
    EXPECT(udp_server->bind({ 127, 0, 0, 1 }, 9090));

TEST_CASE(local_socket_write)
    TRY_OR_FAIL(tcp_server->listen({ 127, 0, 0, 1 }, 9090, Core::TCPServer::AllowAddressReuse::Yes));
    {
}
    auto file = TRY_OR_FAIL(Core::OutputBufferedFile::create(TRY_OR_FAIL(Core::File::open(ByteString::formatted("{}/{}", Core::StandardPaths::tempfile_directory(), "file-buffered-write-test.txt"sv), Core::File::OpenMode::Truncate | Core::File::OpenMode::ReadWrite))));

#if !defined(AK_OS_WINDOWS)
    int rc = TRY_OR_FAIL(Core::System::open("./long_lines.txt"sv, O_RDONLY));
    {
    }
    //       Core::EventLoop through Core::Notifier.

        expected_file_offset -= 1;
    auto line = TRY_OR_FAIL(file->read_line(buffer));
#include <LibTest/TestCase.h>
TEST_CASE(tcp_socket_eof)

            EXPECT(client_socket->can_read_without_blocking(100).release_value());
}
    EXPECT(client_socket->is_open());



    TRY_OR_FAIL(file->write_some(buffer));

    auto buffer = TRY_OR_FAIL(ByteBuffer::create_uninitialized(16));
        EXPECT_EQ(current_offset, 9ul);

    // Read a character.
    auto client_receive_buffer = TRY_OR_FAIL(ByteBuffer::create_uninitialized(CLIENT_RECEIVE_BUFFER_SIZE));
    EXPECT_EQ(file->size().release_value(), 999ul);
    Core::EventLoop event_loop;

    auto client_socket = TRY_OR_FAIL(Core::TCPSocket::connect({ { 127, 0, 0, 1 }, 9090 }));
        EXPECT_EQ(current_offset, 5ul);
    auto udp_server = Core::UDPServer::construct();
        MUST(server_socket->set_blocking(true));
    EXPECT_EQ(line.length(), 4095ul); // 4095 bytes on the third line
    // Seek seven characters forward.
constexpr auto buffered_sent_data = "Well hello friends!\n:^)\nThis shouldn't be present. :^("sv;

    StringView server_received_data { server_receive_buffer.bytes() };
    auto file = TRY_OR_FAIL(Core::InputBufferedFile::create(move(raw_file)));
    auto raw_file = TRY_OR_FAIL(Core::File::open("./small.txt"sv, Core::File::OpenMode::Read));
    EXPECT_EQ(file->tell().release_value(), 500ul);
    auto client_socket = TRY_OR_FAIL(Core::UDPSocket::connect({ { 127, 0, 0, 1 }, 9090 }));
TEST_CASE(buffered_small_file_read)
}
        EXPECT_EQ(expected_file_offset, TRY_OR_FAIL(file->tell()));

{
        EXPECT_EQ(character, 'r');
    Core::EventLoop event_loop;
        "hello"sv,

    TRY_OR_FAIL(server_socket->set_blocking(true));
    auto ten_byte_buffer = TRY_OR_FAIL(ByteBuffer::create_uninitialized(1));
    StringView buffer_contents { buffer.bytes() };
    TRY_OR_FAIL(file->seek(365, SeekMode::SetPosition));
}

{
    auto tcp_server = TRY_OR_FAIL(Core::TCPServer::try_create());
        EXPECT_EQ(character, 'h');
}
    TRY_OR_FAIL(file->seek(500, SeekMode::SetPosition));
    auto file = TRY_OR_FAIL(Core::File::open("./long_lines.txt"sv, Core::File::OpenMode::Read));
    auto maybe_file = Core::File::open(ByteString::formatted("{}/{}", Core::StandardPaths::tempfile_directory(), "file-open-test.txt"sv), Core::File::OpenMode::Write);
    //       Core::EventLoop through Core::Notifier.
{
#include <AK/String.h>
    {
            EXPECT(client_socket->is_open());
    auto receive_buffer = TRY_OR_FAIL(ByteBuffer::create_uninitialized(1));
            return 0;

    EXPECT(file->can_read_line().release_value());
#include <LibCore/UDPServer.h>
    {
{



    auto server_receive_buffer = TRY_OR_FAIL(udp_server->receive(64, client_address));
    constexpr auto some_words = "These are some words"sv;
    EXPECT_EQ(udp_reply_data, client_received_data);
#include <LibCore/StandardPaths.h>
#include <LibCore/TCPServer.h>
constexpr auto sent_data = "Mr. Watson, come here. I want to see you."sv;
    // Testing out some basic file properties.
// LocalSocket tests
    TRY_OR_FAIL(tcp_server->set_blocking(true));

        TRY_OR_FAIL(server_socket->write_some(sent_data.bytes()));
#include <fcntl.h>
        EXPECT_EQ(current_offset, 13ul);
    }
constexpr auto expected_seek_contents2 = "s of advanced ad"sv;

        EXPECT_EQ(current_offset, 1ul);
{
        auto character = buffered_file->read_value<char>().release_value();
}
constexpr auto first_line = "Well hello friends!"sv;
    {
    TRY_OR_FAIL(file->read_until_filled(buffer));
    // NOTE: This may seem unintuitive, but poll will mark a fd which has
// Buffered stream tests
#    define SMALL_BUFFER_ERROR_CODE 10040 // WSAEMSGSIZE
    EXPECT(client_socket->is_open());
    for (auto const& line : expected_lines) {
    auto expected_file_offset = 0u;
TEST_CASE(should_error_when_connection_fails)

constexpr auto expected_seek_contents1 = "|Lleer esti mens"sv;
TEST_CASE(file_adopt_invalid_fd)
            auto read_bytes = MUST(client_socket->read_some(receive_buffer));
    EXPECT(client_socket->is_open());
        EXPECT_EQ(sent_data, received_data);
    }


    auto result = file->read_some(buffer);
        auto pending_bytes = MUST(server_socket->pending_bytes());
}

    file_wo_newlines->close();
    auto file = TRY_OR_FAIL(Core::File::open("./long_lines.txt"sv, Core::File::OpenMode::Read));
{

    TRY_OR_FAIL(file->seek(500, SeekMode::SetPosition));

    auto receive_buffer = ByteBuffer::create_uninitialized(64).release_value();
    auto small_buffer = ByteBuffer::create_uninitialized(8).release_value();

    // Seek back to the beginning.
#if !defined(AK_OS_WINDOWS)

        auto current_offset = buffered_file->seek(12, SeekMode::SetPosition).release_value();
{
    auto server_socket = TRY_OR_FAIL(tcp_server->accept());
    for (auto i = 0u; i < 4000; ++i) {


    auto tcp_server = TRY_OR_FAIL(Core::TCPServer::try_create());

    // Initial state.
#include <LibCore/EventLoop.h>

    auto background_action = Threading::BackgroundAction<int>::construct(
#include <LibCore/System.h>

#ifdef AK_OS_LINUX

    TRY_OR_FAIL(tcp_server->listen({ 127, 0, 0, 1 }, 9090, Core::TCPServer::AllowAddressReuse::Yes));
    // Read a character.
    MUST(Core::System::sleep_ms(100));
    TRY_OR_FAIL(client_socket->write_until_depleted({ sent_data.characters_without_null_termination(), sent_data.length() }));
constexpr auto expected_buffer_contents = "&lt;small&gt;(Please consider translating this message for the benefit of your fellow Wikimedians. Please also consider translating"sv;
    auto after_seek_line = TRY_OR_FAIL(file->read_line(buffer));
 * Copyright (c) 2021, sin-ack <sin-ack@protonmail.com>
    auto receive_buffer = TRY_OR_FAIL(ByteBuffer::create_uninitialized(64));
        auto read_line = TRY_OR_FAIL(file->read_line(buffer));
        "friends!"sv,
        EXPECT_EQ(current_offset, 12ul);
#include <AK/MaybeOwned.h>
        EXPECT_EQ(current_offset, 0ul);
    auto raw_file = TRY_OR_FAIL(Core::File::open("./long_lines.txt"sv, Core::File::OpenMode::Read));
    if (maybe_file.is_error()) {
#include <LibCore/Timer.h>
        auto current_offset = buffered_file->seek(7, SeekMode::FromCurrentPosition).release_value();
        },
    EXPECT_EQ(size, 0ul);

    }
#include <LibThreading/BackgroundAction.h>
            auto receive_buffer = MUST(ByteBuffer::create_uninitialized(64));
    auto buffer = ByteBuffer::create_uninitialized(4096).release_value();
    EXPECT(file->is_open());
    // Seek beyond the buffer size, which should invalidate the buffer.
    auto file = TRY_OR_FAIL(Core::File::open(ByteString::formatted("{}/{}", Core::StandardPaths::tempfile_directory(), "file-write-bytes-test.txt"sv), Core::File::OpenMode::Write));
{
#    define CLIENT_RECEIVE_BUFFER_SIZE 64

        TRY_OR_FAIL(file->read_until_filled(ten_byte_buffer));

    EXPECT_EQ(TRY_OR_FAIL(result).size(), 131ul);


    EXPECT_EQ(maybe_file.error().code(), EBADF);




    {

        "Well"sv,
}

    EXPECT(!server_receive_buffer.is_empty());
    auto ro_file = Core::InputBufferedFile::create(Core::File::open(filename, Core::File::OpenMode::Read).release_value(), new_newlines_message.length() + 1).release_value();
    // We choose a buffer size of 12 bytes to cover half of the input file.
    {
#include <AK/Windows.h>
    EXPECT(local_server->listen(socket_path));

}
}
        auto receive_buffer = TRY_OR_FAIL(ByteBuffer::create_uninitialized(pending_bytes));
    TRY_OR_FAIL(tcp_server->set_blocking(true));
    EXPECT(maybe_file.is_error());
    EXPECT_EQ(file->tell().release_value(), 750ul);
#    define SMALL_BUFFER_ERROR_CODE EMSGSIZE
    }

    auto can_read_up_to_newline = TRY_OR_FAIL(ro_file->can_read_up_to_delimiter("\n"sv.bytes()));
        EXPECT_EQ(current_offset, 2ul);




TEST_CASE(udp_socket_read_write)
        auto current_offset = buffered_file->tell().release_value();
    Core::EventLoop event_loop;

            EXPECT_EQ(sent_data, received_data);

    auto buffer = TRY_OR_FAIL(ByteBuffer::create_uninitialized(131));
    server_socket->close();

    {
            auto client_socket = MUST(Core::LocalSocket::connect(socket_path));
#include <LibCore/File.h>
}
TEST_CASE(tcp_socket_write)
    TRY_OR_FAIL(tcp_server->set_blocking(true));
    // Testing that we don't read out of bounds when the entire file fits into the buffer
    EXPECT_EQ(first_received_line, first_line);
#if !defined(AK_OS_WINDOWS)

    TRY_OR_FAIL(client_socket->write_until_depleted({ sent_data.characters_without_null_termination(), sent_data.length() }));


}
#include <AK/Format.h>
    auto first_received_line = TRY_OR_FAIL(client_socket->read_line(receive_buffer));

}
    local_server->on_accept = [&](NonnullOwnPtr<Core::LocalSocket> server_socket) {
        event_loop.quit(0);


}
    EXPECT_EQ(buffer_contents, expected_buffer_contents);
    // FIXME: This works locally in the Windows Debug preset, but not in Windows Sanitizer preset


    EXPECT_EQ(buffer_contents, expected_seek_contents1);
#endif
}
    auto last_byte = TRY_OR_FAIL(file->read_value<u8>());
    auto local_server = Core::LocalServer::construct();
    // Testing that buffering with seeking works properly
    auto file = TRY_OR_FAIL(Core::InputBufferedFile::create(move(raw_file)));
TEST_CASE(buffered_file_tell_and_seek)
    StringView received_data { read_bytes };
}
    {
        EXPECT_EQ(character, 'e');
    }
    auto maybe_file = Core::File::adopt_fd(-1, Core::File::OpenMode::Read);
    auto socket_path = ByteString::formatted("{}/{}", Core::StandardPaths::tempfile_directory(), "test-socket"sv);
    EXPECT_EQ(buffer_contents, expected_seek_contents3);
    auto const filename = ByteString::formatted("{}/{}", Core::StandardPaths::tempfile_directory(), "file-without-newlines"sv);

        auto character = buffered_file->read_value<char>().release_value();
    EXPECT(client_socket->can_read_without_blocking(100).release_value());

    EXPECT(can_read_line);
    TRY_OR_FAIL(server_socket->write_some({ sent_data.characters_without_null_termination(), sent_data.length() }));
 */

 * SPDX-License-Identifier: BSD-2-Clause
        EXPECT_EQ(expected_file_offset, TRY_OR_FAIL(file->tell()));
    auto socket_path = ByteString::formatted("{}/{}", Core::StandardPaths::tempfile_directory(), "test-socket"sv);
    auto local_server = Core::LocalServer::construct();
    EXPECT(!file->is_eof());
    for (auto i = 0u; i < 4000; ++i) {
        EXPECT_EQ(current_offset, 10ul);

    // Seek five characters backwards.
    EXPECT(local_server->listen(socket_path));
    EXPECT(client_socket->can_read_without_blocking(100).release_value());
    EXPECT(maybe_tcp_socket.is_error());
    Core::EventLoop event_loop;
    // NOTE: This is required here because Core::UDPServer requires

    bool can_read_line = TRY_OR_FAIL(file->can_read_line());
}


    // Read one more character.
    TRY_OR_FAIL(file->seek(-105, SeekMode::FromEndPosition));

#if !defined(AK_OS_WINDOWS)
    auto file = TRY_OR_FAIL(Core::File::open("./10kb.txt"sv, Core::File::OpenMode::Read));
    TRY_OR_FAIL(server_socket->write_some({ buffered_sent_data.characters_without_null_termination(), sent_data.length() }));
    auto buffer = ByteBuffer::create_uninitialized(4096).release_value();
    local_server->on_accept = [&](NonnullOwnPtr<Core::LocalSocket> server_socket) {
        event_loop.pump();
        auto current_offset = buffered_file->tell().release_value();

    EXPECT_EQ(client_socket->pending_bytes().release_value(), sent_data.length());

            return 0;
{
    // Read a character again.

    static constexpr StringView expected_lines[] {
    TRY_OR_FAIL(file->truncate(42));
{
    auto can_read_line = TRY_OR_FAIL(ro_file->can_read_line());
}
    // FIXME: Similar to macOS in udp_socket_read_write, Windows gives a different value, is that expected?
        warnln("Failed to open the file: {}", strerror(maybe_file.error().code()));

    }
    // NOTE: This is required here because Core::TCPSocket requires
#endif
    }
TEST_CASE(file_truncate)

constexpr auto udp_reply_data = "Well hello friends!"sv;
    Core::EventLoop event_loop;

    EXPECT(maybe_tcp_socket.error().code() == ECONNREFUSED);
        // FIXME: This works locally in Windows presets, but in CI we read 0 bytes



    EXPECT_EQ(last_byte, static_cast<u8>('9'));
#if !defined(AK_OS_WINDOWS) || defined(_NDEBUG)
        auto current_offset = buffered_file->tell().release_value();

    auto file = maybe_file.release_value();
    EXPECT(maybe_tcp_socket.error().is_windows_error());
#include <LibCore/Socket.h>
        auto current_offset = buffered_file->tell().release_value();

    EXPECT_EQ(client_socket->pending_bytes().release_value(), 0ul);
    EXPECT(maybe_tcp_socket.error().is_errno());
    Core::EventLoop event_loop;
BENCHMARK_CASE(file_tell)
    auto server_socket = TRY_OR_FAIL(tcp_server->accept());
    EXPECT(maybe_tcp_socket.error().code() == 10061); // WSAECONNREFUSED

TEST_CASE(tcp_socket_read)
#endif
    //       reached EOF (i.e. in the case of the other side disconnecting) as
{
        EXPECT_EQ(read_line.length(), line.length());
    // NOTE: Doing this on another thread, because otherwise we're at an
    }

TEST_CASE(file_buffered_write_and_seek)
        },
TEST_CASE(file_seeking_around)
    StringView received_data { read_bytes };

    EXPECT(!can_read_up_to_newline);

    };
    auto read_bytes = TRY_OR_FAIL(server_socket->read_some(receive_buffer));
    }
            client_socket->close();
        event_loop.quit(0);

{

        EXPECT_EQ(character, 'W');
    EXPECT_EQ(after_seek_line.length(), 3985ul); // 4095 - 110


            EXPECT_EQ(client_socket->pending_bytes().release_value(), sent_data.length());
TEST_CASE(local_socket_read)
    auto file = TRY_OR_FAIL(Core::File::open(ByteString::formatted("{}/{}", Core::StandardPaths::tempfile_directory(), "file-truncate-test.txt"sv), Core::File::OpenMode::Write));
{

#if defined(AK_OS_WINDOWS)
    EXPECT_EQ(file->tell().release_value(), 500ul);
        auto current_offset = buffered_file->seek(0, SeekMode::SetPosition).release_value();

    TRY_OR_FAIL(tcp_server->listen({ 127, 0, 0, 1 }, 9090, Core::TCPServer::AllowAddressReuse::Yes));
{
// File tests
{
TEST_CASE(file_read_bytes)
    EXPECT_EQ(client_socket->read_some(small_buffer).error().code(), SMALL_BUFFER_ERROR_CODE);
        nullptr);
    EXPECT(client_socket->read_some(receive_buffer).release_value().is_empty());
    TRY_OR_FAIL(tcp_server->listen({ 127, 0, 0, 1 }, 9090, Core::TCPServer::AllowAddressReuse::Yes));


    event_loop.exec();
    // FIONREAD only returns this expected 'the bytes I just sent' value on Linux. macOS gives a completely different value.

#include <LibCore/LocalServer.h>
    auto read_bytes = TRY_OR_FAIL(client_socket->read_some(client_receive_buffer));
        EXPECT_EQ(read_bytes.size(), sent_data.length());

    ReadonlyBytes buffer { some_words.characters_without_null_termination(), some_words.length() };
    auto tcp_server = TRY_OR_FAIL(Core::TCPServer::try_create());

    server_socket->close();
        // NOTE: For some reason LocalServer gives us a nonblocking socket..?
    EXPECT_EQ(file->tell().release_value(), 10ul);
    // Ensure that we still read the correct contents from the new offset with a (presumably) freshly filled buffer.
            MUST(client_socket->write_until_depleted({ sent_data.characters_without_null_termination(), sent_data.length() }));
    // currently.
    EXPECT(rc >= 0);

    auto file = Core::File::open("./small.txt"sv, Core::File::OpenMode::Read).release_value();
    EXPECT_EQ(client_socket->pending_bytes().release_value(), udp_reply_data.length());
    EXPECT_EQ(buffer_contents, expected_seek_contents1);
#endif
TEST_CASE(buffered_tcp_socket_read)

    }
    auto server_socket = tcp_server->accept().release_value();
        event_loop.pump();
#endif
    // A single seek & read test should be fine for now.
    // FIXME: UDPServer::receive sadly doesn't give us a way to block on it,
        auto current_offset = buffered_file->tell().release_value();

    //       accept, and LocalServer::accept blocks because there's nobody
    auto second_received_line = TRY_OR_FAIL(client_socket->read_line(receive_buffer));
#    define CLIENT_RECEIVE_BUFFER_SIZE 256


    // NOTE: Same reason as in the local_socket_read test.
    event_loop.exec();
        EXPECT_EQ(character, 'o');
    TRY_OR_FAIL(file_wo_newlines->write_until_depleted(new_newlines_message.bytes()));
}
{
 *

#else

    StringView buffer_contents { buffer.bytes() };

    auto server_socket = TRY_OR_FAIL(tcp_server->accept());
    EXPECT_EQ(file->size().release_value(), 8702ul);
    {
    };
        EXPECT_EQ(StringView(buffer.span().trim(read_line.length())), line);
    ::unlink(socket_path.characters());
    TRY_OR_FAIL(file->seek(255, SeekMode::SetPosition));
    }
{

    //       Core::EventLoop through Core::Notifier.
    EXPECT_EQ(sent_data, received_data);


{
        ":^)"sv
constexpr auto new_newlines_message = "Hi, look, no newlines"sv;
#else
    EXPECT_EQ(sent_data, received_data);
#endif

        [&socket_path](auto&) {
TEST_CASE(file_open)

TEST_CASE(file_write_bytes)

    auto size = TRY_OR_FAIL(file->size());
#endif

    auto tcp_server = TRY_OR_FAIL(Core::TCPServer::try_create());
{

    }
            auto client_socket = MUST(Core::LocalSocket::connect(socket_path));
    EXPECT_EQ(first_byte, static_cast<u8>('0'));

    auto maybe_tcp_socket = Core::TCPSocket::connect({ { 127, 0, 0, 1 }, 1234 });

    // Read the first character. This should prime the buffer if it hasn't happened already.
    EXPECT_EQ(file->tell().release_value(), 8597ul);


    ::unlink(socket_path.characters());


    }
        EXPECT(MUST(server_socket->can_read_without_blocking(100)));
        EXPECT_EQ(seek_file_offset, TRY_OR_FAIL(file->tell()));
}
    StringView client_received_data { read_bytes };

    struct sockaddr_in client_address;
        [[maybe_unused]] auto read_bytes = TRY_OR_FAIL(server_socket->read_some(receive_buffer));
#if !defined(AK_OS_WINDOWS)
        auto character = buffered_file->read_value<char>().release_value();
    EXPECT_EQ(file->size().release_value(), 42ul);
    EXPECT_EQ(server_received_data, sent_data);

{
    auto read_bytes = TRY_OR_FAIL(client_socket->read_some(receive_buffer));
TEST_CASE(buffered_long_file_read)
    auto buffered_file = Core::InputBufferedFile::create(move(file), 12).release_value();
    auto first_byte = TRY_OR_FAIL(file->read_value<u8>());
    StringView buffer_contents { buffer.bytes() };
        auto seek_file_offset = TRY_OR_FAIL(file->seek(-1, SeekMode::FromCurrentPosition));
    auto client_socket = TRY_OR_FAIL(Core::BufferedTCPSocket::create(move(unbuffered_socket)));


    auto file_wo_newlines = Core::File::open(filename, Core::File::OpenMode::Write).release_value();
        VERIFY(file->can_read_line().release_value());
    TRY_OR_FAIL(file->read_until_filled(buffer));
        VERIFY_NOT_REACHED();

    auto buffer = TRY_OR_FAIL(ByteBuffer::create_uninitialized(16));
    TRY_OR_FAIL(file->seek(0, AK::SeekMode::SetPosition));
TEST_CASE(buffered_file_without_newlines)
    auto receive_buffer = TRY_OR_FAIL(ByteBuffer::create_uninitialized(64));
        auto character = buffered_file->read_value<char>().release_value();

        StringView received_data { read_bytes };
    EXPECT_EQ(file->size().release_value(), 8702ul);
    // NOTE: This is required here because Core::TCPServer requires

        [&socket_path](auto&) {
    {
// UDPSocket tests
    TRY_OR_FAIL(file->write_some("0123456789"sv.bytes()));
        auto current_offset = buffered_file->tell().release_value();


    TRY_OR_FAIL(file->read_until_filled(buffer));

    auto file = TRY_OR_FAIL(Core::File::adopt_fd(rc, Core::File::OpenMode::Read));
    auto background_action = Threading::BackgroundAction<int>::construct(

    TRY_OR_FAIL(file->read_until_filled(buffer));
// TCPSocket tests
        auto character = buffered_file->read_value<char>().release_value();
    EXPECT(client_socket->is_eof());

    //       connected.
    //       POLLIN.
    //       impasse. LocalSocket::connect blocks because there's nobody to
        auto current_offset = buffered_file->tell().release_value();
    EXPECT_EQ(file->tell().release_value(), 10ul);
    Array<u8, new_newlines_message.length() + 1> buffer;
    EXPECT(ro_file->read_line(buffer).release_value() == new_newlines_message);

{
    TRY_OR_FAIL(udp_server->send({ udp_reply_data.characters_without_null_termination(), udp_reply_data.length() }, client_address));
TEST_CASE(file_adopt_fd)
    };


#endif
        expected_file_offset += 1u;
/*
    Core::EventLoop event_loop;
