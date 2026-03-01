
void FixedMemoryStream::close()
    return Bytes { m_chunks[chunk_index].data() + chunk_offset, write_size };

}

    if (read_size == 0)
        if (offset > static_cast<i64>(m_bytes.size()))
        peek_offset += copied_bytes;
    return nwritten;
        used_size_of_last_chunk = CHUNK_SIZE;
/*
}

#include <AK/ByteBuffer.h>
    case SeekMode::FromEndPosition:
ErrorOr<size_t> AllocatingMemoryStream::write_some(ReadonlyBytes bytes)
    return Error::from_errno(EBADF);

namespace AK {
    return written_bytes;
        read_bytes += copied_bytes;

{

    return m_offset;
    if (count > used_buffer_size())
 * Copyright (c) 2021, kleines Filmröllchen <filmroellchen@serenityos.org>.
{

        if (range.size() == 0)
    return m_bytes.size() - m_offset;
    return used_buffer_size() == 0;


}
}
    VERIFY(m_write_offset >= m_read_offset);

    }
    size_t const write_size = CHUNK_SIZE - m_write_offset % CHUNK_SIZE;
#include <AK/MemoryStream.h>
{
{
    }
    // Stream implementations are, the interface specifies EBADF as the
    , m_writing_enabled(mode == Mode::ReadWrite)
    return m_offset >= m_bytes.size();
    auto search_spans = TRY(FixedArray<ReadonlyBytes>::create(chunk_count));

{
{

    m_write_offset -= CHUNK_SIZE * chunks_to_remove;
    size_t const chunk_offset = m_write_offset % CHUNK_SIZE;
            break;
    return {};
    auto chunk_count = m_chunks.size() - empty_chunks_at_end;
    size_t read_bytes = 0;
{
    return bytes.trim(read_bytes);

    for (size_t i = 0; i < chunk_count; i++) {
    size_t const read_size = min(CHUNK_SIZE - read_offset % CHUNK_SIZE, m_write_offset - read_offset);
    if (!m_writing_enabled)
    if (m_write_offset >= CHUNK_SIZE && used_size_of_last_chunk == 0)
    , m_writing_enabled(false)
            return Error::from_string_literal("Offset past the start of the stream memory");
{
{
}


    return m_write_offset - m_read_offset;
        if (range.size() == 0)
    // FIXME: Can this not error?
{
    case SeekMode::FromCurrentPosition:

}


        return Error::from_errno(EBADF);

        m_write_offset += copied_bytes;
            return Error::from_string_literal("Offset past the end of the stream memory");
    auto empty_chunks_at_end = ((m_chunks.size() * CHUNK_SIZE - m_write_offset) / CHUNK_SIZE);
    return {};
    : m_bytes({ const_cast<u8*>(bytes.data()), bytes.size() })
    return true;
        return ReadonlyBytes { static_cast<u8*>(nullptr), 0 };
}

bool AllocatingMemoryStream::is_eof() const
        if (offset + static_cast<i64>(m_offset) > static_cast<i64>(m_bytes.size()))
    while (read_bytes < bytes.size()) {

size_t FixedMemoryStream::offset() const
    }

 */
ErrorOr<void> FixedMemoryStream::write_until_depleted(ReadonlyBytes bytes)
{
size_t AllocatingMemoryStream::used_buffer_size() const
}
ErrorOr<size_t> FixedMemoryStream::seek(i64 offset, SeekMode seek_mode)
ErrorOr<Optional<size_t>> AllocatingMemoryStream::offset_of(ReadonlyBytes needle) const
    VERIFY(m_write_offset >= m_read_offset);
 *
ErrorOr<Bytes> AllocatingMemoryStream::read_some(Bytes bytes)
{
    m_bytes.slice(m_offset).copy_trimmed_to(bytes);
        return Error::from_string_literal("Write of entire buffer ends past the memory area");
    if (remaining() < bytes.size())
}
    }
        m_read_offset += copied_bytes;
}
    return AK::memmem(search_spans.begin(), search_spans.end(), needle);
        auto copied_bytes = range.copy_trimmed_to(bytes.slice(read_bytes));
