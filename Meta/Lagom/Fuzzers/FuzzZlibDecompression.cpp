 * SPDX-License-Identifier: BSD-2-Clause
    if (decompressor_or_error.is_error())
#include <LibCompress/Zlib.h>
/*
 * Copyright (c) 2021, the SerenityOS developers.

 */
#include <AK/MemoryStream.h>
    (void)decompressor->read_until_eof();

 *
        return 0;
extern "C" int LLVMFuzzerTestOneInput(uint8_t const* data, size_t size)
    AK::set_debug_enabled(false);
    auto decompressor_or_error = Compress::ZlibDecompressor::create(move(stream));


}
    return 0;
#include <stdio.h>
{
    auto stream = make<FixedMemoryStream>(ReadonlyBytes { data, size });
    auto decompressor = decompressor_or_error.release_value();
