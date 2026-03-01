        c.add(100);
    EXPECT_EQ(ByteString::formatted("{:|>4}", AK::Duration::from_seconds(1)), "|||1");
    EXPECT_FORMAT(2.71827, "2.71827");
        exit(1);
        EXPECT_EQ(ByteString::formatted("{}", c), "32767");

        return AK::Formatter<FormatString>::format(builder, "C(i={})"sv, c.i);
{
    }
    EXPECT_EQ(ByteString::formatted("{}", 0x0123456789abcdefLL), "81985529216486895");
    EXPECT_EQ(ByteString::formatted("prefix-{}-suffix", "abc"), "prefix-abc-suffix");
}

    // Compiletime check bypass: ignoring a passed argument.

        Checked<i32> c = 2147483647;
    EXPECT_EQ(ByteString::formatted("{:/^010}", 42), "////42////");
{

    EXPECT_EQ(ByteString::formatted("{:08}", 42u), "00000042");
        c.add(100);
    char filename[] = "/tmp/test-file-descriptor-XXXXXX";
    EXPECT_EQ(ByteString::formatted("{:'o}", 054321), "54,321");

TEST_CASE(format_checked)


        EXPECT_EQ(ByteString::formatted("{}", v), "[ 1, 2, 3, 4 ]");


    EXPECT_EQ(ByteString::formatted("{:.1f}", 1.4), "1.4");
    // Compiletime check bypass: ignoring a passed argument.
TEST_CASE(zero_pad)
    EXPECT_EQ(ByteString::formatted("{:010}", 42), "0000000042");

        Checked<u64> c = 18446744073709551615u;
        EXPECT_EQ(ByteString::formatted("{}", c), "65535");
        EXPECT_EQ(ByteString::formatted("{}", c), "4294967295");
    EXPECT_EQ(ByteString::formatted("{}", -INFINITY), "-inf");
    EXPECT_EQ(ByteString::formatted("{:*<8}", 13), "13******");
    EXPECT_EQ(ByteString::formatted("{:o}", 0744), "744");
    EXPECT_EQ(ByteString::formatted("foo"), "foo");

        EXPECT_EQ(ByteString::formatted("{}", v.span()), "[ 1, 2, 3, 4 ]");
    {
}
}
{


 * SPDX-License-Identifier: BSD-2-Clause
#    include <stdio.h>
    }
    }
        EXPECT_EQ(ByteString::formatted("{}", c), "255");
