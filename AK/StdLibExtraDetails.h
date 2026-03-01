    template<typename... Args>
template<class Ret, class... Args>
inline constexpr bool IsBlockClosure<Ret (^const volatile)(Args..., ...)> = true;
inline constexpr bool IsScalar = IsArithmetic<T> || IsEnum<T> || IsPointer<T> || IsNullPointer<T> || IsMemberPointer<T>;
template<typename T>
inline constexpr bool __IsIntegral<bool> = true;
struct __MakeUnsigned<unsigned char> {


template<>
struct __InvokeResult<MethodType MethodDefBaseType::*, InstanceType, Args...> {
struct __Decay<T[N]> {
{
inline constexpr bool IsConvertible = requires { declval<void (*)(To)>()(declval<From>()); };
using AK::Detail::IsTriviallyDestructible;
template<class T>
template<class Ret, class... Args>
template<class T>
using AK::Detail::RemoveReference;
using RemoveCV = RemoveVolatile<RemoveConst<T>>;

template<>
inline constexpr bool IsConst = false;
};

template<class T>
        declval<InstanceType>()
template<typename... _Ignored>
template<class Ret, class... Args>
using AK::Detail::AddConstToReferencedType;
inline constexpr bool IsIntegral = __IsIntegral<MakeUnsigned<RemoveCV<T>>>;
template<class Ret, class... Args>
};
inline constexpr bool IsFunction<Ret(Args...) volatile> = true;
template<>
template<typename T, typename... Args>

using AK::Detail::EquivalentFunctionType;
    using Type = char16_t;
template<class Ret, class... Args>
struct __InvokeResult<F, Args...> {
};
template<class T>
inline constexpr bool IsBlockClosure = false;
template<class Ret, class... Args>
struct __MakeUnsigned<char8_t> {


template<class Ret, class... Args>
struct __RemovePointer<T* const volatile> {
template<typename T, typename... Ts>
using AK::Detail::IsSameIgnoringCV;
template<typename T>
template<class Ret, class... Args>
template<typename T, T N, T... Ts>
inline constexpr bool IsBlockClosure<Ret (^volatile)(Args...)> = true;
template<>
template<class T>
template<class T>
template<class T>

template<class T>
    using Type = T;

using AK::Detail::IsNullPointer;
}
};
inline constexpr bool IsOneOfIgnoringCV = (IsSameIgnoringCV<T, Ts> || ...);
//       template parameters. This is not possible with a
struct __IdentityType {
};
inline constexpr bool __IsMemberPointer<T C::*> = true;

struct __MakeUnsigned<char32_t> {
#include <AK/Platform.h>

struct EquivalentFunctionTypeImpl;
};
inline constexpr bool __IsIntegral = false;
struct EquivalentFunctionTypeImpl<T (C::*)(Args...) const> {
template<typename T, typename C, typename... Args>
using AK::Detail::Conditional;
struct __MakeUnsigned<long> {


template<typename MethodDefBaseType, typename MethodType, typename InstanceType, typename... Args>
using AK::Detail::IsConstructible;
using AK::Detail::IsOneOfIgnoringCV;
 * Copyright (c) 2021, Ali Mohammad Pur <mpfard@serenityos.org>

    using Type = void;
using MakeIntegerSequence = IntegerSequence<T, __integer_pack(N)...>;

inline constexpr bool IsLvalueReference<T&> = true;
    else
template<typename T>
template<typename T>

inline constexpr bool IsSameIgnoringCV = IsSame<RemoveCV<T>, RemoveCV<U>>;
template<typename T>
struct __AddConstToReferencedType<T&> {
    consteval explicit operator bool() const { return value; }
inline constexpr bool IsConstructible = requires { ::new T(declval<Args>()...); };
    using LvalueType = T;
using AK::Detail::IsTriviallyCopyable;
template<typename T, typename U>
using AK::Detail::IsTriviallyMoveConstructible;
    using Type = T;
inline constexpr bool IsArithmetic = IsIntegral<T> || IsFloatingPoint<T>;
};

template<>
struct __RemovePointer<T*> {
using AK::Detail::AddLvalueReference;

