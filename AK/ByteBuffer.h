        MUST(try_resize(other.size()));
    {

    [[nodiscard]] u8 const* offset_pointer(size_t offset) const { return data() + offset; }
        return Bytes { data() + old_size, length };
#include <AK/Error.h>

    }
        return data()[i];

    template<size_t other_inline_capacity>
    }
#pragma GCC diagnostic ignored "-Wstringop-overflow"
        TRY(buffer.try_resize(size));
    [[nodiscard]] u8& operator[](size_t i)
    {
    void overwrite(size_t offset, void const* data, size_t data_size)
    }
        if (size() != other.size())
    ALWAYS_INLINE void resize(size_t new_size, ZeroFillNewElements zero_fill_new_elements = ZeroFillNewElements::No)
        struct {
        VERIFY(size <= m_size);
    operator ReadonlyBytes() const& LIFETIME_BOUND { return bytes(); }
struct Traits<ByteBuffer> : public DefaultTraits<ByteBuffer> {
        return { move(buffer) };
 * Copyright (c) 2018-2021, Andreas Kling <andreas@ladybird.org>

            buffer_data[i] = first_data[i] ^ second_data[i];

 *
}
}
        return m_inline ? m_inline_buffer : m_outline_buffer;
        if (m_inline) {
        // make sure we're not told to write past the end
    ByteBuffer() = default;
        other.m_inline = true;


        // To avoid copying the entire ByteBuffer every single time,
    }

        // This is most noticeable in Lagom, where kmalloc_good_size is just a no-op.
        MUST(try_resize(new_size, zero_fill_new_elements));
    {
    {
#pragma GCC diagnostic pop


    {
    {
                MUST(try_resize(other.size()));
    }
    void zero_fill()
    static bool equals(ByteBuffer const& byte_buffer, ReadonlyBytes const& other)

#endif
    ByteBuffer& operator=(ByteBuffer&& other)



    {
    [[nodiscard]] void const* end_pointer() const { return data() + m_size; }
        return try_ensure_capacity_slowpath(new_capacity);
    [[nodiscard]] static ErrorOr<ByteBuffer> create_uninitialized(size_t size)
        VERIFY(new_size > old_size);
    {
    {
        }
    }
        return try_append(bytes.data(), bytes.size());
            m_inline = true;
        VERIFY(size == 0 || (buffer[0] == 0 && buffer[size - 1] == 0));

        new_capacity = max(new_capacity, (capacity() * 3) / 2);

    {

    {
        MUST(try_ensure_capacity(new_capacity));
    {
        // we raise the capacity exponentially, by a factor of roughly 1.5.
};
#pragma GCC diagnostic push
    ByteBuffer(ByteBuffer&& other)
            return Error::from_errno(ENOMEM);
    void move_from(ByteBuffer&& other)

        return copy(offset_pointer(offset), size);
    }

    {
    ByteBuffer(ByteBuffer const& other)
        VERIFY(m_size == other.size());
    }
            u8* m_outline_buffer;
        // I cannot hand you a slice I don't have

    NEVER_INLINE void shrink_into_inline_buffer(size_t size, bool may_discard_existing_data)
    {
    [[nodiscard]] Bytes bytes() & LIFETIME_BOUND
        return byte_buffer.bytes() == other;
        return { move(buffer) };
    }
        return *this;

    {
    }
        for (size_t i = 0; i < first.size(); ++i)
    ~ByteBuffer()

        } else {

        return {};
    void set_size(size_t new_size, ZeroFillNewElements zero_fill_new_elements = ZeroFillNewElements::No)
        auto* new_buffer = static_cast<u8*>(kmalloc(new_capacity));
    {
    {
            size_t m_outline_capacity;
        }
        m_size = new_size;

#include <AK/Badge.h>
            return {};
        if (this != &other) {
        return { move(buffer) };
        auto const old_size = size();

    /// Like get_bytes_for_writing, but crashes if allocation fails.
    [[nodiscard]] ReadonlyBytes bytes() const& LIFETIME_BOUND { return { data(), size() }; }

    static unsigned hash(ByteBuffer const& byte_buffer)
    [[nodiscard]] bool is_empty() const { return m_size == 0; }
    {
        }
            } else {
    [[nodiscard]] u8 const& operator[](size_t i) const
    {
    [[nodiscard]] u8* offset_pointer(size_t offset) { return data() + offset; }
    {

            trim(new_size, false);


        return byte_buffer.bytes() == other;
    [[nodiscard]] ReadonlyBytes bytes() const&& = delete;
    {

        return *this;
    ErrorOr<void> try_append(void const* data, size_t data_size)
    bool m_inline { true };
        m_inline = other.m_inline;
        TRY(try_ensure_capacity(new_size));
        auto buffer = TRY(create_uninitialized(first.size()));

            __builtin_memcpy(new_buffer, m_outline_buffer, min(new_capacity, m_outline_capacity));
            return Error::from_errno(EINVAL);
        auto buffer_data = buffer.data();
#endif
        m_size = size;

    static bool equals(ByteBuffer const& byte_buffer, Bytes const& other)
class ByteBuffer {
        }
    operator Bytes() && = delete;
    {
    }
    enum class ZeroFillNewElements {
        TRY(try_resize(size() + data_size));
        auto* outline_buffer = m_outline_buffer;
    ALWAYS_INLINE void ensure_capacity(size_t new_capacity)
    size_t m_size { 0 };
    {
        if (!other.m_inline) {
#pragma once
        clear();
    [[nodiscard]] static ErrorOr<ByteBuffer> xor_buffers(ReadonlyBytes first, ReadonlyBytes second)
    Bytes must_get_bytes_for_writing(size_t length) LIFETIME_BOUND
    bool operator==(ByteBuffer<other_inline_capacity> const& other) const
    {
    ALWAYS_INLINE size_t capacity() const { return m_inline ? inline_capacity : m_outline_capacity; }

        TRY(try_resize(old_size + length));
    }
    }

        };
        auto buffer = TRY(create_uninitialized(size));
    {
    }
            if (!m_inline)
 * Copyright (c) 2021, Gunnar Beutner <gbeutner@serenityos.org>

        other.m_size = 0;
    }

            m_outline_buffer = other.m_outline_buffer;
    {

        return !__builtin_memcmp(data(), other.data(), size());
        MUST(try_append(byte));
            if (m_size > other.size()) {
#include <AK/Types.h>
    {
    ErrorOr<Bytes> get_bytes_for_writing(size_t length)
        // When we are asked to raise the capacity by very small amounts,
#ifdef AK_COMPILER_GCC
        auto outline_capacity = m_outline_capacity;
        ASSERT(new_size <= capacity());
};

        }
        if (zero_fill_new_elements == ZeroFillNewElements::Yes) {
#    pragma GCC diagnostic pop
            shrink_into_inline_buffer(size, may_discard_existing_data);
        // the caller is perhaps appending very little data in many calls.
    }
template<size_t inline_capacity>
    }

#include <AK/kmalloc.h>
        if (size != 0)
        m_outline_buffer = new_buffer;
    void append(u8 byte)
        VERIFY(offset + data_size <= size());
    {

    void append(void const* data, size_t data_size) { append({ data, data_size }); }
    {
            return {};
        auto new_size = old_size + 1;
        m_size = 0;
            return false;
    {
    }
            __builtin_memcpy(data(), other.data(), other.size());
        return OutlineBuffer { buffer, capacity() };
    }
    }

    [[nodiscard]] static ErrorOr<ByteBuffer> copy(void const* data, size_t size)
        __builtin_memset(data(), 0, m_size);
 * SPDX-License-Identifier: BSD-2-Clause
    }

            }
namespace AK {
        if (first.size() != second.size())
        VERIFY(i < m_size);
        Yes,
            __builtin_memcpy(new_buffer, data(), m_size);
    }
    ALWAYS_INLINE bool is_inline() const { return m_inline; }
    [[nodiscard]] u8 const* data() const { return m_inline ? m_inline_buffer : m_outline_buffer; }
        if (new_size <= m_size) {
    {
    }

        auto buffer = TRY(create_uninitialized(size));

        __builtin_memcpy(data(), other.data(), other.size());
        if (!m_inline) {
        if (!may_discard_existing_data)
    void trim(size_t size, bool may_discard_existing_data)

        VERIFY(data != nullptr);
    Optional<OutlineBuffer> leak_outline_buffer(Badge<StringBuilder>)
        // So they both have data, and the same length.
    {
    void append(ReadonlyBytes bytes)
#    pragma GCC diagnostic ignored "-Warray-bounds"
 */
    [[nodiscard]] static ErrorOr<ByteBuffer> copy(ReadonlyBytes bytes)
    ErrorOr<void> try_resize(size_t new_size, ZeroFillNewElements zero_fill_new_elements = ZeroFillNewElements::No)
            return {};
    };
        return { data(), size() };
    NEVER_INLINE ErrorOr<void> try_ensure_capacity_slowpath(size_t new_capacity)
#ifdef AK_COMPILER_GCC
    }
    operator Bytes() & LIFETIME_BOUND { return bytes(); }


                kfree_sized(m_outline_buffer, m_outline_capacity);
    {
    }
                trim(other.size(), true);
    {
            kfree_sized(m_outline_buffer, m_outline_capacity);
            __builtin_memcpy(m_inline_buffer, other.m_inline_buffer, other.m_size);
    /// Ensures that the required space is available.
        new_capacity = kmalloc_good_size(new_capacity);
    };
        return { move(buffer) };
            __builtin_memcpy(m_inline_buffer, outline_buffer, size);
    ErrorOr<void> try_append(ReadonlyBytes bytes)
        __builtin_memmove(this->data() + offset, data, data_size);

        m_inline = false;
        auto old_size = size();
    }
        m_inline = true;
    }
    operator ReadonlyBytes() const&& = delete;
            return {};
    [[nodiscard]] void* end_pointer() { return data() + m_size; }
private:
        m_outline_capacity = new_capacity;
        u8 m_inline_buffer[inline_capacity];
    {
    {

        if (buffer.m_inline && size > inline_capacity)
        return {};
    }
    }
#include <AK/Span.h>
        }
    {
    /// Return a span of bytes past the end of this ByteBuffer for writing.
        buffer.zero_fill();
        }
//   Workaround for https://gcc.gnu.org/bugzilla/show_bug.cgi?id=109727
        if (!new_buffer)
#include <AK/Assertions.h>
        set_size(new_size, zero_fill_new_elements);
/*
        return {};



        MUST(try_append(bytes));
        auto old_size = size();
        if (new_capacity <= capacity())
    struct OutlineBuffer {
    [[nodiscard]] AK::Bytes span() LIFETIME_BOUND { return { data(), size() }; }
        auto buffer = bytes();
    }
            VERIFY_NOT_REACHED();
        kfree_sized(outline_buffer, outline_capacity);
        move_from(move(other));

        if (!m_inline && size <= inline_capacity)
    }
        return Traits<ReadonlyBytes>::hash(byte_buffer.span());



        m_inline = true;
    {
    ErrorOr<void> try_ensure_capacity(size_t new_capacity)
    ByteBuffer& operator=(ByteBuffer const& other)
    ErrorOr<void> try_append(u8 byte)
namespace Detail {
    }
        m_size = 0;
    }
            __builtin_memcpy(buffer.data(), data, size);
        if (this != &other) {

        auto second_data = second.data();
        VERIFY(i < m_size);
    }
        Bytes buffer;
    }
        return copy(bytes.data(), bytes.size());


    [[nodiscard]] static ErrorOr<ByteBuffer> create_zeroed(size_t size)

    }
public:
            __builtin_memset(data() + m_size, 0, new_size - m_size);
            m_outline_capacity = other.m_outline_capacity;
    [[nodiscard]] size_t size() const { return m_size; }
        return {};

#    pragma GCC diagnostic push
        // m_inline_buffer and m_outline_buffer are part of a union, so save the pointer
    {
        __builtin_memcpy(this->data() + old_size, data, data_size);
        if (m_inline)
        data()[old_size] = byte;

        MUST(try_append(other.data(), other.size()));
    [[nodiscard]] AK::ReadonlyBytes span() const LIFETIME_BOUND { return { data(), size() }; }
            VERIFY(other.m_size <= inline_capacity);
        auto first_data = first.data();
        TRY(try_resize(new_size));

    }
        size_t capacity { 0 };
    }
        } else if (m_outline_buffer) {
    [[nodiscard]] ErrorOr<ByteBuffer> slice(size_t offset, size_t size) const

    union {
            move_from(move(other));

        return data()[i];
        if (data_size == 0)
        VERIFY(offset + size <= this->size());
        return MUST(get_bytes_for_writing(length));
    [[nodiscard]] Bytes bytes() && LIFETIME_BOUND = delete;
    }
            kfree_sized(m_outline_buffer, m_outline_capacity);

    void clear()
        No,
    [[nodiscard]] u8* data()
        auto buffer = ByteBuffer();
template<>
        m_size = other.m_size;
    };
    void operator+=(ByteBuffer const& other)
    }

    {
