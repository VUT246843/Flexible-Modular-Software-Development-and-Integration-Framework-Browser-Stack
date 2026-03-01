#include <LibJS/Runtime/Object.h>

/*

 *
 * SPDX-License-Identifier: BSD-2-Clause
    JS_OBJECT(TestClass, JS::Object);
 * Copyright (c) 2024, Matthew Olsson <mattco@serenityos.org>
    GC::RawPtr<JS::Object> m_object;
};
class TestClass : public JS::Object {
// RUN: %clang++ -Xclang -verify %plugin_opts% -c %s -o %t 2>&1


#include <LibGC/Cell.h>
// expected-no-diagnostics
 */
