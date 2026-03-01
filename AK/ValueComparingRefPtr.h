    bool operator==(nullptr_t) const
 * Copyright (c) 2022-2023, MacDue <macdue@dueutil.tech>
    ValueComparingRefPtr(RefPtr<T> const& other)

    }
        return this->ptr() == other.ptr() || (this->ptr() && other.ptr() && this->ptr()->equals(*other));

        return this->ptr() == other.ptr() || (this->ptr() && this->ptr()->equals(*other));
    }
 *
    template<typename U>

    }

    {
        : NonnullRefPtr<T>(other)

    using RefPtr<T>::RefPtr;
        return this->is_null();
/*

    }
template<typename T>
        : RefPtr<T>(move(other))
#pragma once
 * SPDX-License-Identifier: BSD-2-Clause

private:
struct ValueComparingNonnullRefPtr : public NonnullRefPtr<T> {
    using RefPtr<T>::operator==;
    {

    {

        : NonnullRefPtr<T>(move(other))

    {

    bool operator==(ValueComparingNonnullRefPtr const& other) const
 */
    ValueComparingNonnullRefPtr(NonnullRefPtr<T> const& other)

    {
#include <AK/RefPtr.h>
    }
    {
    }
namespace AK {
};
template<typename T>
private:
    bool operator==(ValueComparingNonnullRefPtr<U> const& other) const
    }
    ValueComparingNonnullRefPtr(NonnullRefPtr<T>&& other)


    {
        return this->ptr() == other.ptr() || this->ptr()->equals(*other);
    {
    using NonnullRefPtr<T>::operator==;


    using NonnullRefPtr<T>::NonnullRefPtr;
    bool operator==(ValueComparingRefPtr const& other) const
};
}
struct ValueComparingRefPtr : public RefPtr<T> {
        : RefPtr<T>(other)
    }
    ValueComparingRefPtr(RefPtr<T>&& other)