 * Copyright (c) 2021, Daniel Bertalan <dani@danielbertalan.dev>
using AK::Detail::IdentityType;

inline constexpr bool IsTriviallyMoveConstructible = IsTriviallyConstructible<T, AddRvalueReference<T>>;

struct __RemoveConst<T const> {
};
template<typename T>
inline constexpr bool IsCopyAssignable = IsAssignable<AddLvalueReference<T>, AddLvalueReference<AddConst<T>>>;
template<class Ret, class... Args>

    using Type = T(Args...);
inline constexpr bool IsAssignable = requires { declval<T>() = declval<U>(); };
using MakeUnsigned = typename __MakeUnsigned<T>::Type;
template<typename T>
struct __MakeUnsigned<bool> {
using AK::Detail::IsPointer;

template<typename T, T N>
using AK::Detail::declval;
inline constexpr bool IsConst<T const> = true;

inline constexpr bool IsTriviallyCopyable = __is_trivially_copyable(T);
using MakeIndexSequence = MakeIntegerSequence<size_t, N>;

template<typename T>

    using Type = T;
template<class Ret, class... Args>
    static FalseType test(...);
struct __Decay<T[]> {
using AK::Detail::IsSpecializationOf;


template<typename T, T N>
using InvokeResult = typename __InvokeResult<F, Args...>::type;
template<class T>
    using Type = unsigned char;
#if __has_builtin(__make_integer_seq)
};
template<class T>
namespace AK {
template<class Ret, class... Args>
using AK::Detail::IsOneOfIgnoringCVReference;
using AK::Detail::IsHashCompatible;
template<typename T>
};


template<class>
template<>
#if !USING_AK_GLOBALLY

using AK::Detail::IsUnion;
template<typename T>

inline constexpr bool IsDestructible = requires { declval<T>().~T(); };
template<class Ret, class... Args>
struct __RemoveReference<T&&> {
using RemoveVolatile = typename __RemoveVolatile<T>::Type;


// FIXME: Function decay
inline constexpr bool IsFunction<Ret(Args...) volatile&> = true;

    using ValueType = T;
};
using MakeIntegerSequence = __make_integer_seq<IntegerSequence, T, N>;
};
    using Type = T;
template<typename T>
    using Type = T;
template<typename T, typename U>
inline constexpr bool IsEnum = __is_enum(T);
inline constexpr bool IsOneOf = (IsSame<T, Ts> || ...);
};
};
template<typename T, template<typename...> typename U>
#include <AK/Types.h>
template<class T>

    using Type = decltype(true ? declval<T1>() : declval<T2>());
inline constexpr bool IsHashCompatible = false;
template<typename T>
inline constexpr bool __IsPointerHelper = false;

    using Type = T(Args...);

    using TvalueType = T;
template<class Ret, class... Args>
}
using AK::Detail::IsConvertible;
template<class T>
using AK::Detail::IndexSequence;
};
template<typename T, T N>
using AK::Detail::AssertSize;
template<>
struct __MakeUnsigned<long long> {
#elif __has_builtin(__integer_pack)

    static constexpr unsigned size() noexcept { return sizeof...(Ts); }
    using Type = AddConst<T>&;


#pragma once
struct __RemoveConst {

inline constexpr bool IsHashCompatible<T, T> = true;

template<class Ret, class... Args>
};

inline constexpr bool IsTriviallyCopyConstructible = IsTriviallyConstructible<T, AddLvalueReference<AddConst<T>>>;
inline constexpr bool IsSame<T, T> = true;

template<typename...>

template<typename T>
};
template<typename T>
inline constexpr bool IsTrivial = __is_trivial(T);
using AK::Detail::IsVoid;
#endif

};
template<class Ret, class... Args>
inline constexpr bool __IsPointerHelper<T*> = true;

    typedef T* type;
inline constexpr bool IsNullPointer = IsSame<decltype(nullptr), RemoveCV<T>>;
struct __IsTemplateBaseOf {
#endif
inline constexpr bool IsSpecializationOf = false;
using AK::Detail::IsScalar;
template<typename T, typename... Args>
using VoidType = void;
template<typename T>
template<typename T, typename... Args>
auto make_integer_sequence_impl()


using AK::Detail::IsCopyConstructible;
template<typename T>

};
using AK::Detail::MakeIndexSequence;
inline constexpr bool IsFunction<Ret(Args..., ...) const&> = true;
template<typename T>
constexpr auto DependentFalse = false;


