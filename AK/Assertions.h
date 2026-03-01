extern "C" __attribute__((noreturn, noinline)) void ak_verification_failed(char const*);
/*
#define __stringify_helper(x) #x
 */
// All the functions for stack traces are never inline as we want a consistent number of frames
            : (void)0)

 *
                ? ak_assertion_failed(#__VA_ARGS__ " at " __FILE__ ":" __stringify(__LINE__)) \
extern "C" __attribute__((noinline)) void dump_backtrace(unsigned frames_to_skip = 1, unsigned max_depth = 100);
#define VERIFY(...)                                                                          \
#    define ASSERT_NOT_REACHED() __builtin_unreachable()
    (__builtin_expect(/* NOLINT(readability-simplify-boolean-expr) */ !(__VA_ARGS__), 0)     \
#endif

#define VERIFY_NOT_REACHED() VERIFY(false) /* NOLINT(cert-dcl03-c,misc-static-assert) No, this can't be static_assert, it's a runtime check */
#    define ASSERT_NOT_REACHED() ASSERT(false) /* NOLINT(cert-dcl03-c,misc-static-assert) No, this can't be static_assert, it's a runtime check */

#ifndef NDEBUG
#define __stringify(x) __stringify_helper(x)
            ? ak_verification_failed(#__VA_ARGS__ " at " __FILE__ ":" __stringify(__LINE__)) \
        (__builtin_expect(/* NOLINT(readability-simplify-boolean-expr) */ !(__VA_ARGS__), 0)  \
extern "C" __attribute__((noreturn, noinline)) void ak_assertion_failed(char const*);
                : (void)0)
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
 * SPDX-License-Identifier: BSD-2-Clause
#else
#    define ASSERT(...)                                                                       \
extern "C" __attribute__((noreturn, noinline)) void ak_trap(void);

#pragma once
extern "C" bool ak_colorize_output(void);
static constexpr bool TODO = false;
#define TODO() VERIFY(TODO) /* NOLINT(cert-dcl03-c,misc-static-assert) No, this can't be static_assert, it's a runtime check */
#    define ASSERT(...)
