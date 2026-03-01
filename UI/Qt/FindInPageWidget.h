    virtual void hideEvent(QHideEvent*) override;

    void update_result_label(size_t current_match_index, Optional<size_t> const& total_match_count);
    Tab* m_tab { nullptr };
};

#include <QCheckBox>
    QPushButton* m_next_button { nullptr };
#include <QLabel>
public slots:
private:
#pragma once
    Q_OBJECT
    QPushButton* m_previous_button { nullptr };
    QCheckBox* m_match_case { nullptr };
    QLabel* m_result_label { nullptr };
namespace Ladybird {

#include <UI/Qt/WebContentView.h>


    QLineEdit* m_find_text { nullptr };
    void find_previous();
#include <LibWebView/Forward.h>
    WebContentView* m_content_view { nullptr };

    FindInPageWidget(Tab* tab, WebContentView* content_view);

 * SPDX-License-Identifier: BSD-2-Clause

#include <QWidget>

class WebContentView;
 * Copyright (c) 2024, Tim Ledbetter <timledbetter@gmail.com>
}
    virtual ~FindInPageWidget() override;
    virtual void keyPressEvent(QKeyEvent*) override;
#include <QLineEdit>
    virtual void showEvent(QShowEvent*) override;
 */



#include <QPushButton>

    QPushButton* m_exit_button { nullptr };
    void find_next();


    void find_text_changed();

    virtual void focusInEvent(QFocusEvent*) override;
/*
 *
public:
class FindInPageWidget final : public QWidget {
class Tab;
