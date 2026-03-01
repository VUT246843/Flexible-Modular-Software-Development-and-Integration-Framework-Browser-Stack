{
        return m_ptr == other;
    NonnullRefPtr() = delete;
        ptr->unref();
    }
    NonnullRefPtr& operator=(RefPtr<U> const&) = delete;
{
    NonnullRefPtr(OwnPtr<U> const&) = delete;
ALWAYS_INLINE void unref_if_not_null(T* ptr)
    {

 *
    NonnullRefPtr& operator=(NonnullRefPtr<U> const& other)
}
    NonnullRefPtr(RefPtr<U> const&) = delete;



    ErrorOr<void> format(FormatBuilder& builder, NonnullRefPtr<T> const& value)
using AK::try_make_ref_counted;
    if (!object)
    {
requires(!HasFormatter<T>)
}

    }
ALWAYS_INLINE void ref_if_not_null(T* ptr)
 * SPDX-License-Identifier: BSD-2-Clause

    ALWAYS_INLINE RETURNS_NONNULL operator T*() const
    ALWAYS_INLINE NonnullRefPtr(NonnullRefPtr&& other)
    ALWAYS_INLINE RETURNS_NONNULL T* as_nonnull_ptr() const
 * Copyright (c) 2018-2023, Andreas Kling <andreas@ladybird.org>
    enum AdoptTag { Adopt };
    a.swap(b);
