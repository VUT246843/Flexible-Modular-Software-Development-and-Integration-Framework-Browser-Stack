+          Box <use> at (8,8) content-size 0x0 children: not-inline
{
          TextNode <#text>
-            Box <symbol#braces> at (8,8) content-size 0x0 children: inline
)"sv;
    BlockContainer <body> at (8,8) content-size 784x150 children: not-inline
#include <LibTest/TestCase.h>
       PaintableWithLines (BlockContainer<DIV>) [8,8 784x150]
    StringView old_text = R"(Viewport <#document> at (0,0) content-size 800x600 children: not-inline

        line 0 width: 300, height: 150, bottom: 150, baseline: 150
              SVGGeometryBox <path> at (92.375,26.75) content-size 131.25x112.15625 children: inline
#include <AK/NonnullOwnPtr.h>


            Box <symbol#braces> at (8,8) content-size 0x0 children: inline
      PaintableWithLines (BlockContainer<DIV>) [8,8 784x150]
 * SPDX-License-Identifier: BSD-2-Clause
ViewportPaintable (Viewport<#document>) [0,0 800x600]
      BlockContainer <div> at (8,8) content-size 784x150 children: inline
-              TextNode <#text>
        TextNode <#text>
#include <AK/MemoryStream.h>
    auto hunk2 = MUST(hunk2_stream->read_until_eof());
    auto hunk1 = MUST(hunk1_stream->read_until_eof());
        TextNode <#text>
          PaintableBox (Box<use>) [8,8 0x0]
              TextNode <#text>
    MUST(Diff::write_unified(result[0], *hunk1_stream));
-          Box <use> at (8,8) content-size 0x0 children: inline
            PaintableBox (Box<symbol>#braces) [8,8 0x0]
 
        TextNode <#text>

                TextNode <#text>
      BlockContainer <div> at (8,8) content-size 784x150 children: inline
    PaintableWithLines (BlockContainer<BODY>) [8,8 784x150]
    auto hunk2_stream = make<AllocatingMemoryStream>();
              SVGGeometryPaintable (SVGGeometryBox<path>) [92.375,26.75 131.25x112.15625]

    EXPECT_EQ(result.size(), 2U);
)"sv);
        SVGSVGPaintable (SVGSVGBox<svg>) [8,8 300x150]
 *
    BlockContainer <body> at (8,8) content-size 784x150 children: not-inline
 
          frag 0 from SVGSVGBox start: 0, length: 0, rect: [8,8 300x150]
        TextNode <#text>
          PaintableBox (Box<use>) [8,8 0x0]
      BlockContainer <(anonymous)> at (8,8) content-size 784x0 children: inline
}

         SVGSVGBox <svg> at (8,8) content-size 300x150 [SVG] children: inline
 * Copyright (c) 2023, Shannon Booth <shannon@serenityos.org>
 */

           TextNode <#text>
              TextNode <#text>
)"sv);
  BlockContainer <html> at (0,0) content-size 800x600 [BFC] children: not-inline
      BlockContainer <(anonymous)> at (8,8) content-size 784x0 children: inline
        SVGSVGPaintable (SVGSVGBox<svg>) [8,8 300x150]
    EXPECT_EQ(StringView { hunk2 }, R"(@@ -26,6 +21,4 @@
/*
          frag 0 from SVGSVGBox start: 0, length: 0, rect: [8,8 300x150]
    MUST(Diff::write_unified(result[1], *hunk2_stream));
-                TextNode <#text>
-              TextNode <#text>


         SVGSVGPaintable (SVGSVGBox<svg>) [8,8 300x150]
        TextNode <#text>
    auto hunk1_stream = make<AllocatingMemoryStream>();
        SVGSVGBox <svg> at (8,8) content-size 300x150 [SVG] children: inline
          TextNode <#text>
    StringView new_text = R"(Viewport <#document> at (0,0) content-size 800x600 children: not-inline
        TextNode <#text>
#include <LibDiff/Generator.h>

    PaintableWithLines (BlockContainer<BODY>) [8,8 784x150]
         TextNode <#text>
        line 0 width: 300, height: 150, bottom: 150, baseline: 150
          TextNode <#text>
  PaintableWithLines (BlockContainer<HTML>) [0,0 800x600]
  PaintableWithLines (BlockContainer<HTML>) [0,0 800x600]
          TextNode <#text>
          Box <use> at (8,8) content-size 0x0 children: not-inline
ViewportPaintable (Viewport<#document>) [0,0 800x600]
      PaintableWithLines (BlockContainer(anonymous)) [8,8 784x0]
           TextNode <#text>
           PaintableBox (Box<use>) [8,8 0x0]
TEST_CASE(test_generate_unified_diff)
         TextNode <#text>
      PaintableWithLines (BlockContainer<DIV>) [8,8 784x150]
#include <LibDiff/Format.h>

-              SVGGeometryBox <path> at (92.375,26.75) content-size 131.25x112.15625 children: inline
  BlockContainer <html> at (0,0) content-size 800x600 [BFC] children: not-inline
    auto result = MUST(Diff::from_text(old_text, new_text, 3));
      PaintableWithLines (BlockContainer(anonymous)) [8,8 784x0]
          Box <use> at (8,8) content-size 0x0 children: inline
    EXPECT_EQ(StringView { hunk1 }, R"(@@ -10,12 +10,7 @@
        TextNode <#text>

)"sv;
        SVGSVGBox <svg> at (8,8) content-size 300x150 [SVG] children: inline
        TextNode <#text>
-            PaintableBox (Box<symbol>#braces) [8,8 0x0]
-              SVGGeometryPaintable (SVGGeometryBox<path>) [92.375,26.75 131.25x112.15625]
