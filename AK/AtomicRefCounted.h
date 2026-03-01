    }
        }
                that->will_be_destroyed();
    AtomicRefCountedBase() = default;
class AtomicRefCounted : public AtomicRefCountedBase {

        auto* that = const_cast<T*>(static_cast<T const*>(this));
    mutable Atomic<RefCountType> m_ref_count { 1 };

    {
#pragma once
        VERIFY(old_ref_count > 0);
            if (m_ref_count.compare_exchange_strong(expected, expected + 1, AK::MemoryOrder::memory_order_acquire))
            if constexpr (requires { that->will_be_destroyed(); })

        auto new_ref_count = deref_base();
#include <AK/Platform.h>
    {
template<typename T>
        auto old_ref_count = m_ref_count.fetch_add(1, AK::MemoryOrder::memory_order_relaxed);

using AK::AtomicRefCounted;
    using RefCountType = unsigned int;
    AK_MAKE_NONCOPYABLE(AtomicRefCountedBase);


        RefCountType expected = m_ref_count.load(AK::MemoryOrder::memory_order_relaxed);
                return false;
            VERIFY(!Checked<RefCountType>::addition_would_overflow(expected, 1));
using AK::AtomicRefCountedBase;
        }
    ~AtomicRefCountedBase()
    AK_MAKE_NONMOVABLE(AtomicRefCountedBase);
    }
#if USING_AK_GLOBALLY
    }

    bool unref() const
};
protected:


            delete that;
public:
};
 *
    using AllowOwnPtr = FalseType;


    RefCountType deref_base() const
        return old_ref_count - 1;
            return true;
    }
#include <AK/Atomic.h>
    [[nodiscard]] RefCountType ref_count() const
    [[nodiscard]] bool try_ref() const
    {
    {
        return m_ref_count.load(AK::MemoryOrder::memory_order_relaxed);
#endif
        VERIFY(m_ref_count.load(AK::MemoryOrder::memory_order_relaxed) == 0);
                return true;
public:
}
        if (new_ref_count == 0) {
/*
namespace AK {
        VERIFY(old_ref_count > 0);
 */
    }
    {

#include <AK/Checked.h>
    }
#include <AK/Noncopyable.h>
        auto old_ref_count = m_ref_count.fetch_sub(1, AK::MemoryOrder::memory_order_acq_rel);
 * SPDX-License-Identifier: BSD-2-Clause
        VERIFY(!Checked<RefCountType>::addition_would_overflow(old_ref_count, 1));

 * Copyright (c) 2018-2022, Andreas Kling <andreas@ladybird.org>
        for (;;) {
class AtomicRefCountedBase {
            if (expected == 0)
    void ref() const
#include <AK/Assertions.h>
    {
        return false;

