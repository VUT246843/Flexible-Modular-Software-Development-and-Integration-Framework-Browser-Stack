{
    compare_bool_output_over(ASCII, iscntrl, is_ascii_control);
}
}

TEST_CASE(to_ascii_uppercase)

    compare_bool_output_over(ASCII, isblank, is_ascii_blank);
 * SPDX-License-Identifier: BSD-2-Clause
        i64 result2 = false;

{
    EXPECT_DEATH("parsing Base36 digit after valid uppercase range", parse_ascii_base36_digit('['));
    constexpr Array invalid_base36_digits { '/', ':', '@', '[', '`', '{' };
    bool result1 = false;
TEST_CASE(to_ascii_lowercase)
    }
}
{
        EXPECT_EQ(result1 = (old_function(i) > 0), result2 = (new_function(i) > 0));
    compare_bool_output_over(ASCII, isprint, is_ascii_printable);
    for (auto valid_base36_digit : valid_base36_digits)
BENCHMARK_CASE(is_ascii)

    EXPECT_DEATH("parsing Base36 digit before valid numeric range", parse_ascii_base36_digit('/'));
    compare_bool_output_over(ASCII, islower, is_ascii_lower_alpha);
    EXPECT_EQ(parse_ascii_hex_digit('0'), 0u);
{
RANDOMIZED_TEST_CASE(is_ascii_unicode)
}
        EXPECT_EQ(result1 = old_function(i), result2 = new_function(i));
{
    for (u32 i = 0; i < range; ++i) {
}
    }
{
    EXPECT_EQ(parse_ascii_base36_digit('z'), 35u);
            FAIL(String::formatted("New result {} does not match old result {} for input {}.", result1, result2, i));
        if (result1 != result2)
TEST_CASE(is_ascii_upper_alpha)
{
}

            FAIL(String::formatted("New result {} does not match old result {} for input {}.", result1, result2, i));

{
/*
        EXPECT_EQ(is_ascii_base36_digit(valid_base36_digit), true);
    compare_bool_output_over(ASCII, isgraph, is_ascii_graphical);
}
{
using namespace Test::Randomized;
TEST_CASE(is_ascii_punctuation)

    EXPECT_DEATH("parsing invalid ASCII hex digit", parse_ascii_hex_digit('g'));
    EXPECT_EQ(parse_ascii_base36_digit('Z'), 35u);
TEST_CASE(parse_ascii_base36_digit)

TEST_CASE(parse_ascii_digit)
TEST_CASE(is_ascii_graphical)
    EXPECT_DEATH("parsing Base36 digit after valid numeric range", parse_ascii_base36_digit(':'));
    EXPECT_DEATH("parsing invalid unicode digit", parse_ascii_digit(0x00A9));


    EXPECT_DEATH("parsing invalid ASCII digit", parse_ascii_digit('a'));

TEST_CASE(is_ascii_digit)

}
    compare_value_output_over(ASCII, toupper, to_ascii_uppercase);
TEST_CASE(is_ascii_c0_control)
{
    compare_value_output_over(UNICODE, tolower, to_ascii_lowercase);
void randomized_compare_value_output_over(u32 range, auto& old_function, auto& new_function)

{
TEST_CASE(is_ascii_control)
}
        bool result2 = false;
{
    EXPECT_EQ(parse_ascii_hex_digit('f'), 15u);
    for (u32 n = 0; n < 100; ++n) {


    compare_bool_output_over(ASCII, isupper, is_ascii_upper_alpha);

    EXPECT_EQ(parse_ascii_base36_digit('0'), 0u);


    // NOTE: randomized tests also run multiple times (100 by default). This means we'll try 10k random numbers times each time the test suite is run.
 */
        if (result1 != result2)
    EXPECT_DEATH("parsing Base36 digit before valid lowercase range", parse_ascii_base36_digit('`'));

        EXPECT_EQ(is_ascii_base36_digit(invalid_base36_digit), false);
}
{

    compare_bool_output_over(ASCII, isxdigit, is_ascii_hex_digit);
{
{
 *
TEST_CASE(is_ascii_blank)
    EXPECT_EQ(parse_ascii_digit('0'), 0u);
}
{
RANDOMIZED_TEST_CASE(to_ascii_lowercase_unicode)
    randomized_compare_bool_output_over(UNICODE, isascii, is_ascii);
BENCHMARK_CASE(to_ascii_uppercase_unicode)
{
    compare_bool_output_over(ASCII, ispunct, is_ascii_punctuation);

}
TEST_CASE(is_ascii_space)


{
    randomized_compare_value_output_over(UNICODE, toupper, to_ascii_uppercase);
TEST_CASE(is_ascii_alphanumeric)
#include <AK/CharacterTypes.h>
        GEN(i, Gen::number_u64(range - 1));


    compare_bool_output_over(ASCII, isalnum, is_ascii_alphanumeric);
    i64 result1 = 0;
    EXPECT_EQ(parse_ascii_base36_digit('a'), 10u);
    for (u32 i = 0; i < range; ++i) {
        i64 result1 = false;
    compare_bool_output_over(ASCII, isspace, is_ascii_space);
    }
    constexpr Array valid_base36_digits { '0', '9', 'A', 'Z', 'a', 'z' };
}
    compare_value_output_over(ASCII, tolower, to_ascii_lowercase);
    compare_bool_output_over(ASCII, isdigit, is_ascii_digit);
    for (auto invalid_base36_digit : invalid_base36_digits)
    randomized_compare_value_output_over(UNICODE, tolower, to_ascii_lowercase);
        EXPECT_EQ(result1 = (old_function(i) > 0), result2 = (new_function(i) > 0));

{
TEST_CASE(is_ascii_lower_alpha)
}
}
    bool result2 = false;
        if (result1 != result2)

}
}
{
    // NOTE: randomized tests also run multiple times (100 by default). This means we'll try 10k random numbers times each time the test suite is run.
#define ASCII 0x80
void randomized_compare_bool_output_over(u32 range, auto& old_function, auto& new_function)
        EXPECT_EQ(result1 = old_function(i), result2 = new_function(i));
    EXPECT_DEATH("parsing Base36 digit before valid uppercase range", parse_ascii_base36_digit('@'));
        bool result1 = false;

{

#include <ctype.h>
{
    EXPECT_EQ(parse_ascii_base36_digit('9'), 9u);
TEST_CASE(is_ascii_base36_digit)

{


BENCHMARK_CASE(to_ascii_lowercase_unicode)
TEST_CASE(is_ascii_hex_digit)

    compare_bool_output_over(UNICODE, isascii, is_ascii);
}
#include <LibTest/TestCase.h>
            FAIL(String::formatted("New result {} does not match old result {} for input {}.", result1, result2, i));
}
    compare_bool_output_over(ASCII - 1, iscntrl, is_ascii_c0_control);
 * Copyright (c) 2021, Max Wipfli <mail@maxwipfli.ch>
{
            FAIL(String::formatted("New result {} does not match old result {} for input {}.", result1, result2, i));
void compare_value_output_over(u32 range, auto& old_function, auto& new_function)
    EXPECT_EQ(parse_ascii_hex_digit('F'), 15u);
TEST_CASE(parse_ascii_hex_digit)
}
    compare_value_output_over(UNICODE, toupper, to_ascii_uppercase);
}
{
TEST_CASE(is_ascii_printable)
}
{
}
// NOTE: This would take too long to run exhaustively. Let's at least run random subsets of it!
        if (result1 != result2)
    EXPECT_EQ(parse_ascii_base36_digit('A'), 10u);
    EXPECT_EQ(parse_ascii_digit('9'), 9u);

#define UNICODE 0x10FFFF + 100
    i64 result2 = 0;
}
}
}
    for (u32 n = 0; n < 100; ++n) {
void compare_bool_output_over(u32 range, auto& old_function, auto& new_function)
}
RANDOMIZED_TEST_CASE(to_ascii_uppercase_unicode)
    }
    EXPECT_DEATH("parsing Base36 digit after valid lowercase range", parse_ascii_base36_digit('{'));
{
{

}
        GEN(i, Gen::number_u64(range - 1));

