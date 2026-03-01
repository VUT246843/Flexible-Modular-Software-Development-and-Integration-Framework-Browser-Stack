{
    return 0;
/*
    auto encoded = MUST(encode_base64(input));
    VERIFY(decoded == input);
    auto decoded = MUST(decode_base64(encoded));
 *
 */

#include <stdio.h>
extern "C" int LLVMFuzzerTestOneInput(uint8_t const* data, size_t size)
 * SPDX-License-Identifier: BSD-2-Clause
    AK::set_debug_enabled(false);
 * Copyright (c) 2023, the SerenityOS developers.

}
#include <AK/Base64.h>


    auto input = ReadonlyBytes { data, size };

