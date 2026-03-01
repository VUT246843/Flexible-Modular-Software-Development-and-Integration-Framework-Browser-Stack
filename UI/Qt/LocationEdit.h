};
public:
    Autocomplete* m_autocomplete { nullptr };
    virtual void focusOutEvent(QFocusEvent* event) override;
    virtual void keyPressEvent(QKeyEvent* event) override;

    URL::URL const& url() const { return m_url; }
    Q_OBJECT
    , public WebView::SettingsObserver {
    void highlight_location();
#include <AK/OwnPtr.h>

#pragma once
    void update_placeholder();


 * Copyright (c) 2023, Cameron Youell <cameronyouell@gmail.com>
}

class Autocomplete;
#include <QLineEdit>

    void set_url_is_hidden(bool url_is_hidden) { m_url_is_hidden = url_is_hidden; }
 * SPDX-License-Identifier: BSD-2-Clause

    explicit LocationEdit(QWidget*);
 */
    virtual void search_engine_changed() override;
    bool url_is_hidden() const { return m_url_is_hidden; }
    bool m_url_is_hidden { false };


    virtual void focusInEvent(QFocusEvent* event) override;
    : public QLineEdit

class LocationEdit final
namespace Ladybird {
/*

    void set_url(URL::URL);


 *
    URL::URL m_url;
#include <LibWebView/Settings.h>


private:
