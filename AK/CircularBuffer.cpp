

}

Optional<SearchableCircularBuffer::Match> SearchableCircularBuffer::find_copy_in_seekback(size_t maximum_length, size_t minimum_length)
    auto remaining_recalculations = count;
    auto flushed_byte_count = TRY(CircularBuffer::flush_to_stream(stream));

}
    VERIFY(m_seekback_limit <= capacity());
    return circular_buffer;
Bytes CircularBuffer::read(Bytes bytes)
            // If we weren't able to validate the match at all, either our memmem search returned garbage or our validation function is incorrect. Investigate.
            while (true) {

ErrorOr<Bytes> CircularBuffer::read_with_seekback(Bytes bytes, size_t distance) const
    // Note: We are adding the capacity once here to ensure that we can wrap around the negative space by using modulo.
        maximum_length = m_used_space;

        VERIFY(!best_match.has_value() || best_match->length < HASH_CHUNK_SIZE);

{
    Optional<Match> best_match;

    auto maybe_found = AK::memmem(spans.begin(), spans.end(), needle.bytes());
    if (maximum_length < minimum_length)
                auto hash_chunk_at_offset_span = MUST(read_with_seekback(hash_chunk_at_offset, current_search_offset + used_space()));
        // TODO: This does not yet support looping repetitions.
                // If we found a match, record it.
        }
{
    TRY(CircularBuffer::discard(discarded_bytes));
    return circular_buffer;

        auto written_bytes = next_span.copy_trimmed_to(bytes.slice(bytes.size() - remaining));

}
}
}
            }
                // End of the chain, nothing more to check.
                break;

}
                        m_location_chain_map.remove(*previous_buffer_offset);
            }
    return m_used_space;



            continue;


    Array<u8, HASH_CHUNK_SIZE> needle_storage;

        if (remaining_length > distance && length_written == distance)
    return read_bytes_span;
        }

    // If so, we need to add it to the location chain map instead, as we will soon replace the entry in the hash location map.

ErrorOr<void> SearchableCircularBuffer::insert_location_hash(ReadonlyBytes value, size_t raw_offset)
        return {};
            memmem_match = AK::memmem(haystack.begin(), haystack.end(), needle);
                break;
        auto needle_read_bytes = MUST(read_with_seekback(needle, used_space()));
{
 */
    if (m_used_space < discarding_size)
{

    spans[0] = next_read_span();

        if (offset >= used_space)
        remaining -= written_bytes;
        // If we found a match of size HASH_CHUNK_SIZE, we should have already found that using the hash search. Investigate.
                }


            auto new_match = maybe_new_match.release_value();
}
    m_location_chain_map.remove(raw_offset);
                    break;
                    if (!previous_buffer_offset.has_value())
        m_used_space += written_bytes;
            continue;
        remaining_length -= length_written;

ErrorOr<void> SearchableCircularBuffer::hash_last_bytes(size_t count)


        //       Hash-based searching finds the shortest distances first, which is most likely better for encoding and memory efficiency.
        spans[0] = spans[0].trim(read_until - read_from);
        auto length_written = write(next_span.trim(remaining_length));
    while (remaining_recalculations > 0) {
        auto memmem_match = AK::memmem(haystack.begin(), haystack.end(), needle);
    return m_buffer.size();
Optional<size_t> CircularBuffer::offset_of(StringView needle, Optional<size_t> from, Optional<size_t> until) const
        if (current_match_length < minimum_length)
    if (existing_entry.has_value())
        auto written_bytes = next_span.copy_trimmed_to(bytes.slice(bytes.size() - remaining));

    }
                Array<u8, HASH_CHUNK_SIZE> hash_chunk_at_offset;
    VERIFY(distance <= search_limit());
    auto written_bytes = TRY(stream.write_some(next_span));


}
        return Error::from_string_literal("Tried a seekback read beyond the seekback limit");

    for (size_t i = 0; i + HASH_CHUNK_SIZE <= circular_buffer.m_buffer.size(); i++)

    m_seekback_limit += bytes.size();

        return 0;




            // Try and find the next match.

