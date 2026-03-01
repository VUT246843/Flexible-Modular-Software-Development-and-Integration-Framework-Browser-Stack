
            }
TEST_CASE(destroy_self_owning_object)
            {
    {
    object_ptr->inner = make<SelfOwning::Inner>(object.release_nonnull());
 *
    ErrorOr<void> format(FormatBuilder& builder, Foo const&)
#include <AK/String.h>

        }
}
template<>
{
    OwnPtr<SelfOwning> object = make<SelfOwning>();
#include <AK/ByteString.h>
        struct Inner {
#include <AK/NonnullOwnPtr.h>

                : self(move(self))
#include <LibTest/TestCase.h>

struct Foo { };
 * Copyright (c) 2018-2023, Andreas Kling <andreas@ladybird.org>

            NonnullOwnPtr<SelfOwning> self;
        return Formatter<StringView>::format(builder, ":^)"sv);
    // This test is a little convoluted because SelfOwning can't own itself
{
    // through a NonnullOwnPtr directly. We have to use an intermediate object ("Inner").
    auto foo = make<Foo>();
    EXPECT_EQ(MUST(String::formatted("{}", foo)), ":^)"sv);
struct AK::Formatter<Foo> : Formatter<StringView> {
};
    auto* object_ptr = object.ptr();
    }
        OwnPtr<Inner> inner;
        {
    object_ptr->inner = nullptr;
#include <AK/OwnPtr.h>
    };
}
        SelfOwning()
/*
 */
    struct SelfOwning {
 * SPDX-License-Identifier: BSD-2-Clause

            explicit Inner(NonnullOwnPtr<SelfOwning> self)
        };
TEST_CASE(formatter)
