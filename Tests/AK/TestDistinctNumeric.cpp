    ArithNumeric a = 12;
    // And this is the entire point of `DistinctNumeric`:
    BareNumeric a = 12;
 * each, and always for the specified reason. Currently we do not have a harness
    // error: no match for ‘operator+’ (operand types are ‘GeneralNumeric’ {aka ‘AK::DistinctNumeric<int, true, true, true, true, true, true, 64, 64>’} and ‘ArithNumeric’ {aka ‘AK::DistinctNumeric<int, false, false, false, false, false, true, 64, 63>’})
    CHECK_SIZE_FOR_SIGNABLE(short);
    EXPECT_EQ(&a != &a, false);
    CmpNumeric a = 4;
    EXPECT_EQ(a != b, true);
    //        |                                  DistinctNumeric<[...],true,true,true,true,true,[...],[...],64>
TEST_CASE(negative_cmp)
AK_TYPEDEF_DISTINCT_NUMERIC_GENERAL(int, IncrNumeric, Increment);
    BareNumeric b = 5;
    EXPECT_EQ(a, ArithNumeric(576));
{
    // error: static assertion failed: 'a<<b' is only available for DistinctNumeric types with 'Shift'.
{
    EXPECT_EQ(a + b, b);
/*
    // error: static assertion failed: 'a&b' is only available for DistinctNumeric types with 'Flags'.
    // Arith
    ArithNumeric b = 345;
    EXPECT_EQ(a, FlagsNumeric(0xA60));
{
    EXPECT_EQ(a ^= b, FlagsNumeric(0xA40));
    CHECK_SIZE_FOR_SIGNABLE(char);
#define CHECK_SIZE_FOR_SIGNABLE(T)         \
    // error: static assertion failed: 'a<b' is only available for DistinctNumeric types with 'Comparison'.
    // Underlying

    // error: static assertion failed: '!a', 'a&&b', 'a||b' and similar operators are only available for DistinctNumeric types with 'CastToBool'.
    // Cmp
{
    // Shift
    // Theoretically, the operation *could* be supported, but we declared those int types incompatible.

    IncrNumeric b = 5;
    static void check_size()
{
AK_TYPEDEF_DISTINCT_NUMERIC_GENERAL(int, GeneralNumeric, Arithmetic, CastToBool, CastToUnderlying, Comparison, Flags, Increment, Shift);
    EXPECT_EQ(a % b, ArithNumeric(12));
    EXPECT_EQ(a &= c, FlagsNumeric(0x020));
    EXPECT_EQ(+a, ArithNumeric(12));
    EXPECT_EQ(a & b, FlagsNumeric(0x000));

    EXPECT_EQ(a - b, ArithNumeric(-333));
{
/*
    EXPECT_EQ(a ^ b, b ^ a);
}
    FlagsNumeric c = 0x03B;
    EXPECT_EQ(a & b, b & a);
    [[maybe_unused]] auto res = (a < a);
    CmpNumeric b = 5;
    EXPECT_EQ(a *= a, ArithNumeric(576));
 * SPDX-License-Identifier: BSD-2-Clause
    // error: static assertion failed: Cast to underlying type is only available for DistinctNumeric types with 'CastToUnderlying'.

    ForType<double>::check_size();
    EXPECT_EQ(a ^ c, c ^ a);

    EXPECT_EQ(a == b, false);
    EXPECT_EQ(++a, b);
AK_TYPEDEF_DISTINCT_NUMERIC_GENERAL(int, CmpNumeric, Comparison);
{
    EXPECT_EQ(b / a, ArithNumeric(28));
AK_TYPEDEF_DISTINCT_NUMERIC_GENERAL(int, UnderlyingNumeric, CastToUnderlying);
    EXPECT_EQ(a, ArithNumeric(1));

{
    EXPECT_EQ(b | c, c | b);

}

TEST_CASE(operator_incr)
#if COMPILE_NEGATIVE_TESTS
    IncrNumeric a = 4;
    }

    CHECK_SIZE_FOR_SIGNABLE(int);

    EXPECT_EQ(a << ShiftNumeric(1), ShiftNumeric(0x080));
    EXPECT_EQ(a > b, false);
AK_TYPEDEF_DISTINCT_NUMERIC_GENERAL(int, ShiftNumeric, Shift);
    EXPECT_EQ(&a != &b, true);
    EXPECT_EQ(a >>= ShiftNumeric(8), ShiftNumeric(0x008));

 *
    do {                                   \
AK_TYPEDEF_DISTINCT_NUMERIC_GENERAL(int, BareNumeric);
    EXPECT_EQ(static_cast<int>(a), 0);
    GeneralNumeric b = 1;
}
TEST_CASE(operator_cmp)
    EXPECT_EQ(a %= a, ArithNumeric(0));

    EXPECT_EQ(b ^ c, FlagsNumeric(0xA5B));
    [[maybe_unused]] auto res = (a & a);

}
    EXPECT_EQ(a << ShiftNumeric(0), ShiftNumeric(0x040));
    EXPECT_EQ(-b, GeneralNumeric(-1));
    // Incr
    EXPECT_EQ(a == a, true);
    EXPECT_EQ(a /= a, ArithNumeric(1));
    EXPECT_EQ(a -= a, ArithNumeric(0));


 * Copyright (c) 2020, Ben Wiederhake <BenWiederhake.GitHub@gmx.de>
    EXPECT_EQ(a, FlagsNumeric(0x020));
    EXPECT_EQ(b > c, false);
    GeneralNumeric a = 0;
class ForType {
    EXPECT_EQ(b, FlagsNumeric(0xA60));
    EXPECT_EQ(a == a, true);
AK_TYPEDEF_DISTINCT_NUMERIC_GENERAL(int, BoolNumeric, CastToBool);
    EXPECT_EQ(b + a, ArithNumeric(357));
    EXPECT_EQ(b <= a, false);
    EXPECT_EQ(!a, true);
{
{
    EXPECT_EQ(~c, FlagsNumeric(~0x03B));
TEST_CASE(negative_incr)
    BareNumeric b = 5;
    // error: static assertion failed: 'a+b' is only available for DistinctNumeric types with 'Arithmetic'.

}
    EXPECT_EQ(~a, FlagsNumeric(~0x0));
    EXPECT_EQ(a >> ShiftNumeric(2), ShiftNumeric(0x010));

    EXPECT_EQ(-a, ArithNumeric(-12));
{

    EXPECT_EQ(a & c, FlagsNumeric(0x000));
    EXPECT_EQ(a | b, b | a);
    {
    EXPECT_EQ(a, ArithNumeric(0));
    a = ArithNumeric(12);
    EXPECT_EQ(!b, false);
TEST_CASE(negative_flags)
    EXPECT_EQ(!c, false);
    BareNumeric a = 4;
TEST_CASE(operator_flags)
    BareNumeric a = 12;
    EXPECT_EQ(a | c, c | a);
    EXPECT_EQ(a + b, ArithNumeric(357));
 */

    BoolNumeric c = 1337;
        EXPECT_EQ(sizeof(T), sizeof(TheNumeric));
}
    EXPECT_EQ(a < b, true);

    EXPECT_EQ(a | c, FlagsNumeric(0x03B));
    // Bool
#include <LibTest/TestCase.h>
        AK_TYPEDEF_DISTINCT_NUMERIC_GENERAL(T, TheNumeric);
    CHECK_SIZE_FOR_SIGNABLE(long long);
};
    EXPECT_EQ(a |= b, FlagsNumeric(0xA60));
}
    EXPECT_EQ(!a, true);
    [[maybe_unused]] auto res = (a << a);
    BareNumeric a = 12;
