
    SubStructWithVisitEdges m_substruct;
// RUN: %clang++ -Xclang -verify %plugin_opts% -c %s -o %t 2>&1

    }
        m_substruct.visit_edges(visitor);
 * SPDX-License-Identifier: BSD-2-Clause
    void visit_edges(GC::Cell::Visitor& visitor)
/*
// A substruct that contains GC pointers AND has a visit_edges method
        Base::visit_edges(visitor);
        visitor.visit(m_object);
#include <LibGC/Ptr.h>
 *

    GC_CELL(TestClass, GC::Cell);
 */
};
    GC::Ptr<GC::Cell> m_object;

#include <LibGC/Cell.h>
    {
    {
    }

class TestClass : public GC::Cell {

// expected-no-diagnostics
 * Copyright (c) 2026, Andreas Kling <andreas@ladybird.org>
struct SubStructWithVisitEdges {
};

    virtual void visit_edges(Visitor& visitor) override
