#include <UI/Qt/FindInPageWidget.h>
    QString const& title() const { return m_title; }
    bool url_is_hidden() const { return m_location_edit->url_is_hidden(); }
    QMenu* m_link_context_menu { nullptr };
    QAction* m_navigate_back_action { nullptr };
    void title_changed(int id, QString const&);

class HyperlinkLabel final : public QLabel {

    void favicon_changed(int id, QIcon const&);
        : QLabel(parent)


 * Copyright (c) 2022, Andreas Kling <andreas@ladybird.org>
    QMenu* m_select_dropdown { nullptr };
#include <UI/Qt/WebContentView.h>
    {
 *
    void open_file();
#include <QLabel>

class BrowserWindow;



    void focus_location_editor();
    }

#include <QToolButton>
#include <QBoxLayout>
signals:
namespace Ladybird {
}
#include <QToolBar>
    void update_hover_label();
    QToolButton* m_hamburger_button { nullptr };
/*
    QAction* m_hamburger_button_action { nullptr };
    QPointer<QDialog> m_dialog;


};
    void find_next();
    QIcon const& favicon() const { return m_favicon; }


    QMenu* m_media_context_menu { nullptr };
    QAction* m_navigate_forward_action { nullptr };
public:
        setMouseTracking(true);
    void load_html(StringView);

        emit mouse_entered(event);
#include <LibWeb/HTML/AudioPlayState.h>
private:
    QMenu* context_menu() const { return m_context_menu; }

    virtual void enterEvent(QEnterEvent* event) override
    HyperlinkLabel* m_hover_label { nullptr };
    void audio_play_state_changed(int id, Web::HTML::AudioPlayState);
 * SPDX-License-Identifier: BSD-2-Clause
    Q_OBJECT
    void mouse_entered(QEnterEvent*);
    WebContentView* m_view { nullptr };
#include <QWidget>
    int tab_index();
#include <QMenu>
    WebContentView& view() { return *m_view; }
    Tab(BrowserWindow* window, RefPtr<WebView::WebContentClient> parent_client = nullptr, size_t page_index = 0);
#pragma once


    LocationEdit* m_location_edit { nullptr };
 */

    }

    QBoxLayout* m_layout { nullptr };
    void find_previous();
signals:
    {
class Tab final : public QWidget {
    void request_close();
    BrowserWindow* m_window { nullptr };


    virtual void resizeEvent(QResizeEvent*) override;
    QAction* m_reload_action { nullptr };
    QToolButton* hamburger_button() const { return m_hamburger_button; }
public:
    QToolBar* m_toolbar { nullptr };
    FindInPageWidget* m_find_in_page { nullptr };
    void location_edit_return_pressed();

    void show_find_in_page();



    explicit HyperlinkLabel(QWidget* parent = nullptr)


    void navigate(URL::URL const&);
#include <QPointer>

    void set_url_is_hidden(bool url_is_hidden) { m_location_edit->set_url_is_hidden(url_is_hidden); }
 * Copyright (c) 2022, Matthew Costa <ucosty@gmail.com>
    QMenu* m_page_context_menu { nullptr };
#include <UI/Qt/LocationEdit.h>
public slots:
    QMenu* m_context_menu { nullptr };
};
    bool m_already_requested_close { false };
    QMenu* m_image_context_menu { nullptr };
    Q_OBJECT
    virtual bool event(QEvent*) override;
    void recreate_toolbar_icons();
    QIcon m_favicon;
    QString m_title;


    virtual ~Tab() override;

