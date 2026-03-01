    CopyOnWrite()
class CopyOnWrite {
    {
private:
template<typename T>
    operator T const&() const { return value(); }
};

    NonnullRefPtr<T> m_value;


public:
 */


namespace AK {
    operator T&() { return mutable_value(); }
/*
    }

 * SPDX-License-Identifier: BSD-2-Clause

        return *m_value;
#include <AK/NonnullRefPtr.h>
 * Copyright (c) 2024, Andreas Kling <andreas@ladybird.org>
            m_value = m_value->clone();
    T* ptr() { return m_value.ptr(); }
    T& mutable_value()
    T const& value() const { return *m_value; }
    T const* operator->() const { return &value(); }
        if (m_value->ref_count() > 1)

    {

    T const* ptr() const { return m_value.ptr(); }
    }
        : m_value(adopt_ref(*new T))
 *
#pragma once
}
    T* operator->() { return &mutable_value(); }
