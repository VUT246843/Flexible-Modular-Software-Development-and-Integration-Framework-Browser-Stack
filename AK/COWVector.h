    {
class COWVector {
    }

    void append(T const& value)
/*
    COWVector()
    void empend(Args&&... args)
#pragma once
    };

        if (m_detail->ref_count() <= 1)
    }

    void clear()
namespace AK {

    }
            m_detail = make_ref_counted<Detail>();
    {
        return append(T { value });
            return exchange(m_detail->m_members, Vector<T>());
    }

    {
 *

    auto begin() const { return m_detail->m_members.begin(); }
    {
    {
#include <AK/NonnullRefPtr.h>
        copy();
#include <AK/Vector.h>
        m_detail->m_members.extend(values);
    COWVector(std::initializer_list<T> entries)
        return m_detail->m_members.first();
        else
    T const& first() const
        m_detail->m_members.prepend(move(value));
    void prepend(T value)
        m_detail->m_members.extend(move(values));

            m_detail->m_members.append(entry);
    {
        return m_detail->m_members.is_empty();
    }
    T const& operator[](size_t index) const
    COWVector& operator=(COWVector const&) = default;

    {
    {
        m_detail->m_members.append(move(value));
    }
public:
#if USING_AK_GLOBALLY
    }
        return m_detail->m_members.size();

        return m_detail->m_members.at(index);
        m_detail->m_members.empend(forward<Args>(args)...);
    {
        m_detail->m_members.resize(size);


    size_t capacity() const

        m_detail = new_detail;
    {
    void extend(Vector<T> const& values)

    void extend(COWVector<T> const& values)
        for (auto& entry : entries)
        copy();
    COWVector(COWVector const&) = default;
    COWVector(COWVector&&) = default;
    {
 * SPDX-License-Identifier: BSD-2-Clause
    void append(T&& value)
    bool is_empty() const

    Vector<T> release() &&
};
            m_detail->m_members.clear();
    {
        if (m_detail->ref_count() > 1)


    void copy()
    {
        return m_detail->m_members.at(index);
    }
        copy();
        : m_detail(make_ref_counted<Detail>())
        copy();
    {
        if (m_detail->m_members.capacity() >= capacity)

    {
    {
template<typename T>
    {

        copy();

 * Copyright (c) 2021-2024, Ali Mohammad Pur <mpfard@serenityos.org>
        copy();
    Span<T> mutable_span()
private:
    void ensure_capacity(size_t capacity)

    size_t size() const
    {
    }
        return m_detail->m_members.last();
    }
 */
    }
    }
#include <AK/RefCounted.h>
    void extend(Vector<T>&& values)
    }
}
        copy();
    }
        return m_detail->m_members;
    T const& at(size_t index) const
        m_detail->m_members.extend(values.m_detail->m_members);

        return m_detail->m_members.capacity();
            return;
    {
    Span<T const> span() const { return m_detail->m_members; }



    }
        copy();
    T const& last() const
        m_detail->m_members.ensure_capacity(capacity);
    }
        copy();
        new_detail->m_members = m_detail->m_members;

    }

    COWVector& operator=(COWVector&&) = default;
        auto new_detail = make_ref_counted<Detail>();
#endif
        : m_detail(make_ref_counted<Detail>())
    template<typename... Args>
    {
    auto end() const { return m_detail->m_members.end(); }

    }
        copy();
    }
    }
        // We're handing out a mutable reference, so make sure we own the data exclusively.
    }
            return;
        return m_detail->m_members;

    NonnullRefPtr<Detail> m_detail;

        if (m_detail->ref_count() == 1)
    T& mutable_at(size_t index)

    void resize(size_t size)

using AK::COWVector;
        Vector<T> m_members;

    {

    {
    struct Detail : RefCounted<Detail> {
    }
    {


        return m_detail->m_members[index];
    }
