    case WebView::ActionID::DumpLayoutTree:
        qaction.setIcon(load_icon_from_uri("resource://icons/16x16/audio-volume-muted.png"sv));
{
        break;
        break;
        break;
    case WebView::ActionID::CollectGarbage:
#include <UI/Qt/Menu.h>
        break;
            QKeySequence(Qt::CTRL | Qt::SHIFT | Qt::Key_C),
        qaction.setShortcut(QKeySequence(Qt::CTRL | Qt::SHIFT | Qt::Key_M));
            m_action->setVisible(action.visible());
        qaction.setIcon(load_icon_from_uri("resource://icons/browser/cookie.png"sv));
    auto* qaction = new QAction(&parent);
            },
#include <QWidget>
QMenu* create_context_menu(QWidget& parent, WebContentView& view, WebView::Menu& menu)

    ActionObserver(WebView::Action& action, QAction& qaction)
        break;
}
            if (auto action = weak_action.strong_ref()) {
        qaction.setIcon(load_icon_from_uri("resource://icons/16x16/error.png"sv));
                }
        break;

    case WebView::ActionID::DumpCSSErrors:
                    if (menu.icon().isNull())
        menu_item.visit(
    {
        if (view && application_menu)
    return application_menu;
        break;
        qaction.setIcon(load_icon_from_uri("resource://icons/16x16/trash-can.png"sv));
        break;
{
    if (action.is_checkable())
    case WebView::ActionID::OpenImage:
QMenu* create_application_menu(QWidget& parent, WebView::Menu& menu)
{
                action->activate();

static void initialize_native_control(WebView::Action& action, QAction& qaction, QPalette const& palette)
    virtual void on_visible_state_changed(WebView::Action& action) override
    case WebView::ActionID::SaveImage:
    initialize_native_control(action, *qaction, parent.palette());

    case WebView::ActionID::Paste:

        qaction.setIcon(load_icon_from_uri("resource://icons/16x16/play.png"sv));
                auto* qsubmenu = new QMenu(qstring_from_ak_string(submenu->title()), &menu);
                if (action->id() == WebView::ActionID::SpoofUserAgent || action->id() == WebView::ActionID::NavigatorCompatibilityMode) {

        break;
        qaction.setIcon(load_icon_from_uri("resource://icons/16x16/audio-volume-high.png"sv));
    }
}
            m_action->setText(qstring_from_ak_string(action.text()));
    case WebView::ActionID::PauseMedia:
}
        break;
        qaction.setIcon(load_icon_from_uri("resource://icons/browser/dom-tree.png"sv));
    {
    }
    case WebView::ActionID::CopyImage:
            });


        qaction.setShortcut(QKeySequence::StandardKey::Preferences);
        qaction.setIcon(load_icon_from_uri("resource://icons/16x16/history.png"sv));
 * SPDX-License-Identifier: BSD-2-Clause


        qaction.setIcon(load_icon_from_uri("resource://icons/16x16/filetype-video.png"sv));
        qaction.setIcon(load_icon_from_uri("resource://icons/16x16/box.png"sv));
    case WebView::ActionID::DumpStyles:
    auto* application_menu = new QMenu(qstring_from_ak_string(menu.title()), &parent);
    return application_menu;
    case WebView::ActionID::MuteMedia:
    case WebView::ActionID::NavigateForward:
    case WebView::ActionID::SearchSelectedText:
    virtual void on_enabled_state_changed(WebView::Action& action) override
        qaction.setIcon(load_icon_from_uri("resource://icons/16x16/new-tab.png"sv));
    case WebView::ActionID::DumpStyleSheets:
        qaction.setIcon(load_icon_from_uri("resource://icons/16x16/layout.png"sv));
        qaction.setIcon(load_icon_from_uri("resource://icons/16x16/layers.png"sv));
        break;
    }
        if (m_action)
        break;
