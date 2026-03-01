    // Obviously not the prettiest way.

{


    StringView file { __FILE__, strlen(__FILE__) };
static StringView test_default_arg(SourceLocation const& loc = SourceLocation::current())
    EXPECT_EQ(__LINE__ - 1u, location.line_number());
 */

#include <LibTest/TestCase.h>
    EXPECT_EQ(expected_calling_function, actual_calling_function);

 * Copyright (c) 2021, Brian Gianforcaro <bgianf@serenityos.org>
#include <AK/SourceLocation.h>
/*
    return loc.function_name();
TEST_CASE(basic_scenario)
 *
    EXPECT_EQ(file, location.filename());
 * SPDX-License-Identifier: BSD-2-Clause


    auto actual_calling_function = test_default_arg();
}
{

{
}
 * Copyright (c) 2021, Andrew Kaster <akaster@serenityos.org>
    StringView function { __FUNCTION__, strlen(__FUNCTION__) };
    auto location = SourceLocation::current();
TEST_CASE(default_arg_scenario)
    auto expected_calling_function = StringView { __FUNCTION__, strlen(__FUNCTION__) };
    EXPECT_EQ(function, location.function_name());
#include <AK/StringView.h>
}
