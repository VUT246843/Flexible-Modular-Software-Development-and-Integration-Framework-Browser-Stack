        return remaining_bits;
    virtual void close() override
        } else if (auto remaining = bit_buffer_size - m_bit_count; count >= remaining) {
    }

    // TODO: Support u128, u256 etc. as well: The concepts would be quite complex.
class LittleEndianInputBitStream : public LittleEndianBitStream {
        }
        return result;
private:
    {
    ALWAYS_INLINE void discard_previously_peeked_bits(u8 count)
                        // shift existing data over
template<typename T>
                    // Always take this branch for booleans or u8: there's no purpose in reading more than a single bit
    }
            m_bit_count -= bits_written;


        VERIFY(m_bit_offset == 0);

private:
    ALWAYS_INLINE bool is_aligned_to_byte_boundary() const { return m_bit_count % bits_per_byte == 0; }
            m_bit_offset++;
    static constexpr T lsb_mask(T bits)
    {
    }
        }



            }
        Reject,
    {
            if (m_stream->is_eof()) [[unlikely]] {
    template<Unsigned T>
        constexpr auto max = NumericLimits<T>::max();
        return Error::from_errno(EBADF);
    explicit BigEndianInputBitStream(MaybeOwned<Stream> stream)
        return Error::from_errno(EBADF);
class BigEndianOutputBitStream : public Stream {

    template<Unsigned T>

            buffer = buffer.slice(bytes_read);
    virtual bool is_eof() const override { return m_stream->is_eof() && !m_current_byte.has_value(); }
    static constexpr size_t bit_buffer_size = sizeof(BufferType) * bits_per_byte;
            }
/// in little-endian order to another stream.
    virtual ErrorOr<Bytes> read_some(Bytes bytes) override
            bytes_read = bits_to_read / bits_per_byte;
                        result = bit;

    void align_to_byte_boundary()
    explicit BigEndianOutputBitStream(MaybeOwned<Stream> stream)
            auto bits_to_read = min(buffer.size() * bits_per_byte, m_bit_count);
        VERIFY(is_aligned_to_byte_boundary());
            u8 next_bit = (value >> (bit_count - 1)) & 1;
        align_to_byte_boundary();
        }
    virtual ErrorOr<size_t> write_some(ReadonlyBytes bytes) override
    {
        : LittleEndianBitStream(move(stream))
        discard_previously_peeked_bits(count);
            m_bit_buffer |= (static_cast<BufferType>(value) & lsb_mask<BufferType>(remaining)) << m_bit_count;
            TRY(flush_buffer_to_stream());
            discard_previously_peeked_bits(offset);
    }
        if (m_bit_count == bit_buffer_size) {
        if (auto offset = m_bit_count % bits_per_byte; offset != 0) {
        VERIFY(m_bit_offset <= 7);
/*
    virtual bool is_open() const override
            auto bytes = TRY(m_stream->read_some({ &buffer, bytes_to_read }));
    virtual bool is_open() const override
    ErrorOr<T> read_bits(size_t count)

                    else {
            TRY(write_bits<u8>(0u, bits_per_byte - offset));
    {
 */
    {
    {
        return bytes.trim(bytes_read);
        return m_bit_count;


    size_t m_bit_offset { 0 };


                m_current_byte = 0;

    /// Non-bitwise reads will implicitly call this.


    MaybeOwned<Stream> m_stream;
    }

    virtual ErrorOr<size_t> write_some(ReadonlyBytes bytes) override { return m_stream->write_some(bytes); }
        TRY(write_bits(0u, 8 - m_bit_offset));

/// in little-endian order from another stream.
    {

        return {};
        bytes_read += buffer.size();
    {
            VERIFY(count == 1);
    }

    /// This avoids a bunch of static_cast<>'s for the user.
    explicit LittleEndianOutputBitStream(MaybeOwned<Stream> stream)
    virtual ErrorOr<size_t> write_some(ReadonlyBytes bytes) override
    }
        : m_stream(move(stream))
    ErrorOr<bool> read_bit()
        if (count > m_bit_count)
        auto buffer = bytes;


        m_bit_offset = 0;
    virtual ErrorOr<Bytes> read_some(Bytes bytes) override
        }
};
        m_bit_buffer |= static_cast<BufferType>(value) << m_bit_count;
    }
                        result <<= 1;
        return {};
#endif

        }

 * Copyright (c) 2021, kleines Filmröllchen <filmroellchen@serenityos.org>.
#pragma once
    {
    {
        m_stream->close();


    }
        return bits == 0 ? 0 : max >> (digits - bits);
#if USING_AK_GLOBALLY
    }
    using BufferType = u64;

private:
            m_bit_buffer >>= bits_written;
                        result <<= 8;
