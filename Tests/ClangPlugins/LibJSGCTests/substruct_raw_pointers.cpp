// A substruct that contains a raw reference to a Cell type (fine on stack)
// A substruct that contains a raw pointer to a Cell type (fine on stack)
    virtual void visit_edges(Visitor& visitor) override

struct SubStructWithRawReference {

    GC::Cell* m_raw_ptr;
/*
 */
    // expected-error@+1 {{reference to GC::Cell type should be wrapped in GC::Ref}}
 * Copyright (c) 2026, Andreas Kling <andreas@ladybird.org>
 *
    // expected-error@+1 {{Member m_ref_substruct contains GC pointers but its type has no visit_edges method}}
    SubStructWithRawPointer m_ptr_substruct;
#include <LibGC/Cell.h>
    GC_CELL(TestClass, GC::Cell);
// RUN: %clang++ -Xclang -verify %plugin_opts% -c %s -o %t 2>&1
#include <LibGC/Ptr.h>
    // expected-error@+1 {{Member m_ptr_substruct contains GC pointers but its type has no visit_edges method}}
    SubStructWithRawReference m_ref_substruct;
};
    }
};


class TestClass : public GC::Cell {
struct SubStructWithRawPointer {
 * SPDX-License-Identifier: BSD-2-Clause
    GC::Cell& m_raw_ref;



};
        Base::visit_edges(visitor);

    {
    // expected-error@+1 {{pointer to GC::Cell type should be wrapped in GC::Ptr}}
