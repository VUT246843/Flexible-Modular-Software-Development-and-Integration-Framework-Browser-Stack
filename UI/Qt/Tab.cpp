    QObject::connect(close_tabs_to_right_action, &QAction::triggered, this, [this]() {

#include <LibWebView/Application.h>

    m_toolbar->setSizePolicy(QSizePolicy::MinimumExpanding, QSizePolicy::Fixed);
        m_already_requested_close = true;
                [&](Web::HTML::FileFilter::FileType type) {

}
}
    };
        hover_label_height -= m_find_in_page->height();

    m_media_context_menu = create_context_menu(*this, view(), view().media_context_menu());
    m_context_menu->addSeparator();

        m_hover_label->hide();

                auto& dialog = static_cast<QInputDialog&>(*m_dialog);
    auto* move_to_start_action = new QAction("Move to &Start", this);
                warnln("Unable to open file {}: {}", file_path, file.error());
int Tab::tab_index()
    });
    navigate(m_location_edit->url());
    m_toolbar->addAction(m_reload_action);
void Tab::request_close()
        QObject::connect(&dialog, &QColorDialog::currentColorChanged, this, [this](QColor const& color) {
    });
    auto* duplicate_tab_action = new QAction("&Duplicate Tab", this);
    m_hamburger_button->setPopupMode(QToolButton::InstantPopup);
    if (filename.isValid()) {
    m_hover_label->raise();

}
                        title = "Audio files";
    auto filename = QFileDialog::getOpenFileUrl(this, "Open file", QDir::homePath(), "All Files (*.*)");
    view().on_request_color_picker = [this](Color current_color) {
        m_dialog = new QColorDialog(QColor(current_color.red(), current_color.green(), current_color.blue()), &view());
                        filter = "audio/";
        QObject::connect(m_dialog, &QDialog::finished, this, [this]() {

 */
    }
    view().on_request_set_prompt_text = [this](auto const& message) {
{
    m_layout->setSpacing(0);
        dialog.setWindowTitle("Ladybird");
        m_window->fullscreen_mode().exit();
            m_dialog = nullptr;
    if (event->type() == QEvent::PaletteChange) {
    view().load(url);
    close_multiple_tabs_menu->addAction(close_other_tabs_action);
    view().on_minimize_window = [this]() {
{
            auto path = QFileDialog::getOpenFileName(this, "Select file", QDir::homePath(), filters);
                continue;
            }

    view().on_request_accept_dialog = [this]() {
    m_navigate_back_action->setIcon(create_tvg_icon_with_theme_colors("back", palette()));

    m_navigate_forward_action = create_application_action(*this, view().navigate_forward_action());

    };
#include <UI/Qt/Icon.h>
    };

        }
    m_link_context_menu = create_context_menu(*this, view(), view().link_context_menu());
        view().did_update_window_rect();

    // This is a little awkward, but without this Qt shrinks the button to the size of the icon.
        m_find_in_page->update_result_label(current_match_index, total_match_count);
        auto filters = accepted_file_filters.join(";;");
    };
    };

        m_window->definitely_close_tab(tab_index());
        view().did_update_window_rect();
{
            else
    view().on_load_start = [this](URL::URL const& url, bool) {
    m_window->definitely_close_tab(tab_index());
        m_hover_label->move(width() / 2 + (width() / 2 - m_hover_label->width()), hover_label_height);
        view().did_update_window_rect();
    view().on_request_dismiss_dialog = [this]() {
{
        emit title_changed(tab_index(), m_title);
        for (auto i = m_window->tab_count() - 1; i > tab_index(); i--) {
        m_title = qstring_from_utf16_string(title);
    m_hamburger_button->setIcon(create_tvg_icon_with_theme_colors("hamburger", palette()));
        QObject::connect(m_dialog, &QDialog::finished, this, [this](auto result) {
        emit favicon_changed(tab_index(), m_favicon);
    view().on_audio_play_state_changed = [this](auto play_state) {
        m_title = url_serialized;
    m_hover_label->resize(QFontMetrics(m_hover_label->font()).boundingRect(m_hover_label->text()).adjusted(-4, -2, 4, 2).size());
    m_context_menu->addAction(close_tab_action);
        update_hover_label();
    return m_window->tab_index(this);
    // Prevent closing on first request so WebContent can cleanly shutdown (e.g. asking if the user is sure they want
                    case Web::HTML::FileFilter::FileType::Video:

{
    };
    view().on_favicon_change = [this](auto const& bitmap) {
                        break;
 * Copyright (c) 2022, Matthew Costa <ucosty@gmail.com>
                },
    auto* focus_location_editor_action = new QAction("Edit Location", this);
        navigate(ak_url_from_qurl(filename));
    QWidget::resizeEvent(event);
    recreate_toolbar_icons();
                    if (auto mime_type = mime_database.mimeTypeForName(qstring_from_ak_string(filter.value)); mime_type.isValid())
        m_dialog->open();
{
    m_navigate_back_action = create_application_action(*this, view().navigate_back_action());
    view().on_maximize_window = [this]() {

                    QStringList extensions;
    };
                        break;
        return QWidget::event(event);
            }

 * SPDX-License-Identifier: BSD-2-Clause

    });
                        filter = "video/";


#include <QColorDialog>
        });
    m_context_menu->addSeparator();
    if (m_find_in_page->isVisible())
                    }
    auto hover_label_height = height() - m_hover_label->height();
    m_hamburger_button->setMenu(&m_window->hamburger_menu());
        }
    m_reload_action = create_application_action(*this, WebView::Application::the().reload_action());
        m_location_edit->setCursorPosition(0);
    m_find_in_page->find_next();
        m_window->showNormal();
        m_favicon = default_favicon();
                        filter = "image/";

    });
    return QWidget::event(event);

        recreate_toolbar_icons();


        accepted_file_filters.size() > 1 ? accepted_file_filters.prepend("All files (*)") : accepted_file_filters.append("All files (*)");
    m_toolbar->setIconSize({ 16, 16 });

            if (auto file = Web::HTML::SelectedFile::from_file_path(file_path); file.is_error())


    }
{
                auto& dialog = static_cast<QColorDialog&>(*m_dialog);
        });
        m_location_edit->set_url(url);
    view().on_link_hover = [this](auto const& url) {
        m_favicon = qpixmap;
        QStringList accepted_file_filters;



        return;
    if (m_hover_label->isVisible())
        m_window->resize(size.width(), size.height());
    m_navigate_forward_action->setIcon(create_tvg_icon_with_theme_colors("forward", palette()));
    m_reload_action->setIcon(create_tvg_icon_with_theme_colors("reload", palette()));
    };




    };
{

#include <QFont>
    });

