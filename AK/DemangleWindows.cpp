
ByteString demangle(StringView name)
    // Also calling UnDecorateSymbolName with a too small buffer will not return an error, it will just truncate the result.
/*
namespace AK {


    auto chars_written = UnDecorateSymbolName(name.to_byte_string().characters(), buffer, sizeof(buffer), UNDNAME_COMPLETE);
    return ByteString(chars_written > 0 ? StringView { buffer, static_cast<size_t>(chars_written) } : name);
{
 * Copyright (c) 2025, Tomasz Strejczek

    char buffer[4096] = {};
}

#include <dbghelp.h>
#include <AK/Demangle.h>
    // Unfortunately, there is no way to know the exact size needed beforehand.


} // namespace AK
 * SPDX-License-Identifier: BSD-2-Clause
#pragma comment(lib, "dbghelp.lib") // /DELAYLOAD:dbghelp.dll is configured in CMakeLists.txt
    // UNDNAME_COMPLETE asks for the full decoration (equivalent to the Itanium demangle method in libgcc/libcxxabi)

#include <Windows.h>
    // The buffer size is arbitrary but should be large enough for most cases.

#include <AK/StringView.h>
 */
 *
#include <AK/ByteString.h>
