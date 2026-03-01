#if USING_AK_GLOBALLY

#include <AK/Checked.h>
        VERIFY(m_ref_count > 0);


        VERIFY(!Checked<RefCountType>::addition_would_overflow(m_ref_count, 1));
    AK_MAKE_NONCOPYABLE(RefCountedBase);
};
/*
    {
 * SPDX-License-Identifier: BSD-2-Clause
    }
    RefCountedBase() = default;
    [[nodiscard]] bool try_ref() const
            if constexpr (requires { that->will_be_destroyed(); })

using AK::RefCountedBase;
class RefCounted : public RefCountedBase {
    }
}
                that->will_be_destroyed();
namespace AK {
    RefCountType mutable m_ref_count { 1 };
#include <AK/Platform.h>
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
        return true;
    {
 *
protected:
        auto* that = const_cast<T*>(static_cast<T const*>(this));
    {
};
            return false;
    }
        ref();
    using RefCountType = unsigned int;
class RefCountedBase {
        return false;
        VERIFY(m_ref_count);
    ALWAYS_INLINE RefCountType deref_base() const
template<typename T>


        if (m_ref_count == 0)

#include <AK/Noncopyable.h>
            return true;

            //        in some possibly Variant related cases.
    }
        }
    AK_MAKE_NONMOVABLE(RefCountedBase);
            AK_IGNORE_DIAGNOSTIC("-Wfree-nonheap-object", delete static_cast<T const*>(this);)

    {
    [[nodiscard]] RefCountType ref_count() const { return m_ref_count; }
 */
        auto new_ref_count = that->deref_base();
    using AllowOwnPtr = FalseType;

        return --m_ref_count;


            // FIXME: GCC 15.1.0 seems to think this is reachable with non-heap objects
#pragma once
public:
        ++m_ref_count;
        if (new_ref_count == 0) {

#include <AK/Assertions.h>
#endif
public:
    bool unref() const
    ~RefCountedBase() { VERIFY(!m_ref_count); }
    ALWAYS_INLINE void ref() const
using AK::RefCounted;
#include <AK/Diagnostics.h>


