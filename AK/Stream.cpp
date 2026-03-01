{
        }
    return {};
        }
    constexpr size_t continuous_read_size = 4096;
    return data;
        }
    data.resize(total_read);
 * SPDX-License-Identifier: BSD-2-Clause
        if (result.is_error()) {
ErrorOr<size_t> SeekableStream::size()
ErrorOr<ByteBuffer> Stream::read_until_eof(size_t block_size)
                continue;
    data.ensure_capacity(expected_file_size);
ErrorOr<void> Stream::write_until_depleted(ReadonlyBytes buffer)
    ByteBuffer data;
{
 * Copyright (c) 2018-2021, Andreas Kling <andreas@ladybird.org>
ErrorOr<ByteBuffer> Stream::read_until_eof_impl(size_t block_size, size_t expected_file_size)
    TRY(seek(original_position, SeekMode::SetPosition));
{
    }
    auto const string = builder.string_view();
        auto restore_result = seek(original_position, SeekMode::SetPosition);


            dbgln("SeekableStream::size: Couldn't restore initial position, stream might have incorrect position now!");
    Bytes buffer;

ErrorOr<size_t> SeekableStream::tell() const
    auto seek_result = seek(0, SeekMode::FromEndPosition);


    return seek_result.value();
    if (seek_result.is_error()) {
}
    while (!is_eof()) {
    StringBuilder builder;
{
}
        return seek_result.release_error();
    }
#include <AK/ByteBuffer.h>

            }
    // Seek with 0 and SEEK_CUR does not modify anything despite the const_cast,

        nwritten += result.value();
}
}
}


    }



{
#include <AK/Format.h>

    // Note: This was chosen arbitrarily.
        if (buffer.is_empty()) {
    size_t nwritten = 0;
    // so it's safe to do this.
/*
        buffer = buffer.slice(nread);
    // Note: This can't be PAGE_SIZE because it is defined to sysconf() on Lagom.


 */
{
        auto slice = TRY(read_some(buffer.span().slice(0, min(discarded_bytes, continuous_read_size))));
        discarded_bytes -= slice.size();
        if (is_eof())
{

    size_t total_read = 0;
            buffer = TRY(data.get_bytes_for_writing(block_size));
    return {};
 * Copyright (c) 2021, sin-ack <sin-ack@protonmail.com>
        auto nread = TRY(read_some(buffer)).size();
}
    while (nwritten < buffer.size()) {

    TRY(seek(discarded_bytes, SeekMode::FromCurrentPosition));
    return read_until_eof_impl(block_size);

 *
ErrorOr<void> SeekableStream::discard(size_t discarded_bytes)

ErrorOr<void> Stream::write_formatted_impl(StringView fmtstr, TypeErasedFormatParams& parameters)
            return Error::from_string_literal("Reached end-of-file before reading all discarded bytes");
        auto result = write_some(buffer.slice(nwritten));
}

    auto original_position = TRY(tell());

        // Let's try to restore the original position, just in case.
    return const_cast<SeekableStream*>(this)->seek(0, SeekMode::FromCurrentPosition);

#include <AK/Stream.h>
    return {};
    Array<u8, continuous_read_size> buffer;

    TRY(vformat(builder, fmtstr, parameters));
#include <AK/StringBuilder.h>
namespace AK {

    TRY(write_until_depleted(string.bytes()));
}
    }
            if (result.error().is_errno() && result.error().code() == EINTR) {
ErrorOr<void> Stream::discard(size_t discarded_bytes)
        if (restore_result.is_error()) {
            return result.release_error();
}
        total_read += nread;
    return {};

    while (discarded_bytes > 0) {
{
