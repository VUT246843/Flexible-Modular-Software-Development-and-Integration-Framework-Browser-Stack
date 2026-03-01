}
    int bits = maskbits(mask);
ALWAYS_INLINE static bool any(i32x4 mask)
{
ALWAYS_INLINE static i32x4 to_i32x4(TSrc v)
    return u32x4 {

ALWAYS_INLINE static u16x4 to_u16x4(TSrc v)


    __builtin_memcpy(&v, a, sizeof(VectorType));
}
        bits & 1 ? *a : 0u,
ALWAYS_INLINE static i32x4 load4_masked(u8 const* a, u8 const* b, u8 const* c, u8 const* d, i32x4 mask)

        bits & 4 ? *c : 0u,
            static_cast<Element>(__builtin_bswap16(static_cast<u16>(a[Idx])))...
{
    // 2. Selectively set out of bounds values to 0
            bit_cast<BytesVector>(a),
    return f32x4 { *a, *b, *c, *d };
    // Note: - instead of _ to make the linter happy, as SIMD-DEBUG does not (yet) exist
        bits & 8 ? *d : 0,
}
{
    //       On ArmV8, `tbl` inserts a zero if the control byte is out of bounds in general
{
{

template<typename TSrc>

        return T {
ALWAYS_INLINE static f32x4 to_f32x4(TSrc v)
ALWAYS_INLINE static T item_reverse_impl(T a, IndexSequence<Idx...>)
namespace Detail {

{
    return Detail::shuffle_impl(a, control, MakeIndexSequence<vector_length<T>>());
        bits & 2 ? *b : 0u,
#pragma GCC diagnostic pop
    // FIXME: We could recreate the bit mask Clang uses for the select for u32 and u16
ALWAYS_INLINE static u32x4 load4(u32 const* a, u32 const* b, u32 const* c, u32 const* d)


ALWAYS_INLINE static T byte_reverse(T a)

        return T {

    static_assert(sizeof...(Idx) == vector_length<T>);
// Shuffle
}
    using BytesVector = Conditional<sizeof(T) == 2, u8x2, Conditional<sizeof(T) == 4, u8x4, Conditional<sizeof(T) == 8, u8x8, Conditional<sizeof(T) == 16, u8x16, Conditional<sizeof(T) == 32, u8x32, void>>>>>;
    return i32x4 { i, i, i, i };
 * Copyright (c) 2021, Stephan Unverwerth <s.unverwerth@serenityos.org>
    *c = v[2];
// SIMD Vector Expansion
    return Detail::shuffle_or_0_impl(a, control, MakeIndexSequence<vector_length<T>>());

        *b = v[1];

        };

ALWAYS_INLINE static T shuffle_impl(T a, Control control, IndexSequence<Idx...>)

}
ALWAYS_INLINE static void store4(VectorType v, UnderlyingType* a, UnderlyingType* b, UnderlyingType* c, UnderlyingType* d)
ALWAYS_INLINE static void store4_masked(VectorType v, UnderlyingType* a, UnderlyingType* b, UnderlyingType* c, UnderlyingType* d, i32x4 mask)
}
template<SIMDVector VectorType>
    };
[[clang::no_sanitize("undefined")]]
template<SIMDVector T>
    return T {
ALWAYS_INLINE static T item_reverse(T a)
// FIXME: Shuffles only work with integral types for now
    return __builtin_convertvector(v, f32x4);
    };
template<SIMDVector T, size_t... Idx>
template<typename TSrc>
    return maskbits(mask) == 0;
template<typename VectorType, typename UnderlyingType = decltype(declval<VectorType>()[0])>
        return __builtin_shuffle(a, control);
    if (bits & 2)
{
    int bits = maskbits(mask);
    // FIXME: Does this generate the right instructions?
ALWAYS_INLINE static constexpr f32x4 expand4(float f)

}
#pragma GCC diagnostic push
    return __builtin_convertvector(v, u32x4);
}

ALWAYS_INLINE static u32x4 to_u32x4(TSrc v)
    control |= ~((control >= 0) & (control < N));
    // Note: For u64x2 Clang seems to always unroll the compare instead of doing the fancy `phufb`
ALWAYS_INLINE static T shuffle(T a, IndexVectorFor<T> control)
template<SIMDVector T>
        a[control[Idx]]...
            static_cast<Element>(__builtin_bswap64(static_cast<u64>(a[Idx])))...
#endif
        bits & 2 ? *b : 0.f,
}
template<SIMDVector VectorType>
    //        control = control * explode_byte(sizeof(E)) + 0x03020100;
        bits & 1 ? *a : 0,


{
    // Note: Clang successfully optimizes this to a few instructions on x86-ssse3, GCC does not
ALWAYS_INLINE static T byte_reverse_impl(T a, IndexSequence<Idx...>)
{
// Casting
ALWAYS_INLINE static constexpr i32x4 expand4(i32 i)


    //       and is more powerful than the other two as it is able to use bigger item widths than a byte
    __builtin_memcpy(a, &v, sizeof(VectorType));
#pragma GCC diagnostic ignored "-Wpsabi"
}
}
}

