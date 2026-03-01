namespace NS {

 */
class DerivedFromNamespaced : public NS::NamespacedDerived {

    void must_call_base() override
    void optional_call_base() override
    void foo() override
    // expected-error@+1 {{Missing call to Base::must_call_base (required by must_upcall attribute)}}

class DerivedFromDerivedAlsoGood : public DerivedGood {
    {
public:
        // Should still require upcall even though DerivedGood doesn't have the annotation
    }
    {
};

    }
 * Copyright (c) 2026, Andreas Kling <andreas@ladybird.org>
    }
// RUN: %clang++ -Xclang -verify %plugin_opts% -c %s -o %t 2>&1
#include <AK/Platform.h>
};
};
};
public:

};
public:
    {
        Base::must_call_base(); // OK - calls base
public:
    // expected-error@+1 {{Missing call to Base::must_call_base (required by must_upcall attribute)}}
// Test the must_upcall attribute enforcement
public:

    }

} // namespace NS
/*
    {
    {
// Test with namespaced classes (qualified name support)

    virtual void optional_call_base() { }
class Base {
    {
 *
    }
class DerivedBad : public Base {
    MUST_UPCALL virtual void must_call_base() { }
        NamespacedBase::foo(); // OK - unqualified parent name
    }
class DerivedGood : public Base {
public:
        // Missing call to Base::must_call_base!
public:
    {
class DerivedFromDerived : public DerivedGood {
};
class DerivedFromDerivedGood : public DerivedGood {
        NS::NamespacedDerived::foo(); // OK - qualified parent name
    }

// Using Base:: should also work (common pattern with Base typedef)
    void must_call_base() override
};
// Test that the attribute propagates through inheritance
};


        // OK - no must_upcall on this method

        DerivedGood::must_call_base(); // OK - calls immediate parent
    {
 * SPDX-License-Identifier: BSD-2-Clause
};
        Base::must_call_base(); // Also OK - Base:: is accepted

public:
public:
class NamespacedDerived : public NamespacedBase {

    MUST_UPCALL virtual void foo() { }
    void foo() override
    void must_call_base() override

    void must_call_base() override
class NamespacedBase {
    }
    void must_call_base() override