/*
        qaction.setIcon(load_icon_from_uri("resource://icons/16x16/zoom-in.png"sv));
    }
            [&](NonnullRefPtr<WebView::Menu> const& submenu) {
        qaction.setIcon(load_icon_from_uri("resource://icons/16x16/find.png"sv));
    }
        break;
        qaction.setIcon(load_icon_from_uri("resource://icons/16x16/download.png"sv));
        if (!zoom_in_shortcuts.contains(secondary_zoom_in_shortcut))


        qaction.setShortcuts({ QKeySequence(Qt::CTRL | Qt::Key_R), QKeySequence(Qt::Key_F5) });
            m_action->setEnabled(action.enabled());
        break;
class ActionObserver final : public WebView::Action::Observer {
        qaction.setIcon(load_icon_from_uri("resource://icons/16x16/filetype-sound.png"sv));
    case WebView::ActionID::ShowLineBoxBorders:
        qaction.setIcon(load_icon_from_uri("resource://icons/16x16/filetype-image.png"sv));


    virtual void on_text_changed(WebView::Action& action) override
static void add_items_to_menu(QMenu& menu, QWidget& parent, Span<WebView::Menu::MenuItem> menu_items)
public:
    {
        if (m_action)
        break;
        break;
            [&](NonnullRefPtr<WebView::Action>& action) {
        break;
                menu.addAction(qaction);
    };
        qaction.setIcon(load_icon_from_uri("resource://icons/browser/dom-tree.png"sv));
    case WebView::ActionID::DumpSessionHistoryTree:
}
            if (auto action = weak_action.strong_ref())
    menu.on_activation = [view = QPointer { &view }, application_menu = QPointer { application_menu }](Gfx::IntPoint position) {
        auto secondary_zoom_in_shortcut = QKeySequence(Qt::CTRL | Qt::Key_Equal);
        qaction.setIcon(load_icon_from_uri("resource://icons/browser/local-storage.png"sv));
        qaction.setShortcut(QKeySequence(Qt::CTRL | Qt::Key_0));
        break;
            }
    case WebView::ActionID::ToggleDevTools:
#include <QPointer>
        break;

}
                action->remove_observer(*this);

        qaction.setShortcut(QKeySequence::StandardKey::SelectAll);
    }
        qaction.setIcon(load_icon_from_uri("resource://icons/16x16/zoom-reset.png"sv));
        qaction.setIcon(load_icon_from_uri("resource://icons/16x16/app-system-monitor.png"sv));
        break;

};
    }

        break;
        qaction.setShortcut(QKeySequence(Qt::CTRL | Qt::SHIFT | Qt::Key_G));
    QPointer<QAction> m_action;
    return qaction;
    }
        qaction.setIcon(load_icon_from_uri("resource://icons/16x16/pause.png"sv));
                menu.addSeparator();
    static NonnullOwnPtr<ActionObserver> create(WebView::Action& action, QAction& qaction)
        return adopt_own(*new ActionObserver(action, qaction));
    }

        });
#include <UI/Qt/StringUtils.h>

    {
    case WebView::ActionID::DumpCookies:
QAction* create_application_action(QWidget& parent, WebView::Action& action)

        qaction.setIcon(load_icon_from_uri("resource://icons/16x16/paste.png"sv));
        break;

    {
        break;
    case WebView::ActionID::UnmuteMedia:
        QObject::connect(m_action->parent(), &QObject::destroyed, [this, weak_action = action.make_weak_ptr()]() {
    auto* application_menu = create_application_menu(parent, menu);

            application_menu->exec(view->map_point_to_global_position(position));
        qaction.setIcon(load_icon_from_uri("resource://icons/16x16/filetype-image.png"sv));
        break;
#include <QAction>
#include <QMenu>
        qaction.setShortcuts(zoom_in_shortcuts);

    for (auto& menu_item : menu_items) {
 *
    action.add_observer(ActionObserver::create(action, qaction));
        });
    {
        if (m_action)
            },
        if (m_action)
                        menu.setIcon(load_icon_from_uri("resource://icons/16x16/spoof.png"sv));
private:
        break;
        qaction.setIcon(load_icon_from_uri("resource://icons/16x16/zoom-out.png"sv));
        break;
            [&](WebView::Separator) {
        qaction.setShortcut(QKeySequence::StandardKey::ZoomOut);
        qaction.setShortcut(QKeySequence::StandardKey::Copy);

    case WebView::ActionID::DumpPaintTree:


    case WebView::ActionID::PlayMedia:
        break;
                add_items_to_menu(*qsubmenu, parent, submenu->items());
    default:
        if (m_action)
    case WebView::ActionID::ZoomOut:
    case WebView::ActionID::DumpDisplayList:
        QObject::connect(m_action, &QAction::triggered, [weak_action = action.make_weak_ptr()](bool checked) {
        qaction.setCheckable(true);
        qaction.setIcon(create_tvg_icon_with_theme_colors("forward", palette));
        break;
    case WebView::ActionID::ZoomIn: {
    case WebView::ActionID::OpenInNewTab:
        : m_action(&qaction)
    virtual void on_checked_state_changed(WebView::Action& action) override
        qaction.setIcon(load_icon_from_uri("resource://icons/16x16/edit-copy.png"sv));

                auto* qaction = create_application_action(parent, action);


        break;
    case WebView::ActionID::TakeVisibleScreenshot:
        break;
    case WebView::ActionID::OpenProcessesPage:
    switch (action.id()) {
#include <UI/Qt/WebContentView.h>
    case WebView::ActionID::OpenAudio:
    case WebView::ActionID::DumpLocalStorage:

    case WebView::ActionID::Reload:
                    action->set_checked(checked);
namespace Ladybird {

    case WebView::ActionID::DumpDOMTree:
        qaction.setShortcut(QKeySequence::StandardKey::Paste);
                if (action->is_checkable())
        break;
    case WebView::ActionID::OpenVideo:
            QKeySequence(Qt::CTRL | Qt::SHIFT | Qt::Key_I),
#include <UI/Qt/Icon.h>
        qaction.setIcon(load_icon_from_uri("resource://icons/16x16/filetype-html.png"sv));
    case WebView::ActionID::NavigateBack:
            m_action->setChecked(action.checked());
        qaction.setIcon(create_tvg_icon_with_theme_colors("reload", palette));
 */


