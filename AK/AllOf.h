 */

namespace AK {
#include <AK/Concepts.h>
#if USING_AK_GLOBALLY
}
using AK::all_of;

 * Copyright (c) 2020, the SerenityOS developers.
    return !(find_if(begin, end, negated_predicate(predicate)) != end);
template<IterableContainer Container>
    TEndIterator const& end,
#pragma once
{
    return all_of(container.begin(), container.end(), predicate);

 *
template<typename TEndIterator, IteratorPairWith<TEndIterator> TIterator>
 * SPDX-License-Identifier: BSD-2-Clause
    };
#endif
{
}
    TIterator const& begin,
[[nodiscard]] constexpr bool all_of(
        return [&](auto const& elem) { return !pred(elem); };

    constexpr auto negated_predicate = [](auto const& pred) {
#include <AK/Iterator.h>
}
/*
    auto const& predicate)


[[nodiscard]] constexpr bool all_of(Container&& container, auto const& predicate)
#include <AK/Find.h>

