    ByteBuffer a = ByteBuffer::copy("Hello, world", 7).release_value();
    EXPECT_EQ(buffer.span(), (Array<u8, 5> { 1, 1, 1, 1, 1 }));
    [[maybe_unused]] auto res = a < b;
    EXPECT_EQ(c == b, false);

/*

{
}
    ByteBuffer bb;
BENCHMARK_CASE(append)
    ByteBuffer a = ByteBuffer::copy("Hello, friend", 13).release_value();
}

    EXPECT_EQ(b == c, false);
    // `a` and `b` are both "Hello, ".
 * SPDX-License-Identifier: BSD-2-Clause
    auto buffer = MUST(ByteBuffer::create_uninitialized(5));
    EXPECT_EQ(d == d, true);
#if COMPILE_NEGATIVE_TESTS
    EXPECT_EQ(d == b, false);
 * FIXME: These `negative_*` tests should cause precisely one compilation error
    }
    EXPECT_EQ(d == c, false);
    EXPECT_EQ(a == a, true);
{
#include <AK/Vector.h>
        bb.append(static_cast<u8>(i));
    Vector<ByteBuffer> vector;
#define COMPILE_NEGATIVE_TESTS 0
TEST_CASE(equality_operator)
    EXPECT_EQ(c == a, false);
    EXPECT_EQ(c == d, false);

    vector.append(a);
}

    EXPECT_EQ(d == a, false);
    buffer.span().fill(1);

    EXPECT_EQ(b == d, false);
    EXPECT_EQ(b == b, true);
TEST_CASE(negative_operator_lt)
    buffer.span().fill(2);
{
    EXPECT_EQ(b == a, true);
    ByteBuffer c = ByteBuffer::copy("asdf", 4).release_value();
{
    ByteBuffer d;
    EXPECT_EQ(c == c, true);
 * each, and always for the specified reason. Currently we do not have a harness
 * for that, so in order to run the test you need to set the #define to 1, compile
    EXPECT_EQ(a == c, false);
    EXPECT_EQ(vector.contains_slow(b), true);

    buffer.resize(10, ByteBuffer::ZeroFillNewElements::Yes);
 * it, and check the error messages manually.


    EXPECT_EQ(vector.contains_slow(c), true);
    ReadonlyBytes b = "Hello, friend"sv.bytes();
    ByteBuffer a = ByteBuffer::copy("Hello, world", 10).release_value();
 */
#endif /* COMPILE_NEGATIVE_TESTS */
/*
    ByteBuffer b = ByteBuffer::copy("Hello, friend", 7).release_value();
 *
    EXPECT_EQ(buffer.span(), (Array<u8, 8> { 1, 1, 1, 1, 1, 0, 0, 0 }));
    EXPECT_EQ(buffer.span(), (Array<u8, 10> { 2, 2, 2, 2, 2, 2, 2, 2, 0, 0 }));
    ByteBuffer b = ByteBuffer::copy("Hello, friend", 10).release_value();
    EXPECT_EQ(a == b, true);
    // error: error: use of deleted function ‘bool AK::ByteBuffer::operator<(const AK::ByteBuffer&) const’
{
 * Copyright (c) 2020, the SerenityOS developers.
    EXPECT_EQ(a == d, false);

TEST_CASE(zero_fill_new_elements_on_growth)
    buffer.resize(8, ByteBuffer::ZeroFillNewElements::Yes);
#include <LibTest/TestCase.h>
TEST_CASE(byte_buffer_vector_contains_slow_bytes)
#include <AK/ByteBuffer.h>
 */

}

    for (size_t i = 0; i < 1000000; ++i) {
    EXPECT_EQ(buffer.span(), (Array<u8, 8> { 2, 2, 2, 2, 2, 2, 2, 2 }));
    Bytes c = a.bytes();
}
