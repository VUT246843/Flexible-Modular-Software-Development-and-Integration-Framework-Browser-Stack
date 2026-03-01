    JS_OBJECT(TestClass, JS::Object);
};
    }

 * SPDX-License-Identifier: BSD-2-Clause

// RUN: %clang++ -Xclang -verify %plugin_opts% -c %s -o %t 2>&1
class TestClass : public JS::Object {
    GC::Ptr<JS::Object> m_object;
    virtual void visit_edges(Visitor& visitor) override
        Base::visit_edges(visitor);
// expected-no-diagnostics
 *
    {


#include <LibJS/Runtime/Object.h>
        visitor.visit(m_object);

/*
 * Copyright (c) 2024, Matthew Olsson <mattco@serenityos.org>
 */
