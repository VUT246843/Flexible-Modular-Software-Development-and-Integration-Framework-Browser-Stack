    virtual Gfx::IntPoint to_content_position(Gfx::IntPoint widget_position) const override;


class WebContentView final
 * Copyright (c) 2022-2023, Andreas Kling <andreas@ladybird.org>
 */
class QKeyEvent;
    void set_zoom_level(double);
#include <LibWebView/ViewImplementation.h>
    virtual void resizeEvent(QResizeEvent*) override;
    enum class PaletteMode {
namespace Ladybird {
    void enqueue_native_event(Web::DragEvent::Type, QDropEvent const& event);
    QTimer m_tooltip_hover_timer;
#include <LibGfx/Forward.h>
    virtual void dragLeaveEvent(QDragLeaveEvent*) override;
#include <AK/OwnPtr.h>



    virtual void focusInEvent(QFocusEvent*) override;
    void finish_handling_key_event(Web::KeyEvent const&);
    bool m_tooltip_override { false };
    u8 m_click_count { 0 };
    };


    void update_cursor(Gfx::Cursor cursor);
/*



    virtual void dragMoveEvent(QDragMoveEvent*) override;

    QPoint map_point_to_global_position(Gfx::IntPoint) const;
    void urls_dropped(QList<QUrl> const&);
};
#include <QUrl>
    virtual void leaveEvent(QEvent* event) override;
    WebContentView(QWidget* window, RefPtr<WebView::WebContentClient> parent_client = nullptr, size_t page_index = 0, WebContentViewInitialState initial_state = {});
public slots:
    virtual Web::DevicePixelSize viewport_size() const override;
    virtual void dragEnterEvent(QDragEnterEvent*) override;
#include <LibGfx/Cursor.h>
    virtual void showEvent(QShowEvent*) override;
    Q_OBJECT
    virtual ~WebContentView() override;
    virtual Gfx::IntPoint to_widget_position(Gfx::IntPoint content_position) const override;
#include <LibWeb/Forward.h>
    // ^WebView::ViewImplementation
    virtual void mouseReleaseEvent(QMouseEvent*) override;
    QMenu* m_select_dropdown { nullptr };

signals:

 *
    virtual void initialize_client(CreateNewClient) override;
        Default,

    virtual void inputMethodEvent(QInputMethodEvent*) override;
 * SPDX-License-Identifier: BSD-2-Clause
    virtual void paintEvent(QPaintEvent*) override;
#include <QWidget>
 * Copyright (c) 2023, Linus Groh <linusg@serenityos.org>
}

    Gfx::IntSize m_viewport_size;


    virtual void keyPressEvent(QKeyEvent* event) override;
    void set_device_pixel_ratio(double);
    void set_viewport_rect(Gfx::IntRect);
    virtual bool event(QEvent*) override;
    void update_screen_rects();
    void finish_handling_drag_event(Web::DragEvent const&);
    void enqueue_native_event(Web::KeyEvent::Type, QKeyEvent const& event);
private:
#include <LibURL/URL.h>
#include <AK/Function.h>
    void enqueue_native_event(Web::MouseEvent::Type, QSinglePointEvent const& event);
    double maximum_frames_per_second { 60.0 };
    virtual void mouseDoubleClickEvent(QMouseEvent*) override;
    , public WebView::ViewImplementation {
    void select_dropdown_action();
class QSinglePointEvent;
};
#include <QMenu>

    void update_palette(PaletteMode = PaletteMode::Default);
    virtual void mousePressEvent(QMouseEvent*) override;

    QPointF m_last_click_position;
    virtual void mouseMoveEvent(QMouseEvent*) override;
        Dark,
struct WebContentViewInitialState {

public:
    Optional<ByteString> m_tooltip_text;
#include <LibGfx/Rect.h>
#include <AK/ByteString.h>
    virtual void keyReleaseEvent(QKeyEvent* event) override;
    void update_viewport_size();

    using ViewImplementation::client;


    virtual void update_zoom() override;
    virtual QVariant inputMethodQuery(Qt::InputMethodQuery) const override;
#pragma once
    virtual void wheelEvent(QWheelEvent*) override;
    void set_maximum_frames_per_second(double);

#include <QTimer>
    u64 m_last_click_timestamp { 0 };
    virtual void hideEvent(QHideEvent*) override;
    : public QWidget

    virtual void focusOutEvent(QFocusEvent*) override;
    virtual void dropEvent(QDropEvent*) override;
