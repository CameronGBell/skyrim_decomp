// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through HighlighterPosIterator_e77690.h).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe4cf30 Functione4cf30
// Adapted bodies: none
#include "FreeFunction_e4cf30.h"

// Maps a horizontal coordinate on one laid-out text line to its character index, or ~0 if the line index is out of range.
std::size_t Functione4cf30(LineBuffer_e4cf30* a_self, std::uint32_t a_lineIndex, float a_x)
{
    if (a_lineIndex >= a_self->lineCount50) {
        return ~static_cast<std::size_t>(0);
    }

    Line_e4cf30* line = a_self->lines48[a_lineIndex];
    float localX = a_x - static_cast<float>(line->offsetX0C) + static_cast<float>(a_self->hScrollOffset84);
    std::int32_t cursorX = 0;
    GlyphIter_e4cf30 it = line->Begin_e087c0();
    std::uint32_t charIndex = 0;

    for (; !it.IsFinished(); ++it) {
        const GlyphEntry_e4cf30* glyph = it.glyph00;
        std::int32_t advance = glyph->GetAdvance();
        std::int32_t nextX = cursorX + advance;
        if (static_cast<float>(static_cast<std::uint32_t>(nextX)) > localX) {
            if (localX - static_cast<float>(cursorX) > static_cast<float>(static_cast<std::uint32_t>(advance) >> 1)) {
                charIndex += glyph->GetLength();
            }
            break;
        }
        cursorX = nextX;
        if (!glyph->IsInvisible()) {
            charIndex += glyph->GetLength();
        }
    }

    return static_cast<std::size_t>(charIndex + line->GetTextPos());
}
