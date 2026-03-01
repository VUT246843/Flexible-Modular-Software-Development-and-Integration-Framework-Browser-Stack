    /// buffer was filled without an error.

    /// actual reading).
    /// passed as a heuristic for what the Stream subclass expects the file
    }

    virtual void close() = 0;
    SetPosition,
    FromEndPosition,
protected:
        return write_until_depleted({ &value, sizeof(value) });
 * Copyright (c) 2022, the SerenityOS developers.
    /// current position of the file, or an errno in the case of an error.
using AK::SeekMode;
    {
    /// contents are written or an error occurs.


    /// Discards the given number of bytes from the stream. As this is usually used

    /// Returns the current position of the file, or an errno in the case of
    requires(Traits<T>::is_trivially_serializable())
    virtual ErrorOr<void> discard(size_t discarded_bytes);
class SeekableStream : public Stream {
    /// reading and discarding everything manually;
    /// content size to be in order to reduce allocations (does not affect
    /// if reading failed or if not all bytes could be discarded.
    /// Unless specifically overwritten, this just uses read() to read into an

    ErrorOr<void> write_value(T const& value)
#include <AK/StringView.h>
            }
private:
        VariadicFormatParams<AllowDebugOnlyFormatters::No, Parameters...> variadic_format_params { parameters... };
    /// is_eof will only return true _after_ a read with 0 length, so this
    ErrorOr<ByteBuffer> read_until_eof_impl(size_t block_size, size_t expected_file_size = 0);
 * SPDX-License-Identifier: BSD-2-Clause
 */
    /// failure.
    {
    requires(requires(T t, Stream& stream) { { t.write_to_stream(stream) } -> SameAs<ErrorOr<void>>; })
    }

    {
    template<typename T>
        }
class Stream {

/// The base, abstract class for stream operations. This class defines the
    virtual ~Stream()
    /// Reads into a buffer, with the maximum size being the size of the buffer.

                return result.release_error();
        alignas(T) u8 buffer[sizeof(T)] = {};
        return bit_cast<T>(buffer);
    /// Seeks until after the given amount of bytes to be discarded instead of
/// operations one can perform on every stream.
#include <AK/Format.h>
    ErrorOr<T> read_value()
    /// bytes written into the stream, or an errno in the case of failure.
    virtual ErrorOr<Bytes> read_some(Bytes) = 0;
    {
    template<typename T>
    /// Provides a default implementation of read_until_eof that works for streams
    {

    /// error. May not preserve the original position on the stream on failure.
/// will be seekable to any point in the stream.
        while (nread < buffer.size()) {
            if (is_eof())


    template<typename T>
/// of a Stream should return EBADF as an error.
public:
    {
#if USING_AK_GLOBALLY
#endif

    /// Returns either the bytes that were read, or an errno in the case of
};
    FromCurrentPosition,
    }
    /// Seeks to the given position in the given mode. Returns either the
/// Adds seekability to a Stream. Classes inheriting from SeekableStream
}
    template<Concepts::AnyString T>
        TRY(write_formatted_impl(fmtstr.view(), variadic_format_params));

    /// method should be called after a read.
    ErrorOr<void> write_formatted_impl(StringView, TypeErasedFormatParams&);
enum class SeekMode {
namespace AK {
                    continue;
    /// that behave like POSIX file descriptors. expected_file_size can be
    /// internal stack-based buffer.
    /// of TCP). For seekable streams, this means the end of the file. Note that
        return {};
        TRY(read_until_filled({ &buffer, sizeof(buffer) }));
public:
    /// Shrinks or extends the stream to the given size. Returns an errno in
/*
    /// Tries to write the entire contents of the buffer. It is possible for
                return Error::from_string_literal("Reached end-of-file before filling the entire buffer");

    ErrorOr<T> read_value()
    ErrorOr<void> write_value(T const& value)
    template<typename... Parameters>
    /// Reads the stream until EOF, storing the contents into a ByteBuffer which
    virtual bool is_eof() const = 0;
};
    ErrorOr<void> write_until_depleted(T const& buffer)
    {
    /// Returns the total size of the stream, or an errno in the case of an

    virtual bool is_open() const = 0;
    /// Returns whether the stream has reached the end of file. For sockets,
    requires(requires(Stream& stream) { { T::read_from_stream(stream) } -> SameAs<ErrorOr<T>>; })
    virtual ErrorOr<size_t> size();
    /// the case of an error.
        return write_until_depleted(StringView { buffer }.bytes());
    /// this most likely means that the protocol has disconnected (in the case
    /// Same as write, but does not return until either the entire buffer
};

 * Copyright (c) 2021, sin-ack <sin-ack@protonmail.com>
    /// less than the full buffer to be written. Returns either the amount of
    /// of newly allocated chunks while reading.

#include <AK/Concepts.h>
#include <AK/Traits.h>
#pragma once

                if (result.error().is_errno() && result.error().code() == EINTR) {
    /// is returned once EOF is encountered. The block size determines the size
#include <AK/Error.h>
    virtual ErrorOr<size_t> write_some(ReadonlyBytes) = 0;
    /// The amount of bytes read can be smaller than the size of the buffer.
            auto result = read_some(buffer.slice(nread));
    }
    virtual ErrorOr<ByteBuffer> read_until_eof(size_t block_size = 4096);
    virtual ErrorOr<size_t> seek(i64 offset, SeekMode) = 0;
    }
    /// as an efficient version of `read_until_filled`, it returns an error
    virtual ErrorOr<void> discard(size_t discarded_bytes) override;
/// Operations without a sensible default that are unsupported by an implementation

        size_t nread = 0;
    requires(Traits<T>::is_trivially_serializable())
    virtual ErrorOr<void> write_until_depleted(ReadonlyBytes);
        return value.write_to_stream(*this);
        return {};
    {
#include <AK/Forward.h>

    template<typename T>
    ErrorOr<void> write_formatted(CheckedFormatString<Parameters...>&& fmtstr, Parameters const&... parameters)

 *
        return T::read_from_stream(*this);
    virtual ErrorOr<void> read_until_filled(Bytes buffer)
    /// Tries to fill the entire buffer through reading. Returns whether the
    virtual ErrorOr<size_t> tell() const;
                }

    /// an error.
    virtual ErrorOr<void> truncate(size_t length) = 0;
            if (result.is_error()) {
    }
    }
    }

            nread += result.value().size();