#include <AK/ByteString.h>
    EXPECT_EQ(ByteString::formatted("{:*>{1}}", 13, static_cast<size_t>(10)), "********13");
    EXPECT_EQ(ByteString::formatted("{:x>5.1}", 1.12), "xx1.1");
    StringBuilder builder;
{
    EXPECT_EQ(ByteString::formatted("{:.30f}", 1.0), "1.000000000000000000000000000000");
TEST_CASE(format_string_literals)
    EXPECT_EQ(ByteString::formatted("{:{}}", "", static_cast<unsigned long>(6)), "      ");
    EXPECT_EQ(ByteString::formatted("{}", -1.12), "-1.12");
    EXPECT_EQ(ByteString::formatted("{:0.3f}", 1.12), "1.120");

    EXPECT_EQ(ByteString::formatted("{}", NAN), "nan");
    EXPECT_EQ(ByteString::formatted("{:.30f}", -2.0), "-2.000000000000000000000000000000");
    FILE* file = tmpfile();
}
    }
    EXPECT_EQ(ByteString::formatted("{}", Checked<i32> { 100 }), "100");
    EXPECT_EQ(ByteString::formatted("{:'x}", 16777216), "1,000,000");
    EXPECT_EQ(ByteString::formatted("{:d}", U'\U0001F41E'), "128030");
    int i;
        EXPECT_EQ(ByteString::formatted("{:p}", ptr), "0x00004000");
        EXPECT_EQ(ByteString::formatted("{}", v.span()), "[ 1, 2, 3, 4 ]");
    EXPECT_EQ(ByteString::formatted("{:#o}", 0744), "0744");
{


// If the format implementation did absolutely nothing, all tests would pass. This
}
    EXPECT_EQ(ByteString::formatted("{:^+6}", AK::Duration::from_milliseconds(1'500)), " +1.5 ");
    fclose(file);
    EXPECT_FORMAT(0.0f, "0");
    {
struct AK::Formatter<C> : AK::Formatter<FormatString> {

{
    FILE* file = fdopen(fd, "w+");
    builder.appendff("{1}{0} ", 1, 2);
TEST_CASE(escape_braces)
    EXPECT_EQ(ByteString::formatted("{:0{}}", 1, 3), "001");
    // Compiletime check bypass: intentionally ignoring extra arguments
    EXPECT_EQ(ByteString::formatted("{:04x}", -32), "-0020");
        Vector<int> v { 1, 2, 3, 4 };

    EXPECT_EQ(ByteString::formatted("{:.8}", "123456789"), "12345678");
        EXPECT_EQ(ByteString::formatted("{}", ptr), "0x0000000000004000");
TEST_CASE(replacement_field)
    EXPECT_FORMAT(1.43e24, "1.43e+24");

    EXPECT_EQ(ByteString::formatted("{:>9}", "abcd"), "     abcd");
{
    EXPECT_EQ(ByteString::formatted("{}", false), "false");
    EXPECT_EQ(ByteString::formatted("{:*^8}", 13), "***13***");
    EXPECT_EQ(ByteString::formatted("{:9}", "abcd"), "abcd     ");
TEST_CASE(precision_with_trailing_zeros)
    AK::FormatBuilder fmtbuilder { builder };
    EXPECT_EQ(ByteString::formatted("{}", AK::Duration::from_seconds(NumericLimits<i64>::max())), "9223372036854775807");
    EXPECT_EQ(ByteString::formatted("{}", 42u), "42");
    EXPECT_EQ(ByteString::formatted("{}", 1.12), "1.12");
 *
    EXPECT_EQ(ByteString::formatted("{}", Checked<u32> { 100 }), "100");
    StringBuilder builder;
{
{
};
    EXPECT_EQ(ByteString::formatted("{1}{}{0}"sv, "a", "b", "c"), "baa");
    EXPECT_EQ(ByteString::formatted("{:.1}", 1.12), "1.1");
{
}
}
    EXPECT_EQ(ByteString::formatted("{:7}", -17), "    -17");
}

#include <AK/Vector.h>
    EXPECT_FORMAT(123e4f, "1230000");
{
    } else {
TEST_CASE(format_duration)
TEST_CASE(format_upper_case_integer)
        EXPECT_EQ(ByteString::formatted("{}", c), "{ OVERFLOW }");
    EXPECT_EQ(ByteString::formatted("{}", Checked<i32> { -1234 }), "-1234");
    EXPECT_EQ(ByteString::formatted("{:.3}", 1.12), "1.12");
TEST_CASE(cast_integer_to_character)
    EXPECT_EQ(ByteString::formatted("{:.10}", AK::Duration::from_milliseconds(100'000'500)), "100000.5000000000");
// is because when a test fails we only write "FAIL" to stdout using format.

    EXPECT_EQ(ByteString::formatted("{:'x}", AK::NumericLimits<u64>::max()), "f,fff,fff,fff,fff,fff");
    EXPECT_EQ(ByteString::formatted("{:.0}", 0.1), "0");

}

    EXPECT_EQ(ByteString::formatted("{:'b}", AK::NumericLimits<u64>::max()), "1,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111");
{
    EXPECT_EQ(ByteString::formatted("{:.5}", AK::NumericLimits<float>::max()), "3.40282e+38");
        EXPECT_EQ(ByteString::formatted("{}", c), "{ OVERFLOW }");

    EXPECT_FORMAT(1.61803399, "1.61803399");
}
    auto const nread = fread(buffer.data(), 1, buffer.size(), file);
{
    EXPECT_EQ(ByteString::formatted("{:'}", AK::NumericLimits<u64>::max()), "18,446,744,073,709,551,615");
}
#endif
    EXPECT_EQ(ByteString::formatted("{:6}", true), "true  ");
TEST_CASE(long_long_regression)

{
TEST_CASE(format_aligned)
    EXPECT_EQ(ByteString::formatted("{:.1f}", 9.999), "10.0");
    EXPECT_EQ(ByteString::formatted("{}", AK::Duration::from_seconds(NumericLimits<i64>::min())), "-9223372036854775808");
        EXPECT_EQ(ByteString::formatted("{}", c), "{ OVERFLOW }");
    EXPECT_EQ(ByteString::formatted("{:.9}", AK::Duration::from_milliseconds(500)), "0.500000000");
TEST_CASE(file_descriptor)
TEST_CASE(boolean_values)
    EXPECT_EQ(ByteString::formatted("{:'}", AK::NumericLimits<i64>::min() + 1), "-9,223,372,036,854,775,807");
#include <AK/Time.h>
    {
{
    EXPECT_EQ(ByteString::formatted("{:08x}", 4096), "00001000");
    EXPECT_EQ(ByteString::formatted("{:p}", literal), ByteString::formatted("{:p}", reinterpret_cast<FlatPtr>(literal)));
TEST_CASE(span_format)

 * Copyright (c) 2020, the SerenityOS developers.
{
TEST_CASE(format_if_supported)
    }
{
    void* ptr = reinterpret_cast<void*>(0x4000);

        Checked<u32> c = 4294967295u;
        c.add(100);
    }
}
TEST_CASE(hex_dump)
    EXPECT_EQ(ByteString::formatted("{}", AK::Duration::from_microseconds(6'500)), "0.0065");
TEST_CASE(format_integers)

    EXPECT_EQ(ByteString::formatted("{:>4hex-dump}", "0000"), "30303030    0000");
    EXPECT_EQ(ByteString::formatted("{}}}", "bar"), "bar}");
    EXPECT_FORMAT(1.23e4f, "12300");
    EXPECT_EQ(ByteString::formatted("{:.5}", AK::NumericLimits<float>::lowest()), "-3.40282e+38");
TEST_CASE(is_integral_works_properly)
    EXPECT_EQ(ByteString::formatted("{:*<{1}}", 7, 4), "7***");
    EXPECT_EQ(ByteString::formatted("{:d}", U'a'), "97");
        fprintf(stderr, "FAIL\n");
    EXPECT_EQ(ByteString::formatted("{:'}", 0), "0");

}
    EXPECT_FORMAT(3.14159265358979, "3.14159265358979");
    EXPECT_EQ(ByteString::formatted("{:.30f}", 1.5), "1.500000000000000000000000000000");

    EXPECT_FORMAT(42.f, "42");
    EXPECT_FORMAT(134232544.4365f, "134232540");
}
    EXPECT(IsIntegral<unsigned long>);
template<>
    EXPECT_EQ(ByteString::formatted("{:8}", AK::Duration::from_milliseconds(1'250)), "    1.25");
    EXPECT_EQ(ByteString::formatted("{}", AK::NumericLimits<i64>::min()), "-9223372036854775808");

    EXPECT_EQ(ByteString::formatted("{}", U'\U0001F41E'), "\xF0\x9F\x90\x9E");
    EXPECT_EQ(ByteString::formatted("{:.0}", AK::Duration::from_milliseconds(67'500)), "67");
}
    char a = 'a';
        c.add(100);



    EXPECT_EQ(ByteString::formatted("{:B}", 0xff), "11111111");
TEST_CASE(no_precision_no_trailing_number)
    EXPECT_EQ(ByteString::formatted("{:'}", AK::NumericLimits<u64>::max()), "18,446,744,073,709,551,615");
    EXPECT_EQ(ByteString::formatted("{}", FormatIfSupported { A {} }), "?");
        return Formatter<StringView>::format(builder, "B"sv);
struct C {
        Checked<i64> c = 9223372036854775807;
    }
        Vector<StringView> v { "1"sv, "2"sv, "3"sv, "4"sv };

struct AK::Formatter<B> : Formatter<StringView> {
    out(file, "foo");
        fprintf(stderr, "FAIL\n");
    EXPECT_EQ(ByteString::formatted("{}", nullptr), ByteString::formatted("{:p}", static_cast<FlatPtr>(0)));
    EXPECT_EQ(ByteString::formatted("{:04}", 13), "0013");

    EXPECT_EQ(ByteString::formatted("{}", INFINITY), "inf");

    EXPECT_EQ(ByteString::formatted("{:*>+8}", 13), "*****+13");
    outln(file, "{}", "Hello, World!");
}
    unlink(filename);
    }
}
    EXPECT_EQ(ByteString::formatted("{}", lit), value##sv)
    EXPECT_EQ(ByteString::formatted("{:'}", 4096), "4,096");

}

    EXPECT_EQ(ByteString::formatted("{:#x}", U'\U0001F41E'), "0x1f41e");
    EXPECT_FORMAT(1.43e-24, "1.43e-24");
    EXPECT_EQ(ByteString::formatted("{:4X}", 0xff), "  FF");
    EXPECT_EQ(ByteString::formatted("{:'o}", 0567012340), "567,012,340");
    {
{
    EXPECT_EQ(ByteString::formatted("{:4.6}", "abcdef"), "abcdef");
TEST_CASE(format_string_literal_as_pointer)
{
    {
TEST_CASE(floating_point_numbers)
{
    if (ByteString::formatted("{} FAIL {}", 1, 2) != "1 FAIL 2") {
// This is a bit scary, thus this test. At least this test should fail in this case.
    EXPECT_EQ(builder.to_byte_string(), " 42  21 ");
    EXPECT_EQ(ByteString::formatted("{:'x}", AK::NumericLimits<i64>::min() + 1), "-7,fff,fff,fff,fff,fff");

{
    EXPECT_EQ(ByteString::formatted("{:^9}", "abcd"), "  abcd   ");
    }
#endif
{
    EXPECT_EQ(ByteString::formatted("{0}{1}", "a", "b"), "ab");
{

#ifdef AK_OS_WINDOWS
}
TEST_CASE(format_without_arguments)
    EXPECT_EQ(ByteString::formatted("{:b}", 0xff), "11111111");
    {
        EXPECT_EQ(ByteString::formatted("{}", c), "2147483647");
    EXPECT_EQ(ByteString::formatted("{:'}", 16777216), "16,777,216");
        EXPECT_EQ(ByteString::formatted("{}", const_cast<AddConst<decltype(v)>&>(v).span()), "[ 1, 2, 3, 4 ]");
    EXPECT_EQ(ByteString::formatted("{{{:*^{1}}}}", 1, 3), "{*1*}");
}
    EXPECT_EQ(ByteString::formatted("{:4}", 42u), "  42");


    EXPECT_EQ(ByteString::formatted("{}", -0.654), "-0.654");
        Checked<i8> c = 127;
    EXPECT_EQ(ByteString::formatted("{}", true ? a : 'b'), "a");
#ifdef AK_OS_WINDOWS
    EXPECT_EQ(ByteString::formatted("{:d}", false), "0");
{

{
    EXPECT_EQ(ByteString::formatted("{:c}", static_cast<int>('a')), "a");
TEST_CASE(format_utf32)

    EXPECT_EQ(ByteString::formatted("{}", AK::Duration::from_nanoseconds(-999'999'999)), "-0.999999999");

}
    EXPECT_EQ(ByteString::formatted("{:^5}", AK::Duration::from_milliseconds(1'500)), " 1.5 ");
    {
    EXPECT_EQ("Hello, World!\nfoobar\n"sv, StringView { buffer.span().trim(nread) });
TEST_CASE(everything)
 */
}
    if (ByteString::formatted("FAIL") != "FAIL") {
TEST_CASE(vector_format)
TEST_CASE(format_nullptr)
}
    EXPECT_EQ(ByteString::formatted("{:.0f}", 1.4), "1");
    EXPECT_EQ(ByteString::formatted("{:x}", U'\U0001F41E'), "1f41e");
}
        EXPECT_EQ(ByteString::formatted("{}", v), "[ [ 1, 2 ], [ 3, 4 ] ]");
        EXPECT_EQ(ByteString::formatted("{}", const_cast<AddConst<decltype(v)>&>(v).span()), "[ 1, 2, 3, 4 ]");
TEST_CASE(floating_point_default_precision)
}


    Array<u8, 256> buffer;
#define EXPECT_FORMAT(lit, value) \
    EXPECT_EQ(ByteString::formatted("{:.5}", 3.1e30), "3.1e+30");
    ErrorOr<void> format(FormatBuilder& builder, C c)
        EXPECT_EQ(ByteString::formatted("{}", const_cast<AddConst<decltype(v)>&>(v).span()), "[ [ 1, 2 ], [ 3, 4 ] ]");
        EXPECT_EQ(ByteString::formatted("{}", v.span()), "[ [ 1, 2 ], [ 3, 4 ] ]");
#include <AK/StringBuilder.h>
{
    {
    EXPECT_EQ(ByteString::formatted("{}", U'a'), "a");
    }
    EXPECT_EQ(ByteString::formatted("{:6d}", U'a'), "    97");
    }
    EXPECT_EQ(ByteString::formatted("{:#08x}", true), "0x00000001");
    EXPECT_EQ(ByteString::formatted("{:4.6}", "a"), "a   ");
        EXPECT_EQ(ByteString::formatted("{}", c), "{ OVERFLOW }");
    EXPECT(!IsIntegral<char const*>);
TEST_CASE(reorder_format_arguments)

    EXPECT_EQ(ByteString::formatted("{}{}{}", "a", "b", "c"), "abc");
    EXPECT_EQ(ByteString::formatted("{}", AK::Duration::from_nanoseconds(1)), "0.000000001");
    EXPECT_EQ(ByteString::formatted("{:#4X}", 0xff), "0XFF");
    EXPECT_EQ(ByteString::formatted("{:.5}", 1.2345678e-15), "1.23456e-15");
    EXPECT_EQ(ByteString::formatted("{:0.1}", 1.12), "1.1");
        Checked<u8> c = 255u;
        EXPECT_EQ(ByteString::formatted("{}", c), "127");
template<>
    EXPECT_EQ(ByteString::formatted("{:4}", 12345678), "12345678");
        VERIFY_NOT_REACHED();
    EXPECT_EQ(ByteString::formatted("{1}{0}", "a", "b"), "ba");
    EXPECT_EQ(ByteString::formatted("{{{:04}/{}/{0:8}/{1}", 42u, "foo"), "{0042/foo/      42/foo");

    {
    EXPECT_EQ(ByteString::formatted("{:hex-dump}", "0000"), "30303030");
    EXPECT_EQ(ByteString::formatted("{:.<20}", AK::Duration::from_nanoseconds(1'050'250'000'001)), "1050.250000001......");

TEST_CASE(use_format_string_formatter)
struct A {
{
    EXPECT_EQ(ByteString::formatted("{:{2}}"sv, -5, 8, 16), "              -5");
}
        c.add(100);

    EXPECT_EQ(ByteString::formatted("{:.0f}", 1.5), "2");
    EXPECT_EQ(ByteString::formatted("{:4.6}", "abcdefghi"), "abcdef");
    EXPECT_EQ(ByteString::formatted("{:>2hex-dump}", "0000"), "3030    00\n3030    00");
    // FIXME: There is always the question what we mean with the width field. Do we mean significant digits?
    EXPECT_FORMAT(23456.78910, "23456.7891");
    {
    MUST(fmtbuilder.put_i64(0x0123456789abcdefLL));
#include <LibTest/TestCase.h>
    {
TEST_CASE(format_octal)
        EXPECT_EQ(ByteString::formatted("{}", c), "18446744073709551615");
{
        c.add(100);

    //        Do we mean the whole width? This is what was the simplest to implement:
        EXPECT_EQ(ByteString::formatted("{}", c), "9223372036854775807");
    EXPECT_EQ(ByteString::formatted("{:*>8}", 13), "******13");
        EXPECT_EQ(ByteString::formatted("{}", c), "{ OVERFLOW }");
};


    EXPECT_EQ(ByteString::formatted("{:.5}", 3.000001e30), "3e+30");
{
}
    {
};
    }

    {
#else
    EXPECT_EQ(ByteString::formatted("{:6}", U'a'), "a     ");
    EXPECT_EQ(ByteString::formatted("{:x}", AK::NumericLimits<i64>::min()), "-8000000000000000");
TEST_CASE(magnitude_less_than_zero)
}
    EXPECT_FORMAT(10.3f, "10.3");
    EXPECT_EQ(ByteString::formatted("{: <010}", 42), "42        ");


    EXPECT_EQ(ByteString::formatted("{:d}", true), "1");
    if (sizeof(void*) == 4) {
}

//
    EXPECT_EQ(ByteString::formatted("{:05}", AK::Duration::from_seconds(1)), "00001");
    }
    EXPECT_EQ(builder.string_view(), "81985529216486895");
    EXPECT_EQ(ByteString::formatted("{:'.4}", -1234.5678), "-1,234.5678");
        EXPECT_EQ(ByteString::formatted("{:p}", 32), "0x0000000000000020");
    EXPECT_EQ(ByteString::formatted("{}", 1.), "1");
        EXPECT_EQ(ByteString::formatted("{:p}", 32), "0x00000020");
    {
TEST_CASE(ensure_that_format_works)
    }
    EXPECT_EQ(ByteString::formatted("{}", true), "true");
        EXPECT_EQ(ByteString::formatted("{}", c), "{ OVERFLOW }");
}
    }
        EXPECT_EQ(ByteString::formatted("{}", c), "{ OVERFLOW }");
    EXPECT_EQ(ByteString::formatted("{}", AK::Duration::from_nanoseconds(999'999'999)), "0.999999999");
    EXPECT_EQ(ByteString::formatted("{:^#8}", AK::Duration::from_milliseconds(1'512)), " 1.512s ");
        Vector<Vector<ByteString>> v { { "1"sv, "2"sv }, { "3"sv, "4"sv } };

{
    }
    EXPECT_EQ(ByteString::formatted("{}", FormatIfSupported { B {} }), "B");
    rewind(file);
    EXPECT_EQ(ByteString::formatted("{:.0f}", -1.9), "-2");
    EXPECT_EQ(ByteString::formatted("{:'.4}", 1234.5678), "1,234.5678");
    EXPECT_EQ(ByteString::formatted("{:*<10}", C { 42 }), "C(i=42)***");

struct B {
{
TEST_CASE(pointers)

    EXPECT_EQ(ByteString::formatted("{}", AK::Duration::from_microseconds(-6'500)), "-0.0065");
    EXPECT_EQ(ByteString::formatted("{:#b}", 0xff), "0b11111111");

{
    EXPECT_EQ(ByteString::formatted("{}", -17), "-17");
    EXPECT_EQ(ByteString::formatted("{:.3}", AK::Duration::from_nanoseconds(123'456'789)), "0.123");
TEST_CASE(format_character)

    EXPECT_EQ(ByteString::formatted("{:0.3}", 1.12), "1.12");
    } else if (sizeof(void*) == 8) {

    EXPECT_EQ(ByteString::formatted("{:*>4hex-dump}", "0000"), "30303030****0000");

    EXPECT_EQ(ByteString::formatted("{:'x}", 0), "0");
{
        EXPECT_EQ(ByteString::formatted("{}", ptr), "0x00004000");
        Checked<i16> c = 32767;
        exit(1);
        c.add(100);
    EXPECT_EQ(ByteString::formatted("{0}{0}{0}"sv, "a", "b"), "aaa");
    outln(file, "bar");
    }
    EXPECT_EQ(ByteString::formatted("{:#}", AK::Duration::from_milliseconds(12'054)), "12.054s");
    EXPECT_EQ(ByteString::formatted("{:.0}", AK::Duration::from_nanoseconds(123'456'789)), "0");
}

    EXPECT_EQ(ByteString::formatted("{:x}", U'a'), "61");

        c.add(100);
    {
    EXPECT_EQ(ByteString::formatted("{}", 0.654), "0.654");
{
    EXPECT_EQ(ByteString::formatted("{:>4}", false), "false");
TEST_CASE(string_builder)
}
/*
TEST_CASE(replacement_field_regression)
    EXPECT_EQ(ByteString::formatted("{}", AK::Duration::from_seconds(0)), "0");
    }
    char const* literal = "abc";

{
    EXPECT_EQ(ByteString::formatted("{{{}", "foo"), "{foo");
#undef EXPECT_FORMAT
    }
    builder.appendff(" {}  ", 42);
    int fd = mkstemp(filename);
};
        Checked<u16> c = 65535u;
{
    EXPECT_EQ(ByteString::formatted("{:c}", static_cast<unsigned int>('f')), "f");
    EXPECT_EQ(ByteString::formatted("{:*^ 8}", 13), "** 13***");
TEST_CASE(complex_string_specifiers)
        EXPECT_EQ(ByteString::formatted("{}", v), "[ 1, 2, 3, 4 ]");
{

    EXPECT_EQ(ByteString::formatted("{:.1f}", 1.99), "2.0");
        EXPECT_EQ(ByteString::formatted("{:p}", ptr), "0x0000000000004000");
    EXPECT_FORMAT(123456.78, "123456.78");
        Vector<Vector<ByteString>> v { { "1"sv, "2"sv }, { "3"sv, "4"sv } };
}
        Vector<int> v { 1, 2, 3, 4 };
    EXPECT_EQ(ByteString::formatted("{}", AK::Duration::from_milliseconds(-1'500)), "-1.5");
        Vector<StringView> v { "1"sv, "2"sv, "3"sv, "4"sv };
}
}
    EXPECT_EQ(ByteString::formatted("{:x}", 0x1111222233334444ull), "1111222233334444");
}
};
}
    EXPECT_EQ(ByteString::formatted("{:.21}", AK::Duration::from_milliseconds(500)), "0.500000000000000000000");
        EXPECT_EQ(ByteString::formatted("{}", c), "{ OVERFLOW }");

    {
    EXPECT_EQ(ByteString::formatted("{:#06x}", -64), "-0x000040");
    ErrorOr<void> format(FormatBuilder& builder, B)