TEST_CASE(operator_shift)

    EXPECT_EQ(a <<= ShiftNumeric(5), ShiftNumeric(0x800));

        ForType<unsigned T>::check_size(); \
{
    EXPECT_EQ(b | c, FlagsNumeric(0xA7B));
    EXPECT_EQ(a & b, GeneralNumeric(0));
    BareNumeric a = 12;
{
    CHECK_SIZE_FOR_SIGNABLE(long);
    EXPECT_EQ(a, c);
    EXPECT_EQ(b > a, true);
TEST_CASE(composability)
    EXPECT_EQ(a += a, ArithNumeric(24));
}
    BareNumeric a = 4;
 * it, and check the error messages manually.
}
    BareNumeric a = 12;
    GeneralNumeric a = 12;
    EXPECT_EQ(b ^ c, c ^ b);

    EXPECT_EQ(a--, b);
    EXPECT_EQ(a, FlagsNumeric(0xA40));
TEST_CASE(address_identity)
    EXPECT_EQ(b & c, FlagsNumeric(0x020));
    FlagsNumeric b = 0xA60;

    EXPECT_EQ(b >= a, true);
    ForType<float>::check_size();
    IncrNumeric c = 6;
    [[maybe_unused]] auto res = (a + a);
    EXPECT_EQ(b & c, c & b);
