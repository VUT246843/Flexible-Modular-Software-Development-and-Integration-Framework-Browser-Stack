struct DefaultComparator {
/*


    Comparator comparator = Comparator {}) -> decltype(&haystack[0])

};
    }
#include <AK/StdLibExtras.h>

 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
        }
            return -1;

    Container&& haystack,
            return 1;
    if (nearby_index)
            if (middle != 0)
        if (nearby_index)
        size_t middle = low + (high - low) / 2;
    }
    while (low <= high) {
        *nearby_index = min(low, high);
#if USING_AK_GLOBALLY
            if (nearby_index)
 * SPDX-License-Identifier: BSD-2-Clause
using AK::binary_search;
            return &haystack[middle];
namespace AK {

    size_t low = 0;
        if (comparison < 0)
            *nearby_index = 0;
    return nullptr;
    {
    if (haystack.size() == 0) {


        if (lhs < rhs)
            low = middle + 1;
#pragma once
    template<typename T, typename S>
template<typename Container, typename Needle, typename Comparator = DefaultComparator>
constexpr auto binary_search(

{
}

                high = middle - 1;

 */

    [[nodiscard]] constexpr int operator()(T& lhs, S& rhs)
        if (lhs > rhs)
                *nearby_index = middle;
    Needle&& needle,
 *
        else {
    }
        return nullptr;
            else
    size_t high = haystack.size() - 1;
                break;
        else if (comparison > 0)

        int comparison = comparator(needle, haystack[middle]);
}
    size_t* nearby_index = nullptr,

        return 0;
#include <AK/Types.h>
#endif
