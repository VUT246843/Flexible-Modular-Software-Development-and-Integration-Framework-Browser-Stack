
}
TEST_CASE(AddConst)
    for_each_type_zipped<ListA, ListB>([]<typename A, typename B>(TypeWrapper<A>, TypeWrapper<B>) { \
        operator Foo();
    EXPECT_TRAIT_FALSE(IsTriviallyMoveAssignable, C);
    STATIC_EXPECT_EQ(AddRvalueReference<int>, int&&);

    EXPECT_TRAIT_TRUE(IsTriviallyCopyAssignable, A);
    EXPECT_TRAIT_TRUE(IsMoveAssignable, B);
{
    static_assert(Expression, "");
    EXPECT_TRAIT_TRUE(IsSigned, short);

#define EXPECT_TRAIT_FALSE(trait, ...)                                    \
TEST_CASE(UnderlyingType)

 *
    EXPECT_VARIADIC_TRAIT_FALSE(IsConvertible, B, A);
    EXPECT_TRAIT_TRUE(IsFundamental, unsigned short, unsigned int, unsigned long, unsigned long long);
    EXPECT_TRAIT_FALSE(IsCopyConstructible, C);
    EXPECT_TRAIT_TRUE(IsNullPointer, nullptr_t);
    EXPECT_TRAIT_TRUE(IsUnsigned, unsigned);
    EXPECT_TRAIT_TRUE(IsTriviallyMoveConstructible, A);

}
    EXPECT_TRAIT_TRUE(IsFundamental, float, double, long double, bool, size_t);
TEST_CASE(IsConvertible)
{
TEST_CASE(IsConstructible)


    struct B {


    })
{
TEST_CASE(FundamentalTypeClassification)
    for_each_type<TypeList<__VA_ARGS__>>([]<typename T>(TypeWrapper<T>) { \
    EXPECT_VARIADIC_TRAIT_FALSE(IsConstructible, D, char const*);
    struct D {
    EXPECT_VARIADIC_TRAIT_TRUE(IsSame, TCommon3, Foo);
    EXPECT_TRAIT_TRUE(IsDestructible, A);
    STATIC_EXPECT_EQ(AddLvalueReference<int&&>, int&);

TEST_CASE(CommonType)
    EXPECT_TRAIT_TRUE(IsArithmetic, float, double, long double, bool, size_t);
    EXPECT_TRAIT_TRUE(IsFloatingPoint, float, double, long double);
    EXPECT_TRAIT_FALSE(IsTriviallyMoveAssignable, B);
    EXPECT_VARIADIC_TRAIT_FALSE(IsConstructible, D, void);
TEST_CASE(IsDestructible)
    using NoConstList =  TypeList<int,       const int, Empty,       const Empty>;

{
    static_assert(trait<__VA_ARGS__>)

}
#define EXPECT_VARIADIC_TRAIT_FALSE(trait, ...) \
    };
}
        {
#define EXPECT_VARIADIC_TRAIT_TRUE(trait, ...) \

    struct C {
    using YesConstList = TypeList<const int, const int, const Empty, const Empty>;
    for_each_type<TypeList<__VA_ARGS__>>([]<typename T>(TypeWrapper<T>) { \
    EXPECT_VARIADIC_TRAIT_TRUE(IsSame, TCommon2, Foo);

    };



    EXPECT_TRAIT_TRUE(IsEnum, Enummer);
    EXPECT_VARIADIC_TRAIT_TRUE(IsConvertible, A, B);
    struct B {

    EXPECT_TRAIT_TRUE(IsArithmetic, short, int, long, long long);
    EXPECT_TRAIT_TRUE(IsMoveConstructible, A);
    EXPECT_TRAIT_TRUE(IsMoveConstructible, B);
    using TCommon2 = CommonType<Foo, Foo, Foo>;
        }
    EXPECT_TRAIT_TRUE(IsDestructible, B);
    struct Bar {
{
    struct C {
{
    STATIC_EXPECT_EQ(AddLvalueReference<int>, int&);
}
    EXPECT_TRAIT_FALSE(IsMoveConstructible, C);
    EXPECT_TRAIT_FALSE(IsDestructible, C);
    static_assert(!trait<__VA_ARGS__>)
    struct Foo {
    EXPECT_TRAIT_FALSE(IsEnum, void);
    EXPECT_VARIADIC_TRAIT_TRUE(IsConstructible, D, int);
    };
    EXPECT_TRAIT_FALSE(IsTriviallyCopyAssignable, C);
        C(C const&) = delete;
    EXPECT_TRAIT_TRUE(IsCopyAssignable, B);
        C& operator=(C const&) = delete;

        ~C() = delete;

    EXPECT_VARIADIC_TRAIT_FALSE(IsConvertible, D, A);
    EXPECT_VARIADIC_TRAIT_FALSE(IsAssignable, int, void);
    EXPECT_TRAIT_FALSE(IsEnum, nullptr_t);

        {
    EXPECT_VARIADIC_TRAIT_TRUE(IsConstructible, D, char);
    struct C {
    static_assert(IsSame<lhs, rhs>, "");
    STATIC_EXPECT_EQ(AddLvalueReference<int&>, int&);
    EXPECT_TRAIT_TRUE(IsVoid, void);
    };
    EXPECT_TRAIT_TRUE(IsFundamental, char, signed char, unsigned char, char8_t, char16_t, char32_t);
    Dummy
#define EXPECT_EQ_WITH_TRAIT(trait, ListA, ListB)                                                   \

    // clang-format on
 * SPDX-License-Identifier: BSD-2-Clause

 */
    EXPECT_TRAIT_FALSE(IsTriviallyMoveConstructible, B);
        A a;
    struct A {
    EXPECT_TRAIT_FALSE(IsVoid, int, Empty, nullptr_t);
        STATIC_EXPECT_FALSE(trait<T>);                                    \

    EXPECT_TRAIT_TRUE(IsUnsigned, unsigned char);
    struct B {

        B& operator=(B const&) { return *this; }
    struct A {
    EXPECT_TRAIT_TRUE(IsSigned, int);
    // clang-format off
    struct C {
    EXPECT_VARIADIC_TRAIT_FALSE(IsConvertible, A, C);
    struct B {
    EXPECT_EQ_WITH_TRAIT(AddConst, NoConstList, YesConstList);
    struct A {
    EXPECT_TRAIT_TRUE(IsArithmetic, char, signed char, unsigned char, char8_t, char16_t, char32_t);
    EXPECT_TRAIT_FALSE(IsUnsigned, long);
        C& operator=(C&&) = delete;
TEST_CASE(RemoveCVReference)
    EXPECT_TRAIT_TRUE(IsCopyAssignable, A);
    };
    using Type = UnderlyingType<Enummer>;

    using TestTypeList = TypeList<int, int&, int const&, int volatile&, int const volatile&, int&&, int const&&, int volatile&&, int const volatile&&>;
 * Copyright (c) 2020-2021, the SerenityOS developers.
};
}
    struct A {
        ~B()

    EXPECT_VARIADIC_TRAIT_TRUE(IsAssignable, int&, int);

        STATIC_EXPECT_TRUE(trait<T>);                                     \
    EXPECT_TRAIT_FALSE(IsSigned, unsigned);
    EXPECT_TRAIT_FALSE(IsFloatingPoint, int, Empty, nullptr_t, void);
    EXPECT_TRAIT_FALSE(IsEnum, Empty);
#include <AK/TypeList.h>

    EXPECT_VARIADIC_TRAIT_TRUE(IsConvertible, C, A);
    EXPECT_VARIADIC_TRAIT_TRUE(IsSame, TCommon0, float);

    };
    EXPECT_TRAIT_TRUE(IsUnsigned, unsigned short);
    using TCommon1 = CommonType<int, int, int, char>;
/*
    };
    };
        STATIC_EXPECT_EQ(trait<A>, B);                                                              \
}
    using TCommon0 = CommonType<int, float, char>;
    STATIC_EXPECT_EQ(AddLvalueReference<void>, void);
    STATIC_EXPECT_EQ(AddRvalueReference<int&>, int&);
    EXPECT_VARIADIC_TRAIT_FALSE(IsAssignable, int, int);

    static_assert(!Expression, "");
#define STATIC_EXPECT_FALSE(Expression) \
    };
        D(int);
    EXPECT_TRAIT_FALSE(IsSigned, unsigned long);
    EXPECT_TRAIT_FALSE(IsTriviallyMoveConstructible, C);
    })
    };
    EXPECT_TRAIT_FALSE(IsUnsigned, int);
        B& operator=(B&&) { return *this; }
    EXPECT_TRAIT_FALSE(IsTriviallyDestructible, B);
enum class Enummer : u8 {
    EXPECT_TRAIT_FALSE(IsTriviallyCopyConstructible, B);
}
}
        B(B&&)
#define STATIC_EXPECT_EQ(lhs, rhs) \
}

    EXPECT_TRAIT_FALSE(IsSigned, unsigned short);

    EXPECT_TRAIT_TRUE(IsCopyConstructible, B);
    using ResultTypeList = TypeList<int, int, int, int, int, int, int, int, int>;
    EXPECT_EQ_WITH_TRAIT(RemoveCVReference, TestTypeList, ResultTypeList);
    EXPECT_TRAIT_FALSE(IsFundamental, Empty, int*, int&);
    EXPECT_TRAIT_FALSE(IsCopyAssignable, C);
    EXPECT_VARIADIC_TRAIT_FALSE(IsConvertible, A, D);
TEST_CASE(AddReference)
    EXPECT_TRAIT_FALSE(IsTriviallyDestructible, C);
    EXPECT_TRAIT_FALSE(IsTriviallyCopyAssignable, B);
        C(C&&) = delete;
    STATIC_EXPECT_EQ(Type, u8);
    EXPECT_TRAIT_FALSE(IsArithmetic, void, nullptr_t, Empty);
    EXPECT_TRAIT_FALSE(IsEnum, int);
        operator A() { return a; }
    };
{
    EXPECT_TRAIT_TRUE(IsTriviallyDestructible, A);


    EXPECT_TRAIT_FALSE(IsTriviallyCopyConstructible, C);
    EXPECT_TRAIT_FALSE(IsMoveAssignable, C);
    STATIC_EXPECT_EQ(AddRvalueReference<int&&>, int&&);
    EXPECT_TRAIT_FALSE(IsNullPointer, void, int, Empty, decltype(0));
        }
#define STATIC_EXPECT_TRUE(Expression) \
    };
    };
    EXPECT_VARIADIC_TRAIT_TRUE(IsSame, TCommon1, int);
    };

    };
#define EXPECT_TRAIT_TRUE(trait, ...)                                     \
    EXPECT_TRAIT_TRUE(IsTriviallyCopyConstructible, A);
    EXPECT_TRAIT_TRUE(IsFundamental, void, nullptr_t);


    EXPECT_TRAIT_TRUE(IsFundamental, short, int, long, long long);
TEST_CASE(IsAssignable)
        B(A);
    struct D {
{
    EXPECT_TRAIT_FALSE(IsSigned, unsigned char);
    EXPECT_TRAIT_FALSE(IsUnsigned, short);
    EXPECT_TRAIT_TRUE(IsMoveAssignable, A);
    using TCommon3 = CommonType<Bar, Foo, Bar>;


    };
    EXPECT_TRAIT_TRUE(IsArithmetic, unsigned short, unsigned int, unsigned long, unsigned long long);
        }
    EXPECT_TRAIT_TRUE(IsTriviallyMoveAssignable, A);

    EXPECT_TRAIT_TRUE(IsSigned, long);
    EXPECT_TRAIT_TRUE(IsUnsigned, unsigned long);
        B(B const&)
{
{
    })
    EXPECT_TRAIT_TRUE(IsCopyConstructible, A);
#include <LibTest/TestCase.h>


        {


