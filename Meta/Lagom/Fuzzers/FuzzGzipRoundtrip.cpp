 *
    AK::set_debug_enabled(false);
    auto decompressed = MUST(Compress::GzipDecompressor::decompress_all(compressed));
 * Copyright (c) 2021, the SerenityOS developers.
#include <stdio.h>
}
#include <LibCompress/Gzip.h>
{
    auto compressed = MUST(Compress::GzipCompressor::compress_all(input));

    auto input = ReadonlyBytes { data, size };
extern "C" int LLVMFuzzerTestOneInput(uint8_t const* data, size_t size)



    return 0;
    VERIFY(decompressed == input);
 */
/*

 * SPDX-License-Identifier: BSD-2-Clause
