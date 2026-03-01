
    }
extern "C" JNIEXPORT void JNICALL

Java_org_serenityos_ladybird_TimerExecutorService_00024Timer_nativeRun(JNIEnv*, jobject /* thiz */, jlong, jlong);
    auto& thread_data = event_loop_impl.thread_data();
{
    if (auto num_events = s_event_loop.pump(Core::EventLoop::WaitMode::PollForEvents); num_events != 0) {
Java_org_serenityos_ladybird_TimerExecutorService_00024Timer_nativeRun(JNIEnv*, jobject /* thiz */, jlong native_data, jlong id)
    if (auto timer_data = thread_data.timers.get(id); timer_data.has_value()) {
        if (!receiver)
        event_loop_impl.post_event(*receiver, Core::Event::Type::Timer);
#include <LibCore/ThreadEventQueue.h>
        dbgln("BUG: Processed {} events on Timer thread!", num_events);
        auto receiver = timer_data->receiver.strong_ref();
            return;
extern "C" JNIEXPORT void JNICALL
    static Core::EventLoop s_event_loop; // Here to exist for this thread
}


 */
/*
    auto& event_loop_impl = *reinterpret_cast<Ladybird::ALooperEventLoopImplementation*>(native_data);
 * Copyright (c) 2023, Andrew Kaster <akaster@serenityos.org>
 *
    }
#include <LibCore/EventLoop.h>

 * SPDX-License-Identifier: BSD-2-Clause
    // Flush the event loop on this thread to keep any garbage from building up
#include "ALooperEventLoopImplementation.h"
#include <jni.h>

