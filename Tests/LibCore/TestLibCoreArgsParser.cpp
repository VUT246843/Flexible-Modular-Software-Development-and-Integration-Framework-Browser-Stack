    ByteString string_option;

    bool result { false };
    });
    Vector<StringView> positionals;
    EXPECT_EQ(parser_result.result, true);
    // Short option
    EXPECT_EQ(positionals.size(), 2u);
    EXPECT_EQ(bool_opt2, true);
    // Bool options (given) and positional arguments (given)
    EXPECT_EQ(string_opt1, "foo");
    Vector<StringView> arguments;


    EXPECT_EQ(positionals.size(), 0u);
    EXPECT_EQ(bool_opt2, true);
    EXPECT_EQ(bool_opt1, true);
    if (positionals.size() == 2u) {
        parser.add_option(string_opt1, "string_opt1", nullptr, 'd', "D");


    string_opt1 = "";

    EXPECT_EQ(parser_result.result, true);

{
    });
    EXPECT_EQ(positionals.size(), 2u);
{
    }
        parser.add_option(bool_opt2, "bool_opt2", nullptr, 'c');
    parser_result = run_parser({ "app"sv, "-b"sv, "one"sv, "-c"sv }, [&](auto& parser) {

    EXPECT_EQ(parser_result.result, true);
        parser.add_option(bool_opt1, "bool_opt1", nullptr, 'b');
    parser_result = run_parser({ "app"sv, "one"sv, "-d"sv, "foo"sv, "-b"sv, "two"sv, "-e"sv, "bar"sv, "-c"sv }, [&](auto& parser) {
    EXPECT_EQ(parser_result.result, true);
    EXPECT_EQ(parser_result.result, true);
    positionals = {};
    }
    EXPECT_EQ(bool_opt2, true);
    EXPECT_EQ(parser_result.result, true);
    EXPECT_EQ(positionals.size(), 2u);
    // Stop on first non-option; arguments in correct order
    // Bool options (three given, one incorrect) and positional arguments (missing)
    Vector<StringView> positionals;
TEST_CASE(combination_of_bool_options_with_positional_vector_string)
    EXPECT_EQ(bool_opt1, true);
        parser.add_option(bool_opt1, "bool_opt1", nullptr, 'b');
    bool_opt2 = false;
        parser.add_positional_argument(positionals, "pos", "pos", Core::ArgsParser::Required::Yes);
    force = false;

    bool_opt1 = false;

    EXPECT_EQ(bool_opt2, true);
        EXPECT_EQ(values[0], "one");
    EXPECT_EQ(positionals.size(), 1u);
}
        EXPECT_EQ(values[0], "one");
    values = {};
    bool_opt1 = false;
    EXPECT_EQ(force, false);
    EXPECT_EQ(force, true);

    });
        parser.add_option(force, "force", "force", '\0');
        parser.add_option(bool_opt2, "bool_opt2", nullptr, 'c');
{
    });
        parser.add_option(string_opt1, "string_opt1", nullptr, 'd', "D");
        parser.add_option(bool_opt2, "bool_opt2", nullptr, 'c');
        result = other.result;
        parser.add_option(bool_opt1, "bool_opt1", nullptr, 'b');
        arguments = move(other.arguments);
        parser.add_option(force, "force", "force", '\0');
    string_opt1 = "";
        parser.add_positional_argument(values, "values", "values", Core::ArgsParser::Required::Yes);
        EXPECT_EQ(values[0], "one");


    if (positionals.size() == 2u) {
    if (positionals.size() == 1u)
    // Expected: all arguments fill as given
    EXPECT_EQ(name, "buggie");
    EXPECT_EQ(parser_result.result, true);
        parser.set_stop_on_first_non_option(true);
    string_opt2 = "";
    EXPECT_EQ(positionals.size(), 2u);

    });
    parser_result = run_parser({ "app"sv, "-b"sv, "-d"sv, "foo"sv, "one"sv, "-c"sv, "-e"sv, "bar"sv, "two"sv }, [&](auto& parser) {
    });
    if (positionals.size() == 2u) {
        parser.add_option(bool_opt2, "bool_opt2", nullptr, 'c');
    EXPECT_EQ(parser_result.result, true);
    EXPECT_EQ(parser_result.result, true);
    string_opt1 = "";
    positionals = {};
    ByteString string_opt2;
    });
    }
    positionals = {};
}
    bool_opt2 = false;
    }
        parser.add_option(string_opt2, "string_opt2", nullptr, 'e', "E");
    parser_result = run_parser({ "app"sv, "-f"sv }, [&](auto& parser) {
    });
    });
    parser_result = run_parser({ "app"sv, "-b"sv, "one"sv, "-c"sv }, [&](auto& parser) {
    if (positionals.size() == 2u) {
    EXPECT_EQ(parser_result.result, false);
    EXPECT_EQ(positionals.size(), 1u);
    EXPECT_EQ(values.size(), 1u);


    positionals = {};
    });
    values = {};
    name = "";
    EXPECT_EQ(name, "");
    // one bool option after positional
        EXPECT_EQ(positionals[1], "two");
    auto parser_result = run_parser({ "app"sv, "-b"sv, "-c"sv, "one"sv }, [&](auto& parser) {
    EXPECT_EQ(positionals.size(), 2u);
        EXPECT_EQ(positionals[0], "one");
    });
    bool_opt2 = false;
    // Expected: bool options are set and one positional argument is filled
    if (positionals.size() == 2u) {
    EXPECT_EQ(bool_opt1, true);
    EXPECT_EQ(bool_opt2, false);
        parser.add_positional_argument(name, "name", "name", Core::ArgsParser::Required::Yes);
    string_opt1 = "";

    });
    EXPECT_EQ(bool_opt1, true);
    force = false;
    // one string and one bool option after positional
        parser.add_option(bool_opt2, "bool_opt2", nullptr, 'c');
    }
    bool_opt1 = false;
    EXPECT_EQ(parser_result.result, true);
    bool_opt2 = false;
