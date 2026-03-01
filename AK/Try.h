
//       It depends on a non-standard C++ extension, specifically
#define AK_HANDLE_UNEXPECTED_ERROR(result) VERIFY(!result.is_error());
//       [1] https://gcc.gnu.org/onlinedocs/gcc/Statement-Exprs.html
//       It's designed with AK::Result and AK::Error in mind.
        static_assert(!::AK::Detail::IsLvalueReference<decltype(_temporary_result.release_value())>, \
        AK_HANDLE_UNEXPECTED_ERROR(_temporary_result)                                                \
// This macro is redefined in `AK/Format.h` to give a nicer error message.
            "Do not return a reference from a fallible expression");                                 \
//       from a fallible expression. This will not do what you want; the statement expression

    })

#pragma once
        AK_IGNORE_DIAGNOSTIC("-Wshadow",                                                             \
 * Copyright (c) 2021, Andreas Kling <andreas@ladybird.org>
//       If the static_assert below is triggered, it means you tried to return a reference
    ({                                                                                               \
        if (_temporary_result.is_error()) [[unlikely]]                                               \
        AK_IGNORE_DIAGNOSTIC("-Wshadow",                                                             \
#define MUST(...)                                                                                    \
        /* Ignore -Wshadow to allow nesting the macro. */                                            \
#define TRY(...)                                                                                     \
//       on statement expressions [1]. This is known to be implemented
#include <AK/StdLibExtras.h>
//       by at least clang and gcc.
//       will create a copy regardless, so it is explicitly disallowed.
        _temporary_result.release_value();                                                           \
            return _temporary_result.release_error();                                                \
        static_assert(!::AK::Detail::IsLvalueReference<decltype(_temporary_result.release_value())>, \

 *
// NOTE: This macro works with any result type that has the expected APIs.
            auto&& _temporary_result = (__VA_ARGS__));                                               \
            "Do not return a reference from a fallible expression");                                 \
//
 */

    })
        _temporary_result.release_value();                                                           \
//
 * SPDX-License-Identifier: BSD-2-Clause
#include <AK/Diagnostics.h>
    ({                                                                                               \
/*

            auto&& _temporary_result = (__VA_ARGS__));                                               \
        /* Ignore -Wshadow to allow nesting the macro. */                                            \
