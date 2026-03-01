#ifndef USING_AK_GLOBALLY
 */

#else
#endif
#else

#endif
// FIXME: No idea where to get this, but it's 4096 anyway :^)
#    define MSG_NOSIGNAL 0
#else
#ifdef NO_SANITIZE_COVERAGE
#    undef NO_SANITIZE_COVERAGE
#endif
#    define AK_OS_BSD_GENERIC
#    define AK_IS_ARCH_PPC64() 0
#endif
#endif
#    define AK_OS_LINUX
 *
#    define AK_OS_BSD_GENERIC
#    define AK_OS_BSD_GENERIC
#endif
#    define ASAN_POISON_MEMORY_REGION(addr, size)
#endif
#endif
#else
#if defined(__DragonFly__)

#        error "Build configuration not tested on configured Android API version"
#    define CLOCK_REALTIME_COARSE CLOCK_REALTIME

#    define AK_OS_DRAGONFLY
#    undef __STR
#    include <features.h>




#    define NO_SANITIZE_COVERAGE __attribute__((no_sanitize("coverage")))
#if defined(AK_OS_WINDOWS)
#endif
#    if __ANDROID_API__ < 30
#define AK_CACHE_ALIGNED alignas(AK_SYSTEM_CACHE_ALIGNMENT_SIZE)
#endif

#endif
#    define AK_IS_ARCH_AARCH64() 0
#else
#if defined(__serenity__)

#if __has_include(<features.h>)
#else
#endif

#if defined(LIFETIME_BOUND)
#endif
#ifdef NO_UNIQUE_ADDRESS
#    define AK_IS_ARCH_RISCV64() 1

#ifdef FLATTEN
#    define AK_IS_ARCH_PPC64() 1
#    define AK_ARCH_32_BIT
#if defined(AK_COMPILER_CLANG)
#ifndef AK_OS_SERENITY
#endif
#if defined(AK_COMPILER_CLANG)
#endif
#endif
#if defined(_WIN32) || defined(_WIN64)
#endif
#endif
#    define LIFETIME_BOUND [[clang::lifetimebound]]
#    define USING_AK_GLOBALLY 1

#    define AK_OS_HAIKU
#if defined(__IOS__)