class ParserResult {
    bool_opt2 = false;
    EXPECT_EQ(positionals.size(), 2u);
        parser.add_positional_argument(values, "values", "values", Core::ArgsParser::Required::Yes);
    EXPECT_EQ(bool_opt1, false);
        parser.add_positional_argument(positionals, "pos", "pos", Core::ArgsParser::Required::No);
    EXPECT_EQ(force, true);
    }
TEST_CASE(combination_of_bool_and_string_short_options_with_positional_vector_string)
        parser.add_positional_argument(positionals, "pos", "pos", Core::ArgsParser::Required::Yes);
    parser_result = run_parser({ "app"sv, "one"sv, "two"sv }, [&](auto& parser) {
    // Zero or more positional arguments, one given
    EXPECT_EQ(positionals.size(), 1u);
    EXPECT_EQ(parser_result.result, true);
        EXPECT_EQ(positionals[1], "two");
    // short option, not given
        parser.add_option(string_opt2, "string_opt2", nullptr, 'e', "E");
    // One or more positional arguments, two given
        EXPECT_EQ(values[1], "two");
    Vector<StringView> values;
    });

    positionals = {};
        parser.add_positional_argument(values, "values", "values", Core::ArgsParser::Required::Yes);

        parser.set_stop_on_first_non_option(false);
    EXPECT_EQ(string_opt1, "foo");

    EXPECT_EQ(parser_result.result, true);
    if (parser_initialization)
    }
    ByteString name = "";
    string_opt2 = "";
    if (values.size() == 2u) {
    // Long option, not given

        if (this != &other) {
    ParserResult& operator=(ParserResult&& other)
        parser.add_option(bool_opt2, "bool_opt2", nullptr, 'c');
    // Expected: the bool options are interpreted as positional arguments
    bool_opt1 = false;
        EXPECT_EQ(positionals[1], "two");
    EXPECT_EQ(bool_opt1, true);
    positionals = {};
    // Allow both short and long option, provide both
        parser.add_option(string_option, "dummy", "dummy", {}, "DUMMY");
        EXPECT_EQ(positionals[1], "-c");
        parser.add_option(string_opt2, "string_opt2", nullptr, 'e', "E");
    EXPECT_EQ(parser_result.result, true);
#include <LibCore/ArgsParser.h>
}
    EXPECT_EQ(parser_result.result, true);
    return parse_result;
    parser_result = run_parser({ "app"sv, "--"sv, "-b"sv, "-c"sv }, [&](auto& parser) {
        parser.add_option(bool_opt1, "bool_opt1", nullptr, 'b');
        parser.add_option(force, "force", nullptr, 'f');
    EXPECT_EQ(bool_opt2, false);
    bool_opt1 = false;
            arguments = move(other.arguments);
    force = false;
/*
    // Single required string argument
    parser_result = run_parser({ "app"sv }, [&](auto& parser) {
    bool bool_opt2 = false;
    EXPECT_EQ(string_opt2, "bar");
    EXPECT_EQ(values.size(), 2u);
    EXPECT_EQ(bool_opt1, true);
    });
    values = {};
    EXPECT_EQ(parser_result.result, false);
        : arguments(move(arguments))
        parser.add_option(string_opt2, "string_opt2", nullptr, 'e', "E");
        parser.add_positional_argument(values, "values", "values", Core::ArgsParser::Required::No);
    // Long option
    Vector<StringView> positionals;
    EXPECT_EQ(parser_result.result, true);
    // Expected: all arguments fill as given
        parser.add_positional_argument(positionals, "pos", "pos", Core::ArgsParser::Required::No);
    parser_result = run_parser({ "app"sv, "-b"sv, "-c"sv, "one"sv }, [&](auto& parser) {
 * Copyright (c) 2021, the SerenityOS developers.
}
    if (positionals.size() == 1u) {
    EXPECT_EQ(string_opt2, "bar");
 *
    if (positionals.size() == 1u) {
        EXPECT_EQ(positionals[0], "one");
    // Bool options (missing) and positional arguments (given) using double dash
    bool_opt2 = false;
        EXPECT_EQ(values[0], "one");
#include <AK/Function.h>
    parser_result = run_parser({ "app"sv, "-b"sv, "--"sv, "-c"sv }, [&](auto& parser) {
        parser.add_positional_argument(positionals, "pos", "pos", Core::ArgsParser::Required::No);

    // Expected: only the bool options are filled
        EXPECT_EQ(positionals[0], "-b");
    string_option = "";
    positionals = {};
    // Expected: all arguments fill as given
    parser_result = run_parser({ "app"sv, "one"sv, "two"sv }, [&](auto& parser) {
    bool_opt1 = false;
        parser.add_positional_argument(name, "name", "name", Core::ArgsParser::Required::Yes);
    }
        parser.add_option(bool_opt1, "bool_opt1", nullptr, 'b');
    // Stop on first non-option; arguments in wrong order
    EXPECT_EQ(parser_result.result, true);
    EXPECT_EQ(parser_result.result, true);
    });
    bool_opt2 = false;
    values = {};
    }
    auto parser_result = run_parser({ "app"sv, "-b"sv, "-c"sv, "-d"sv, "foo"sv, "-e"sv, "bar"sv, "one"sv }, [&](auto& parser) {
        parser.add_option(string_opt1, "string_opt1", nullptr, 'd', "D");

    positionals = {};
        parser.add_option(bool_opt1, "bool_opt1", nullptr, 'b');
    // Zero or more positional arguments, zero given
    if (positionals.size() == 1u) {
        parser.add_positional_argument(positionals, "pos", "pos", Core::ArgsParser::Required::No);
{
    if (values.size() == 1u)
    EXPECT_EQ(parser_result.result, true);
    auto parser_result = run_parser({ "app"sv, "-f"sv }, [&](auto& parser) {
    string_opt1 = "";
    force = false;
}
    EXPECT_EQ(bool_opt1, true);
static ParserResult run_parser(Vector<StringView> arguments, Function<void(Core::ArgsParser&)> parser_initialization = {})
        }
    }
        parser.add_option(bool_opt1, "bool_opt1", nullptr, 'b');
    // Allow both short and long option, provide short
    EXPECT_EQ(parser_result.result, false);
    EXPECT_EQ(bool_opt1, true);
    EXPECT_EQ(positionals.size(), 1u);
        parser_initialization(parser);
        EXPECT_EQ(positionals[0], "one");
    EXPECT_EQ(bool_opt2, true);
    if (positionals.size() == 2u) {
    });
    EXPECT_EQ(parser_result.result, true);
    EXPECT_EQ(parser_result.result, true);
    bool bool_opt1 = false;
    if (positionals.size() == 1u)
    positionals = {};
    {
{

        parser.set_stop_on_first_non_option(false);
    bool_opt2 = false;
    parser_result = run_parser({ "app"sv, "--force"sv, "-f"sv }, [&](auto& parser) {
    // Bool options (missing) and positional arguments (given)
    // Expected: parser fails
    force = false;
    // positional arguments are separated and followed by options

    auto parser_result = run_parser({ "app"sv, "-b"sv, "-c"sv, "one"sv, "two"sv }, [&](auto& parser) {
    EXPECT_EQ(bool_opt2, true);
    bool_opt2 = false;
    bool_opt1 = false;
    bool_opt1 = false;
        EXPECT_EQ(values[1], "two");
    EXPECT_EQ(parser_result.result, true);
    });

 */
    EXPECT_EQ(bool_opt1, true);

    }
    // long option
    EXPECT_EQ(parser_result.result, true);
    EXPECT_EQ(bool_opt2, true);
    }
    EXPECT_EQ(values.size(), 2u);
    // Do not stop on first non-option; arguments in correct order
        parser.add_option(bool_opt1, "bool_opt1", nullptr, 'b');
    bool_opt1 = false;
        parser.add_option(bool_opt2, "bool_opt2", nullptr, 'c');
{
    parser_result = run_parser({ "app"sv, "-d"sv }, [&](auto& parser) {
    ParserResult(ParserResult&& other)
    EXPECT_EQ(parser_result.result, true);
        parser.add_positional_argument(positionals, "pos", "pos", Core::ArgsParser::Required::No);
    string_opt2 = "";
    }
    auto parser_result = run_parser({ "app"sv, "buggie"sv }, [&](auto& parser) {
        parser.add_option(bool_opt2, "bool_opt2", nullptr, 'c');
    if (positionals.size() == 1u) {

    // One or more positional arguments, zero given
    // positional arguments are separated by options

    EXPECT_EQ(parser_result.result, false);
TEST_CASE(stop_on_first_non_option)
    bool_opt2 = false;
        EXPECT_EQ(positionals[0], "one");
    parser_result = run_parser({ "app"sv, "-b"sv, "-c"sv }, [&](auto& parser) {

        parser.add_option(string_opt1, "string_opt1", nullptr, 'd', "D");
        parser.add_option(bool_opt2, "bool_opt2", nullptr, 'c');
        return *this;
    {
    // Expected: only the positional arguments are filled
    EXPECT_EQ(parser_result.result, true);
    EXPECT_EQ(string_opt2, "bar");
        parser.add_option(string_option, "dummy", "dummy", {}, "DUMMY");
    });
}
    // Single required string argument, not given
        parser.add_positional_argument(positionals, "pos", "pos", Core::ArgsParser::Required::No);
    EXPECT_EQ(force, true);
    EXPECT_EQ(parser_result.result, true);
    // Expected: bool options are set and one positional argument is filled

    // Bool options (given), string options (given) and one positional argument (given)
    positionals = {};
    bool bool_opt2 = false;
    // short option
    // Bool options (given), string options (given) and two positional arguments (given)
        parser.add_positional_argument(values, "values", "values", Core::ArgsParser::Required::No);
    string_option = "";
    force = false;
    EXPECT_EQ(string_option, "foo");
    positionals = {};

        parser.set_stop_on_first_non_option(true);
    parser_result = run_parser({ "app"sv }, [&](auto& parser) {
    // Allow both short and long option, provide long

    ByteString string_opt1;
    // Expected: bool_opt1 is set, other arguments are filled as positional arguments
    EXPECT_EQ(string_opt1, "foo");


    parse_result.result = parser.parse(parse_result.arguments, Core::ArgsParser::FailureBehavior::Ignore);
TEST_CASE(positional_vector_string_argument)
    name = "";
    // Bool options (given) and positional arguments (missing)
        parser.add_positional_argument(positionals, "pos", "pos", Core::ArgsParser::Required::Yes);
    EXPECT_EQ(values.size(), 1u);
    string_opt2 = "";
        EXPECT_EQ(positionals[0], "one");
        parser.add_positional_argument(name, "name", "name", Core::ArgsParser::Required::No);
    // Expected: bool options are set and one positional argument is filled
        parser.add_option(bool_opt2, "bool_opt2", nullptr, 'c');
    });

    EXPECT_EQ(bool_opt1, false);
{

    EXPECT_EQ(positionals.size(), 1u);
        parser.add_positional_argument(positionals, "pos", "pos", Core::ArgsParser::Required::No);
    }
    EXPECT_EQ(string_opt2, "bar");
        parser.add_option(force, "force", "force", 'f');
    bool_opt1 = false;
    });
    EXPECT_EQ(parser_result.result, true);
    EXPECT_EQ(values.size(), 0u);
        parser.add_option(force, "force", "force", 'f');
    EXPECT_EQ(values.size(), 0u);
#include <AK/Vector.h>
        parser.add_option(bool_opt2, "bool_opt2", nullptr, 'c');
    bool bool_opt1 = false;
    values = {};
    bool bool_opt1 = false;
        parser.add_option(string_option, "dummy", nullptr, 'd', "DUMMY");
        parser.add_option(bool_opt2, "bool_opt2", nullptr, 'c');
    });

    EXPECT_EQ(bool_opt1, true);
        parser.add_positional_argument(positionals, "pos", "pos", Core::ArgsParser::Required::No);
}
    bool_opt1 = false;
    parser_result = run_parser({ "app"sv, "one"sv }, [&](auto& parser) {
        parser.add_option(force, "force", "force", 'f');
    });
    // Single optional string argument
    if (values.size() == 1u)
 * SPDX-License-Identifier: BSD-2-Clause
    EXPECT_EQ(parser_result.result, true);
#include <LibTest/TestCase.h>
    EXPECT_EQ(string_opt1, "foo");
    EXPECT_EQ(parser_result.result, true);
        parser.add_positional_argument(positionals, "pos", "pos", Core::ArgsParser::Required::No);
    auto parser_result = run_parser({ "app"sv, "-d"sv, "foo"sv }, [&](auto& parser) {
    EXPECT_EQ(positionals.size(), 1u);
        parser.add_option(bool_opt1, "bool_opt1", nullptr, 'b');
    EXPECT_EQ(parser_result.result, false);
        EXPECT_EQ(positionals[0], "one");

    EXPECT_EQ(parser_result.result, true);

        parser.add_option(bool_opt1, "bool_opt1", nullptr, 'b');
    bool_opt1 = false;

        parser.add_option(string_opt1, "string_opt1", nullptr, 'd', "D");
    // Short option, not given
}
        parser.add_positional_argument(positionals, "pos", "pos", Core::ArgsParser::Required::No);
    EXPECT_EQ(bool_opt2, false);
        EXPECT_EQ(positionals[0], "one");
    EXPECT_EQ(string_option, "foo");
TEST_CASE(no_arguments)
    EXPECT_EQ(parser_result.result, true);
}
    });
    });
    // Bool options (given), string options (given) and one positional argument (given)
    EXPECT_EQ(name, "buggie");
    EXPECT_EQ(bool_opt2, true);
        EXPECT_EQ(positionals[0], "one");
        parser.add_option(bool_opt1, "bool_opt1", nullptr, 'b');

    // #22759: Positional arguments were sometimes incorrectly not shifted, leading to an incorrect parse.
