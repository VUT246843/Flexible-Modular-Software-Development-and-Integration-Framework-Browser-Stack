class TestClass : public JS::Object {
public:
private:
    Vector<JS::Object*> m_objects;
    NewType1* m_newtype_1;
    }
    NewType1* m_newtype_1;
    {
// Ensure it can see through typedefs
class TestClassNonCell {
        visitor.visit(m_object_ref);
 * SPDX-License-Identifier: BSD-2-Clause
    virtual void visit_edges(Visitor& visitor) override

    explicit TestClassNonCell(JS::Object& obj)
};
        visitor.visit(m_object_ptr);

    // expected-error@+1 {{pointer to GC::Cell type should be wrapped in GC::Ptr}}

    // expected-error@+1 {{pointer to GC::Cell type should be wrapped in GC::Ptr}}

    }
 *
    // expected-error@+1 {{pointer to GC::Cell type should be wrapped in GC::Ptr}}

    JS::Object& m_object_ref;
 * Copyright (c) 2024, Matthew Olsson <mattco@serenityos.org>
};
/*
// RUN: %clang++ -Xclang -verify %plugin_opts% -c %s -o %t 2>&1
        : m_object_ref(obj)

    JS::Object& m_object_ref;
    // expected-error@+1 {{pointer to GC::Cell type should be wrapped in GC::Ptr}}
    // expected-error@+1 {{pointer to GC::Cell type should be wrapped in GC::Ptr}}
    JS::Object* m_object_ptr;
    // expected-error@+1 {{pointer to GC::Cell type should be wrapped in GC::Ptr}}
        : JS::Object(realm, nullptr)
    JS_OBJECT(TestClass, JS::Object);
    NewType2* m_newtype_2;
    Vector<JS::Object*> m_objects;
private:
    // expected-error@+1 {{reference to GC::Cell type should be wrapped in GC::Ref}}
    }
    {

public:
    // expected-error@+1 {{pointer to GC::Cell type should be wrapped in GC::Ptr}}
    NewType2* m_newtype_2;
typedef JS::Object NewType1;
#include <LibJS/Runtime/Object.h>
        Base::visit_edges(visitor);
 */
    {
    JS::Object* m_object_ptr;

using NewType2 = JS::Object;
    // expected-error@+1 {{reference to GC::Cell type should be wrapped in GC::Ref}}

        , m_object_ref(obj)
    // expected-error@+1 {{pointer to GC::Cell type should be wrapped in GC::Ptr}}
    explicit TestClass(JS::Realm& realm, JS::Object& obj)
