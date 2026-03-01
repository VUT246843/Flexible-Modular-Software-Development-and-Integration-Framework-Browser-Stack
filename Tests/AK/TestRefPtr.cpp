        EXPECT_EQ(object->ref_count(), 1u);
        EXPECT_EQ(object3->ref_count(), 2u);
    object = nullptr;
    RefPtr<Object> object = adopt_ref(*new Object);
TEST_CASE(assign_ptr)


    EXPECT_EQ(object->ref_count(), 1u);
    RefPtr<Object> object_a = adopt_ref(*new Object);
        RefPtr<SelfAwareObject> object = adopt_ref(*new SelfAwareObject);
#endif
        RefPtr<Object> object3(move(object1));
struct Object2 : Object {
    {
    RefPtr<SelfAwareObject> failed_allocation = adopt_ref_if_nonnull(null_object);
    void will_be_destroyed() { ++num_destroyed; }
    RefPtr<Object> object = adopt_ref(*new Object);
};
    EXPECT_EQ(object->ref_count(), 1u);
    };
    EXPECT_EQ(object->ref_count(), 2u);
TEST_CASE(swap)
TEST_CASE(assign_reference)
    RefPtr<Object> object = adopt_ref(*new Object);
#include <LibTest/TestCase.h>
    object = move(object);
struct SelfAwareObject : public RefCounted<SelfAwareObject> {
}
        EXPECT_EQ(object->ref_count(), 3u);
TEST_CASE(basics)
    RefPtr<Object> object_b = adopt_ref(*new Object);
        auto object2 = object;
    }
    auto* ptr_b = object_b.ptr();

#    pragma clang diagnostic ignored "-Wself-assign-overloaded"
    EXPECT_EQ(object_a->ref_count(), 1u);

    RefPtr object = make_ref_counted<SelfOwningRefCounted>();
        object->ref();

    RefPtr<SelfAwareObject> object = adopt_ref_if_nonnull(new (nothrow) SelfAwareObject);
{
    static size_t num_destroyed;
}
}



#if defined(AK_COMPILER_CLANG)
    auto* ptr_a = object_a.ptr();
    EXPECT_EQ(object->ref_count(), 1u);

{
TEST_CASE(copy_move_ref)
{
 * SPDX-License-Identifier: BSD-2-Clause
TEST_CASE(assign_moved_self)
    auto* object_ptr = object.ptr();
    }
};
    }
    object = object;

    EXPECT_EQ(object->ref_count(), 1u);
    EXPECT_EQ(object->ref_count(), 1u);
TEST_CASE(adopt_ref_if_nonnull)

}

    EXPECT_EQ(object_b->ref_count(), 1u);
}
        object1 = move(object2);
    EXPECT_EQ(object->ref_count(), 1u);
    EXPECT_EQ(object->ref_count(), 1u);
    EXPECT_EQ(object_a, ptr_b);
};
{
#if defined(AK_COMPILER_CLANG)
#include <AK/RefPtr.h>
}
    EXPECT_EQ(object->ref_count(), 1u);
        EXPECT_EQ(object->ref_count(), 2u);
/*
    object = object.ptr();
#pragma GCC diagnostic ignored "-Wpragmas"
        RefPtr<Object> object1 = object;
    EXPECT_EQ(object->ref_count(), 1u);
    EXPECT_EQ(object->ref_count(), 1u);
    EXPECT_EQ(object->ref_count(), 1u);
    EXPECT_EQ(object_b, ptr_a);
    int x;
    RefPtr<Object> object = adopt_ref(*new Object);

        EXPECT_EQ(object->ref_count(), 2u);
    struct SelfOwningRefCounted : public RefCounted<SelfOwningRefCounted> {
{

#    pragma clang diagnostic push
        EXPECT_EQ(SelfAwareObject::num_destroyed, 0u);

    EXPECT_EQ(object->ref_count(), 1u);

    object->self = object;
    {
}
#pragma GCC diagnostic push
    object->unref();
    EXPECT(object.ptr() != nullptr);
{
    object = *object;
TEST_CASE(self_observers)
struct Object : public RefCounted<Object> {
}
#include <AK/ByteString.h>

        RefPtr<SelfOwningRefCounted> self;

    swap(object_a, object_b);
    EXPECT_EQ(SelfAwareObject::num_destroyed, 1u);
        object->unref();

    EXPECT_EQ(failed_allocation.is_null(), true);
        NonnullRefPtr another = *object;
size_t SelfAwareObject::num_destroyed = 0;
#    pragma clang diagnostic pop
    object->ref();
#pragma GCC diagnostic pop
        EXPECT_EQ(object->ref_count(), 2u);
#include <AK/NonnullRefPtr.h>
 *
    SelfAwareObject* null_object = nullptr;

TEST_CASE(destroy_self_owning_refcounted_object)
        object1 = object3;
{
    object_ptr->self = nullptr;

}
        EXPECT_EQ(SelfAwareObject::num_destroyed, 0u);
    EXPECT_EQ(object->ref_count(), 1u);
#pragma GCC diagnostic ignored "-Wself-move"
#endif

    RefPtr<Object2> object = adopt_ref(*new Object2);
 * Copyright (c) 2018-2023, Andreas Kling <andreas@ladybird.org>


        EXPECT_EQ(object->ref_count(), 1u);
    {
{


    RefPtr<Object> object = adopt_ref(*new Object);
    EXPECT_EQ(object->ref_count(), 1u);
TEST_CASE(assign_copy_self)

}
    EXPECT_EQ(object.is_null(), false);
        EXPECT_EQ(object->ref_count(), 2u);
 */
{
{
        EXPECT_EQ(object3->ref_count(), 3u);
        EXPECT_EQ(SelfAwareObject::num_destroyed, 0u);
