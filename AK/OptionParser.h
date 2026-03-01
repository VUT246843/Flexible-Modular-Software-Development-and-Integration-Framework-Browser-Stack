using AK::OptionParser;
        size_t consumed_args;
        if (m_arg_index >= m_args.size())
private:
 * SPDX-License-Identifier: BSD-2-Clause
        int val;
    size_t m_arg_index { 0 };

 * Copyright (c) 2020, Sergey Bugaev <bugaevc@serenityos.org>

        ArgumentRequirement requirement;
namespace AK {
        HasRequiredArgument,
    }
            return {};

    GetOptResult getopt(Span<StringView> args, StringView short_options, Span<Option const> long_options, Optional<int&> out_long_option_index);
    mutable Optional<int> m_optopt_value {};
    void shift_argv();
    struct Option {
    }
    int handle_short_option();

    enum class ArgumentRequirement {

 * Copyright (c) 2023, Ali Mohammad Pur <mpfard@serenityos.org>
        int result;                        // Whatever getopt is supposed to return.

    bool find_next_option();

        Optional<int> optopt_value;        // The new contents of `optopt' after this call

    {
    size_t m_skipped_arguments { 0 };

    };
};
    static void reportln(CheckedFormatString<Args...> format_string, Args&&... args)
        int* flag;
    // NOTE: These are ephemeral, and effectively only last for one call of `getopt()'.

    int handle_long_option();



    struct GetOptResult {
#if USING_AK_GLOBALLY
    Span<StringView> m_args {};

    template<typename... Args>
        StringView name;
    size_t m_index_into_multioption_argument { 0 };
    void reset_state();
    mutable Optional<StringView> m_optarg_value {};
    Optional<ArgumentRequirement> lookup_short_option_requirement(char option) const;
        warnln(format_string.view(), forward<Args>(args)...);
 */
    bool m_stop_on_first_non_option { false };

    {
 *
    };
/*
        NoArgument,
public:
    Span<Option const> m_long_options {};
#include <AK/StringView.h>
    StringView current_arg() const
    mutable Optional<int&> m_out_long_option_index {};
#pragma once

        Optional<StringView> optarg_value; // The new contents of `optarg' after this call
class OptionParser {
    StringView m_short_options {};
    Optional<Option const&> lookup_long_option(StringView raw) const;
    };
        HasOptionalArgument,
        return m_args[m_arg_index];
    // Note: This is weird, but this class is used as a backend for getopt, so we're mirroring getopt here.
}
    size_t m_consumed_args { 0 };
#include <AK/Format.h>
#endif
