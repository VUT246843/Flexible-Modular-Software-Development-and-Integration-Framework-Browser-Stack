/*
    {
    {
        revoke_weak_ptrs();
        return static_cast<T*>(m_ptr);

        return m_link;
class Weakable {
    {
    mutable RefPtr<WeakLink> m_link;
private:
    }


template<typename T>
 *
    template<typename T>
using AK::Weakable;

    template<typename T>
private:

    void revoke_weak_ptrs() const

    T* unsafe_ptr() const
    requires(IsBaseOf<RefCountedBase, T>)


    void revoke() { m_ptr = nullptr; }
    bool is_null() const { return m_ptr == nullptr; }
        return static_cast<T*>(m_ptr);
    template<typename U = T>
    explicit WeakLink(T& weakable)

private:
    WeakPtr<U> make_weak_ptr() const
class WeakPtr;
    {
    ~Weakable()
template<typename T>
    }
    }

 * Copyright (c) 2018-2022, Andreas Kling <andreas@ladybird.org>
    template<typename T>

    }
#include <AK/RefPtr.h>

 */
public:
}

    mutable void* m_ptr { nullptr };
    }
        : m_ptr(&weakable)
#pragma once

    template<typename T>
    {
#if USING_AK_GLOBALLY
            m_link = adopt_ref(*new (nothrow) WeakLink(const_cast<T&>(static_cast<T const&>(*this))));
        if (auto link = move(m_link))
    {
            link->revoke();
    friend class WeakPtr;
public:
namespace AK {
 * SPDX-License-Identifier: BSD-2-Clause

    class Link;
protected:
#include <AK/RefCounted.h>
template<typename T>
    }
class Weakable;


#endif

};
        if (!m_link)
    Weakable() = default;

class WeakLink : public RefCounted<WeakLink> {
    friend class Weakable;
    template<typename T>
    RefPtr<T> strong_ref() const
};