class LittleEndianOutputBitStream : public LittleEndianBitStream {
                        result |= bit;
    ALWAYS_INLINE ErrorOr<void> flush_buffer_to_stream()

        : m_stream(move(stream))
    {
                    if (((count - nread) >= 8) && is_aligned_to_byte_boundary()) {
public:
    {
    ALWAYS_INLINE bool is_aligned_to_byte_boundary() const { return m_bit_offset % 8 == 0; }
            if (m_bit_offset > 7) {
        m_current_byte.clear();
                } else {
    ErrorOr<void> refill_buffer_from_stream(size_t requested_bit_count)

    }
    virtual bool is_eof() const override
    {
    ErrorOr<T> read_bits(size_t count)
                TRY(m_stream->write_value(m_current_byte));
                        m_current_byte.clear();
    }
            m_current_byte |= next_bit;
            bit_count--;
    template<Unsigned T = u64>

    Optional<u8> m_current_byte;
    }
        return {};
    size_t bit_offset() const
    virtual void close() override


namespace AK {
            count -= remaining;
        m_bit_count -= count;
    {
                    auto const bit = (m_current_byte.value() >> (7 - m_bit_offset)) & 1;
                    // read as many bytes as possible directly
        return m_bit_buffer & lsb_mask<T>(min(count, m_bit_count));
    {
    u8 m_current_byte { 0 };
        align_to_byte_boundary();
        align_to_byte_boundary();
    }
            return {};
        m_stream->close();
            return {};

            size_t bits_to_read = bit_buffer_size - m_bit_count;
    ErrorOr<T> peek_bits(size_t count)
    u8 m_bit_count { 0 };

                if (m_unsatisfiable_read_behavior == UnsatisfiableReadBehavior::FillWithZero) {
        if (count == 0)
/// in big-endian order from another stream.
            remaining_bits = m_bit_buffer & lsb_mask<u8>(offset);
    UnsatisfiableReadBehavior m_unsatisfiable_read_behavior;
/// A stream wrapper class that allows you to read arbitrary amounts of bits
        : LittleEndianBitStream(move(stream))
        FillWithZero,
            buffer.overwrite(0, &result, bytes_read);
        return m_stream->is_open();
};

        return {};
                }
            if (remaining != sizeof(value) * bits_per_byte)
    size_t m_bit_offset { 0 };
public:
protected:
    {

    };
            } else {
    /// Discards any sub-byte stream positioning the input stream may be keeping track of.
            TRY(flush_buffer_to_stream());

    MaybeOwned<Stream> m_stream;
        // We allow "retrieving" more bits than we can provide, but we need to make sure that we don't underflow the current bit counter.
        m_bit_count += count;
    virtual bool is_eof() const override { return m_stream->is_eof() && m_bit_count == 0; }
};
#include <AK/Stream.h>
    }
                        ++nread;
    // ^Stream
    ErrorOr<void> write_bits(T value, size_t bit_count)
        buffer = TRY(m_stream->read_some(buffer));


    virtual void close() override
    }



        if (m_bit_count > 0) {
            }
    u8 align_to_byte_boundary()
                    if (m_bit_offset++ == 7)
    template<Unsigned T = u64>
 *
    }
    {

        , m_unsatisfiable_read_behavior(unsatisfiable_read_behavior)
                    m_bit_count = requested_bit_count;

    }
                    }
                m_current_byte = TRY(m_stream->read_value<u8>());
    {
        constexpr auto digits = NumericLimits<T>::digits();
            TRY(flush_buffer_to_stream());
                return Error::from_string_literal("Reached end-of-stream without collecting the required number of bits");
        if (m_bit_count == bit_buffer_size) {
class LittleEndianBitStream : public Stream {
                }


    template<Unsigned T>
        auto bytes_to_write = m_bit_count / bits_per_byte;
    {
    explicit LittleEndianInputBitStream(MaybeOwned<Stream> stream, UnsatisfiableReadBehavior unsatisfiable_read_behavior = UnsatisfiableReadBehavior::Reject)
#include <AK/Concepts.h>
    }
    }
            return bytes.trim(1 + freshly_read_bytes.size());
    }
