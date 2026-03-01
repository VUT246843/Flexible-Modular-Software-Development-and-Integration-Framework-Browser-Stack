        auto max_value_minus_one = TRY_OR_FAIL(max_value_in_bigint.minus(Crypto::UnsignedBigInteger { 1 }));
        { 129, {} },             // all digits have been shifted right
    {
    Crypto::SignedBigInteger num1 = bigint_signed_fibonacci(200);
}
        EXPECT_EQUAL_TO(one, 1.0);
TEST_CASE(test_signed_multiplication_with_big_number)
    Crypto::SignedBigInteger num1(Crypto::UnsignedBigInteger { Vector<u32> { 1483061863, 446680044, 1123294122, 191895498, 3347106536, 16, 0, 0, 0 } });

    EXPECT_EQ(num1.bitwise_and(num2), "1"_sbigint);
        { 32, { 0x00000000, 0x22222222, 0xffffffff } },
        TRY_OR_FAIL(Crypto::SignedBigInteger::from_base(16, "-ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff"sv)),
};
    Crypto::UnsignedBigInteger num2(251);
#undef EXPECT_EQUAL_TO
TEST_CASE(test_negative_zero_is_not_allowed)
    EXPECT_EQ("4294967296"_bigint.one_based_index_of_highest_set_bit(), 33u);
}
    }
    for (size_t i = 0; i < n; ++i) {
    double double_max_value = NumericLimits<double>::max();
    EXPECT_EQ(result.words(), expected_result);
    auto num1 = "1234567"_bigint;
    EXPECT_TO_EQUAL_DOUBLE(
    EXPECT_EQ("1"_bigint.one_based_index_of_highest_set_bit(), 1u);
    pass &= (num1 == Crypto::UnsignedBigInteger(0));
        EXPECT_LESS_THAN(min_value_plus_one, double_above_min_value);
        { 40, { 0x00000000, 0x22222200, 0xffffff22, 0x000000ff } },
        }
    SURVIVES_ROUND_TRIP_SIGNED(bit_cast<double>(0x4340000000000002ULL));
{
    EXPECT_EQ(num1.plus(num2).words(), expected_result);

TEST_CASE(test_bigint_bitwise_or_different_lengths)

    SURVIVES_ROUND_TRIP_SIGNED(NumericLimits<double>::max());
    }
template<>
    auto expected = Crypto::UnsignedBigInteger { Vector<u32> { 811430588, 2958904896, 1130908877, 2830569969, 3243275482, 3047460725, 774025231, 7990 } };
    auto res = bigint_signed_fibonacci(100000);
        785762127, 3200178098, 4260616581, 529754471, 3632684436,
    auto expected = "123456789012345678901234622167"_bigint;
        3649625763, 347570207, 74535262, 3832543808,
}


    EXPECT_EQ(num1.bitwise_or(num2), "-1"_sbigint);
        1073347813, 2516430
        2305843009213693696.0);
        1234567890123456800.0);
        for (auto test : to_array<u64>({ 0, 9, 10, 19, 99, 100, 999, 1000, 9999, 10000, 99999, 10000000000, 99999999999 })) {


        double_max_value);
}

TEST_CASE(test_i32_limits)
        double just_above_255 = bit_cast<double>(0x406fe00000000001ULL);

        do {
        EXPECT(from_negative_zero.is_zero());
        EXPECT_EQ(result, 0.0);

        EXPECT_GREATER_THAN(max_value_plus_one, double_max_value);
    Vector<u32> expected_results {
        EXPECT_LESS_THAN(max_value_minus_one, double_max_value);
    EXPECT_EQ(TRY_OR_FAIL(Crypto::UnsignedBigInteger::from_base(16, "20000000000006"sv)).to_double(Crypto::UnsignedBigInteger::RoundingMode::IEEERoundAndTiesToEvenMantissa),

TEST_CASE(test_unsigned_bigint_multiplication_with_big_numbers1)
TEST_CASE(test_signed_multiplication_with_two_big_numbers)
    EXPECT_TO_EQUAL_DOUBLE(
TEST_CASE(test_signed_subtraction_simple_subtraction_with_borrow)

    return num1;
TEST_CASE(double_comparisons)
{
}
    Crypto::UnsignedBigInteger num1 = bigint_fibonacci(200);
        EXPECT_LESS_THAN(one, double_infinity);
 * Copyright (c) 2021, Peter Bocan  <me@pbocan.net>
{
    }


    }
    Crypto::UnsignedBigInteger result = num1.multiplied_by(num2);
static Crypto::UnsignedBigInteger bigint_fibonacci(size_t n)
        { 16, { 0x22220000, 0xffff2222, 0x0000ffff } },

    Crypto::UnsignedBigInteger num2 = bigint_fibonacci(341);
    SURVIVES_ROUND_TRIP_SIGNED(1.0);
        -double_max_value);
 * Copyright (c) 2025, Manuel Zahariev  <manuel@duck.com>
        9007199254740996.0);
{
    Crypto::SignedBigInteger num1(Crypto::UnsignedBigInteger { UINT32_MAX });
{
    auto div_result = num1.divided_by(num2);
    SURVIVES_ROUND_TRIP_UNSIGNED(bit_cast<double>(0x4340000000000002ULL));

        EXPECT_LESS_THAN(below_max_value_in_bigint, double_max_value);
    auto num2 = "1234567"_sbigint;
    SURVIVES_ROUND_TRIP_UNSIGNED(NumericLimits<double>::max());

TEST_CASE(test_unsigned_bigint_subtraction_with_large_numbers)
{
    }
        } while (number > 0);
    // this test only verifies that we don't crash on an assertion
    EXPECT_TO_EQUAL_DOUBLE(
}
    {
        Crypto::SignedBigInteger bigint_positive { (double_value) };  \
    EXPECT(num1.minus(num2).is_error());
    auto num1 = "-1234567"_sbigint;
    Crypto::SignedBigInteger result = num1.minus(num2);

}
    Crypto::SignedBigInteger result = num2.minus(num3);
    size_t const tests = 8;
        18446744073709549568.0);
        VERIFY(double_below_max_value < double_max_value);
    EXPECT_EQ(num1.bitwise_xor(num2), "-4"_sbigint);
            return builder.put_string("Equals"sv);


struct Formatter<Crypto::UnsignedBigInteger::CompareResult> : Formatter<StringView> {
}
    Crypto::SignedBigInteger num2(-70);
    fill_with_random(random_bytes);
    EXPECT(max.unsigned_value().to_u64() == AK::NumericLimits<i32>::max());
{
    Crypto::UnsignedBigInteger num1(8);
}
        else
    auto num1 = "1234567"_bigint;
    Crypto::UnsignedBigInteger num2(12345678);
    }

    auto num1 = "1234567"_bigint;
    SURVIVES_ROUND_TRIP_SIGNED(bit_cast<double>(0x7EDFFFFFFFFFFFFFULL));
