    static constexpr bool equals(pthread_t a, pthread_t b)
            }
void EventLoopManagerQt::set_main_loop_signal_notifiers(Badge<EventLoopImplementationQt>)
    AK_MAKE_NONCOPYABLE(SignalHandlers);

    if (!m_handlers_pending.is_empty()) {
    {
    }

        auto& handlers = *h.value;
}
    delete m_signal_socket_notifier;
            if (nread >= 0)

    AK_MAKE_NONMOVABLE(SignalHandlers);
    }
    }
    m_main_loop = true;
    bool is_empty() const
    }
{
#include <LibThreading/RWLock.h>
            return true;

    int add(Function<void(int)>&& handler);
void EventLoopManagerQt::unregister_signal(int handler_id)

    auto& info = *signals_info();
        dispatch_signal(signal_number);
    }

    else
    auto socket_notifier = make<QSocketNotifier>(notifier.fd(), type);
        : QEvent(type)

#include <LibCore/EventReceiver.h>
    default:
#include <AK/HashMap.h>
    int id = ++signals_info()->next_signal_id; // TODO: worry about wrapping and duplicates?
        return true;
{
        int signal_number = {};
    {
#include <QTimer>
}
        if (it != m_handlers.end()) {


{
    if (is_main_loop())
    QSocketNotifier::Type type;
    auto timer = new QTimer;
    delete timer;
    }

int EventLoopManagerQt::register_signal(int signal_number, Function<void(int)> handler)
        }
    }
    auto& info = *signals_info();
        // This allows a handler to unregister/register while the handlers
    bool remove(int handler_id);
{
    else
    VERIFY(handler_id != 0);
    auto& event_loop_manager = static_cast<EventLoopManagerQt&>(Core::EventLoopManager::the());

        static auto const type = static_cast<QEvent::Type>(QEvent::registerEventType());
}
    {

    }
    auto qt_mode = mode == PumpMode::WaitForEvents ? QEventLoop::WaitForMoreEvents : QEventLoop::AllEvents;
        Threading::MutexLocker locker(thread_data.mutex);

        return s_thread_data.get(thread_id).value_or(nullptr);

void EventLoopImplementationQt::wake()
        }
        return;
    Threading::MutexLocker locker(thread_data->mutex);
struct Traits<pthread_t> : public DefaultTraits<pthread_t> {
#include <QSocketNotifier>

            errno = 0;
}
    ~ThreadData()
        break;
struct SignalHandlersInfo {
                    return false; // a deletion is pending
template<>
            return true;

{
    int m_signal_number;
}
    auto* timer = bit_cast<QTimer*>(timer_id);
        ssize_t nread;

    }
#include <QThread>

public:
        info.signal_handlers.set(signal_number, move(signal_handlers));
    if (event->type() == QtEventLoopManagerEvent::process_event_queue_event_type()) {
namespace AK {
}
    ::close(m_signal_socket_fds[1]);
EventLoopManagerQt::~EventLoopManagerQt()

    }
void EventLoopManagerQt::unregister_timer(intptr_t timer_id)
static thread_local OwnPtr<ThreadData> s_this_thread_data;
{

                return false; // already was marked as deleted
    switch (notifier.type()) {
#endif
{
            s_this_thread_data = make<ThreadData>();
    }

    HashMap<int, Function<void(int)>> m_handlers;
}
        info.signal_handlers.remove(remove_signal_number);
        break;
        return type;
        m_event_loop->wakeUp();
    timer->setTimerType(Qt::PreciseTimer);
    {
            for (auto const& handler : m_handlers_pending) {
    void dispatch();
        // Apply pending adds/removes
EventLoopImplementationQt::~EventLoopImplementationQt() = default;
        QCoreApplication::processEvents(qt_mode);
    for (auto& h : info.signal_handlers) {
    static ThreadData& the()
                auto result = m_handlers.set(handler.key, move(handler.value));
 *
};
            if (!it->value)
        // Make sure we bump the ref count while dispatching the handlers!
        return false;
}
{
        } while (errno == EINTR);
    QObject::connect(timer, &QTimer::timeout, [weak_object = move(weak_object)] {
    {
    if (handlers == info.signal_handlers.end()) {
        auto object = weak_object.strong_ref();
bool EventLoopImplementationQt::was_exit_requested() const
#include <QEvent>
        do {
void EventLoopManagerQt::handle_signal(int signal_number)
namespace Ladybird {
#include <LibCore/Event.h>

        auto& thread_data = ThreadData::the();
                    return false; // an add is pending
            }
    bool m_calling_handlers { false };
        thread_data.notifiers.set(&notifier, move(socket_notifier));
    object.dispatch_event(event);
        auto signal_handlers = adopt_ref(*new SignalHandlers(signal_number, EventLoopManagerQt::handle_signal));

}
int EventLoopImplementationQt::exec()
    } else {
        m_handlers_pending.clear();
}
NonnullOwnPtr<Core::EventLoopImplementation> EventLoopManagerQt::make_implementation()
        if (!object)
            if (handlers.is_empty())
    timer->setInterval(milliseconds);
    static QEvent::Type process_event_queue_event_type()
        }

    });
    });
