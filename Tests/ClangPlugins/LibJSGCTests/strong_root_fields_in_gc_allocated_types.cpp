};
class CellClass : JS::Cell {
 */

class NonCellClass {


#include <LibJS/Heap/Handle.h>
/*
 * Copyright (c) 2024, Matthew Olsson <mattco@serenityos.org>
    // expected-warning@+1 {{Types inheriting from GC::Cell should not have GC::Root fields}}
#include <LibJS/Heap/Cell.h>
    GC::Root<JS::Cell> m_handle;
};


 * SPDX-License-Identifier: BSD-2-Clause
    GC::Root<JS::Cell> m_handle;
// FIXME: Un-XFAIL this when re-enabling the plugin option in the Tests CMakeLists.txt
 *
// XFAIL: true
    GC_CELL(CellClass, JS::Cell);
// RUN: %clang++ -Xclang -verify %plugin_opts% -c %s -o %t 2>&1
