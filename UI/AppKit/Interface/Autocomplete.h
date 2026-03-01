
 *
     withToolbarItem:(NSToolbarItem*)toolbar_item;
#include <AK/Vector.h>
/*
#import <Cocoa/Cocoa.h>
- (BOOL)selectPreviousSuggestion;
 * Copyright (c) 2025, Tim Flynn <trflynn89@ladybird.org>
@interface Autocomplete : NSPopover
- (instancetype)init:(id<AutocompleteObserver>)observer
- (BOOL)close;

- (BOOL)selectNextSuggestion;
 * SPDX-License-Identifier: BSD-2-Clause


#include <AK/String.h>
- (void)onSelectedSuggestion:(String)suggestion;


 */
@protocol AutocompleteObserver <NSObject>
- (Optional<String>)selectedSuggestion;
@end


#pragma once


- (void)showWithSuggestions:(Vector<String>)suggestions;


@end
