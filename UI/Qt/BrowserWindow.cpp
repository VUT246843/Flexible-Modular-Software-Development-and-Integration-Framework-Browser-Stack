{
}
                device_pixel_ratio_changed(devicePixelRatio());
    auto const& browser_options = WebView::Application::browser_options();
    }
    if (!Settings::the()->show_menubar())
}
}

    quit_action->setShortcuts(QKeySequence::keyBindings(QKeySequence::StandardKey::Quit));
#include <QMouseEvent>
{
    show();
    connect(disable_button, &QPushButton::clicked, this, []() {
void BrowserWindow::changeEvent(QEvent* event)
    m_tabs_container->setTabIcon(index, icon);
    // Display the button if the mouse is 1% from the top
        tab.set_url_is_hidden(true);
    view_menu->addAction(show_menubar);
            case Web::HTML::AudioPlayState::Paused:
    m_hamburger_menu->addAction(m_new_window_action);
}
    menuBar()->addMenu(inspect_menu);

    auto* inspect_menu = create_application_menu(*m_hamburger_menu, Application::the().inspect_menu());
}
{

    auto message = MUST(String::formatted("DevTools is enabled on port {}", WebView::Application::browser_options().devtools_port));
        return new_tab.view().handle();
#if QT_VERSION >= QT_VERSION_CHECK(6, 6, 0)
    auto* open_previous_tab_action = new QAction("Open &Previous Tab", this);
    static QIcon icon;
}

    }

    if (auto* button = m_tabs_container->tabBar()->tabButton(tab_index, QTabBar::LeftSide)) {
    menuBar()->addMenu(help_menu);
        new_child_tab(Web::HTML::ActivateTab::Yes, *parent_tab, AK::move(page_index));
    ASSERT(is_api_fullscreen());
{
        return;
        emit on_exit_fullscreen();
    open_file_action->setShortcut(QKeySequence(QKeySequence::StandardKey::Open));
    }
}
        setAttribute(Qt::WA_NativeWindow);
        close();

    }
        return style()->standardIcon(QStyle::SP_MediaVolumeMuted);



        Settings::the()->set_last_size(size());
void BrowserWindow::closeEvent(QCloseEvent* event)
void BrowserWindow::show_find_in_page()

void BrowserWindow::set_window_rect(Optional<Web::DevicePixels> x, Optional<Web::DevicePixels> y, Optional<Web::DevicePixels> width, Optional<Web::DevicePixels> height)

{

}
{
    }
        menuBar()->hide();
        width = 800;
    }
    auto find_previous_shortcuts = QKeySequence::keyBindings(QKeySequence::StandardKey::FindPrevious);
}

void FullscreenMode::entered_fullscreen()
            QObject::connect(m_current_screen, &QScreen::logicalDotsPerInchChanged, this, &BrowserWindow::device_pixel_ratio_changed);
 */
        next_index = m_tabs_container->count() - 1;
{


 * Copyright (c) 2022-2023, Andreas Kling <andreas@ladybird.org>




            if (m_refresh_rate != screen->refreshRate())
        }


#include <AK/TypeCasts.h>
        next_index = 0;
void BrowserWindow::enter_fullscreen()
    setContextMenuPolicy(Qt::PreventContextMenu);

#include <QTabBar>
    , m_is_popup_window(is_popup_window)
    QWidget::moveEvent(event);
    setStatusBar(nullptr);
    m_tabs_container->removeTab(index);
    if (activate_tab == Web::HTML::ActivateTab::Yes)

