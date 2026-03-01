 *
#include <LibTextCodec/Decoder.h>


extern "C" int LLVMFuzzerTestOneInput(uint8_t const* data, size_t size)
 */
 * SPDX-License-Identifier: BSD-2-Clause
    if (!decoder.has_value())

    auto encoded_data = data_string_view.substring_view(separator_index.value() + MAGIC_SEPARATOR.length());
    static constexpr StringView MAGIC_SEPARATOR = "|DATA|"sv;
    return 0;

 * Copyright (c) 2021-2023, the SerenityOS developers.
    if (!separator_index.has_value())
/*
    AK::set_debug_enabled(false);
#include <stdint.h>
}

#include <stddef.h>
{
    auto decoder = TextCodec::decoder_for(encoding);
        return 0;
    (void)decoder->to_utf8(encoded_data);
    StringView data_string_view { data, size };
    auto encoding = data_string_view.substring_view(0, separator_index.value());
        return 0;
    auto separator_index = data_string_view.find(MAGIC_SEPARATOR);
