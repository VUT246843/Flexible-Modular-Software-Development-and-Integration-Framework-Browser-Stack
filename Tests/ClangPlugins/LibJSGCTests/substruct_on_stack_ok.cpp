
}
/*
{
// expected-no-diagnostics

    GC::Ptr<GC::Cell> m_object;
// RUN: %clang++ -Xclang -verify %plugin_opts% -c %s -o %t 2>&1
 * SPDX-License-Identifier: BSD-2-Clause
 * Copyright (c) 2026, Andreas Kling <andreas@ladybird.org>
// This is fine because it's only used on the stack (conservative scanning).
#include <LibGC/Ptr.h>
};

 *
    s.m_object = &cell;
// A substruct that contains GC pointers but has no visit_edges method.
void some_function(GC::Cell& cell)
#include <LibGC/Cell.h>
struct StackOnlySubStruct {
    // Using the substruct on the stack is fine

    StackOnlySubStruct s;
 */
