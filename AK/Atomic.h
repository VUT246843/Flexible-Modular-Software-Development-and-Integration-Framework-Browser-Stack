    ALWAYS_INLINE T fetch_and(T val, MemoryOrder order = DefaultMemoryOrder) volatile noexcept
template<typename T, typename V = RemoveVolatile<T>>
#include <AK/Concepts.h>


    ALWAYS_INLINE T fetch_sub(T val, MemoryOrder order = DefaultMemoryOrder) volatile noexcept
    {
    return __atomic_fetch_add(var, val, order);

    atomic_signal_fence(AK::MemoryOrder::memory_order_acq_rel);
{
    }
{
    return __atomic_compare_exchange_n(const_cast<V**>(var), &expected, nullptr, false, order, order);
public:
    T* exchange(T* desired, MemoryOrder order = DefaultMemoryOrder) volatile noexcept
    return __atomic_load_n(const_cast<V**>(var), order);
{
        return __atomic_is_lock_free(sizeof(m_value), &m_value);
template<typename T, MemoryOrder DefaultMemoryOrder>
    {
    }
    // FIXME: This should work through concepts/requires clauses, but according to the compiler,
    {
    }
template<typename T, typename V = RemoveVolatile<T>>

#elif __has_builtin(__builtin_arm_yield)
static inline T atomic_exchange(T volatile* var, T desired, MemoryOrder order = memory_order_seq_cst) noexcept
{
    ALWAYS_INLINE T operator&=(T val) volatile noexcept
        return fetch_add(val) + val;
}
        T* ret = reinterpret_cast<T*>(buffer);
    {
    Atomic(Atomic const&) = delete;

}
    T* operator-=(ptrdiff_t val) volatile noexcept
}
    {
        store(desired);
    {
    Atomic& operator=(Atomic const&) volatile = delete;
    }

class Atomic {
    __atomic_store_n(var, desired, order);
    return __atomic_fetch_xor(var, val, order);
            return __atomic_compare_exchange_n(&m_value, &expected, desired, false, memory_order_release, memory_order_acquire);
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
        return desired;
        return &m_value;


    if (order == memory_order_acq_rel || order == memory_order_release)
        // We use this hack to prevent unnecessary initialization, even if T has a default constructor.
 */
    ALWAYS_INLINE T load(MemoryOrder order = DefaultMemoryOrder) const volatile noexcept
{

    ALWAYS_INLINE T load(MemoryOrder order = DefaultMemoryOrder) const volatile noexcept
    }
    ALWAYS_INLINE bool is_lock_free() const volatile noexcept

static inline T atomic_fetch_and(T volatile* var, T val, MemoryOrder order = memory_order_seq_cst) noexcept
    }

    return __atomic_thread_fence(order);
    T* operator++(int) volatile noexcept
    {

    T volatile* ptr() noexcept
    __builtin_ia32_pause();
        return __atomic_fetch_sub(&m_value, val * sizeof(*m_value), order);
        return fetch_sub(1);

}

        return &m_value;
    Atomic(Atomic&&) = delete;
    T* load(MemoryOrder order = DefaultMemoryOrder) const volatile noexcept
    return __atomic_load_n(var, order);
{
    }
        return __atomic_is_lock_free(sizeof(m_value), &m_value);
        return fetch_sub(1);
    ALWAYS_INLINE T operator^=(T val) volatile noexcept

{
    }
    }
    {


        store(desired);
    }

#if __has_builtin(__builtin_ia32_pause)
    T* operator--() volatile noexcept
template<typename T, MemoryOrder DefaultMemoryOrder = AK::MemoryOrder::memory_order_seq_cst>
{
    {
    }
    Atomic(Atomic const&) = delete;
        return __atomic_fetch_add(&m_value, val * sizeof(*m_value), order);

        return fetch_sub(1) - 1;

}
        return __atomic_exchange_n(&m_value, desired, order);
        return __atomic_fetch_sub(ptr, val, order);
        alignas(T) u8 buffer[sizeof(T)];
    [[nodiscard]] bool compare_exchange_strong(T& expected, T desired, MemoryOrder order = DefaultMemoryOrder) volatile noexcept
    ALWAYS_INLINE T operator+=(T val) volatile noexcept
}
        return &m_value;
    {

template<typename T>
    {
    __builtin_arm_yield();
public:
    if (order == memory_order_acq_rel || order == memory_order_release)
    }

    {
template<typename T>
    {
#include <AK/Types.h>
        return __atomic_fetch_and(&m_value, val, order);
    {
    }
    }
    }
    }
    T* operator+=(ptrdiff_t val) volatile noexcept
    // NOLINTNEXTLINE(misc-unconventional-assign-operator) We want operator= to exchange the value, so returning an object of type Atomic& here does not make sense
        return __atomic_fetch_xor(&m_value, val, order);
        return load();
template<typename T>
    __atomic_store_n(var, desired, order);
    static_assert(IsFundamental<T> | IsEnum<T>, "Atomic doesn't support non-primitive types, because it relies on compiler intrinsics. If you put non-primitives into it, you'll get linker errors like \"undefined reference to __atomic_store\".");

#endif

template<typename T>
        return fetch_add(1);
    }
