
// in OwnPtr (malloc heap, not scanned conservatively).
 *

    OwnPtr<SubStructInOwnPtr> m_substruct;
    {
};
#include <AK/OwnPtr.h>
// RUN: %clang++ -Xclang -verify %plugin_opts% -c %s -o %t 2>&1

#include <LibJS/Runtime/Object.h>
    }
struct SubStructInOwnPtr {
 */
    virtual void visit_edges(Visitor& visitor) override
        Base::visit_edges(visitor);
 * Copyright (c) 2026, Andreas Kling <andreas@ladybird.org>

// A substruct that contains GC pointers but has no visit_edges method.
 * SPDX-License-Identifier: BSD-2-Clause
    // expected-error@+1 {{Member m_substruct contains GC pointers but its type has no visit_edges method}}
};


class TestClass : public JS::Object {
/*
    GC::Ptr<JS::Object> m_object;
    JS_OBJECT(TestClass, JS::Object);
// This is fine on its own (stack use), but becomes an error when stored
