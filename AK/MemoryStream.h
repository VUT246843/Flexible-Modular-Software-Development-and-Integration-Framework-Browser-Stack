    {
#include <AK/Stream.h>
/// and reading back the written data afterwards.
#include <AK/Error.h>
class FixedMemoryStream : public SeekableStream {
class AllocatingMemoryStream final : public Stream {
        if constexpr (!IsConst<T>) {
    virtual bool is_open() const override;
private:
    /// Read a span of values, referring to the stream's underlying data instead of copying it.
using AK::FixedMemoryStream;
            if (!m_writing_enabled)
    ErrorOr<Optional<size_t>> offset_of(ReadonlyBytes needle) const;
/// A stream class that allows for reading/writing on a preallocated memory area

    virtual ErrorOr<void> read_until_filled(Bytes bytes) override;


    virtual ErrorOr<size_t> write_some(ReadonlyBytes) override;
    explicit FixedMemoryStream(Bytes bytes, Mode mode = Mode::ReadWrite);

#endif
    // Note: We set the inline buffer capacity to zero to make moving chunks as efficient as possible.
    static constexpr size_t CHUNK_SIZE = 4096;

    {
    virtual ErrorOr<void> write_until_depleted(ReadonlyBytes bytes) override;
/// using a single read/write head.

    requires(Traits<T>::is_trivially_serializable())
    requires(Traits<T>::is_trivially_serializable())
private:
    virtual ErrorOr<Bytes> read_some(Bytes bytes) override
    }
        return span;
        }

        TRY(discard(sizeof(T) * count));
#include <AK/Vector.h>

    {
    };
/// A stream class that allows for writing to an automatically allocating memory area


    using Chunk = AK::Detail::ByteBuffer<0>;
};
    size_t offset() const;
        return bytes.trim(read);

    bool m_writing_enabled { true };

#if USING_AK_GLOBALLY
    ErrorOr<T*> read_in_place()

 * SPDX-License-Identifier: BSD-2-Clause
    virtual ErrorOr<size_t> seek(i64 offset, SeekMode seek_mode = SeekMode::SetPosition) override;

        if constexpr (!IsConst<T>) {

 * Copyright (c) 2021, kleines Filmröllchen <filmroellchen@serenityos.org>.
public:

    Vector<Chunk> m_chunks;
        T* value = reinterpret_cast<T*>(m_bytes.offset_pointer(m_offset));
    // FIXME: Would be nicer to be able to return T& but Variant (and thus ErrorOr) can't hold references.
    template<typename T>
        auto read = m_bytes.slice(m_offset).copy_trimmed_to(bytes);
    enum class Mode {
/*

        }
    size_t used_buffer_size() const;
    size_t remaining() const;

    ErrorOr<Bytes> next_write_range();
};
        m_offset += read;


    size_t m_write_offset = 0;

    ErrorOr<ReadonlyBytes> next_read_range(size_t read_offset) const;
        TRY(discard(sizeof(T)));
using AK::AllocatingMemoryStream;
        Span<T> span { reinterpret_cast<T*>(m_bytes.offset_pointer(m_offset)), count };
    virtual ErrorOr<void> truncate(size_t) override;
    ErrorOr<Span<T>> read_in_place(size_t count)
    /// Read a value, but referring to the stream's underlying data instead of copying it.
        ReadWrite,
#pragma once

    /// Of course, only use this if you know the lifetime of the data will exceed the value's.
    void cleanup_unused_chunks();
    }
        ReadOnly,
    virtual bool is_open() const override;
        return value;
    virtual void close() override;
    virtual bool is_eof() const override;
            if (!m_writing_enabled)
    /// Of course, only use this if you know the lifetime of the data will exceed the span's.
    virtual ErrorOr<size_t> write_some(ReadonlyBytes bytes) override;
public:

                return Error::from_string_literal("Tried to obtain a non-const reference from a read-only FixedMemoryStream");
    template<typename T>
}
    void peek_some(Bytes) const;
    size_t m_offset { 0 };
namespace AK {
    size_t m_read_offset = 0;
                return Error::from_string_literal("Tried to obtain a non-const span from a read-only FixedMemoryStream");
    explicit FixedMemoryStream(ReadonlyBytes bytes);
    virtual bool is_eof() const override;
    }

    Bytes m_bytes;
 *
    virtual void close() override;
 * Copyright (c) 2023, Sam Atkins <atkinssj@serenityos.org>.
    virtual ErrorOr<Bytes> read_some(Bytes) override;
    virtual ErrorOr<void> discard(size_t) override;
 */
