
using u32 = __UINT32_TYPE__;
    FlatPtr value = b;
struct __MakeSigned<long long> {
 * SPDX-License-Identifier: BSD-2-Clause
struct __Conditional<false, TrueType, FalseType> {
using uint64_t = u64;
template<>
struct __MakeSigned<short> {
template<bool condition, class TrueType, class FalseType>
using int64_t = i64;
}
{
template<>
#if __LDBL_MANT_DIG__ == 64 && __LDBL_MAX_EXP__ == 16384
static constexpr FlatPtr explode_byte(u8 b)

{
};
struct __MakeSigned<unsigned short> {
using pid_t = int;
struct __MakeSigned<unsigned long long> {


using AK::TriState;
};

struct __MakeSigned<char> {
using i64 = __INT64_TYPE__;
    memory_order_consume = __ATOMIC_CONSUME,
};


#    define AK_HAS_FLOAT_128 1
using nullptr_t = AK_REPLACED_STD_NAMESPACE::nullptr_t;
struct __MakeSigned<unsigned long> {
template<>
}
constexpr size_t align_down_to(size_t const value, size_t const alignment)
template<>
constexpr u64 MiB = KiB * KiB;
    using Type = short;
};
    using Type = int;

#if USING_AK_GLOBALLY
};
static_assert(explode_byte(0xff) == static_cast<FlatPtr>(0xffffffffffffffffull));
};
    using Type = short;
};
template<bool condition, class TrueType, class FalseType>

using uint16_t = u16;
using AK::nullptr_t;
inline void* to_handle(int fd)
constexpr u64 TiB = KiB * KiB * KiB * KiB;


using ssize_t = AK::Detail::MakeSigned<size_t>;

#include <AK/Platform.h>
    return reinterpret_cast<void*>(static_cast<intptr_t>(fd));
    else if constexpr (sizeof(FlatPtr) == 8)
constexpr u64 GiB = KiB * KiB * KiB;
constexpr u64 PiB = KiB * KiB * KiB * KiB * KiB;
}
static_assert(explode_byte(0x7f) == static_cast<FlatPtr>(0x7f7f7f7f7f7f7f7full));
};

using int8_t = i8;
    return (value + (alignment - 1)) & ~(alignment - 1);
#pragma once
 */
template<>
 *
static_assert(__FLT_MANT_DIG__ == 24 && __FLT_MAX_EXP__ == 128);
#endif
// and Types.h must not include StdLibExtras.h to avoid circular dependencies.
        return value << 56 | value << 48 | value << 40 | value << 32 | value << 24 | value << 16 | value << 8 | value;
template<>
    memory_order_seq_cst = __ATOMIC_SEQ_CST
    if constexpr (sizeof(FlatPtr) == 4)
// MakeSigned<> is here instead of in StdLibExtras.h because it's used in the definition of size_t and ssize_t
{
struct __MakeSigned<long> {
using f16 = _Float16;
using u8 = __UINT8_TYPE__;
};
template<>

#    ifdef AK_OS_WINDOWS
        return value << 24 | value << 16 | value << 8 | value;
struct __MakeSigned<unsigned int> {
struct __MakeSigned<unsigned char> {
using FlatPtr = AK::Detail::Conditional<sizeof(void*) == 8, u64, u32>;
template<>
    using Type = long;
    using Type = long long;
using nullptr_t = decltype(nullptr);

using uint32_t = u32;

using int16_t = i16;

#endif
    memory_order_release = __ATOMIC_RELEASE,

namespace AK_REPLACED_STD_NAMESPACE { // NOLINT(cert-dcl58-cpp) nullptr_t must be in ::std:: for some analysis tools
    True,

    memory_order_relaxed = __ATOMIC_RELAXED,
#    endif
}

static_assert(explode_byte(0x80) == static_cast<FlatPtr>(0x8080808080808080ull));

namespace AK {
// Conditional<> is here instead of in StdLibExtras.h because it's used in the definition of FlatPtr
};
using AK::to_fd;
using AK::align_down_to;
constexpr size_t align_up_to(size_t const value, size_t const alignment)

enum class [[nodiscard]] TriState : u8 {
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
};
    Unknown
struct __Conditional {
    return value & ~(alignment - 1);
};
using i16 = __INT16_TYPE__;
    return reinterpret_cast<intptr_t>(handle);
#    if defined(AK_OS_WINDOWS)

    using Type = TrueType;
using u16 = __UINT16_TYPE__;
#endif
using f64 = double;
inline int to_fd(void* handle)
using Conditional = typename __Conditional<condition, TrueType, FalseType>::Type;

using f32 = float;
using f128 = long double;
#endif
namespace AK::Detail {

using pid_t = int;
    memory_order_acq_rel = __ATOMIC_ACQ_REL,
// and Types.h must not include StdLibExtras.h to avoid circular dependencies.
#elif __LDBL_MANT_DIG__ == 113 && __LDBL_MAX_EXP__ == 16384
template<>
{
enum MemoryOrder {
using ssize_t = AK::Detail::MakeSigned<size_t>;

template<>
static_assert(__DBL_MANT_DIG__ == 53 && __DBL_MAX_EXP__ == 1024);

using u64 = __UINT64_TYPE__;
    using Type = long;
using int32_t = i32;
using mode_t = unsigned short;
};
};
}
using AK::explode_byte;
#    include <stdint.h>
    using Type = FalseType;
    using Type = int;
using ptrdiff_t = __PTRDIFF_TYPE__;
#ifdef AK_OS_SERENITY

    using Type = char;

using intptr_t = __INTPTR_TYPE__;

using i8 = __INT8_TYPE__;
    using Type = signed char;
#    define AK_HAS_FLOAT_80 1
static_assert(explode_byte(0) == 0);
template<>
struct __MakeSigned<int> {
#ifdef AK_OS_WINDOWS
#else

    using Type = void;
    memory_order_acquire = __ATOMIC_ACQUIRE,

};

#    include <stddef.h>

using uintptr_t = __UINTPTR_TYPE__;
static_assert(__FLT16_MANT_DIG__ == 11 && __FLT16_MAX_EXP__ == 16);
using size_t = __SIZE_TYPE__;

}
    using Type = long long;
}
using AK::align_up_to;

};
}
using AK::to_handle;
template<typename T>
template<typename T>
using AK::MemoryOrder;
    False,

using f80 = long double;
using i32 = __INT32_TYPE__;
using MakeSigned = typename __MakeSigned<T>::Type;
struct __MakeSigned {
struct __MakeSigned<signed char> {

template<class TrueType, class FalseType>
using uint8_t = u8;
{
#    include <sys/types.h>
/*

    using Type = char;
constexpr u64 EiB = KiB * KiB * KiB * KiB * KiB * KiB;
#    endif
constexpr u64 KiB = 1024;
