    if (event->type() == QEvent::PaletteChange) {
 * Copyright (c) 2022-2023, Andreas Kling <andreas@ladybird.org>
    on_request_select_dropdown = [this](Gfx::IntPoint content_position, i32 minimum_width, Vector<Web::HTML::SelectItem> items) {
    m_zoom_level = zoom_level;
            }
            return mapping.serenity_key;
            break;
        palette.set_color(gfx_color_role, new_color);
    if (event.modifiers().testFlag(Qt::AltModifier))

#include <AK/LexicalPath.h>
            setCursor(Qt::SizeVerCursor);
#include <AK/ByteBuffer.h>
{
        { Qt::Key_Y, Web::UIEvents::Key_Y },
        if (m_tooltip_hover_timer.isActive())

            break;
    // NOTE: Qt calls this instead of mousePressEvent on the 2nd click. Forward to mousePressEvent so our click
}
    if (!event->mimeData()->hasUrls())
#include <QMouseEvent>
}
    initialize_client((parent_client == nullptr) ? CreateNewClient::Yes : CreateNewClient::No);
#include <QCursor>
    auto keycode = get_keycode_from_qt_key_event(event);
            action->setData(QVariant(static_cast<uint>(item_option.id)));
            break;
#include <AK/Types.h>
    update_viewport_size();
    };

    ViewImplementation::update_zoom();
            , serenity_key(s)
 * SPDX-License-Identifier: BSD-2-Clause
struct DragData : Web::BrowserInputData {
        { Qt::Key_Exclam, Web::UIEvents::Key_ExclamationPoint },
        { Qt::Key_I, Web::UIEvents::Key_I },
void WebContentView::dragEnterEvent(QDragEnterEvent* event)
{

    auto screen_position = Gfx::IntPoint { event.globalPosition().x() * m_device_pixel_ratio, event.globalPosition().y() * m_device_pixel_ratio };

        return true;
            break;
    if (button == Qt::MouseButton::RightButton)

    if (event.modifiers().testFlag(Qt::ControlModifier))
}
    translate(Gfx::ColorRole::Button, QPalette::ColorRole::Button);
        return Web::UIEvents::MouseButton::Forward;
        { Qt::Key_G, Web::UIEvents::Key_G },
#include <AK/NonnullOwnPtr.h>
Gfx::IntPoint WebContentView::to_widget_position(Gfx::IntPoint content_position) const
    return mapToGlobal(QPoint { position.x(), position.y() } / device_pixel_ratio());
        { Qt::Key_Underscore, Web::UIEvents::Key_Underscore },
            setCursor(Qt::ClosedHandCursor);
{
    auto theme_ini = MUST(Core::Resource::load_from_uri(MUST(String::formatted("resource://themes/{}.ini", theme_file))));
}
}
            break;
            QObject::connect(action, &QAction::triggered, this, &WebContentView::select_dropdown_action);
    }
            auto geometry = screen->geometry();
}
        { Qt::Key_T, Web::UIEvents::Key_T },
