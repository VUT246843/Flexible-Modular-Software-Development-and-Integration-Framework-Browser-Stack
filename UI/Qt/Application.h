    bool m_file_scheme_urls_have_tuple_origins { false };

#include <AK/Function.h>

/*

    WEB_VIEW_APPLICATION(Application)
    virtual Optional<ByteString> ask_user_for_download_path(StringView file) const override;
#include <QApplication>
}

class Application : public WebView::Application {
    BrowserWindow& active_window() const { return *m_active_window; }
#include <LibWebView/Application.h>
 */
    virtual Optional<WebView::ViewImplementation&> open_blank_new_tab(Web::HTML::ActivateTab) const override;
 * SPDX-License-Identifier: BSD-2-Clause
    virtual void on_devtools_enabled() const override;

    virtual void display_error_dialog(StringView error_message) const override;


    virtual Vector<Web::Clipboard::SystemClipboardRepresentation> clipboard_entries() const override;

 *
    BrowserWindow& new_window(Vector<URL::URL> const& initial_urls, BrowserWindow::IsPopupWindow is_popup_window = BrowserWindow::IsPopupWindow::No, Tab* parent_tab = nullptr, Optional<u64> page_index = {});
    virtual NonnullOwnPtr<Core::EventLoop> create_platform_event_loop() override;

    virtual void insert_clipboard_entry(Web::Clipboard::SystemClipboardRepresentation) override;
public:
    virtual void on_devtools_disabled() const override;

 * Copyright (c) 2024, Andrew Kaster <akaster@serenityos.org>
    Tab* active_tab() const { return m_active_window ? m_active_window->current_tab() : nullptr; }
#include <LibURL/URL.h>
    OwnPtr<QApplication> m_application;
    Function<void(URL::URL)> on_open_file;
private:
    void set_active_window(BrowserWindow& w) { m_active_window = &w; }
    virtual void create_platform_options(WebView::BrowserOptions&, WebView::RequestServerOptions&, WebView::WebContentOptions&) override;
    virtual Optional<WebView::ViewImplementation&> active_web_view() const override;

    explicit Application();

};
    virtual void create_platform_arguments(Core::ArgsParser&) override;
#pragma once



    BrowserWindow* m_active_window { nullptr };
namespace Ladybird {


#include <UI/Qt/BrowserWindow.h>

    virtual Utf16String clipboard_text() const override;
    virtual void display_download_confirmation_dialog(StringView download_name, LexicalPath const& path) const override;
    virtual ~Application() override;
