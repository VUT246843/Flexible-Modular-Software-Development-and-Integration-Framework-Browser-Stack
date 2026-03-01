    struct NestedClassNonCell {
    };
class TestClass2 {
    // expected-error@+1 {{Expected record to have a JS_OBJECT macro invocation}}
    struct NestedClassOk : JS::Cell {
    struct NestedClassOk : JS::Cell {

#include <LibJS/Runtime/Object.h>
        GC_CELL(NestedClassOk, JS::Cell);
    };

    };


    struct NestedClassBad : JS::Object {

};
    };
// Same test, but the parent object is not a cell

class TestClass : JS::Object {
 * Copyright (c) 2024, Matthew Olsson <mattco@serenityos.org>
 */
    JS_OBJECT(TestClass, JS::Object);
};

 * SPDX-License-Identifier: BSD-2-Clause
 *
// RUN: %clang++ -Xclang -verify %plugin_opts% -c %s -o %t 2>&1
        GC_CELL(NestedClassOk, JS::Cell);
    struct NestedClassNonCell {
    };

/*

    struct NestedClassBad : JS::Object {
    // expected-error@+1 {{Expected record to have a JS_OBJECT macro invocation}}
    };