{


    TRY(hash_last_bytes(read_bytes_span.size()));
{
        *maybe_found += read_from;
{
    VERIFY(minimum_length > 0);
        spans[1] = m_buffer.span().slice(max(original_span_0_size, read_from) - original_span_0_size, min(read_until, m_used_space) - original_span_0_size);

        if (next_span.size() == 0)
    // Discard any old entries for this offset first. This should eliminate accidental loops by breaking the chain.
{
    auto used_space = m_used_space;
        TRY(circular_buffer.insert_location_hash(circular_buffer.m_buffer.span().slice(i, HASH_CHUNK_SIZE), i));
Optional<SearchableCircularBuffer::Match> SearchableCircularBuffer::find_copy_in_seekback(ReadonlySpan<size_t> distances, size_t maximum_length, size_t minimum_length) const
        for (size_t i = 0; i + HASH_CHUNK_SIZE <= recalculation_span.size(); i++) {
            haystack_offset_from_start += size_to_discard;

    }

ErrorOr<CircularBuffer> CircularBuffer::create_empty(size_t size)
                if (best_match->length >= maximum_length)
            distance *= 2;
            remaining_recalculations--;
            // If we found a match, return it now.
    if (maximum_length > m_used_space)
                remaining_recalculations--;
{
{
            haystack.append(next_search_span(search_limit() - haystack[0].size()));
ErrorOr<SearchableCircularBuffer> SearchableCircularBuffer::create_initialized(ByteBuffer buffer)
    return {};


        if (m_reading_head >= capacity())
 * SPDX-License-Identifier: BSD-2-Clause
    if (search_limit() < HASH_CHUNK_SIZE)
    m_used_space += bytes.size();
        // and the last copy was one complete "chunk", we can now double the distance to copy twice as much data in one go.
        auto maybe_starting_offset = m_hash_location_map.get(needle_hash);
        if (haystack[0].size() < search_limit())

    auto remaining_length = length;
}
}


        Vector<ReadonlyBytes, 2> haystack;
void CircularBuffer::clear()
    auto temporary_buffer = TRY(ByteBuffer::create_uninitialized(size));
    m_reading_head = 0;

    TRY(m_hash_location_map.try_set(value_hash, raw_offset));
    // Stop early if we don't have enough data overall to hash a full chunk.
    }

        return Error::from_string_literal("Tried a seekback copy beyond the seekback limit");

 * Copyright (c) 2022, Lucas Chollet <lucas.chollet@free.fr>
            auto corrected_match_distance = search_limit() - haystack_offset_from_start - match_offset;
            auto auxiliary_span = next_seekback_span(remaining_recalculations);
            break;
    m_reading_head += written_bytes;
                    if (!best_match.has_value() || best_match->length < new_match.length) {

                    haystack.remove(0);
            auto haystack = next_search_span(distance - current_match_length).trim(maximum_length - current_match_length);
        if (next_span.size() == 0)
        while (current_match_length < maximum_length) {
                        best_match = new_match;
        m_used_space -= written_bytes;
{

    else if (is_wrapping_around())
                Array<u8, HASH_CHUNK_SIZE> temporary_hash_chunk;
    {
    for (auto distance : distances) {
    if (spans[0].size() + read_from > read_until)
    return {};
        }
        haystack.append(next_search_span(search_limit()));
    VERIFY(distance <= m_seekback_limit);


    if (minimum_length <= HASH_CHUNK_SIZE) {
#include <AK/MemMem.h>

            TRY(insert_location_hash(value, raw_offset));
        remaining -= written_bytes;

    return best_match;
    return m_seekback_limit - m_used_space;
    SearchableCircularBuffer circular_buffer { move(temporary_buffer) };



        // Discard distances outside the valid range.


ReadonlyBytes CircularBuffer::next_read_span(size_t offset) const
}
        if (distance > search_limit() || distance <= 0)
    }
            break;
            if (haystack.size() == 0)
    return bytes.trim(bytes.size() - remaining);

{
}
    m_used_space -= written_bytes;
    // Clip the maximum length to the amount of data that we actually store.
            if (best_match.has_value())
    if (is_wrapping_around())
                auto current_search_offset = (capacity() + m_reading_head - current_buffer_offset) % capacity();
    auto next_span = next_read_span();
        return 0;
    auto const original_span_0_size = spans[0].size();

{
            best_match = Match { distance, current_match_length };


}
        m_seekback_limit = capacity();
}

            Optional<size_t> previous_buffer_offset;
}

    Optional<Match> best_match;

}
    return m_buffer.span().slice(m_reading_head + m_used_space, capacity() - (m_reading_head + m_used_space));
        }

    auto const read_until = until.value_or(m_used_space);
    }


size_t CircularBuffer::empty_space() const
    if (distance > m_seekback_limit)

}
    // The actual cleanup is done on access, since we can only remove invalid references when actually walking the chain.
    return bytes.size();

        remaining -= written_bytes;
    auto read_bytes_span = CircularBuffer::read(bytes);
            }
            // Ensure that our math is correct and that both spans are "adjacent".
{
    auto remaining = bytes.size();
}

            current_match_length += submatch_length;
}
    m_reading_head = (m_reading_head + discarding_size) % capacity();
}

