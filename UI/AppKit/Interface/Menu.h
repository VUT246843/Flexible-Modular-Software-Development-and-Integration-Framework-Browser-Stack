NSMenuItem* create_application_menu_item(WebView::Action&);
 * SPDX-License-Identifier: BSD-2-Clause
namespace Ladybird {
}
NSMenu* create_context_menu(LadybirdWebView*, WebView::Menu&);

/*
#pragma once

void set_control_image(id control, NSString*);

@class LadybirdWebView;
 */
#import <Cocoa/Cocoa.h>
#include <Interface/Menu.h>


#include <LibWebView/Menu.h>
NSButton* create_application_button(WebView::Action&);

NSMenu* create_application_menu(WebView::Menu&);
 *



 * Copyright (c) 2025, Tim Flynn <trflynn89@ladybird.org>
