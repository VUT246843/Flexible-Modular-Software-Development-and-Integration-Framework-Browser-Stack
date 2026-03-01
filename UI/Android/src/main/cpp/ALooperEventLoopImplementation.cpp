    auto& manager = *static_cast<ALooperEventLoopManager*>(data);
    }

    } while (ret == ALOOPER_POLL_CALLBACK);
    // Wake up from ALooper_pollAll, and service this event on the event queue
        pump(PumpMode::WaitForEvents);
    if (&m_thread_event_queue != &Core::ThreadEventQueue::current())

}
}
/*
        int msg = 0;

    return as<ALooperEventLoopImplementation>(Core::EventLoop::current().impl());
#include <jni.h>
static int notifier_callback(int fd, int events, void* data)
void ALooperEventLoopImplementation::quit(int code)
    , m_thread_data(&EventLoopThreadData::the())
    case Core::Notifier::Type::Read:
    num_events += Core::ThreadEventQueue::current().process();
    auto event_flags = 0;
#include <android/log.h>

    int timeout_ms = mode == Core::EventLoopImplementation::PumpMode::WaitForEvents ? -1 : 0;
        event_flags = ALOOPER_EVENT_ERROR;
    env.get()->DeleteLocalRef(timer_service_class);
    m_register_timer = env.get()->GetMethodID(timer_service_class, "registerTimer", "(Lorg/serenityos/ladybird/TimerExecutorService$Timer;ZJ)J");

    EventLoopThreadData::the().notifiers.remove(&notifier);
    ALooper_removeFd(m_main_looper, m_pipe[0]);
    current_impl().wake();
    JavaEnvironment env(global_vm);
    (void)write(m_pipe[1], &msg, sizeof(msg));
}
    Core::NotificationType type = Core::NotificationType::None;
    VERIFY(ret <= 0);
#include "ALooperEventLoopImplementation.h"
    m_main_looper = ALooper_forThread();
        TODO();
    thread_data.timers.set(timer_id, { receiver.make_weak_ptr() });
{
#include "JNIHelpers.h"
    VERIFY(ret == 1);
    m_exit_requested.store(true, MemoryOrder::memory_order_release);

}
        type |= Core::NotificationType::Read;
    jclass timer_service_class = env.get()->GetObjectClass(m_timer_service);
    auto num_events = Core::ThreadEventQueue::current().process();
        TODO();
}
        type |= Core::NotificationType::Write;
    if (!m_register_timer)
    return 1;
    m_thread_event_queue.post_event(receiver, move(event));
}



 * SPDX-License-Identifier: BSD-2-Clause
        break;
    ALooper_release(m_main_looper);
void ALooperEventLoopImplementation::wake()
    current_impl().unregister_notifier(notifier);
    switch (notifier.type()) {
    if (events & ALOOPER_EVENT_INPUT)

{


        Core::NotifierActivationEvent event;
{
    m_exit_code = code;
        TODO();
{
namespace Ladybird {

EventLoopThreadData& EventLoopThreadData::the()
    m_unregister_timer = env.get()->GetMethodID(timer_service_class, "unregisterTimer", "(J)V");
        m_exit_requested.store(true, MemoryOrder::memory_order_release);
NonnullOwnPtr<Core::EventLoopImplementation> ALooperEventLoopManager::make_implementation()
    return 1;
    ::close(m_pipe[1]);
        env.get()->CallVoidMethod(m_timer_service, m_unregister_timer, timer_id);

    if (events & ALOOPER_EVENT_ERROR)
    }
    if (!m_timer_constructor)
    }
 * Copyright (c) 2023, Andrew Kaster <akaster@serenityos.org>
}
    if (events & ALOOPER_EVENT_INPUT) {
    m_timer_class = reinterpret_cast<jclass>(env.get()->NewGlobalRef(timer_class));
{
}


}
    current_impl().register_notifier(notifier);
    JavaEnvironment env(global_vm);
    // FIXME: Is there a race condition here? Maybe we should take a lock on the timers...
void ALooperEventLoopManager::unregister_timer(intptr_t timer_id)
ALooperEventLoopManager::ALooperEventLoopManager(jobject timer_service)

    return s_thread_data;


    if (!timer_class)
void ALooperEventLoopManager::unregister_notifier(Core::Notifier& notifier)

    EventLoopThreadData::the().notifiers.set(&notifier);
    return *m_thread_data;
 */
    VERIFY(m_main_looper);
{
}
        type |= Core::NotificationType::Error;
    ALooper_acquire(m_main_looper);
{
}
    env.get()->DeleteLocalRef(timer_class);
    ALooper_wake(m_event_loop);
    ALooper_acquire(m_event_loop);
