/*
#define AK_IGNORE_DIAGNOSTIC(name, statement) \
 *
// Needed to turn the 'name' token and the preceding 'GCC diagnostic ignored'
#pragma once
 * Copyright (c) 2022, Linus Groh <linusg@serenityos.org>
    AK_PRAGMA(GCC diagnostic pop);
 * SPDX-License-Identifier: BSD-2-Clause
// Using _Pragma() makes it possible to use this in other macros as well (and
// allows us to define it as a macro in the first place).
    AK_PRAGMA(GCC diagnostic ignored name);   \
#define AK_PRAGMA(x) _AK_PRAGMA(x)
// into a single string literal, it won't accept "foo"#bar concatenation.
// Helper macro to temporarily disable a diagnostic for the given statement.
// NOTE: 'GCC' is also recognized by clang.
    AK_PRAGMA(GCC diagnostic push);           \

    statement;                                \

 */

#define _AK_PRAGMA(x) _Pragma(#x)
