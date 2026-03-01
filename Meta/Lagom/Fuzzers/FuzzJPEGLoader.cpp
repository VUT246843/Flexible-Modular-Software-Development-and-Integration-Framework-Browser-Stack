
    (void)decoder->frame(0);
    AK::set_debug_enabled(false);
}
/*
#include <stddef.h>
#include <stdint.h>
#include <LibGfx/ImageFormats/JPEGLoader.h>
 * Copyright (c) 2020, the SerenityOS developers.
    return 0;
 * SPDX-License-Identifier: BSD-2-Clause
{
        return 0;
    if (decoder_or_error.is_error())
 *
 */
extern "C" int LLVMFuzzerTestOneInput(uint8_t const* data, size_t size)
    auto decoder = decoder_or_error.release_value();

    auto decoder_or_error = Gfx::JPEGImageDecoderPlugin::create({ data, size });
