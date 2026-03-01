                if (i == byte_count) {
        if (free_chunks < min_length) {
        return i * 8 + bit_scan_forward(byte) - 1;
                break;
    }
                VERIFY(byte != 0);
            if (++first < last) {
    }
            return {};
        if constexpr (!VALUE)
    }
 * SPDX-License-Identifier: BSD-2-Clause
        for (;;) {
    Optional<size_t> find_first_set() const { return find_first<true>(); }
            return false;

            i++;
                    if (free_chunks >= min_length) {
        size_t max_region_size = 0;
            }
                size_t byte_count = size_in_bytes();
            }
                    *start_of_free_chunks = bucket_index * bit_size;
                }
namespace AK {
                    }
    inline Optional<size_t> find_next_range_of_unset_bits(size_t& from, size_t min_length = 1, size_t max_length = max_size) const
            if (ptr_large == end_large) {

                size_t i = 0;

    Optional<size_t> find_first_unset() const { return find_first<false>(); }
        }
    Optional<size_t> find_one_anywhere(size_t hint = 0) const
            } else {
using AK::BitmapView;
                // m_data isn't aligned, check first bytes
                return i * 8 + bit_scan_forward(byte) - 1;
            }
                    end = reinterpret_cast<u8 const*>(reinterpret_cast<FlatPtr>(&m_data[hint / 8]) & ~(sizeof(size_t) - 1));
    //              This is used to increase performance, since the range of
}
            }

        while (i < byte_count && m_data[i] == byte)
                while (first < reinterpret_cast<u8 const*>(ptr_large)) {
            size_t val_large = VALUE ? 0x0 : NumericLimits<size_t>::max();
            u32 trailing_zeroes = 0;
            // NOTE: We don't really care about byte ordering. We found *one*
            byte = ~byte;

                continue;

    {
                if (i < start_ptr_large) {

                while (i < start_ptr_large && m_data[i] == byte)
                // Skip over completely full bucket of size bit_size.
    u8* m_data { nullptr };
                }
        auto length_of_found_range = find_next_range_of_unset_bits(start, minimum_length, minimum_length);
        u8 const* last = &m_data[(start + len) / 8];
                    bucket >>= trailing_ones;
                    return max_length;
        return {};
            size_t bucket = bitmap[bucket_index];
        }
            } else {
                    return min(free_chunks, max_length);
    [[nodiscard]] size_t count_in_range(size_t start, size_t len, bool value) const
        if (!value)
    {
#include <AK/Optional.h>
            if (m_data[i] != other.m_data[i])
                    VERIFY(byte != 0);
        byte = m_data[i];
    //              so we can stop when we've reached @max_length.
    }
    [[nodiscard]] u8 const* data() const { return m_data; }
        for (size_t bucket_index = start_bucket_index; bucket_index < m_size / bit_size; ++bucket_index) {
    //              unset bits can be long, and we don't need the while range,
                    free_chunks += bit_size - viewed_bits;

                }
                        return min(free_chunks, max_length);
        return {};
                if constexpr (!VALUE)
            if (bitmap[bucket_index] == NumericLimits<size_t>::max()) {
            auto length_of_found_range = find_next_range_of_unset_bits(start, max_region_size + 1, max_length);
#include <AK/Array.h>

                if (free_chunks == 0) {
        return min(free_chunks, max_length);
    }
                    i++;
    [[nodiscard]] size_t size() const { return m_size; }
    Optional<size_t> find_one_anywhere_set(size_t hint = 0) const
                    u32 trailing_ones = count_trailing_zeroes(~bucket);
    [[nodiscard]] bool operator==(BitmapView const& other) const
                    if (free_chunks == 0) {
                    if (++free_chunks >= min_length)
 * Copyright (c) 2018-2021, Andreas Kling <andreas@ladybird.org>
    {
    Optional<size_t> find_first_fit(size_t minimum_length) const
                    count += popcount(*ptr_large);
                    free_chunks = 0;

                start += max_region_size;
                    count += popcount(*first);
    // @from: the position from which the search starts. The var will be
    }
                    continue;
                    if (hint <= 8)
                // Skip over completely empty bucket of size bit_size.
                if (!get(first_trailing_bit + i)) {
    //        changed and new value is the offset of the found block.

                    byte = m_data[i];

            return max_region_start;

        }
#include <AK/BuiltinWrappers.h>
        size_t start = 0;
    size_t m_size { 0 };
static constexpr Array bitmask_last_byte = { 0x00, 0x1, 0x3, 0x7, 0xF, 0x1F, 0x3F, 0x7F };


        return count_in_range(0, m_size, value);
            return {};
        }
                u8 byte = VALUE ? 0x00 : 0xff;
            count = len - count;
        size_t start_bucket_bit = from % bit_size;
        }

    // @min_length: minimum size of the range which will be returned.

            // Don't access *last if it's out of bounds
            return 0;

        if (size() != other.size())
};
            if (reinterpret_cast<u8 const*>(ptr_large) < &m_data[0]) {
        if (i == byte_count)
            return best_region_start;
        }
                    viewed_bits += trailing_ones;
            size_t first_trailing_bit = (m_size / bit_size) * bit_size;