ErrorOr<CircularBuffer> CircularBuffer::create_initialized(ByteBuffer buffer)
    auto needle = needle_storage.span().trim(min(HASH_CHUNK_SIZE, maximum_length));


            continue;
        size_t haystack_offset_from_start = 0;
    }
}
    return m_buffer.span().slice(reading_head, min(capacity() - reading_head, used_space));

            while (recalculation_span.size() > 0 && recalculation_span.size() + auxiliary_span.size() >= HASH_CHUNK_SIZE) {
    return m_buffer.span().slice(read_offset, min(capacity() - read_offset, distance));
        // Note: We offset everything by HASH_CHUNK_SIZE because we have up to HASH_CHUNK_SIZE - 1 bytes that we couldn't hash before (as we had missing data).
    }

                    haystack[0] = haystack[0].slice(size_to_discard);
    auto read_offset = (capacity() + m_reading_head - distance) % capacity();
    : m_buffer(move(buffer))
            auto match_offset = memmem_match.release_value();
            break;
}
}

    if (needle.size() >= HASH_CHUNK_SIZE) {
    // Try an efficient hash-based search first.


    if (read_from > 0)
    auto temporary_buffer = TRY(ByteBuffer::create_uninitialized(size));
    auto const read_from = from.value_or(0);
{
ReadonlyBytes CircularBuffer::next_seekback_span(size_t distance) const

            auto value = recalculation_span.slice(i, HASH_CHUNK_SIZE);
                        if (best_match->length >= maximum_length)

        if (maybe_starting_offset.has_value()) {
size_t CircularBuffer::capacity() const
        if (m_seekback_limit > capacity())
 *
{
    return best_match;


    return {};


        auto next_span = next_seekback_span(distance);
    m_used_space = 0;
{


            while (size_to_discard > 0) {
                    break;

    while (remaining > 0) {
            VERIFY(maybe_new_match.has_value());
        if (next_span.size() == 0)
    while (remaining_length > 0) {
    circular_buffer.m_used_space = circular_buffer.m_buffer.size();
                    break;
}
        //       The number of recalculations stays the same, since we now have up to HASH_CHUNK_SIZE - 1 bytes that we can't hash now.

    // Try a plain memory search for smaller values.
                recalculation_span = recalculation_span.slice(1);

}
    // Clip the maximum length to the amount of data that we actually store.
                if (maybe_new_match.has_value()) {

    return m_buffer.span().slice(read_offset, min(capacity() - read_offset, distance));
size_t CircularBuffer::used_space() const
    VERIFY(search_limit() <= capacity());
}
ErrorOr<size_t> CircularBuffer::flush_to_stream(Stream& stream)

        if (!best_match.has_value() || best_match->length < current_match_length)
    TRY(hash_last_bytes(discarded_bytes));
        maximum_length = m_used_space;
    }
        // Discard matches that don't reach the minimum length.
            }
        auto needle_hash = StringView { needle }.hash();
                current_buffer_offset = maybe_next_buffer_offset.release_value();
                    auto new_match = maybe_new_match.release_value();
        if (distance < minimum_length)

        auto const next_span = next_read_span();

    auto remaining = bytes.size();
        return {};
        if (recalculation_span.size() < HASH_CHUNK_SIZE) {

    if (m_seekback_limit > capacity())
ErrorOr<void> CircularBuffer::discard(size_t discarding_size)
size_t CircularBuffer::write(ReadonlyBytes bytes)
    while (remaining > 0) {
        used_space -= offset;
                            break;
size_t SearchableCircularBuffer::search_limit() const

                previous_buffer_offset = current_buffer_offset;

ErrorOr<size_t> CircularBuffer::copy_from_seekback(size_t distance, size_t length)
    return m_seekback_limit;
        distance -= written_bytes;
                VERIFY(copied_from_recalculation_span + copied_from_auxiliary_span == HASH_CHUNK_SIZE);
            return Bytes {};
        // If the span is smaller than a hash chunk, we need to manually craft some consecutive data to do the hashing.
Bytes CircularBuffer::next_write_span()
    return circular_buffer;
                    break;


{

    // Check if we have any existing entries for this hash.

        auto current_match_length = 0ul;
            auto needle = next_read_span(current_match_length).trim(maximum_length - current_match_length);
                // If we haven't found a match, we simply got a hash collision, so skip.

{
    auto reading_head = m_reading_head;
                if (!maybe_next_buffer_offset.has_value())
    return bytes.size() - remaining;
    return capacity() - m_used_space;
#include <AK/CircularBuffer.h>
ErrorOr<size_t> CircularBuffer::fill_from_stream(Stream& stream)
        // If we copied right from the end of the seekback area (i.e. our length is larger than the distance)
}
/*

    SearchableCircularBuffer circular_buffer { move(buffer) };
        TRY(m_location_chain_map.try_set(raw_offset, existing_entry.value()));
    m_seekback_limit = 0;






        m_reading_head -= capacity();
    // Note: This overlaps with the hash search for chunks of size HASH_CHUNK_SIZE for the purpose of validation.
                        // If we already found a result with the best possible length, then stop searching.
            if (!best_match.has_value() || best_match->length < new_match.length) {
    if (m_reading_head >= capacity())
        auto const next_span = next_seekback_span(distance);
            m_reading_head -= capacity();

{
    VERIFY(value.size() == HASH_CHUNK_SIZE);
        while (memmem_match.has_value()) {
}
                auto copied_from_auxiliary_span = auxiliary_span.copy_to(temporary_hash_chunk.span().slice(copied_from_recalculation_span));
        }
    }
    auto existing_entry = m_hash_location_map.get(value_hash);
ErrorOr<void> SearchableCircularBuffer::discard(size_t discarded_bytes)
        m_reading_head += written_bytes;
namespace AK {
}
                VERIFY(hash_chunk_at_offset_span.size() == HASH_CHUNK_SIZE);

}
{
                TRY(insert_location_hash(temporary_hash_chunk, recalculation_span.data() - m_buffer.data()));
    while (remaining > 0) {

    return {};
ReadonlyBytes SearchableCircularBuffer::next_search_span(size_t distance) const
    }

                        m_hash_location_map.remove(needle_hash);
    return written_bytes;
}
size_t CircularBuffer::seekback_limit() const
    auto remaining = bytes.size();
            auto submatch_length = haystack.matching_prefix_length(needle);
    auto next_span = next_write_span();
    TRY(hash_last_bytes(flushed_byte_count));
    VERIFY(minimum_length > 0);


{
    return flushed_byte_count;
            break;


{
                if (haystack[0].size() < size_to_discard) {
            break;
    if (next_span.size() == 0)

            // Validate the match through the set-distance-based implementation and extend it to the largest size possible.
}

        return m_buffer.span().slice(m_reading_head + m_used_space - capacity(), capacity() - m_used_space);
{

    auto read_offset = (capacity() + m_reading_head + m_used_space - distance) % capacity();
            VERIFY(auxiliary_span.data() == m_buffer.data());
                    size_to_discard -= haystack[0].size();
    return length - remaining_length;
                VERIFY(copied_from_recalculation_span == recalculation_span.size());
    if (maximum_length < minimum_length)
{
    if (maybe_found.has_value())
        spans[0] = spans[0].slice(min(spans[0].size(), read_from));



    circular_buffer.m_used_space = circular_buffer.m_buffer.size();
    : CircularBuffer(move(buffer))
ErrorOr<SearchableCircularBuffer> SearchableCircularBuffer::create_empty(size_t size)

                }


            if (submatch_length == 0)
CircularBuffer::CircularBuffer(ByteBuffer buffer)
    VERIFY(read_from <= read_until);


                } else {
bool CircularBuffer::is_wrapping_around() const

{
        m_seekback_limit += written_bytes;

        if (next_span.size() == 0)
    return bytes.trim(bytes.size() - remaining);
        //       Look into creating a `memmem_reverse`, which starts searching from the end.
    m_used_space -= discarding_size;
    if (maximum_length > m_used_space)
#include <AK/Vector.h>
        auto recalculation_span = next_search_span(min(remaining_recalculations + HASH_CHUNK_SIZE - 1, search_limit()));


        return Optional<Match> {};
        // TODO: `memmem` searches the memory in "natural" order, which means that it finds matches with a greater distance first.
{
    return maybe_found;
    auto bytes = TRY(stream.read_some(next_span));
                auto copied_from_recalculation_span = recalculation_span.copy_to(temporary_hash_chunk);
        auto const next_span = next_write_span();
                if (needle_hash != found_chunk_hash) {
}
    return circular_buffer;
            VERIFY(recalculation_span.data() + recalculation_span.size() == m_buffer.data() + m_buffer.size());

            auto maybe_new_match = find_copy_in_seekback(Array { corrected_match_distance }, min(maximum_length, HASH_CHUNK_SIZE), minimum_length);
            continue;
                best_match = new_match;
    if (distance > m_seekback_limit)
        auto const written_bytes = bytes.slice(bytes.size() - remaining).copy_trimmed_to(next_span);
            auto current_buffer_offset = maybe_starting_offset.value();
{
        if (empty_space() == 0)
                auto maybe_new_match = find_copy_in_seekback(Array { current_search_offset }, maximum_length, HASH_CHUNK_SIZE);

        VERIFY(needle_read_bytes.size() == needle.size());


    CircularBuffer circular_buffer { move(buffer) };
                auto found_chunk_hash = StringView { hash_chunk_at_offset }.hash();
{
            auto size_to_discard = match_offset + 1;
        return Error::from_string_literal("Can not discard more data than what the buffer contains");
            m_seekback_limit = capacity();
            auto raw_offset = value.data() - m_buffer.data();

{


                auto maybe_next_buffer_offset = m_location_chain_map.get(current_buffer_offset);
                // Validate the hash. In case it is invalid, we can discard the rest of the chain, as the data (and everything older) got updated.
{
                    }
    auto value_hash = StringView { value }.hash();
                    else
ErrorOr<Bytes> SearchableCircularBuffer::read(Bytes bytes)
SearchableCircularBuffer::SearchableCircularBuffer(ByteBuffer buffer)
                // Get the next location with the same hash from the location chain.
                return best_match;
            // Trim away the already processed bytes from the haystack.
        reading_head = (reading_head + offset) % capacity();
    return capacity() <= m_reading_head + m_used_space;
    CircularBuffer circular_buffer { move(temporary_buffer) };


    // Note: We are adding the capacity once here to ensure that we can wrap around the negative space by using modulo.
ErrorOr<size_t> SearchableCircularBuffer::flush_to_stream(Stream& stream)
    Array<ReadonlyBytes, 2> spans {};

                // If we already found a result with the best possible length, then stop searching.

    if (offset > 0) {
    if (next_span.size() == 0)

{
                }
                // Validate the match through the set-distance-based implementation.
#include <AK/Stream.h>
