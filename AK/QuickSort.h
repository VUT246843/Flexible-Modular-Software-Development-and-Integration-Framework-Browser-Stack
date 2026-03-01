    dual_pivot_quick_sort(collection, 0, collection.size() - 1,
                swap(*(start + j), *(start + i));
                j++;
            if (less_than(*(start + j), pivot)) {
            if (less_than(col[start + third], col[end - third])) {
        } else {

        swap(col[start], col[j]);
            k++;
            }
        // to ensure a stack depth of at most log(n).
void quick_sort(Iterator start, Iterator end)
    for (;;) {
        [](auto& a, auto& b) { return a < b; });
template<typename Iterator>
            if (!less_than(col[start], col[end])) {
        int left_size = left_pointer - start;

        int i = 1;
    }

    }
// We use a cutoff to insertion sort for partitions of size 7 or smaller.
//
template<typename Collection, typename LessThan>
            dual_pivot_quick_sort(col, left_pointer + 1, right_pointer - 1, less_than);
        auto&& left_pivot = col[start];
        }
        int left_pointer = j;
                swap(col[k], col[j]);
template<typename Iterator, typename LessThan>
        if (size > 3) {
// a value between 5 and 15 should work well in most situations:
            dual_pivot_quick_sort(col, right_pointer + 1, end, less_than);
}
                if (less_than(col[k], left_pivot)) {
    single_pivot_quick_sort(start, end, move(less_than));
void single_pivot_quick_sort(Iterator start, Iterator end, LessThan less_than)
        auto&& pivot = *start;
            dual_pivot_quick_sort(col, start, left_pointer - 1, less_than);
        int k = start + 1;

        }
#if USING_AK_GLOBALLY
    single_pivot_quick_sort(start, end, [](auto& a, auto& b) { return a < b; });
            }
{
// pivot quick_sort below. The other quick_sort below should only be used when
}
    }
        if (i > size / 2) {

{
        j--;
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
// you are stuck with simple iterators to a container and you don't have access
// The idea is to avoid recursion for small partitions.
}
            dual_pivot_quick_sort(col, start, left_pointer - 1, less_than);

        } else if (middle_size >= right_size) {
    dual_pivot_quick_sort(collection, 0, collection.size() - 1, move(less_than));
void quick_sort(Iterator start, Iterator end, LessThan less_than)

/*
#pragma once
        swap(col[end], col[g]);
 *
}
            single_pivot_quick_sort(start, start + i - 1, less_than);
                swap(col[end - third], col[end]);
        swap(*start, *(start + i - 1));
        return;
 * SPDX-License-Identifier: BSD-2-Clause
            start = left_pointer + 1;
#include <AK/InsertionSort.h>
}
        for (int j = 1; j < size; ++j) {
}

            end = right_pointer - 1;
        int right_pointer = g;
        int pivot_point = size / 2;
            return;
    while (start < end) {
static constexpr int INSERTION_SORT_CUTOFF = 7;
        }
        // Recur into the shorter part of the remaining data
            dual_pivot_quick_sort(col, right_pointer + 1, end, less_than);
void dual_pivot_quick_sort(Collection& col, int start, int end, LessThan less_than)
// This is a dual pivot quick sort. It is quite a bit faster than the single
        auto&& right_pivot = col[end];
{
        }
            } else {


        }

void quick_sort(Collection& collection, LessThan less_than)
            }
using AK::quick_sort;
            end = left_pointer - 1;
{
            dual_pivot_quick_sort(col, left_pointer + 1, right_pointer - 1, less_than);
// The value 7 here is a magic number. According to princeton's CS algorithm class
        int right_size = (end + 1) - (right_pointer + 1);
template<typename Collection, typename LessThan>
{
            start = start + i;
        int size = end - start;
    if ((end + 1) - start <= INSERTION_SORT_CUTOFF) {
template<typename Iterator, typename LessThan>
            if (less_than(col[k], left_pivot)) {
// to the container itself.
                    g--;
                swap(col[end - third], col[start]);
            }
                    j++;
        int size = end - start + 1;
 * Copyright (c) 2022, Marc Luqué <marc.luque@outlook.com>
                swap(col[k], col[g]);
        swap(*(start + pivot_point), *start);


                swap(col[start], col[end]);
                }
        int middle_size = right_pointer - (left_pointer + 1);
                while (!less_than(col[g], right_pivot) && k < g) {
                    swap(col[k], col[j]);

                g--;
                swap(col[start + third], col[end]);
{

 */
        } else {
        AK::insertion_sort(col, start, end, less_than);
                ++i;
        if (size <= 1)
#include <AK/StdLibExtras.h>

        while (k <= g) {
            int third = size / 3;

}
            start = right_pointer + 1;

// https://algs4.cs.princeton.edu/23quicksort/
        } else {

namespace AK {

            end = start + i - 1;
            single_pivot_quick_sort(start + i, end, less_than);
#endif
                }
template<typename Collection>
            } else if (!less_than(col[k], right_pivot)) {

        int j = start + 1;
        if (left_size >= middle_size && left_size >= right_size) {
void quick_sort(Collection& collection)
        int g = end - 1;



        g++;
                swap(col[start + third], col[start]);

