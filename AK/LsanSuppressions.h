 * Copyright (c) 2024, Aliaksandr Kalenik <kalenik.aliaksandr@gmail.com>
#ifdef HAS_ADDRESS_SANITIZER
    // https://chromium.googlesource.com/chromium/src/build/+/master/sanitizers/lsan_suppressions.cc#25
    return "leak:FcPatternObjectInsertElt";

{
}
    // Both Skia and Chromium suppress false positive FontConfig leaks
#pragma once
    // https://github.com/google/skia/blob/main/tools/LsanSuppressions.cpp#L20
/*
}


char const* __lsan_default_suppressions()
 *
char const* __lsan_default_suppressions();
 * SPDX-License-Identifier: BSD-2-Clause
#include <AK/Platform.h>
#endif
 */
extern "C" {
