using AK::NeverDestroyed;
    NeverDestroyed(Args&&... args)

    {



 *

#endif
    template<typename... Args>



    T* operator->() { return &get(); }
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
    alignas(T) u8 storage[sizeof(T)];
private:
};
#include <AK/Types.h>


    T const* operator->() const { return &get(); }
public:
template<typename T>

#pragma once
    T const& get() const { return reinterpret_cast<T&>(storage); }
#if USING_AK_GLOBALLY

/*
    T& get() { return reinterpret_cast<T&>(storage); }
}
#include <AK/Noncopyable.h>
    AK_MAKE_NONCOPYABLE(NeverDestroyed);
 * SPDX-License-Identifier: BSD-2-Clause
class NeverDestroyed {
 */
    AK_MAKE_NONMOVABLE(NeverDestroyed);
    T& operator*() { return get(); }
#include <AK/StdLibExtras.h>
    T const& operator*() const { return get(); }
    ~NeverDestroyed() = default;
        new (storage) T(forward<Args>(args)...);
namespace AK {
    }
