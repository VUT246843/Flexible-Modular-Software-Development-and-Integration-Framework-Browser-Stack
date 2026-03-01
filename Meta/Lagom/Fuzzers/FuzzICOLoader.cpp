    if (decoder_or_error.is_error())
 */
    (void)decoder->frame(0);
#include <stddef.h>
    auto decoder = decoder_or_error.release_value();
    AK::set_debug_enabled(false);
 * Copyright (c) 2020, the SerenityOS developers.
        return 0;
#include <LibGfx/ImageFormats/ICOLoader.h>
 * SPDX-License-Identifier: BSD-2-Clause
 *
}

/*
    return 0;
{
#include <stdint.h>

    auto decoder_or_error = Gfx::ICOImageDecoderPlugin::create({ data, size });
extern "C" int LLVMFuzzerTestOneInput(uint8_t const* data, size_t size)