#include <QMimeDatabase>
void Tab::recreate_toolbar_icons()

void Tab::find_next()


    // If the user has already requested a close, then respect the user's request and just close the tab.

    auto* close_multiple_tabs_menu = m_context_menu->addMenu("Close &Multiple Tabs");
#include <QFontMetrics>
    };
    m_hamburger_button_action->setVisible(!Settings::the()->show_menubar());


    });

}
        auto create_selected_file = [&](auto const& qfile_path) {
        auto url_serialized = qstring_from_ak_string(url.serialize());
    };
    m_window->new_tab_action().setIcon(create_tvg_icon_with_theme_colors("new_tab", palette()));
    };
    auto* close_tabs_to_left_action = new QAction("C&lose Tabs to Left", this);

            m_window->request_to_close_tab(i);

#include <QMenu>
    QObject::connect(close_tab_action, &QAction::triggered, this, [this]() {
    m_toolbar->addAction(m_navigate_back_action);
        m_dialog->open();
    focus_location_editor_action->setShortcuts({ QKeySequence("Ctrl+L"), QKeySequence("Alt+D") });
#include <QFileDialog>
    auto view_initial_state = WebContentViewInitialState {
    m_favicon = default_favicon();
#include <UI/Qt/StringUtils.h>
                });
        m_window->fullscreen_mode().enter(this);
            filter.visit(
            return;
    view().on_request_prompt = [this](auto const& message, auto const& default_) {
    QObject::connect(m_hover_label, &HyperlinkLabel::mouse_entered, [this] {
            } else {
        m_dialog->open();
    m_find_in_page->setVisible(true);
    };

        m_toolbar->show();
        m_window->activate_tab(tab_index());

        m_dialog = new QMessageBox(QMessageBox::Icon::Question, "Ladybird", qstring_from_ak_string(message), QMessageBox::StandardButton::Ok | QMessageBox::StandardButton::Cancel, &view());
        update_hover_label();

    view().load_html(html);
        };
{
        view().did_update_window_rect();
    if (m_location_edit->text().isEmpty())
    m_layout->addWidget(m_toolbar);
        auto qimage = QImage(bitmap.scanline_u8(0), bitmap.width(), bitmap.height(), QImage::Format_ARGB32);
        m_hover_label->setText(qstring_from_ak_string(url.to_byte_string()));

    m_find_in_page = new FindInPageWidget(this, m_view);
}
            auto paths = QFileDialog::getOpenFileNames(this, "Select files", QDir::homePath(), filters);
    view().on_link_unhover = [this]() {

                        title = "Video files";
                            extensions.append(mime_type.globPatterns());
    view().on_find_in_page = [this](auto current_match_index, auto const& total_match_count) {
    m_find_in_page->setFocus();

    };
        Vector<Web::HTML::SelectedFile> selected_files;


    // Note: toolButtonStyle="0" -> ToolButtonIconOnly.
        view().request_close();
                view().color_picker_update(Color(dialog.selectedColor().red(), dialog.selectedColor().green(), dialog.selectedColor().blue()), Web::HTML::ColorPickerUpdateState::Closed);
                    case Web::HTML::FileFilter::FileType::Image:
        if (m_dialog && is<QInputDialog>(*m_dialog))
                        break;
        .maximum_frames_per_second = window->refresh_rate(),

            if (result == QDialog::Accepted) {

void Tab::navigate(URL::URL const& url)
            m_dialog->accept();
        if (m_dialog)

        m_window->move_tab(tab_index(), 0);
        m_hamburger_button_action->setVisible(!show_menubar);
void Tab::find_previous()
    m_find_in_page->find_previous();
void Tab::load_html(StringView html)
    view().on_request_file_picker = [this](auto const& accepted_file_types, auto allow_multiple_files) {
    QObject::connect(Settings::the(), &Settings::show_menubar_changed, this, [this](bool show_menubar) {

static QIcon default_favicon()

{

    return icon;
#include <LibWeb/HTML/SelectedFile.h>
}
    m_hover_label->setText(QFontMetrics(m_hover_label->font()).elidedText(m_hover_label->text(), Qt::ElideRight, width() / 2 - 10));
Tab::Tab(BrowserWindow* window, RefPtr<WebView::WebContentClient> parent_client, size_t page_index)
    m_hover_label = new HyperlinkLabel(this);
    m_hover_label->hide();
    view().on_resize_window = [this](auto const& size) {
    auto* close_other_tabs_action = new QAction("Cl&ose Other Tabs", this);
void Tab::resizeEvent(QResizeEvent* event)

        auto& dialog = static_cast<QInputDialog&>(*m_dialog);
        m_window->showMinimized();
    view().on_activate_tab = [this] {
        QObject::connect(m_dialog, &QDialog::finished, this, [this](auto result) {
            view().color_picker_update(Color(color.red(), color.green(), color.blue()), Web::HTML::ColorPickerUpdateState::Update);
        dialog.setWindowTitle("Ladybird");
 *
        }
    view().on_fullscreen_window = [this]() {
    m_toolbar->setStyleSheet("QToolButton[toolButtonStyle=\"0\"]{width:24px;height:24px}");
    close_multiple_tabs_menu->addAction(close_tabs_to_left_action);
}
    move_tab_menu->addAction(move_to_start_action);
    m_location_edit->setFocus();
void Tab::open_file()
}
            } else {
    if (!m_already_requested_close) {
    m_page_context_menu = create_context_menu(*this, view(), view().page_context_menu());
                [&](Web::HTML::FileFilter::Extension const& filter) {
#include <LibURL/URL.h>
    , m_window(window)
#include <UI/Qt/Menu.h>
                        accepted_file_filters.append(mime_type.filterString());
    };
{
#include <QResizeEvent>
        dialog.setTextValue(qstring_from_ak_string(default_));
    QObject::connect(focus_location_editor_action, &QAction::triggered, this, &Tab::focus_location_editor);
{
    };
        }
                    auto extension = MUST(String::formatted("*.{}", filter.value));
#include <QMimeData>

        QObject::connect(m_dialog, &QDialog::finished, this, [this](auto result) {
    move_tab_menu->addAction(move_to_end_action);
                view().prompt_closed({});
        request_close();
#include <QInputDialog>

    m_image_context_menu = create_context_menu(*this, view(), view().image_context_menu());
            create_selected_file(path);
    view().on_request_confirm = [this](auto const& message) {
void Tab::focus_location_editor()
    m_toolbar->addWidget(m_location_edit);
    m_hamburger_button->setText("Show &Menu");
}
            m_window->request_to_close_tab(i);
        m_hover_label->show();

        if (qimage.isNull())
        });
                },
    m_layout->addWidget(m_view);
                    accepted_file_filters.append(QString("%1 (%2)").arg(title, extensions.join(" ")));

}
bool Tab::event(QEvent* event)
}

}
    // For example, the WebContent process may not be responding.
        });

        m_dialog = new QInputDialog(&view());

            m_dialog->reject();
    m_hamburger_button = new QToolButton(m_toolbar);
    };
    m_hamburger_button->setIcon(create_tvg_icon_with_theme_colors("hamburger", palette()));
        auto qpixmap = QPixmap::fromImage(qimage);
    };

    QObject::connect(move_to_end_action, &QAction::triggered, this, [this]() {
        } else {

    };
        m_toolbar->hide();

    view().on_exit_fullscreen_window = [this]() {
    QObject::connect(move_to_start_action, &QAction::triggered, this, [this]() {
        QMimeDatabase mime_database;
    view().on_close = [this] {
        m_dialog = new QMessageBox(QMessageBox::Icon::Warning, "Ladybird", qstring_from_ak_string(message), QMessageBox::StandardButton::Ok, &view());


    }
{
                        if (mime_type.name().startsWith(filter))
        emit audio_play_state_changed(tab_index(), play_state);
    m_toolbar->addAction(create_application_action(*m_toolbar, view().reset_zoom_action()));
    m_layout->addWidget(m_find_in_page);
    };

            return;
        dialog.setOption(QColorDialog::ShowAlphaChannel, false);
        update_hover_label();
    auto* move_tab_menu = m_context_menu->addMenu("Mo&ve Tab");
#include <UI/Qt/BrowserWindow.h>
        for (auto i = tab_index() - 1; i >= 0; i--) {
{
    m_view = new WebContentView(this, parent_client, page_index, AK::move(view_initial_state));
        m_hover_label->move(0, hover_label_height);
                        title = "Image files";
                [&](Web::HTML::FileFilter::MimeType const& filter) {
                    case Web::HTML::FileFilter::FileType::Audio:
    m_context_menu = new QMenu("Context menu", this);
    };
    view().on_request_alert = [this](auto const& message) {
            if (result == QDialog::Accepted) {
void Tab::location_edit_return_pressed()
                    for (auto const& mime_type : mime_database.allMimeTypes()) {

        emit title_changed(tab_index(), url_serialized);

                    }

/*
                view().color_picker_update({}, Web::HTML::ColorPickerUpdateState::Closed);
    view().on_url_change = [this](auto const& url) {
void Tab::update_hover_label()
    m_layout->setContentsMargins(0, 0, 0, 0);




        view().did_update_window_rect();
    auto* move_to_end_action = new QAction("Move to &End", this);
    m_layout = new QBoxLayout(QBoxLayout::Direction::TopToBottom, this);



#include <UI/Qt/Settings.h>

    if (m_hover_label->underMouse() && m_hover_label->x() == 0)
            if (i == tab_index())
    };

    auto* close_tabs_to_right_action = new QAction("Close Tabs to R&ight", this);
                    QString title;
    m_hover_label->setAutoFillBackground(true);
    auto* close_tab_action = new QAction("&Close Tab", this);
void Tab::show_find_in_page()
}
#include <QMessageBox>
    QObject::connect(close_other_tabs_action, &QAction::triggered, this, [this]() {
                selected_files.append(file.release_value());
        return;
    });
            static_cast<QInputDialog&>(*m_dialog).setTextValue(qstring_from_ak_string(message));

    addAction(focus_location_editor_action);

    });
    });
        dialog.setLabelText(qstring_from_ak_string(message));
    QObject::connect(close_tabs_to_left_action, &QAction::triggered, this, [this]() {
        }
#include <QImage>

    };
    m_hamburger_button->setToolTip("Show Menu");


        m_location_edit->set_url(url);

    };
        for (auto const& filter : accepted_file_types.filters) {
    m_location_edit = new LocationEdit(this);


            selected_files.ensure_capacity(static_cast<size_t>(paths.size()));
            for (auto const& path : paths)
    m_context_menu->addAction(create_application_action(*this, WebView::Application::the().reload_action()));

    view().on_reposition_window = [this](auto const& position) {
}
            m_dialog = nullptr;
                    accepted_file_filters.append(qstring_from_ak_string(extension));

        m_dialog->open();
{
            auto file_path = ak_byte_string_from_qstring(qfile_path);
    m_hover_label->setFrameShape(QFrame::Shape::Box);
    m_hamburger_button_action = m_toolbar->addWidget(m_hamburger_button);

    view().on_title_change = [this](auto const& title) {
        view().file_picker_closed(std::move(selected_files));
{
    QObject::connect(m_location_edit, &QLineEdit::returnPressed, this, &Tab::location_edit_return_pressed);

        auto& dialog = static_cast<QColorDialog&>(*m_dialog);
    static QIcon icon = load_icon_from_uri("resource://icons/48x48/app-browser.png"sv);
        for (auto i = m_window->tab_count() - 1; i >= 0; i--) {
        m_window->move_tab(tab_index(), m_window->tab_count() - 1);
 * Copyright (c) 2022, Andreas Kling <andreas@ladybird.org>
    m_toolbar = new QToolBar(this);
    m_hamburger_button->setStyleSheet(":menu-indicator {image: none}");

        if (m_dialog)
        m_window->showMaximized();

        if (allow_multiple_files == Web::HTML::AllowMultipleFiles::Yes) {
    m_context_menu->addAction(duplicate_tab_action);
            m_window->request_to_close_tab(i);

    };
 * Copyright (c) 2024, Jamie Mansfield <jmansfield@cadixdev.org>
}
Tab::~Tab() = default;
    QObject::connect(duplicate_tab_action, &QAction::triggered, this, [this]() {
}
    // to leave, closing WebSocket connections, etc.)


            m_dialog = nullptr;
            view().confirm_closed(result == QMessageBox::StandardButton::Ok || result == QDialog::Accepted);
                view().prompt_closed(ak_string_from_qstring(dialog.textValue()));

        });
namespace Ladybird {
    : QWidget(window)
    else
    };
    m_toolbar->addAction(m_navigate_forward_action);
    view().on_restore_window = [this]() {
}

                    QString filter;
    m_find_in_page->setVisible(false);
                    switch (type) {
        m_window->new_tab_from_url(view().url(), Web::HTML::ActivateTab::Yes);
            view().alert_closed();
    m_location_edit->selectAll();
                create_selected_file(path);
        emit favicon_changed(tab_index(), m_favicon);
    close_multiple_tabs_menu->addAction(close_tabs_to_right_action);

        if (qpixmap.isNull())
        m_window->move(position.x(), position.y());
            m_dialog = nullptr;
