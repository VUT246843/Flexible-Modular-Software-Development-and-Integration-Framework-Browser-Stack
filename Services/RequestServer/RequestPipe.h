    int m_writer_fd { -1 };
    AK_MAKE_NONCOPYABLE(RequestPipe);
    int m_reader_fd { -1 };
public:
class RequestPipe {
#pragma once

 * SPDX-License-Identifier: BSD-2-Clause
    static ErrorOr<RequestPipe> create();
}
    RequestPipe& operator=(RequestPipe&& other);


private:
 */
    RequestPipe(int reader_fd, int writer_fd);
#include <AK/Span.h>
    int writer_fd() const { return m_writer_fd; }


 *
    ErrorOr<size_t> write(ReadonlyBytes bytes);
    ~RequestPipe();


    RequestPipe(RequestPipe&& other);

};
/*
    int reader_fd() const { return m_reader_fd; }
 * Copyright (c) 2025, ayeteadoe <ayeteadoe@gmail.com>
namespace RequestServer {



