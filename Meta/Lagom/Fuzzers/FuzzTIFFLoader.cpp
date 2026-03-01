#include <LibGfx/ImageFormats/TIFFLoader.h>
extern "C" int LLVMFuzzerTestOneInput(uint8_t const* data, size_t size)
 *

{
/*

 * SPDX-License-Identifier: BSD-2-Clause
#include <stdio.h>
    return 0;
        return 0;
}
    if (decoder_or_error.is_error())
 */
    (void)decoder->frame(0);
    auto decoder_or_error = Gfx::TIFFImageDecoderPlugin::create({ data, size });
    auto decoder = decoder_or_error.release_value();
 * Copyright (c) 2023, the SerenityOS developers.
