
//       have a comma in it, and wouldn't be passable as the basename without a typedef.
    JS_PROTOTYPE_OBJECT(ObjectWithPrototypeMacro, Object, Object);
 */
class CellWithPrototypeMacro : Cell {

};
 *
// RUN: %clang++ -Xclang -verify %plugin_opts% -c %s -o %t 2>&1
class ObjectWithPrototypeMacro : Object {
#include <LibJS/Runtime/Object.h>
class ObjectWithCellMacro : JS::Object {
};
namespace JS {
    JS_ENVIRONMENT(ObjectWithEnvironmentMacro, JS::Object);
}

    // expected-error@+1 {{Invalid GC-CELL-like macro invocation; expected JS_OBJECT}}
class CellWithEnvironmentMacro : JS::Cell {
    JS_ENVIRONMENT(CellWithEnvironmentMacro, JS::Cell);
};

// Note: It's pretty hard to have the incorrect type in a JS::PrototypeObject, since the base name would

// JS_PROTOTYPE_OBJECT can only be used in the JS namespace
};
};

    // expected-error@+1 {{Invalid GC-CELL-like macro invocation; expected GC_CELL}}
    // expected-error@+1 {{Invalid GC-CELL-like macro invocation; expected JS_OBJECT}}
    // expected-error@+1 {{Invalid GC-CELL-like macro invocation; expected GC_CELL}}
// Note: Using WEB_PLATFORM_OBJECT() on a class that doesn't inherit from Web::Bindings::PlatformObject

//       is a compilation error, so that is not tested here.

 * Copyright (c) 2024, Matthew Olsson <mattco@serenityos.org>
    JS_PROTOTYPE_OBJECT(CellWithPrototypeMacro, Cell, Cell);
    // expected-error@+1 {{Invalid GC-CELL-like macro invocation; expected JS_OBJECT}}
#include <LibJS/Runtime/PrototypeObject.h>
class CellWithObjectMacro : JS::Cell {
    GC_CELL(ObjectWithCellMacro, JS::Object);
    // expected-error@+1 {{Invalid GC-CELL-like macro invocation; expected GC_CELL}}
};
class ObjectWithEnvironmentMacro : JS::Object {
/*



    JS_OBJECT(CellWithObjectMacro, JS::Cell);
 * SPDX-License-Identifier: BSD-2-Clause
