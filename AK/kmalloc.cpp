    return ptr;

{
void* operator new[](size_t size, std::nothrow_t const&) noexcept
#include <AK/kmalloc.h>
}
}
{

// Kernel/Heap/kmalloc.cpp. If neither of those apply, the following should suffice to not fail during linking.
{
    return malloc(size);
{
    void* ptr = malloc(size);

{
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
{
nothrow_t const nothrow;
void* operator new(size_t size, std::nothrow_t const&) noexcept

// This is usually provided by libstdc++ in most cases, and the kernel has its own definition in
    return free(ptr);
 *
    void* ptr = malloc(size);
namespace AK_REPLACED_STD_NAMESPACE {

    VERIFY(ptr);
void operator delete(void* ptr, size_t) noexcept
{
    return free(ptr);
void operator delete[](void* ptr) noexcept
    return free(ptr);

    return free(ptr);
#    include <AK/Assertions.h>
void operator delete[](void* ptr, size_t) noexcept
}

}

}
 * SPDX-License-Identifier: BSD-2-Clause
 * Copyright (c) 2021, Daniel Bertalan <dani@danielbertalan.dev>

// Memory allocated in one translation unit has to be deallocatable in another
}

void operator delete(void* ptr) noexcept
// However deceptively simple these functions look, they must not be inlined.
#endif
}
    return malloc(size);
// By making these functions global, this invariant is enforced.


void* operator new[](size_t size)
 */
/*


{
// translation unit, so these functions must be the same everywhere.
}
#if defined(AK_OS_SERENITY)
}


    return ptr;
void* operator new(size_t size)
    VERIFY(ptr);
