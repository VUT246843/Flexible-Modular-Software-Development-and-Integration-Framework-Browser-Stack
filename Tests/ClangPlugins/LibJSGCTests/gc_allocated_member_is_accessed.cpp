};
        Base::visit_edges(visitor);

        (void)m_object;
 */
 * Copyright (c) 2024, Matthew Olsson <mattco@serenityos.org>
    }
        // FIXME: It might be nice to check that the object is specifically passed to .visit() or .ignore()
    {
#include <LibJS/Runtime/Object.h>

 * SPDX-License-Identifier: BSD-2-Clause
    JS_OBJECT(TestClass, JS::Object);
    virtual void visit_edges(Visitor& visitor) override
    GC::Ptr<JS::Object> m_object;

// RUN: %clang++ -Xclang -verify %plugin_opts% -c %s -o %t 2>&1


/*

 *
class TestClass : public JS::Object {
// expected-no-diagnostics
