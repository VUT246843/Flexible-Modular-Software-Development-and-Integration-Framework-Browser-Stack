    }

    using ConstPeekType = T const*;
    friend class Weakable;
#endif
    template<typename U>
struct Traits<WeakPtr<T>> : public DefaultTraits<WeakPtr<T>> {
        if (object)

    }


    }
    [[nodiscard]] RefPtr<T> strong_ref() const
    [[nodiscard]] bool is_null() const { return !m_link || m_link->is_null(); }
    WeakPtr& operator=(WeakPtr<U> const& other)
    requires(IsBaseOf<T, U>)
    WeakPtr& operator=(WeakPtr<U>&& other)
    WeakPtr& operator=(NonnullRefPtr<U> const& object)
    WeakPtr(V) { }

    {
        return *this;
        else
    {
        return *this;
    template<typename U>
    WeakPtr(WeakPtr<U>&& other)
    }
    {
            m_link = object->template make_weak_ptr<U>().take_link();
class [[nodiscard]] WeakPtr {
    requires(IsBaseOf<T, U>)
        if (object)
    {

    WeakPtr(RefPtr<WeakLink> const& link)
    }
    template<SameAs<OptionalNone> V>
};
        if (weak)
        return Formatter<T const*>::format(builder, value.ptr());

template<typename T, typename Callback>
    ErrorOr<void> format(FormatBuilder& builder, WeakPtr<T> const& value)
            return m_link->template unsafe_ptr<T>();
    template<typename U>
    static bool equals(WeakPtr<T> const& a, WeakPtr<T> const& b) { return a.ptr() == b.ptr(); }
    {
    void clear() { m_link = nullptr; }
        clear();
            m_link = object->template make_weak_ptr<U>().take_link();
    {

    WeakPtr(U const* object)

    using PeekType = T*;
    };

    {
        return *this;
    }
    template<typename U>
    static constexpr bool may_have_slow_equality_check() { return false; }
    }
    requires(IsBaseOf<T, U>)
    WeakPtr(NonnullRefPtr<U> const& object)

    [[nodiscard]] RefPtr<WeakLink> take_link() { return move(m_link); }
    template<typename U>
        if (object)
        : m_link(other.m_link)
        return *this;
        if ((void const*)this != (void const*)&other)


    {

        m_link = other.take_link();
        else
    template<typename U>
#include <AK/Weakable.h>
    {
        return *unsafe_ptr();
    requires(IsBaseOf<T, U>)
        : m_link(other.take_link())
    {
    requires(IsBaseOf<T, U>)
template<typename T>
using AK::WeakPtr;
    {
        : m_link(link)
 *
    WeakPtr& operator=(V)
    WeakPtr& operator=(U const* object)
    template<typename U>
    }
    WeakPtr& operator=(nullptr_t)
#include <AK/Forward.h>


    [[nodiscard]] T* unsafe_ptr() const


    {
#pragma once

    static unsigned hash(WeakPtr<T> const& p) { return ptr_hash(p.ptr()); }
    }
    template<typename U>
        clear();
    WeakPtr(U const& object)

            m_link = other.m_link;
public:

        return *this;
    T* operator->() const { return unsafe_ptr(); }
    requires(IsBaseOf<T, U>)
    template<typename U>
    {
        if (object)

 * SPDX-License-Identifier: BSD-2-Clause
    requires(IsBaseOf<T, U>)
private:
            m_link = object->template make_weak_ptr<U>().take_link();

        if (m_link)
    }
    template<SameAs<OptionalNone> V>
{
    {
    }
    return [weak = obj.template make_weak_ptr<T>(), cb = forward<Callback>(callback)](auto&&... args) {

    }
            m_link = nullptr;
template<typename T>
    WeakPtr() = default;
struct Formatter<WeakPtr<T>> : Formatter<T const*> {
    requires(IsBaseOf<T, U>)
        : m_link(object.template make_weak_ptr<U>().take_link())
    template<typename U>
    operator bool() const { return m_link ? !m_link->is_null() : false; }
    {
using AK::weak_callback;
    }
    WeakPtr& operator=(RefPtr<U> const& object)
    template<typename U>
        return *this;
    }
    operator T*() const { return unsafe_ptr(); }
        m_link = object->template make_weak_ptr<U>().take_link();
        m_link = object->template make_weak_ptr<U>().take_link();
    requires(IsBaseOf<T, U>)
    WeakPtr(WeakPtr<U> const& other)
        return RefPtr<T> { ptr() };
    T* ptr() const { return unsafe_ptr(); }

    template<typename U>
    requires(IsBaseOf<T, U>)
requires(!IsBaseOf<AtomicRefCountedBase, T>)



    requires(IsBaseOf<T, U>)
        return *this;
namespace AK {

    }
    }
            m_link = object->template make_weak_ptr<U>().take_link();
            m_link = nullptr;


    {
        m_link = object.template make_weak_ptr<U>().take_link();

template<typename T>
    }
        return nullptr;
 */
/*
}

    WeakPtr& operator=(U const& object)
    {
auto weak_callback(T& obj, Callback&& callback)
    template<typename U>
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
    RefPtr<WeakLink> m_link;
    }
    [[nodiscard]] bool has_value() const { return !is_null(); }
    }
};
    WeakPtr(RefPtr<U> const& object)
    {
    requires(IsBaseOf<T, U>)
    {
    [[nodiscard]] NonnullRefPtr<T> value() const
            cb(*weak, forward<decltype(args)>(args)...);

        return *this;

        VERIFY(has_value());
}
};
#if USING_AK_GLOBALLY
