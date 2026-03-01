{
    event->ignore();
        auto new_tab_button_size = tab_bar_size.height();
{
}
    return QPushButton::event(event);

}
{
#include <UI/Qt/Tab.h>
    auto* tab = as<Tab>(tab_widget->widget(tabAt(event->pos())));
        auto width = this->width() / count;
#include <AK/StdLibExtras.h>

        auto tab_bar_size = tab_widget->tabBar()->sizeHint();
#include <QContextMenuEvent>
    // This must be called first, otherwise several of the options below have no effect.
    if (auto* widget = cornerWidget(Qt::TopRightCorner)) {
    auto rect_of_first_tab = tabRect(0);

{
 * Copyright (c) 2024, Sam Atkins <sam@ladybird.org>

        };

    return QProxyStyle::subElementRect(sub_element, option, widget);
            0,

        style_options.shape = tab_bar->shape();
    return hint;
QRect TabStyle::subElementRect(QStyle::SubElement sub_element, QStyleOption const* option, QWidget const* widget) const

        QStyleOptionTabBarBase style_options;
        style_options.rect.translate(tabBar()->rect().width(), widget->y());
    QStylePainter painter { this, tabBar() };
            new_tab_button_size
}
    // Place our add-tab button (set as the top-right corner widget) directly after the last tab
namespace Ladybird {
    setElideMode(Qt::TextElideMode::ElideRight);
}
void TabBar::mouseMoveEvent(QMouseEvent* event)
}
{
    : QTabWidget(parent)


            qMin(tab_bar_size.width(), tab_widget->width() - new_tab_button_size),


    installEventFilter(parent);
        auto style_options = prepare_style_options(tabBar(), widget->size());
        return QRect {

        auto* tab_widget = as<TabWidget>(widget);
        QTabBar::mouseMoveEvent(event);
    auto boundary_limit_for_dragging_tab = QRect(rect_of_first_tab.x() + m_x_position_in_selected_tab_while_dragging, 0,
    };
    resize({ 20, 20 });
}
 *
        if (event->pos().x() > boundary_limit_for_dragging_tab.width())
#include <QStyleOption>
 * Copyright (c) 2024, Tim Flynn <trflynn89@serenityos.org>
        width = max(128, width);

#include <AK/TypeCasts.h>

            pos.setX(boundary_limit_for_dragging_tab.width());
    auto prepare_style_options = [](QTabBar* tab_bar, QSize widget_size) {
        style_options.initFrom(tab_bar);
}

    setTabsClosable(true);
        style_options.rect = { 0, widget_size.height() - overlap, widget_size.width(), overlap };
    }
TabBar::TabBar(QWidget* parent)
    }
{
    } else {
    }
{
#include <UI/Qt/TabBar.h>
    setStyle(new TabStyle(this));
{
        tab->context_menu()->exec(event->globalPos());

{
#include <QPushButton>
QSize TabBar::tabSizeHint(int index) const
    setDocumentMode(true);
{
        // NOTE: This assumes the tab bar is at the top of the tab widget.

 * SPDX-License-Identifier: BSD-2-Clause
            pos.setX(boundary_limit_for_dragging_tab.x());
    setTabBar(new TabBar(this));
}
        auto overlap = tab_bar->style()->pixelMetric(QStyle::PM_TabBarBaseOverlap, &tab_overlap, tab_bar);

TabBarButton::TabBarButton(QIcon const& icon, QWidget* parent)



    setParent(parent);
        painter.drawPrimitive(QStyle::PE_FrameTabBarBase, style_options);

#include <QEvent>
        style_options.documentMode = tab_bar->documentMode();
    if (event->type() == QEvent::Leave)
        QMouseEvent ev(event->type(), pos, event->globalPosition(), event->button(), event->buttons(), event->modifiers());
            new_tab_button_size,
void TabBar::mousePressEvent(QMouseEvent* event)
        // Manually paint the background for the area where the "new tab" button would have been
TabStyle::TabStyle(QObject* parent)
    auto rect_of_current_tab = tabRect(tabAt(event->pos()));
}
void TabBar::contextMenuEvent(QContextMenuEvent* event)
        width = min(225, width);
    event->ignore();
    auto rect_of_last_tab = tabRect(count() - 1);

}
    : QPushButton(icon, {}, parent)
{
 */
    if (auto count = this->count(); count > 0) {
 * Copyright (c) 2024, Jamie Mansfield <jmansfield@cadixdev.org>
        // if we hadn't relocated it in `TabStyle::subElementRect()`.
/*
        QStyleOptionTab tab_overlap;
    if (sub_element == QStyle::SE_TabWidgetRightCorner) {
    if (event->pos().x() >= boundary_limit_for_dragging_tab.x() && event->pos().x() <= boundary_limit_for_dragging_tab.width()) {

        else if (event->pos().x() < boundary_limit_for_dragging_tab.x())
    if (event->type() == QEvent::Enter)
        hint.setWidth(width);
    auto hint = QTabBar::tabSizeHint(index);
void TabWidget::paintEvent(QPaintEvent*)
        setFlat(false);
    m_x_position_in_selected_tab_while_dragging = event->pos().x() - rect_of_current_tab.x();
}
        return style_options;

    setMovable(true);
        auto pos = event->pos();
#include <QStylePainter>
    : QTabBar(parent)
TabWidget::TabWidget(QWidget* parent)

    if (tab)
    QTabBar::mousePressEvent(event);
        setFlat(true);
}
        tab_overlap.shape = tab_bar->shape();
    setFlat(true);

    }


bool TabBarButton::event(QEvent* event)
        QTabBar::mouseMoveEvent(&ev);
        rect_of_last_tab.x() + m_x_position_in_selected_tab_while_dragging, 0);

    auto* tab_widget = as<QTabWidget>(this->parent());
