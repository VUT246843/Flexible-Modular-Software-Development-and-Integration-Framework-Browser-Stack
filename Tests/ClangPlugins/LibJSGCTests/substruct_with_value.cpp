    JS_OBJECT(TestClass, JS::Object);
class TestClass : public JS::Object {
    // expected-error@+1 {{Member m_substruct contains GC pointers but its type has no visit_edges method}}
};
 */

    SubStructWithValue m_substruct;

    {
    }
    virtual void visit_edges(Visitor& visitor) override
 *
        Base::visit_edges(visitor);
 * Copyright (c) 2026, Andreas Kling <andreas@ladybird.org>
/*
// (fine on stack, but not as a Cell member)
    JS::Value m_value;
// RUN: %clang++ -Xclang -verify %plugin_opts% -c %s -o %t 2>&1
// A substruct that contains a JS::Value but has no visit_edges method


struct SubStructWithValue {


};
 * SPDX-License-Identifier: BSD-2-Clause
#include <LibJS/Runtime/Object.h>