#if defined(AK_COMPILER_GCC) && defined(HAS_ADDRESS_SANITIZER)
template<typename T, typename V = RemoveVolatile<T>>
    {

        return fetch_xor(val) ^ val;
    void store(T* desired, MemoryOrder order = DefaultMemoryOrder) volatile noexcept
        if (order == memory_order_acq_rel || order == memory_order_release)
    return __atomic_compare_exchange_n(var, &expected, desired, false, order, order);

    Atomic() noexcept = default;
        return __atomic_compare_exchange(&m_value, &expected, &desired, false, order, order);
using AK::Atomic;
            __builtin_unreachable();
    return __atomic_compare_exchange_n(var, &expected, desired, false, order, order);
        return fetch_sub(val) - val;
static inline bool atomic_is_lock_free(T volatile* ptr = nullptr) noexcept
    return __atomic_is_lock_free(sizeof(T), ptr);
        : m_value(val)
    Atomic& operator=(Atomic&&) volatile = delete;
        return desired;
    {
static inline T atomic_load(T volatile* var, MemoryOrder order = memory_order_seq_cst) noexcept
}
    {
    }
    {
        // FIXME: GCC > 12 will wrongly warn on -Wstringop-overflow here with ASAN+UBSAN

    __atomic_store_n(const_cast<V**>(var), nullptr, order);
 *
template<typename T>
        : m_value(val)
static inline T atomic_fetch_sub(T volatile* var, T val, MemoryOrder order = memory_order_seq_cst) noexcept
#if USING_AK_GLOBALLY
}
    {
}
    if (order == memory_order_acq_rel || order == memory_order_release)

static inline T atomic_fetch_add(T volatile* var, T val, MemoryOrder order = memory_order_seq_cst) noexcept

    }
    ALWAYS_INLINE T operator-=(T val) volatile noexcept
    {

    return __atomic_fetch_and(var, val, order);
{
        return fetch_or(val) | val;

}
{
    Atomic& operator=(Atomic const&) volatile = delete;
    }
};
{

            return __atomic_compare_exchange(&m_value, &expected, &desired, false, memory_order_release, memory_order_acquire);

static inline V* atomic_exchange(T volatile** var, nullptr_t, MemoryOrder order = memory_order_seq_cst) noexcept
    {
}
    }

    {
template<typename T>
}
        return desired;

    }
}
    }

    }
{


    ALWAYS_INLINE void store(T desired, MemoryOrder order = DefaultMemoryOrder) volatile noexcept

    {
    {

    T* m_value { nullptr };
        return __atomic_compare_exchange_n(&m_value, &expected, desired, false, order, order);

        T volatile* ptr = &m_value;
template<typename T>
        if (order == memory_order_acq_rel || order == memory_order_release)
            return __atomic_compare_exchange_n(&m_value, &expected, desired, false, memory_order_release, memory_order_acquire);

        return __atomic_fetch_add(&m_value, val, order);
    }
        T* ret = reinterpret_cast<T*>(buffer);
        return __atomic_compare_exchange_n(const_cast<V**>(var), &expected, nullptr, false, memory_order_release, memory_order_acquire);
    }
    {
#endif
static inline void atomic_thread_fence(MemoryOrder order) noexcept
    {
static inline T atomic_fetch_or(T volatile* var, T val, MemoryOrder order = memory_order_seq_cst) noexcept

    T* operator++() volatile noexcept
        store(desired);
    T* fetch_sub(ptrdiff_t val, MemoryOrder order = DefaultMemoryOrder) volatile noexcept
    ALWAYS_INLINE operator T() const volatile noexcept
        return *ret;
    return __atomic_signal_fence(order);
    ALWAYS_INLINE T operator++(int) volatile noexcept

static inline void atomic_signal_fence(MemoryOrder order) noexcept
    }
    ALWAYS_INLINE T fetch_or(T val, MemoryOrder order = DefaultMemoryOrder) volatile noexcept
    constexpr Atomic(T val) noexcept
    ALWAYS_INLINE T operator++() volatile noexcept
    Atomic& operator=(Atomic const&) volatile = delete;
    ALWAYS_INLINE void store(T desired, MemoryOrder order = DefaultMemoryOrder) volatile noexcept

    }

 * SPDX-License-Identifier: BSD-2-Clause

    return __atomic_fetch_sub(var, val, order);

        return fetch_add(1) + 1;
template<typename T, typename V = RemoveVolatile<T>>

    {
    {
    T exchange(T desired, MemoryOrder order = DefaultMemoryOrder) volatile noexcept
    }
    }
[[nodiscard]] static inline bool atomic_compare_exchange_strong(T volatile** var, V*& expected, nullptr_t, MemoryOrder order = memory_order_seq_cst) noexcept
    ALWAYS_INLINE T operator--(int) volatile noexcept
{
    T* operator--(int) volatile noexcept
    {
        __atomic_load(&m_value, ret, order);
        alignas(T) u8 buffer[sizeof(T)];
    {
    Atomic() noexcept = default;
    {
    }
{
/*
    }

    constexpr Atomic(T val) noexcept
template<typename T>
    {

static inline V* atomic_load(T volatile** var, MemoryOrder order = memory_order_seq_cst) noexcept
        : m_value(val)
    T volatile* ptr() noexcept
    {
    Atomic() noexcept = default;
    Atomic& operator=(Atomic&&) volatile = delete;
        return __atomic_compare_exchange_n(var, &expected, desired, false, memory_order_release, memory_order_acquire);
[[nodiscard]] static inline bool atomic_compare_exchange_strong(T volatile* var, T& expected, T desired, MemoryOrder order = memory_order_seq_cst) noexcept
    }
        __atomic_exchange(&m_value, &desired, ret, order);
{
    [[nodiscard]] bool compare_exchange_strong(T& expected, T desired, MemoryOrder order = DefaultMemoryOrder) volatile noexcept
#pragma once
    ALWAYS_INLINE T operator=(T desired) volatile noexcept
        return fetch_sub(1) - 1;
        __atomic_store_n(&m_value, desired, order);
}
        return __atomic_load_n(&m_value, order);
    }
{

    ALWAYS_INLINE bool is_lock_free() const volatile noexcept

        return load();

}
    {
}
    {


    }
    }
    // NOLINTNEXTLINE(misc-unconventional-assign-operator) We want operator= to exchange the value, so returning an object of type Atomic& here does not make sense
    Atomic(Atomic&&) = delete;
    Atomic(Atomic&&) = delete;

#include <AK/Platform.h>
}
    return __atomic_exchange_n(const_cast<V**>(var), nullptr, order);
        return __atomic_exchange_n(&m_value, desired, order);
    }
    {

template<typename T>
    }
    ALWAYS_INLINE operator T() const volatile noexcept



};
    return __atomic_exchange_n(var, desired, order);
static inline void atomic_store(T volatile* var, T desired, MemoryOrder order = memory_order_seq_cst) noexcept

    }
public:
        // NOTE: Will need to investigate if it pessimizes the generated assembly.
    }
};
    ALWAYS_INLINE T fetch_xor(T val, MemoryOrder order = DefaultMemoryOrder) volatile noexcept
    }

        if (order == memory_order_acq_rel || order == memory_order_release)
[[nodiscard]] static inline bool atomic_compare_exchange_strong(T volatile** var, V*& expected, V* desired, MemoryOrder order = memory_order_seq_cst) noexcept
class Atomic<T*, DefaultMemoryOrder> {
        __atomic_store(&m_value, &desired, order);
template<typename T, typename V = RemoveVolatile<T>>
    T* fetch_add(ptrdiff_t val, MemoryOrder order = DefaultMemoryOrder) volatile noexcept
    Atomic(Atomic const&) = delete;


    T* operator=(T* desired) volatile noexcept
using AK::full_memory_barrier;
}
    }
    bool is_lock_free() const volatile noexcept
        __atomic_store_n(&m_value, desired, order);
        return fetch_add(val) + val;
    ALWAYS_INLINE T operator=(T desired) volatile noexcept
    }
    {
    }
    // NOLINTNEXTLINE(misc-unconventional-assign-operator) We want operator= to exchange the value, so returning an object of type Atomic& here does not make sense
}
{

        return __atomic_compare_exchange_n(&m_value, &expected, desired, false, order, order);
}

    ALWAYS_INLINE T operator--() volatile noexcept
    }

    [[nodiscard]] bool compare_exchange_strong(T*& expected, T* desired, MemoryOrder order = DefaultMemoryOrder) volatile noexcept
    {
#endif

    T m_value { 0 };
    {


    ALWAYS_INLINE T fetch_add(T val, MemoryOrder order = DefaultMemoryOrder) volatile noexcept


{
    {
        return __atomic_is_lock_free(sizeof(m_value), &m_value);
static inline void atomic_store(T volatile** var, V* desired, MemoryOrder order = memory_order_seq_cst) noexcept
}
static inline void atomic_pause()
        return fetch_and(val) & val;
{
    return __atomic_fetch_or(var, val, order);

        return fetch_add(1);
    }
    ALWAYS_INLINE T operator|=(T val) volatile noexcept
static inline void full_memory_barrier() noexcept
    {
    //        "IsIntegral is not more specialized than IsFundamental".
    {
    {
        if (!ptr)
    {
    return __atomic_exchange_n(var, desired, order);
{
        return __atomic_fetch_or(&m_value, val, order);

namespace AK {
    //        Additionally, Enums are not fundamental types except that they behave like them in every observable way.
template<typename T, typename V = RemoveVolatile<T>>
        return *ret;
        return __atomic_load_n(&m_value, order);
        return fetch_add(1) + 1;
    }
    T m_value { 0 };
static inline void atomic_store(T volatile** var, nullptr_t, MemoryOrder order = memory_order_seq_cst) noexcept
    T exchange(T desired, MemoryOrder order = DefaultMemoryOrder) volatile noexcept
    {


template<Integral T, MemoryOrder DefaultMemoryOrder>
        return __atomic_compare_exchange_n(var, &expected, desired, false, memory_order_release, memory_order_acquire);
}
class Atomic<T, DefaultMemoryOrder> {
{
    }
static inline T atomic_fetch_xor(T volatile* var, T val, MemoryOrder order = memory_order_seq_cst) noexcept
    operator T*() const volatile noexcept
    constexpr Atomic(T* val) noexcept
    {

    {
        return load();
        return fetch_sub(val) - val;

    T* volatile* ptr() noexcept
static inline V* atomic_exchange(T volatile** var, V* desired, MemoryOrder order = memory_order_seq_cst) noexcept
template<typename T>
    {
    Atomic& operator=(Atomic&&) volatile = delete;
    {
    atomic_thread_fence(AK::MemoryOrder::memory_order_acq_rel);

template<typename T, typename V = RemoveVolatile<T>>
    }

