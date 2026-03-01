template<typename T>

struct Traits<T const> : public Traits<T> {
#pragma once
    template<Concepts::HashCompatible<T> U>
};
    static bool equals(T const& self, U const& other) { return self == other; }
 * Copyright (c) 2018-2022, Andreas Kling <andreas@ladybird.org>
    static constexpr unsigned hash(T value)
    static constexpr bool may_have_slow_equality_check() { return !is_trivial(); }
template<typename T>
    // NOTE: Trivial types always have fast equality checks.
    using PeekType = T&;
template<Enum T>
};
    static constexpr bool is_trivially_serializable() { return true; }
    using ConstPeekType = T const&;
 */
    static constexpr bool is_trivial() { return false; }
    // NOTE: Trivial types always have fast equality checks.
    }
            return static_cast<unsigned>(value ^ (value >> 32));
struct DefaultTraits {
template<Integral T>
        else

    // NOTE: Trivial types always have fast equality checks.
            return u64_hash(value);
 * SPDX-License-Identifier: BSD-2-Clause

    static constexpr bool may_have_slow_equality_check() { return false; }

            return u32_hash(value);
namespace AK {
/*
    static unsigned hash(T value)
template<typename T>

};
    static constexpr bool is_trivial() { return Traits<UnderlyingType<T>>::is_trivial(); }
    static constexpr bool is_trivially_serializable() { return true; }
#endif
    {

struct IdentityHashTraits : public Traits<T> {
};
template<FloatingPoint T>
using AK::Traits;
#include <AK/BitCast.h>
};
};

    static constexpr bool may_have_slow_equality_check() { return true; }
            return u32_hash(bit_cast<u32>(value));
    //       If equality checks are fast, we won't store hashes in HashTable/HashMap,
struct Traits<T> : public DefaultTraits<T> {
#if USING_AK_GLOBALLY
        if constexpr (sizeof(T) <= 4)
    using PeekType = typename Traits<T>::ConstPeekType;
    {
struct Traits<T> : public DefaultTraits<T> {
    static constexpr bool may_have_slow_equality_check() { return false; }
};
    static constexpr bool is_trivial() { return true; }
    static unsigned hash(T value) { return Traits<UnderlyingType<T>>::hash(to_underlying(value)); }
    static unsigned hash(T value)
}
    }
    static constexpr bool may_have_slow_equality_check() { return false; }


    static unsigned hash(T p) { return ptr_hash(bit_cast<FlatPtr>(p)); }

            return static_cast<unsigned>(value);
};
template<typename T>
    static constexpr bool is_trivial() { return true; }
            return u64_hash(bit_cast<u64>(value));
template<Integral T>
        else
    static constexpr bool is_trivially_serializable() { return Traits<UnderlyingType<T>>::is_trivially_serializable(); }

        if constexpr (sizeof(T) < 8)
#include <AK/Forward.h>
using AK::DefaultTraits;
    static constexpr bool is_trivially_serializable() { return false; }
using AK::IdentityHashTraits;

    static constexpr bool is_trivial() { return true; }
        if constexpr (sizeof(T) < 8)
    static constexpr bool equals(T const& a, T const& b) { return a == b; }
 *
struct Traits<T> : public DefaultTraits<T> {
    // NOTE: Override this to say false if your type has a fast equality check.
#include <AK/StringHash.h>
requires(IsPointer<T> && !Detail::IsPointerOfType<char, T>) struct Traits<T> : public DefaultTraits<T> {
    }
struct Traits : public DefaultTraits<T> {

        else
#include <AK/Concepts.h>
#include <AK/HashFunctions.h>
    {
