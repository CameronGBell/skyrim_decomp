// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through bsscaleform/HighlighterPosIterator_e77690.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe51dd0 Functione51dd0
// Adapted bodies: none.
#include "FreeFunction_e51dd0.h"

// Finds the glyph entry covering a_charPos in the current line and optionally stores its starting text position.
GlyphEntry_e51dd0* Functione51dd0(Cursor_e51dd0* a_self, std::size_t a_charPos, std::size_t* a_outTextPos)
{
    std::uint32_t lineIndex = a_self->buffer10->FindLine_e4d6a0();
    if (lineIndex == 0xFFFFFFFFu) {
        return nullptr;
    }
    GlyphLine_e51dd0* line = a_self->buffer10->lines48.GetLine_e33220(lineIndex);
    if (!line) {
        return nullptr;
    }
    std::uint32_t textPos = line->GetTextPos();
    std::size_t relPos = a_charPos - textPos;
    GlyphIter_e51dd0 it = line->Begin_e087c0();
    GlyphEntry_e51dd0* found = nullptr;
    while (!it.IsFinished() && it.glyph00->GetLength() == 0 && !it.glyph00->IsWordWrap()) {
        it.Advance();
    }
    std::uint32_t lastLen = 0;
    std::uint32_t curLen = 0;
    do {
        textPos += lastLen;
        if (it.IsFinished()) {
            break;
        }
        found = it.glyph00;
        lastLen = found->GetLength();
        curLen += lastLen;
        it.Advance();
    } while (curLen <= relPos);
    if (a_outTextPos) {
        *a_outTextPos = textPos;
    }
    return found;
}
