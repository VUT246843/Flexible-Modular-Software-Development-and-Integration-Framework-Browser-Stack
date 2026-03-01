#include <AK/WeakPtr.h>

    Core::ThreadEventQueue* thread_queue = nullptr;
 * Copyright (c) 2023, Andrew Kaster <akaster@serenityos.org>

    HashMap<long, TimerData> timers;
struct EventLoopThreadData {
};
    jclass m_timer_class { nullptr };
private:
};
    ALooper* m_event_loop { nullptr };
    virtual NonnullOwnPtr<Core::EventLoopImplementation> make_implementation() override;
#include <AK/NonnullOwnPtr.h>
#pragma once


    Function<void()> on_did_post_event;

    Atomic<bool> m_exit_requested { false };
    virtual size_t pump(PumpMode) override;
    ALooper* m_main_looper { nullptr };
    virtual void wake() override;
#include <LibCore/EventLoopImplementation.h>
    ALooperEventLoopImplementation();
    jobject m_timer_service { nullptr };

    int m_pipe[2] = {};
    WeakPtr<Core::EventReceiver> receiver;

}

    int m_exit_code { 0 };


    jmethodID m_timer_constructor { nullptr };
    static NonnullOwnPtr<ALooperEventLoopImplementation> create() { return adopt_own(*new ALooperEventLoopImplementation); }
    virtual ~ALooperEventLoopImplementation() override;
    virtual void register_notifier(Core::Notifier&) override;


};
    ALooperEventLoopManager(jobject timer_service);
    virtual int register_signal(int, Function<void(int)>) override { return 0; }

    static EventLoopThreadData& the();
 *
namespace Ladybird {
struct TimerData {

    void register_notifier(Core::Notifier&);
class ALooperEventLoopManager : public Core::EventLoopManager {
    virtual bool was_exit_requested() const override { return false; }

    virtual int exec() override;
    virtual void unregister_notifier(Core::Notifier&) override;
    HashTable<Core::Notifier*> notifiers;
    jmethodID m_unregister_timer { nullptr };

    virtual ~ALooperEventLoopManager() override;
    virtual void did_post_event() override;
#include <AK/HashMap.h>
    virtual void unregister_timer(intptr_t timer_id) override;

    jmethodID m_register_timer { nullptr };
/*

#include <AK/Atomic.h>
    virtual void unregister_signal(int) override { }
    EventLoopThreadData* m_thread_data { nullptr };
    // FIXME: These APIs only exist for obscure use-cases inside SerenityOS. Try to get rid of them.
 */
public:
private:




    virtual void quit(int) override;
    virtual intptr_t register_timer(Core::EventReceiver&, int milliseconds, bool should_reload) override;
public:
    friend class ALooperEventLoopManager;
 * SPDX-License-Identifier: BSD-2-Clause
};
    EventLoopThreadData& thread_data();
    void unregister_notifier(Core::Notifier&);


#include <jni.h>
class ALooperEventLoopImplementation : public Core::EventLoopImplementation {
extern "C" struct ALooper;
