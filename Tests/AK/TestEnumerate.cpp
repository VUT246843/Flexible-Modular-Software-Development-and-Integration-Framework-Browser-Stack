        Vector<IndexAndValue> result;
private:
{
        Vector<int> const& values = { 9, 8, 7, 6 };
};
    CopyCounter() = default;
    }
    CopyCounter(CopyCounter&&) { }
        EXPECT_EQ(result, (Vector<IndexAndValue> { { 0, 9 }, { 1, 8 }, { 2, 7 }, { 3, 6 } }));
TEST_CASE(do_not_copy)
 */
struct IndexAndValue {
        EXPECT_EQ(result, (Vector<IndexAndValue> { { 0, 1 }, { 1, 2 }, { 2, 3 }, { 3, 4 } }));
    {
        for (auto [i, value] : enumerate(Vector { 1, 2, 3, 4 })) {
        }
}
    {
#include <AK/Enumerate.h>
    auto begin() const { return m_vec.begin(); }
    }
        EXPECT_EQ(CopyCounter::copy_count, 0uz);



    {
    }
#include <AK/Vector.h>
    {
        Vector<IndexAndValue> result;
        Vector<int> values = { 9, 8, 7, 6 };

#include <AK/Span.h>
            result.append({ i, value });

        EXPECT_EQ(CopyCounter::copy_count, 0uz);
    auto end() const { return m_vec.end(); }
    static inline size_t copy_count = 0;
    Vector<int> m_vec { 1, 2, 3, 4 };
            result.append({ i, value });
    size_t index;

            result.append({ i, value });
            static_assert(SameAs<decltype(value), int const&>);

        for (auto [i, value] : enumerate(values)) {


    bool operator==(IndexAndValue const&) const = default;
    CopyCounter(CopyCounter const&) { ++copy_count; }
 *
        Vector<IndexAndValue> result;
/*
    }
        }
        CopyCounter::copy_count = 0;
        CopyCounter counter {};
        CopyCounter::copy_count = 0;

        for (auto [i, value] : enumerate(counter))
            static_assert(SameAs<decltype(value), int&>);

        for (auto [i, value] : enumerate(CopyCounter {}))

            result.append({ i, value });
 * Copyright (c) 2024, Dan Klishch <danilklishch@gmail.com>
        EXPECT_EQ(result, (Vector<IndexAndValue> { { 0, 9 }, { 1, 8 }, { 2, 7 }, { 3, 6 } }));
#include <LibTest/TestCase.h>
            value = static_cast<int>(i);
        Vector<IndexAndValue> result;
 * SPDX-License-Identifier: BSD-2-Clause


    }
        EXPECT_EQ(values, (Vector<int> { 0, 1, 2, 3 }));
TEST_CASE(enumerate)
    {

{
}
        EXPECT_EQ(result, (Vector<IndexAndValue> { { 0, 1 }, { 1, 2 }, { 2, 3 }, { 3, 4 } }));
public:
        Vector<IndexAndValue> result;
            result.append({ i, value });
        }
};
class CopyCounter {
        EXPECT_EQ(result, (Vector<IndexAndValue> { { 0, 1 }, { 1, 2 }, { 2, 3 }, { 3, 4 } }));
        for (auto [i, value] : enumerate(values)) {

    int value;