static constexpr Array bitmask_first_byte = { 0xFF, 0xFE, 0xFC, 0xF8, 0xF0, 0xE0, 0xC0, 0x80 };
                    bucket >>= trailing_zeroes;

        while (true) {
 *

    template<bool VALUE>
                }
        u8 byte = VALUE ? 0x00 : 0xff;
public:
            size_t const* ptr_large = reinterpret_cast<size_t const*>(reinterpret_cast<FlatPtr>(&m_data[hint / 8]) & ~(sizeof(size_t) - 1));


                start += length_of_found_range.value();
        if (first == last) {
                    first++;
        size_t i = 0;


    // @max_length: maximum size of the range which will be returned.
class BitmapView {
        u8 const* end = &m_data[size_in_bytes()];

            count = popcount(byte);

    BitmapView(u8* data, size_t size)
                    // Deleting trailing ones.
                    hint = 0;
                start_bucket_bit = 0;
                    viewed_bits += trailing_zeroes;
        while (true) {
                // There are no ranges which can fit requested length.
    {
                for (first = reinterpret_cast<u8 const*>(ptr_large); first < last; first++)
                } else {

                val_large = ~val_large;


                VERIFY(i <= byte_count);
        size_t count;
            bucket >>= viewed_bits;
                        return {}; // We already checked from the beginning
    Optional<size_t> find_first() const
                        *start_of_free_chunks = bucket_index * bit_size + viewed_bits;
                    count += popcount(*first);
    [[nodiscard]] size_t size_in_bytes() const { return ceil_div(m_size, static_cast<size_t>(8)); }
        size_t* start_of_free_chunks = &from;
        if (found) {
    {
                    ptr_large = reinterpret_cast<size_t const*>(last);

        }
        return true;
            }
                start_bucket_bit = 0;
        u8 const* first = &m_data[start / 8];
        return find_one_anywhere<false>(hint);
            return start;
            // We will use hint as what it is: a hint. Because we try to

            if (length_of_found_range.has_value()) {

                    best_region_size = length_of_found_range.value();
            return (reinterpret_cast<u8 const*>(ptr_large) - &m_data[0]) * 8 + bit_scan_forward(val_large) - 1;
        VERIFY(start < m_size);
        if (max_region_size != 0) {

                byte = m_data[i];
            u8 viewed_bits = start_bucket_bit;
                max_region_size = length_of_found_range.value();
                }


    }
            VERIFY(val_large != 0);
                free_chunks += bit_size;
    {
#pragma once
    }
            while (viewed_bits < bit_size) {
        if (min_length > max_length) {
            if (last < &m_data[size_in_bytes()]) {
            // Look for the next block which is bigger than currunt.

            start_bucket_bit = 0;
                }
                }
            // free bit, just calculate the position and return it
        return {};
            if constexpr (!VALUE)
        VERIFY(byte != 0);
                size_t start_ptr_large = reinterpret_cast<u8 const*>(ptr_large) - &m_data[0];
            for (size_t i = 0; i < trailing_bits; ++i) {
                    i++;
    {
        }
        return count;
            }
        size_t best_region_size = max_size;
            val_large = *ptr_large;
                // No ranges which are bigger than current were found.
        return find_one_anywhere<true>(hint);
    Optional<size_t> find_best_fit(size_t minimum_length) const
        VERIFY(hint < m_size);
#endif
                max_region_start = start;
                while (i < byte_count && m_data[i] == byte)



                        *start_of_free_chunks = bucket_index * bit_size + viewed_bits;
    Optional<size_t> find_one_anywhere_unset(size_t hint = 0) const
                size_t const* ptr_large = reinterpret_cast<size_t const*>((reinterpret_cast<FlatPtr>(first) + sizeof(size_t) - 1) & ~(sizeof(size_t) - 1));
                free_chunks = 0;
    {

            // the hint!
    }
    {
            return {};
    Optional<size_t> find_longest_range_of_unset_bits(size_t max_length, size_t& found_range_size) const
                    }
#include <AK/Types.h>

        return 0 != (m_data[index / 8] & (1u << (index % 8)));
                } else {
        if (length_of_found_range.has_value()) {
                    found = true;
        VERIFY(index < m_size);
                        byte = ~byte;
                    free_chunks = 0;
    BitmapView() = default;
            }
            count = popcount(byte);


            if (bitmap[bucket_index] == 0x0) {
                while (ptr_large < last_large) {
        size_t* bitmap = reinterpret_cast<size_t*>(m_data);
                }
            byte &= bitmask_last_byte[(start + len) % 8];
            while (ptr_large < end_large && *ptr_large == val_large)
                if (free_chunks >= max_length) {
                }
    {
            // scan over entire 32 bit words, we may start searching before
        }
        VERIFY(start + len <= m_size);
 */

                size_t i = reinterpret_cast<u8 const*>(ptr_large) - &m_data[0];

    [[nodiscard]] bool get(size_t index) const
    }
            size_t trailing_bits = size() % bit_size;
        size_t free_chunks = 0;
    }
        size_t max_region_start = 0;
            }
                        return min(free_chunks, max_length);
        : m_data(data)
    // The function will return the next range of unset bits starting from the
    {
                continue;
    {
        size_t start_bucket_index = from / bit_size;


#include <AK/StdLibExtras.h>
                byte = *last;
                u8 byte = VALUE ? 0x00 : 0xff;
            // Look for the next block which is bigger than requested length.
        if (len == 0)
        } else {
                    if (free_chunks == 0) {
        }
                        *start_of_free_chunks = first_trailing_bit + i;
                    free_chunks += trailing_zeroes;
                    trailing_zeroes = count_trailing_zeroes(bucket);
                    return i * 8 + bit_scan_forward(byte) - 1;
    {
                if (reinterpret_cast<u8 const*>(ptr_large) > last)
                ptr_large++;
        size_t best_region_start = 0;

        size_t start = 0;
        // Calculating the start offset.
        size_t start = 0;
                break;
                if (free_chunks >= min_length) {

                count += popcount(byte);
#if USING_AK_GLOBALLY
                byte &= bitmask_last_byte[(start + len) % 8];
                if (bucket == 0) {
                    viewed_bits = bit_size;
protected:
                    if (free_chunks == 0)
        , m_size(size)
                    ptr_large++;
                size_t const* last_large = reinterpret_cast<size_t const*>(reinterpret_cast<FlatPtr>(last) & ~(sizeof(size_t) - 1));
            if (length_of_found_range.has_value()) {
                ptr_large++;
                    if constexpr (!VALUE)
            size_t const* end_large = reinterpret_cast<size_t const*>(reinterpret_cast<FlatPtr>(end) & ~(sizeof(size_t) - 1));

        found_range_size = max_region_size;
            auto length_of_found_range = find_next_range_of_unset_bits(start, minimum_length, best_region_size);
    }
    // @from value.
        bool found = false;
/*
            }

    [[nodiscard]] size_t count_slow(bool value) const

    [[nodiscard]] bool is_null() const { return m_data == nullptr; }
    }
                if (best_region_size > length_of_found_range.value() || !found) {
        }
                }
        for (size_t i = 0; i < size_in_bytes(); ++i) {
    static constexpr size_t max_size = 0xffffffff;
        size_t bit_size = 8 * sizeof(size_t);
    template<bool VALUE>
                    }
                return false;
        u8 byte = *first;
                    byte = ~byte;
                // We didn't find anything, check the remaining few bytes (if any)
        size_t byte_count = size_in_bytes();
                    best_region_start = start;
            }
                    // Try scanning before the hint
        byte &= bitmask_first_byte[start % 8];
