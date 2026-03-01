        OwnPtr ptr(move(other));
    OwnPtr& operator=(T* ptr) = delete;
    OwnPtr& operator=(NonnullOwnPtr<U>&& other)
        static_assert(
    template<typename U>
        return *this;
 * SPDX-License-Identifier: BSD-2-Clause
    OwnPtr(NonnullRefPtr<U> const&) = delete;
    template<typename U>
        OwnPtr ptr(move(other));
    template<typename U>
    }
 */
        TDeleter {}(ptr);
    OwnPtr(OwnPtr<U>&& other)
namespace AK {
        OwnPtr ptr(move(other));
        VERIFY(m_ptr);
    OwnPtr& operator=(nullptr_t)
#define OWNPTR_SCRUB_BYTE 0xf0

}
    template<typename U>
 *

        T* leaked_ptr = m_ptr;
    OwnPtr(NonnullOwnPtr<U> const&) = delete;

    ErrorOr<void> format(FormatBuilder& builder, OwnPtr<T> const& value)


inline void swap(OwnPtr<T>& a, OwnPtr<U>& b)
    }
struct Traits<OwnPtr<T>> : public DefaultTraits<OwnPtr<T>> {
    static OwnPtr lift(T* ptr)
    }

    {
    {
    OwnPtr(OwnPtr const&) = delete;
        VERIFY(m_ptr);



}
    }

    OwnPtr(NonnullOwnPtr<U>&& other)
    OwnPtr(WeakPtr<U> const&) = delete;
    }
        m_ptr = (T*)(explode_byte(OWNPTR_SCRUB_BYTE));
}
    OwnPtr(decltype(nullptr))
    template<typename U>
#pragma once
    {
    {
#include <AK/Error.h>

    T* m_ptr = nullptr;
    OwnPtr& operator=(RefPtr<U> const&) = delete;
        : m_ptr(other.leak_ptr())
    }
        swap(ptr);
    static bool equals(OwnPtr<T> const& a, OwnPtr<T> const& b) { return a.ptr() == b.ptr(); }
    }
    {


};
    }
    bool operator!() const { return !m_ptr; }
};
    operator bool() { return !!m_ptr; }
    {


        return *m_ptr;
    template<typename U>
    {
        return NonnullOwnPtr<T>(NonnullOwnPtr<T>::Adopt, *leak_ptr());
#endif
        return NonnullOwnPtr<U>(NonnullOwnPtr<U>::Adopt, static_cast<U&>(*leak_ptr()));
    template<typename U>
    template<typename U>
    {
    template<typename U>
    OwnPtr(OwnPtr<U> const&) = delete;
    }
        swap(ptr);
        : m_ptr(other.leak_ptr())
    [[nodiscard]] T& operator*() const

struct Formatter<OwnPtr<T>> : Formatter<T*> {
    return {};
    }
    NonnullOwnPtr<U> release_nonnull()
        clear();
    static unsigned hash(OwnPtr<T> const& p) { return ptr_hash(p.ptr()); }
inline OwnPtr<T> adopt_own_if_nonnull(T* object)
    using PeekType = T*;
    OwnPtr& operator=(NonnullOwnPtr<U> const&) = delete;
    template<typename U>
    }
        m_ptr = nullptr;
template<typename T>
    }
        return OwnPtr { ptr };
    T* operator->() const
    [[nodiscard]] T* leak_ptr()
#if USING_AK_GLOBALLY
    }
    template<typename U>
    template<typename U>

        return *this;
    {
        return Formatter<T*>::format(builder, value.ptr());
    template<typename U>
    }
class [[nodiscard]] OwnPtr {
    OwnPtr(OwnPtr&& other)


#include <AK/RefCounted.h>
    template<typename U>
        AK::swap(m_ptr, other.m_ptr);
    void swap(OwnPtr& other)

template<typename T, typename U>
    template<typename U>
    OwnPtr& operator=(NonnullRefPtr<U> const&) = delete;

    }
    OwnPtr& operator=(OwnPtr&& other)
using AK::adopt_own_if_nonnull;
#endif
    OwnPtr& operator=(OwnPtr<U>&& other)
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
        return OwnPtr<T>::lift(object);
    {
    void swap(OwnPtr<U>& other)
    T* ptr() const { return m_ptr; }
    }

    OwnPtr() = default;
    a.swap(b);
        swap(ptr);

    OwnPtr& operator=(OwnPtr<U> const&) = delete;

    OwnPtr& operator=(WeakPtr<U> const&) = delete;

#include <AK/Forward.h>
    {

    {
/*
    using ConstPeekType = T const*;
        VERIFY(m_ptr);

};
    if (object)
#ifdef SANITIZE_PTRS
    static constexpr bool may_have_slow_equality_check() { return false; }
    {
template<typename T>
protected:
        VERIFY(m_ptr);
        return m_ptr;

        : m_ptr(ptr)
    {
public:
    OwnPtr& operator=(OwnPtr const&) = delete;
using AK::OwnPtr;
    }
    {
    template<typename U>
        AK::swap(m_ptr, other.m_ptr);

{

    NonnullOwnPtr<T> release_nonnull()
    ~OwnPtr()

template<typename T>
    OwnPtr(RefPtr<U> const&) = delete;
    explicit OwnPtr(T* ptr)
            requires { requires typename T::AllowOwnPtr()(); } || !requires { requires !typename T::AllowOwnPtr()(); declval<T>().ref(); declval<T>().unref(); }, "Use RefPtr<> for RefCounted types");
    }
    {

#include <AK/NonnullOwnPtr.h>
private:
    operator T*() const { return m_ptr; }
        : m_ptr(nullptr)
    {
        return *this;
    }
template<typename T, typename TDeleter>
        auto* ptr = exchange(m_ptr, nullptr);
        VERIFY(m_ptr);
    {
    {

    void clear()

    }
    {
        return leaked_ptr;
        : m_ptr(other.leak_ptr())

{
        clear();
        return *this;