{
        break;
    case WebView::ActionID::DumpStackingContextTree:
                menu.addMenu(qsubmenu);
        qaction.setIcon(load_icon_from_uri("resource://icons/16x16/edit-copy.png"sv));
    case WebView::ActionID::CopySelection:
    case WebView::ActionID::OpenSettingsPage:
    {
{
        qaction.setShortcut(QKeySequence(Qt::CTRL | Qt::Key_U));
 * Copyright (c) 2025-2026, Tim Flynn <trflynn89@ladybird.org>
    add_items_to_menu(*application_menu, parent, menu.items());
        });
        break;
    case WebView::ActionID::ViewSource:
    virtual void on_tooltip_changed(WebView::Action& action) override
        break;
    case WebView::ActionID::SelectAll:
        qaction.setIcon(load_icon_from_uri("resource://icons/16x16/settings.png"sv));
        qaction.setShortcuts({
        qaction.setIcon(load_icon_from_uri("resource://icons/16x16/filetype-css.png"sv));

        break;
        qaction.setIcon(create_tvg_icon_with_theme_colors("back", palette));
            zoom_in_shortcuts.append(move(secondary_zoom_in_shortcut));
        qaction.setShortcut(QKeySequence::StandardKey::Back);
        break;
        qaction.setIcon(load_icon_from_uri("resource://icons/16x16/select-all.png"sv));
            m_action->setToolTip(qstring_from_ak_string(action.tooltip()));

    case WebView::ActionID::TakeFullScreenshot:
        auto zoom_in_shortcuts = QKeySequence::keyBindings(QKeySequence::StandardKey::ZoomIn);
    }
}
            QKeySequence(Qt::Key_F12),
        break;
        qaction.setIcon(load_icon_from_uri("resource://icons/16x16/edit-copy.png"sv));
    case WebView::ActionID::ResetZoom:
    case WebView::ActionID::CopyURL:
        qaction.setShortcut(QKeySequence::StandardKey::Forward);
