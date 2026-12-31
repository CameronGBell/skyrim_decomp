// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed through GFxLineCursor_e47e10.h; community headers through the included header; the pinned image listing).
// Code origin: adapted from the accepted GFxLineCursor_e47e10.h and .cpp; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, Render, Text, DocView, Paragraph, pParagraph, CurTextIndex, ParaLength, pPrevGrec, pLastFont, LastCharCode, LastGlyphIndex, LastAdvance, LastGlyphWidth, FirstGlyphWidth, pComposStr: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ComposStrPosition, ComposStrLength, ComposStrCurPos, pDocView, LineWidth, LineWidthWithoutTrailingSpaces, LineLength, MaxFontAscent, MaxFontDescent, MaxFontLeading, CharIter, CharInfoHolder, PlaceHolder, FormatIter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Indent, LeftMargin, RightMargin, GlyphIns, NumOfSpaces, NumOfTrailingSpaces, FontScaleFactor, LastKerning, LineHasNewLine, NumChars: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GFxLineCursor_e47c00, CharactersIterator_e47c00: GUESS(low); names chosen here after the accepted GFxLineCursor
// ScriptBinding_e47b20, FormatIterator, GlyphInserter, GFxNamedFont, CompositionStringBase, GPtr, arSrc: from GFxLineCursor_e47e10.h, labelled there
#pragma once

#include <cstddef>

#include "GFxLineCursor_e47e10.h"

namespace Scaleform
{
    namespace Render
    {
        namespace Text
        {
            // Walks over the characters of a paragraph; its character is held as a ScriptBinding_e47b20<1>.
            struct CharactersIterator_e47c00
            {
                ScriptBinding_e47b20<1>        PlaceHolder;                    // 00
                const Paragraph* pParagraph;    // 18
                FormatIterator                 FormatIter;                     // 20
                std::uint64_t                  CurTextIndex;                   // 30
                std::uint64_t                  ParaLength;                     // 38
            };

            // A cursor like the accepted one, whose characters are held as ScriptBinding_e47b20<1>.
            class GFxLineCursor_e47c00
            {
            public:
                GFxLineCursor_e47c00& operator=(const GFxLineCursor_e47c00& arSrc);  // compared: 0xe47c00

                void*                          pPrevGrec;                      // 00
                GPtr<GFxNamedFont>             pLastFont;                      // 08
                std::uint32_t                  LastCharCode;                   // 10
                std::uint32_t                  LastGlyphIndex;                 // 14
                float                          LastAdvance;                    // 18
                std::int32_t                   LastGlyphWidth;                 // 1C
                std::int32_t                   FirstGlyphWidth;                // 20
                GPtr<CompositionStringBase>    pComposStr;                     // 28
                std::uint64_t                  ComposStrPosition;              // 30
                std::uint64_t                  ComposStrLength;                // 38
                std::uint64_t                  ComposStrCurPos;                // 40
                DocView*                       pDocView;                       // 48
                const Paragraph*               pParagraph;                     // 50
                std::int32_t                   LineWidth;                      // 58
                std::int32_t                   LineWidthWithoutTrailingSpaces; // 5C
                std::uint32_t                  LineLength;                     // 60
                float                          MaxFontAscent;                  // 64
                float                          MaxFontDescent;                 // 68
                float                          MaxFontLeading;                 // 6C
                CharactersIterator_e47c00      CharIter;                       // 70
                ScriptBinding_e47b20<1>        CharInfoHolder;                 // B0
                std::int32_t                   Indent;                         // C8
                std::int32_t                   LeftMargin;                     // CC
                std::int32_t                   RightMargin;                    // D0
                GlyphInserter                  GlyphIns;                       // D8
                std::uint32_t                  NumOfSpaces;                    // F8
                std::uint32_t                  NumOfTrailingSpaces;            // FC
                float                          FontScaleFactor;                // 100
                bool                           LastKerning;                    // 104
                bool                           LineHasNewLine;                 // 105
                std::uint64_t                  NumChars;                       // 108
            };
            static_assert(offsetof(GFxLineCursor_e47c00, CharIter) == 0x70, "GFxLineCursor_e47c00::CharIter offset");
            static_assert(offsetof(GFxLineCursor_e47c00, GlyphIns) == 0xD8, "GFxLineCursor_e47c00::GlyphIns offset");
            static_assert(sizeof(GFxLineCursor_e47c00) == 0x110, "GFxLineCursor_e47c00 size");
        }
    }
}
