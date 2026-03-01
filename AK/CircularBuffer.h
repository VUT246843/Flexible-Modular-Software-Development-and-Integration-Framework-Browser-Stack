    struct Match {
    HashMap<size_t, size_t> m_location_chain_map;
    ErrorOr<void> discard(size_t discarded_bytes);
 *
    size_t m_used_space {};
    [[nodiscard]] ReadonlyBytes next_search_span(size_t distance) const;

    ErrorOr<size_t> flush_to_stream(Stream&);
    // The chunk size for which the hash table holds hashes.
/*
    // This is nice for users to know, as picking a minimum match length that is
    size_t m_reading_head {};
    size_t write(ReadonlyBytes bytes);
    [[nodiscard]] ReadonlyBytes next_seekback_span(size_t distance) const;


public:
    ErrorOr<void> hash_last_bytes(size_t count);

    CircularBuffer(ByteBuffer);
namespace AK {
    static ErrorOr<CircularBuffer> create_initialized(ByteBuffer);
 * SPDX-License-Identifier: BSD-2-Clause
#include <AK/HashMap.h>
#include <AK/Forward.h>

    ErrorOr<void> insert_location_hash(ReadonlyBytes value, size_t raw_offset);


#include <AK/Error.h>
#pragma once
}
 */
protected:

    ErrorOr<size_t> fill_from_stream(Stream&);
#include <AK/Noncopyable.h>
    /// Supplying any hints will only consider those distances, in case existing offsets need to be validated.

    /// before the current write pointer and allows for reading already-read data.
    [[nodiscard]] ReadonlyBytes next_read_span(size_t offset = 0) const;
    [[nodiscard]] size_t used_space() const;


    static ErrorOr<SearchableCircularBuffer> create_initialized(ByteBuffer);
    [[nodiscard]] size_t capacity() const;
    //       Seekback operations start counting their distance at the write head, while search operations start counting their distance at the read head.
    AK_MAKE_NONCOPYABLE(CircularBuffer);

        size_t length;
    Optional<size_t> offset_of(StringView needle, Optional<size_t> from = {}, Optional<size_t> until = {}) const;
    size_t m_seekback_limit {};
    HashMap<unsigned, size_t, IdentityHashTraits<unsigned>> m_hash_location_map;
    ErrorOr<Bytes> read_with_seekback(Bytes bytes, size_t distance) const;
    void clear();



public:
    [[nodiscard]] size_t search_limit() const;
    ~CircularBuffer() = default;
    static ErrorOr<CircularBuffer> create_empty(size_t size);
    Optional<Match> find_copy_in_seekback(size_t maximum_length, size_t minimum_length = 2);
    [[nodiscard]] Bytes next_write_span();
    // These functions update the read pointer, so we need to hash any data that we have processed.
    static ErrorOr<SearchableCircularBuffer> create_empty(size_t size);

    ByteBuffer m_buffer {};
private:

    SearchableCircularBuffer(ByteBuffer);
    ErrorOr<Bytes> read(Bytes bytes);


};
#include <AK/ByteBuffer.h>
    /// Compared to `read()`, this starts reading from an offset that is `distance` bytes


    AK_MAKE_DEFAULT_MOVABLE(CircularBuffer);
    /// This searches the seekback buffer (between read head and limit) for occurrences where it matches the next `length` bytes from the read buffer.
    [[nodiscard]] size_t seekback_limit() const;

    static constexpr size_t HASH_CHUNK_SIZE = 3;
};
    Optional<Match> find_copy_in_seekback(ReadonlySpan<size_t> distances, size_t maximum_length, size_t minimum_length = 2) const;
    [[nodiscard]] bool is_wrapping_around() const;
    [[nodiscard]] size_t empty_space() const;

    // equal or greater than this allows us to completely skip a slow memory search.
    ErrorOr<size_t> copy_from_seekback(size_t distance, size_t length);
        size_t distance;
    /// Note that, since we only start searching at the read head, the length between read head and write head is excluded from the distance.
    ErrorOr<void> discard(size_t discarded_bytes);
    ErrorOr<size_t> flush_to_stream(Stream& stream);
class CircularBuffer {
 * Copyright (c) 2022, Lucas Chollet <lucas.chollet@free.fr>

    Bytes read(Bytes bytes);

    // Note: This function has a similar purpose as next_seekback_span, but they differ in their reference point.

class SearchableCircularBuffer : public CircularBuffer {

    };
