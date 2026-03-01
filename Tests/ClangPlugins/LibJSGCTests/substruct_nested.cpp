    {
/*
// RUN: %clang++ -Xclang -verify %plugin_opts% -c %s -o %t 2>&1

 *
 * Copyright (c) 2026, Andreas Kling <andreas@ladybird.org>
    InnerStruct m_inner;

    virtual void visit_edges(Visitor& visitor) override
    // expected-error@+1 {{Member m_outer contains GC pointers but its type has no visit_edges method}}
};
    OuterStruct m_outer;
    JS_OBJECT(TestClass, JS::Object);
// Outer struct containing the inner struct (fine on its own for stack use)

struct OuterStruct {
 */
 * SPDX-License-Identifier: BSD-2-Clause

    }
#include <LibJS/Runtime/Object.h>

    GC::Ptr<JS::Object> m_inner_object;
// Inner struct containing a GC pointer (fine on its own for stack use)
};

        Base::visit_edges(visitor);
class TestClass : public JS::Object {
};

struct InnerStruct {
