        : m_ptr(other.leak_ptr())
    bool operator!() const = delete;
    NonnullOwnPtr(NonnullOwnPtr<U>&& other)
using AK::adopt_own;

            requires { requires typename T::AllowOwnPtr()(); } || !requires { requires !typename T::AllowOwnPtr()(); declval<T>().ref(); declval<T>().unref(); },
        NonnullOwnPtr ptr(move(other));
};

 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
    template<typename U>

    NonnullOwnPtr& operator=(NonnullRefPtr<U> const&) = delete;
    }
        return *this;
    }
    NonnullOwnPtr(NonnullOwnPtr&& other)
#include <AK/RefCounted.h>
    {
    template<typename U>
    template<typename U>
    }
        static_assert(
    NonnullOwnPtr(NonnullRefPtr<U> const&) = delete;
        AK::swap(m_ptr, other.m_ptr);

#include <AK/Types.h>


inline ErrorOr<NonnullOwnPtr<T>> adopt_nonnull_own_or_enomem(T* object)

    T* m_ptr = nullptr;
}
{
    {
    void clear()
    operator bool() const = delete;
inline void swap(NonnullOwnPtr<T>& a, NonnullOwnPtr<U>& b)
    }
    if (!object)
    }
requires(IsConstructible<T, Args...>) inline NonnullOwnPtr<T> make(Args&&... args)
}
template<typename T>
struct Traits<NonnullOwnPtr<T>> : public DefaultTraits<NonnullOwnPtr<T>> {
    ALWAYS_INLINE RETURNS_NONNULL operator T*() const { return ptr(); }
    template<typename U>

template<typename T>
    {

        m_ptr = (T*)(explode_byte(NONNULLOWNPTR_SCRUB_BYTE));
template<typename T>
    {
    ~NonnullOwnPtr()
};
{
    [[nodiscard]] T* leak_ptr()
    static constexpr bool may_have_slow_equality_check() { return false; }
requires(!HasFormatter<T>)
        return *this;
    return NonnullOwnPtr<T>(NonnullOwnPtr<T>::Adopt, *new T(forward<Args>(args)...));
};
};
#endif
    using ConstPeekType = T const*;
    static bool equals(NonnullOwnPtr<T> const& a, NonnullOwnPtr<T> const& b) { return a.ptr() == b.ptr(); }
    }
    NonnullOwnPtr(AdoptTag, T& ptr)
    template<typename U>
    NonnullOwnPtr(NonnullOwnPtr<U> const&) = delete;
    }
    {

        auto* ptr = exchange(m_ptr, nullptr);
    NonnullOwnPtr& operator=(NonnullOwnPtr<U> const&) = delete;

 */
#include <AK/StdLibExtras.h>
        : m_ptr(other.leak_ptr())
template<Formattable T>
    ErrorOr<void> format(FormatBuilder& builder, NonnullOwnPtr<T> const& value)
    NonnullOwnPtr(WeakPtr<U> const&) = delete;
    NonnullOwnPtr& operator=(NonnullOwnPtr<U>&& other)
    {


        return exchange(m_ptr, nullptr);
#define NONNULLOWNPTR_SCRUB_BYTE 0xf1
    return NonnullOwnPtr<T>(NonnullOwnPtr<T>::Adopt, *object);
    return adopt_nonnull_own_or_enomem(new (nothrow) T(forward<Args>(args)...));
using AK::make;




    }
    using PeekType = T*;
    }
    }
    {
    [[nodiscard]] ALWAYS_INLINE T& operator*() const { return *ptr(); }
template<typename T, class... Args>
        return Formatter<T const*>::format(builder, value.ptr());
        return m_ptr;
    NonnullOwnPtr(RefPtr<U> const&) = delete;
inline NonnullOwnPtr<T> adopt_own(T& object)
        VERIFY(m_ptr);
    a.swap(b);
/*
        return NonnullOwnPtr<U>(NonnullOwnPtr<U>::Adopt, static_cast<U&>(*leak_ptr()));

struct Formatter<NonnullOwnPtr<T>> : Formatter<T> {
    void swap(NonnullOwnPtr& other)

        swap(ptr);
    static unsigned hash(NonnullOwnPtr<T> const& p) { return ptr_hash(p.ptr()); }
public:
    template<typename U>
{
#ifdef SANITIZE_PTRS
    template<typename U>
{
namespace AK {
    {
    NonnullOwnPtr& operator=(WeakPtr<U> const&) = delete;
    enum AdoptTag { Adopt };
#include <AK/Traits.h>
class WeakPtr;
#include <AK/Assertions.h>

    template<typename U>
}
    }

    {
    {
        VERIFY(m_ptr);
        NonnullOwnPtr ptr(move(other));

    {

        swap(ptr);
using AK::NonnullOwnPtr;
    {
            "Use NonnullRefPtr<> for RefCounted types");
    template<typename U>
        : m_ptr(&ptr)
    ErrorOr<void> format(FormatBuilder& builder, NonnullOwnPtr<T> const& value)
// Use like `adopt_nonnull_own_or_enomem(new (nothrow) T(args...))`.
#include <AK/Format.h>
    template<typename U>
    NonnullOwnPtr& operator=(NonnullOwnPtr const&) = delete;
#endif
    using ElementType = T;

}
requires(IsConstructible<T, Args...>) inline ErrorOr<NonnullOwnPtr<T>> try_make(Args&&... args)
        delete ptr;
 * SPDX-License-Identifier: BSD-2-Clause
template<typename T>
    NonnullOwnPtr& operator=(RefPtr<U> const&) = delete;
 *
    NonnullOwnPtr& operator=(NonnullOwnPtr&& other)
template<typename T>
using AK::adopt_nonnull_own_or_enomem;

class [[nodiscard]] NonnullOwnPtr {
        VERIFY(m_ptr);
    {
    NonnullOwnPtr(NonnullOwnPtr const&) = delete;

    ALWAYS_INLINE RETURNS_NONNULL T* operator->() const { return ptr(); }

    void swap(NonnullOwnPtr<U>& other)

template<typename T, typename U>
        VERIFY(m_ptr);
        clear();
#pragma once
    template<typename U>

        return Formatter<T>::format(builder, *value);
}

using AK::try_make;
    template<typename U>

    NonnullOwnPtr<U> release_nonnull()
private:
struct Formatter<NonnullOwnPtr<T>> : Formatter<T const*> {
}
        return Error::from_errno(ENOMEM);
#if USING_AK_GLOBALLY
{
    {
    }
    return NonnullOwnPtr<T>(NonnullOwnPtr<T>::Adopt, object);

        AK::swap(m_ptr, other.m_ptr);
template<typename T>
template<class T, class... Args>
    ALWAYS_INLINE RETURNS_NONNULL T* ptr() const
    }

    }
