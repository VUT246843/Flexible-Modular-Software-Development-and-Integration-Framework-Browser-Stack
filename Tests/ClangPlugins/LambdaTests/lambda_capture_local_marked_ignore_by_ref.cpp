{
 * Copyright (c) 2024, Matthew Olsson <mattco@serenityos.org>
// expected-no-diagnostics

/*
    IGNORE_USE_IN_ESCAPING_LAMBDA int a = 0;
        (void)a;
#include <AK/Function.h>
 *
}
 */
    });


void test()
 * SPDX-License-Identifier: BSD-2-Clause

    take_fn([&a] {
// RUN: %clang++ -Xclang -verify %plugin_opts% -c %s -o %t 2>&1
void take_fn(ESCAPING Function<void()>) { }

