/*
};
// RUN: %clang++ -Xclang -verify %plugin_opts% -c %s -o %t 2>&1

#include <LibGC/Cell.h>
    void visit_edges(GC::Cell::Visitor& visitor)
 * SPDX-License-Identifier: BSD-2-Clause
    }
// A substruct with visit_edges that doesn't visit all its members
 *
 * Copyright (c) 2026, Andreas Kling <andreas@ladybird.org>
struct IncompleteVisitEdges {
        visitor.visit(m_visited);
    {

        // m_not_visited is not visited!


#include <LibGC/Ptr.h>
    GC::Ptr<GC::Cell> m_not_visited;
    GC::Ptr<GC::Cell> m_visited;
    // expected-error@+1 {{GC-allocated member is not visited in IncompleteVisitEdges::visit_edges}}
 */
