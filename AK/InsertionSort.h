
void insertion_sort(Collection& collection)
{
        return;
    insertion_sort(collection, 0, collection.size() - 1, move(comparator));
/*
{
 * Copyright (c) 2022, Marc Luqué <marc.luque@outlook.com>
requires(Indexable<Collection, T>)
{

requires(Indexable<Collection, T>)
    if (collection.size() == 0)
    insertion_sort(collection, 0, collection.size() - 1, [](auto& a, auto& b) { return a < b; });
void insertion_sort(Collection& col, ssize_t start, ssize_t end, Comparator comparator)
    if (collection.size() == 0)
 */
template<typename Collection, typename Comparator, typename T = decltype(declval<Collection>()[declval<int>()])>
#pragma once

template<typename Collection, typename T = decltype(declval<Collection>()[declval<int>()])>
using AK::insertion_sort;
}
template<typename Collection, typename Comparator, typename T = decltype(declval<Collection>()[declval<int>()])>
            swap(col[j], col[j - 1]);
 *



#include <AK/StdLibExtras.h>
namespace AK {

}
        return;
    }
}
    for (ssize_t i = start + 1; i <= end; ++i) {

requires(Indexable<Collection, T>)
        for (ssize_t j = i; j > start && comparator(col[j], col[j - 1]); --j)
void insertion_sort(Collection& collection, Comparator comparator)
#include <AK/Concepts.h>
// Standard Insertion Sort, with `end` inclusive!
 * SPDX-License-Identifier: BSD-2-Clause
}
