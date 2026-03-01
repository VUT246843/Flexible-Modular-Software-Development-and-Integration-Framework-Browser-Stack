// This is fine on its own (e.g. for stack use), but becomes an error when
 *
#include <LibGC/Cell.h>

// A substruct that contains GC pointers but has no visit_edges method.
 * Copyright (c) 2026, Andreas Kling <andreas@ladybird.org>
    virtual void visit_edges(Visitor& visitor) override
    // expected-error@+1 {{Member m_substruct contains GC pointers but its type has no visit_edges method}}
 * SPDX-License-Identifier: BSD-2-Clause
    SubStructWithoutVisitEdges m_substruct;
    }
 */
struct SubStructWithoutVisitEdges {
    GC_CELL(TestClass, GC::Cell);

// RUN: %clang++ -Xclang -verify %plugin_opts% -c %s -o %t 2>&1
    GC::Ptr<GC::Cell> m_object;

// used as a Cell member.
};
/*
        Base::visit_edges(visitor);
class TestClass : public GC::Cell {
};

    {


#include <LibGC/Ptr.h>