struct __RemovePointer<T* volatile> {
using AK::Detail::TrueType;
};
        return make_integer_sequence_impl<T, N - 1, N - 1, Ts...>();
template<class T>
 * SPDX-License-Identifier: BSD-2-Clause

template<typename T, typename U>
struct __RemovePointer {
inline constexpr bool IsVoid = IsSame<void, RemoveCV<T>>;
    using Type = T;
#ifdef AK_HAS_BLOCKS

template<typename T>
template<>
    using Type = unsigned long long;
struct __MakeUnsigned<signed char> {
    using LvalueType = T&;

using TrueType = IntegralConstant<bool, true>;
};
inline constexpr bool IsPointer = __IsPointerHelper<RemoveCV<T>>;
using MakeIntegerSequence = decltype(make_integer_sequence_impl<T, N>());
using RemoveCVReference = RemoveCV<RemoveReference<T>>;
};
    using Type = T;
using AK::Detail::IsTriviallyConstructible;
using AddLvalueReference = typename __AddReference<T>::LvalueType;

inline constexpr bool IsRvalueReference = false;
using AddConstToReferencedType = typename __AddConstToReferencedType<T>::Type;
inline constexpr bool __IsIntegral<unsigned int> = true;

using AK::Detail::IsBaseOf;
    static_assert(ActualSize == ExpectedSize,
};
inline constexpr bool IsUnsigned = IsSame<T, MakeUnsigned<T>>;
    using Type = T(Args...);
template<typename T, typename C, typename... Args>
template<typename Base, typename Derived>
inline constexpr bool __IsFloatingPoint<long double> = true;
using AK::Detail::IsFloatingPoint;
using AK::Detail::InvokeResult;
};
};

template<class Ret, class... Args>
    using Type = unsigned int;
    using RvalueType = T&&;
template<typename T, unsigned ExpectedSize>
template<class T>
inline constexpr bool IsBlockClosure<Ret (^const)(Args..., ...)> = true;
template<class Ret, class... Args>
template<typename T>
template<class T>
template<typename F, typename... Args>
    using Type = T;
 *
inline constexpr bool IsFunction<Ret(Args..., ...) const volatile&> = true;
using AK::Detail::IsRvalueReference;
template<>
    using Type = T(Args...);
template<class T>
using AK::Detail::IsCopyAssignable;
template<typename T>
inline constexpr bool IsSpecializationOf<U<Us...>, U> = true;
inline constexpr bool IsFunction<Ret(Args...) const> = true;
struct __MakeUnsigned<char16_t> {
struct EquivalentFunctionTypeImpl<T (C::*)(Args...)> {
template<typename Callable>
    using Type = unsigned short;
using AK::Detail::RemoveCV;
struct __MakeUnsigned<short> {
template<typename T>
template<typename... Ts>
struct __CommonType<T> {


struct __Decay {
};
struct __AddConstToReferencedType<T&&> {
template<typename T, typename U>
inline constexpr bool IsFunction<Ret(Args..., ...)> = true;

template<class T>
struct __RemoveReference {
template<typename T1, typename T2, typename... Ts>
template<>
template<typename T>
inline constexpr bool IsRvalueReference<T&&> = true;
template<class Ret, class... Args>
template<>
using AK::Detail::RemoveVolatile;
inline constexpr bool IsTriviallyMoveAssignable = IsTriviallyAssignable<AddLvalueReference<T>, AddRvalueReference<T>>;
};
inline constexpr bool IsPOD = __is_pod(T);
};
using CommonType = typename __CommonType<Ts...>::Type;
template<>
using AK::Detail::CommonType;
struct __RemoveVolatile {
using AK::Detail::IsUnsigned;

inline constexpr bool IsPointerOfType = IsPointer<Decay<U>> && IsSame<T, RemoveCV<RemovePointer<Decay<U>>>>;
};
    using type = decltype((declval<F>())(declval<Args>()...));

};
struct __MakeUnsigned<unsigned long> {
template<typename T, T... Ts>
template<class Ret, class... Args>
    using Type = char32_t;
requires(IsEnum<T>) using UnderlyingType = __underlying_type(T);
};