void AllocatingMemoryStream::cleanup_unused_chunks()
    // Ensure that we don't have empty chunks at the beginning of the stream. Our trimming implementation
}
        auto range = TRY(next_read_range(m_read_offset));
    auto const chunks_to_remove = m_read_offset / CHUNK_SIZE;
    size_t read_bytes = 0;
        auto copied_bytes = bytes.slice(written_bytes).copy_trimmed_to(range);
    while (read_bytes < bytes.size()) {
void AllocatingMemoryStream::close()
        break;
    // MemoryStream isn't based on file-descriptors, but since most other
    // Trimming is done first to ensure that we don't unintentionally shift around if the first and last chunks are the same.
        return Optional<size_t> {};
}
{
    search_spans[0] = search_spans[0].slice(m_read_offset);

    m_chunks.remove(0, chunks_to_remove);
}

    // The case where the stored write offset is actually the used space is the only case where a result of zero


    auto const nwritten = bytes.copy_trimmed_to(m_bytes.slice(m_offset));
    m_read_offset += count;
}
    VERIFY(chunk_index < m_chunks.size());
    cleanup_unused_chunks();
{

}
        read_bytes += copied_bytes;
#include <AK/MemMem.h>
    VERIFY(m_write_offset >= m_read_offset);
{
bool AllocatingMemoryStream::is_open() const
    return m_offset;

ErrorOr<Bytes> AllocatingMemoryStream::next_write_range()

    m_read_offset -= CHUNK_SIZE * chunks_to_remove;
        written_bytes += copied_bytes;
        m_offset += offset;
}
}
size_t FixedMemoryStream::remaining() const
    TRY(write_some(bytes));



    // FIXME: It doesn't make sense to close a memory stream. Therefore, we don't do anything here. Is that fine?

    VERIFY(chunk_index < m_chunks.size());
FixedMemoryStream::FixedMemoryStream(Bytes bytes, Mode mode)
    while (written_bytes < bytes.size()) {
        if (-offset > static_cast<i64>(m_bytes.size()))
}

ErrorOr<void> FixedMemoryStream::read_until_filled(AK::Bytes bytes)
    return ReadonlyBytes { m_chunks[chunk_index].data() + chunk_offset, read_size };
void AllocatingMemoryStream::peek_some(Bytes bytes) const
    if (chunk_index >= m_chunks.size())
    : m_bytes(bytes)

ErrorOr<size_t> FixedMemoryStream::write_some(ReadonlyBytes bytes)
}
    // already points to the beginning of the next chunk, in that case a result of zero indicates "use the last chunk in full".
    case SeekMode::SetPosition:
        auto range = MUST(next_read_range(peek_offset));
{
ErrorOr<void> FixedMemoryStream::truncate(size_t)
{
    search_spans[chunk_count - 1] = search_spans[chunk_count - 1].trim(used_size_of_last_chunk);
        VERIFY(m_write_offset >= m_read_offset);
{




            break;
    if (remaining() < bytes.size())
{



{
    // "we don't support this particular operation" error code.

        m_offset = offset;
        m_offset = m_bytes.size() + offset;

{

}
    VERIFY(m_write_offset >= m_read_offset);
        VERIFY(m_write_offset >= m_read_offset);

    auto peek_offset = m_read_offset;
    VERIFY(m_write_offset >= read_offset);
{

ErrorOr<ReadonlyBytes> AllocatingMemoryStream::next_read_range(size_t read_offset) const
}
    size_t const chunk_index = read_offset / CHUNK_SIZE;




    m_offset += nwritten;

 * Copyright (c) 2022, Tim Schumacher <timschumi@gmx.de>.

ErrorOr<void> AllocatingMemoryStream::discard(size_t count)
        auto range = TRY(next_write_range());
            return Error::from_string_literal("Offset past the end of the stream memory");
{
bool FixedMemoryStream::is_open() const
 * SPDX-License-Identifier: BSD-2-Clause
    VERIFY(m_read_offset < CHUNK_SIZE);
}


}
    return true;

#include <AK/FixedArray.h>



    auto used_size_of_last_chunk = m_write_offset % CHUNK_SIZE;
bool FixedMemoryStream::is_eof() const

        break;
{
    switch (seek_mode) {
    size_t written_bytes = 0;
    // assumes this to be the case, since this should be held up by `cleanup_unused_chunks()` at all times.
        break;
        return Error::from_string_literal("Number of discarded bytes is higher than the number of allocated bytes");

        search_spans[i] = m_chunks[i].span();
    size_t const chunk_offset = read_offset % CHUNK_SIZE;
    return {};
        TRY(m_chunks.try_append(TRY(Chunk::create_uninitialized(CHUNK_SIZE))));
}

    size_t const chunk_index = m_write_offset / CHUNK_SIZE;


}
    m_offset += bytes.size();

        auto copied_bytes = range.copy_trimmed_to(bytes.slice(read_bytes));
        return Error::from_string_literal("Can't read past the end of the stream memory");



    cleanup_unused_chunks();

FixedMemoryStream::FixedMemoryStream(ReadonlyBytes bytes)
    // actually is zero. In other cases (i.e. our write offset is beyond the size of a chunk) the write offset
    if (m_chunks.size() == 0)
    }
