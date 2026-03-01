 * SPDX-License-Identifier: BSD-2-Clause

    GC_CELL(Parent4, Parent2);

    GC_CELL(TestCellClass, JS::Cell);

// RUN: %clang++ -Xclang -verify %plugin_opts% -c %s -o %t 2>&1
};
 * Copyright (c) 2024, Matthew Olsson <mattco@serenityos.org>
};
 *
};
};
#include <LibWeb/Bindings/PlatformObject.h>
    JS_ENVIRONMENT(TestEnvironmentClass, JS::Environment);
class TestCellClass : JS::Cell {
    GC_CELL(Parent2, JS::Cell);
// expected-no-diagnostics
};
    , Parent3
namespace JS {

};
    : Parent1
    JS_OBJECT(TestObjectClass, JS::Object);

class Parent1 { };
#include <LibJS/Runtime/PrototypeObject.h>
class TestEnvironmentClass : JS::Environment {
 */
/*

class NestedCellClass
};

    GC_CELL(NestedCellClass, Parent4); // Not Parent2

// Nested classes
class TestPrototypeClass : JS::PrototypeObject<TestCellClass, TestCellClass> {
}
class Parent4 : public Parent2 {

class TestPlatformClass : Web::Bindings::PlatformObject {
};
    JS_PROTOTYPE_OBJECT(TestPrototypeClass, TestCellClass, TestCellClass);

class Parent2 : JS::Cell {
class Parent3 { };
class TestObjectClass : JS::Object {

    WEB_NON_IDL_PLATFORM_OBJECT(TestPlatformClass, Web::Bindings::PlatformObject);
    , Parent4 {
