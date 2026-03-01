- (String const&)onCreateChildTab:(Optional<URL::URL> const&)url

                    activateTab:(Web::HTML::ActivateTab)activate_tab;
- (void)loadURL:(URL::URL const&)url;
- (void)onAudioPlayStateChange:(Web::HTML::AudioPlayState)play_state;
           totalMatchCount:(Optional<size_t> const&)total_match_count;
#include <LibWeb/HTML/ActivateTab.h>
- (void)handleResize;
- (String const&)onCreateNewTab:(Optional<URL::URL> const&)url
#import <Cocoa/Cocoa.h>

                     parent:(LadybirdWebView*)parent
@protocol LadybirdWebViewObserver <NSObject>

 *
- (void)onLoadFinish:(URL::URL const&)url;


 */
    caseSensitivity:(CaseSensitivity)case_sensitivity;

- (void)setWindowSize:(Gfx::IntSize)size;
@end
- (void)findInPageNextMatch;

- (WebView::ViewImplementation&)view;
- (instancetype)init:(id<LadybirdWebViewObserver>)observer;

- (void)handleExitFullScreen;
- (void)onFaviconChange:(Gfx::Bitmap const&)bitmap;




/*
#include <AK/Forward.h>
@end
- (void)handleVisibility:(BOOL)is_visible;
                      activateTab:(Web::HTML::ActivateTab)activate_tab

#include <LibWeb/HTML/AudioPlayState.h>
- (void)findInPagePreviousMatch;


#include <LibGfx/Forward.h>
- (void)handleDisplayRefreshRateChange;
- (instancetype)initAsChild:(id<LadybirdWebViewObserver>)observer
                        pageIndex:(u64)page_index;
- (void)setWindowPosition:(Gfx::IntPoint)position;
- (String const&)handle;
- (void)onTitleChange:(Utf16String const&)title;
- (void)onURLChange:(URL::URL const&)url;

- (void)onFindInPageResult:(size_t)current_match_index
@interface LadybirdWebView : NSView <NSMenuDelegate, NSTextInputClient>
- (void)findInPage:(NSString*)query
- (void)requestClose;
 * Copyright (c) 2023-2025, Tim Flynn <trflynn89@ladybird.org>
                  pageIndex:(u64)page_index;
#include <LibWebView/Forward.h>
- (void)onLoadStart:(URL::URL const&)url isRedirect:(BOOL)is_redirect;
 * SPDX-License-Identifier: BSD-2-Clause
#pragma once

#include <AK/StringUtils.h>
- (void)handleDevicePixelRatioChange;
#include <LibURL/Forward.h>


