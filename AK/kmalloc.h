inline void* kmalloc_array(AK::Checked<size_t> a, AK::Checked<size_t> b, AK::Checked<size_t> c)
#        include <malloc/malloc.h>
#    else
#ifndef AK_OS_SERENITY
}
}
    VERIFY(!size.has_overflow());
/*
#    include <AK/Types.h>

#define kmalloc_good_size malloc_good_size
#endif
#include <new>
 *
 * Copyright (c) 2021, Daniel Bertalan <dani@danielbertalan.dev>
inline size_t malloc_good_size(size_t size) { return size; }
    auto size = a * b * c;
{
    free(ptr);
{
extern "C" {
inline void* kmalloc_array(AK::Checked<size_t> a, AK::Checked<size_t> b)
#include <AK/Checked.h>
#define kcalloc calloc

using std::nothrow;
#include <AK/Platform.h>

    VERIFY(!size.has_overflow());


    return kmalloc(size.value());
{


#    ifndef AK_OS_MACOS
    auto size = a * b;
#include <stdlib.h>
#    endif
 * Copyright (c) 2018-2021, Andreas Kling <andreas@ladybird.org>
 * SPDX-License-Identifier: BSD-2-Clause

#pragma once
 */
inline void kfree_sized(void* ptr, size_t)
}
}
#define kmalloc malloc

    return kmalloc(size.value());
