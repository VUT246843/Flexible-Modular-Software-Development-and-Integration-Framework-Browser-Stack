private:
};
    }
 */
#pragma once
using AK::CountingSizeCalculationPolicy;
#ifdef USING_AK_GLOBALLY

    constexpr void reset() { m_size = 0; }
    constexpr void decrease_size(auto const&) { }

}
        for (auto* node = head; node; node = node->next)


using AK::DefaultSizeCalculationPolicy;

    constexpr size_t size(auto const*) const { return m_size; }
        return size;
        size_t size = 0;
    size_t m_size { 0 };

 * Copyright (c) 2022, the SerenityOS developers.


    constexpr void decrease_size(auto const&) { --m_size; }
            ++size;
#include <AK/Types.h>
 * SPDX-License-Identifier: BSD-2-Clause
 *

    constexpr void reset() { }


namespace AK {
    {

};
struct DefaultSizeCalculationPolicy {
#endif

    constexpr void increase_size(auto const&) { }

    constexpr size_t size(auto const* head) const
    constexpr void increase_size(auto const&) { ++m_size; }
struct CountingSizeCalculationPolicy {
/*
