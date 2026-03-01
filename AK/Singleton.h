
    {
        return new T();
public:

namespace AK {
#ifndef AK_OS_SERENITY
    }
    operator T&() const
                    obj_var.store(obj, AK::memory_order_release);
    {
                obj = obj_var.load(AK::memory_order_acquire);
#endif
};
// Forward declare to avoid pulling Windows.h into every file in existence.
            }
    operator T*() const
#else

/*
    }
        return obj;
            // Someone else was faster, wait until they're done
    {
            while (obj == (T*)0x1) {
        return *ptr();
    }
    {
            // If this is the first time, see if we get to initialize it
            }
#include <AK/Atomic.h>
                sched_yield();
 * Copyright (c) 2020, the SerenityOS developers.
struct SingletonInstanceCreator {
                VERIFY(obj != nullptr);
                if (obj == nullptr && obj_var.compare_exchange_strong(obj, (T*)0x1, AK::memory_order_acq_rel)) {
};
    }
    }
}
    {
    static T* create()

            if constexpr (allow_create) {
#if defined(AK_OS_WINDOWS)

#else

        return *ptr();
 * SPDX-License-Identifier: BSD-2-Clause
    {
    Singleton() = default;
    T* operator->() const
        ptr();
    {
        T* obj = m_obj.load(AK::MemoryOrder::memory_order_consume);

template<typename T>
    template<bool allow_create = true>
    }
    {
    static T* get(Atomic<T*>& obj_var)
    bool is_initialized() const
    {
    T& operator*() const

        return ptr();

        return FlatPtr(obj) > 0x1;
                    return obj;
                }
                // We should always return an instance if we allow creating one
private:

    mutable Atomic<T*> m_obj { nullptr };
    }
#    include <new>
using AK::Singleton;
#include <AK/Assertions.h>
    }

#include <AK/Noncopyable.h>
#endif
    void ensure_instance()
                    // We're the first one

    AK_MAKE_NONMOVABLE(Singleton);
            }

 *

    T* ptr() const
template<typename T, T* (*InitFunction)() = SingletonInstanceCreator<T>::create>
        return ptr();
        if (FlatPtr(obj) <= 0x1) {
            if constexpr (allow_create) {
#endif
#pragma once
                Sleep(0);

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
    AK_MAKE_NONCOPYABLE(Singleton);
        T* obj = obj_var.load(AK::memory_order_acquire);

        return get(m_obj);
 */
    }
class Singleton {
#ifdef AK_OS_WINDOWS
            VERIFY(obj != (T*)0x1);
#endif
                    obj = InitFunction();
#if USING_AK_GLOBALLY

#    include <sched.h>

        }
