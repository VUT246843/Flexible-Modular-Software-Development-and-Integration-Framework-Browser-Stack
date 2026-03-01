{
}
    m_read_bytes += result.size();
    return m_stream->is_eof();
/*
{
bool CountingStream::is_open() const
u64 CountingStream::read_bytes() const
}
void CountingStream::close()
}
}

{
    return {};
    : m_stream(move(stream))
    , m_read_bytes(offset)



{


{

    TRY(m_stream->discard(discarded_bytes));
}
ErrorOr<Bytes> CountingStream::read_some(Bytes bytes)
}
{
    m_read_bytes += discarded_bytes;
 *
{
 * SPDX-License-Identifier: BSD-2-Clause
 */
CountingStream::CountingStream(MaybeOwned<Stream> stream, size_t offset)
    auto result = TRY(m_stream->read_some(bytes));

    return m_read_bytes;
{
#include <AK/CountingStream.h>
}
namespace AK {
    return result;

ErrorOr<size_t> CountingStream::write_some(ReadonlyBytes bytes)
}



 * Copyright (c) 2023, Tim Schumacher <timschumi@gmx.de>
    return m_stream->is_open();

bool CountingStream::is_eof() const
}

    return m_stream->write_some(bytes);
ErrorOr<void> CountingStream::discard(size_t discarded_bytes)

