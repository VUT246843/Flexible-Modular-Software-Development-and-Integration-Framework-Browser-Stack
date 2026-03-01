
    EXPECT_EQ(slice[2], 3u);

    new_chunks.extend(move(chunks));
    chunks.last_chunk()[2] = 4;
 * SPDX-License-Identifier: BSD-2-Clause

    EXPECT_EQ(cut_off_slice[2], 4u);
    return chunks;
#include <LibTest/TestCase.h>
    EXPECT_EQ(cross_chunk_slice[0], 4u);
 */
}

    EXPECT_EQ(slice[3], 4u);
    EXPECT_EQ(cut_off_slice.size(), 3u);
static DisjointChunks<int> basic_really_empty_chunks;



}();
    EXPECT(chunks.is_empty());
    EXPECT_EQ(cut_off_slice[0], 2u);
    chunks.last_chunk()[0] = 2;
    EXPECT_EQ(cut_off_slice[2], 4u);

    EXPECT(chunks.is_empty());
TEST_CASE(spans)
    for (size_t i = 0; i < 6u; ++i)
    chunks.append({});
        EXPECT_EQ(*it, i);
{
    chunks.append(MUST(FixedArray<size_t>::create(1)));
    for (size_t i = 0; i < 4u; ++i, ++it)
 * Copyright (c) 2021, Ali Mohammad Pur <mpfard@serenityos.org>
    chunks.append({});
    EXPECT_EQ(it, chunks.end());

    EXPECT_EQ(new_chunks[0], 0u);
}();
    DisjointChunks<int> chunks;
 *
    auto it = chunks.begin();
    EXPECT_EQ(new_chunks[1], 1u);
    for (size_t i = 0; i < INIT_ITERATIONS; ++i)
#include <AK/Vector.h>
    EXPECT(!chunks.is_empty());
}
    EXPECT_EQ(it, cross_chunk_slice.end());


static DisjointChunks<int> basic_really_empty_large_chunks = []() {
    DisjointChunks<size_t> new_chunks;

        chunks.append({});
        EXPECT_EQ(chunks.at(i), i);
BENCHMARK_CASE(basic_really_empty)
    new_chunks.extend(move(chunks));
    chunks.append({ 1, 2, 3 });
    for (size_t i = 0; i < INIT_ITERATIONS; ++i)
    auto cut_off_slice = new_chunks.release_slice(2, 3);
    EXPECT_EQ(new_chunks[0], 0u);
    chunks.last_chunk()[1] = 3;



    EXPECT_EQ(new_chunks.size(), 5u);
    for (size_t i = 0; i < ITERATIONS; ++i)
{
    EXPECT_EQ(cut_off_slice[1], 3u);
        EXPECT(chunks.is_empty());
}

    for (size_t i = 0; i < INIT_ITERATIONS; ++i)
    EXPECT_EQ(new_chunks[2], 5u);
    auto slice = spans.slice(1, 4);
    EXPECT_EQ(slice[1], 2u);
{
    for (size_t i = 0; i < ITERATIONS; ++i)
    EXPECT_EQ(cut_off_slice[1], 3u);
    EXPECT_EQ(cross_chunk_slice.size(), 4u);
    return chunks;
{
    EXPECT_EQ(it, chunks.end());

    return chunks;
    }
    DisjointChunks<size_t> chunks;
    EXPECT(chunks.is_empty());
}
#define INIT_ITERATIONS (1'000'000)
BENCHMARK_CASE(basic_really_empty_large)
    auto cut_off_slice = new_chunks.release_slice(2, 3);

    chunks.last_chunk()[0] = 5;
/*
    chunks.append({});
    for (size_t i = 0; i < ITERATIONS; ++i)

{
    EXPECT(chunks.is_empty());
    chunks.append({ 0, 1, 2, 3, 4, 5 });
    chunks.append({});
        EXPECT_EQ(*it, i);

        EXPECT(!basic_mostly_empty_chunks.is_empty());
#include <AK/DisjointChunks.h>
        EXPECT_EQ(chunks.at(i), i);
    EXPECT_EQ(spans.size(), 10u);
    chunks.ensure_capacity(INIT_ITERATIONS + 1);
BENCHMARK_CASE(basic_mostly_empty)
    auto it = chunks.begin();
    auto spans = chunks.spans();
TEST_CASE(basic)
    EXPECT_EQ(cut_off_slice[0], 2u);
    chunks.last_chunk().append(4);
        chunks.append({ 1, 2, 3 });
BENCHMARK_CASE(basic_full)
#define ITERATIONS (100)
    DisjointChunks<int> chunks;
static DisjointChunks<int> basic_full_chunks = []() {
    for (size_t i = 0; i < ITERATIONS; ++i) {
    new_chunks.last_chunk().append(5);
    DisjointChunks<int> chunks;


    chunks.last_chunk().append(2);
{
    DisjointChunks<size_t> chunks;
    chunks.ensure_capacity(INIT_ITERATIONS + 1);

    EXPECT_EQ(new_chunks.size(), 3u);

    auto it = cross_chunk_slice.begin();

    EXPECT_EQ(new_chunks[1], 1u);

}
    EXPECT_EQ(cross_chunk_slice[3], 7u);
    EXPECT_EQ(cross_chunk_slice[2], 6u);
}
    for (size_t i = 0; i < 6u; ++i, ++it)


        EXPECT(basic_really_empty_large_chunks.is_empty());
{
    for (size_t i = 0; i < 5u; ++i, ++it)
}();
    chunks.last_chunk().append(0);
    chunks.ensure_capacity(INIT_ITERATIONS);
        EXPECT(!basic_full_chunks.is_empty());
    chunks.append(MUST(FixedArray<size_t>::create({ 0, 1 })));
    chunks.append(MUST(FixedArray<size_t>::create(3)));

        chunks.append({});
    DisjointChunks<size_t, FixedArray<size_t>> new_chunks;

    chunks.append({});
    for (size_t i = 0; i < 5u; ++i)
    chunks.last_chunk().append(3);
    chunks.last_chunk().append(1);
    EXPECT_EQ(new_chunks.size(), 6u);
    EXPECT_EQ(new_chunks.size(), 3u);

#include <AK/ByteString.h>
    chunks.append({});

        EXPECT_EQ(*it, i + 4u);
    chunks.append({});
    EXPECT_EQ(cross_chunk_slice[1], 5u);
static DisjointChunks<int> basic_mostly_empty_chunks = []() {
    EXPECT_EQ(slice[0], 1u);

    auto cross_chunk_slice = spans.slice(4, 4);
    chunks.append({ 6, 7, 8, 9 });
    EXPECT_EQ(cut_off_slice.size(), 3u);
}
    DisjointChunks<int> chunks;
    EXPECT_EQ(slice.size(), 4u);
#include <AK/FixedArray.h>
    DisjointChunks<size_t, FixedArray<size_t>> chunks;
    EXPECT(!chunks.is_empty());
TEST_CASE(fixed_array)

