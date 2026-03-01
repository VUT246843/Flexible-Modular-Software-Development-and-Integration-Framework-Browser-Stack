            return m_handle.template get<NonnullOwnPtr<T>>();
    using Handle = Variant<NonnullOwnPtr<HT>, HT*>;
    template<typename F>
    }

        else
};
    }
    {

    {
    {
    MaybeOwned(NonnullOwnPtr<U> handle)
#endif
template<typename T>

            return variant.template get<U*>();
#if USING_AK_GLOBALLY
    }
 * SPDX-License-Identifier: BSD-2-Clause
namespace AK {
private:
    MaybeOwned& operator=(MaybeOwned&&) = default;
    // which may not always be intended.


#include <AK/NonnullOwnPtr.h>
    Handle<T> m_handle;
 */
    template<DerivedFrom<T> U>
using AK::MaybeOwned;
    MaybeOwned(MaybeOwned&&) = default;
    }
        : m_handle(downcast<U, T>(move(other.m_handle)))
        : m_handle(&handle)
    T const* ptr() const
    T const* operator->() const { return ptr(); }

        : m_handle(static_cast<NonnullOwnPtr<T>&&>(move(handle)))
        else
    template<typename HT>
    T* ptr()
            return m_handle.template get<NonnullOwnPtr<T>>();

    friend class MaybeOwned;
    Handle<D> downcast(Handle<U>&& variant)
#include <AK/Variant.h>
    }

    // This is made `explicit` to not accidentally create a non-owning MaybeOwned,
    {
    {
}
public:
        if (variant.template has<U*>())
    explicit MaybeOwned(T& handle)

            return m_handle.template get<T*>();
 * Copyright (c) 2022, Tim Schumacher <timschumi@gmx.de>
        if (m_handle.template has<T*>())


/*



    {
    AK_MAKE_NONCOPYABLE(MaybeOwned);
    }
            return static_cast<NonnullOwnPtr<T>&&>(move(variant.template get<NonnullOwnPtr<U>>()));
    template<typename U, typename D>
class MaybeOwned {

        if (m_handle.template has<T*>())

    T* operator->() { return ptr(); }

 *
    bool is_owned() const { return m_handle.template has<NonnullOwnPtr<T>>(); }
    MaybeOwned(MaybeOwned<U>&& other)
        else
    template<DerivedFrom<T> U>
    T const& operator*() const { return *ptr(); }


            return m_handle.template get<T*>();
    T& operator*() { return *ptr(); }
#pragma once
