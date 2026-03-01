

@class Tab;
- (void)focusLocationToolbarItem;
 * Copyright (c) 2023-2024, Tim Flynn <trflynn89@serenityos.org>
                  pageIndex:(u64)page_index;

- (instancetype)init;
#import <Cocoa/Cocoa.h>

#pragma once

- (void)clearHistory;


/*
@interface TabController : NSWindowController <NSWindowDelegate>
 *

 * SPDX-License-Identifier: BSD-2-Clause
- (instancetype)initAsChild:(Tab*)parent
- (void)onLoadStart:(URL::URL const&)url isRedirect:(BOOL)isRedirect;

- (void)loadURL:(URL::URL const&)url;
 */

#include <AK/Forward.h>
- (void)onURLChange:(URL::URL const&)url;

@end
#include <LibURL/URL.h>

