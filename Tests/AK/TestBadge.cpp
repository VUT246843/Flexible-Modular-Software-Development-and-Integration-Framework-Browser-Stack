
}
TEST_CASE(should_provide_underlying_type)
#include <LibTest/TestCase.h>
    static_assert(IsSame<int, Badge<int>::Type>);
 * Copyright (c) 2021, the SerenityOS developers.
 *

 */

#include <AK/Badge.h>
/*
{
 * SPDX-License-Identifier: BSD-2-Clause
