
        }

    u32 needle_mask[mask_length];
}
        while (position < needle.size()) {
    return nullptr;
                table[position] = candidate;
            } else {
                    candidate = table[candidate];
{
 */
                } while (candidate >= 0 && needle[candidate] != needle[position]);
        table[0] = -1;
}
        size_t position = 1;
        return 0;
    int needle_index = 0;

        if (ptr)
    }
#pragma once
            }
        if (current_haystack_index >= chunk.size()) {

        if (0 == (lookup & (0x00000001 << needle_length)))
            if ((size_t)needle_index == needle.size())
constexpr void const* bitap_bitwise(void const* haystack, size_t haystack_length, void const* needle, size_t needle_length)

    // Fallback to KMP.

            ++haystack_it;

    for (size_t i = 0; i < needle_length; ++i)
            if (needle[position] == needle[candidate]) {
        auto const* ptr = Detail::bitap_bitwise(haystack, haystack_length, needle, needle_length);
{
 *
{
            current_haystack_index = 0;
            return ((u8 const*)haystack) + i - needle_length + 1;

}
                do {

        return table;
#include <AK/Array.h>
    return memmem(spans.begin(), spans.end(), { (u8 const*)needle, needle_length });
    for (size_t i = 0; i < haystack_length; ++i) {


            ++total_haystack_index;
namespace AK {
        if (needle[needle_index] == chunk[current_haystack_index]) {
    if (haystack_length < needle_length)

            ++needle_index;
            return 0;
            ++total_haystack_index;
        }
 * Copyright (c) 2020-2022, the SerenityOS developers.
    while (haystack_it != haystack_end) {
    auto offset = memmem_optional(haystack, haystack_length, needle, needle_length);
#include <AK/Vector.h>
    };
    for (size_t i = 0; i < mask_length; ++i)


                table[position] = table[candidate];
        table.resize(needle.size());
            ++needle_index;
    auto prepare_kmp_partial_table = [&] {
    if (needle_length < 32) {
        needle_mask[i] = 0xffffffff;

}
    }
        auto&& chunk = *haystack_it;
}
        }
    Array<ReadonlyBytes, 1> spans { ReadonlyBytes { (u8 const*)haystack, haystack_length } };

namespace Detail {
    return nullptr;
            ++position;
inline Optional<size_t> memmem_optional(void const* haystack, size_t haystack_length, void const* needle, size_t needle_length)

        }
inline Optional<size_t> memmem(HaystackIterT const& haystack_begin, HaystackIterT const& haystack_end, ReadonlyBytes needle)
    constexpr size_t mask_length = (size_t)((u8)-1) + 1;
#include <AK/Types.h>
{
    }

        if (needle_index < 0) {

template<typename HaystackIterT>
    auto haystack_it = haystack_begin;

    }
        return {};
            return static_cast<size_t>((FlatPtr)ptr - (FlatPtr)haystack);
        needle_index = table[needle_index];
            ++candidate;

        return {};
    u32 lookup = 0xfffffffe;
        lookup <<= 1;

    if (haystack_length == needle_length) {
    if (offset.has_value())
    size_t total_haystack_index = 0;
        needle_mask[((u8 const*)needle)[i]] &= ~(0x00000001 << i);
}
    if (needle_length == 0)
            ++current_haystack_index;
#include <AK/Span.h>
            continue;
        if (__builtin_memcmp(haystack, needle, haystack_length) == 0)
        lookup |= needle_mask[((u8 const*)haystack)[i]];
    VERIFY(needle_length < 32);
 * SPDX-License-Identifier: BSD-2-Clause
        return ((u8 const*)haystack) + offset.value();
    size_t current_haystack_index = 0;
        Vector<int, 64> table;
requires(requires { (*haystack_begin).data(); (*haystack_begin).size(); })

                return total_haystack_index - needle_index;
            ++current_haystack_index;

        return {};


/*

            continue;
    auto table = prepare_kmp_partial_table();
#include <AK/Assertions.h>
    return {};
        int candidate = 0;
inline void const* memmem(void const* haystack, size_t haystack_length, void const* needle, size_t needle_length)
