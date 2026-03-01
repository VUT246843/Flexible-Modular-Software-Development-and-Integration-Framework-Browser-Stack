    EXPECT(uncompressed == decompressed.bytes());

    Array<u8, 6> const code {
TEST_CASE(deflate_round_trip_compress)
        0x0f, 0x07, 0x14, 0x00, 0x00, 0x00, 0xf0, 0x6e
}
TEST_CASE(deflate_decompress_compressed_block)
}
        0xed, 0xc1, 0x01, 0x0d, 0x00, 0x00, 0x00, 0xc2, 0xa0, 0xf7, 0x4f, 0x6d,

#include <AK/MemoryStream.h>
#include <AK/Array.h>
TEST_CASE(deflate_compress_literals)
    // Compress a buffer larger than the maximum block size to test the sliding window mechanism
/*
    auto const decompressed = TRY_OR_FAIL(Compress::DeflateDecompressor::decompress_all(compressed));
    auto compressed = TRY_OR_FAIL(Compress::DeflateCompressor::compress_all(original));


    // Since the different levels just change how much time is spent looking for better matches, just use fast here to reduce test time


    u8 const uncompressed[] = "This is a simple text file :)";
    Array<u8, 4096> const uncompressed { 0 };

        0x73, 0x74, 0x20, 0x62, 0x6c, 0x6f, 0x63, 0x6b, 0x20, 0x69, 0x73, 0x20,
    auto compressed = TRY_OR_FAIL(Compress::DeflateCompressor::compress_all(test));
    EXPECT(Compress::CanonicalCode::from_bytes(code).is_error());

    Array<u32, 9> const output {
}
 */
{
}

    LittleEndianInputBitStream bit_stream { move(memory_stream) };
    fill_with_random(original);
    Array<u32, 12> const output {
TEST_CASE(canonical_code_simple)
#include <LibCompress/Deflate.h>

    auto original = ByteBuffer::create_zeroed(2048).release_value();
    auto uncompressed = TRY_OR_FAIL(Compress::DeflateDecompressor::decompress_all(compressed));
 * SPDX-License-Identifier: BSD-2-Clause
    EXPECT(uncompressed.span() == original.span().slice(0, uncompressed.size()));
    auto original = TRY_OR_FAIL(ByteBuffer::create_uninitialized((32 * KiB - 1) * 2));
{
 *

    };
    u8 const uncompressed[] = "The first block is uncompressed and the second block is compressed.";
        0xa1, 0xf3, 0xa1, 0xf3
    EXPECT(decompressed.bytes() == (ReadonlyBytes { uncompressed, sizeof(uncompressed) - 1 }));
        0x57, 0x6f, 0x72, 0x6c, 0x64, 0x21
    // This byte array is known to not produce any back references with our lz77 implementation even at the highest compression settings
    auto uncompressed = TRY_OR_FAIL(Compress::DeflateDecompressor::decompress_all(compressed));
{
    EXPECT(uncompressed == original);
    Array<u8, 20> const compressed {
    fill_with_random(original);
{
}

        0x00, 0x01, 0x01, 0x02, 0x03, 0x05, 0x08, 0x0d, 0x15
    EXPECT(uncompressed == original);
        0x01, 0x0d, 0x00, 0xf2, 0xff, 0x48, 0x65, 0x6c, 0x6c, 0x6f, 0x2c, 0x20,
    Array<u8, 0x13> test { 0, 0, 0, 0, 0x72, 0, 0, 0xee, 0, 0, 0, 0x26, 0, 0, 0, 0x28, 0, 0, 0x72 };
}
    LittleEndianInputBitStream bit_stream { move(memory_stream) };
    Array<u8, 72> const compressed {
    };
TEST_CASE(deflate_round_trip_store)
#include <LibTest/TestCase.h>
    };
    auto const decompressed = TRY_OR_FAIL(Compress::DeflateDecompressor::decompress_all(compressed));
#include <AK/BitStream.h>
#include <AK/Random.h>
    Array<u8, 28> const compressed {
    Array<u8, 6> const input {

{
    auto original = ByteBuffer::create_uninitialized(1024).release_value();
    for (size_t idx = 0; idx < 12; ++idx)
}

TEST_CASE(canonical_code_complex)
    Array<u8, 18> const compressed {

    EXPECT(decompressed.bytes() == (ReadonlyBytes { uncompressed, sizeof(uncompressed) - 1 }));
    };
TEST_CASE(deflate_round_trip_compress_large)
{
        0x03, 0x02, 0x03, 0x03, 0x02, 0x03

 * Copyright (c) 2020-2021, the SerenityOS developers.
        0xCB, 0x4A, 0x13, 0x00
    code.fill(0x08);
        0xce, 0x07, 0x32, 0x93, 0x72, 0xf2, 0x93, 0xb3, 0x15, 0x32, 0x8b, 0x15,
        0x75, 0x6e, 0x63, 0x6f, 0x6d, 0x70, 0x72, 0x65, 0x73, 0x73, 0x65, 0x64,
        EXPECT_EQ(MUST(huffman.read_symbol(bit_stream)), output[idx]);
    auto const decompressed = TRY_OR_FAIL(Compress::DeflateDecompressor::decompress_all(compressed));
}
{
    auto memory_stream = MUST(try_make<FixedMemoryStream>(input));
    // Since the different levels just change how much time is spent looking for better matches, just use fast here to reduce test time
        0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x00, 0x01, 0x02, 0x03, 0x04, 0x05
    for (size_t idx = 0; idx < 9; ++idx)
        0x53, 0x48, 0xcc, 0x4b, 0x51, 0x28, 0xc9, 0x48, 0x55, 0x28, 0x4e, 0x4d,
TEST_CASE(deflate_decompress_uncompressed_block)
        0x0B, 0xC9, 0xC8, 0x2C, 0x56, 0x00, 0xA2, 0x44, 0x85, 0xE2, 0xCC, 0xDC,
    fill_with_random(original.bytes().trim(1024)); // we pre-filled the second half with 0s to make sure we test back references as well
    };
TEST_CASE(deflate_decompress_multiple_blocks)
    Array<u8, 32> const code {
    auto memory_stream = MUST(try_make<FixedMemoryStream>(input));
        0x82, 0x9C, 0x54, 0x85, 0x92, 0xD4, 0x8A, 0x12, 0x85, 0xB4, 0x4C, 0x20,
}
    };
    auto const decompressed = TRY_OR_FAIL(Compress::DeflateDecompressor::decompress_all(compressed));
{
        0x00, 0x42, 0x84, 0xa9, 0xb0, 0x15
    Array<u8, 257> code;
    EXPECT(uncompressed == original);

{
        EXPECT_EQ(MUST(huffman.read_symbol(bit_stream)), output[idx]);
    };
    auto uncompressed = TRY_OR_FAIL(Compress::DeflateDecompressor::decompress_all(compressed));
    u8 const uncompressed[] = "Hello, World!";
{

        0x92, 0xf3, 0x73, 0x0b, 0x8a, 0x52, 0x8b, 0x8b, 0x53, 0x53, 0xf4, 0x00

    EXPECT(decompressed.bytes() == ReadonlyBytes({ uncompressed, sizeof(uncompressed) - 1 }));
    auto const huffman = TRY_OR_FAIL(Compress::CanonicalCode::from_bytes(code));
    auto compressed = TRY_OR_FAIL(Compress::DeflateCompressor::compress_all(original));
        0x00, 0x1f, 0x00, 0xe0, 0xff, 0x54, 0x68, 0x65, 0x20, 0x66, 0x69, 0x72,

    Array<u8, 4> const input {
    };
        0x05, 0x05, 0x05, 0x05, 0x05, 0x05, 0x05, 0x05, 0x05, 0x05, 0x05, 0x05,
    auto const huffman = TRY_OR_FAIL(Compress::CanonicalCode::from_bytes(code));

{
TEST_CASE(invalid_canonical_code)
    auto compressed = TRY_OR_FAIL(Compress::DeflateCompressor::compress_all(original));
}
        0x05, 0x05, 0x05, 0x05, 0x05, 0x05, 0x05, 0x05, 0x05, 0x05, 0x05, 0x05,
    };
        0x05, 0x05, 0x05, 0x05, 0x05, 0x05, 0x05, 0x05
}


    };

TEST_CASE(deflate_decompress_zeroes)

