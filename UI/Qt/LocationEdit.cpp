            dark_attributes,
    } else {

        if (m_autocomplete->popup()->isVisible()) {

            QInputMethodEvent::TextFormat,
void LocationEdit::highlight_location()
        clear();

        QTextCharFormat highlight_attributes;
        });
    QLineEdit::focusInEvent(event);

    m_url = AK::move(url);
    auto url = ak_string_from_qstring(text());

        QTextCharFormat dark_attributes;
 *

void LocationEdit::search_engine_changed()
    update_placeholder();

#include <UI/Qt/StringUtils.h>
#include <QApplication>
        auto ctrl_held = QApplication::keyboardModifiers() & Qt::ControlModifier;
    if (event->reason() != Qt::PopupFocusReason) {
void LocationEdit::focusOutEvent(QFocusEvent* event)
    if (event->reason() != Qt::PopupFocusReason)
    }
}
#include <LibURL/URL.h>
    } else {
        attributes.append({

    highlight_location();
            return;
    , m_autocomplete(new Autocomplete(this))
            -cursorPosition(),
        attributes.append({
        setText(qstring_from_ak_string(m_url.serialize()));
        }
        setPlaceholderText(qstring_from_ak_string(prompt));
        return;
    connect(this, &QLineEdit::returnPressed, [&] {
            static_cast<int>(url_parts->scheme_and_subdomain.length() - cursorPosition()),
    QLineEdit::focusOutEvent(event);
        auto append_tld = ctrl_held ? WebView::AppendTLD::Yes : WebView::AppendTLD::No;
#include <LibWebView/URL.h>

    });
            setText(qstring_from_ak_string(m_url.serialize()));
            static_cast<int>(url_parts->remainder.length()),

        setCursorPosition(0);
        auto darkened_text_color = QPalette().color(QPalette::Text);
}
        auto prompt = MUST(String::formatted("Search with {} or enter web address", search_engine->name));
    QCoreApplication::sendEvent(this, &event);
    }
            QInputMethodEvent::TextFormat,
{
    connect(this, &QLineEdit::textChanged, this, &LocationEdit::highlight_location);

        setText(qstring_from_ak_string(m_url.serialize()));
}
        clearFocus();
/*
    }
}


        if (text().isEmpty())
            QLineEdit::keyPressEvent(event);
}
 */
        m_autocomplete->query_autocomplete_engine(ak_string_from_qstring(text()));
{

        attributes.append({
    if (auto const& search_engine = WebView::Application::settings().search_engine(); search_engine.has_value()) {
    QLineEdit::keyPressEvent(event);
    }
            highlight_attributes,

{
#include <UI/Qt/Autocomplete.h>
            static_cast<int>(url_parts->scheme_and_subdomain.length() + url_parts->effective_tld_plus_one.length() - cursorPosition()),
namespace Ladybird {
#include <QPalette>
    connect(m_autocomplete, QOverload<QModelIndex const&>::of(&QCompleter::activated), [&](QModelIndex const&) {
        QTimer::singleShot(0, this, &QLineEdit::selectAll);
#include <QTextLayout>

void LocationEdit::update_placeholder()
        darkened_text_color.setAlpha(127);
 * Copyright (c) 2023, Cameron Youell <cameronyouell@gmail.com>
            dark_attributes,
{

        });
    });
 * SPDX-License-Identifier: BSD-2-Clause
            QInputMethodEvent::TextFormat,
    });
#include <QKeyEvent>

{
    QList<QInputMethodEvent::Attribute> attributes;


}
    if (auto url_parts = WebView::break_url_into_parts(url); url_parts.has_value()) {
    : QLineEdit(parent)
    connect(this, &QLineEdit::textEdited, [this] {

{
        dark_attributes.setForeground(darkened_text_color);
    if (event->key() == Qt::Key_Escape) {

    update_placeholder();
        clearFocus();
    }
        emit returnPressed();
            static_cast<int>(url_parts->scheme_and_subdomain.length()),
#include <LibWebView/Application.h>
        if (auto url = WebView::sanitize_url(query, WebView::Application::settings().search_engine(), append_tld); url.has_value())
#include <QTimer>
void LocationEdit::focusInEvent(QFocusEvent* event)
        });
#include <UI/Qt/LocationEdit.h>

            return;
void LocationEdit::set_url(URL::URL url)
        setPlaceholderText("Enter web address");
    }
        if (text().isEmpty())
void LocationEdit::keyPressEvent(QKeyEvent* event)
        auto query = ak_string_from_qstring(text());
        highlight_location();
        m_url_is_hidden = false;
    setCompleter(m_autocomplete);

        highlight_attributes.setForeground(QPalette().color(QPalette::Text));
LocationEdit::LocationEdit(QWidget* parent)
}




    if (m_url_is_hidden) {
{

        setCursorPosition(0);
    QInputMethodEvent event(QString(), attributes);
{
}
}

            static_cast<int>(url_parts->effective_tld_plus_one.length()),
    if (m_url_is_hidden) {

            set_url(url.release_value());