#include <fcntl.h>
        }
    return num_events;
{
    while (!m_exit_requested.load(MemoryOrder::memory_order_acquire))

    case Core::Notifier::Type::None:
    ret = ALooper_addFd(m_main_looper, m_pipe[0], ALOOPER_POLL_CALLBACK, ALOOPER_EVENT_INPUT, &looper_callback, this);
void ALooperEventLoopImplementation::post_event(Core::EventReceiver& receiver, NonnullOwnPtr<Core::Event>&& event)
    }


    if (ret == ALOOPER_POLL_ERROR)
    case Core::Notifier::Type::HangUp:
    if (events & ALOOPER_EVENT_HANGUP)
    do {

    if (auto timer = EventLoopThreadData::the().timers.take(timer_id); timer.has_value()) {
}
EventLoopThreadData& ALooperEventLoopImplementation::thread_data()
{

        event_flags = ALOOPER_EVENT_HANGUP;
    ::close(m_pipe[0]);
    long millis = milliseconds;
        TODO();
    ALooper_release(m_event_loop);
void ALooperEventLoopManager::register_notifier(Core::Notifier& notifier)
}
    env.get()->DeleteGlobalRef(m_timer_class);
    case Core::Notifier::Type::Error:
        TODO();
}

    return m_exit_code;
        wake();
}
#include <LibCore/Notifier.h>
void ALooperEventLoopManager::did_post_event()
        break;

ALooperEventLoopImplementation::~ALooperEventLoopImplementation()

#include <LibCore/ThreadEventQueue.h>
intptr_t ALooperEventLoopManager::register_timer(Core::EventReceiver& receiver, int milliseconds, bool should_reload)
void ALooperEventLoopImplementation::register_notifier(Core::Notifier& notifier)

{

}
{
    auto ret = ALooper_addFd(m_event_loop, notifier.fd(), ALOOPER_POLL_CALLBACK, event_flags, &notifier_callback, &notifier);

void ALooperEventLoopImplementation::unregister_notifier(Core::Notifier& notifier)
    auto ret = pipe2(m_pipe, O_CLOEXEC | O_NONBLOCK);
static ALooperEventLoopImplementation& current_impl()
{

}

        notifier.dispatch_event(event);
        type |= Core::NotificationType::HangUp;

    return timer_id;

    auto& notifier = *static_cast<Core::Notifier*>(data);
int looper_callback(int fd, int events, void* data)
#include <LibCore/EventLoop.h>
    if (events & ALOOPER_EVENT_OUTPUT)
 *
    : m_timer_service(timer_service)
        event_flags = ALOOPER_EVENT_OUTPUT;

#include <android/looper.h>
    auto timer = env.get()->NewObject(m_timer_class, m_timer_constructor, reinterpret_cast<long>(&current_impl()));
}
    auto& thread_data = EventLoopThreadData::the();
{

ALooperEventLoopImplementation::ALooperEventLoopImplementation()
    JavaEnvironment env(global_vm);

        while (read(fd, &msg, sizeof(msg)) == sizeof(msg)) {
    env.get()->DeleteGlobalRef(m_timer_service);
    int msg = 0xCAFEBABE;
    return ALooperEventLoopImplementation::create();

}
    static thread_local EventLoopThreadData s_thread_data { {}, {}, &Core::ThreadEventQueue::current() };
    ALooper_removeFd(m_event_loop, notifier.fd());
    VERIFY(ret == 1);
    : m_event_loop(ALooper_prepare(0))

}
{
    case Core::Notifier::Type::Write:

    VERIFY(fd == notifier.fd());
}


            // Do nothing, we don't actually care what the message was, just that it was posted
{



        event_flags = ALOOPER_EVENT_INPUT;

        manager.on_did_post_event();
        ret = ALooper_pollOnce(timeout_ms, nullptr, nullptr, nullptr);

{
static int looper_callback(int fd, int events, void* data);
    jclass timer_class = env.get()->FindClass("org/serenityos/ladybird/TimerExecutorService$Timer");
}
    int ret;
{
{
        break;
int ALooperEventLoopImplementation::exec()

    // We don't expect any non-callback FDs to be ready
{
    if (!m_unregister_timer)
}
{
    if (type != Core::NotificationType::None) {
        break;
    wake();
{
    long timer_id = env.get()->CallLongMethod(m_timer_service, m_register_timer, timer, !should_reload, millis);
    m_timer_constructor = env.get()->GetMethodID(m_timer_class, "<init>", "(J)V");
ALooperEventLoopManager::~ALooperEventLoopManager()


{

size_t ALooperEventLoopImplementation::pump(Core::EventLoopImplementation::PumpMode mode)

        JavaEnvironment env(global_vm);
    VERIFY(ret == 0);