#include <AK/MaybeOwned.h>


            BufferType buffer = 0;


    ErrorOr<bool> read_bit()

        if (m_bit_count > 0)
                value >>= remaining;
    enum UnsatisfiableReadBehavior {
            count = m_bit_count;
    {
        T result = 0;
        while (requested_bit_count > m_bit_count) [[likely]] {
        return m_stream->write_some(bytes);
        }
using AK::InputBitStream;
#include <AK/NumericLimits.h>
                        result |= bit;

    // ^Stream
    {
        }
    {
            m_bit_buffer |= (buffer << m_bit_count);
/// A stream wrapper class that allows you to write arbitrary amounts of bits
            m_bit_buffer = 0;
    {

        return {};
        align_to_byte_boundary();
    {
            m_current_byte <<= 1;

        m_bit_buffer >>= count;
    /// Depending on the number of bits to read, the return type can be chosen appropriately.
concept InputBitStream = OneOf<T, BigEndianInputBitStream, LittleEndianInputBitStream>;
        if constexpr (IsSame<bool, T>) {
    }
    static constexpr size_t bits_per_byte = 8u;
    {
                m_bit_offset = 0;
                            m_current_byte.clear();

        size_t nread = 0;

#include <AK/ByteBuffer.h>
        return m_stream->is_open();
    }
        return true;
            m_bit_count = bit_buffer_size;
    virtual ErrorOr<size_t> write_some(ReadonlyBytes bytes) override { return m_stream->write_some(bytes); }


                if constexpr (!IsSame<bool, T> && !IsSame<u8, T>) {

        return read_bits<bool>(1);

        }
    }

    {
                        result <<= 1;
};

    BufferType m_bit_buffer { 0 };
                        m_current_byte.clear();
    ALWAYS_INLINE u8 bits_until_next_byte_boundary() const { return m_bit_offset % 8 == 0 ? 0 : 8 - m_bit_offset; }

        auto result = TRY(peek_bits<T>(count));
    {
        while (bit_count > 0) {
        : m_stream(move(stream))
            auto result = TRY(read_bits(bits_to_read));
                        result |= m_current_byte.value();
public:
        VERIFY(m_bit_offset == 0);
    }
    {


    }

                    } else {
 * SPDX-License-Identifier: BSD-2-Clause

    }
    {
    virtual ErrorOr<Bytes> read_some(Bytes) override
/// in big-endian order to another stream.
                        nread += 8;
    {


    }
    }
            TRY(refill_buffer_from_stream(count));
        u8 remaining_bits = 0;
/// A stream wrapper class that allows you to write arbitrary amounts of bits
        return true;
    virtual void close() override
    virtual ErrorOr<Bytes> read_some(Bytes) override
    /// Discards any sub-byte stream positioning the input stream may be keeping track of.
    /// Whether we are (accidentally or intentionally) at a byte boundary right now.
    }
}
    // TODO: Support u128, u256 etc. as well: The concepts would be quite complex.
                    if constexpr (IsSame<bool, T>)
        }
    ErrorOr<void> align_to_byte_boundary()
        if (m_bit_offset == 0)
                    ++nread;
public:
    virtual bool is_open() const override { return m_stream->is_open(); }
            auto freshly_read_bytes = TRY(m_stream->read_some(bytes.slice(1)));
        if (auto offset = m_bit_count % bits_per_byte; offset != 0)
    virtual bool is_open() const override { return m_stream->is_open(); }

    {
        return m_stream->write_some(bytes);
            auto bits_written = bytes_to_write * bits_per_byte;
    template<Unsigned T = u64>
    /// This avoids a bunch of static_cast<>'s for the user.
                    }
    {
                    return {};
        return {};
    }
    virtual bool is_eof() const override
        // This only affects certain "modes", but all the relevant checks have been handled in the respective `peek_bits` call.
        return result;
    }
    {
    MaybeOwned<Stream> m_stream;

        if (m_current_byte.has_value() && is_aligned_to_byte_boundary()) {
            if (m_current_byte.has_value()) {


                m_bit_offset = 0;
    ErrorOr<void> align_to_byte_boundary()
        if (count > m_bit_count)
            bytes[0] = m_current_byte.release_value();
/// A stream wrapper class that allows you to read arbitrary amounts of bits
        TRY(m_stream->write_until_depleted({ &m_bit_buffer, bytes_to_write }));
};
    }

    size_t bit_offset() const
        } else {
    /// Non-bitwise reads will implicitly call this.

#include <AK/OwnPtr.h>
            m_bit_count = 0;
        while (nread < count) {
    explicit LittleEndianBitStream(MaybeOwned<Stream> stream)
            size_t bytes_to_read = bits_to_read / bits_per_byte;
    ErrorOr<void> write_bits(T value, size_t count)
        return read_bits<bool>(1);
class BigEndianInputBitStream : public Stream {



                        auto const bit = (m_current_byte.value() >> (7 - m_bit_offset)) & 1;
    }
    }
        return m_stream->read_some(bytes);
    {
    {


    /// Depending on the number of bits to read, the return type can be chosen appropriately.

                        if (m_bit_offset++ == 7)
    }
            m_bit_count += bytes.size() * bits_per_byte;
        size_t bytes_read = 0;
        return m_bit_offset;