#include <LibCore/Resource.h>
    if (event.type != Web::DragEvent::Type::Drop)
    NonnullOwnPtr<QKeyEvent> event;

    // https://doc.qt.io/qt-6/qt.html#Key-enum
    if (event->type() == QEvent::ShortcutOverride) {
        { Qt::Key_Backspace, Web::UIEvents::Key_Backspace },
        // to the web engine as it will not handle it anyway, and it will (currently) assert.
                warnln("Unable to open file {}: {}", file_path, file.error());
    enqueue_native_event(Web::DragEvent::Type::Drop, *event);

    enqueue_native_event(Web::MouseEvent::Type::MouseWheel, *event);
{


        // We could not convert Qt buttons to something that LibWeb can recognize - don't even bother propagating this
                m_select_dropdown->addAction(subtitle);
#include <LibGfx/Rect.h>
    Gfx::IntSize bitmap_size;
/*


        modifiers |= Web::UIEvents::KeyModifier::Mod_Alt;
        m_tooltip_hover_timer.start(600);
    return result;
        return true;
    }
        { Qt::Key_Ampersand, Web::UIEvents::Key_Ampersand },
        { Qt::Key_F9, Web::UIEvents::Key_F9 },

        for (auto const& url : event.mimeData()->urls()) {
            painter.fillRect(bitmap_size.width(), 0, width() - bitmap_size.width(), bitmap->height(), palette().base());
            : tooltip;
}
}
    event->acceptProposedAction();
    setFocusPolicy(Qt::FocusPolicy::StrongFocus);
    enqueue_native_event(Web::DragEvent::Type::DragStart, *event);
        case Gfx::StandardCursor::ResizeDiagonalBLTR:
{
void WebContentView::mousePressEvent(QMouseEvent* event)
    }
            break;
            break;
        if (bitmap_size.height() < height()) {
        { Qt::Key_N, Web::UIEvents::Key_N },
        bitmap_size = m_backup_bitmap_size.to_type<int>();
        { Qt::Key_Super_L, Web::UIEvents::Key_LeftSuper },
{
        keyPressEvent(&keyEvent);
        case Gfx::StandardCursor::Arrow:

}
        { Qt::Key_Comma, Web::UIEvents::Key_Comma },
            if (qimage.isNull()) {
};
}
            setCursor(Qt::BlankCursor);
    QWidget::showEvent(event);

    int wheel_delta_x = 0;
        QWidget::keyReleaseEvent(&event);
                qstring_from_ak_string(m_tooltip_text.value()),
}

        { Qt::Key_0, Web::UIEvents::Key_0 },
    on_leave_tooltip_area = [this]() {
{
            break;
        case Gfx::StandardCursor::Crosshair:
    translate(Gfx::ColorRole::VisitedLink, QPalette::ColorRole::LinkVisited);
            select_dropdown_closed({});
static Web::UIEvents::KeyCode get_keycode_from_qt_key_event(QKeyEvent const& event)
{
    on_cursor_change = [this](auto cursor) {
    else if (event->button() == Qt::MouseButton::ForwardButton)
            : qt_key(q)
    if (buttons.testFlag(Qt::MouseButton::MiddleButton))
    auto screen_position = Gfx::IntPoint { global_position.x() * m_device_pixel_ratio, global_position.y() * m_device_pixel_ratio };
            setCursor(QCursor { qpixmap, image_cursor.hotspot.x(), image_cursor.hotspot.y() });
    if (modifiers.testFlag(Qt::ShiftModifier))
                return;
    emit urls_dropped(browser_data.urls);
    QPainter painter(this);

    m_maximum_frames_per_second = initial_state.maximum_frames_per_second;
}
        });

    enqueue_native_event(Web::KeyEvent::Type::KeyDown, *event);

        { Qt::Key_X, Web::UIEvents::Key_X },
        } },
        update_palette();

        { Qt::Key_Insert, Web::UIEvents::Key_Insert },
#include <UI/Qt/WebContentView.h>


QVariant WebContentView::inputMethodQuery(Qt::InputMethodQuery) const
    enqueue_native_event(Web::DragEvent::Type::DragMove, *event);
void WebContentView::initialize_client(WebView::ViewImplementation::CreateNewClient create_new_client)
            wheel_delta_x = static_cast<int>(step_x * scroll_step_size);
            wheel_delta_x = pixel_delta.x();
    auto modifiers = get_modifiers_from_qt_keyboard_modifiers(event.modifiers());

        result |= Web::UIEvents::MouseButton::Forward;
        { Qt::Key_C, Web::UIEvents::Key_C },
    enqueue_input_event(to_web_event());
        { Qt::Key_F6, Web::UIEvents::Key_F6 },
#include <QPaintEvent>

    auto& event = *browser_data.event;
    return widget_position;
            setCursor(Qt::SizeFDiagCursor);
        { Qt::Key_Alt, Web::UIEvents::Key_LeftAlt },
{
            wheel_delta_y = pixel_delta.y();
{


    auto elapsed = event->timestamp() - m_last_click_timestamp;
        enqueue_native_event(Web::MouseEvent::Type::MouseDown, *event);
        update();

{
}
        { Qt::Key_F7, Web::UIEvents::Key_F7 },
        case Gfx::StandardCursor::ResizeHorizontal:
void WebContentView::hideEvent(QHideEvent* event)
    m_client_state.client = parent_client;
        return true;
            return { type, Web::UIEvents::KeyCode::Key_Tab, Web::UIEvents::Mod_Shift, '\t', event.isAutoRepeat(), make<KeyData>(event) };
        painter.drawImage(QPoint(0, 0), q_image, QRect(0, 0, bitmap_size.width(), bitmap_size.height()));
        modifiers |= Web::UIEvents::KeyModifier::Mod_Ctrl;
    if (button == Qt::MouseButton::LeftButton)

}
    };
            action->setCheckable(true);
        result |= Web::UIEvents::MouseButton::Primary;


    });
        traverse_the_history_by_delta(-1);
    auto text = event.text();
        case Gfx::StandardCursor::Zoom:
    event.type = Web::DragEvent::Type::DragEnd;
    setAttribute(Qt::WA_InputMethodEnabled, true);


}

        { Qt::Key_Semicolon, Web::UIEvents::Key_Semicolon },
        switch (standard_cursor) {
    explicit DragData(QDropEvent const& event)
        { Qt::Key_BraceRight, Web::UIEvents::Key_RightBrace },
    //        to inspect event.nativeScanCode() / event.nativeVirtualKey() to do so, which has platform-dependent values.
    return theme;
            break;
    if (event->button() == Qt::MouseButton::BackButton)
void WebContentView::leaveEvent(QEvent* event)

        bitmap_size = m_client_state.front_bitmap.last_painted_size.to_type<int>();
        modifiers |= Web::UIEvents::KeyModifier::Mod_Shift;
    if (event->type() == QEvent::KeyRelease) {
    OwnPtr<DragData> browser_data;
            auto file_path = ak_byte_string_from_qstring(url.toLocalFile());
    translate(Gfx::ColorRole::Link, QPalette::ColorRole::Link);


        { Qt::Key_F10, Web::UIEvents::Key_F10 },
        if (bitmap_size.width() < width()) {

        if (event.key() == Qt::Key_Enter || event.key() == Qt::Key_Return) {
}


{
    update_viewport_size();
        { Qt::Key_Question, Web::UIEvents::Key_QuestionMark },
        { Qt::Key_Dollar, Web::UIEvents::Key_Dollar },
    on_enter_tooltip_area = [this](auto const& tooltip) {
#include <LibGfx/ImageFormats/PNGWriter.h>
    translate(Gfx::ColorRole::ButtonText, QPalette::ColorRole::ButtonText);
        return;
        { Qt::Key_CapsLock, Web::UIEvents::Key_CapsLock },
        { Qt::Key_Home, Web::UIEvents::Key_Home },
void WebContentView::enqueue_native_event(Web::MouseEvent::Type type, QSinglePointEvent const& event)
    return result;
    QObject::connect(&m_tooltip_hover_timer, &QTimer::timeout, [this] {
            setCursor(Qt::DragCopyCursor);

        Qt::Key qt_key;


        { Qt::Key_4, Web::UIEvents::Key_4 },
    if (buttons.testFlag(Qt::MouseButton::RightButton))

        }
        m_click_count = 0;
        { Qt::Key_Left, Web::UIEvents::Key_Left },
            m_select_dropdown->addAction(action);
            return { type, Web::UIEvents::KeyCode::Key_Return, modifiers, '\n', event.isAutoRepeat(), make<KeyData>(event) };
{
static Web::UIEvents::MouseButton get_button_from_qt_mouse_button(Qt::MouseButton button)
{

    auto scaled_width = int(width() * m_device_pixel_ratio);
    };
        m_tooltip_text = tooltip.contains("\r"sv)
    auto palette_impl = Gfx::PaletteImpl::create_with_anonymous_buffer(theme);
        case Gfx::StandardCursor::OpenHand:
        { Qt::Key_Less, Web::UIEvents::Key_LessThan },
    };
}
            action->setDisabled(item_option.disabled);
{
void WebContentView::keyPressEvent(QKeyEvent* event)
{

void WebContentView::select_dropdown_action()

void WebContentView::update_viewport_size()
    } else {
    Vector<Web::HTML::SelectedFile> files;
bool is_using_dark_system_theme(QWidget&);



        { Qt::Key_7, Web::UIEvents::Key_7 },
        if (!m_select_dropdown->activeAction())
}
            painter.fillRect(0, bitmap_size.height(), width(), height() - bitmap_size.height(), palette().base());
        client().async_update_screen_rects(m_client_state.page_index, screen_rects, 0);
        event->accept();
        update_screen_rects();
    if (type == Web::MouseEvent::Type::MouseWheel) {
 * Copyright (c) 2023, Linus Groh <linusg@serenityos.org>

            QToolTip::showText(
        { Qt::Key_Percent, Web::UIEvents::Key_Percent },

        { Qt::Key_B, Web::UIEvents::Key_B },
        : urls(event.mimeData()->urls())
        { Qt::Key_ScrollLock, Web::UIEvents::Key_ScrollLock },
{
        { Qt::Key_Up, Web::UIEvents::Key_Up },
}
    switch (key_event.type) {
    return Web::UIEvents::MouseButton::None;

{
    auto code_point = text.isEmpty() ? 0u : event.text()[0].unicode();
#include <AK/Assertions.h>
    auto modifiers = get_modifiers_from_qt_keyboard_modifiers(event.modifiers());
        { Qt::Key_Slash, Web::UIEvents::Key_Slash },
{
{
#include <QTextEdit>
            QToolTip::hideText();
{
{
    //       counting logic handles double and triple clicks uniformly.
void WebContentView::mouseReleaseEvent(QMouseEvent* event)
            if (qimage.isNull()) {
    }
    ViewImplementation::initialize_client(create_new_client);
void WebContentView::mouseMoveEvent(QMouseEvent* event)
    if (!event->commitString().isEmpty()) {
                QAction* subtitle = new QAction(qstring_from_ak_string(item_option_group.label), this);
{
    };
{
void WebContentView::resizeEvent(QResizeEvent* event)

{
            static constexpr float scroll_step_size = 24;
    auto distance = (event->position() - m_last_click_position).manhattanLength();
    translate(Gfx::ColorRole::SelectionText, QPalette::ColorRole::HighlightedText);
        break;
    explicit KeyData(QKeyEvent const& event)
static Web::UIEvents::MouseButton get_buttons_from_qt_mouse_buttons(Qt::MouseButtons buttons)
        { Qt::Key_Tab, Web::UIEvents::Key_Tab },
    if (button == Qt::MouseButton::ForwardButton)
    if (modifiers.testFlag(Qt::ControlModifier))
    client().async_update_system_theme(m_client_state.page_index, make_system_theme_from_qt_palette(*this, mode));
        return Web::UIEvents::MouseButton::Secondary;
#include <QApplication>
    auto screens = QGuiApplication::screens();
void WebContentView::dropEvent(QDropEvent* event)

    };
            //       by the device pixel ratio to get the 'physical pixels' of the display.
};
void WebContentView::set_zoom_level(double zoom_level)
}
    translate(Gfx::ColorRole::ThreedHighlight, QPalette::ColorRole::Light);
        traverse_the_history_by_delta(1);
bool WebContentView::event(QEvent* event)
        { Qt::Key_R, Web::UIEvents::Key_R },
}
void WebContentView::update_cursor(Gfx::Cursor cursor)
static Core::AnonymousBuffer make_system_theme_from_qt_palette(QWidget& widget, WebContentView::PaletteMode mode)
WebContentView::WebContentView(QWidget* window, RefPtr<WebView::WebContentClient> parent_client, size_t page_index, WebContentViewInitialState initial_state)
    if (buttons.testFlag(Qt::MouseButton::LeftButton))
}

void WebContentView::focusOutEvent(QFocusEvent*)
        { Qt::Key_V, Web::UIEvents::Key_V },
        { Qt::Key_L, Web::UIEvents::Key_L },
        };
    event->acceptProposedAction();


        { Qt::Key_Apostrophe, Web::UIEvents::Key_Apostrophe },
    };

            mapToGlobal(QPoint(position.x(), position.y())),
        bitmap = m_client_state.front_bitmap.bitmap.ptr();
    auto theme_file = mode == WebContentView::PaletteMode::Default ? "Default"sv : "Dark"sv;
        { Qt::Key_6, Web::UIEvents::Key_6 },

        //       always returns the first item in the list if it isn't empty.
    if (m_click_count == 3) {

#include <QIcon>
            auto device_pixel_ratio = screen->devicePixelRatio();
#include <LibWebView/Application.h>
{
        QToolTip::showText(
        { Qt::Key_BracketRight, Web::UIEvents::Key_RightBracket },
    auto global_position = mapToGlobal(event.position());
    if (!screens.empty()) {
            m_tooltip_hover_timer.stop();


{


            else
{
        { Qt::Key_SysReq, Web::UIEvents::Key_SysRq },
#include <LibWeb/UIEvents/KeyCode.h>
            : tooltip;
void WebContentView::dragLeaveEvent(QDragLeaveEvent*)
        { Qt::Key_F11, Web::UIEvents::Key_F11 },
        QWidget::keyPressEvent(&event);
    auto result = Web::UIEvents::KeyModifier::Mod_None;
            if (item.has<Web::HTML::SelectItemOptionGroup>()) {
    int wheel_delta_y = 0;
void WebContentView::finish_handling_drag_event(Web::DragEvent const& event)
    update_palette();

        { Qt::Key_At, Web::UIEvents::Key_AtSign },
    handle_resize();
    auto const& browser_data = as<DragData>(*event.browser_data);
        { Qt::Key_NumberSign, Web::UIEvents::Key_Hashtag },
    QWidget::mouseMoveEvent(event);
        modifiers |= Web::UIEvents::KeyModifier::Mod_Super;
    auto theme = Gfx::load_system_theme(theme_ini->filesystem_path().to_byte_string()).release_value_but_fixme_should_propagate_errors();
}
#include <LibWebView/WebContentClient.h>
        m_tooltip_text.clear();
        { Qt::Key_Meta, Web::UIEvents::Key_LeftSuper },


        auto add_menu_item = [this](Web::HTML::SelectItemOption const& item_option, bool in_option_group) {

    if (button == Qt::MouseButton::MiddleButton)
        { Qt::Key_5, Web::UIEvents::Key_5 },
        QApplication::sendEvent(parent(), &event);
#include <QPainter>
        { Qt::Key_BraceLeft, Web::UIEvents::Key_LeftBrace },
        return;

{

void WebContentView::set_device_pixel_ratio(double device_pixel_ratio)
        event->ignore();

    auto translate = [&](Gfx::ColorRole gfx_color_role, QPalette::ColorRole qt_color_role) {
    painter.fillRect(rect(), palette().base());

#include <LibGfx/SystemTheme.h>
    event->acceptProposedAction();
#include <QMimeData>

                dbgln("Failed to set cursor: Bitmap is invalid.");

    auto scaled_height = int(height() * m_device_pixel_ratio);
        return QWidget::event(event);
            if (item.has<Web::HTML::SelectItemOption>())
}
}

        { Qt::Key_Plus, Web::UIEvents::Key_Plus },
    enqueue_native_event(Web::MouseEvent::Type::MouseLeave, mouse_event);
        result |= Web::UIEvents::MouseButton::Backward;
                m_select_dropdown->addSeparator();

}
    });
{
{
    if (modifiers.testFlag(Qt::AltModifier))


        { Qt::Key_ParenLeft, Web::UIEvents::Key_LeftParen },
        { Qt::Key_Q, Web::UIEvents::Key_Q },
            float delta_y = static_cast<float>(angle_delta.y()) / 120.0f;
{
        { Qt::Key_S, Web::UIEvents::Key_S },
        default:
        }
    Web::DevicePixelPoint position = { event.position().x() * m_device_pixel_ratio, event.position().y() * m_device_pixel_ratio };
        case Gfx::StandardCursor::Disallowed:
    auto button = get_button_from_qt_mouse_button(event.button());
    }
        result |= Web::UIEvents::MouseButton::Secondary;
{
}
            // NOTE: QScreen::geometry() returns the 'device-independent pixels', we multiply
            this);
#include <QTimer>
        { Qt::Key_Escape, Web::UIEvents::Key_Escape },
        if (auto pixel_delta = -wheel_event.pixelDelta(); !pixel_delta.isNull()) {
        { Qt::Key_Asterisk, Web::UIEvents::Key_Asterisk },
        bitmap = m_backup_bitmap.ptr();
#include <UI/Qt/StringUtils.h>
void WebContentView::mouseDoubleClickEvent(QMouseEvent* event)
    else
void WebContentView::showEvent(QShowEvent* event)
        { Qt::Key_A, Web::UIEvents::Key_A },
        { Qt::Key_ParenRight, Web::UIEvents::Key_RightParen },
static Web::UIEvents::KeyModifier get_modifiers_from_qt_keyboard_modifiers(Qt::KeyboardModifiers modifiers)
        { Qt::Key_F4, Web::UIEvents::Key_F4 },
        { Qt::Key_F5, Web::UIEvents::Key_F5 },
        keyPressEvent(static_cast<QKeyEvent*>(event));
    };
}
    }

            break;
}
{
        constexpr Mapping(Qt::Key q, Web::UIEvents::KeyCode s)
    cursor.visit([this](Gfx::StandardCursor standard_cursor) {
#include <LibGfx/Bitmap.h>
        auto const& wheel_event = static_cast<QWheelEvent const&>(event);

    m_maximum_frames_per_second = maximum_frames_per_second;
                dbgln("Failed to set cursor: Couldn't create QPixmap from QImage.");
    client().async_set_has_focus(m_client_state.page_index, true);
struct KeyData : Web::BrowserInputData {
            setCursor(Qt::SizeHorCursor);

    Gfx::Bitmap const* bitmap = nullptr;
        case Gfx::StandardCursor::Hand:

            setCursor(Qt::CrossCursor);
    }
}
    QWidget::leaveEvent(event);
            // Qt transforms Shift+Tab into a "Backtab", so we undo that transformation here.
            setCursor(Qt::ArrowCursor);
    struct Mapping {
            setCursor(Qt::WhatsThisCursor);
        enqueue_native_event(Web::MouseEvent::Type::TripleClick, *event);
        auto new_color = Gfx::Color::from_bgra(qt_palette.color(qt_color_role).rgba());
        m_select_dropdown->exec(map_point_to_global_position(content_position));
        { Qt::Key_Return, Web::UIEvents::Key_Return },
    }
        return;
        Vector<Web::DevicePixelRect> screen_rects;
    // QDragLeaveEvent does not contain any mouse position or button information.
        QKeyEvent keyEvent(QEvent::KeyPress, 0, Qt::NoModifier, event->commitString());
        if (QToolTip::isVisible())
void WebContentView::update_palette(PaletteMode mode)

            break;
}
    m_tooltip_hover_timer.setSingleShot(true);
}

                subtitle->setDisabled(true);
#include <QGuiApplication>
        m_select_dropdown->clear();
    mousePressEvent(event);

        case Gfx::StandardCursor::Hidden:
    set_system_visibility_state(Web::HTML::VisibilityState::Visible);
{
    client().async_set_zoom_level(m_client_state.page_index, m_zoom_level);
        return Web::UIEvents::MouseButton::Backward;


        { Qt::Key_P, Web::UIEvents::Key_P },
        { Qt::Key_Shift, Web::UIEvents::Key_LeftShift },
        return Web::UIEvents::MouseButton::Primary;
        { Qt::Key_PageUp, Web::UIEvents::Key_PageUp },
    QWidget::resizeEvent(event);
    if (m_client_state.has_usable_bitmap) {
#include <LibGfx/Palette.h>
    }
            break;
        { Qt::Key_Period, Web::UIEvents::Key_Period },
        { Qt::Key_O, Web::UIEvents::Key_O },
        { Qt::Key_1, Web::UIEvents::Key_1 },
Gfx::IntPoint WebContentView::to_content_position(Gfx::IntPoint widget_position) const

{
    if (bitmap) {
        case Gfx::StandardCursor::DragCopy:
        { Qt::Key_AsciiCircum, Web::UIEvents::Key_Circumflex },
    on_ready_to_paint = [this]() {
        case Gfx::StandardCursor::ResizeColumn:
        result |= Web::UIEvents::KeyModifier::Mod_Ctrl;

{
                return;

    };

        m_click_count = 1;
}
    Web::DevicePixelPoint position = { event.position().x() * m_device_pixel_ratio, event.position().y() * m_device_pixel_ratio };
    }
        if (event.key() == Qt::Key_Backtab) {
        { Qt::Key_W, Web::UIEvents::Key_W },
    // NOTE: We have to implement event() manually as Qt's focus navigation mechanism

}
        // NOTE: The first item in QGuiApplication::screens is always the primary screen.
    }
    m_device_pixel_ratio = devicePixelRatio();
    static QMouseEvent mouse_event { QEvent::Type::Leave, {}, {}, Qt::MouseButton::NoButton, Qt::MouseButton::NoButton, Qt::KeyboardModifier::NoModifier };

    handle_resize();
    QList<QUrl> urls;

            }
        { Qt::Key_F8, Web::UIEvents::Key_F8 },
void WebContentView::finish_handling_key_event(Web::KeyEvent const& key_event)
                QCursor::pos(),
        { Qt::Key_M, Web::UIEvents::Key_M },
    for (auto const& mapping : mappings) {
            break;

    m_client_state.page_index = page_index;
        case Gfx::StandardCursor::ResizeDiagonalTLBR:
    return Web::UIEvents::Key_Invalid;
    update_viewport_size();
    if (event.modifiers().testFlag(Qt::KeypadModifier))
    Web::DragEvent event {};
    auto modifiers = get_modifiers_from_qt_key_event(event);
    m_select_dropdown = new QMenu("Select Dropdown", this);
        } else {
    translate(Gfx::ColorRole::ThreedShadow1, QPalette::ColorRole::Mid);
    return QWidget::event(event);
    //       eats all the Tab key presses by default.
            ? tooltip.replace("\r\n"sv, "\n"sv, ReplaceMode::All).replace("\r"sv, "\n"sv, ReplaceMode::All)
        update_screen_rects();
                dbgln("Failed to set cursor: Null QImage.");
        { Qt::Key_Minus, Web::UIEvents::Key_Minus },
        result |= Web::UIEvents::KeyModifier::Mod_Alt;
            break;
}
            break;
            setCursor(Qt::BusyCursor);

            float delta_x = -static_cast<float>(angle_delta.x()) / 120.0f;
    enqueue_native_event(Web::KeyEvent::Type::KeyUp, *event);

}
            if (auto file = Web::HTML::SelectedFile::from_file_path(file_path); file.is_error())
            ? tooltip.replace("\r\n"sv, "\n"sv, ReplaceMode::All).replace("\r"sv, "\n"sv, ReplaceMode::All)
        enqueue_native_event(Web::MouseEvent::Type::DoubleClick, *event);
    });
        finish_handling_drag_event(event);
    }
        }
        { Qt::Key_Enter, Web::UIEvents::Key_Return },
    translate(Gfx::ColorRole::HoverHighlight, QPalette::ColorRole::Light);
        { Qt::Key_F, Web::UIEvents::Key_F },
        return { type, keycode, modifiers, code_point, event.isAutoRepeat(), make<KeyData>(event) };
        { Qt::Key_Colon, Web::UIEvents::Key_Colon },
        { Qt::Key_Down, Web::UIEvents::Key_Down },
    client().async_set_has_focus(m_client_state.page_index, false);

                    add_menu_item(item_option, true);
        //       This is not specified in the documentation but QGuiApplication::primaryScreen
    } else {
void WebContentView::dragMoveEvent(QDragMoveEvent* event)
{
}
    return modifiers;
#include <QToolTip>
            qstring_from_ak_string(tooltip_without_carriage_return),
    QObject::connect(qGuiApp, &QGuiApplication::screenRemoved, [this](QScreen*) {
        }
}

void WebContentView::update_screen_rects()
        case Gfx::StandardCursor::Wait:
}

            }
#include <UI/Qt/Application.h>
            wheel_delta_y = static_cast<int>(step_y * scroll_step_size);
    m_last_click_position = event->position();
    translate(Gfx::ColorRole::ThreedShadow2, QPalette::ColorRole::Dark);
            setCursor(Qt::PointingHandCursor);
        finish_handling_key_event(event);
            break;
            auto qimage = QImage { bitmap.scanline_u8(0), bitmap.width(), bitmap.height(), QImage::Format_ARGB32 };
    update_zoom();
        }
        { Qt::Key_PageDown, Web::UIEvents::Key_PageDown },
        case Gfx::StandardCursor::Drag:
    // FIXME: Qt does not differentiate between left-and-right modifier keys. Unfortunately, it seems like we would have
            // FIXME: No corresponding Qt cursors, default to Arrow
        { Qt::Key_K, Web::UIEvents::Key_K },

        break;
                auto const& item_option_group = item.get<Web::HTML::SelectItemOptionGroup>();
    auto& browser_data = as<KeyData>(*key_event.browser_data);
        { Qt::Key_F2, Web::UIEvents::Key_F2 },
void WebContentView::keyReleaseEvent(QKeyEvent* event)
    {
            auto const& bitmap = *image_cursor.bitmap.bitmap();
}
}
            auto step_x = delta_x * static_cast<float>(QApplication::wheelScrollLines()) * m_device_pixel_ratio;
        }

        }

    m_last_click_timestamp = event->timestamp();
#include <QPalette>
        case Gfx::StandardCursor::Help:
        { Qt::Key_Equal, Web::UIEvents::Key_Equal },
{
        { Qt::Key_Print, Web::UIEvents::Key_PrintScreen },
    };
            setCursor(Qt::IBeamCursor);
            // This ensures consistent behavior between systems that treat Enter as '\n' and '\r\n'
            setCursor(Qt::OpenHandCursor);
    painter.scale(1 / m_device_pixel_ratio, 1 / m_device_pixel_ratio);
            setCursor(Qt::SplitVCursor);
    m_viewport_size = rect.size();
#include <LibCore/Timer.h>

#include <LibWeb/UIEvents/MouseButton.h>
    if (elapsed < static_cast<u64>(QApplication::doubleClickInterval()) && distance < QApplication::startDragDistance())
}
    set_viewport_rect(rect);


    if (buttons.testFlag(Qt::MouseButton::ForwardButton))
}
        [this](Gfx::ImageCursor const& image_cursor) {
#include <LibGfx/Font/FontDatabase.h>
 *
QPoint WebContentView::map_point_to_global_position(Gfx::IntPoint position) const
    select_dropdown_closed(action->data().value<uint>());
{
        for (auto const& item : items) {
                add_menu_item(item.get<Web::HTML::SelectItemOption>(), false);
        keyReleaseEvent(static_cast<QKeyEvent*>(event));
        { Qt::Key_E, Web::UIEvents::Key_E },
            break;
    on_finish_handling_drag_event = [this](auto const& event) {
        QImage q_image(bitmap->scanline_u8(0), bitmap->width(), bitmap->height(), bitmap->pitch(), QImage::Format_RGB32);

    : QWidget(window)
        return Web::UIEvents::MouseButton::Middle;
 */
        m_select_dropdown->setMinimumWidth(minimum_width);
                this);
    QWidget::hideEvent(event);
        { Qt::Key_End, Web::UIEvents::Key_End },
        update_cursor(cursor);
                return;
    }
        { Qt::Key_Z, Web::UIEvents::Key_Z },
{

        { Qt::Key_D, Web::UIEvents::Key_D },
        for (auto const& screen : screens) {
{
    if (type == Web::DragEvent::Type::DragStart) {
{
        { Qt::Key_QuoteDbl, Web::UIEvents::Key_DoubleQuote },
{
    handle_resize();
        { Qt::Key_2, Web::UIEvents::Key_2 },
}
    client().async_set_maximum_frames_per_second(m_client_state.page_index, m_maximum_frames_per_second);

        { Qt::Key_F1, Web::UIEvents::Key_F1 },

    if (event->modifiers().testFlag(Qt::ControlModifier)) {
            setCursor(Qt::DragMoveCursor);
#include <LibCore/EventLoop.h>
void WebContentView::set_viewport_rect(Gfx::IntRect rect)
        : event(adopt_own(*event.clone()))
            if (!image_cursor.bitmap.is_valid()) {
    setMouseTracking(true);
        return;
        { Qt::Key_Control, Web::UIEvents::Key_LeftControl },
    auto result = Web::UIEvents::MouseButton::None;
    }

    auto palette = Gfx::Palette(move(palette_impl));
        { Qt::Key_F12, Web::UIEvents::Key_F12 },
            action->setChecked(item_option.selected);
        { Qt::Key_F3, Web::UIEvents::Key_F3 },
            auto qpixmap = QPixmap::fromImage(qimage);
    if (event.modifiers().testFlag(Qt::MetaModifier))
    };
            auto angle_delta = -wheel_event.angleDelta();
    }
    auto to_web_event = [&]() -> Web::KeyEvent {

        { Qt::Key_3, Web::UIEvents::Key_3 },
    if (button == Qt::MouseButton::BackButton)
            auto step_y = delta_y * static_cast<float>(QApplication::wheelScrollLines()) * m_device_pixel_ratio;

    on_request_tooltip_override = [this](auto position, auto const& tooltip) {
            screen_rects.append(Web::DevicePixelRect(geometry.x(), geometry.y(), geometry.width() * device_pixel_ratio, geometry.height() * device_pixel_ratio));

    enqueue_native_event(Web::MouseEvent::Type::MouseUp, *event);
    update_screen_rects();

{
    on_stop_tooltip_override = [this]() {
    auto buttons = get_buttons_from_qt_mouse_buttons(event.buttons());
 * Copyright (c) 2024-2025, Sam Atkins <sam@ladybird.org>
#include <QScrollBar>
    };
        { Qt::Key_AsciiTilde, Web::UIEvents::Key_Tilde },

    auto modifiers = Web::UIEvents::KeyModifier::Mod_None;
    } else if (type == Web::DragEvent::Type::Drop) {
void WebContentView::update_zoom()



        { Qt::Key_Menu, Web::UIEvents::Key_Menu },
            setCursor(Qt::ArrowCursor);
        case Gfx::StandardCursor::Eyedropper:
            QAction* action = new QAction(qstring_from_ak_string(in_option_group ? MUST(String::formatted("    {}", item_option.label)) : item_option.label), this);
        case Gfx::StandardCursor::ResizeRow:
        { Qt::Key_Right, Web::UIEvents::Key_Right },

void WebContentView::wheelEvent(QWheelEvent* event)

    return QVariant();
    };
        { Qt::Key_Super_R, Web::UIEvents::Key_RightSuper },
            setCursor(Qt::SplitHCursor);
    if (!m_tooltip_override) {

        { Qt::Key_BracketLeft, Web::UIEvents::Key_LeftBracket },
    if (buttons.testFlag(Qt::MouseButton::BackButton))
void WebContentView::enqueue_native_event(Web::KeyEvent::Type type, QKeyEvent const& event)

        { Qt::Key_Greater, Web::UIEvents::Key_GreaterThan },
    auto buttons = get_buttons_from_qt_mouse_buttons(event.buttons());

    translate(Gfx::ColorRole::Selection, QPalette::ColorRole::Highlight);
{
        ++m_click_count;
    return m_viewport_size.to_type<Web::DevicePixels>();
        { Qt::Key_H, Web::UIEvents::Key_H },
    QObject::connect(qGuiApp, &QGuiApplication::screenAdded, [this](QScreen*) {
    QObject::connect(m_select_dropdown, &QMenu::aboutToHide, this, [this]() {
    Gfx::IntRect rect(0, 0, scaled_width, scaled_height);

        case Gfx::StandardCursor::IBeam:
            if (item.has<Web::HTML::SelectItemSeparator>())
        auto tooltip_without_carriage_return = tooltip.contains("\r"sv)

        modifiers |= Web::UIEvents::KeyModifier::Mod_Keypad;
            break;
    enqueue_native_event(Web::MouseEvent::Type::MouseMove, *event);
    on_finish_handling_key_event = [this](auto const& event) {
    event->accept();

void WebContentView::paintEvent(QPaintEvent*)
    m_device_pixel_ratio = device_pixel_ratio;
        case Gfx::StandardCursor::Move:
            break;

    //        For now, we default to left keys.
void WebContentView::focusInEvent(QFocusEvent*)
        { Qt::Key_NumLock, Web::UIEvents::Key_NumLock },
{
        { Qt::Key_Bar, Web::UIEvents::Key_Pipe },
        return;

    {
        { Qt::Key_QuoteLeft, Web::UIEvents::Key_Backtick },
        { Qt::Key_Backslash, Web::UIEvents::Key_Backslash },


    }
        if (m_tooltip_text.has_value())
        { Qt::Key_8, Web::UIEvents::Key_8 },
    if (event.modifiers().testFlag(Qt::ShiftModifier))
        case Gfx::StandardCursor::ResizeVertical:

    }
    palette.set_flag(Gfx::FlagRole::IsDark, is_using_dark_system_theme(widget));
            setCursor(Qt::SizeBDiagCursor);

void WebContentView::enqueue_native_event(Web::DragEvent::Type type, QDropEvent const& event)
#include <AK/Format.h>
        browser_data = make<DragData>(event);
void WebContentView::set_maximum_frames_per_second(double maximum_frames_per_second)
    enqueue_input_event(Web::MouseEvent { type, position, screen_position.to_type<Web::DevicePixels>(), button, buttons, modifiers, wheel_delta_x, wheel_delta_y, nullptr });
}
        Web::UIEvents::KeyCode serenity_key;
}
        { Qt::Key_Space, Web::UIEvents::Key_Space },
        m_tooltip_override = false;
        { Qt::Key_9, Web::UIEvents::Key_9 },
void WebContentView::inputMethodEvent(QInputMethodEvent* event)
        { Qt::Key_U, Web::UIEvents::Key_U },
    if (event->type() == QEvent::KeyPress) {
    auto button = get_button_from_qt_mouse_button(Qt::LeftButton);
                for (auto const& item_option : item_option_group.items)
            setCursor(Qt::ForbiddenCursor);
        if (event.key() == mapping.qt_key)
            }
    case Web::KeyEvent::Type::KeyUp:


WebContentView::~WebContentView() = default;
    set_system_visibility_state(Web::HTML::VisibilityState::Hidden);
    setAcceptDrops(true);
}

namespace Ladybird {
        result |= Web::UIEvents::KeyModifier::Mod_Shift;
                files.append(file.release_value());
        }
    if (!event.isAccepted())
        { Qt::Key_J, Web::UIEvents::Key_J },
        m_tooltip_override = true;
static Web::UIEvents::KeyModifier get_modifiers_from_qt_key_event(QKeyEvent const& event)

        { Qt::Key_Delete, Web::UIEvents::Key_Delete },
        result |= Web::UIEvents::MouseButton::Middle;
        VERIFY(event.mimeData()->hasUrls());
{
    });
    }
        {

    auto qt_palette = widget.palette();
    QAction* action = qobject_cast<QAction*>(sender());
    static constexpr Mapping mappings[] = {
    enqueue_input_event(Web::DragEvent { type, position, screen_position.to_type<Web::DevicePixels>(), button, buttons, modifiers, AK::move(files), AK::move(browser_data) });
    enqueue_input_event(AK::move(event));
}
        }
    case Web::KeyEvent::Type::KeyDown:
Web::DevicePixelSize WebContentView::viewport_size() const

        { Qt::Key_exclamdown, Web::UIEvents::Key_ExclamationPoint },
    return content_position;
    } else if (m_click_count == 2) {
    if (button == 0 && (type == Web::MouseEvent::Type::MouseDown || type == Web::MouseEvent::Type::MouseUp)) {
}
