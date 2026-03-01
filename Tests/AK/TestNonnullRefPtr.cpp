}
 *
            : inner(make<Inner>(*this))
        NonnullRefPtr another = object;

    EXPECT_EQ(object->ref_count(), 1u);
    };
    object->ref();
struct Object : public RefCounted<Object> {
        {
}
    EXPECT_EQ(object->ref_count(), 1u);
    auto* object_ptr = object.ptr();
#include <AK/RefPtr.h>
            {
 * Copyright (c) 2018-2023, Andreas Kling <andreas@ladybird.org>
    EXPECT_EQ(object->ref_count(), 2u);
    RefPtr object = make_ref_counted<SelfOwningRefCounted>();
#include <LibTest/TestCase.h>
    struct SelfOwningRefCounted : public RefCounted<SelfOwningRefCounted> {

    object->unref();
TEST_CASE(assign_reference)
    object_ptr->inner = nullptr;
}
}

#include <AK/ByteString.h>
    object = *object;
    auto object = adopt_ref(*new Object);
TEST_CASE(destroy_self_owning_refcounted_object)
        EXPECT_EQ(object->ref_count(), 2u);
{

    EXPECT_EQ(object->ref_count(), 1u);
TEST_CASE(basics)


    // through a NonnullRefPtr directly. We have to use an intermediate object ("Inner").

        };
}
{
    }
    // This test is a little convoluted because SelfOwningRefCounted can't own itself
{
    int x;
#include <AK/NonnullRefPtr.h>
TEST_CASE(assign_owner_of_self)
        OwnPtr<Inner> inner;
    struct Object : public RefCounted<Object> {
{
            explicit Inner(SelfOwningRefCounted& self)

{
        RefPtr<Object> parent;
                : self(self)
#include <AK/OwnPtr.h>

    };
        struct Inner {
    EXPECT_EQ(object->ref_count(), 1u);
    {
    object = nullptr;
 */
            NonnullRefPtr<SelfOwningRefCounted> self;
    auto object = adopt_ref(*new Object);
    auto child = adopt_ref(*new Object);

    child = *child->parent;
    swap(object, object);
    EXPECT_EQ(object->ref_count(), 1u);


        SelfOwningRefCounted()
    EXPECT_EQ(object->ref_count(), 1u);
            }
    auto parent = adopt_ref(*new Object);
    EXPECT_EQ(child->ref_count(), 1u);
        }
};
 * SPDX-License-Identifier: BSD-2-Clause
/*
    auto object = adopt_ref(*new Object);
    child->parent = move(parent);
TEST_CASE(swap_with_self)