{
    view_menu->addSeparator();
{
            return;
        if (!browser_window)
    case Web::HTML::AudioPlayState::Playing:



        QPixmap pixmap;
    });
 * Copyright (c) 2024-2025, Sam Atkins <sam@ladybird.org>
        return create_new_tab(activate_tab);

    show_menubar->setChecked(Settings::the()->show_menubar());
            case Web::HTML::AudioPlayState::Playing:
            window.set_window_rect(hints.screen_x, hints.screen_y, hints.width, hints.height);
{


    else
    view_menu->addAction(open_previous_tab_action);

    // Let button float in place 3 * time it takes to animate it in place
    return QMainWindow::eventFilter(obj, event);
    QWidget::changeEvent(event);
    if (event->type() == QEvent::WindowStateChange) {
    setGeometry(x.value().value(), y.value().value(), width.value().value(), height.value().value());
    VERIFY_NOT_REACHED();
    });

        break;
}
}
            auto index = tab_index(tab);
    }
#include <QWindow>
        new QShortcut(QKeySequence(Qt::CTRL | static_cast<Qt::Key>(Qt::Key_1 + i)), this, [this, i] {
    qApp->installEventFilter(this);
    virtual void showEvent(QShowEvent*) override
    } else if (mouse_y > (threshold * 10) && m_exit_button->isVisible()) {
}

    setStyleSheet("background-color:rgb(55, 99, 129); color: white; padding: 10px; border-radius: 5px;");
        button->setToolTip(tool_tip_for_page_mute_state(*tab));
    edit_menu->addAction(m_find_in_page_action);
    menuBar()->addMenu(view_menu);
    });
}
    tab->view().on_new_web_view = [this, tab](auto activate_tab, Web::HTML::WebViewHints hints, Optional<u64> page_index) {
        if (m_window->tab_index(m_fullscreen_tab) != -1) {
    m_fullscreen_tab = nullptr;
    if (event->type() == QEvent::MouseButtonRelease) {
int BrowserWindow::tab_index(Tab* tab)
}
    if (is_api_fullscreen()) {
    QObject::connect(tab, &Tab::favicon_changed, this, &BrowserWindow::tab_favicon_changed);
{


    QObject::connect(&tab->view(), &WebContentView::urls_dropped, this, [this](auto& urls) {
    m_new_tab_button_toolbar->setIconSize(QSize(16, 16));
    m_find_in_page_action->setShortcuts(QKeySequence::keyBindings(QKeySequence::StandardKey::Find));
    m_debounce = true;
    open_previous_tab_action->setShortcut(QKeySequence(Qt::CTRL | Qt::Key_PageUp));
        setWindowTitle(QString("%1 - Ladybird").arg(title));
    QScreen* current_screen = screen();
        auto& tab = new_tab_from_url(WebView::Application::settings().new_tab_page_url(), Web::HTML::ActivateTab::Yes);
            m_tabs_container->tabBar()->setTabButton(index, position, nullptr);
        QObject::connect(m_current_screen, &QScreen::refreshRateChanged, this, &BrowserWindow::refresh_rate_changed);
}

    switch (tab.view().page_mute_state()) {
        maybe_animate_show_exit_button(mouse_event->pos());
    QObject::connect(close_current_tab_action, &QAction::triggered, this, &BrowserWindow::request_to_close_current_tab);
void BrowserWindow::tab_audio_play_state_changed(int index, Web::HTML::AudioPlayState play_state)
    auto* tab = as<Tab>(m_tabs_container->widget(index));
        QObject::connect(windowHandle(), &QWindow::screenChanged, this, [this](QScreen* screen) {

    }
    QObject::connect(open_next_tab_action, &QAction::triggered, this, &BrowserWindow::open_next_tab);
    m_tabs_container->setCurrentIndex(next_index);
#include <AK/RefPtr.h>

            m_current_tab->view().zoom_out();
    m_hamburger_menu->addSeparator();
    auto next_index = m_tabs_container->currentIndex() + 1;

    if (!height.has_value() || height.value() == 0)
#include <QWidget>
            m_tabs_container->setCurrentIndex(min(i, m_tabs_container->count() - 1));
void BrowserWindow::open_file()


    close_current_tab_action->setIcon(load_icon_from_uri("resource://icons/16x16/close-tab.png"sv));
    y = y.value_or(0);
void BrowserWindow::exit_fullscreen()
    m_hamburger_menu->addMenu(debug_menu);
    if (debounce()) {
}
            m_exit_button->animate_show();
    });
}
    m_hamburger_menu->addAction(quit_action);
            return;
    if (browser_options.devtools_port.has_value())
    m_hamburger_menu->addAction(open_file_action);
    if (QT_VERSION < QT_VERSION_CHECK(6, 6, 0) || QGuiApplication::platformName() != "wayland") {
    initialize_tab(tab);
        });


            QObject::disconnect(m_current_screen, &QScreen::logicalDotsPerInchChanged, nullptr, nullptr);
    using QMenu::QMenu;

    if (!m_current_tab)
#include <QAction>
    auto* debug_menu = create_application_menu(*m_hamburger_menu, Application::the().debug_menu());
    }
ExitFullscreenButton::ExitFullscreenButton(QWidget* parent)
    return *tab;
            if (m_current_tab)
    for (auto const& shortcut : find_previous_shortcuts)
        on_devtools_enabled();
                if (tab_index != -1) {
    m_new_window_action = new QAction("New &Window", this);
    file_menu->addAction(close_current_tab_action);
    m_new_tab_button_toolbar->setMovable(false);

    m_current_screen = screen();
    for (int i = 0; i <= 7; ++i) {

#include <UI/Qt/Application.h>
    auto* tab = new Tab(this);
                break;


    return QMainWindow::event(event);
        Settings::the()->set_is_maximized(isMaximized());
    QObject::connect(m_tabs_container, &QTabWidget::currentChanged, [this](int index) {
            QTimer::singleShot(button_animation_time() * 3, [this]() { m_debounce = false; });
    new QShortcut(QKeySequence(Qt::CTRL | Qt::Key_9), this, [this] {
    m_current_tab->show_find_in_page();
}
    return *m_fullscreen_mode;

    m_tabs_container->cornerWidget()->show();

    connect(m_fullscreen_mode, &FullscreenMode::on_exit_fullscreen, m_exit_button, &ExitFullscreenButton::hide);
    QTimer::singleShot(button_animation_time() * 3, [this]() { m_debounce = false; });
    m_exit_button = new ExitFullscreenButton { this };
    if (mouse_y <= threshold) {

    m_tabs_container->setTabToolTip(index, title);
{
    auto* view_menu = m_hamburger_menu->addMenu("&View");
#include <UI/Qt/TabBar.h>
    }
    case Web::HTML::AudioPlayState::Paused:
        m_tabs_container->setCurrentIndex(m_tabs_container->count() - 1);
{
    tab.navigate(url);
    m_window->enter_fullscreen();
        tab.view().set_device_pixel_ratio(m_device_pixel_ratio);

#include <QTimer>
{
        });
{
void BrowserWindow::definitely_close_tab(int index)
        if (m_tabs_container->count() <= 1)
    edit_menu->addSeparator();
        request_to_close_tab(index);
        QWindowStateChangeEvent* stateChangeEvent = static_cast<QWindowStateChangeEvent*>(event);

    if (m_current_tab == nullptr) {
    QObject::connect(quit_action, &QAction::triggered, this, &QMainWindow::close);
void BrowserWindow::on_devtools_enabled()
                    request_to_close_tab(tab_index);
 * Copyright (c) 2023, Linus Groh <linusg@serenityos.org>
}

        auto button_top_right = hamburger_button->mapToGlobal(hamburger_button->rect().bottomRight());
    for_each_tab([&](auto& tab) {
    return tab;
}
{
        if (windowState() & Qt::WindowFullScreen && !(stateChangeEvent->oldState() & Qt::WindowFullScreen)) {
        if (hints.popup) {
#include <UI/Qt/BrowserWindow.h>
            if (m_tabs_container->count() <= 1)
}
        m_tabs_container->tabBar()->setTabButton(index, position, button);

            if (m_device_pixel_ratio != devicePixelRatio())
    close_current_tab_action->setShortcuts(QKeySequence::keyBindings(QKeySequence::StandardKey::Close));
    auto& tab = create_new_tab(activate_tab);

class HamburgerMenu : public QMenu {
    QObject::deleteLater();
    auto* open_file_action = new QAction("&Open File...", this);
    tab->request_close();

            tab->view().toggle_page_mute_state();
    x = x.value_or(0);
    setCentralWidget(m_tabs_container);
#include <QInputDialog>
}
    if (m_tabs_container->count() <= 1)
    m_widget_animation->setEndValue(QPoint(destination_x, destination_y));
    QObject::connect(open_previous_tab_action, &QAction::triggered, this, &BrowserWindow::open_previous_tab);
        for (qsizetype i = 1; i < urls.size(); ++i)

    auto* edit_menu = m_hamburger_menu->addMenu("&Edit");
    if (event->type() == QEvent::DevicePixelRatioChange) {

{
    if (next_index >= m_tabs_container->count())

        icon = QIcon(pixmap);
    : QObject(window)
#include <UI/Qt/WebContentView.h>
    for_each_tab([this](auto& tab) {
    auto* file_menu = menuBar()->addMenu("&File");
    m_new_tab_button_toolbar->addAction(m_new_tab_action);
{
        return style()->standardIcon(QStyle::SP_MediaVolume);
    adjustSize();
{
 *
    m_hamburger_menu = new HamburgerMenu(this);
    QObject::connect(tab, &Tab::title_changed, this, &BrowserWindow::tab_title_changed);
{

void BrowserWindow::activate_tab(int index)
    edit_menu->addAction(create_application_action(*this, Application::the().select_all_action()));
                    return true;
    auto* disable_button = new QPushButton("Disable", this);
    auto* help_menu = m_hamburger_menu->addMenu("&Help");
    auto* quit_action = new QAction("&Quit", this);

        return;
    auto* tab = as<Tab>(m_tabs_container->widget(index));
FullscreenMode& BrowserWindow::fullscreen_mode()

#include <UI/Qt/StringUtils.h>
void BrowserWindow::refresh_rate_changed(qreal refresh_rate)
    auto* button = new TabBarButton(create_tvg_icon_with_theme_colors("close", palette()));
        }
{
}


    edit_menu->addSeparator();
    m_refresh_rate = m_current_screen->refreshRate();
{
            auto& window = Application::the().new_window({}, IsPopupWindow::Yes, tab, AK::move(page_index));

    auto next_index = m_tabs_container->currentIndex() - 1;
{
#include <UI/Qt/Icon.h>
{
        auto const* const mouse_event = static_cast<QMouseEvent*>(event);
    });
    m_widget_animation->start();
    initialize_tab(tab);
        exit();

        auto* current_tab = browser_window->current_tab();

{
}
        break;
    file_menu->addAction(m_new_window_action);
        pixmap.load(":/Icons/ladybird.png");
    m_find_in_page_action = new QAction("&Find in Page...", this);
{
    m_tabs_container->addTab(tab, "New Tab");
        else if (event->angleDelta().y() < 0)
    statusBar()->showMessage(qstring_from_ak_string(message));
    // NOTE: Qt uses ampersands for shortcut keys in tab titles, so we need to escape them.
    m_tabs_container->setTabText(index, title_escaped);
{
{
    m_tabs_container->setTabIcon(index, tab->favicon());
    if (activate_tab == Web::HTML::ActivateTab::Yes)
        MUST(WebView::Application::the().toggle_devtools_enabled());
    m_tabs_container->setCornerWidget(m_new_tab_button_toolbar, Qt::TopRightCorner);
    m_new_tab_button_toolbar->setStyleSheet("QToolBar { background: transparent; }");

                return;
        showNormal();
#include <QMessageBox>
    auto* tab = m_tabs_container->widget(index);
            QObject::connect(m_current_screen, &QScreen::refreshRateChanged, this, &BrowserWindow::refresh_rate_changed);
    showFullScreen();
Tab& BrowserWindow::new_tab_from_url(URL::URL const& url, Web::HTML::ActivateTab activate_tab)
    }
{
    tab->deleteLater();
    QObject::connect(m_tabs_container, &QTabWidget::tabCloseRequested, this, &BrowserWindow::request_to_close_tab);
    m_refresh_rate = refresh_rate;


    : QPushButton("Exit fullscreen", parent)
}
}

void BrowserWindow::resizeEvent(QResizeEvent* event)
    });

    QObject::connect(Settings::the(), &Settings::show_menubar_changed, this, [this](bool show_menubar) {
{
#include <UI/Qt/Settings.h>

            m_debounce = true;

            setWindowTitle(QString("%1 - Ladybird").arg(tab->title()));
{
    auto* close_current_tab_action = new QAction("&Close Current Tab", this);
static QIcon const& app_icon()
        auto* button = new TabBarButton(icon_for_page_mute_state(*tab));
    m_hamburger_menu->addSeparator();

    QString title_escaped = title;
        if (m_device_pixel_ratio != devicePixelRatio())
    if (!m_current_tab)
    connect(m_fullscreen_mode, &FullscreenMode::on_exit_fullscreen, this, &BrowserWindow::exit_fullscreen);
}
        tab.view().set_window_size({ width(), height() });

void BrowserWindow::open_previous_tab()
    if (m_tabs_container->count() == 0)
}
    case Web::HTML::MuteState::Muted:
        tab.view().set_window_position({ x(), y() });
    });
    // Listen for DPI changes
void BrowserWindow::device_pixel_ratio_changed(qreal dpi)
    view_menu->addSeparator();
void BrowserWindow::moveEvent(QMoveEvent* event)
{
 * Copyright (c) 2022, Filiph Sandström <filiph.sandstrom@filfatstudios.com>
    for_each_tab([this](auto& tab) {
            }
}

    switch (tab.view().page_mute_state()) {
        if (mouse_event->button() == Qt::MouseButton::MiddleButton) {
    // FIXME: Merge with other overload

    return *tab;

    return QObject::eventFilter(obj, event);
    m_tabs_container->setCurrentIndex(next_index);
Tab& BrowserWindow::create_new_tab(Web::HTML::ActivateTab activate_tab)
}
}
            new_tab_from_url(initial_urls[i], (i == 0) ? Web::HTML::ActivateTab::Yes : Web::HTML::ActivateTab::No);
    m_tabs_container->tabBar()->moveTab(old_index, new_index);
    if (m_restore_to_maximized)
    m_new_tab_action->setShortcuts(QKeySequence::keyBindings(QKeySequence::StandardKey::AddTab));

    m_find_in_page_action->setIcon(load_icon_from_uri("resource://icons/16x16/find.png"sv));
    m_current_tab->open_file();

        for (size_t i = 0; i < initial_urls.size(); ++i) {
        m_current_tab->navigate(ak_url_from_qurl(urls[0]));
        });


    QRect screen_geometry = current_screen->geometry();

    u64 const mouse_y = static_cast<u64>(pos.y());

            switch (tab->view().audio_play_state()) {
    auto position = audio_button_position_for_tab(index) == QTabBar::LeftSide ? QTabBar::RightSide : QTabBar::LeftSide;
        move(button_top_right - QPoint(rect().width(), 0));
    }
};
    file_menu->addAction(m_new_tab_action);
    }
}

    virtual ~HamburgerMenu() override = default;

{
    for_each_tab([&](auto& tab) {
        auto& new_tab = new_child_tab(activate_tab, *tab, page_index);
        m_exit_button->hide();
    m_tabs_container->tabBar()->setTabButton(index, position, button);
        set_current_tab(tab);
    });
    m_exit_button->animate_show();

    menuBar()->addMenu(edit_menu);
        });
    m_widget_animation->setEasingCurve(QEasingCurve::OutBounce);
        Application::the().set_active_window(*this);
    QObject::connect(show_menubar, &QAction::triggered, this, [](bool checked) {
    return m_fullscreen_tab;
    file_menu->addAction(open_file_action);

        (void)Application::the().new_window({});
        menuBar()->setVisible(show_menubar);
    m_fullscreen_tab = tab;
        });
            // Listen for logicalDotsPerInchChanged and refreshRateChanged signals on new screen
        set_current_tab(tab);
    , m_exit_button(exit_button)
    m_device_pixel_ratio = devicePixelRatio();
    for (auto const& shortcut : find_next_shortcuts)
        return;
        height = 600;
            m_current_screen = screen;
                m_current_tab->find_next();
        new QShortcut(shortcut, this, [this] {

    : m_tabs_container(new TabWidget(this))
        Settings::the()->set_last_position(pos());
    help_menu->addAction(create_application_action(*help_menu, Application::the().open_about_page_action()));

Tab& BrowserWindow::create_new_tab(Web::HTML::ActivateTab activate_tab, Tab& parent, Optional<u64> page_index)


bool FullscreenMode::is_api_fullscreen() const
    }
    return create_new_tab(activate_tab, parent, page_index);
        auto* browser_window = as<BrowserWindow>(parentWidget());
        return "Mute tab";
    view_menu->addMenu(create_application_menu(*view_menu, Application::the().zoom_menu()));
    show_menubar->setCheckable(true);
        m_tabs_container->setCurrentWidget(tab);
    // If there's a document tree in fullscreen, exit fully on root document.



    m_fullscreen_mode = new FullscreenMode { this, m_exit_button };
        showMaximized();
    edit_menu->addAction(create_application_action(*this, Application::the().paste_action()));
                }

}
    m_hamburger_menu->addAction(m_new_tab_action);
#include <UI/Qt/Menu.h>
        if (!isVisible())
{


            if (m_current_tab)
void BrowserWindow::request_to_close_current_tab()
Tab& BrowserWindow::new_child_tab(Web::HTML::ActivateTab activate_tab, Tab& parent, Optional<u64> page_index)

}

        if (!m_exit_button->isVisible()) {
                auto* button = m_tabs_container->tabBar()->tabButton(index, position);

            }
        setAttribute(Qt::WA_DontCreateNativeAncestors);
        // if the button has floated in, we want to hide it when leaving the top 10%
}
    m_tabs_container->tabBar()->show();
    connect(m_exit_button, &QPushButton::clicked, this, [this]() {
        connect(button, &QPushButton::clicked, this, [this, tab, position]() {
    switch (play_state) {
    create_close_button_for_tab(tab);
#include <QPushButton>

        if (event->angleDelta().y() > 0)
    });
}
            if (obj == m_tabs_container) {
{
    QObject::connect(tab, &Tab::audio_play_state_changed, this, &BrowserWindow::tab_audio_play_state_changed);
bool BrowserWindow::eventFilter(QObject* obj, QEvent* event)
        auto* hamburger_button = current_tab->hamburger_button();
    auto* show_menubar = new QAction("Show &Menubar", this);
    return m_debounce;


    if (event->type() == QEvent::WindowActivate)
        QMouseEvent* mouse_event = static_cast<QMouseEvent*>(event);
{
    case Web::HTML::MuteState::Muted:

    hide();

    request_to_close_tab(m_tabs_container->currentIndex());
    });
#include <QStatusBar>
        button->setObjectName("LadybirdAudioState");
    auto find_next_shortcuts = QKeySequence::keyBindings(QKeySequence::StandardKey::FindNext);
            m_fullscreen_tab->view().exit_fullscreen();
            return QTabBar::RightSide;
bool FullscreenMode::eventFilter(QObject* obj, QEvent* event)
        if (button->objectName() != "LadybirdAudioState")
    }

void BrowserWindow::on_devtools_disabled()
    auto position = audio_button_position_for_tab(index);
FullscreenMode::FullscreenMode(BrowserWindow* window, ExitFullscreenButton* exit_button)
#include <QActionGroup>
QTabBar::ButtonPosition BrowserWindow::audio_button_position_for_tab(int tab_index) const

    QMainWindow::closeEvent(event);
                refresh_rate_changed(screen->refreshRate());
#include <LibWebView/Application.h>
            return;
    VERIFY_NOT_REACHED();

{
    menuBar()->addMenu(debug_menu);
    QObject::connect(m_find_in_page_action, &QAction::triggered, this, &BrowserWindow::show_find_in_page);
}

        if (tab->view().page_mute_state() == Web::HTML::MuteState::Unmuted)
}
}

            m_fullscreen_mode->entered_fullscreen();
 * SPDX-License-Identifier: BSD-2-Clause

    if (m_tabs_container->currentIndex() == index)
void BrowserWindow::request_to_close_tab(int index)

    });
        VERIFY(urls.size());
    return QTabBar::LeftSide;
    m_hamburger_menu->addAction(close_current_tab_action);

        }
        // Ensure the hamburger menu placed within the browser window.

    m_tabs_container->cornerWidget()->hide();
                auto const tab_index = m_tabs_container->tabBar()->tabAt(mouse_event->pos());
        Settings::the()->set_show_menubar(checked);
{
void BrowserWindow::wheelEvent(QWheelEvent* event)
    if (m_is_popup_window == IsPopupWindow::No) {
{
    QWidget::resizeEvent(event);
    if (event->type() == QEvent::MouseMove) {

    if (isVisible())
    auto index = m_tabs_container->indexOf(tab);
    if (!page_index.has_value())
bool FullscreenMode::debounce() const
void ExitFullscreenButton::animate_show()
    } else {


    if (parent_tab) {
    if ((event->modifiers() & Qt::ControlModifier) != 0) {
    , m_new_tab_button_toolbar(new QToolBar("New Tab", m_tabs_container))
#include <QShortcut>
}
#include <QGuiApplication>

                break;
        return;
    m_tabs_container->tabBar()->hide();

    view_menu->addMenu(create_application_menu(*view_menu, Application::the().contrast_menu()));
    file_menu->addAction(quit_action);
    if (!width.has_value() || width.value() == 0)
    if (m_tabs_container->count() <= 1)
    m_new_tab_action = new QAction("New &Tab", this);
    QObject::connect(m_new_window_action, &QAction::triggered, this, [] {


    }
    if (icon.isNull()) {


void BrowserWindow::tab_title_changed(int index, QString const& title)
        return;
    m_hamburger_menu->addMenu(inspect_menu);


 * Copyright (c) 2025, Simon Farre <simon.farre.cx@gmail.com>
    auto* tab = new Tab(this, parent.view().client(), page_index.value());

{
    view_menu->addMenu(create_application_menu(*view_menu, Application::the().color_scheme_menu()));
    int const destination_y = static_cast<int>(static_cast<float>(screen_geometry.height()) * 0.05);
            m_current_tab->view().zoom_in();
}
        qApp->removeEventFilter(this);
{

QIcon BrowserWindow::icon_for_page_mute_state(Tab& tab) const
            return window.current_tab()->view().handle();


    view_menu->addSeparator();
    view_menu->addMenu(create_application_menu(*view_menu, Application::the().motion_menu()));
        new QShortcut(shortcut, this, [this] {
}
    m_tabs_container->setTabIcon(m_tabs_container->indexOf(tab), tab->favicon());
    u64 const threshold = static_cast<u64>(m_window->height() * 0.01);
    setWindowIcon(app_icon());
        set_current_tab(tab);
    });
    open_file_action->setIcon(load_icon_from_uri("resource://icons/16x16/filetype-folder-open.png"sv));
#include <QPropertyAnimation>
    m_widget_animation->setDuration(FullscreenMode::button_animation_time());

                m_tabs_container->tabBar()->setTabButton(index, position, nullptr);
/*
{
{

    , m_window(window)
}
 * Copyright (c) 2022, Matthew Costa <ucosty@gmail.com>
        tab.focus_location_editor();
#include <QScreen>

    });
}
void FullscreenMode::maybe_animate_show_exit_button(QPointF pos)

{
bool BrowserWindow::event(QEvent* event)
    m_tabs_container->addTab(tab, "New Tab");
    };


void BrowserWindow::initialize_tab(Tab* tab)
    edit_menu->addAction(create_application_action(*edit_menu, Application::the().open_settings_page_action()));
    m_restore_to_maximized = isMaximized();
    edit_menu->addAction(create_application_action(*this, Application::the().copy_selection_action()));
{
    case Web::HTML::MuteState::Unmuted:
}
void FullscreenMode::exit()
        QObject::connect(m_current_screen, &QScreen::logicalDotsPerInchChanged, this, &BrowserWindow::device_pixel_ratio_changed);
    return icon;
            return;
    auto* open_next_tab_action = new QAction("Open &Next Tab", this);
    m_widget_animation->setStartValue(QPoint(destination_x, -height()));
BrowserWindow::BrowserWindow(Vector<URL::URL> const& initial_urls, IsPopupWindow is_popup_window, Tab* parent_tab, Optional<u64> page_index)
void BrowserWindow::create_close_button_for_tab(Tab* tab)
        if (tab)

    int const destination_x = (screen_geometry.width() - width()) / 2;
    connect(button, &QPushButton::clicked, this, [this, tab]() {
        m_tabs_container->setCurrentWidget(tab);
    if (next_index < 0)
        tab.view().set_maximum_frames_per_second(m_refresh_rate);


    return m_tabs_container->indexOf(tab);
    }
    }
}
    case Web::HTML::MuteState::Unmuted:
    });
        fullscreen_mode().exit();
        return "Unmute tab";
        }
    open_next_tab_action->setShortcut(QKeySequence(Qt::CTRL | Qt::Key_PageDown));

        if (!current_tab)
    }
QString BrowserWindow::tool_tip_for_page_mute_state(Tab& tab) const
    QObject::connect(m_new_tab_action, &QAction::triggered, this, [this] {
#include <QWheelEvent>

    title_escaped.replace("&", "&&");
}
}
                m_current_tab->find_previous();
void BrowserWindow::move_tab(int old_index, int new_index)
    }
    m_device_pixel_ratio = dpi;
        }
    QObject::connect(open_file_action, &QAction::triggered, this, &BrowserWindow::open_file);


}
    view_menu->addAction(open_next_tab_action);
            new_tab_from_url(ak_url_from_qurl(urls[i]), Web::HTML::ActivateTab::No);
        auto index = m_tabs_container->indexOf(tab);
    m_new_window_action->setShortcuts(QKeySequence::keyBindings(QKeySequence::StandardKey::New));
void BrowserWindow::tab_favicon_changed(int index, QIcon const& icon)
        auto* tab = as<Tab>(m_tabs_container->widget(index));
    file_menu->addSeparator();
#endif
                as<TabBarButton>(button)->setIcon(icon_for_page_mute_state(*tab));
    m_widget_animation = new QPropertyAnimation(this, "pos");
{
    m_tabs_container->setCurrentIndex(index);
void FullscreenMode::enter(Tab* tab)
                button->setToolTip(tool_tip_for_page_mute_state(*tab));
            QObject::disconnect(m_current_screen, &QScreen::refreshRateChanged, nullptr, nullptr);
    if (m_current_tab == nullptr) {
        }
namespace Ladybird {


}
{
        return;
{
{

public:
            device_pixel_ratio_changed(devicePixelRatio());
    {
    statusBar()->addPermanentWidget(disable_button);

void BrowserWindow::open_next_tab()