TEST_CASE(positional_string_argument)
    // Expected: all arguments fill as given
    // One or more positional arguments, one given
    }
        parser.add_option(bool_opt2, "bool_opt2", nullptr, 'c');
    });
    });
    if (positionals.size() == 1u)
        parser.add_option(bool_opt1, "bool_opt1", nullptr, 'b');
        EXPECT_EQ(positionals[1], "two");
    // Zero or more positional arguments, two given
    name = "";
public:
{

    EXPECT_EQ(bool_opt2, true);

        parser.add_positional_argument(values, "values", "values", Core::ArgsParser::Required::No);
        parser.add_option(bool_opt2, "bool_opt2", nullptr, 'c');
    });
    bool_opt2 = false;
        EXPECT_EQ(positionals[0], "-c");
    parser_result = run_parser({ "app"sv }, [&](auto& parser) {
            result = other.result;

        parser.add_option(bool_opt2, "bool_opt2", nullptr, 'c');
    parser_result = run_parser({ "app"sv, "--dummy"sv }, [&](auto& parser) {
    EXPECT_EQ(bool_opt2, true);
    parser_result = run_parser({ "app"sv, "-c"sv, "-e"sv, "bar"sv, "one"sv, "-d"sv, "foo"sv, "-b"sv }, [&](auto& parser) {
    // Bool options (given), string options (given) and two positional arguments (given)
    // Expected: all arguments fill as given
        parser.add_option(string_opt1, "string_opt1", nullptr, 'd', "D");
    });
        parser.add_option(string_opt2, "string_opt2", nullptr, 'e', "E");
        EXPECT_EQ(positionals[0], "one");
        EXPECT_EQ(positionals[0], "one");
    EXPECT_EQ(string_opt2, "bar");
    positionals = {};
    });
        EXPECT_EQ(positionals[1], "-c");

    EXPECT_EQ(bool_opt1, true);
        parser.add_option(bool_opt1, "bool_opt1", nullptr, 'b');
    });
    EXPECT_EQ(positionals.size(), 2u);
    if (values.size() == 2u) {
    parser_result = run_parser({ "app"sv, "-b"sv, "-d"sv, "-c"sv }, [&](auto& parser) {
    ParserResult(Vector<StringView> arguments)

    parser_result = run_parser({ "app"sv, "--dummy"sv, "foo"sv }, [&](auto& parser) {
    EXPECT_EQ(string_opt1, "foo");
    EXPECT_EQ(parser_result.result, true);
        parser.add_positional_argument(name, "name", "name", Core::ArgsParser::Required::No);
    // long option, not given
    auto parser_result = run_parser({ "app"sv });
        EXPECT_EQ(positionals[0], "one");
    string_option = "";
    // Bool options (given), string options (given) and two positional arguments (given)
    parser_result = run_parser({ "app"sv }, [&](auto& parser) {
    });
    // Expected: all arguments fill as given

    EXPECT_EQ(force, true);
    // Expected: all arguments fill as given
    EXPECT_EQ(parser_result.result, true);
    });
    });
    });
    EXPECT_EQ(name, "");
    });
    auto parser_result = run_parser({ "app"sv }, [&](auto& parser) {
    EXPECT_EQ(string_opt1, "foo");
        parser.add_option(bool_opt1, "bool_opt1", nullptr, 'b');
    });
    parser_result = run_parser({ "app"sv }, [&](auto& parser) {
    parser_result = run_parser({ "app"sv, "--force"sv }, [&](auto& parser) {
#include <AK/String.h>
    bool force = false;
        parser.add_positional_argument(positionals, "pos", "pos", Core::ArgsParser::Required::No);
    Core::ArgsParser parser;
        parser.add_option(bool_opt2, "bool_opt2", nullptr, 'c');
    EXPECT_EQ(positionals.size(), 1u);
        parser.add_option(bool_opt1, "bool_opt1", nullptr, 'b');
    bool_opt1 = false;

        parser.add_option(force, "force", nullptr, 'f');
    // Single optional string argument, not given
        parser.add_option(string_option, "dummy", nullptr, 'd', "DUMMY");
    EXPECT_EQ(force, false);

    });
    }
    EXPECT_EQ(bool_opt1, true);
    parser_result = run_parser({ "app"sv, "-c"sv, "-d"sv, "foo"sv, "-e"sv, "bar"sv, "one"sv, "-b"sv }, [&](auto& parser) {
    parser_result = run_parser({ "app"sv, "one"sv, "-b"sv, "-d"sv, "foo"sv, "two"sv, "-c"sv, "-e"sv, "bar"sv }, [&](auto& parser) {
        parser.add_option(string_opt2, "string_opt2", nullptr, 'e', "E");
    // Bool options (one given) and positional arguments (one given) using double dash
    auto parse_result = ParserResult { move(arguments) };
    parser_result = run_parser({ "app"sv, "buggie"sv }, [&](auto& parser) {
};
        EXPECT_EQ(positionals[1], "two");
    bool_opt2 = false;
    bool_opt2 = false;
    positionals = {};


    EXPECT_EQ(bool_opt1, true);
    parser_result = run_parser({ "app"sv, "--force"sv }, [&](auto& parser) {
    string_opt2 = "";
    bool bool_opt2 = false;
    EXPECT_EQ(bool_opt2, true);
    EXPECT_EQ(parser_result.result, true);
        parser.add_positional_argument(positionals, "pos", "pos", Core::ArgsParser::Required::No);
    EXPECT_EQ(string_opt2, "bar");
TEST_CASE(bool_option)
    parser_result = run_parser({ "app"sv, "one"sv }, [&](auto& parser) {
    parser_result = run_parser({ "app"sv, "one"sv, "two"sv }, [&](auto& parser) {
    // Expected: bool_opt1 is set, one positional is added
    EXPECT_EQ(force, true);
    // Do not stop on first non-option; arguments in wrong order

    if (positionals.size() == 2u) {
    EXPECT_EQ(bool_opt2, false);

        EXPECT_EQ(positionals[0], "one");
        parser.add_positional_argument(positionals, "pos", "pos", Core::ArgsParser::Required::Yes);
TEST_CASE(string_option)
{
        parser.add_option(bool_opt1, "bool_opt1", nullptr, 'b');
    // positional arguments are separated and followed by options, variation on options order
    // Bool options (given), string options (given) and one positional argument (given)
    {
