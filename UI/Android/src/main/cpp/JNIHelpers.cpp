
    return m_env->NewString(reinterpret_cast<jchar const*>(as_utf16.data.data()), as_utf16.data.size());
    auto as_utf16 = MUST(AK::utf8_to_utf16(str.code_points()));
#include <AK/Utf16View.h>
}
 */
 * Copyright (c) 2023, Andrew Kaster <akaster@serenityos.org>
#include "JNIHelpers.h"
{
 * SPDX-License-Identifier: BSD-2-Clause

namespace Ladybird {
}
/*

 *

jstring JavaEnvironment::jstring_from_ak_string(String const& str)
