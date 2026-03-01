#endif
template<typename T>
    using IteratorType = decltype(declval<Iterable>().begin());

auto enumerate(T&& range)
    struct Enumeration {

        ValueType value;

 * SPDX-License-Identifier: BSD-2-Clause
    Iterable iterable;
}
{

            ++iterator;
        bool operator!=(Iterator const& other) const { return iterator != other.iterator; }
    };

}
namespace AK {
};
        IteratorType iterator;
using AK::enumerate;
#include <AK/StdLibExtras.h>
        size_t index { 0 };

    struct Iterator {

            ++index;


    using ValueType = decltype(*declval<IteratorType>());
 * Copyright (c) 2024-2025, Tim Flynn <trflynn89@ladybird.org>
    Iterator end() { return { 0, iterable.end() }; }
        }
template<typename Iterable>
        size_t index { 0 };
#ifdef USING_AK_GLOBALLY
    };

namespace Detail {
        {
 */
#pragma once

 *
}

    Iterator begin() { return { 0, iterable.begin() }; }
/*

        Enumeration operator*() { return { index, *iterator }; }
        void operator++()
struct Enumerator {

        Enumeration operator*() const { return { index, *iterator }; }

    return Detail::Enumerator<T> { forward<T>(range) };

