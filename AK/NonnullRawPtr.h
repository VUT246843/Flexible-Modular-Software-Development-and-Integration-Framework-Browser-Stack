/*
#if USING_AK_GLOBALLY
    static unsigned hash(NonnullRawPtr<T> const& handle) { return Traits<T>::hash(handle); }

    {
template<typename T>
 */

 *

namespace AK {
    [[nodiscard]] ALWAYS_INLINE constexpr T const& value() const { return *m_ptr; }
 * Copyright (c) 2024, the Ladybird developers.
requires(!IsLvalueReference<T> && !IsRvalueReference<T>) class [[nodiscard]] NonnullRawPtr {


};

template<typename T>


template<typename T>
    AK_MAKE_DEFAULT_MOVABLE(NonnullRawPtr);

    ALWAYS_INLINE RETURNS_NONNULL constexpr T const* operator->() const { return &value(); }
public:
#endif

inline constexpr bool IsHashCompatible<NonnullRawPtr<T>, T> = true;
    [[nodiscard]] ALWAYS_INLINE constexpr T const& operator*() const { return value(); }
inline constexpr bool IsHashCompatible<T, NonnullRawPtr<T>> = true;
    ALWAYS_INLINE RETURNS_NONNULL constexpr T* operator->() { return &value(); }

    constexpr NonnullRawPtr(T& other)
}


struct Traits<NonnullRawPtr<T>> : public DefaultTraits<NonnullRawPtr<T>> {
namespace Detail {
template<typename T>
    [[nodiscard]] ALWAYS_INLINE constexpr T& operator*() { return value(); }

#pragma once

    AK_MAKE_DEFAULT_COPYABLE(NonnullRawPtr);


        : m_ptr(&other)
    constexpr operator T const&() const { return *m_ptr; }
 * SPDX-License-Identifier: BSD-2-Clause
    T* m_ptr;
    constexpr bool operator!() const = delete;
#include <AK/Noncopyable.h>
    constexpr NonnullRawPtr() = delete;
    constexpr operator T&() { return *m_ptr; }
    }

#include <AK/Traits.h>
#include <AK/Forward.h>

    static constexpr bool may_have_slow_equality_check() { return false; }
}
private:
    [[nodiscard]] ALWAYS_INLINE constexpr T& value() { return *m_ptr; }
    using ValueType = T;
};
using AK::NonnullRawPtr;
    constexpr NonnullRawPtr(T const&&) = delete;
    constexpr operator bool() const = delete;

