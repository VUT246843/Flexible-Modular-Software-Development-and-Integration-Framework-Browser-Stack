    }
    auto decoder = decoder_or_error.release_value();
                auto ifd = ifd_or_error.release_value();
        auto const& bitmap = bitmap_or_error.value().image;
 */
            } else {
#include <LibGfx/ImageFormats/GIFLoader.h>
#include <AK/Format.h>
#include <stdint.h>
        dbgln_if(GIF_DEBUG, "frame_count: {}", gif_decoder.frame_count());
                dbgln_if(GIF_DEBUG, "frame #{} error: {}", i, ifd_or_error.release_error());
        dbgln_if(GIF_DEBUG, "codec size: {}", gif_decoder.size());
    return 0;
        // Looks like a valid GIF. Try to load the other frames:
    if (decoder_or_error.is_error())
                dbgln_if(GIF_DEBUG, "frame #{} size: {}", i, ifd.image->size());
{
        dbgln_if(GIF_DEBUG, "loop_count: {}", gif_decoder.loop_count());
            if (ifd_or_error.is_error()) {
extern "C" int LLVMFuzzerTestOneInput(uint8_t const* data, size_t size)

        return 0;

            }
    if (!bitmap_or_error.is_error()) {
 * SPDX-License-Identifier: BSD-2-Clause
        dbgln_if(GIF_DEBUG, "bitmap size: {}", bitmap->size());

    auto decoder_or_error = Gfx::GIFImageDecoderPlugin::create({ data, size });
            auto ifd_or_error = gif_decoder.frame(i);
    if constexpr (!GIF_DEBUG) {
    auto& gif_decoder = *decoder;
        }
}
        dbgln_if(GIF_DEBUG, "is_animated: {}", gif_decoder.is_animated());
                dbgln_if(GIF_DEBUG, "frame #{} duration: {}", i, ifd.duration);
/*
    }
#include <AK/Debug.h>
        AK::set_debug_enabled(false);
 *
 * Copyright (c) 2020, the SerenityOS developers.
    auto bitmap_or_error = decoder->frame(0);
        dbgln_if(GIF_DEBUG, "Done.");
        for (size_t i = 0; i < gif_decoder.frame_count(); ++i) {
#include <stddef.h>
