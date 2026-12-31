// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers through the included header; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: GFxLineCursor::operator= and GlyphInserter::operator=.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xe47e10 Scaleform::Render::Text::GFxLineCursor::operator=
// CI hash: 0xe47e10 ??4GFxLineCursor@Text@Render@Scaleform@@QEAAAEAV0123@AEBV0123@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142280000_3_o2.cpp:129
// Adapted bodies: GFxLineCursor::operator= and GlyphInserter::operator=, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// Scaleform, Render, Text, GFxLineCursor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared in the header
// arSrc: GUESS(low); name chosen here
#include "GFxLineCursor_e47e10.h"

// Copies the whole state of a cursor, so that the formatter can go back to it.
Scaleform::Render::Text::GFxLineCursor& Scaleform::Render::Text::GFxLineCursor::operator=(const GFxLineCursor& arSrc)
{
    pPrevGrec = arSrc.pPrevGrec;
    pLastFont = arSrc.pLastFont;
    LastCharCode = arSrc.LastCharCode;
    LastGlyphIndex = arSrc.LastGlyphIndex;
    LastAdvance = arSrc.LastAdvance;
    LastGlyphWidth = arSrc.LastGlyphWidth;
    FirstGlyphWidth = arSrc.FirstGlyphWidth;
    pComposStr = arSrc.pComposStr;
    ComposStrPosition = arSrc.ComposStrPosition;
    ComposStrLength = arSrc.ComposStrLength;
    ComposStrCurPos = arSrc.ComposStrCurPos;
    pDocView = arSrc.pDocView;
    pParagraph = arSrc.pParagraph;
    LineWidth = arSrc.LineWidth;
    LineWidthWithoutTrailingSpaces = arSrc.LineWidthWithoutTrailingSpaces;
    LineLength = arSrc.LineLength;
    MaxFontAscent = arSrc.MaxFontAscent;
    MaxFontDescent = arSrc.MaxFontDescent;
    MaxFontLeading = arSrc.MaxFontLeading;
    CharIter = arSrc.CharIter;
    CharInfoHolder = arSrc.CharInfoHolder;
    Indent = arSrc.Indent;
    LeftMargin = arSrc.LeftMargin;
    RightMargin = arSrc.RightMargin;
    GlyphIns = arSrc.GlyphIns;
    NumOfSpaces = arSrc.NumOfSpaces;
    NumOfTrailingSpaces = arSrc.NumOfTrailingSpaces;
    FontScaleFactor = arSrc.FontScaleFactor;
    LastKerning = arSrc.LastKerning;
    LineHasNewLine = arSrc.LineHasNewLine;
    NumChars = arSrc.NumChars;
    return *this;
}
