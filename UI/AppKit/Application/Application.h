    explicit Application();
/*
};
    virtual void create_platform_arguments(Core::ArgsParser&) override;


@end
#include <LibWebView/Application.h>

    virtual void display_download_confirmation_dialog(StringView download_name, LexicalPath const& path) const override;
    virtual Optional<WebView::ViewImplementation&> active_web_view() const override;
    virtual Utf16String clipboard_text() const override;
 *
    virtual void display_error_dialog(StringView error_message) const override;
    WEB_VIEW_APPLICATION(Application)
#pragma once
}


#import <Cocoa/Cocoa.h>
    virtual void insert_clipboard_entry(Web::Clipboard::SystemClipboardRepresentation) override;
    virtual Optional<ByteString> ask_user_for_download_path(StringView file) const override;

    virtual void on_devtools_enabled() const override;
    bool m_file_scheme_urls_have_tuple_origins { false };
    virtual void on_devtools_disabled() const override;
@interface Application : NSApplication


    virtual Vector<Web::Clipboard::SystemClipboardRepresentation> clipboard_entries() const override;
    virtual void create_platform_options(WebView::BrowserOptions&, WebView::RequestServerOptions&, WebView::WebContentOptions&) override;
namespace Ladybird {
 */
class Application final : public WebView::Application {
    virtual Optional<WebView::ViewImplementation&> open_blank_new_tab(Web::HTML::ActivateTab) const override;
    virtual NonnullOwnPtr<Core::EventLoop> create_platform_event_loop() override;

 * Copyright (c) 2023-2026, Tim Flynn <trflynn89@ladybird.org>
 * SPDX-License-Identifier: BSD-2-Clause


private:



