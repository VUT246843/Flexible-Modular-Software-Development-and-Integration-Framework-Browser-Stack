    ptr.clear();

    object = nullptr;
}
 *
    EXPECT_EQ(0u, deleter_call_count);
 */
    OwnPtr<SelfOwning> object = make<SelfOwning>();
 * Copyright (c) 2022, the SerenityOS developers.
#include <AK/OwnPtr.h>
        OwnPtr<SelfOwning> self;
{
TEST_CASE(destroy_self_owning_object)
 * SPDX-License-Identifier: BSD-2-Clause
    auto deleter = [](auto* p) { if (p) ++deleter_call_count; };
    object->self = move(object);
    ptr = adopt_own_if_nonnull(&deleter_call_count);
}

#include <LibTest/TestCase.h>
    };

    EXPECT_EQ(0u, deleter_call_count);
    EXPECT_EQ(1u, deleter_call_count);

    struct SelfOwning {
    ptr.clear();

TEST_CASE(should_call_custom_deleter)
    object_ptr->self = nullptr;
static u64 deleter_call_count = 0;
{
    auto* object_ptr = object.ptr();
    auto ptr = OwnPtr<u64, decltype(deleter)> {};
/*
