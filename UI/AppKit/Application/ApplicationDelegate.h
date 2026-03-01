#pragma once
@interface ApplicationDelegate : NSObject <NSApplicationDelegate>
                                 fromTab:(nonnull Tab*)tab

/*
#include <AK/StringView.h>
- (void)onDevtoolsEnabled;
                           activateTab:(Web::HTML::ActivateTab)activate_tab;
#include <LibURL/URL.h>
                               fromTab:(nullable Tab*)tab;

@class Tab;


 *

                             activateTab:(Web::HTML::ActivateTab)activate_tab
- (nonnull TabController*)createNewTab:(Web::HTML::ActivateTab)activate_tab
 * Copyright (c) 2023-2025, Tim Flynn <trflynn89@ladybird.org>
 */

- (nonnull TabController*)createChildTab:(Optional<URL::URL> const&)url


@end
#include <AK/Optional.h>
- (nullable instancetype)init;
@class TabController;
#include <LibWeb/HTML/ActivateTab.h>
 * SPDX-License-Identifier: BSD-2-Clause

                               fromTab:(nullable Tab*)tab

- (nullable Tab*)activeTab;
- (nonnull TabController*)createNewTab:(Optional<URL::URL> const&)url


- (void)onDevtoolsDisabled;

#import <Cocoa/Cocoa.h>
- (void)removeTab:(nonnull TabController*)controller;
- (void)setActiveTab:(nonnull Tab*)tab;
                               pageIndex:(u64)page_index;
