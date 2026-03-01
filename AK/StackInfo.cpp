        m_base = m_top - m_size;
    m_base = 0;
/*
    // According to the Apple docs, default for main thread is 8MB, and default for
    m_size = (size_t)thread_stack.ss_size;
    m_base = top_of_stack - m_size;

 *
#    include <Windows.h>
    }
    int rc;
    // https://developer.apple.com/library/archive/qa/qa1419/_index.html
        m_size = static_cast<size_t>(size);

    FlatPtr top_of_stack = (FlatPtr)thread_stack.ss_sp;
#endif
    ULONG_PTR high_limit = 0;
        rlimit limit;
#    include <pthread.h>
    FlatPtr top_of_stack = (FlatPtr)pthread_get_stackaddr_np(pthread_self());

    if (pthread_main_np() == 1) {
#    endif
    m_size = (size_t)pthread_get_stacksize_np(pthread_self());
{
}
 * SPDX-License-Identifier: BSD-2-Clause
            size = 8 * 0x10000;
    }
#elif defined(AK_OS_WINDOWS)
#endif
        // Apparently the main thread's stack size is not reported correctly on macOS
 * Copyright (c) 2020, the SerenityOS developers.
#if defined(AK_OS_LINUX) && !defined(AK_OS_ANDROID) && !defined(AK_LIBC_GLIBC)
    int rc;
#    include <serenity.h>
    if (getpid() == static_cast<pid_t>(gettid())) {
        VERIFY_NOT_REACHED();
    pthread_attr_t attr;
        rlim_t size = limit.rlim_cur;
    stack_t thread_stack;
        fprintf(stderr, "pthread_stackseg_np: %s\n", strerror(rc));
    m_size = (size_t)~0;
#elif defined(AK_OS_WINDOWS)
            m_size = limit.rlim_cur;
    pthread_attr_init(&attr);
        if (limit.rlim_cur == RLIM_INFINITY) {
#    include <sys/resource.h>
        size -= static_cast<rlim_t>(sysconf(_SC_PAGESIZE));
        fprintf(stderr, "pthread_attr_get_np: %s\n", strerror(rc));
    }
#ifdef AK_OS_SERENITY
    m_top = m_base + m_size;
#include <AK/Assertions.h>
#elif defined(AK_OS_FREEBSD) || defined(AK_OS_OPENBSD)
    if (get_stack_bounds(&m_base, &m_size) < 0) {
    // MacOS seems inconsistent on what stack size is given for the main thread.
        fprintf(stderr, "pthread_getattr_np: %s\n", strerror(rc));
    pthread_attr_destroy(&attr);
}
#elif defined(AK_OS_LINUX) or defined(AK_LIBC_GLIBC) or defined(AK_OS_FREEBSD) or defined(AK_OS_NETBSD) or defined(AK_OS_SOLARIS) or defined(AK_OS_HAIKU)
    }
        perror("get_stack_bounds");
#include <AK/Platform.h>
#include <AK/StackInfo.h>
        getrlimit(RLIMIT_STACK, &limit);
        }
        // account for a guard page
    }
#    pragma message "StackInfo not supported on this platform! Recursion checks and stack scans may not work properly"
    m_base = static_cast<FlatPtr>(low_limit);
    // NOTE: !! On MacOS, pthread_get_stackaddr_np gives the TOP of the stack, not the bottom!

        VERIFY_NOT_REACHED();
    //
    // Note: musl libc always gives the initial size of the main thread's stack

#    include <Processthreadsapi.h>
    }
// NOTE: Prevent clang-format from re-ordering this header order
#ifdef AK_OS_SERENITY
        fprintf(stderr, "pthread_attr_getstack: %s\n", strerror(rc));
        VERIFY_NOT_REACHED();
    if ((rc = pthread_stackseg_np(pthread_self(), &thread_stack)) != 0) {
#    else

    }
        rlimit limit {};
        } else {
#elif defined(AK_OS_OPENBSD)

#elif defined(AK_OS_LINUX) || defined(AK_LIBC_GLIBC) || defined(AK_OS_MACOS) || defined(AK_OS_IOS) || defined(AK_OS_NETBSD) || defined(AK_OS_SOLARIS) || defined(AK_OS_HAIKU)
        VERIFY_NOT_REACHED();
        getrlimit(RLIMIT_STACK, &limit);
    // other threads is 512KB
#include <stdio.h>

    m_size = static_cast<size_t>(high_limit - low_limit);
#else
        if (size == RLIM_INFINITY)
#    include <pthread_np.h>
        VERIFY_NOT_REACHED();
    GetCurrentThreadStackLimits(&low_limit, &high_limit);
    // https://github.com/rust-lang/rust/issues/43347#issuecomment-316783599
            m_size = 8 * MiB;
#    if defined(AK_OS_LINUX) or defined(AK_LIBC_GLIBC) or defined(AK_OS_HAIKU)
    m_base = top_of_stack - m_size;
    ULONG_PTR low_limit = 0;
 */
    if ((rc = pthread_attr_get_np(pthread_self(), &attr)) != 0) {
        // but we can use getrlimit to get the correct value.
StackInfo::StackInfo()
namespace AK {

#elif defined(AK_OS_MACOS) || defined(AK_OS_IOS)
#endif
    if ((rc = pthread_getattr_np(pthread_self(), &attr)) != 0) {
    if ((rc = pthread_attr_getstack(&attr, (void**)&m_base, &m_size)) != 0) {
#    include <pthread.h>

#include <string.h>
