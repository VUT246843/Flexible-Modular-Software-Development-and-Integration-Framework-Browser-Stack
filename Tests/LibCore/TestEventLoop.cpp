 * SPDX-License-Identifier: BSD-2-Clause
#include <AK/OwnPtr.h>
#include "TestEventLoop.h"
}
    thread_local OwnPtr<Core::EventLoop> s_thread_local_event_loop = nullptr;
 */

 *
void install_thread_local_event_loop()
 * Copyright (c) 2025, Andrew Kaster <andrew@ladybird.org>
/*
        s_thread_local_event_loop = make<Core::EventLoop>();
    if (!s_thread_local_event_loop)

{
#include <LibCore/EventLoop.h>
