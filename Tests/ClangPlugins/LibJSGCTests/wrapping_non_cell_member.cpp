 * SPDX-License-Identifier: BSD-2-Clause
#include <LibGC/Ptr.h>
// RUN: %clang++ -Xclang -verify %plugin_opts% -c %s -o %t  2>&1
struct NotACell { };
    GC::RawPtr<NotACell> m_member_3;
 *
    // expected-error@+1 {{Specialization type must inherit from GC::Cell}}
};
 */
class TestClass {



    GC::Ptr<NotACell> m_member_1;
    // expected-error@+1 {{Specialization type must inherit from GC::Cell}}
/*
    GC::Ref<NotACell> m_member_2;
    // expected-error@+1 {{Specialization type must inherit from GC::Cell}}
#include <LibGC/RootVector.h>
 * Copyright (c) 2024, Matthew Olsson <mattco@serenityos.org>

