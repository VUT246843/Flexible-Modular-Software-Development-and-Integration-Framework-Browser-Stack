        if (pred(*first)) {
namespace AK {
    for (; first != last; ++first) {
[[nodiscard]] constexpr TIterator find(TIterator first, TEndIterator last, V const& value)
}
 * SPDX-License-Identifier: BSD-2-Clause

/*
 * Copyright (c) 2021, the SerenityOS developers.

}
            return first;
 *
}
template<typename TEndIterator, IteratorPairWith<TEndIterator> TIterator, typename V>
{
template<typename TEndIterator, IteratorPairWith<TEndIterator> TIterator, typename V>
    }
#endif

requires(requires(TIterator it) { it.index(); })
using AK::find;
using AK::find_index;
    auto it = find_if(container.begin(), container.end(), forward<TUnaryPredicate>(pred));
#include <AK/Traits.h>

using AK::find_if;
        return *it;
    return {};
#include <AK/Concepts.h>
{

#include <AK/Optional.h>
 */
[[nodiscard]] constexpr TIterator find_if(TIterator first, TEndIterator last, TUnaryPredicate&& pred)
template<typename TEndIterator, IteratorPairWith<TEndIterator> TIterator, typename TUnaryPredicate>
[[nodiscard]] constexpr size_t find_index(TIterator first, TEndIterator last, V const& value)
{
    return find_if(first, last, [&]<typename T>(T const& entry) { return Traits<T>::equals(entry, value); });
}
    return find_if(first, last, [&]<typename T>(T const& entry) { return Traits<T>::equals(entry, value); }).index();
}
using AK::find_value;
#pragma once

#if USING_AK_GLOBALLY

    return last;

        }
    -> Optional<decltype(*container.begin())>
#include <AK/Types.h>
    if (it != container.end())

template<IterableContainer Container, typename TUnaryPredicate>
{
[[nodiscard]] constexpr auto find_value(Container&& container, TUnaryPredicate&& pred)
