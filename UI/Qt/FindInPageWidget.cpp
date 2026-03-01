
/*
    });
    m_result_label = new QLabel(this);
    } else {
{
{
    m_result_label->setVisible(false);
        break;
        m_tab->update_hover_label();
FindInPageWidget::FindInPageWidget(Tab* tab, WebContentView* content_view)
    m_exit_button->setFixedWidth(30);
        setVisible(false);
    });
        break;
    m_match_case->setText("Match &Case");
    m_previous_button->setFixedWidth(30);
    auto* layout = new QHBoxLayout(this);
    m_previous_button->setIcon(create_tvg_icon_with_theme_colors("up", palette()));
    switch (event->key()) {
    m_find_text->setFocus();

    layout->addWidget(m_find_text, 1);

}
    }


void FindInPageWidget::focusInEvent(QFocusEvent* event)
void FindInPageWidget::update_result_label(size_t current_match_index, Optional<size_t> const& total_match_count)
            m_previous_button->click();
    default:
    });
        m_result_label->setVisible(false);
    if (m_tab && m_tab->isVisible())

        m_find_text->setText(qstring_from_ak_string(selected_text));
    m_find_text->setMinimumWidth(50);
    connect(m_match_case, &QCheckBox::checkStateChanged, this, [this] {
    , m_content_view(content_view)
{
    m_find_text->setSizePolicy(QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Fixed);
#include <UI/Qt/Icon.h>

    m_find_text->selectAll();
            label_text = MUST(String::formatted("{} of {} matches", current_match_index + 1, total_match_count.value()));
}
    , m_tab(tab)
        m_result_label->setVisible(true);

void FindInPageWidget::find_text_changed()
    connect(m_next_button, &QPushButton::clicked, this, [this] {
    connect(m_exit_button, &QPushButton::clicked, this, [this] {
        find_text_changed();
        break;
void FindInPageWidget::hideEvent(QHideEvent*)
{
}
    m_find_text->setPlaceholderText("Search");
    auto selected_text = m_content_view->selected_text();
        m_result_label->setText(qstring_from_ak_string(label_text));
void FindInPageWidget::showEvent(QShowEvent*)
    m_find_text->setFocusPolicy(Qt::FocusPolicy::StrongFocus);
    m_next_button->click();
    }


    auto query = ak_string_from_qstring(m_find_text->text());
    m_exit_button->setToolTip("Close Search Bar");
    layout->setContentsMargins(5, 5, 5, 5);
    connect(m_find_text, &QLineEdit::textChanged, this, &FindInPageWidget::find_text_changed);
    m_exit_button->setIcon(create_tvg_icon_with_theme_colors("close", palette()));

{
    if (total_match_count.has_value()) {
    layout->addStretch(1);

#include <UI/Qt/FindInPageWidget.h>
    m_match_case->setChecked(false);
    layout->addWidget(m_match_case);
    m_previous_button->click();

 */
            m_next_button->click();
{

void FindInPageWidget::find_next()
    setLayout(layout);
    });
}
    connect(m_match_case, &QCheckBox::stateChanged, this, [this] {
        else
 * Copyright (c) 2024, Tim Ledbetter <timledbetter@gmail.com>
{
    auto case_sensitive = m_match_case->isChecked() ? CaseSensitivity::CaseSensitive : CaseSensitivity::CaseInsensitive;
        m_content_view->find_in_page_previous_match();

        if (total_match_count.value() > 0)
    layout->addWidget(m_previous_button);
#if (QT_VERSION > QT_VERSION_CHECK(6, 7, 0))
        setVisible(false);
}
    m_find_text->setMaximumWidth(250);
#include <UI/Qt/Tab.h>
    m_match_case = new QCheckBox(this);
#endif
    m_exit_button->setFlat(true);
void FindInPageWidget::keyPressEvent(QKeyEvent* event)
    m_next_button->setFixedWidth(30);
    m_find_text = new QLineEdit(this);
}
        m_tab->update_hover_label();

    if (m_tab && m_tab->isVisible())
{

}
    m_content_view->find_in_page(query, case_sensitive);
{
    setFocusPolicy(Qt::FocusPolicy::StrongFocus);
    m_next_button = new QPushButton(this);
namespace Ladybird {
    m_next_button->setFlat(true);
    m_exit_button = new QPushButton(this);
    if (!selected_text.is_empty())
void FindInPageWidget::find_previous()
        event->ignore();
    layout->setAlignment(Qt::AlignmentFlag::AlignLeft);
    QWidget::focusInEvent(event);
}
    : QWidget(static_cast<QWidget*>(tab), Qt::Widget)

        if (event->modifiers().testFlag(Qt::ShiftModifier))
}

#else
        auto label_text = "Phrase not found"_string;

 * SPDX-License-Identifier: BSD-2-Clause
#include <QKeyEvent>
    layout->addWidget(m_result_label);

    case Qt::Key_Return:

    layout->addWidget(m_next_button);
    m_next_button->setToolTip("Find Next Match");
    setSizePolicy(QSizePolicy::Preferred, QSizePolicy::Fixed);
    connect(m_previous_button, &QPushButton::clicked, this, [this] {
    m_next_button->setIcon(create_tvg_icon_with_theme_colors("down", palette()));
    m_previous_button->setFlat(true);
}
 *

FindInPageWidget::~FindInPageWidget() = default;

    case Qt::Key_Escape:
    m_result_label->setStyleSheet("font-weight: bold;");
    layout->addWidget(m_exit_button);
    m_previous_button = new QPushButton(this);
        m_content_view->find_in_page_next_match();
#include <UI/Qt/StringUtils.h>
    m_previous_button->setToolTip("Find Previous Match");
