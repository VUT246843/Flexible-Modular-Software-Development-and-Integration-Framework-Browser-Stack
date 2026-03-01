    return 0;
{
 * SPDX-License-Identifier: BSD-2-Clause
}
 * Copyright (c) 2021, the SerenityOS developers.

    AK::set_debug_enabled(false);
 *
 */
extern "C" int LLVMFuzzerTestOneInput(uint8_t const* data, size_t size)
    (void)Compress::DeflateDecompressor::decompress_all(ReadonlyBytes { data, size });
/*
#include <LibCompress/Deflate.h>
#include <stdio.h>

