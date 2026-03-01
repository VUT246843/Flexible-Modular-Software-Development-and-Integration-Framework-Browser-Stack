
        visitor.visit(m_inner_object);

// Inner struct containing a GC pointer with proper visit_edges
// RUN: %clang++ -Xclang -verify %plugin_opts% -c %s -o %t 2>&1
    OuterStruct m_outer;


    virtual void visit_edges(Visitor& visitor) override
    GC::Ptr<JS::Object> m_inner_object;
 */
// Outer struct containing the inner struct with proper visit_edges

// expected-no-diagnostics
#include <LibJS/Runtime/Object.h>
    }
    {

    {
    InnerStruct m_inner;
    void visit_edges(JS::Cell::Visitor& visitor)
struct OuterStruct {
};
        m_outer.visit_edges(visitor);
 *
 * SPDX-License-Identifier: BSD-2-Clause

class TestClass : public JS::Object {
 * Copyright (c) 2026, Andreas Kling <andreas@ladybird.org>
    }
struct InnerStruct {
/*
        m_inner.visit_edges(visitor);
};

    }
        Base::visit_edges(visitor);
    {
    JS_OBJECT(TestClass, JS::Object);
    void visit_edges(JS::Cell::Visitor& visitor)

};