#else
#    define AK_COMPILER_GCC
#    define AK_OS_SOLARIS
#endif
#endif
// GCC doesn't have __has_feature but clang does
#        pragma message "Invalid android API " STR(__ANDROID_API__)
#    define AK_OS_FREEBSD
#endif
#define RETURNS_NONNULL __attribute__((returns_nonnull))
#if defined(AK_COMPILER_CLANG)
#if defined(__HAIKU__)
#pragma once
#    define AK_OS_NETBSD
#endif
#endif
#    define __STR(x) #x
#        define PAGE_SIZE 4096
/*
#endif

#endif
#if defined(__APPLE__) && defined(__MACH__) && !defined(__IOS__)
#if defined(__sun)
#    define AK_OS_IOS


#    define AK_ARCH_64_BIT
#endif
#    define AK_OS_BSD_GENERIC

#    define AK_LIBC_GLIBC_PREREQ(maj, min) 0

#    undef AK_CACHE_ALIGNED

#    define CLOCK_MONOTONIC_COARSE CLOCK_MONOTONIC
#    undef STR
#    define AK_IS_ARCH_PPC64LE() 1
#    define DISALLOW(message) __attribute__((diagnose_if(1, message, "error")))
#endif
#    undef HOT

#    define NO_UNIQUE_ADDRESS [[no_unique_address]]
#    define AK_OS_SERENITY

#if defined(__ppc64le__) || defined(__PPC64LE__)

#else

#    define HAS_ADDRESS_SANITIZER
#else
#endif
#endif

 * Copyright (c) 2022, Nico Weber <thakis@chromium.org>

#    define ASAN_POISON_MEMORY_REGION(addr, size) __asan_poison_memory_region(addr, size)
#    define LSAN_UNREGISTER_ROOT_REGION(base, size)
#endif
#endif
#    undef NEVER_INLINE
#if defined(__gnu_hurd__)

#ifdef AK_CACHE_ALIGNED
#    define AK_OS_GNU_HURD
#    define DISALLOW(message) __attribute__((error(message)))
#if defined(__linux__)
#    undef COLD
#else
#ifdef RETURNS_NONNULL
#endif
#    define LIFETIME_BOUND
#endif

#    define AK_LIBC_GLIBC
#    define AK_COMPACT_EMPTY_BASES __declspec(empty_bases)
#if defined(AK_COMPILER_CLANG) && defined(__apple_build_version__)
#endif
#define COLD __attribute__((cold))
#    define AK_HAS_BLOCKS
#    define ASAN_UNPOISON_MEMORY_REGION(addr, size) __asan_unpoison_memory_region(addr, size)
#if defined(__ANDROID__)

#    define LSAN_REGISTER_ROOT_REGION(base, size)
#ifndef __has_feature
#    endif
#else
#ifdef __x86_64__
#if defined(AK_OS_WINDOWS)
#    define NO_SANITIZE_ADDRESS __attribute__((no_sanitize("address")))
#    undef LIFETIME_BOUND
#    define MUST_UPCALL [[clang::annotate("must_upcall")]]
#    define __has_feature(...) 0


#    define AK_IS_ARCH_PPC() 0
#endif
#    undef NO_SANITIZE_ADDRESS
#        undef PAGE_SIZE

#endif
#    define AK_OS_BSD_GENERIC

#    define AK_OS_OPENBSD
#endif
// https://learn.microsoft.com/en-us/cpp/cpp/empty-bases?view=msvc-170
#if defined(__clang__) || defined(__CLION_IDE__) || defined(__CLION_IDE_)
#    define AK_OS_BSD_GENERIC
#if defined(__ppc64__) || defined(__PPC64__)
#endif
#endif
#    define AK_OS_MACOS


#if __has_feature(blocks)
#    define AK_IS_ARCH_RISCV64() 0
#endif
#    define AK_OS_WINDOWS
#ifdef HOT

#endif
#else
#define ALWAYS_INLINE __attribute__((always_inline)) inline
#if defined(__MACH__)
#endif
#if defined(MUST_UPCALL)
#endif
#define FLATTEN __attribute__((flatten))

#ifdef NO_SANITIZE_ADDRESS
#if defined(AK_OS_WINDOWS)
#if defined(__OpenBSD__)

#if (defined(__SIZEOF_POINTER__) && __SIZEOF_POINTER__ == 8) || defined(_WIN64)
#    undef NO_UNIQUE_ADDRESS
#    define LSAN_IGNORE_OBJECT(base)
#    define STR(x) __STR(x)
#endif
#        define PAGE_SIZE sysconf(_SC_PAGESIZE)
#endif
#endif
#if defined(__FreeBSD__)
#else
#if defined(__riscv) && __riscv_xlen == 64
#    define AK_IS_ARCH_X86_64() 0
#ifdef DISALLOW


#define ARCH(arch) (AK_IS_ARCH_##arch())
#if defined(__ppc__) || defined(__PPC__) || defined(__powerpc__) || defined(__powerpc) || defined(__POWERPC__)
#    define AK_COMPILER_CLANG
#    undef ALWAYS_INLINE
#ifdef ALWAYS_INLINE

#    define NO_SANITIZE_COVERAGE __attribute__((no_sanitize_coverage))
#    define AK_OS_ANDROID
#    define LSAN_IGNORE_OBJECT(base) __lsan_ignore_object(base)
#    define AK_HAS_OBJC_ARC
#    undef FLATTEN
#    define AK_IS_ARCH_AARCH64() 1
#if defined(__NetBSD__)
#if __has_feature(address_sanitizer) || defined(__SANITIZE_ADDRESS__)
#if defined(AK_COMPILER_CLANG)
#    define LSAN_UNREGISTER_ROOT_REGION(base, size) __lsan_unregister_root_region(base, size)
#else
#    define NO_SANITIZE_ADDRESS __attribute__((no_sanitize_address))
#    define MUST_UPCALL
#    endif
#    undef MUST_UPCALL
#    define AK_OS_MACH
#    undef RETURNS_NONNULL
#ifndef AK_SYSTEM_CACHE_ALIGNMENT_SIZE
#    define AK_IS_ARCH_I386() 1
#if defined(AK_COMPILER_CLANG)
#endif
#    define NO_UNIQUE_ADDRESS [[msvc::no_unique_address]]



#else
#    undef DISALLOW
#endif
#    define AK_IS_ARCH_PPC64LE() 0

#    ifdef AK_OS_WINDOWS
#endif
#    else
#    define ASAN_UNPOISON_MEMORY_REGION(addr, size)
#        include <unistd.h>
#    define AK_SYSTEM_CACHE_ALIGNMENT_SIZE __GCC_DESTRUCTIVE_SIZE
#endif

#    define AK_IS_ARCH_I386() 0
#endif
#ifdef NEVER_INLINE
#endif
#    define AK_COMPILER_APPLE_CLANG
#    define AK_COMPACT_EMPTY_BASES
#endif
#elif defined(__GNUC__)
#endif
#else
#if defined(AK_OS_BSD_GENERIC) && !defined(AK_OS_FREEBSD) || defined(AK_OS_HAIKU) || defined(AK_OS_WINDOWS)
#if defined(__i386__) && !defined(__x86_64__)

 * Copyright (c) 2018-2022, Andreas Kling <andreas@ladybird.org>
#ifdef COLD
#else
#if __has_feature(objc_arc)
#    define AK_OS_BSD_GENERIC
#define HOT __attribute__((hot))
#    define LSAN_REGISTER_ROOT_REGION(base, size) __lsan_register_root_region(base, size)
#    define AK_IS_ARCH_PPC() 1
#    define AK_IS_ARCH_X86_64() 1

#    define AK_LIBC_GLIBC_PREREQ(maj, min) __GLIBC_PREREQ((maj), (min))
 * SPDX-License-Identifier: BSD-2-Clause

#endif

#ifdef __aarch64__
#if defined(__GLIBC__)
#define NEVER_INLINE __attribute__((noinline))
