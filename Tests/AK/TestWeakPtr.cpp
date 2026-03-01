            was_called = true;
}
    }();
        auto simple = adopt_ref(*new SimpleWeakable);
        EXPECT_EQ(weak1.is_null(), true);
        });
};
{
        weak1 = simple;
}

    EXPECT_EQ(weak1.is_null(), true);
        auto simple = adopt_ref(*new SimpleWeakable);

{
/*



    , public RefCounted<SimpleWeakable> {

        EXPECT_EQ(weak1.strong_ref().ptr(), simple.ptr());
    auto simple = adopt_ref(*new SimpleWeakable);
    WeakPtr<SimpleWeakable> weak2;
        NonRefCountedWeakable obj;
            VERIFY_NOT_REACHED();
}
public:
    }


{
        EXPECT_EQ(weak2.strong_ref().ptr(), simple.ptr());
            EXPECT_EQ(self.value(), 456);
    bool was_called = false;
TEST_CASE(weak_callback_non_ref_counted)
#endif

        EXPECT_EQ(weak1.strong_ref().ptr(), weak2.strong_ref().ptr());

        auto simple = adopt_ref(*new SimpleWeakable);
    {

 */
    WeakPtr<SimpleWeakable> weak1;
TEST_CASE(weak_callback_ref_counted)
{
#include <AK/Weakable.h>
    {

        cb();
    EXPECT_EQ(received_value, 42 + 123);

}
    }
        return weak_callback(obj, [](auto&) {
        weak2 = simple;
{
#    pragma clang diagnostic push

        auto cb = weak_callback(obj, [&was_called](auto& self) {
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
public:
    WeakPtr<SimpleWeakable> weak2;
}
private:
        auto simple = adopt_ref(*new SimpleWeakable);
#if defined(AK_COMPILER_CLANG)

    EXPECT_EQ(weak2.is_null(), true);


            EXPECT_EQ(self.member(), 123);
 * SPDX-License-Identifier: BSD-2-Clause
TEST_CASE(weakptr_move)
TEST_CASE(weak_callback_ref_counted_dead)
        });
    int value() const { return m_value; }
            was_called = true;
    cb();
    int m_value { 456 };
{
    auto cb = [&] {


class NonRefCountedWeakable : public Weakable<NonRefCountedWeakable> {
    WeakPtr<SimpleWeakable> weak1;
    int member() const { return m_member; }
#    pragma clang diagnostic ignored "-Wunused-private-field"
        return weak_callback(*simple, [](auto&) {
 *

    bool was_called = false;
}
    auto cb = weak_callback(*simple, [&received_value](auto& self, int value) {
    {
    SimpleWeakable() = default;
    int m_member { 123 };
#include <AK/WeakPtr.h>
    cb(42);
TEST_CASE(basic_weak)
    }
    auto cb = [&] {
};

    EXPECT_EQ(weak1.strong_ref().ptr(), nullptr);
        received_value = value + self.member();
    });
        EXPECT(was_called);
    }();
        weak2 = move(weak1);
        EXPECT(was_called);
{

#if defined(AK_COMPILER_CLANG)
        EXPECT_EQ(weak2.is_null(), false);
}
        });
TEST_CASE(weak_callback_ref_counted_with_args)
#    pragma clang diagnostic pop
#endif
    NonRefCountedWeakable() = default;
#include <LibTest/TestCase.h>
    EXPECT_EQ(weak1.strong_ref().ptr(), weak2.strong_ref().ptr());
private:
            VERIFY_NOT_REACHED();
        cb();

        weak1 = simple;
        EXPECT_EQ(weak1.is_null(), false);
    int received_value = 0;

        auto cb = weak_callback(*simple, [&was_called](auto& self) {
        NonRefCountedWeakable obj;

#include <AK/ByteString.h>

    {
    }

        });
        EXPECT_EQ(weak2.is_null(), false);


class SimpleWeakable : public Weakable<SimpleWeakable>
TEST_CASE(weak_callback_non_ref_counted_dead)
    cb();
