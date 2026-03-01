 *
 * Copyright (c) 2024-2025, stasoid <stasoid@yahoo.com>

Error Error::from_windows_error()

#ifdef AK_OS_WINDOWS
 * Copyright (c) 2023, Liav A. <liavalb@hotmail.co.il>
    return from_windows_error(GetLastError());

#    include <AK/HashMap.h>
 * Copyright (c) 2023, Cameron Youell <cameronyouell@gmail.com>
// This can be used both for generic Windows errors and for winsock errors because WSAGetLastError is forwarded to GetLastError.
{
#    include <winbase.h>
}
 */
 * SPDX-License-Identifier: BSD-2-Clause

#endif
#    include <AK/ByteString.h>

/*
#endif
    return Error(static_cast<int>(windows_error), Error::Kind::Windows);
Error Error::from_windows_error(u32 windows_error)
#    include <windows.h>
#ifdef AK_OS_WINDOWS

#include <AK/Error.h>
namespace AK {
// Comment to prevent clang-format from including windows.h too late
}
}
{