{
        bits & 8 ? *d : 0.f,
    if constexpr (__has_builtin(__builtin_shuffle))
    // If you hit this verify and want a 0 in these cases instead, use shuffle_or_0
        bits & 8 ? *d : 0u,
}
ALWAYS_INLINE static constexpr u32x4 expand4(u32 u)
/*
    constexpr size_t N = vector_length<T>;
template<SIMDVector T>
    return maskbits(mask) != 0;
    *b = v[1];

}
}
// are static and should never be visible from outside the translation unit that includes this header.
{
{
ALWAYS_INLINE static u32x4 load4_masked(u32 const* a, u32 const* b, u32 const* c, u32 const* d, i32x4 mask)
{
#include <AK/Concepts.h>
}
        *a = v[0];
#pragma once
ALWAYS_INLINE static i32 maskbits(i32x4 mask)

#endif
    static_assert(sizeof(BytesVector) == sizeof(T));

        static_assert(DependentFalse<T>);
    return T {
ALWAYS_INLINE static VectorType load_unaligned(void const* a)

{
    return __builtin_convertvector(v, u8x4);
ALWAYS_INLINE static bool none(i32x4 mask)
{
template<SIMDVector T, size_t... Idx>
    if (bits & 1)


}
    return v;
    return bit_cast<T>(
// Functions returning vectors or accepting vector arguments have different calling conventions
    };
    return i32x4 {
            static_cast<Element>(__builtin_bswap32(static_cast<u32>(a[Idx])))...
template<typename TSrc>
    if (bits & 4)
    //       Vector Optimizations/Instruction-Selection on ArmV8 seem to not be as powerful as of Clang18
        return a;
    } else {
}
    return f32x4 {
}
template<typename VectorType, typename UnderlyingType = decltype(declval<VectorType>()[0])>
}
ALWAYS_INLINE static T elementwise_byte_reverse(T a)
 * SPDX-License-Identifier: BSD-2-Clause
{
    // Note: Vector compares result in bitmasks, aka all 1s or all 0s per element
    // __builtin_shuffle is only available with GCC, and has quite good codegen
        *d = v[3];
ALWAYS_INLINE static T shuffle_or_0_impl(T a, Control control, IndexSequence<Idx...>)
// FIXME: AppleClang somehow unconditionally executes the `a[control[Idx]]` path,
    return f32x4 { f, f, f, f };
    constexpr Conditional<IsSigned<ElementOf<Control>>, ssize_t, size_t> N = vector_length<T>;
    if constexpr (sizeof(Element) == 1) {
 */
        return vector;
    if constexpr (__has_builtin(__builtin_shuffle)) {
ALWAYS_INLINE static T elementwise_byte_reverse_impl(T a, IndexSequence<Idx...>)

//        This leads to a presumably out of bounds access, which is UB

template<typename TSrc>
{
// depending on whether the target architecture supports SSE or not. GCC generates warning "psabi"

{

        auto vector = __builtin_shuffle(a, control);
}
    return __builtin_convertvector(v, i32x4);
    }
            vector[i] = control[i] < 0 || control[i] >= N ? 0 : vector[i];
    return __builtin_convertvector(v, u16x4);
        __builtin_shufflevector(
    return __builtin_shufflevector(a, a, N - 1 - Idx...);
namespace AK::SIMD {
    // Note: On x86-ssse3, `pshufb` inserts a zero if the control byte has the highest bit set
    using E = ElementOf<T>;
#ifdef AK_COMPILER_CLANG
        bits & 4 ? *c : 0.f,
ALWAYS_INLINE static T shuffle_or_0(T a, IndexVectorFor<T> control)
    return Detail::byte_reverse_impl(a, MakeIndexSequence<sizeof(T)>());
}
{

{

template<SIMDVector T, size_t... Idx>
        *c = v[2];
    };
template<SIMDVector T>
    //        return (T)shuffle_unchecked(Bytes(a), Bytes(control));
    return count_lut[maskbits(mask)];
        bits & 4 ? *c : 0,
    };

    // Note: This is done so that  the optimization mentioned down below works
}
    constexpr static int count_lut[16] { 0, 1, 1, 2, 1, 2, 2, 3, 1, 2, 2, 3, 2, 3, 3, 4 };
    //       On RiscV `vrgather.vv` inserts a 0 if the control index is out of bounds
}
//        As a side note UBsan makes a total mess of the codegen anyway
            bit_cast<BytesVector>(a),

