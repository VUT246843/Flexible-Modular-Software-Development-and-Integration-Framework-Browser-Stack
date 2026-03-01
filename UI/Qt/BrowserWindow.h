    ExitFullscreenButton(QWidget* parent = nullptr);
    void enter(Tab* tab);
class BrowserWindow;
        Yes,
class QPropertyAnimation;
    explicit FullscreenMode(BrowserWindow* window, ExitFullscreenButton* exit_button);
    void show_find_in_page();
    QAction& new_window_action() const { return *m_new_window_action; }
namespace Ladybird {
public:

    virtual void wheelEvent(QWheelEvent*) override;
    IsPopupWindow m_is_popup_window { IsPopupWindow::No };

    QMenu& hamburger_menu() const { return *m_hamburger_menu; }
    void definitely_close_tab(int index);
    WebContentView& view() const { return m_current_tab->view(); }
class WebContentView;
// Handles Qt UI state related to when Ladybird has entered fullscreen,
    virtual void resizeEvent(QResizeEvent*) override;
    QTabBar::ButtonPosition audio_button_position_for_tab(int tab_index) const;

    QAction* m_new_window_action { nullptr };

#include <LibWeb/HTML/AudioPlayState.h>
};
class BrowserWindow : public QMainWindow {
    void open_file();

    Q_OBJECT
    // Called when in fullscreen. Displays exit fullscreen button if mouse comes close to the top of the screen.
    void open_next_tab();
    void on_devtools_disabled();

public:
    void tab_title_changed(int index, QString const&);
    QMenu* m_hamburger_menu { nullptr };
    // Never access this directly. First check m_window->tab_index(m_fullscreen_tab) != -1, to verify it's liveness.

    Tab& new_child_tab(Web::HTML::ActivateTab, Tab& parent, Optional<u64> page_index);
    void create_close_button_for_tab(Tab*);
class ExitFullscreenButton : public QPushButton {

    ExitFullscreenButton* m_exit_button { nullptr };
#include <LibWebView/Forward.h>
        for (int i = 0; i < m_tabs_container->count(); ++i) {
    QAction* m_new_tab_action { nullptr };
    bool is_api_fullscreen() const;

    ~ExitFullscreenButton() override = default;
    void set_current_tab(Tab* tab) { m_current_tab = tab; }

    int tab_index(Tab*);
};
    void exit_fullscreen();
    Tab* m_current_tab { nullptr };
    void for_each_tab(Callback&& callback)
    void request_to_close_tab(int index);
#include <UI/Qt/Tab.h>

    FullscreenMode* m_fullscreen_mode { nullptr };
#include <QToolBar>
signals:
    Tab& create_new_tab(Web::HTML::ActivateTab, Tab& parent, Optional<u64> page_index);

    void refresh_rate_changed(qreal refresh_rate);


    double m_refresh_rate { 60.0 };
protected:
    };
            callback(tab);
#include <LibWeb/HTML/ActivateTab.h>
    enum class IsPopupWindow {
    ExitFullscreenButton* m_exit_button;
    // is in "fullscreen API fullscreen", like exiting when pushing escape, showing the exit button

    double refresh_rate() const { return m_refresh_rate; }
    virtual void changeEvent(QEvent* event) override;
    Tab* current_tab() const { return m_current_tab; }
    Tab* m_fullscreen_tab { nullptr };
    virtual bool event(QEvent*) override;

    void maybe_animate_show_exit_button(QPointF pos);
    // Determine if window should restore to maximized or normal, when exiting fullscreen.

    QPropertyAnimation* m_widget_animation;
    void tab_favicon_changed(int index, QIcon const& icon);

    // FullscreenMode's eventFilter is responsible for things that need to happen when a document
            auto& tab = as<Tab>(*m_tabs_container->widget(i));
#pragma once
    void animate_show();



    virtual void moveEvent(QMoveEvent*) override;
#include <QTabBar>
public slots:

}
#include <QMenuBar>
#include <QIcon>
 * SPDX-License-Identifier: BSD-2-Clause
    bool eventFilter(QObject* obj, QEvent* event) override;
};
    Q_OBJECT
    Q_OBJECT
    void tab_audio_play_state_changed(int index, Web::HTML::AudioPlayState);
    QString tool_tip_for_page_mute_state(Tab&) const;
private:
    template<typename Callback>
    QAction& new_tab_action() const { return *m_new_tab_action; }

 *
/*
    int tab_count() { return m_tabs_container->count(); }
        No,
    virtual bool eventFilter(QObject* obj, QEvent* event) override;

 * Copyright (c) 2022, Andreas Kling <andreas@ladybird.org>
    void exit();
#include <QTabWidget>
#include <QMainWindow>
    QTabWidget* m_tabs_container { nullptr };
    void initialize_tab(Tab*);

private:
    void request_to_close_current_tab();
    QScreen* m_current_screen { nullptr };
    QIcon icon_for_page_mute_state(Tab&) const;
    virtual void closeEvent(QCloseEvent*) override;
    bool m_restore_to_maximized { false };

    static constexpr int button_animation_time() { return 750; }
    void on_exit_fullscreen();
    QAction& find_action() const { return *m_find_in_page_action; }



private:
    bool debounce() const;

    void activate_tab(int index);
    }
#include <QPushButton>

 * Copyright (c) 2023, Linus Groh <linusg@serenityos.org>
 */
    void enter_fullscreen();
protected:

    Tab& create_new_tab(Web::HTML::ActivateTab activate_tab);


    QToolBar* m_new_tab_button_toolbar { nullptr };
    double m_device_pixel_ratio { 0 };

    void move_tab(int old_index, int new_index);


    Tab& new_tab_from_url(URL::URL const&, Web::HTML::ActivateTab);
    {

    FullscreenMode& fullscreen_mode();
    BrowserWindow(Vector<URL::URL> const& initial_urls, IsPopupWindow is_popup_window = IsPopupWindow::No, Tab* parent_tab = nullptr, Optional<u64> page_index = {});
    QAction* m_find_in_page_action { nullptr };
class Tab;
    void on_devtools_enabled();
public:
    void open_previous_tab();
    bool m_debounce { false };
    // Called after a window change event that has identifed the current window state to be fullscreen.
    void device_pixel_ratio_changed(qreal dpi);

// like displaying an exit button, listening for escape key presses and so on
    BrowserWindow* m_window;

        }
    void entered_fullscreen();
class FullscreenMode : public QObject {

    void set_window_rect(Optional<Web::DevicePixels> x, Optional<Web::DevicePixels> y, Optional<Web::DevicePixels> width, Optional<Web::DevicePixels> height);
