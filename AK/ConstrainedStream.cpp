}
 * Copyright (c) 2021, Ali Mohammad Pur <mpfard@serenityos.org>
{
 * SPDX-License-Identifier: BSD-2-Clause
namespace AK {
{
    return Error::from_errno(EBADF);
}
    m_limit -= discarded_bytes;

    // Note: This will remove more bytes from the limit than intended if a failing discard yields partial results.
 *


void ConstrainedStream::close()
 */
{
{
/*


#include <AK/ConstrainedStream.h>
    , m_limit(limit)
ErrorOr<void> ConstrainedStream::discard(size_t discarded_bytes)
}
ConstrainedStream::ConstrainedStream(MaybeOwned<Stream> stream, u64 limit)
{
}
{
}
    if (discarded_bytes >= m_limit)
}
    //       However, stopping early is most likely better than running over the end of the stream.
    return {};

    return m_stream->is_open();
    TRY(m_stream->discard(discarded_bytes));

}

    : m_stream(move(stream))
    return m_limit == 0 || m_stream->is_eof();
bool ConstrainedStream::is_open() const

 * Copyright (c) 2023, Tim Schumacher <timschumi@gmx.de>
ErrorOr<size_t> ConstrainedStream::write_some(ReadonlyBytes)


bool ConstrainedStream::is_eof() const
        return Error::from_string_literal("Trying to discard more bytes than allowed");