struct Formatter<NonnullRefPtr<T>> : Formatter<T const*> {

    }

}
    requires(IsConvertible<U*, T*>)
    template<typename U>
        swap(tmp);
}
};
    ALWAYS_INLINE ~NonnullRefPtr()
    {
    ALWAYS_INLINE NonnullRefPtr(U& object)
    bool operator==(NonnullRefPtr const& other) const { return m_ptr == other.m_ptr; }
}
        return Error::from_errno(ENOMEM);

    [[nodiscard]] ALWAYS_INLINE T& operator*() const
        NonnullRefPtr tmp { object };
        return *ptr;
    {
    }
};

    }

    {
#define NONNULLREFPTR_SCRUB_BYTE 0xe1

}

    {
        NonnullRefPtr tmp { other };
        swap(tmp);
/*
    {
public:

    template<typename U>
        NonnullRefPtr tmp { move(other) };
    }
}
    template<typename U>
    {
    requires(IsConvertible<U*, T*>)

    using ConstPeekType = T const*;
    {
        return *this;
#include <AK/Format.h>
template<typename T>
        return m_ptr;
};
    }

{

inline NonnullRefPtr<T> adopt_ref(T& object)

    template<typename U>
    using PeekType = T*;
template<Formattable T>
#if USING_AK_GLOBALLY
{
    }

    {

        : m_ptr(&object)
    }
struct Traits<NonnullRefPtr<T>> : public DefaultTraits<NonnullRefPtr<T>> {
{

template<typename T, class... Args>
}
private:

        NonnullRefPtr tmp { other };
class [[nodiscard]] NonnullRefPtr {
#ifdef SANITIZE_PTRS

    return NonnullRefPtr<T>(NonnullRefPtr<T>::Adopt, *object);

    }

    }
    template<typename RawPtr>
#pragma once
        swap(tmp);
        return *this;
        return Formatter<T>::format(builder, *value);
    bool operator!() const = delete;
    ALWAYS_INLINE NonnullRefPtr(T& object)
        : m_ptr(&other.leak_ref())
    }
        return *this;
    {
    {
#include <AK/Types.h>
    }
struct Formatter<NonnullRefPtr<T>> : Formatter<T> {
        : m_ptr(static_cast<T*>(&other.leak_ref()))
template<typename T>
template<typename T>
    }
        ASSERT(m_ptr);
        return *this;
    if (ptr)
    void swap(NonnullRefPtr<U>& other)
    template<typename U>
    operator bool() const = delete;
    ALWAYS_INLINE RETURNS_NONNULL T* operator->() const
    template<typename U>
    return NonnullRefPtr<T>(NonnullRefPtr<T>::Adopt, object);
    NonnullRefPtr& operator=(T& object)
    using ElementType = T;
    friend class RefPtr;

        : m_ptr(&object)
    NonnullRefPtr& operator=(RefPtr<T> const&) = delete;
{
using AK::NonnullRefPtr;

        VERIFY(ptr);
    friend class WeakPtr;
    }
    {
    }
    ALWAYS_INLINE NonnullRefPtr& operator=(NonnullRefPtr&& other)
    }

        return as_nonnull_ptr();
    {
    [[nodiscard]] ALWAYS_INLINE T& leak_ref()
        return *as_nonnull_ptr();
    bool operator==(RawPtr other) const
    template<typename U>
    requires(IsConvertible<U*, T*>)


    }
using AK::adopt_nonnull_ref_or_enomem;
    {
        m_ptr->ref();
    NonnullRefPtr& operator=(NonnullRefPtr const& other)

        auto* ptr = exchange(m_ptr, nullptr);
    }
    requires(IsConvertible<U*, T*>)
    ALWAYS_INLINE NonnullRefPtr(NonnullRefPtr<U>&& other)
    }
        ptr->ref();

// Use like `adopt_nonnull_ref_or_enomem(new (nothrow) T(args...))`.
    template<typename U>
    {
    }
namespace AK {
    ErrorOr<void> format(FormatBuilder& builder, NonnullRefPtr<T> const& value)
    }
    void swap(NonnullRefPtr& other)
    requires(IsConvertible<U*, T*>)
#include <AK/Traits.h>
    template<typename U>
 */
    {
    {
        AK::swap(m_ptr, other.m_ptr);

    ALWAYS_INLINE NonnullRefPtr(AdoptTag, T& object)
    requires(IsPointer<RawPtr>)
    }

    {

    if (ptr)


    ALWAYS_INLINE NonnullRefPtr(NonnullRefPtr const& other)
    NonnullRefPtr& operator=(NonnullRefPtr<U>&& other)

#include <AK/Assertions.h>
template<typename T>
        unref_if_not_null(ptr);
    {
template<typename T, class... Args>
        return as_nonnull_ptr();
        m_ptr->ref();

    return adopt_nonnull_ref_or_enomem(new (nothrow) T(forward<Args>(args)...));
    }

        swap(tmp);
    ALWAYS_INLINE operator T&() const
        AK::swap(m_ptr, other.m_ptr);

    return NonnullRefPtr<T>(NonnullRefPtr<T>::Adopt, *new T(forward<Args>(args)...));
    NonnullRefPtr(RefPtr<T> const&) = delete;
        NonnullRefPtr tmp { move(other) };
requires(IsConstructible<T, Args...>) inline NonnullRefPtr<T> make_ref_counted(Args&&... args)
#endif
        return *as_nonnull_ptr();
        m_ptr->ref();
requires(IsConvertible<U*, T*>)
template<typename T>
    template<typename U>
using AK::make_ref_counted;
#endif
    ALWAYS_INLINE NonnullRefPtr(NonnullRefPtr<U> const& other)

    static bool equals(NonnullRefPtr<T> const& a, NonnullRefPtr<T> const& b) { return a.ptr() == b.ptr(); }
    T* m_ptr { nullptr };
    }
requires(IsConstructible<T, Args...>) inline ErrorOr<NonnullRefPtr<T>> try_make_ref_counted(Args&&... args)
    NonnullRefPtr& operator=(OwnPtr<U> const&) = delete;
    template<typename U>
    static constexpr bool may_have_slow_equality_check() { return false; }
        m_ptr->ref();
    {
    {

using AK::adopt_ref;

inline void swap(NonnullRefPtr<T>& a, NonnullRefPtr<U>& b)
    static unsigned hash(NonnullRefPtr<T> const& p) { return ptr_hash(p.ptr()); }
template<typename T, typename U>

        swap(tmp);
        return Formatter<T const*>::format(builder, value.ptr());
        : m_ptr(static_cast<T*>(other.ptr()))
    friend class NonnullRefPtr;
template<typename T>
{

        return *this;
template<typename T>
        m_ptr = reinterpret_cast<T*>(explode_byte(NONNULLREFPTR_SCRUB_BYTE));
class RefPtr;


    ALWAYS_INLINE RETURNS_NONNULL T* ptr() const
    template<typename U>
        return as_nonnull_ptr();

    template<typename U>
template<typename T>
        : m_ptr(static_cast<T*>(&object))
    {
        : m_ptr(other.ptr())
    {
        T* ptr = exchange(m_ptr, nullptr);
    requires(IsConvertible<U*, T*>)
};
    {
inline ErrorOr<NonnullRefPtr<T>> adopt_nonnull_ref_or_enomem(T* object)
