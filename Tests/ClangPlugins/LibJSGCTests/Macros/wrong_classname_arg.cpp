class TestCellClass : JS::Cell {
    JS_OBJECT(bad, JS::Object);
    // expected-error@+1 {{Expected first argument of WEB_PLATFORM_OBJECT macro invocation to be TestPlatformClass}}

 */

    GC_CELL(Inner, JS::Cell);
 * SPDX-License-Identifier: BSD-2-Clause
    // expected-error@+1 {{Expected first argument of GC_CELL macro invocation to be Outer::Inner}}

 *

};
};
class TestObjectClass : JS::Object {

    GC_CELL(bad, JS::Cell);
    struct Inner;
class TestEnvironmentClass : JS::Environment {

    WEB_NON_IDL_PLATFORM_OBJECT(bad, Web::Bindings::PlatformObject);
struct Outer {
struct Outer::Inner : JS::Cell {
    // expected-error@+1 {{Expected first argument of JS_OBJECT macro invocation to be TestObjectClass}}
};
// RUN: %clang++ -Xclang -verify %plugin_opts% -c %s -o %t 2>&1
 * Copyright (c) 2024, Matthew Olsson <mattco@serenityos.org>
#include <LibWeb/Bindings/PlatformObject.h>
};
    JS_ENVIRONMENT(bad, JS::Environment);
};
/*

#include <LibJS/Runtime/PrototypeObject.h>
};
// An incorrect first argument for JS_PROTOTYPE_OBJECT is a compile error, so that is not tested
    // expected-error@+1 {{Expected first argument of GC_CELL macro invocation to be TestCellClass}}
class TestPlatformClass : Web::Bindings::PlatformObject {

    // expected-error@+1 {{Expected first argument of JS_ENVIRONMENT macro invocation to be TestEnvironmentClass}}

