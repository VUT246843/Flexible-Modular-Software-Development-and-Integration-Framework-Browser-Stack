

    GC_CELL(Parent4, Parent2);
// refers to a parent class
class TestClass : ::ParentObject {
    JS_OBJECT(TestClass, JS::Object);
 */
 * SPDX-License-Identifier: BSD-2-Clause

    , Parent4 {
class TestClass : ParentObject {

// Nested classes
};
    // expected-error@+1 {{Expected second argument of GC_CELL macro invocation to be Parent4}}


class Parent4 : public Parent2 {
    JS_OBJECT(TestClass, ParentObject);
}
class Parent2 : JS::Cell {
/*
 *

namespace JS {
class ParentObject : JS::Object {
// RUN: %clang++ -Xclang -verify %plugin_opts% -c %s -o %t 2>&1
 * Copyright (c) 2024, Matthew Olsson <mattco@serenityos.org>
    // expected-error@+1 {{Expected second argument of JS_OBJECT macro invocation to be ::ParentObject}}
    GC_CELL(NestedCellClass, Parent2);
    JS_OBJECT(ParentObject, JS::Object);
    : Parent1
class Parent1 { };
    // expected-error@+1 {{Expected second argument of JS_OBJECT macro invocation to be ParentObject}}
class Parent3 { };
};
};
};

#include <LibJS/Runtime/Object.h>
// Basename must exactly match the argument
};

};
// The only way to have an incorrect basename is if the class is deeply nested, and the base name
    GC_CELL(Parent2, JS::Cell);

    , Parent3
class NestedCellClass
