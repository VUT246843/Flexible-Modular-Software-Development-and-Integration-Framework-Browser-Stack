        m_byte_offset_into_current_chunk = next_offset;
#elif defined(AK_OS_WINDOWS)

        new_header.next_chunk = 0;
        VERIFY(old_header.next_chunk == 0);
            if constexpr (use_mmap) {
extern "C" __declspec(dllimport) void* __stdcall VirtualAlloc(void* lpAddress, size_t size, u32 flAllocationType, u32 flProtect);
                    return false;
    }
using AK::UniformBumpAllocator;
    }
        return (void*)aligned_ptr;
                    return false;
        auto& new_header = *reinterpret_cast<ChunkHeader*>(new_chunk);
                munmap((void*)chunk, m_chunk_size);
            } else {
        }
        return new (ptr) T { forward<Args>(args)... };
            if constexpr (use_mmap) {
    void destroy_all()
        if constexpr (use_mmap)
    {
                reinterpret_cast<T*>(base_ptr)->~T();
    {
                if (new_chunk == NULL)
            m_chunk_size = chunk_size;
        m_byte_offset_into_current_chunk = sizeof(ChunkHeader);

    ~UniformBumpAllocator()
            auto next_chunk = chunk_header.next_chunk;
template<typename T, bool use_mmap = false, size_t chunk_size = use_mmap ? 4 * MiB : 4 * KiB>
            m_chunk_size = kmalloc_good_size(chunk_size);
        old_header.next_chunk = reinterpret_cast<FlatPtr>(new_chunk);
            if (!allocate_a_chunk())
    template<typename... Args>
#endif
#endif

        // then we haven't lost much; it was a close call anyway.
            auto base_ptr = align_up_to(chunk + sizeof(typename Allocator::ChunkHeader), alignof(T));
    void for_each_chunk(TFn&& fn)
    }


        return true;
    template<typename TFn>
                new_chunk = mmap(nullptr, m_chunk_size, PROT_READ | PROT_WRITE, MAP_ANONYMOUS | MAP_PRIVATE, -1, 0);
        // If we determine 'cache_filled=true' and the cache becomes empty in the meantime,
    constexpr static FlatPtr chunk_magic = explode_byte(0xdf);
#    define MEM_RELEASE 0x00008000
                new_chunk = kmalloc(m_chunk_size);


#else
    FlatPtr m_head_chunk { 0 };
using AK::BumpAllocator;
template<bool use_mmap, size_t size>
#    include <sys/mman.h>
        auto aligned_ptr = align_up_to(m_byte_offset_into_current_chunk + m_current_chunk, align);
    {
        void* new_chunk = reinterpret_cast<void*>(s_unused_allocation_cache.exchange(0));
        }
        if (!new_chunk) {
        // m_allocations_in_previous_chunk = 0;

#include <AK/StdLibExtras.h>
    void deallocate_all()
                    return false;
            m_current_chunk = reinterpret_cast<FlatPtr>(new_chunk);
    UniformBumpAllocator() = default;
        // If we determine 'cache_filled=false' and the cache becomes full in the meantime,
namespace AK {
class UniformBumpAllocator : protected BumpAllocator<use_mmap, chunk_size> {
    }
        new_header.magic = chunk_magic;
    bool allocate_a_chunk()
                if (!new_chunk)
            if (head_chunk == m_current_chunk)

                VirtualFree((void*)chunk, m_chunk_size, MEM_RELEASE);
    {
    }
                kfree_sized((void*)chunk, m_chunk_size);
    T* allocate(Args&&... args)
#if defined(AK_OS_WINDOWS)
            // Compute the offset of the first byte *after* this chunk:
extern "C" __declspec(dllimport) bool __stdcall VirtualFree(void* lpAddress, size_t size, u32 dwFreeType);
        Allocator::deallocate_all();
            auto& chunk_header = *reinterpret_cast<ChunkHeader const*>(head_chunk);
            for (; base_ptr - chunk < end_offset; base_ptr += sizeof(T))
        VERIFY(old_header.magic == chunk_magic);

    struct ChunkHeader {
        if (!m_head_chunk)
    size_t m_byte_offset_into_current_chunk { 0 };

    ~BumpAllocator()
#include <AK/Types.h>
        VERIFY(m_current_chunk);
        });
            if (!cache_filled) {
        for_each_chunk([&](auto chunk) {
        FlatPtr magic;
#include <AK/Atomic.h>
        // then we'll end up with a different chunk to munmap(), no big difference.
        deallocate_all();
    {
    };
    {
        if (!m_head_chunk) {
        while (head_chunk) {

    size_t m_chunk_size { 0 };
    {
            head_chunk = next_chunk;
                if (new_chunk == MAP_FAILED)
    {
#include <AK/kmalloc.h>
#else
#if !defined(AK_OS_WINDOWS)
    using Allocator = BumpAllocator<use_mmap, chunk_size>;
                chunk = s_unused_allocation_cache.exchange(chunk);
                return nullptr;
                return nullptr;
    {
            VERIFY(!m_current_chunk);
        auto head_chunk = m_head_chunk;


 * SPDX-License-Identifier: BSD-2-Clause
}
};
public:
 *

        auto next_offset = aligned_ptr + size - m_current_chunk;
        bool cache_filled = s_unused_allocation_cache.load(MemoryOrder::memory_order_relaxed);
        this->for_each_chunk([&](auto chunk) {
};
            fn(head_chunk);
                new_chunk = VirtualAlloc(NULL, m_chunk_size, MEM_COMMIT, PAGE_READWRITE);
#endif
 */
#else
    }
            if (chunk == this->m_current_chunk)
            goto allocate_again;
        }
        VERIFY(size < m_chunk_size - sizeof(ChunkHeader));
            end_offset = (end_offset / sizeof(T)) * sizeof(T);
#endif
        }
    }

    void deallocate_all()
                (reinterpret_cast<ChunkHeader*>(chunk))->next_chunk = 0;
        if (next_offset > m_chunk_size) {
#else
        // dbgln("Allocated {} entries in previous chunk and have {} unusable bytes", m_allocations_in_previous_chunk, m_chunk_size - m_byte_offset_into_current_chunk);
            VERIFY(chunk_header.magic == chunk_magic);
#pragma once
#endif
                    return;
/*
#if defined(AK_OS_WINDOWS)
    void* allocate(size_t size, size_t align)
#ifdef AK_OS_SERENITY
                if (!chunk)
                end_offset = this->m_byte_offset_into_current_chunk;
inline Atomic<FlatPtr> BumpAllocator<use_mmap, size>::s_unused_allocation_cache { 0 };

protected:
        destroy_all();
    }
            }
#if USING_AK_GLOBALLY
    }
            if (!allocate_a_chunk())
        destroy_all();
            FlatPtr end_offset = base_ptr + this->m_chunk_size - chunk - sizeof(typename Allocator::ChunkHeader);
        else
                // The cache got filled in the meantime. Oh well, we have to call munmap() anyway.
                new_chunk = serenity_mmap(nullptr, m_chunk_size, PROT_READ | PROT_WRITE, MAP_ANONYMOUS | MAP_RANDOMIZED | MAP_PRIVATE, 0, 0, m_chunk_size, "BumpAllocator Chunk");

            } else {
            }
        if (!m_current_chunk) {
    FlatPtr m_current_chunk { 0 };
        }
                VERIFY(chunk_header.next_chunk == 0);
        FlatPtr next_chunk;
    {
    allocate_again:;

#    define MEM_COMMIT 0x00001000
        VERIFY(m_current_chunk != 0);
            return true;
 * Copyright (c) 2021, Ali Mohammad Pur <mpfard@serenityos.org>
template<bool use_mmap = false, size_t chunk_size = use_mmap ? 4 * MiB : 4 * KiB>
        auto ptr = (T*)Allocator::allocate(sizeof(T), alignof(T));
            m_head_chunk = reinterpret_cast<FlatPtr>(new_chunk);
        auto& old_header = *reinterpret_cast<ChunkHeader*>(m_current_chunk);
        // Note that 'cache_filled' is just an educated guess, and we don't rely on it.
            return nullptr;

    }
        m_current_chunk = reinterpret_cast<FlatPtr>(new_chunk);
        if (!ptr)
public:
#    define PAGE_READWRITE 0x04

class BumpAllocator {

    BumpAllocator()

        });
    static Atomic<FlatPtr> s_unused_allocation_cache;
            }
                cache_filled = true;

            return;
            // Compute the offset of the first byte *after* the last valid object, in case the end of the chunk does not align with the end of an object:
