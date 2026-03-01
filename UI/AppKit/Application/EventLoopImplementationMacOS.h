
namespace Ladybird {
}

    EventLoopImplementationMacOS();
#pragma once
    static NonnullOwnPtr<EventLoopImplementationMacOS> create();

};
    virtual bool was_exit_requested() const override;
    virtual size_t pump(PumpMode) override;

    virtual void did_post_event() override;

 */
    virtual NonnullOwnPtr<Core::EventLoopImplementation> make_implementation() override;


    struct Impl;


/*
#include <LibCore/EventLoopImplementation.h>
#include <AK/NonnullOwnPtr.h>
    virtual void register_notifier(Core::Notifier&) override;
    virtual int exec() override;
    virtual void deferred_invoke(Function<void()>&&) override;
private:
class EventLoopImplementationMacOS final : public Core::EventLoopImplementation {
    //        interact with. When we need multiple event loops, or an event loop that isn't the
    virtual ~EventLoopImplementationMacOS() override;
    virtual void quit(int) override;
};
    virtual int register_signal(int, Function<void(int)>) override;

    virtual void unregister_notifier(Core::Notifier&) override;

 *

    //        NSApp loop, we will need to create our own CFRunLoop.
    virtual intptr_t register_timer(Core::EventReceiver&, int interval_milliseconds, bool should_reload) override;
    virtual void unregister_timer(intptr_t timer_id) override;
#include <AK/Function.h>

    int m_exit_code { 0 };
 * Copyright (c) 2023-2025, Tim Flynn <trflynn89@ladybird.org>
    NonnullOwnPtr<Impl> m_impl;


public:
 * SPDX-License-Identifier: BSD-2-Clause
    // FIXME: This currently only manages the main NSApp event loop, as that is all we currently
    virtual void unregister_signal(int) override;
public:
    virtual void wake() override;
class EventLoopManagerMacOS final : public Core::EventLoopManager {
