Web::DragEvent ns_event_to_drag_event(Web::DragEvent::Type, id<NSDraggingInfo>, NSView*);

/*
#pragma once
 * Copyright (c) 2023-2024, Tim Flynn <trflynn89@serenityos.org>

Vector<URL::URL> drag_event_url_list(Web::DragEvent const&);
NSEvent* create_context_menu_mouse_event(NSView*, Gfx::IntPoint);
}
 */
#import <Cocoa/Cocoa.h>
Web::MouseEvent ns_event_to_mouse_event(Web::MouseEvent::Type, NSEvent*, NSView*, Web::UIEvents::MouseButton);

#include <AK/Vector.h>
namespace Ladybird {
 *

Web::KeyEvent ns_event_to_key_event(Web::KeyEvent::Type, NSEvent*);

 * SPDX-License-Identifier: BSD-2-Clause

#include <LibURL/Forward.h>

NSEvent* create_context_menu_mouse_event(NSView*, NSPoint);
#include <LibWeb/Page/InputEvent.h>


NSEvent* key_event_to_ns_event(Web::KeyEvent const&);
