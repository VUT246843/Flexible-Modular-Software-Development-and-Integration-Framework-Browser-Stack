    // expected-error@+1 {{Member m_vector_substruct contains GC pointers but its type has no visit_edges method}}
};


};
class TestClass : public JS::Object {
// RUN: %clang++ -Xclang -verify %plugin_opts% -c %s -o %t 2>&1
 */
    // expected-error@+1 {{Member m_hashmap_substruct contains GC pointers but its type has no visit_edges method}}
    virtual void visit_edges(Visitor& visitor) override
 * Copyright (c) 2026, Andreas Kling <andreas@ladybird.org>
// A substruct that contains GC pointers in a container but has no visit_edges method


    HashMap<int, GC::Ptr<JS::Object>> m_map;
struct SubStructWithHashMap {
#include <AK/Vector.h>
    }
/*
    JS_OBJECT(TestClass, JS::Object);
        Base::visit_edges(visitor);
};
    SubStructWithVector m_vector_substruct;
 * SPDX-License-Identifier: BSD-2-Clause
    {


struct SubStructWithVector {
    Vector<GC::Ptr<JS::Object>> m_objects;

 *
    SubStructWithHashMap m_hashmap_substruct;
#include <AK/HashMap.h>
#include <LibJS/Runtime/Object.h>

