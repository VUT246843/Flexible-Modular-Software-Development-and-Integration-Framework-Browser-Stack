            Utf16GenericLexer sut("abcdef"sv);
    CHECK_PARSES_INTEGER("-1234", -1234, i16);
            return sut;
    {
TEST_CASE(should_constexpr_consume_specific_char)
    CHECK("\\u{ffff}"sv, 0xffff);
        EXPECT_EQ(utf16_lexer.tell(), static_cast<size_t>(0));  \
    CHECK_FAILS_WITH_ERROR("-100", u16, ERANGE);
        }();
            Utf16GenericLexer sut("abcdef"sv);
        constexpr Utf16GenericLexer sut(Utf16View {});
        static_assert(sut.peek() == 'b');
    CHECK("\\ud800\\u111x"sv, AK::UnicodeEscapeError::MalformedUnicodeEscape);
{
        }();
    };
        static_assert(sut.peek() == 'b');
    }
        static_assert(!sut.is_eof());
            GenericLexer sut("h e l l o !"sv);
    auto test = [](StringView test, Result<u32, AK::UnicodeEscapeError> expected, bool combine_surrogate_pairs = true) {
            GenericLexer sut("abcdef"sv);
TEST_CASE(should_constexpr_tell_remaining)
        constexpr Utf16GenericLexer sut("abcdef"sv);
    }
    }
    }
        }();
    CHECK_PARSES_INTEGER("1234", 1234, u64);
        GenericLexer lexer(test##sv);                           \
}
        constexpr auto sut = [&] {
    CHECK_FAILS_WITH_ERROR("-WHF", u64, EINVAL);
    do {                                                        \


TEST_CASE(should_constexpr_next_is_pred)
    CHECK("\\u111"sv, AK::UnicodeEscapeError::MalformedUnicodeEscape);
            return sut;
    {
    CHECK("\\u1"sv, AK::UnicodeEscapeError::MalformedUnicodeEscape);
    }
    CHECK_PARSES_INTEGER("-0", -0, i8);
TEST_CASE(consume_decimal_integer_fails_with_correct_error)
        constexpr auto sut = [] {
            sut.consume();
    CHECK("\\ud83d"sv, 0xd83d);
    CHECK_PARSES_INTEGER("0", 0, u8);
    CHECK("\\u0000"sv, 0x0);
        static_assert(sut.next_is('a'));
        constexpr Utf16GenericLexer sut("abcdef"sv);

    {
    CHECK_PARSES_INTEGER("-0", -0, i16);
        constexpr GenericLexer sut("abcdef"sv);
        actual = utf16_lexer.consume_decimal_integer<type>();   \


        static_assert(sut.peek() == 'a');
    CHECK("\\u111x"sv, AK::UnicodeEscapeError::MalformedUnicodeEscape);
        static_assert(sut.peek() == 'b');
        }();
TEST_CASE(should_constexpr_consume_specific_with_predicate)
        static_assert(sut.peek() == 'c');
            return sut;
    }
        static_assert(sut.tell() == 0);
    CHECK_FAILS_WITH_ERROR("2147483648", i32, ERANGE);
            Utf16GenericLexer sut("abcdef"sv);
    }
        static_assert(sut.next_is(pred));
TEST_CASE(should_constexpr_consume_specific_string_view)
    CHECK_FAILS_WITH_ERROR("-1", u64, ERANGE);
    }
        static_assert(sut.peek(2) == 'c');
        VERIFY(actual.is_error() && actual.error().is_errno()); \
        static_assert(sut.next_is('a'));
    }
    CHECK_PARSES_INTEGER("4294967295", 4294967295, u32);
            sut.retreat();
    CHECK_PARSES_INTEGER("-1234", -1234, i32);
        static_assert(sut.peek() == 'a');

        }();
        constexpr auto sut = [&] {
        constexpr Utf16GenericLexer sut("abcdef"sv);
    CHECK_PARSES_INTEGER("9223372036854775807", 9223372036854775807, i64);
        constexpr auto sut = [] {
 */
    {
        }();
    CHECK_PARSES_INTEGER("0", 0, i64);
        constexpr auto sut = [] {
    {
    {
        EXPECT_EQ(actual.value(), static_cast<type>(expected)); \
TEST_CASE(should_constexpr_construct_from_empty_string_view)
        static_assert(sut.peek() == 'b');
    CHECK_PARSES_INTEGER("1234", 1234, i32);
TEST_CASE(should_constexpr_ignore_until)
        }();
                });
            VERIFY(sut.consume_specific("abcd"sv));
        EXPECT_EQ(actual.error().code(), err);                  \
TEST_CASE(should_constexpr_retreat)

    CHECK("\\ud83d\\ude00"sv, 0x1f600);
#include <AK/GenericLexer.h>
        constexpr auto sut = [] {
        if (actual.is_error() && expected.is_error())
#define CHECK(input, expected, ...)                             \
        VERIFY(!actual.is_error());                             \
}
}
    CHECK_PARSES_INTEGER("0", 0, u32);
    CHECK("\\u"sv, AK::UnicodeEscapeError::MalformedUnicodeEscape);
            sut.ignore_until('d');
}
    }
}

    CHECK_PARSES_INTEGER("10", 10, i8);
    {


            VERIFY(sut.consume_specific("ab"sv));
    };
    }
            sut.retreat();
        EXPECT_EQ(lexer.tell(), test##sv.length());             \
        constexpr GenericLexer sut("abcdef"sv);
            Utf16GenericLexer sut("abcdef"sv);
{
    CHECK_PARSES_INTEGER("-0", -0, i64);
    }
{
    CHECK("\\u11"sv, AK::UnicodeEscapeError::MalformedUnicodeEscape);
        auto actual = lexer.consume_escaped_code_point(combine_surrogate_pairs);
#undef CHECK_PARSES_INTEGER
    {
TEST_CASE(should_constexpr_tell)

    CHECK("\\ud800\\u11"sv, AK::UnicodeEscapeError::MalformedUnicodeEscape);
            return sut;
{
    CHECK("\\uffff"sv, 0xffff);
    CHECK_PARSES_INTEGER("0", 0, i16);
        static_assert(sut.tell() == 0);
                });

        return c == 'c';
        static_assert(sut.peek() == 'b');
    }
                sut.consume_specific_with_predicate([](auto c) {
    {
{
    constexpr auto pred = [](auto c) {
TEST_CASE(should_constexpr_peek)
    }
    {
        constexpr auto sut = [] {
{
    CHECK_PARSES_INTEGER("-0", -0, u16);
    {
    {
TEST_CASE(should_constexpr_ignore_until_pred)
TEST_CASE(consume_decimal_integer_correctly_parses)
        constexpr GenericLexer sut("abcdef"sv);
        static_assert(sut.next_is("abc"sv));
#undef CHECK_FAILS_WITH_ERROR
}
    CHECK("\\ud83d\\ude00"sv, 0xd83d, false);
    CHECK_PARSES_INTEGER("-10", -10, i8);
        static_assert(sut.peek(2) == 'c');
            GenericLexer sut("abcdef"sv);
        static_assert(sut.tell_remaining() == 6);
    CHECK_PARSES_INTEGER("-128", -128, i8);
    }
            sut.consume();
TEST_CASE(should_construct_from_string_view)
            sut.consume();
        static_assert(sut.is_eof());
    {
        Utf16GenericLexer lexer(test);
    CHECK_PARSES_INTEGER("255", 255, u8);

        constexpr GenericLexer sut("abcdef"sv);

            return sut;
    }
{
    CHECK_FAILS_WITH_ERROR("-1", u16, ERANGE);
 * SPDX-License-Identifier: BSD-2-Clause

        constexpr GenericLexer sut(StringView {});
    }
        static_assert(sut.is_eof());
    }
{
    } while (false)
        GenericLexer lexer(test##sv);                           \

{
        }();

    CHECK("\\u{41}"sv, 0x41);
            for (size_t i = 0; i < 100; ++i) {
        constexpr Utf16GenericLexer sut("abcdef"sv);
    CHECK("\\u{x}"sv, AK::UnicodeEscapeError::MalformedUnicodeEscape);
        constexpr auto sut = [] {
    CHECK("\\ud800\\u"sv, AK::UnicodeEscapeError::MalformedUnicodeEscape);
        VERIFY(actual.is_error() && actual.error().is_errno()); \
        static_assert(sut.tell_remaining() == 6);
    CHECK_PARSES_INTEGER("-0", -0, i32);

    CHECK_FAILS_WITH_ERROR("-129", i8, ERANGE);
    }
    CHECK_PARSES_INTEGER("0", 0, u16);
}
    CHECK("\\ud800\\u1"sv, AK::UnicodeEscapeError::MalformedUnicodeEscape);

    {
 *
        }();
{

    CHECK("\\u{0}"sv, 0);
    CHECK("\\u{"sv, AK::UnicodeEscapeError::MalformedUnicodeEscape);
            EXPECT_EQ(actual.value(), expected.value());
    CHECK_PARSES_INTEGER("1234", 1234, i16);
        test(input, expected __VA_OPT__(, ) __VA_ARGS__);       \
    CHECK_PARSES_INTEGER("0", 0, i8);
        actual = utf16_lexer.consume_decimal_integer<type>();   \
    } while (false)
    CHECK_PARSES_INTEGER("2147483647", 2147483647, i32);
}
        EXPECT_EQ(utf16_lexer.tell(), test##sv.length());       \
    CHECK("\\u{f00000000}"sv, AK::UnicodeEscapeError::UnicodeEscapeOverflow);
            return sut;
    CHECK_PARSES_INTEGER("1234", 1234, u16);
            sut.ignore_while(pred);
{
        if (actual.is_error() && expected.is_error())
        }();
        constexpr auto sut = [] {
    {
    CHECK_PARSES_INTEGER("0", 0, i32);

        constexpr auto sut = [] {
            GenericLexer sut("abcdef"sv);
        }();
    CHECK_PARSES_INTEGER("-1234", -1234, i64);

    CHECK_FAILS_WITH_ERROR("+", u64, EINVAL);
        constexpr Utf16GenericLexer sut("abcdef"sv);
    CHECK_PARSES_INTEGER("-32768", -32768, i16);
    CHECK_PARSES_INTEGER("-9223372036854775808", -9223372036854775808ULL, i64);
            return sut;
    CHECK_FAILS_WITH_ERROR("-1", u8, ERANGE);
}
                    return is_ascii_alpha(c) || is_ascii_space(c);
                    return is_ascii_alpha(c) || is_ascii_space(c);
}
        static_assert(sut.peek() == 'c');
    constexpr auto pred = [](auto c) {
        static_assert(sut.next_is("abc"sv));
    CHECK_FAILS_WITH_ERROR("+WHF", u64, EINVAL);
}
        constexpr auto sut = [] {
        constexpr auto sut = [] {
        }();
    {
}
TEST_CASE(should_constexpr_next_is)
    } while (false)
        }();
}
}
            return sut;
{
    CHECK_PARSES_INTEGER("-0", -0, u64);
    {
    }
    CHECK("\\u{1"sv, AK::UnicodeEscapeError::MalformedUnicodeEscape);
        static_assert(sut.next_is(pred));
TEST_CASE(should_constexpr_consume_1)
    CHECK("\\ud800\\u111"sv, AK::UnicodeEscapeError::MalformedUnicodeEscape);
    {
            sut.ignore_until(pred);
        static_assert(sut.peek() == 'a');
        static_assert(sut.peek() == 'e');
            return sut;
    CHECK_FAILS_WITH_ERROR("-9223372036854775809", i64, ERANGE);

{
    }
    CHECK_FAILS_WITH_ERROR("-100", u32, ERANGE);
        static_assert(sut.peek() == 'a');
    {

    {
        static_assert(sut.peek(100) == '\0');
        return c == 'a';
    CHECK("\\u{10ffff}"sv, 0x10ffff);

        constexpr auto sut = [&] {
    constexpr auto pred = [](auto c) {
}
            sut.consume();
            for (size_t i = 0; i < 100; ++i) {
    }
            Utf16GenericLexer sut("h e l l o !"sv);
        static_assert(sut.peek() == '!');
    CHECK("\\u{110000}"sv, AK::UnicodeEscapeError::UnicodeEscapeOverflow);
        auto actual = lexer.consume_escaped_code_point(combine_surrogate_pairs);
            GenericLexer sut("abcdef"sv);
    {
    };
    CHECK_FAILS_WITH_ERROR("-2147483649", i32, ERANGE);
    }
        constexpr Utf16GenericLexer sut("abcdef"sv);
    CHECK_PARSES_INTEGER("1234", 1234, u32);
{
#define CHECK_PARSES_INTEGER(test, expected, type)              \
TEST_CASE(should_constexpr_ignore_while_pred)
    }
        static_assert(sut.peek() == 'c');
        constexpr GenericLexer sut("abcdef"sv);
        static_assert(sut.peek(100) == '\0');
    CHECK_FAILS_WITH_ERROR("Well hello GenericLexer!", u64, EINVAL);
            Utf16GenericLexer sut("abcdef"sv);
                                                                \



        }();
        }();
    {
    CHECK_FAILS_WITH_ERROR("32768", i16, ERANGE);
            sut.consume_specific('a');
    CHECK_FAILS_WITH_ERROR("-100", u8, ERANGE);
        Utf16GenericLexer utf16_lexer(test##sv);                \
    {
    {
        constexpr auto sut = [] {
}
    CHECK_PARSES_INTEGER("127", 127, i8);
    CHECK("\\ud83d\\u1111"sv, 0xd83d);
        constexpr auto sut = [&] {
    CHECK_PARSES_INTEGER("65535", 65535, u16);
    }
        GenericLexer lexer(test);
    {
            sut.ignore_until('d');
            EXPECT_EQ(actual.error(), expected.error());
                sut.consume_specific_with_predicate([](auto c) {

            }
        static_assert(sut.peek() == '!');
            sut.ignore_while(pred);
        static_assert(sut.peek() == 'd');
    CHECK_FAILS_WITH_ERROR("-100", u64, ERANGE);
    }
            GenericLexer sut("abcdef"sv);
{

}
    do {                                                        \
        EXPECT_EQ(actual.value(), static_cast<type>(expected)); \
        VERIFY(!actual.is_error());                             \
    CHECK_FAILS_WITH_ERROR("-1", u32, ERANGE);
            return sut;
    }
        return c == 'a';
/*

            GenericLexer sut("abcdef"sv);
        EXPECT_EQ(actual.is_error(), expected.is_error());


    {
            return sut;
    CHECK_PARSES_INTEGER("0", 0, u64);
        constexpr GenericLexer sut("abcdef"sv);
 * Copyright (c) 2021, the SerenityOS developers.
        test_utf16(input, expected __VA_OPT__(, ) __VA_ARGS__); \
            sut.consume_specific('a');
    };
            Utf16GenericLexer sut("abcdef"sv);
        auto actual = lexer.consume_decimal_integer<type>();    \
    CHECK("\\u0041"sv, 0x41);

#include <LibTest/TestCase.h>
        EXPECT_EQ(actual.error().code(), err);                  \
    CHECK_FAILS_WITH_ERROR("-32769", i16, ERANGE);
{
    }

        static_assert(sut.peek() == 'd');

        constexpr auto sut = [] {
{
        Utf16GenericLexer utf16_lexer(test##sv);                \
        EXPECT_EQ(lexer.tell(), static_cast<size_t>(0));        \
    };

    }
        else
            return sut;
            Utf16GenericLexer sut("abcdef"sv);
            EXPECT_EQ(actual.error(), expected.error());
            sut.ignore_until(pred);
    CHECK("\\u{}"sv, AK::UnicodeEscapeError::MalformedUnicodeEscape);
{
    {
#define CHECK_FAILS_WITH_ERROR(test, type, err)                 \
    CHECK_PARSES_INTEGER("32767", 32767, i16);
        else
            return sut;
    CHECK_FAILS_WITH_ERROR("9223372036854775808", i64, ERANGE);
    }
        static_assert(sut.peek() == 'b');
            GenericLexer sut("abcdef"sv);
            }

    {
}
            return sut;
    CHECK_PARSES_INTEGER("-0", -0, u32);
    CHECK_PARSES_INTEGER("-0", -0, u8);
        static_assert(!sut.is_eof());
    CHECK_PARSES_INTEGER("-2147483648", -2147483648, i32);
    CHECK_FAILS_WITH_ERROR("128", i8, ERANGE);
TEST_CASE(consume_escaped_code_point)
    do {                                                        \
            return sut;
        EXPECT_EQ(actual.is_error(), expected.is_error());
    CHECK_PARSES_INTEGER("18446744073709551615", 18446744073709551615ULL, u64);
            EXPECT_EQ(actual.value(), expected.value());
        auto actual = lexer.consume_decimal_integer<type>();    \
    CHECK_PARSES_INTEGER("1234", 1234, i64);
    {
    auto test_utf16 = [](Utf16View test, Result<u32, AK::UnicodeEscapeError> expected, bool combine_surrogate_pairs = true) {
                                                                \
    {
    CHECK_PARSES_INTEGER("10", 10, u8);
        }();
            return sut;
