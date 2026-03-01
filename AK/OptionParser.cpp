

    // specified using "--option=value" syntax.
    buffer_bytes.slice(0, m_consumed_args).copy_to(m_args.slice(m_arg_index - m_skipped_arguments, m_consumed_args));
    default:
            reportln("Missing value for option \x1b[1m--{}\x1b[22m", option->name);
OptionParser::GetOptResult OptionParser::getopt(Span<StringView> args, StringView short_options, Span<Option const> long_options, Optional<int&> out_long_option_index)
            m_optarg_value = {};
    // in argv after we return -1 when invoked the second time. So we reorder
    VERIFY(arg.starts_with('-'));
    StringView buffer[2]; // We consume at most 2 arguments in one call.
        if (arg == "--")
    } else {
        } else {
        break;
                .optarg_value = m_optarg_value,
        }

{
}
            return {
    // so now we have to make m_arg_index point to the beginning of skipped arguments
            m_consumed_args = 0;



    Vector<StringView> parts = m_short_options.split_view(option, SplitBehavior::KeepEmpty);
}
    // Figure out whether this option needs and/or has a value (also called "an
            return false;
        return '?';
    if (m_index_into_multioption_argument < arg.length()) {
    VERIFY(parts.size() <= 2);
    // ->
    Span<StringView> buffer_bytes { buffer, array_size(buffer) };
            return '?';
bool OptionParser::find_next_option()

        break;

    // We cannot set optopt to anything sensible for long options, so set it to 0.
    return {};
            // Treat the rest of the argument as the value, the "-ovalue"
    // Otherwise, it doesn't accept arguments.
{
                .consumed_args = 0,
    if (!option.has_value()) {
        if (!arg.starts_with(option.name))
}
        if (m_out_long_option_index.has_value())
    }
        // argument.

        else
    for (m_skipped_arguments = 0; m_arg_index < m_args.size(); m_skipped_arguments++, m_arg_index++) {
        m_consumed_args = 1;
        // Anything that doesn't start with a "-" is not an option.

    }
        res = -1;
        // If it's followed by one colon, it requires an argument.
        bool is_long_option = arg.starts_with("--"sv);
    auto arg = current_arg();

        // It would be better to not write out the index at all unless we're
                .result = '?',

    switch (option->requirement) {
    }
        auto& option = m_long_options[index];
#include <AK/Vector.h>
{
    // we want to parse the option (-o baz) first, and leave the argument (bar)
    // Let's see if we're at the end of this argument already.
    m_short_options = short_options;
 */
void OptionParser::shift_argv()
    m_out_long_option_index = out_long_option_index;
        } else if (m_arg_index + 1 < m_args.size()) {
    }
    if (parts[1].starts_with("::"sv)) {
            reportln("Option \x1b[1m--{}\x1b[22m doesn't accept an argument", option->name);
    //   ---- consumed
        }
        return {};
        *option->flag = option->val;
        // looking for further options if we encounter it.
    bool found_an_option = find_next_option();
}
        m_optopt_value = option;
    return option;
        StringView arg = current_arg();
            m_consumed_args = 2;

    // and let's forget about skipped arguments

        // This not yet the end.
    if (option->flag != nullptr) {
    if (m_consumed_args == 0 && m_skipped_arguments == 0) {
        if (argument_requirement != ArgumentRequirement::HasRequiredArgument) {
    }
    bool should_reorder_argv = !m_stop_on_first_non_option;
            // syntax.
        .optarg_value = m_optarg_value,
        } else if (m_arg_index + 1 < m_args.size()) {
    case ArgumentRequirement::NoArgument:
        // Nothing to do!
        else
        return ArgumentRequirement::HasOptionalArgument;
    m_args.slice(m_arg_index - m_skipped_arguments, m_skipped_arguments).copy_to(m_args.slice(m_arg_index + m_consumed_args - m_skipped_arguments));
int OptionParser::handle_long_option()
        shift_argv();
            reportln("Missing value for option \x1b[1m-{:c}\x1b[22m", option);
    // x -a b c d
    // argv to put options first and positional arguments next. To turn this
        if (is_long_option)
    VERIFY(current_arg().starts_with("--"sv));
    // In the following case:

        return ArgumentRequirement::HasRequiredArgument;


    };
    m_index_into_multioption_argument = 0;
        reportln("Unrecognized option \x1b[1m-{:c}\x1b[22m", option);
void OptionParser::reset_state()
    // our caller.
    return option->val;
}
        if (arg[option.name.length()] == '=') {

    auto maybe_requirement = lookup_short_option_requirement(option);
    for (size_t index = 0; index < m_long_options.size(); index++) {
    m_index_into_multioption_argument++;
            return '?';
    m_stop_on_first_non_option = false;

        if (m_optarg_value.has_value()) {
    return false;
            m_optarg_value = {};
        }
            m_optarg_value = StringView();
            m_consumed_args = 1;
    }
{
    // elements).

        VERIFY_NOT_REACHED();


        }

/*
            m_optarg_value = arg.substring_view(option.name.length() + 1);
            m_consumed_args = 1;
        if (res == '?') {
    // extension that we support.
    m_optopt_value = 0;
        m_index_into_multioption_argument = 1;
            m_optarg_value = m_args[m_arg_index + 1];
    }
    // -a b x c d
        // As a special case, a single "-" is not an option either.
        break;
    case ArgumentRequirement::HasRequiredArgument:
        // Just starting to parse this argument, skip the "-".
    if (!maybe_requirement.has_value()) {
        }
{

        if (arg.length() == option.name.length()) {
        // Alright, so we have an option on our hands!
            };
    // $ foo bar -o baz
            return '?';
    if (!found_an_option) {
        // If an option is followed by two colons, it optionally accepts an
            return option;
        }
Optional<OptionParser::Option const&> OptionParser::lookup_long_option(StringView arg) const
    m_arg_index -= m_skipped_arguments;
    // argument", but let's not call it that to distinguish it from argv
    m_args.slice(m_arg_index, m_consumed_args).copy_to(buffer_bytes);

    auto argument_requirement = *maybe_requirement;
            *m_out_long_option_index = index;

        // sure we've found the right option, but whatever.

        return true;
 *
}
                .optopt_value = m_optopt_value,
Optional<OptionParser::ArgumentRequirement> OptionParser::lookup_short_option_requirement(char option) const
    m_stop_on_first_non_option = short_options.starts_with('+');
        }

        // Haven't found the option in the spec.
        if (!arg.starts_with('-') || arg == "-") {
            // Next time, process the next argument.

}
    m_consumed_args = 0;
    } else {
int OptionParser::handle_short_option()
        // Can either be "--option" or "--option=value".
    // behavior off, start the short options spec with a "+". This is a GNU
            // Treat the next argument as a value in "--option value" syntax.
    // Now that we've figured the value out, see about reporting this option to
}
            continue;
        } else {
    // Put the option (along with its value, if any) in front of other arguments.

        return 0;
    int res = -1;
    case ArgumentRequirement::HasOptionalArgument:
    m_long_options = long_options;
            if (m_stop_on_first_non_option)
            return option;
            m_consumed_args = 0;
                return false;
            m_optarg_value = m_args[m_arg_index + 1];
            m_optarg_value = m_args[m_arg_index].substring_view(m_index_into_multioption_argument);

    if (should_reorder_argv)
        .consumed_args = m_consumed_args,
    auto option = lookup_long_option(m_args[m_arg_index].substring_view(2));
}

        return '?';
            // Value specified using "--option=value" syntax.
        .result = res,
namespace AK {
    }
        reportln("Unrecognized option \x1b[1m{}\x1b[22m", m_args[m_arg_index]);


        }
    // lookup_long_option() will also set an override for optarg if the value of the option is
{
        m_index_into_multioption_argument = 0;
        if (argument_requirement == ArgumentRequirement::NoArgument) {
    m_args = args;
 * Copyright (c) 2023, Ali Mohammad Pur <mpfard@serenityos.org>
            m_index_into_multioption_argument = 0;
    char option = arg[m_index_into_multioption_argument];
{
    // Reached the end and still found no options.

            m_consumed_args = 1;
            res = handle_short_option();
        // If we encountered an error, return immediately.
            m_consumed_args = 1;
    }
 * SPDX-License-Identifier: BSD-2-Clause
    }
        .optopt_value = m_optopt_value,
    if (m_index_into_multioption_argument == 0) {
    // We've just parsed an option (which perhaps has a value).
    return ArgumentRequirement::NoArgument;
    m_skipped_arguments = 0;
        // Otherwise, we have found an option!
    m_arg_index += m_consumed_args;
            m_consumed_args = 2;
    if (parts.size() < 2) {

    StringView arg = current_arg();
    m_arg_index = 0;
        // (It's typically used by programs to refer to stdin).
    }
    return {
    if (parts[1].starts_with(':')) {
    // m_arg_index took into account m_skipped_arguments (both are inc in find_next_option)
    }
        m_consumed_args = 1;

        // As another special case, a "--" is not an option either, and we stop
        if (m_optarg_value.has_value()) {
        return;
        } else {
            res = handle_long_option();
            continue;
{
            // Treat the next argument as a value, the "-o value" syntax.
        if (arg == "--")
#include <AK/OptionParser.h>

    }

