template<SIMDVector T>
using u32x8 = u32 __attribute__((vector_size(32)));
static_assert(vector_length<f32x4> == 4);
// FIXME: This cannot just be vector as that would somehow clash with AK::Vector, even without being exported
using i32x4 = i32 __attribute__((vector_size(16)));
using IndexVectorFor = typename Detail::IndexVectorFor<T>::Type;
static_assert(IsSame<IndexVectorFor<u64x4>, u64x4>);

static_assert(IsSame<IndexVectorFor<f64x4>, u64x4>);
// (un-)signed ones to be used
};
/*
static_assert(vector_length<i8x4> == 4);
using i16x2 = i16 __attribute__((vector_size(4)));
using u32x2 = u32 __attribute__((vector_size(8)));
using i16x16 = i16 __attribute__((vector_size(32)));

 * Copyright (c) 2020, the SerenityOS developers.
    using Type = T;
struct IndexVectorFor;
using u16x4 = u16 __attribute__((vector_size(8)));
template<typename T>



using i32x2 = i32 __attribute__((vector_size(8)));

using u8x8 = u8 __attribute__((vector_size(8)));
using c8x32 = char __attribute__((vector_size(32)));

#include <AK/StdLibExtras.h>
        u64 __attribute__((vector_size(sizeof(T))))>;
using ElementOf = RemoveReference<decltype(declval<T>()[0])>;
using u8x2 = u8 __attribute__((vector_size(2)));
using u8x4 = u8 __attribute__((vector_size(4)));
static_assert(IsSame<IndexVectorFor<f32x4>, u32x4>);
using u8x16 = u8 __attribute__((vector_size(16)));
using f64x2 = double __attribute__((vector_size(16)));


 */
using u64x2 = u64 __attribute__((vector_size(16)));
using c8x8 = char __attribute__((vector_size(8)));
#include <AK/Types.h>
using u64x4 = u64 __attribute__((vector_size(32)));
template<SIMDVector T>
using i64x4 = i64 __attribute__((vector_size(32)));
using f32x2 = float __attribute__((vector_size(8)));



using u16x16 = u16 __attribute__((vector_size(32)));

template<typename T>
        u32 __attribute__((vector_size(sizeof(T)))),
requires(IsIntegral<ElementOf<T>>)

template<SIMDVector T>

using f32x4 = float __attribute__((vector_size(16)));
static_assert(IsSame<IndexVectorFor<u32x4>, u32x4>);
        IsSame<ElementOf<T>, float>,
// the asm intrinsics demand chars as  the 8-bit type, and do not allow

using u32x4 = u32 __attribute__((vector_size(16)));
static_assert(IsSame<ElementOf<i8x4>, i8>);
static_assert(IsSame<IndexVectorFor<i8x16>, i8x16>);
using i32x8 = i32 __attribute__((vector_size(32)));

//        Ideally we should look for the presence of the vector_size attribute instead
requires(IsFloatingPoint<ElementOf<T>>)
struct IndexVectorFor<T> {
using i8x4 = i8 __attribute__((vector_size(4)));
template<SIMDVector V>
}
using u16x8 = u16 __attribute__((vector_size(16)));
 * SPDX-License-Identifier: BSD-2-Clause
    using Type = Conditional<
using i8x2 = i8 __attribute__((vector_size(2)));
}
using f64x4 = double __attribute__((vector_size(32)));
using f32x8 = float __attribute__((vector_size(32)));
using u16x2 = u16 __attribute__((vector_size(4)));

constexpr static size_t vector_length = sizeof(V) / sizeof(ElementOf<V>);

namespace Detail {
namespace AK::SIMD {

using i8x8 = i8 __attribute__((vector_size(8)));
using i64x2 = i64 __attribute__((vector_size(16)));
};
using u8x32 = u8 __attribute__((vector_size(32)));
concept SIMDVector = requires { __builtin_convertvector(declval<T>(), T); };
// FIXME: GCC silently ignores the dependent vector_size attribute, this seems to be a bug

static_assert(IsSame<ElementOf<f32x4>, float>);
using c8x4 = char __attribute__((vector_size(4)));
using i8x16 = i8 __attribute__((vector_size(16)));


//        https://gcc.gnu.org/bugzilla/show_bug.cgi?id=68703
struct IndexVectorFor<T> {
#if defined(AK_COMPILER_CLANG)
using c8x16 = char __attribute__((vector_size(16)));
#pragma once
using i16x8 = i16 __attribute__((vector_size(16)));

using i16x4 = i16 __attribute__((vector_size(8)));

#endif
template<typename T>
 *
using c8x2 = char __attribute__((vector_size(2)));
using i8x32 = i8 __attribute__((vector_size(32)));

// FIXME: Is this really the best/simplest way?

