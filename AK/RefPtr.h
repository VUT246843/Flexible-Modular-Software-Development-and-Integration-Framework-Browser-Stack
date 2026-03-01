private:
    {
template<typename T>

    ALWAYS_INLINE T* as_ptr() const
#include <AK/Traits.h>
    }
{
    template<typename U>
    {
        return m_ptr;
        swap(tmp);
    ALWAYS_INLINE RefPtr& operator=(RefPtr<U>&& other)
    enum AdoptTag {
        RefPtr tmp { ptr };
    RefPtr(T* ptr)
        swap(tmp);
    {
    requires(IsConvertible<U*, T*>)
    {
{
    }
template<typename T, typename U>
    RefPtr(T& object)
    template<typename U>
    template<typename U>
/*
        return *this;

 */
        RefPtr tmp { other };
#include <AK/Forward.h>
    ALWAYS_INLINE operator bool() { return !is_null(); }

    }
    ErrorOr<void> format(FormatBuilder& builder, RefPtr<T> const& value)
        if (this == &other)
        : m_ptr(other.ptr())
    requires(IsConvertible<U*, T*>)
    template<typename U>
    requires(IsConvertible<U*, T*>)
    {
        : m_ptr(static_cast<T*>(other.ptr()))

    {
        clear();
using AK::adopt_ref_if_nonnull;
        swap(tmp);
        auto* ptr = leak_ref();
        return *this;
        m_ptr = reinterpret_cast<T*>(explode_byte(REFPTR_SCRUB_BYTE));
    ALWAYS_INLINE operator T*() const { return as_ptr(); }
    {
#include <AK/StdLibExtras.h>
    {
        return *this;
    }
        return *this;

    {
#if USING_AK_GLOBALLY
inline RefPtr<T> adopt_ref_if_nonnull(T* object)
#define REFPTR_SCRUB_BYTE 0xe0
{


using AK::static_ptr_cast;
    {
    }
        : m_ptr(other.leak_ref())
            return is_null();
public:
    }


        swap(tmp);
{
}

template<typename T, typename U>
        : m_ptr(static_cast<T*>(other.ptr()))
    {
};
template<typename T, typename U>
        : m_ptr(ptr)
    template<typename U>

        return *this;
    {
        return Formatter<T const*>::format(builder, value.ptr());
    }

    };
    void swap(RefPtr& other)
    }


    if (object)
    using PeekType = T*;
    friend class NonnullRefPtr;
    RefPtr& operator=(OwnPtr<U> const&) = delete;
        auto* ptr = exchange(m_ptr, nullptr);
        return NonnullRefPtr<T>(NonnullRefPtr<T>::Adopt, *ptr);
    {

    {
}


    a.swap(b);
#include <AK/Assertions.h>
    ALWAYS_INLINE RefPtr(NonnullRefPtr<U>&& other)
    template<typename U>
    requires(IsConvertible<U*, T*>)
        m_ptr->ref();

    {
        swap(tmp);
}
    template<typename U>
        swap(tmp);
    template<typename U>
    friend class WeakPtr;
        return as_ptr() == other;
class [[nodiscard]] RefPtr {
    }
    {
        if (this == &other)

    {
        Adopt
    }

        : m_ptr(static_cast<T*>(other.leak_ref()))
}
    {
        return *this;

    {
        *this = move(other);
        return true;

 * Copyright (c) 2018-2023, Andreas Kling <andreas@ladybird.org>
}
    RefPtr(RefPtr&& other)
inline void swap(RefPtr<T>& a, RefPtr<U>& b)
    {
    }
    bool operator==(RefPtr const& other) const { return as_ptr() == other.as_ptr(); }



    T* m_ptr { nullptr };
    return NonnullRefPtr<T>(const_cast<T&>(*ptr));
        *this = move(other);
        AK::swap(m_ptr, other.m_ptr);


    }
    [[nodiscard]] ALWAYS_INLINE T& operator*() const
    return RefPtr<T>(static_cast<T*>(ptr.ptr()));
    return RefPtr<T>(const_cast<T*>(ptr.ptr()));
    [[nodiscard]] T* leak_ref()
        swap(tmp);
    }

inline NonnullRefPtr<T> fixme_launder_const_through_pointer_cast(NonnullRefPtr<T const> const& ptr)
{

    }

    ALWAYS_INLINE RefPtr& operator=(RefPtr<U> const& other)
        unref_if_not_null(ptr);
        return *this;

        RefPtr tmp { other };
    template<typename U>
        VERIFY(ptr);
    return NonnullRefPtr<T>(const_cast<T&>(ptr));
 *
    }
inline NonnullRefPtr<T> static_ptr_cast(NonnullRefPtr<U> const& ptr)

    RefPtr() = default;
        RefPtr tmp { move(other) };
    ALWAYS_INLINE RefPtr& operator=(RefPtr&& other)


    friend class RefPtr;
    template<typename U>
        ref_if_not_null(m_ptr);
        return *this;
struct Traits<RefPtr<T>> : public DefaultTraits<RefPtr<T>> {
            return is_null();
inline RefPtr<T> static_ptr_cast(RefPtr<U> const& ptr)
    }

{
template<typename T>
#ifdef SANITIZE_PTRS
#endif
inline RefPtr<T> fixme_launder_const_through_pointer_cast(RefPtr<T const> const& ptr)
        : m_ptr(static_cast<T*>(&other.leak_ref()))
        ref_if_not_null(m_ptr);
    }
    ALWAYS_INLINE RefPtr& operator=(RefPtr const& other)
    template<typename U>

        swap(tmp);

    }
    }
    static constexpr bool may_have_slow_equality_check() { return false; }
        return *this;

    bool operator!() const { return !m_ptr; }



struct Formatter<RefPtr<T>> : Formatter<T const*> {

    {

template<typename T>
    requires(IsPointer<RawPtr>)
    }
        RefPtr tmp { move(other) };

    ALWAYS_INLINE bool is_null() const { return !m_ptr; }
        return as_nonnull_ptr();

        RefPtr tmp { object };
    requires(IsConvertible<U*, T*>)
    }
    }
    ALWAYS_INLINE bool assign_if_null(RefPtr<U>&& other)
};
    {
        AK::swap(m_ptr, other.m_ptr);



template<typename T>
        : m_ptr(other.m_ptr)
        : m_ptr(&object)

    template<typename U>
        clear();
    ALWAYS_INLINE RefPtr& operator=(T* ptr)

    void swap(RefPtr<U>& other)

        return *this;
    {
    {
    {
requires(IsConvertible<U*, T*>)
    }

    bool operator==(nullptr_t) const { return is_null(); }
    ALWAYS_INLINE RefPtr& operator=(NonnullRefPtr<U>&& other)
    requires(IsConvertible<U*, T*>)
    template<typename U>
        VERIFY(m_ptr);
    requires(IsConvertible<U*, T*>)
        swap(tmp);
namespace AK {
    RefPtr(RefPtr<U> const& other)
template<typename T>

    template<typename U>
    bool operator==(NonnullRefPtr<U> const& other) const { return as_ptr() == other.m_ptr; }
    }
}
}
    template<typename U>
template<typename T>
    ALWAYS_INLINE void clear()
    }
        return true;
#include <AK/Format.h>
    template<typename U>
    ALWAYS_INLINE T* as_nonnull_ptr() const
    static unsigned hash(RefPtr<T> const& p) { return ptr_hash(p.ptr()); }
    {
    {
        return m_ptr;
inline NonnullRefPtr<T> fixme_launder_const_through_pointer_cast(T const& ptr)
    template<typename RawPtr>
#include <AK/NonnullRefPtr.h>
    ALWAYS_INLINE T* ptr() const { return as_ptr(); }
    RefPtr(RefPtr<U>&& other)
};

        RefPtr tmp { other };
#endif
    {

template<typename T>
    {
#include <AK/Error.h>
    NonnullRefPtr<T> release_nonnull()
    }
    {
        m_ptr->ref();

    {
        return RefPtr<T>(RefPtr<T>::Adopt, *object);

}
    ALWAYS_INLINE RefPtr(NonnullRefPtr<U> const& other)
    }
    }
    requires(IsConvertible<U*, T*>)
    ALWAYS_INLINE ~RefPtr()
    static bool equals(RefPtr<T> const& a, RefPtr<T> const& b) { return a.ptr() == b.ptr(); }
    {
        RefPtr tmp { move(other) };
 * SPDX-License-Identifier: BSD-2-Clause
    RefPtr(AdoptTag, T& object)
    ALWAYS_INLINE T* operator->() const
    using ConstPeekType = T const*;
    }
    ALWAYS_INLINE RefPtr(NonnullRefPtr<T> const& other)
#include <AK/Types.h>
    RefPtr(OwnPtr<U> const&) = delete;
#pragma once
        return *as_nonnull_ptr();
    ALWAYS_INLINE RefPtr& operator=(NonnullRefPtr<T> const& other)
{
    return NonnullRefPtr<T>(static_cast<T&>(*ptr));
    RefPtr& operator=(nullptr_t)
        m_ptr->ref();
    return {};
    }
using AK::RefPtr;
    }

        : m_ptr(&object)
    }


        RefPtr tmp { other };
    {
    requires(IsConvertible<U*, T*>)
    RefPtr(RefPtr const& other)
    }
        ref_if_not_null(m_ptr);
        return exchange(m_ptr, nullptr);
    bool operator==(RawPtr other) const
    }
    ALWAYS_INLINE RefPtr& operator=(NonnullRefPtr<U> const& other)
    {
    ALWAYS_INLINE RefPtr& operator=(T& object)
    ALWAYS_INLINE bool assign_if_null(RefPtr&& other)
