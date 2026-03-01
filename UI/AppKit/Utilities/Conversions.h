

NSString* utf16_string_to_ns_string(Utf16View const&);
NSImage* gfx_bitmap_to_ns_image(Gfx::Bitmap const&);
 * SPDX-License-Identifier: BSD-2-Clause
NSString* string_to_ns_string(StringView);
Utf16String ns_string_to_utf16_string(NSString*);
 *
#include <LibGfx/Color.h>
Gfx::Color ns_color_to_gfx_color(NSColor*);
 */



#include <AK/String.h>
ByteString ns_data_to_string(NSData*);
}
 * Copyright (c) 2023, Tim Flynn <trflynn89@serenityos.org>
NSSize gfx_size_to_ns_size(Gfx::IntSize);

String ns_string_to_string(NSString*);
#include <LibGfx/Rect.h>
Gfx::IntRect ns_rect_to_gfx_rect(NSRect);
#include <AK/ByteString.h>
#include <LibGfx/Size.h>
NSPoint gfx_point_to_ns_point(Gfx::IntPoint);


namespace Ladybird {
NSRect gfx_rect_to_ns_rect(Gfx::IntRect);
ByteString ns_string_to_byte_string(NSString*);
#import <Cocoa/Cocoa.h>
#include <AK/StringView.h>
Gfx::IntPoint compute_origin_relative_to_window(NSWindow*, Gfx::IntPoint);

/*
#pragma once
NSData* string_to_ns_data(StringView);



#include <LibGfx/Point.h>

#include <AK/Utf16String.h>
Gfx::IntPoint ns_point_to_gfx_point(NSPoint);
NSDictionary* deserialize_json_to_dictionary(StringView);

Gfx::IntSize ns_size_to_gfx_size(NSSize);


NSColor* gfx_color_to_ns_color(Gfx::Color);
#include <LibGfx/Bitmap.h>
