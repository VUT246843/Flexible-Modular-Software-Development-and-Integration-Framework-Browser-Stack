    Span<StringView> arguments(argument_array);
    EXPECT_EQ(index_of_found_long_option, 1);
    Vector<OptionParser::Option> long_options;
}
#include <AK/String.h>

    EXPECT_EQ(next_argument_index, static_cast<size_t>(3));
    Array<StringView, 4> argument_array({ "app"sv, "--string_opt"sv, "string_opt_value"sv, "positional"sv });

    EXPECT_EQ(result.result, 0);

    // found long option at index 0
    EXPECT_EQ(result.optarg_value, "string_opt_value");
    EXPECT_EQ(next_argument_index, static_cast<size_t>(4));
{


    // option has a value
    ByteString short_options = "";
    size_t next_argument_index = 1;
    EXPECT_EQ(index_of_found_long_option, 0);
    // found another long option
            OptionParser::ArgumentRequirement::HasRequiredArgument,
    Vector<OptionParser::Option> long_options;

TEST_CASE(positional_then_string_option)
    next_argument_index += result.consumed_args;
    ByteString short_options = "";
        { "string_opt"sv,
#include <AK/Vector.h>

        { "bool_opt"sv,
    EXPECT_EQ(result.result, 0);
    EXPECT_EQ(result.result, -1);
    EXPECT_EQ(result.optarg_value, "string_opt_value");
 */
    // found long option at index 0
    // found a long option
    EXPECT_EQ(result.consumed_args, static_cast<size_t>(2));
{

{
            0 });
    EXPECT_EQ(result.consumed_args, static_cast<size_t>(2));
    // option has a value
            0 });
            1 });
            &index_of_found_long_option,
            OptionParser::ArgumentRequirement::HasRequiredArgument,
        { "string_opt"sv,
 * Copyright (c) 2021, the SerenityOS developers.
    // there's no more options
    EXPECT_EQ(result.result, 0);
    EXPECT_EQ(next_argument_index, static_cast<size_t>(3));
            OptionParser::ArgumentRequirement::HasRequiredArgument,
    // found long option at index 1
    EXPECT_EQ(result.optarg_value, "string_opt_value");
TEST_CASE(string_option_then_positional)
    size_t next_argument_index = 1;
    long_options.append(

    EXPECT_EQ(arguments[next_argument_index], "positional");
    ByteString short_options = "";
    int index_of_found_long_option = -1;


    // positional argument has been shifted here

    // there's no more options
    // found a long option
    // there's no more options
    // 2 args consumed: option name and value
    EXPECT_EQ(arguments[next_argument_index], "positional");

            &index_of_found_long_option,

    // option has a value
}
}
    EXPECT_EQ(next_argument_index, static_cast<size_t>(3));
    EXPECT_EQ(result.result, -1);
}
    // we are at "positional" index of arguments vector
    EXPECT_EQ(next_argument_index, static_cast<size_t>(3));
            0 });

    // 2 args consumed: option name and value
    EXPECT_EQ(arguments[next_argument_index], "positional");
    Array<StringView, 4> argument_array({ "app"sv, "positional"sv, "--string_opt"sv, "string_opt_value"sv });
    Span<StringView> arguments(argument_array);
            &index_of_found_long_option,

    result = parser.getopt(arguments.slice(1), short_options, long_options, {});

            0 });
    EXPECT_EQ(result.consumed_args, static_cast<size_t>(2));
    auto result = parser.getopt(arguments.slice(1), short_options, long_options, {});
TEST_CASE(positional_then_string_option_then_bool_option)
    auto result = parser.getopt(arguments.slice(1), short_options, long_options, {});
    Vector<OptionParser::Option> long_options;
    // found a long option
    // found a long option
    EXPECT_EQ(result.result, -1);
    next_argument_index += result.consumed_args;
    next_argument_index += result.consumed_args;

    Vector<OptionParser::Option> long_options;
    EXPECT_EQ(index_of_found_long_option, 0);
    auto result = parser.getopt(arguments.slice(1), short_options, long_options, {});
    EXPECT_EQ(result.consumed_args, static_cast<size_t>(2));
#include <LibTest/TestCase.h>
    result = parser.getopt(arguments.slice(1), short_options, long_options, {});
    int index_of_found_long_option = -1;
    long_options.append(
    // we are past the end
    // 1 arg consumed: option name
    EXPECT_EQ(result.result, 0);


            &index_of_found_long_option,
    long_options.append(
    EXPECT_EQ(result.consumed_args, static_cast<size_t>(1));
    size_t next_argument_index = 1;
    // found long option at index 0

    Array<StringView, 3> argument_array({ "app"sv, "--string_opt"sv, "string_opt_value"sv });
TEST_CASE(string_option)
    // option has a value
    OptionParser parser;

    OptionParser parser;
    OptionParser parser;
    int index_of_found_long_option = -1;
    EXPECT_EQ(index_of_found_long_option, 0);
    size_t next_argument_index = 1;
{
    // 2 args consumed: option name and value
    ByteString short_options = "";
    // "positional" argument has been shifted here
            &index_of_found_long_option,
    int index_of_found_long_option = -1;
    EXPECT_EQ(index_of_found_long_option, 0);
    // found long option at index 0
        { "string_opt"sv,
#include <AK/OptionParser.h>


            OptionParser::ArgumentRequirement::NoArgument,
    OptionParser parser;
    auto result = parser.getopt(arguments.slice(1), short_options, long_options, {});
    EXPECT_EQ(result.result, 0);
            OptionParser::ArgumentRequirement::HasRequiredArgument,
    next_argument_index += result.consumed_args;
    result = parser.getopt(arguments.slice(1), short_options, long_options, {});
    Array<StringView, 5> argument_array({ "app"sv, "positional"sv, "--string_opt"sv, "string_opt_value"sv, "--bool_opt"sv });
    long_options.append(


        { "string_opt"sv,
    Span<StringView> arguments(argument_array);
    next_argument_index += result.consumed_args;
    result = parser.getopt(arguments.slice(1), short_options, long_options, {});
 *
    // we are at "positional" index of arguments vector
    EXPECT_EQ(arguments[next_argument_index], "positional");
/*
 * SPDX-License-Identifier: BSD-2-Clause
#include <AK/Array.h>

    // #22759: Positional arguments were sometimes incorrectly not shifted, leading to an incorrect parse.
    EXPECT_EQ(result.optarg_value, "string_opt_value");
    // 2 args consumed: option name and value
    Span<StringView> arguments(argument_array);
    long_options.append(
