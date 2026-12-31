// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers through the included header; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Scaleform, Render, Text, DocView, Paragraph, CompositionStringBase, CharacterInfo, CharactersIterator, PlaceHolder, pParagraph, CurTextIndex, ParaLength: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FormatIter: GUESS(low); chosen here, some after similar names of the sibling
// GlyphInserter, pGlyphs, pLine, GlyphIndex, GlyphsCount, NextGlyphIndex, GFxLineCursor, pPrevGrec, pLastFont, LastCharCode, LastGlyphIndex, LastAdvance, LastGlyphWidth, FirstGlyphWidth, pComposStr: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ComposStrPosition, ComposStrLength, ComposStrCurPos, pDocView, LineWidth, LineWidthWithoutTrailingSpaces, LineLength, MaxFontAscent, MaxFontDescent, MaxFontLeading, CharIter, CharInfoHolder: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Indent, LeftMargin, RightMargin, GlyphIns, NumOfSpaces, NumOfTrailingSpaces, FontScaleFactor, LastKerning, LineHasNewLine, NumChars: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CountedText_e47b20, ScriptBinding_e47b20, Use, text, name, value, flags, a_other: from bsscaleform/ScriptBinding_e47b20.h, labelled there
// AddRef: GUESS(low); name chosen here
// GFxNamedFont, Release, refCount: from thirdparty/scaleform/GFxNamedFont_d5a280.h, labelled there
// FormatIterator, pRanges, Index, arSrc: GUESS(low); names chosen here
// GRefCountNTSImpl, GPtr: from thirdparty/scaleform/GRefCountImplCore.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GRefCountImplCore.h"

class CountedText_e47b20;

// A counted text with a value and flags; partial view of bsscaleform/ScriptBinding_e47b20.h, whose copy also serves a character of a paragraph.
template <int Use>
class ScriptBinding_e47b20
{
public:
    ScriptBinding_e47b20& operator=(const ScriptBinding_e47b20& a_other);  // external: 0xe47b90

    CountedText_e47b20* text;   // 00
    std::uint64_t       value;  // 08
    std::uint16_t       flags;  // 10
};
static_assert(sizeof(ScriptBinding_e47b20<2>) == 0x18, "ScriptBinding_e47b20 size");

// A font as a text field uses it; partial view with the count of its users.
class GFxNamedFont
{
public:
    void AddRef() { ++refCount; }
    void Release();  // callee at 0xd4fb80

    std::int32_t refCount;  // 00
};

namespace Scaleform
{
    namespace Render
    {
        namespace Text
        {
            class DocView;
            class Paragraph;

            // The text that is being composed with an input method; partial view.
            class CompositionStringBase : public GRefCountNTSImpl
            {
            };

            // One character of a paragraph with its format.
            typedef ScriptBinding_e47b20<2> CharacterInfo;

            // A place in the list of format ranges of a paragraph.
            struct FormatIterator
            {
                const void*  pRanges;  // 00
                std::int64_t Index;    // 08
            };

            // Walks over the characters of a paragraph.
            struct CharactersIterator
            {
                CharacterInfo    PlaceHolder;   // 00
                const Paragraph* pParagraph;    // 18
                FormatIterator   FormatIter;    // 20
                std::uint64_t    CurTextIndex;  // 30
                std::uint64_t    ParaLength;    // 38
            };

            // Puts glyphs into a line one after another.
            struct GlyphInserter
            {
                GlyphInserter& operator=(const GlyphInserter& arSrc)
                {
                    pGlyphs = arSrc.pGlyphs;
                    pLine = arSrc.pLine;
                    GlyphIndex = arSrc.GlyphIndex;
                    GlyphsCount = arSrc.GlyphsCount;
                    NextGlyphIndex = arSrc.NextGlyphIndex;
                    return *this;
                }

                void*         pGlyphs;         // 00
                void*         pLine;           // 08
                std::uint32_t GlyphIndex;      // 10
                std::uint32_t GlyphsCount;     // 14
                std::uint32_t NextGlyphIndex;  // 18
            };

            // Where the formatter of a paragraph is in the line that it builds.
            class GFxLineCursor
            {
            public:
                GFxLineCursor& operator=(const GFxLineCursor& arSrc);  // compared: 0xe47e10

                void*                       pPrevGrec;                      // 00
                GPtr<GFxNamedFont>          pLastFont;                      // 08
                std::uint32_t               LastCharCode;                   // 10
                std::uint32_t               LastGlyphIndex;                 // 14
                float                       LastAdvance;                    // 18
                std::int32_t                LastGlyphWidth;                 // 1C
                std::int32_t                FirstGlyphWidth;                // 20
                GPtr<CompositionStringBase> pComposStr;                     // 28
                std::uint64_t               ComposStrPosition;              // 30
                std::uint64_t               ComposStrLength;                // 38
                std::uint64_t               ComposStrCurPos;                // 40
                DocView*                    pDocView;                       // 48
                const Paragraph*            pParagraph;                     // 50
                std::int32_t                LineWidth;                      // 58
                std::int32_t                LineWidthWithoutTrailingSpaces;  // 5C
                std::uint32_t               LineLength;                     // 60
                float                       MaxFontAscent;                  // 64
                float                       MaxFontDescent;                 // 68
                float                       MaxFontLeading;                 // 6C
                CharactersIterator          CharIter;                       // 70
                CharacterInfo               CharInfoHolder;                 // B0
                std::int32_t                Indent;                         // C8
                std::int32_t                LeftMargin;                     // CC
                std::int32_t                RightMargin;                    // D0
                GlyphInserter               GlyphIns;                       // D8
                std::uint32_t               NumOfSpaces;                    // F8
                std::uint32_t               NumOfTrailingSpaces;            // FC
                float                       FontScaleFactor;                // 100
                bool                        LastKerning;                    // 104
                bool                        LineHasNewLine;                 // 105
                std::uint64_t               NumChars;                       // 108
            };
            static_assert(offsetof(GFxLineCursor, CharIter) == 0x70, "GFxLineCursor::CharIter offset");
            static_assert(offsetof(GFxLineCursor, GlyphIns) == 0xD8, "GFxLineCursor::GlyphIns offset");
            static_assert(sizeof(GFxLineCursor) == 0x110, "GFxLineCursor size");
        }
    }
}
