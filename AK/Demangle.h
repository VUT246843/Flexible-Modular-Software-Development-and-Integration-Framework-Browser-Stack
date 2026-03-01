ByteString demangle(StringView name);
#endif
}
    auto string = ByteString(status == 0 ? StringView { demangled_name, strlen(demangled_name) } : name);
#include <AK/StringView.h>
 */
/*
#    include <cxxabi.h>
#else
    auto* demangled_name = abi::__cxa_demangle(name.to_byte_string().characters(), nullptr, nullptr, &status);
namespace AK {
    int status = 0;


 * SPDX-License-Identifier: BSD-2-Clause
#ifndef AK_OS_WINDOWS
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>

using AK::demangle;

{
#endif
inline ByteString demangle(StringView name)
#include <AK/ByteString.h>
 *
#endif

#if USING_AK_GLOBALLY

}
#pragma once

    if (status == 0)
#ifndef AK_OS_WINDOWS
    return string;
        free(demangled_name);
