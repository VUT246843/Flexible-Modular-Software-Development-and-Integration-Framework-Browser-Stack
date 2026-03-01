 * Copyright (c) 2024, Tim Flynn <trflynn89@serenityos.org>
           totalMatchCount:(Optional<size_t> const&)total_match_count;
@end
#include <AK/Optional.h>
@interface SearchPanel : NSStackView

 * SPDX-License-Identifier: BSD-2-Clause

#pragma once
- (void)findPreviousMatch:(id)selector;
- (void)useSelectionForFind:(id)selector;
- (void)findNextMatch:(id)selector;
 *
- (void)find:(id)selector;
 */

/*



- (void)onFindInPageResult:(size_t)current_match_index
#import <Cocoa/Cocoa.h>