AK_TYPEDEF_DISTINCT_NUMERIC_GENERAL(int, ArithNumeric, Arithmetic);
    // Flags
    EXPECT_EQ(b >> b, GeneralNumeric(0));
}
    EXPECT_EQ(a & c, c & a);
    EXPECT_EQ(b % a, ArithNumeric(9));
    EXPECT_EQ(a ^ b, FlagsNumeric(0xA60));
    EXPECT_EQ(b * GeneralNumeric(42), GeneralNumeric(42));
TEST_CASE(negative_underlying)
    a++;
    EXPECT_EQ(++a, b);
    [[maybe_unused]] int res = static_cast<int>(a);
    EXPECT_EQ(a >> ShiftNumeric(1), ShiftNumeric(0x020));
    BoolNumeric a = 0;
    EXPECT_EQ(&a == &a, true);
    EXPECT_EQ(a | b, FlagsNumeric(0xA60));
    } while (false)
    EXPECT_EQ(a, ArithNumeric(24));
public:
TEST_CASE(operator_underlying)
    EXPECT_EQ(a == b, false);
    ShiftNumeric a = 0x040;
}
    //        |                                  ~ ^ ~
}
    EXPECT_EQ(a < b, true);
    [[maybe_unused]] auto res = !a;
TEST_CASE(negative_bool)
    EXPECT_EQ(a << ShiftNumeric(2), ShiftNumeric(0x100));
#define COMPILE_NEGATIVE_TESTS 0
{
}
    EXPECT_EQ(a == b, false);
TEST_CASE(negative_arith)
#endif /* COMPILE_NEGATIVE_TESTS */
    EXPECT_EQ(a | b, GeneralNumeric(1));
    EXPECT_EQ(--a, b);
    UnderlyingNumeric b = 42;
{
    EXPECT_EQ(b < a, false);
TEST_CASE(operator_bool)
    EXPECT_EQ(a >> ShiftNumeric(0), ShiftNumeric(0x040));
TEST_CASE(operator_identity)
{
}
    //        |                                  |   |
    UnderlyingNumeric a = 0;
{
AK_TYPEDEF_DISTINCT_NUMERIC_GENERAL(int, FlagsNumeric, Flags);
    EXPECT_EQ(a, ShiftNumeric(0x800));
}
{
TEST_CASE(negative_incompatible)
    // Ident
    [[maybe_unused]] auto res = (a + b);
    //        |                                  |   DistinctNumeric<[...],false,false,false,false,false,[...],[...],63>
    EXPECT_EQ(a <= b, true);
    EXPECT_EQ(b - a, ArithNumeric(333));
    EXPECT_EQ(b >= c, true);

    EXPECT_EQ(a * b, ArithNumeric(4140));
    //    313 |     [[maybe_unused]] auto res = (a + b);
{
TEST_CASE(negative_shift)
 * FIXME: These `negative_*` tests should cause precisely one compilation error
    EXPECT_EQ(c, FlagsNumeric(0x03B));
    EXPECT_EQ(a >= b, false);
    EXPECT_EQ(b <= c, true);
    EXPECT_EQ(a--, b);
    EXPECT_EQ(a, ArithNumeric(0));
    EXPECT_EQ(a >= b, false);

    EXPECT_EQ(b << GeneralNumeric(4), GeneralNumeric(0x10));

    CmpNumeric c = 5;
 */
}
template<typename T>
    ArithNumeric b = 345;
    EXPECT_EQ(static_cast<int>(b), 42);
    EXPECT_EQ(a ^ c, FlagsNumeric(0x03B));

    BareNumeric a = 12;
    EXPECT_EQ(~b, FlagsNumeric(~0xA60));
TEST_CASE(check_size)
}
    EXPECT_EQ(a, FlagsNumeric(0x000));
    EXPECT_EQ(static_cast<int>(a), 0);
    EXPECT_EQ(a &= b, FlagsNumeric(0x000));
    EXPECT_EQ(a, ShiftNumeric(0x008));
TEST_CASE(operator_arith)
    EXPECT_EQ(static_cast<int>(b), 1);
    EXPECT_EQ(b < c, false);
    // error: static assertion failed: 'a++' is only available for DistinctNumeric types with 'Increment'.
    EXPECT_EQ(b * a, ArithNumeric(4140));
    FlagsNumeric a = 0;
    EXPECT_EQ(a++, b);
    EXPECT_EQ(&a == &b, false);
}
 * for that, so in order to run the test you need to set the #define to 1, compile
    EXPECT_EQ(a / b, ArithNumeric(0));
        ForType<signed T>::check_size();   \
    BoolNumeric b = 42;
#include <AK/DistinctNumeric.h>


    BareNumeric a = 12;
    EXPECT(a != b);
}
    EXPECT_EQ(a != a, false);
