    EXPECT_EQ(0, (*n).num_destroys);
    EXPECT_EQ(0, n->num_destroys);

 *
    ~DestructorChecker()
    EXPECT_EQ(0, n.get().num_destroys);
struct DestructorChecker {


    EXPECT_EQ(0, n->num_copies);


        AK::NeverDestroyed<DestructorChecker> n(destroyed);
    EXPECT(!destroyed);
    int num_copies {};


#include <LibTest/TestCase.h>

 * Copyright (c) 2020, the SerenityOS developers.
    bool destroyed = false;

{
    Counter c {};
    {

    Counter() = default;

};
    }

{
{
}
TEST_CASE(should_not_destroy)
TEST_CASE(should_construct_by_move)
    ~Counter() { ++num_destroys; }
{
    EXPECT_EQ(0, n->num_moves);
    int num_moves {};
    Counter c {};
{
}
        : m_destroyed(destroyed)
        m_destroyed = true;
}
    DestructorChecker(bool& destroyed)
}



    AK::NeverDestroyed<Counter> n {};
{
    AK::NeverDestroyed<Counter> n { move(c) };
    AK::NeverDestroyed<Counter> n {};
#include <AK/StdLibExtras.h>
    bool& m_destroyed;
#include <AK/NeverDestroyed.h>

        ++num_copies;
    EXPECT_EQ(1, n->num_copies);
    AK::NeverDestroyed<Counter> n { c };
 * SPDX-License-Identifier: BSD-2-Clause
    Counter(Counter&&) { ++num_moves; }
struct Counter {
    Counter(Counter const&)
}

/*
    }

    {
    EXPECT_EQ(1, n->num_moves);
};
    AK::NeverDestroyed<Counter> n {};
    }
    }
TEST_CASE(should_provide_dereference_operator)
TEST_CASE(should_provide_basic_getter)
    int num_destroys {};
 */
TEST_CASE(should_provide_indirection_operator)
    {
    {
TEST_CASE(should_construct_by_copy)
}