static Singleton<SignalHandlersInfo> s_signals;
    notifier.dispatch_event(event);
SignalHandlers::~SignalHandlers()

    HashMap<Core::Notifier*, NonnullOwnPtr<QSocketNotifier>> notifiers;
            s_thread_data.set(s_thread_id.value(), s_this_thread_data.ptr());
{
    int next_signal_id { 0 };
        if (it != m_handlers_pending.end()) {
{
        it = m_handlers_pending.find(handler_id);
        return handler_id;
    return false;
        return QCoreApplication::closingDown();

        QCoreApplication::exit(code);
#include <LibCore/System.h>
#include <QEventLoop>
        m_handlers_pending.set(id, move(handler));
    if (!is_main_loop())
}
{


}
intptr_t EventLoopManagerQt::register_timer(Core::EventReceiver& object, int milliseconds, bool should_reload)
}
    ::close(m_signal_socket_fds[0]);
static thread_local Optional<pthread_t> s_thread_id;
#include <QCoreApplication>
            s_thread_id = pthread_self();
    notifier.set_owner_thread(s_thread_id.value());
{
public:
    bool have(int handler_id) const

    }

    timer->start();

        auto* deleted_notifier_ptr = deleted_notifier.ptr();
    HashMap<int, NonnullRefPtr<SignalHandlers>> signal_handlers;
        for (auto& handler : m_handlers_pending) {
        }
    SignalHandlers(int signal_number, void (*handle_signal)(int));
        s_thread_data.remove(s_thread_id.value());
        return Traits<intptr_t>::equals(reinterpret_cast<intptr_t>(a.p), reinterpret_cast<intptr_t>(b.p));
{

    : m_signal_number(signal_number)
}
    timer->setSingleShot(!should_reload);
#if defined(AK_OS_WINDOWS)
void EventLoopManagerQt::did_post_event()
    static ThreadData* for_thread(pthread_t thread_id)
        return m_handlers.is_empty();
EventLoopImplementationQt::EventLoopImplementationQt()
 */
        if (!s_this_thread_data) {
    QObject::connect(socket_notifier, &QSocketNotifier::activated, [weak_notifier = notifier.make_weak_ptr()] {
void EventLoopImplementationQt::set_main_loop()
    {
#include <AK/Singleton.h>
static void dispatch_signal(int signal_number)
bool SignalHandlers::remove(int handler_id)
};
            m_handlers_pending.set(handler_id, {});
{
}
        type = QSocketNotifier::Write;
    {
                VERIFY(result == AK::HashSetResult::InsertedNewEntry);

    void (*m_original_handler)(int);

    [[maybe_unused]] auto _ = ::write(that.m_signal_socket_fds[1], &signal_number, sizeof(signal_number));
{
        Threading::RWLockLocker<Threading::LockMode::Read> locker(s_thread_data_lock);
    else
        if (!weak_notifier)

    for (auto& handler : m_handlers)
    int remove_signal_number = 0;
    // https://gcc.gnu.org/bugzilla/show_bug.cgi?id=66425
{
    if (m_calling_handlers)
    ~SignalHandlers();
            it->value = nullptr;
    Core::NotifierActivationEvent event;
{
    }
    {
    }
class SignalHandlers : public RefCounted<SignalHandlers> {

        m_event_loop->processEvents(qt_mode);
    if (is_main_loop())
        VERIFY(nread == sizeof(signal_number));
        m_event_loop->exit(code);
    // Apparently warn_unused_result ignoring (void) casts is a feature
{
        }
    });
                remove_signal_number = handlers.m_signal_number;
        if (m_calling_handlers) {
SignalHandlers::SignalHandlers(int signal_number, void (*handle_signal)(int))
{
    HashMap<int, Function<void(int)>> m_handlers_pending;
    case Core::Notifier::Type::Write:

 * Copyright (c) 2022-2023, Andreas Kling <andreas@ladybird.org>
    auto handlers = info.signal_handlers.find(signal_number);
{
            nread = read(this->m_signal_socket_fds[0], &signal_number, sizeof(signal_number));
        qt_notifier_activated(static_cast<Core::Notifier&>(*weak_notifier));
#include <LibCore/Notifier.h>

};
{
    {

            break;
#include <LibCore/SocketAddress.h>
    return bit_cast<intptr_t>(timer);
    if (QThread::currentThread() != deleted_notifier->thread()) {
#include <UI/Qt/EventLoopImplementationQtEventTarget.h>
{
            Threading::RWLockLocker<Threading::LockMode::Write> locker(s_thread_data_lock);
static void qt_notifier_activated(Core::Notifier& notifier)
}
    Threading::Mutex mutex;
    QObject::connect(m_signal_socket_notifier, &QSocketNotifier::activated, [this] {
void EventLoopImplementationQt::quit(int code)
        auto it = m_handlers.find(handler_id);
        return Traits<intptr_t>::hash(reinterpret_cast<intptr_t>(thread_id.p));
    return m_handlers.remove(handler_id);
    (void)::signal(m_signal_number, m_original_handler);
    Core::TimerEvent event;
        TODO();
    m_signal_socket_notifier->setEnabled(true);
}
        Threading::RWLockLocker<Threading::LockMode::Write> locker(s_thread_data_lock);
};
{
    TemporaryChange change(m_calling_handlers, true);
static HashMap<pthread_t, ThreadData*> s_thread_data;
    }
    static unsigned hash(pthread_t thread_id)
static Threading::RWLock s_thread_data_lock;
#include <LibThreading/Mutex.h>

            }

#include <AK/IDAllocator.h>
                if (handler.value)
    {
        if (handlers.remove(handler_id)) {

        // are being called!
    if (remove_signal_number != 0)
        }
        return QCoreApplication::exec();
    VERIFY(handler_id != 0);
        handler.value(m_signal_number);
    return id;

    return s_signals.ptr();
void EventLoopManagerQt::unregister_notifier(Core::Notifier& notifier)
}
            } else {
    auto weak_object = object.make_weak_ptr();
}
/*
        if (m_calling_handlers) {
    return adopt_own(*new EventLoopImplementationQt);
class QtEventLoopManagerEvent final : public QEvent {
    if (m_calling_handlers) {
    auto handlers = info.signal_handlers.find(signal_number);
}


    QCoreApplication::postEvent(m_main_thread_event_target.ptr(), new QtEventLoopManagerEvent(QtEventLoopManagerEvent::process_event_queue_event_type()));
    auto* thread_data = ThreadData::for_thread(notifier.owner_thread());
}
{
    auto result = Core::ThreadEventQueue::current().process();
 * SPDX-License-Identifier: BSD-2-Clause
};
    return !m_event_loop->isRunning();
        Core::ThreadEventQueue::current().process();
    MUST(Core::System::socketpair(AF_LOCAL, SOCK_STREAM, 0, m_signal_socket_fds));
size_t EventLoopImplementationQt::pump(PumpMode mode)
    VERIFY(signal_number != 0);
                m_handlers.remove(handler.key);

    }
            return;
}
    : m_main_thread_event_target(make<EventLoopImplementationQtEventTarget>())
        return m_handlers.contains(handler_id);
struct ThreadData {
                break;
static SignalHandlersInfo* signals_info()
        if (!s_thread_id.has_value())
int SignalHandlers::add(Function<void(int)>&& handler)
{
        m_handlers.set(id, move(handler));
    , m_original_handler(signal(signal_number, handle_signal))
void EventLoopManagerQt::register_notifier(Core::Notifier& notifier)
void SignalHandlers::dispatch()
        auto handler_id = signal_handlers->add(move(handler));
}
    return m_event_loop->exec();
    if (!thread_data)
    }
#include <UI/Qt/EventLoopImplementationQt.h>
#include <LibCore/ThreadEventQueue.h>
            if (it != m_handlers_pending.end()) {
        handler->dispatch();
        auto handler = handlers->value;
            if (handler.value) {
{
    result += Core::ThreadEventQueue::current().process();
}

}
{

        type = QSocketNotifier::Read;
        }
            auto it = m_handlers_pending.find(handler_id);
    if (handlers != info.signal_handlers.end()) {
}
#include <AK/TemporaryChange.h>
    auto& info = *signals_info();
}

}
    QtEventLoopManagerEvent(QEvent::Type type)

static void qt_timer_fired(Core::EventReceiver& object)
    : m_event_loop(make<QEventLoop>())
bool EventLoopManagerQt::event_target_received_event(Badge<EventLoopImplementationQtEventTarget>, QEvent* event)

{
    if (is_main_loop())
struct ThreadData;

EventLoopManagerQt::EventLoopManagerQt()

    event_loop_manager.set_main_loop_signal_notifiers({});
            return;
    m_signal_socket_notifier = new QSocketNotifier(m_signal_socket_fds[0], QSocketNotifier::Read);
}
    if (is_main_loop())
    }
        return *s_this_thread_data;
    auto& that = static_cast<EventLoopManagerQt&>(Core::EventLoopManager::the());
    auto deleted_notifier = thread_data->notifiers.take(&notifier).release_value();
        return handlers->value->add(move(handler));
{
    case Core::Notifier::Type::Read:
}
        qt_timer_fired(*object);

    return result;
}
            // Mark pending remove
        QMetaObject::invokeMethod(deleted_notifier_ptr, [deleted_notifier = move(deleted_notifier)] { }, Qt::QueuedConnection);

                if (!it->value)
