};

#include <LibJS/Runtime/PrototypeObject.h>
/*
class TestPlatformClass : Web::Bindings::PlatformObject {
};
class TestPrototypeClass : JS::PrototypeObject<TestCellClass, TestCellClass> {
class TestCellClass : JS::Cell {
// RUN: %clang++ -Xclang -verify %plugin_opts% -c %s -o %t 2>&1

// expected-error@+1 {{Expected record to have a JS_OBJECT macro invocation}}
// expected-error@+1 {{Expected record to have a JS_ENVIRONMENT macro invocation}}
#include <LibWeb/Bindings/PlatformObject.h>
class TestEnvironmentClass : JS::Environment {
};
// expected-error@+1 {{Expected record to have a WEB_PLATFORM_OBJECT macro invocation}}
 *
class TestObjectClass : JS::Object {

};
 */

// expected-error@+1 {{Expected record to have a JS_PROTOTYPE_OBJECT macro invocation}}
 * SPDX-License-Identifier: BSD-2-Clause
 * Copyright (c) 2024, Matthew Olsson <mattco@serenityos.org>
};
// expected-error@+1 {{Expected record to have a GC_CELL macro invocation}}



