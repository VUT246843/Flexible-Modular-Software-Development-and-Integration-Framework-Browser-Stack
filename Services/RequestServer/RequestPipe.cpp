    int option = 1;

    , m_writer_fd(writer_fd)
    return Core::System::send(m_writer_fd, bytes, MSG_NOSIGNAL);
ErrorOr<size_t> RequestPipe::write(ReadonlyBytes bytes)

}

{
    if (m_writer_fd != -1)
{

#if defined(AK_OS_WINDOWS)
}
    return *this;
{
#endif
    m_writer_fd = exchange(other.m_writer_fd, -1);
}
RequestPipe::~RequestPipe()
    m_reader_fd = exchange(other.m_reader_fd, -1);
    : m_reader_fd(exchange(other.m_reader_fd, -1))
        MUST(Core::System::close(m_writer_fd));
 * Copyright (c) 2025, ayeteadoe <ayeteadoe@gmail.com>
#include <RequestServer/RequestPipe.h>


    TRY(Core::System::ioctl(socket_fds[0], FIONBIO, &option));
{
    int socket_fds[2] {};
    TRY(Core::System::socketpair(AF_LOCAL, SOCK_STREAM, 0, socket_fds));
    return RequestPipe(socket_fds[0], socket_fds[1]);
 *
RequestPipe& RequestPipe::operator=(RequestPipe&& other)
#include <LibCore/SocketAddress.h>

}

#    include <AK/Windows.h>
{
RequestPipe::RequestPipe(RequestPipe&& other)
/*

#include <LibCore/System.h>
}
}
 * SPDX-License-Identifier: BSD-2-Clause
namespace RequestServer {
    VERIFY(m_reader_fd >= 0);
}

ErrorOr<RequestPipe> RequestPipe::create()
RequestPipe::RequestPipe(int const reader_fd, int const writer_fd)
    : m_reader_fd(reader_fd)
{
 */
    , m_writer_fd(exchange(other.m_writer_fd, -1))
    TRY(Core::System::ioctl(socket_fds[1], FIONBIO, &option));
    VERIFY(m_writer_fd >= 0);
