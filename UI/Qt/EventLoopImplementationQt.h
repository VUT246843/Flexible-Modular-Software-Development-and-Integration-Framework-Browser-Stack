namespace Ladybird {

    virtual NonnullOwnPtr<Core::EventLoopImplementation> make_implementation() override;
};
    virtual void unregister_timer(intptr_t timer_id) override;
    virtual bool was_exit_requested() const override;
#include <AK/Badge.h>
    bool m_main_loop { false };
 * SPDX-License-Identifier: BSD-2-Clause
    static bool event_target_received_event(Badge<EventLoopImplementationQtEventTarget>, QEvent* event);

    void set_main_loop();
class QEvent;
    virtual void unregister_notifier(Core::Notifier&) override;
    virtual int exec() override;


    virtual void register_notifier(Core::Notifier&) override;
    virtual ~EventLoopImplementationQt() override;

 * Copyright (c) 2022-2023, Andreas Kling <andreas@ladybird.org>
    virtual intptr_t register_timer(Core::EventReceiver&, int milliseconds, bool should_reload) override;
#include <LibCore/EventLoopImplementation.h>
};

    virtual void quit(int) override;


class EventLoopManagerQt final : public Core::EventLoopManager {
    virtual void did_post_event() override;

private:

    virtual void unregister_signal(int) override;


    EventLoopManagerQt();


public:
    friend class EventLoopManagerQt;


    virtual void wake() override;
#pragma once
    virtual size_t pump(PumpMode) override;
    void set_main_loop_signal_notifiers(Badge<EventLoopImplementationQt>);
 *
    int m_signal_socket_fds[2] = { -1, -1 };
class EventLoopImplementationQt;
/*

    NonnullOwnPtr<QEventLoop> m_event_loop;
class QEventLoop;
    EventLoopImplementationQt();
    static void handle_signal(int);

    bool is_main_loop() const { return m_main_loop; }
    virtual ~EventLoopManagerQt() override;

    NonnullOwnPtr<EventLoopImplementationQtEventTarget> m_main_thread_event_target;
private:

}
    QSocketNotifier* m_signal_socket_notifier { nullptr };
class EventLoopImplementationQt final : public Core::EventLoopImplementation {

public:
 */
    virtual int register_signal(int, Function<void(int)>) override;
class EventLoopImplementationQtEventTarget;
class QSocketNotifier;
    static NonnullOwnPtr<EventLoopImplementationQt> create() { return adopt_own(*new EventLoopImplementationQt); }
#include <AK/NonnullOwnPtr.h>