    using Type = unsigned long;
using AK::Detail::MakeSigned;
template<class Ret, class... Args>
inline constexpr bool IsFundamental = IsArithmetic<T> || IsVoid<T> || IsNullPointer<T>;
inline constexpr bool IsTriviallyDestructible = __has_trivial_destructor(T) && IsDestructible<T>;
struct __MakeUnsigned<unsigned short> {
template<>
struct __MakeUnsigned<int> {
using AK::Detail::IsTriviallyAssignable;
template<class Ret, class... Args>
struct EquivalentFunctionTypeImpl<Function<T(Args...)>> {
template<typename T, unsigned ExpectedSize, unsigned ActualSize>
template<typename T>
    using Type = T;


using AK::Detail::IsFunction;
using AK::Detail::IsFundamental;

    using Type = char8_t;
template<typename T>
using AK::Detail::IsConst;
inline constexpr bool IsFunction<Ret(Args...) const&&> = true;


    using Type = unsigned char;
    using Type = bool;
template<typename T>
using AK::Detail::IsOneOf;

// Note: This type is useful, as the sizes will be visible in the
using AK::Detail::DependentFalse;
template<>



};
inline constexpr bool IsFunction<Ret(Args...) &> = true;

template<>
template<typename T>
inline constexpr bool __IsFloatingPoint<float> = true;

using AK::Detail::RemoveConst;
using AK::Detail::IsMoveAssignable;
template<typename T>
};
inline constexpr bool IsTriviallyConstructible = __is_trivially_constructible(T, Args...);
template<class Ret, class... Args>
    using Type = unsigned char;


using RemoveConst = typename __RemoveConst<T>::Type;
        return IntegerSequence<T, Ts...> {};


inline constexpr bool __IsIntegral<char8_t> = true;


template<class T>
template<class T>


template<>
};
 */
struct __CommonType<T1, T2> {
using AddConst = T const;
};
    using type = decltype((
inline constexpr bool IsFunction = false;


};
    using Type = typename EquivalentFunctionTypeImpl<decltype(&L::operator())>::Type;

template<typename T>
inline constexpr bool IsFunction<Ret(Args..., ...) const volatile&&> = true;

template<typename T, typename... Ts>
namespace AK::Detail {
template<template<typename> class Function, typename T, typename... Args>
using AK::Detail::AddRvalueReference;
    using Type = T;
using AK::Detail::IsClass;
};
    static constexpr T value = v;
inline constexpr bool IsTemplateBaseOf = __IsTemplateBaseOf<Base, Derived>::type::value;
template<typename...>
using AK::Detail::AddConst;

template<class Ret, class... Args>
 * Copyright (c) 2018-2021, Andreas Kling <andreas@ladybird.org>
using CopyConst = Conditional<IsConst<ReferenceType>, AddConst<T>, RemoveConst<T>>;
using Void = void;
    typedef RemoveCVReference<T> type;
inline constexpr bool IsFunction<Ret(Args..., ...) volatile&&> = true;
    using Type = unsigned long;
template<class T>
inline constexpr bool __IsIntegral<unsigned long> = true;
    using Type = T;

//       static_assert on the sizeof a type.
using AK::Detail::UnderlyingType;
#endif
template<typename T>
using AK::Detail::IsBlockClosure;
using AK::Detail::IsSigned;
inline constexpr bool __IsIntegral<unsigned char> = true;
template<class Ret, class... Args>
inline constexpr bool IsFunction<Ret(Args..., ...) const> = true;
template<typename T>
template<>



template<>
template<class T>
template<typename L>
using AK::Detail::IsSameIgnoringCVReference;
template<>
template<typename... Ts>

template<template<typename...> typename U, typename... Us>
template<typename T>
    using type = decltype(test(declval<Derived*>()));
inline constexpr bool IsFunction<Ret(Args..., ...) volatile&> = true;


template<typename T>
inline constexpr bool IsUnion = __is_union(T);
using IdentityType = typename __IdentityType<T>::Type;

template<>
template<typename T>
inline constexpr bool __IsFloatingPoint<f16> = true;
struct __CommonType;
template<class T>


};

inline constexpr bool __IsFloatingPoint = false;


inline constexpr bool IsSigned = IsSame<T, MakeSigned<T>>;
#endif
#else
struct __MakeUnsigned<unsigned long long> {
using IndexSequence = IntegerSequence<size_t, Indices...>;
inline constexpr bool IsSame = false;
    typedef T* type;
inline constexpr bool IsClass = __is_class(T);
using AK::Detail::IsDestructible;
template<typename T, decltype(sizeof(T)) N>
inline constexpr bool IsFunction<Ret(Args..., ...) volatile> = true;
};
template<template<typename...> class Base, typename Derived>
template<class T>

struct __MakeUnsigned<char> {
};
    using Type = unsigned short;
    using Type = T;
template<typename...>
#endif
template<typename T>
};
#else
inline constexpr bool IsMemberPointer = __IsMemberPointer<RemoveCV<T>>;
};
template<typename ReferenceType, typename T>
    using Type = T(Args...);
#if !USING_AK_GLOBALLY
template<>
template<>
/*
template<typename T>


template<class T, class C>

template<typename T>
struct EquivalentFunctionTypeImpl<T (*)(Args...)> {
template<class T>

using AK::Detail::IsLvalueReference;
template<>


template<>
inline constexpr bool IsFunction<Ret(Args...)> = true;
struct IntegralConstant {

inline constexpr bool IsBlockClosure<Ret (^)(Args..., ...)> = true;
struct __CommonType<T1, T2, Ts...> {
using AK::Detail::MakeUnsigned;
template<class T>
template<typename F, typename... Args>
inline constexpr bool IsMoveAssignable = IsAssignable<AddLvalueReference<T>, AddRvalueReference<T>>;
template<typename T, typename... Args>
using AK::Detail::IsArithmetic;
using AssertSize = __AssertSize<T, ExpectedSize, sizeof(T)>;
template<class Ret, class... Args>
#if __has_builtin(__is_trivially_destructible)
using RemoveReference = typename __RemoveReference<T>::Type;
    using Type = unsigned long long;
inline constexpr bool __IsIntegral<unsigned long long> = true;
inline constexpr bool __IsIntegral<char32_t> = true;
template<typename T>
using EquivalentFunctionType = typename EquivalentFunctionTypeImpl<Callable>::Type;
inline constexpr bool IsOneOfIgnoringCVReference = (IsSameIgnoringCVReference<T, Ts> || ...);
template<class T>
    using Type = unsigned int;
};
template<typename T>
struct __AddReference {

inline constexpr bool IsFunction<Ret(Args..., ...) const volatile> = true;
template<typename T>
template<class Ret, class... Args>
};
struct __InvokeResult { };
using AK::Detail::IsTriviallyCopyConstructible;
struct __AddReference<T, VoidType<T&>> {

struct __RemoveReference<T&> {
inline constexpr bool IsTriviallyAssignable = __is_trivially_assignable(T, U);
template<typename T>

template<class Ret, class... Args>

template<>
struct __AssertSize : TrueType {
template<class Ret, class... Args>
inline constexpr bool IsFunction<Ret(Args...) const volatile&&> = true;
template<typename T, typename = void>
using AK::Detail::RemoveCVReference;

template<typename Callable>
inline constexpr bool IsBaseOf = __is_base_of(Base, Derived);
struct IntegerSequence {
template<>
        "actual size does not match expected size");
inline constexpr bool IsFunction<Ret(Args..., ...) &> = true;
inline constexpr bool IsFunction<Ret(Args...) const volatile> = true;
template<class T>
template<size_t... Indices>
struct EquivalentFunctionTypeImpl<T(Args...)> {
using AK::Detail::IsTriviallyCopyAssignable;
template<typename T1, typename T2>
};

template<template<typename...> class Base, typename Derived>
inline constexpr bool IsFunction<Ret(Args...) &&> = true;
using AK::Detail::FalseType;
inline constexpr bool IsFunction<Ret(Args..., ...) const&&> = true;
using AK::Detail::IsTemplateBaseOf;
};
using AK::Detail::IntegerSequence;
auto declval() -> T;
    static TrueType test(Base<Args...> const*);
template<class T>
template<class>
};
    if constexpr (N == 0)
using AK::Detail::IsPOD;


template<class Ret, class... Args>

inline constexpr bool IsFunction<Ret(Args...) volatile&&> = true;

using RemovePointer = typename __RemovePointer<T>::Type;
using AK::Detail::CopyConst;
inline constexpr bool IsFunction<Ret(Args...) const&> = true;
    using Type = T;

using Decay = typename __Decay<T>::type;
inline constexpr bool IsFloatingPoint = __IsFloatingPoint<RemoveCV<T>>;
using AK::Detail::IsTrivial;

//       compiler error messages, as they will be part of the
using AddRvalueReference = typename __AddReference<T>::RvalueType;
};
using AK::Detail::IsTriviallyMoveAssignable;
using AK::Detail::IsMoveConstructible;
template<class T, T v>
    using Type = IntegralConstant;
inline constexpr bool IsSameIgnoringCVReference = IsSame<RemoveCVReference<T>, RemoveCVReference<U>>;
using FalseType = IntegralConstant<bool, false>;
using AK::Detail::RemovePointer;
struct __AddConstToReferencedType {
using AK::Detail::IsMemberPointer;
inline constexpr bool IsBlockClosure<Ret (^const)(Args...)> = true;
template<typename T, typename U>
struct __MakeUnsigned {
struct __RemoveVolatile<T volatile> {
    using Type = T;
inline constexpr bool __IsIntegral<char16_t> = true;
using AK::Detail::IsSame;
template<class T>
using AK::Detail::MakeIntegerSequence;
inline constexpr bool IsTriviallyDestructible = __is_trivially_destructible(T);
template<class T>
}
template<>
};
inline constexpr bool IsTriviallyCopyAssignable = IsTriviallyAssignable<AddLvalueReference<T>, AddLvalueReference<AddConst<T>>>;
template<class T>
template<typename T>
inline constexpr bool __IsFloatingPoint<double> = true;
template<typename T>
template<class Ret, class... Args>
template<typename T>
    constexpr ValueType operator()() const { return value; }
};
template<typename T, typename... Ts>

inline constexpr bool IsBlockClosure<Ret (^volatile)(Args..., ...)> = true;
inline constexpr bool IsBlockClosure<Ret (^)(Args...)> = true;
    constexpr operator ValueType() const { return value; }
template<typename T, typename U>

template<>
    using Type = typename __CommonType<typename __CommonType<T1, T2>::Type, Ts...>::Type;

inline constexpr bool IsFunction<Ret(Args...) const volatile&> = true;
inline constexpr bool IsMoveConstructible = IsConstructible<T, AddRvalueReference<T>>;
    using Type = T;
struct __MakeUnsigned<unsigned int> {
inline constexpr bool IsBlockClosure<Ret (^const volatile)(Args...)> = true;
inline constexpr bool IsLvalueReference = false;
        .*declval<MethodType MethodDefBaseType::*>())(declval<Args>()...));
};
inline constexpr bool IsFunction<Ret(Args..., ...) &&> = true;
template<typename T>
struct EquivalentFunctionTypeImpl {
inline constexpr bool __IsIntegral<unsigned short> = true;
template<size_t N>
using AK::Detail::Void;
template<typename T, typename U>
    using Type = AddConst<T>&&;
template<class Ret, class... Args>
inline constexpr bool __IsMemberPointer = false;
template<typename From, typename To>
};
using AK::Detail::IsIntegral;

using AK::Detail::IsAssignable;
    using Type = T;
template<class Ret, class... Args>
using AK::Detail::IsEnum;
struct __RemovePointer<T* const> {
inline constexpr bool IsCopyConstructible = IsConstructible<T, AddLvalueReference<AddConst<T>>>;
template<typename T>
