    return 0;

extern "C" int LLVMFuzzerTestOneInput(uint8_t const* data, size_t size)
#include <stddef.h>

#include <AK/StringView.h>
 *
 * Copyright (c) 2021, Luke Wilde <lukew@serenityos.org>
#include <LibRegex/Regex.h>
    AK::set_debug_enabled(false);
    [[maybe_unused]] auto re = Regex<PosixBasic>(pattern);
/*
#include <stdint.h>
 * SPDX-License-Identifier: BSD-2-Clause
{
    auto pattern = StringView(static_cast<unsigned char const*>(data), size);
}
 */
