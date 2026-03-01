 * Copyright (c) 2021, Ali Mohammad Pur <mpfard@serenityos.org>

        u16 value;
    {
        load<FlatPtr>(address, value);
    requires(IsTriviallyCopyable<T>) static void store(u8* addr, T value)

    static u64 load64(u8 const* address)
        __builtin_memcpy(addr, &value, sizeof(T));
};
    {

    static u32 load32(u8 const* address)
        return reinterpret_cast<T*>(value);
    static T* load_pointer(u8 const* address)
    requires(IsTriviallyConstructible<T>) static void load(u8 const* addr, T& value)
    template<typename T>
#pragma once
#if USING_AK_GLOBALLY
#endif
        load(address, value);

        __builtin_memcpy(&value, addr, sizeof(T));

namespace AK {

    }
        return value;

        u32 value;
#include <AK/Types.h>
}
        load(address, value);
 * SPDX-License-Identifier: BSD-2-Clause
        FlatPtr value;
/*
        load(address, value);
    }
    {
    {
        u64 value;
    template<typename T>
    {
using AK::ByteReader;
        return value;
    }

 */
struct ByteReader {

#include <AK/StdLibExtraDetails.h>
    static u16 load16(u8 const* address)
        return value;
    }
    template<typename T>
    }
    {
 *
    }