// Masking
            N - 1 - Idx...));
// Load / Store

        };
#include <AK/SIMD.h>


    // FIXME: Maybe make the VERIFYs optional, eg on SIMD-DEBUG, to avoid the overhead in performance oriented users, like LibWasm::SIMD
        ((E)(control[Idx] != ~0 ? a[control[Idx]] : 0))...
        bits & 2 ? *b : 0,
template<SIMDVector T>
template<SIMDVector T, SIMDVector Control, size_t... Idx>
    return Detail::item_reverse_impl(a, MakeIndexSequence<vector_length<T>>());
        for (size_t i = 0; i < N; ++i)

#else
        };
    *d = v[3];
{
template<SIMDVector T, SIMDVector Control, size_t... Idx>

    } else if constexpr (sizeof(Element) == 2) {
#include <AK/BitCast.h>
    return __builtin_ia32_movmskps((f32x4)mask);
 *
{
    return u32x4 { *a, *b, *c, *d };
    // 1. Set all out of bounds values to ~0
{
{
    }


ALWAYS_INLINE static u8x4 to_u8x4(TSrc v)


        bits & 1 ? *a : 0.f,

    constexpr Conditional<IsSigned<ElementOf<Control>>, ssize_t, size_t> N = vector_length<T>;
}
    //        https://gcc.gnu.org/bugzilla/show_bug.cgi?id=68703
//        Reenable the sanitizer once this is fixed
    constexpr size_t N = sizeof(T);
}
// when compiling for non-SSE architectures. We disable this warning because these functions
#if defined(__SSE__)
    return u32x4 { u, u, u, u };
}
{
ALWAYS_INLINE static f32x4 load4(float const* a, float const* b, float const* c, float const* d)
    int bits = maskbits(mask);
{
    return maskbits(mask) == 15;
ALWAYS_INLINE static f32x4 load4_masked(float const* a, float const* b, float const* c, float const* d, i32x4 mask)
ALWAYS_INLINE static void store_unaligned(void* a, VectorType const& v)
    //        Hence this giant conditional
    using Element = ElementOf<T>;
}
    return ((mask[0] & 0x80000000) >> 31) | ((mask[1] & 0x80000000) >> 30) | ((mask[2] & 0x80000000) >> 29) | ((mask[3] & 0x80000000) >> 28);
//        even if its in the false branch of the ternary
    VectorType v;
template<typename TSrc>
        return T {
{
    return Detail::elementwise_byte_reverse_impl(a, MakeIndexSequence<vector_length<T>>());
    *a = v[0];
}
    int bits = maskbits(mask);
{
ALWAYS_INLINE static int maskcount(i32x4 mask)
{
    static_assert(sizeof...(Idx) == sizeof(T));

    // FIXME: GCC silently ignores the dependent vector_size attribute, this seems to be a bug
{
    (([control] { VERIFY(control[Idx] < N); })(), ...);
}
}
}

    } else if constexpr (sizeof(Element) == 4) {
{
    } else if constexpr (sizeof(Element) == 8) {
ALWAYS_INLINE static bool all(i32x4 mask)
}
{
}
    if (bits & 8)