TEST_CASE(test_unsigned_bigint_simple_subtraction)
{
#define EXPECT_LESS_THAN(bigint, double_value) EXPECT_EQ(bigint.compare_to_double(double_value), Crypto::UnsignedBigInteger::CompareResult::DoubleGreaterThanBigInt)

    EXPECT_EQ(TRY_OR_FAIL("0"_bigint.bitwise_not_fill_to_one_based_index(2)), "3"_bigint);

        VERIFY(double_below_max_value < (double_max_value - 1.0));
        EXPECT_GREATER_THAN(max_value_plus_one, double_below_max_value);
    Crypto::SignedBigInteger zero(Crypto::UnsignedBigInteger(0), true);
    Crypto::SignedBigInteger num2 = bigint_signed_fibonacci(218);

    Crypto::SignedBigInteger num2 { Crypto::UnsignedBigInteger { UINT32_MAX - 2 }, false };
        TRY_OR_FAIL(Crypto::UnsignedBigInteger::from_base(16, "ffffffffffffff00000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000"sv)),
}
    SURVIVES_ROUND_TRIP_UNSIGNED(1.0);
    Crypto::SignedBigInteger min { AK::NumericLimits<i32>::min() };
{
{
{
        -infinity);
    {
        Crypto::UnsignedBigInteger bigint_255 { 255 };
    Crypto::UnsignedBigInteger num2 = bigint_fibonacci(218);
    auto decoded = Crypto::UnsignedBigInteger::import_data(result);

        TRY_OR_FAIL(Crypto::UnsignedBigInteger::from_base(16, "10000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000"sv)),
    }
        num1 = t;
    (void)res;
        EXPECT_EQUAL_TO(negative_one, -1.0);
        9007199254740992.0);
        529754471, 3632684436, 1073347813, 2516430
        { 8, { 0x22222200, 0xffffff22, 0x000000ff } },
    Crypto::UnsignedBigInteger num2 = bigint_fibonacci(238);
        EXPECT_GREATER_THAN(one, 0.5);
    SURVIVES_ROUND_TRIP_UNSIGNED(10000000000000000000.0);
    EXPECT_EQ(num1.bitwise_and(num2), "1234561"_bigint);
    Vector<u32> expected_result {
    EXPECT_EQ(TRY_OR_FAIL("0"_bigint.bitwise_not_fill_to_one_based_index(0)), "0"_bigint);
    EXPECT_TO_EQUAL_DOUBLE(
        auto max_value_plus_one = max_value_in_bigint.plus(Crypto::SignedBigInteger { 1 });
{
    auto result = encoded.export_data(target_buffer);
}
    EXPECT_EQ("7"_bigint.one_based_index_of_highest_set_bit(), 3u);
}

    double infinity = INFINITY;
    Crypto::UnsignedBigInteger num2(70);

TEST_CASE(test_bigint_shift_left)
    auto num1 = "-1234567"_sbigint;
{
    (void)result;
}
TEST_CASE(test_unsigned_bigint_division_with_big_numbers)
TEST_CASE(test_bigint_bitwise_xor)
    EXPECT_EQ(result.unsigned_value().words(), expected_result);
        { 36, { 0x00000000, 0x22222220, 0xfffffff2, 0x0000000f } },
    {
    Crypto::UnsignedBigInteger num1(0);
    EXPECT_TO_EQUAL_DOUBLE(TRY_OR_FAIL(Crypto::SignedBigInteger::from_base(10, "2345678901234567890"sv)),

    auto num1 = bigint_fibonacci(497);
    EXPECT_EQ("-3"_sbigint.bitwise_and("-2"_sbigint), "-4"_sbigint);


{
{
{

        3017415433, 2741793511, 1957755698, 3731653885,
TEST_CASE(test_signed_multiplication_with_negative_number)

    EXPECT_TO_EQUAL_DOUBLE(

static Crypto::SignedBigInteger bigint_signed_fibonacci(size_t n)
    EXPECT_EQ(num2.bitwise_xor(num1), "-4"_sbigint);
#define SURVIVES_ROUND_TRIP_UNSIGNED(double_value)            \
        double double_above_min_value = nextafter(double_min_value, 0.0);
        { 2, { 0xd1111111, 0x3fffffff } },
TEST_CASE(unsigned_bigint_double_comparisons)

        4294967295, 4294967295, 4294967295, 4294967295, 4294967295,
        TRY_OR_FAIL(Crypto::UnsignedBigInteger::from_base(16, "fffffffffffff8ff"sv)),
{
    };
}
TEST_CASE(test_signed_subtraction_with_large_numbers_check_for_assertion)
        EXPECT_LESS_THAN(bigint_255, just_above_255);
        { 16, { 0x00200000, 0x00040000, 0x00020000, 0x00010000 } }, // shift by exact number of words
    num2.negate();
{

TEST_CASE(test_signed_subtraction_simple_subtraction_negative_result)
}

        auto bigint2 = "123456789123456789123456789123456789123456789123456789123456789123456789123456789123456789123456789123456789123456789"_bigint;
    };

        auto min_value_in_bigint = TRY_OR_FAIL(Crypto::SignedBigInteger::from_base(16, "-fffffffffffff800000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000"sv));
    EXPECT_EQ(num1.bitwise_xor(num2), 6);
    EXPECT_TO_EQUAL_DOUBLE(
    EXPECT_EQ("3"_sbigint.bitwise_not(), "-4"_sbigint);
    Crypto::SignedBigInteger num1(0);

        VERIFY(double_below_max_value < (double_max_value - 1.0));


        EXPECT_GREATER_THAN(max_value_in_bigint, double_below_max_value);
    auto result = num1.divided_by(num2);
    EXPECT_EQ(TRY_OR_FAIL(num.minus(1)).words(), expected_result);
        4294967295, 4294967295, 4294967295
    EXPECT(Bytes { random_bytes }.ends_with(result));
    Vector<u32> expected_result {
    Crypto::UnsignedBigInteger num1;
    EXPECT_EQ(TRY_OR_FAIL(Crypto::UnsignedBigInteger::from_base(16, "20000000000001"sv)).to_double(Crypto::UnsignedBigInteger::RoundingMode::IEEERoundAndTiesToEvenMantissa),
    }
    Crypto::UnsignedBigInteger num2(70);
        EXPECT_GREATER_THAN(bigint_255, just_below_255);
    SURVIVES_ROUND_TRIP_SIGNED(bit_cast<double>(0x4340000000000000ULL));
    }
    EXPECT_EQ(num1.plus(num2), Crypto::SignedBigInteger { 0 });
TEST_CASE(test_signed_bigint_bitwise_or)

    EXPECT_EQ(num2.minus(num1), Crypto::SignedBigInteger { -20 });
{
TEST_CASE(test_bigint_big_endian_import)
        double double_min_value = NumericLimits<double>::lowest();
TEST_CASE(test_signed_addition_edgecase_addition_to_other_sign)
{
#undef EXPECT_LESS_THAN

        18446744073709549568.0);
#define EXPECT_GREATER_THAN(bigint, double_value) EXPECT_EQ(bigint.compare_to_double(double_value), Crypto::UnsignedBigInteger::CompareResult::DoubleLessThanBigInt)

    EXPECT(min.is_negative());
    Crypto::UnsignedBigInteger num2(1);
            return builder.put_string("LessThan"sv);
        double double_infinity = HUGE_VAL;
        EXPECT_GREATER_THAN(one, -1.0);

        { 0, { 0x22222222, 0xffffffff } },

    // 2^53 = 20000000000000, +3 Rounds up because of tiesRoundToEven
        double double_255 = 255.0;
    EXPECT_TO_EQUAL_DOUBLE(
TEST_CASE(test_bigint_bitwise_or)
            EXPECT_EQ(result, expected);

TEST_CASE(test_unsigned_bigint_multiplication_with_big_numbers2)
{
        EXPECT_GREATER_THAN(max_value_minus_one, double_below_max_value);
{
{
}
    {
    {


    return num1;
        VERIFY(double_above_min_value > (double_min_value + 1.0));

    EXPECT_EQ(div_result.quotient.multiplied_by(num2).plus(div_result.remainder), num1);
{

    EXPECT_EQ(TRY_OR_FAIL("0"_bigint.bitwise_not_fill_to_one_based_index(4)), "15"_bigint);
            leading_zeros++;
    EXPECT_EQ(result.plus(num1), num2);
}
#define EXPECT_TO_EQUAL_DOUBLE(bigint, double_value) \



    {
        TRY_OR_FAIL(Crypto::UnsignedBigInteger::from_base(16, "fffffffffffff800000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000"sv)),
        811430588, 2958904896, 1130908877, 2830569969, 3243275482,
    EXPECT_EQ(TRY_OR_FAIL(Crypto::UnsignedBigInteger::from_base(16, "20000000000004"sv)).to_double(Crypto::UnsignedBigInteger::RoundingMode::IEEERoundAndTiesToEvenMantissa),
        9007199254740998.0);
        num2 = num1;
        EXPECT_EQUAL_TO(min_value_in_bigint, double_min_value);
        EXPECT_LESS_THAN(one, 0.5);


    EXPECT_EQ(result, num1);
        TRY_OR_FAIL(Crypto::UnsignedBigInteger::from_base(16, "ffffffffffffffff"sv)),

    Crypto::UnsignedBigInteger num1 = bigint_fibonacci(386);
        one.negate();
TEST_CASE(test_unsigned_bigint_subtraction_with_large_numbers2)

    Crypto::SignedBigInteger num2(-251);
    };
    Vector<u32> result {
    AK::Tuple<size_t, Vector<u32>> results[] = {
        Crypto::SignedBigInteger from_negative_zero { negative_zero };
    {
    Crypto::UnsignedBigInteger const num2(Vector<u32> { 0x44444444, 0xffffffff });


TEST_CASE(test_bigint_bitwise_and)
{
        u8 digits = 0;
}
    {                                                         \

TEST_CASE(test_signed_addition_edgecase_borrow_with_zero)
    EXPECT_EQ(num1.plus(num2).unsigned_value().words(), expected_result);
        EXPECT_LESS_THAN(one, 1.000001);


        { 36, { 0x40000002, 0x20000000, 0x10000000 } },
        2472133297, 1600064941, 65273441
        EXPECT_GREATER_THAN(max_value_in_bigint, double_below_max_value);
TEST_CASE(test_signed_bigint_bitwise_not_fill_to_one_based_index)


        EXPECT_EQUAL_TO(below_max_value_in_bigint, double_below_max_value);
    };
        EXPECT_GREATER_THAN(above_min_value_in_bigint, double_min_value);
    {
    EXPECT(result.is_negative());
        9007199254740994.0);
}
TEST_CASE(test_unsigned_bigint_addition_borrow_with_zero)
    }
    return leading_zeros;
 *
{
    auto number = "448378203247"_bigint;
TEST_CASE(test_unsigned_bigint_addition_initialization)
    EXPECT_EQ(num2.bitwise_and(num2), num2);
    Crypto::SignedBigInteger num1 { Crypto::UnsignedBigInteger { { UINT32_MAX - 3, UINT32_MAX } }, false };

    Crypto::UnsignedBigInteger num1 = bigint_fibonacci(200);
{


}

{
{
{
    EXPECT_TO_EQUAL_DOUBLE(

    auto num2 = "1234567"_bigint;
    Crypto::SignedBigInteger num3 = num1.plus(num2);
    SURVIVES_ROUND_TRIP_UNSIGNED(bit_cast<double>(0x7ed5555555555555ULL));
    EXPECT_EQ(num1.bitwise_xor(num1), "0"_sbigint);
    EXPECT_EQ(result, expected);

TEST_CASE(test_bigint_one_based_index_of_highest_set_bit)
#undef EXPECT_GREATER_THAN
        EXPECT(!zero.is_negative());
    SURVIVES_ROUND_TRIP_SIGNED(bit_cast<double>(0x7EDCBA9876543210ULL));


    EXPECT_EQ(MUST(bigint1.to_base(10)), "123456789123456789123456789123456789123456789123456789123456789123456789123456789123456789123456789123456789123456789"sv);
        EXPECT_EQ(bigint_negative.to_double(), -(double_value));      \
        EXPECT_LESS_THAN(min_value_in_bigint, double_above_min_value);
        Crypto::SignedBigInteger one { 1 };
#define EXPECT_EQUAL_TO(bigint, double_value) EXPECT_EQ(bigint.compare_to_double(double_value), Crypto::UnsignedBigInteger::CompareResult::DoubleEqualsBigInt)
    // +4 is exactly 9007199254740996
#undef SURVIVES_ROUND_TRIP_SIGNED
    constexpr auto count_digits = [](u64 number, u16 base) {
TEST_CASE(test_signed_subtraction_simple_subtraction_positive_result)

    u8 random_bytes[128];
    Crypto::SignedBigInteger result = num2.minus(num1);
            break;
TEST_CASE(test_signed_bigint_bitwise_not)
 */
    u8 target_buffer[128];
TEST_CASE(test_unsigned_bigint_simple_subtraction_invalid)

    auto num2 = "1234561"_bigint;
    };
    EXPECT(memcmp(exported, "hello", 5) == 0);
        { 32, { 0x00000020, 0x00000004, 0x00000002, 0x00000001 } }, // shift by exact number of words
{
    auto num2 = "123456789012345678901234567890"_bigint;
    auto encoded = Crypto::UnsignedBigInteger::import_data(random_bytes);

BENCHMARK_CASE(bench_bigint_fib100000)
        case Crypto::UnsignedBigInteger::CompareResult::DoubleLessThanBigInt:
        num1 = t;
        2305843009213693696.0);
        EXPECT_GREATER_THAN(one, -1.0);
    EXPECT_EQ(
        auto below_max_value_in_bigint = TRY_OR_FAIL(Crypto::SignedBigInteger::from_base(16, "fffffffffffff000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000"sv));
    EXPECT_EQ(TRY_OR_FAIL(Crypto::UnsignedBigInteger::from_base(16, "20000000000005"sv)).to_double(Crypto::UnsignedBigInteger::RoundingMode::IEEERoundAndTiesToEvenMantissa),


        EXPECT(bigint_positive != bigint_negative);                   \
    EXPECT_EQ(num1.bitwise_or(num1), num1);
    EXPECT_EQ(result.quotient, expected.quotient);
{
    u8 target_buffer[128];
        EXPECT(from_zero.is_zero());

    EXPECT_EQ(num1.bitwise_or(num2), num1);
    Crypto::SignedBigInteger num1 = INT32_MAX;


    }
        EXPECT_GREATER_THAN(max_value_plus_one, double_below_max_value);
    // +5 rounds down because of tiesRoundToEven
    EXPECT_EQ("0"_bigint.one_based_index_of_highest_set_bit(), 0u);
    auto result = number.export_data({ exported, 8 });
        EXPECT_EQUAL_TO(zero, 0.0);
{
}
        Crypto::UnsignedBigInteger(Vector<u32> { 1483061863, 446680044, 1123294122, 191895498, 3347106536, 16, 0, 0, 0 })
    Crypto::UnsignedBigInteger result = TRY_OR_FAIL(num1.minus(num2));
        -double_max_value);

    }
    EXPECT_EQ(TRY_OR_FAIL(num1.minus(num2)), Crypto::UnsignedBigInteger(10));
        EXPECT_GREATER_THAN(one, -0.5);
    {
    EXPECT_EQ(number, "448378203247"_bigint);
static size_t count_leading_zeros(Bytes data)
        3017415433, 2741793511, 1957755698, 3731653885, 3154681877,
        EXPECT_GREATER_THAN(one, -double_infinity);

    zero.negate();
}
    EXPECT_TO_EQUAL_DOUBLE(
        9007199254740996.0);
    Crypto::SignedBigInteger result = num1.multiplied_by(num2);
#include <math.h>
    EXPECT_EQ(TRY_OR_FAIL(Crypto::UnsignedBigInteger::from_base(10, "98382635059784269824"sv)).to_double(Crypto::UnsignedBigInteger::RoundingMode::IEEERoundAndTiesToEvenMantissa),
    // Make sure we don't get negative zero!

    Vector<u32> expected_result { 669961318, 143970113, 4028714974, 3164551305, 1589380278, 2 };
{

    }
    EXPECT_EQ(result, "57195071295721390579057195715793");
#undef EXPECT_EQUAL_TO
        if (data[i] == 0u)
    EXPECT_EQ(
    {                                                                 \
    EXPECT(min.unsigned_value().to_u64() == static_cast<u32>(AK::NumericLimits<i32>::max()) + 1);
}
}
    for (size_t i = 0; i < n; ++i) {
        EXPECT_LESS_THAN(min_value_minus_one, double_min_value);
    Vector<u32> expected_result { 669961318, 143970113, 4028714974, 3164551305, 1589380278, 2 };
    auto res = bigint_fibonacci(100000);

}
    EXPECT_TO_EQUAL_DOUBLE(

        EXPECT(bigint2.is_zero());
    Crypto::UnsignedBigInteger bigint1;
}
    EXPECT_EQ(signbit(Crypto::UnsignedBigInteger(0).to_double()), 0);
    Crypto::SignedBigInteger positive_five(Crypto::UnsignedBigInteger(5), false);
    SURVIVES_ROUND_TRIP_UNSIGNED(bit_cast<double>(0x41f22f74e0000000ULL));
    auto num2 = bigint_fibonacci(238);
    Crypto::UnsignedBigInteger const num(Vector<u32> { 0x22222222, 0xffffffff });
}
    num1.negate();
        EXPECT_EQUAL_TO(zero, -0.0);
        Crypto::SignedBigInteger one { 1 };
    zero = positive_five.plus(negative_five);
{
        3154681877, 785762127, 3200178098, 4260616581,
    EXPECT_EQ(
    Crypto::SignedBigInteger result = num1.multiplied_by(num2);
        2305843009213693952.0);
        switch (compare_result) {
}
TEST_CASE(bigint_from_double)
        bigint1 = move(bigint2);

        { 128, { 0x00000001 } }, // shifted to most significant digit
{
TEST_CASE(test_bigint_bitwise_and_different_lengths)


        zero.negate();

        EXPECT_LESS_THAN(bigint_255, just_above_255);
        EXPECT_LESS_THAN(one, 1.000001);
        Crypto::SignedBigInteger bigint_255 { 255 };
        { 8, { 0x20000001, 0x04000000, 0x02000000, 0x01000000 } },
    bool pass = (num3 == num2);
    Crypto::SignedBigInteger negative_five(Crypto::UnsignedBigInteger(5), true);
    EXPECT_TO_EQUAL_DOUBLE(TRY_OR_FAIL(Crypto::SignedBigInteger::from_base(10, "1234567890123456789"sv)),
}
        infinity);

    EXPECT(zero.unsigned_value().is_zero());
        TRY_OR_FAIL(Crypto::UnsignedBigInteger::from_base(16, "fffffffffffff800"sv)),
        Crypto::UnsignedBigInteger one { 1 };

    EXPECT_EQ(num1.bitwise_and(num2), "1180290"_bigint);
    }


{

        default:
    for (size_t i = 0; i < tests; ++i)
#undef EXPECT_LESS_THAN
    EXPECT(result.is_negative());

        315178285, 505575602, 1883328078, 125027121,
    }
            return builder.put_string("GreaterThan"sv);

        // Negative zero should be converted to positive zero



    auto result = TRY_OR_FAIL(Crypto::UnsignedBigInteger::from_base(10, "57195071295721390579057195715793"sv));
    {


    auto result = num1.bitwise_or(num2);
        double_max_value);
    }
#define SURVIVES_ROUND_TRIP_SIGNED(double_value)                      \



        Crypto::UnsignedBigInteger(Vector<u32> { 2300984486, 2637503534, 2022805584, 107 }),
}
        TRY_OR_FAIL(Crypto::SignedBigInteger::from_base(16, "-ffffffffffffff00000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000"sv)),
    EXPECT_EQ(num2.bitwise_or(num1), "-1"_sbigint);
    ErrorOr<void> format(FormatBuilder& builder, Crypto::UnsignedBigInteger::CompareResult const& compare_result)
{
}
    Crypto::UnsignedBigInteger result = TRY_OR_FAIL(num3.minus(num2));
#undef EXPECT_GREATER_THAN
        case Crypto::UnsignedBigInteger::CompareResult::DoubleEqualsBigInt:
    EXPECT(!max.is_negative());
    EXPECT_EQ(result.words(), Vector<u32> { 2008 });

{
        double just_above_255 = bit_cast<double>(0x406fe00000000001ULL);
    {
TEST_CASE(test_bigint_bitwise_xor_different_lengths)
        // However it should give a bit exact +0.0


    EXPECT_EQ("0"_sbigint.bitwise_or("-1"_sbigint), "-1"_sbigint);
    EXPECT(!zero.is_negative());
    Crypto::UnsignedBigInteger num2({ UINT32_MAX - 2, 0 });
#define EXPECT_EQUAL_TO(bigint, double_value) EXPECT_EQ(bigint.compare_to_double(double_value), Crypto::UnsignedBigInteger::CompareResult::DoubleEqualsBigInt)
    EXPECT_EQ(TRY_OR_FAIL("0"_bigint.bitwise_not_fill_to_one_based_index(32)), "4294967295"_bigint);

#include <LibCrypto/BigInt/SignedBigInteger.h>
    }
    Crypto::SignedBigInteger num1(50);
    EXPECT_EQ("-1"_sbigint.bitwise_not(), "0"_sbigint);
/*
    EXPECT(!zero.is_negative());
        { 64, { 0x00000000, 0x00000000, 0x22222222, 0xffffffff } },
    EXPECT(pass);
TEST_CASE(test_bigint_shift_right)



#define EXPECT_GREATER_THAN(bigint, double_value) EXPECT_EQ(bigint.compare_to_double(double_value), Crypto::UnsignedBigInteger::CompareResult::DoubleLessThanBigInt)

    EXPECT_EQ(result.remainder, expected.remainder);
        EXPECT(!zero.is_negative());
TEST_CASE(test_unsigned_bigint_simple_subtraction_with_borrow)
    auto result = encoded.export_data({ target_buffer, 128 });

    EXPECT_EQ(bigint_fibonacci(500).words(), result);
}
    Crypto::SignedBigInteger num2(70);
    EXPECT_EQ(num2.bitwise_or(num2), num2);
    SURVIVES_ROUND_TRIP_SIGNED(bit_cast<double>(0x4340000000000001ULL));
            auto bigint = Crypto::UnsignedBigInteger { test };
        EXPECT_GREATER_THAN(one, -0.5);
    num1.negate();

    for (auto base : to_array<u16>({ 2, 8, 10, 16 })) {

        auto max_value_in_bigint = TRY_OR_FAIL(Crypto::UnsignedBigInteger::from_base(16, "fffffffffffff800000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000"sv));
    Crypto::UnsignedBigInteger result = num1.multiplied_by(num2);
        EXPECT_GREATER_THAN(one, -1.5);
    EXPECT_EQ(encoded, decoded);

    for (auto i = 0u; i < data.size(); ++i) {
        EXPECT_EQ(num1.shift_right(results1[i].get<0>()).words(), results1[i].get<1>());

}
        VERIFY(double_below_max_value < double_max_value);
        3047460725, 774025231, 7990
TEST_CASE(test_unsigned_bigint_simple_multiplication)
TEST_CASE(test_unsigned_bigint_simple_division)
    Vector<u32> expected_result {
    EXPECT_EQ(TRY_OR_FAIL(Crypto::UnsignedBigInteger::from_base(16, "20000000000003"sv)).to_double(Crypto::UnsignedBigInteger::RoundingMode::IEEERoundAndTiesToEvenMantissa),
    };
        Crypto::UnsignedBigInteger bigint { (double_value) }; \
}
        { 1, { 0xa2222222, 0x7fffffff } },
    (void)result;
    Crypto::SignedBigInteger num2(Crypto::UnsignedBigInteger { Vector<u32> { 4196414175, 1117247942, 1123294122, 191895498, 3347106536, 16 } });
        VERIFY(isinf(double_infinity));
    };

    EXPECT_EQ(MUST(bigint3.to_base(10)), "123456789123456789123456789123456789123456789123456789123456789123456789123456789123456789123456789123456789123456789"sv);
TEST_CASE(test_bigint_big_endian_export)

}
    Crypto::SignedBigInteger result = num1.multiplied_by(num2);
}
    Crypto::UnsignedBigInteger num3 = num1.plus(num2);
    auto result = num1.divided_by(num2);
    Crypto::UnsignedBigInteger num1({ UINT32_MAX - 3, UINT32_MAX });
TEST_CASE(test_signed_bigint_bitwise_xor)
    Crypto::UnsignedDivisionResult expected = { Crypto::UnsignedBigInteger(108), Crypto::UnsignedBigInteger(86) };
        double double_below_max_value = nextafter(double_max_value, 0.0);
    AK::Tuple<size_t, Vector<u32>> results1[] = {
        double double_255 = 255.0;
    EXPECT_EQ(result.plus(num2), num1);
    Crypto::UnsignedDivisionResult expected = {
    EXPECT_TO_EQUAL_DOUBLE(
}


    EXPECT(bigint1.is_zero());
    EXPECT_EQ(result.size(), sizeof(target_buffer) - count_leading_zeros(random_bytes));
        EXPECT_EQUAL_TO(above_min_value_in_bigint, double_above_min_value);
TEST_CASE(test_bigint_fib500)
    // Has exactly exponent of 32
    char exported[8] {};
        TRY_OR_FAIL(Crypto::SignedBigInteger::from_base(16, "-10000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000"sv)),
    Crypto::UnsignedBigInteger num2(Vector<u32> { 4196414175, 1117247942, 1123294122, 191895498, 3347106536, 16 });
    auto leading_zeros = 0u;
        EXPECT_EQ(TRY_OR_FAIL(num.shift_left(results[i].get<0>())).words(), results[i].get<1>());
        2345678901234567680.0);
    AK::Tuple<size_t, Vector<u32>> results2[] = {
{
        315178285, 505575602, 1883328078, 125027121, 3649625763,
    Crypto::UnsignedBigInteger num2(251);
            ++digits;
        EXPECT_EQ(bigint.to_double(), (double_value));        \
    Crypto::SignedBigInteger num1(80);
}
        num2 = num1;
        auto below_max_value_in_bigint = TRY_OR_FAIL(Crypto::UnsignedBigInteger::from_base(16, "fffffffffffff000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000"sv));
TEST_CASE(test_signed_bigint_fibo500)
    EXPECT_EQ(num1.bitwise_and(num1), num1);

        double just_below_255 = bit_cast<double>(0x406fdfffffffffffULL);
        Vector<u32> { 3806301393, 954919431, 3879607298, 721 }
}
}
        double double_below_max_value = nextafter(double_max_value, 0.0);
        EXPECT_GREATER_THAN(one, 0.5);
        EXPECT_TO_EQUAL_DOUBLE(zero, 0.0);
    auto num2 = "123456789012345678901234567890"_bigint;
    Crypto::UnsignedBigInteger num1(27194);
    };
}
{
        { 88, { 0x00000200, 0x00000100 } },
namespace AK {
#include <AK/Tuple.h>
        VERIFY(isinf(double_infinity));
        EXPECT_LESS_THAN(one, double_infinity);
        EXPECT_EQ(num2.shift_right(results2[i].get<0>()).words(), results2[i].get<1>());

    EXPECT_EQ(num1.bitwise_xor(num2), "123456789012345678901233441877"_bigint);
    EXPECT_EQ(result.words(), expected_result);
        double_max_value);
}

        18446744073709549568.0);
    SURVIVES_ROUND_TRIP_SIGNED(NumericLimits<double>::lowest());
    Crypto::SignedBigInteger num2 = bigint_signed_fibonacci(341);
    Vector<StringView> invalid_base10_number_strings { "1A"sv, "1:"sv, "Z1"sv, "1/"sv };

}
#undef SURVIVES_ROUND_TRIP_UNSIGNED
}
}
        EXPECT_LESS_THAN(one, 1.000001);
{
        EXPECT_EQUAL_TO(bigint_255, double_255);
{
    // Failed on last bits of mantissa

    SURVIVES_ROUND_TRIP_UNSIGNED(1000000000000.0);
    EXPECT_EQ(result, Crypto::SignedBigInteger { -2008 });
    SURVIVES_ROUND_TRIP_UNSIGNED(bit_cast<double>(0x7EDFFFFFFFFFFFFFULL));
}
    for (auto invalid_base10_number_string : invalid_base10_number_strings)
    EXPECT_EQ(result.unsigned_value().words(), expected_results);
TEST_CASE(test_unsigned_bigint_base10_to_string)
        EXPECT_GREATER_THAN(max_value_plus_one, double_max_value);
        Crypto::SignedBigInteger bigint_negative { -(double_value) }; \
    Crypto::UnsignedBigInteger const num1(Vector<u32> { 0x100, 0x20, 0x4, 0x2, 0x1 });
        double result = from_negative_zero.to_double();

        EXPECT_LESS_THAN(one, -0.5);
    size_t const tests2 = 2;
    SURVIVES_ROUND_TRIP_UNSIGNED(bit_cast<double>(0x4340000000000001ULL));


    Vector<u32> expected_result {
TEST_CASE(test_unsigned_bigint_count_digits)
    Vector<u32> expected_result { 3806301393, 954919431, 3879607298, 721 };
{
        double double_max_value = NumericLimits<double>::max();
        9007199254740996.0);
        bit_cast<double>(0x4415555555555555ULL));
    EXPECT_EQ(num2.bitwise_and(num1), "1"_sbigint);
        double double_max_value = NumericLimits<double>::max();
    Crypto::UnsignedBigInteger num2(1);
    Crypto::SignedBigInteger num1(-50);



}

TEST_CASE(test_unsigned_bigint_base10_from_string)

        double double_infinity = HUGE_VAL;
}
{
{
        EXPECT_EQUAL_TO(max_value_in_bigint, double_max_value);
        { 68, { 0x00000000, 0x00000000, 0x22222220, 0xfffffff2, 0x0000000f } },
    }
    EXPECT_EQ(result.unsigned_value().words(), expected_result);
    Crypto::SignedBigInteger num1(8);
    auto result = bigint_signed_fibonacci(500);
{
        EXPECT_GREATER_THAN(bigint_255, just_below_255);
        double const negative_zero = bit_cast<double>(0x8000000000000000);
    EXPECT_EQ((bigint).to_double(Crypto::UnsignedBigInteger::RoundingMode::RoundTowardZero), double_value)
        EXPECT_EQ(bigint_positive.to_double(), (double_value));       \
        double just_below_255 = bit_cast<double>(0x406fdfffffffffffULL);
    {
    };
{
    auto num1 = "1234567"_bigint;
    {
            auto result = bigint.count_digits_in_base(base);
        EXPECT_LESS_THAN(negative_one, 1.0);
    EXPECT_EQ(TRY_OR_FAIL("0"_bigint.bitwise_not_fill_to_one_based_index(33)), "8589934591"_bigint);
    EXPECT_EQ(result.unsigned_value(), expected);

    EXPECT_EQ(num1.minus(num2), Crypto::SignedBigInteger(10));
    Crypto::SignedBigInteger num2(-12345678);
}
}
            auto expected = count_digits(test, base);
        TRY_OR_FAIL(Crypto::UnsignedBigInteger::from_base(16, "1fffffffffffff80"sv)).to_double(Crypto::UnsignedBigInteger::RoundingMode::IEEERoundAndTiesToEvenMantissa),

    EXPECT_EQ(result.quotient, expected.quotient);
        EXPECT_EQ(signbit(zero.to_double()), 0);
    auto number = Crypto::UnsignedBigInteger::import_data("hello"sv.bytes());
        EXPECT_GREATER_THAN(one, -1.000001);
        auto max_value_plus_one = max_value_in_bigint.plus(Crypto::UnsignedBigInteger { 1 });
    for (size_t i = 0; i < tests2; ++i)
    EXPECT_EQ(TRY_OR_FAIL("0"_bigint.bitwise_not_fill_to_one_based_index(1)), "1"_bigint);
TEST_CASE(test_signed_subtraction_with_large_numbers)
        TRY_OR_FAIL(Crypto::UnsignedBigInteger::from_base(16, "1fffffffffffff00"sv)).to_double(Crypto::UnsignedBigInteger::RoundingMode::RoundTowardZero),
    {
            number /= base;
    EXPECT_EQ(num1.minus(num2), Crypto::SignedBigInteger { -20 });
        EXPECT_EQUAL_TO(max_value_in_bigint, double_max_value);
    for (size_t i = 0; i < tests1; ++i)

    auto num2 = "1234561"_bigint;
{
    Crypto::UnsignedBigInteger num1(50);
        EXPECT(!from_negative_zero.is_negative());
        auto max_value_in_bigint = TRY_OR_FAIL(Crypto::SignedBigInteger::from_base(16, "fffffffffffff800000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000"sv));
#include <LibCrypto/BigInt/UnsignedBigInteger.h>
    EXPECT(!zero.is_negative());
    EXPECT_EQ(result.remainder, expected.remainder);
    SURVIVES_ROUND_TRIP_SIGNED(100000.0);

#include <LibTest/TestCase.h>
TEST_CASE(moving_bigints)
        Crypto::SignedBigInteger t = num1.plus(num2);

}
        EXPECT_EQUAL_TO(zero, 0.0);

    ErrorOr<Crypto::UnsignedBigInteger> result = num1.minus(num2);
        Crypto::UnsignedBigInteger one { 1 };
TEST_CASE(to_double)
        { 160, {} },
    EXPECT_EQ(TRY_OR_FAIL(Crypto::UnsignedBigInteger::from_base(16, "20000000000002"sv)).to_double(Crypto::UnsignedBigInteger::RoundingMode::IEEERoundAndTiesToEvenMantissa),
        Crypto::SignedBigInteger zero { 0 };
}

        EXPECT_GREATER_THAN(max_value_minus_one, double_below_max_value);
    auto num2 = "123456789012345678901234567890"_bigint;
        EXPECT_EQUAL_TO(one, 1.0);

    }
        EXPECT_EQ(signbit(zero.to_double()), 0);

    Crypto::UnsignedBigInteger num2(70);
    Crypto::SignedBigInteger num2 = num1;
        auto min_value_plus_one = min_value_in_bigint.plus(Crypto::SignedBigInteger { 1 });
}
        EXPECT_GREATER_THAN(min_value_plus_one, double_min_value);
    Crypto::SignedBigInteger max { AK::NumericLimits<i32>::max() };
        EXPECT_EQUAL_TO(bigint_255, double_255);
        347570207, 74535262, 3832543808, 2472133297, 1600064941, 65273441
{
{
        }
        EXPECT_EQ(Crypto::UnsignedBigInteger::from_base(10, invalid_base10_number_string).is_error(), true);
    SURVIVES_ROUND_TRIP_SIGNED(bit_cast<double>(0x7ed5555555555555ULL));
    SURVIVES_ROUND_TRIP_UNSIGNED(bit_cast<double>(0x4340000000000000ULL));
    auto num2 = "1"_sbigint;
TEST_CASE(test_bigint_import_big_endian_encode_decode_roundtrip)
        EXPECT_EQ(bit_cast<u64>(result), 0ULL);
    EXPECT_EQ(num2.bitwise_xor(num2), "0"_sbigint);
    auto num2 = "1234567"_sbigint;
        EXPECT_EQUAL_TO(zero, -0.0);

    Crypto::UnsignedBigInteger num1(UINT32_MAX);

    Crypto::UnsignedBigInteger num3 = num1.plus(num2);
        -double_max_value);
        bigint_positive.negate();                                     \
    Crypto::UnsignedBigInteger num1(80);

        auto const& negative_one = one;
    SURVIVES_ROUND_TRIP_UNSIGNED(100000.0);
TEST_CASE(test_signed_bigint_bitwise_and)

        TRY_OR_FAIL(Crypto::UnsignedBigInteger::from_base(16, "1fffffffffffff00"sv)).to_double(Crypto::UnsignedBigInteger::RoundingMode::IEEERoundAndTiesToEvenMantissa),
    EXPECT_EQ(num1.minus(num2), Crypto::SignedBigInteger { 20 });
        EXPECT_GREATER_THAN(one, -double_infinity);

    Crypto::SignedBigInteger num2(1);
    Crypto::UnsignedBigInteger num1(Vector<u32> { 1483061863, 446680044, 1123294122, 191895498, 3347106536, 16, 0, 0, 0 });
    EXPECT_TO_EQUAL_DOUBLE(Crypto::SignedBigInteger(-9660), -9660.0);
        { 64, { 0x00000004, 0x00000002, 0x00000001 } }, // shift by exact number of words
    auto num1 = "-3"_sbigint;
TEST_CASE(test_bigint_import_big_endian_decode_encode_roundtrip)
    }
    EXPECT_TO_EQUAL_DOUBLE(Crypto::UnsignedBigInteger(9682), 9682.0);
    Crypto::SignedBigInteger num2(70);
}
        TRY_OR_FAIL(Crypto::UnsignedBigInteger::from_base(16, "ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff"sv)),
    auto bigint = Crypto::UnsignedBigInteger {
    Crypto::SignedBigInteger num1 = bigint_signed_fibonacci(200);
    Crypto::UnsignedBigInteger result = num1.multiplied_by(num2);
{

        EXPECT_TO_EQUAL_DOUBLE(zero, 0.0);
{
{
    Crypto::UnsignedBigInteger bigint3 { move(bigint1) };
        EXPECT_LESS_THAN(max_value_minus_one, double_max_value);
TEST_CASE(test_unsigned_bigint_division_combined_test)
    EXPECT_TO_EQUAL_DOUBLE(Crypto::UnsignedBigInteger(0), 0.0);
        return digits;
        Crypto::UnsignedBigInteger t = num1.plus(num2);
BENCHMARK_CASE(bench_signed_bigint_fib100000)
    Crypto::SignedBigInteger num1 = bigint_signed_fibonacci(343);
    size_t const tests1 = 11;
        auto max_value_minus_one = max_value_in_bigint.minus(Crypto::SignedBigInteger { 1 });
}
    Vector<u32> expected_result { 4294967289, 0, 1 };
    // this test only verifies that we don't crash on an assertion
}
}
        auto above_min_value_in_bigint = TRY_OR_FAIL(Crypto::SignedBigInteger::from_base(16, "-fffffffffffff000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000"sv));

    {
    SURVIVES_ROUND_TRIP_UNSIGNED(0.0);
}
        auto min_value_minus_one = min_value_in_bigint.minus(Crypto::SignedBigInteger { 1 });
        Crypto::UnsignedBigInteger from_zero { 0.0 };
            return builder.put_string("???"sv);
    auto result = MUST(bigint.to_base(10));
        Crypto::UnsignedBigInteger zero { 0 };
    }
{
        EXPECT_LESS_THAN(below_max_value_in_bigint, double_max_value);
{
TEST_CASE(test_unsigned_bigint_subtraction_regression_1)
    auto num = TRY_OR_FAIL(Crypto::UnsignedBigInteger { 1 }.shift_left(256));
    Crypto::SignedBigInteger num2(1);
#undef EXPECT_TO_EQUAL_DOUBLE
        Crypto::SignedBigInteger zero { 0 };
    EXPECT_EQ(result.words(), expected_result);



        { 80, { 0x00020000, 0x00010000 } },
{
}
        VERIFY(double_above_min_value > double_min_value);
{
        TRY_OR_FAIL(Crypto::SignedBigInteger::from_base(16, "-fffffffffffff800000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000"sv)),

        EXPECT_EQUAL_TO(below_max_value_in_bigint, double_below_max_value);

    SURVIVES_ROUND_TRIP_SIGNED(10000000000000000000.0);
    EXPECT_EQ(result.words(), expected_result);
    };
{
    EXPECT_EQ(result, num1);


    auto encoded = "12345678901234567890"_bigint;
        { 72, { 0x02000000, 0x01000000 } },
    auto num1 = "1234567"_bigint;
#define EXPECT_LESS_THAN(bigint, double_value) EXPECT_EQ(bigint.compare_to_double(double_value), Crypto::UnsignedBigInteger::CompareResult::DoubleGreaterThanBigInt)
        EXPECT_LESS_THAN(min_value_minus_one, double_above_min_value);
        EXPECT(bigint_positive == bigint_negative);                   \
    };
}
    Vector<u32> expected_result { 4294967289, 0, 1 };
}
    SURVIVES_ROUND_TRIP_SIGNED(-1000000000000.0);
        case Crypto::UnsignedBigInteger::CompareResult::DoubleGreaterThanBigInt:
    SURVIVES_ROUND_TRIP_UNSIGNED(bit_cast<double>(0x7EDCBA9876543210ULL));
TEST_CASE(test_signed_subtraction_both_negative)
{
 * SPDX-License-Identifier: BSD-2-Clause
    }
    EXPECT_EQ(result.size(), 5u);
    };
    auto num1 = "1234567"_bigint;
    (void)res;
    Crypto::UnsignedBigInteger num1 = bigint_fibonacci(343);
