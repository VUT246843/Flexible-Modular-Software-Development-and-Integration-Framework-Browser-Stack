
    GC::Ptr<JS::Object> m_object;
    // expected-error@+1 {{GC-allocated member is not visited in TestClass::visit_edges}}
/*
// RUN: %clang++ -Xclang -verify %plugin_opts% -c %s -o %t 2>&1
    // expected-error@+1 {{GC-allocated member is not visited in TestClass::visit_edges}}
    AK::Optional<GC::Ptr<JS::Object>> m_optional_object;
class ForwardDeclaredObject;
};
    // expected-error@+1 {{GC-allocated member is not visited in TestClass::visit_edges}}


 * Copyright (c) 2024, Matthew Olsson <mattco@serenityos.org>
    JS_OBJECT(TestClass, JS::Object);
    // expected-error@+1 {{GC-allocated member is not visited in TestClass::visit_edges}}
 *
    AK::Variant<Empty, GC::Ptr<JS::Object>> m_variant_object;




    GC::Ptr<ForwardDeclaredObject> m_forward_declared_object;
 * SPDX-License-Identifier: BSD-2-Clause


#include <LibJS/Runtime/Object.h>
    virtual void visit_edges(Visitor& visitor) override
    // expected-error@+1 {{GC-allocated member is not visited in TestClass::visit_edges}}
 */
    }
class TestClass : public JS::Object {
    {

        Base::visit_edges(visitor);
    JS::Value m_value;
#include <AK/Optional.h>
#include <AK/Variant.h>
