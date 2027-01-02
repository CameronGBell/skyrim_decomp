// Source exposure: mixed (pinned image listing and shared headers with community declarations and sibling credits).
// Code origin: original reconstruction with the neighboring glyph walk adapted below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xe4c870 Obje4c870::Functione4c870
// Adapted bodies: The line lookup and glyph walk follow Obje4cb30.cpp in this batch (MIT), with a position instead of a coordinate.
// CI hash: 0xe4c870 ?Functione4c870@Obje4c870@@QEAA_NPEAVGRectF@@_K@Z
#include "Obje4c870.h"

// Locates a visible glyph and expresses its rectangle in the document's coordinates.
bool Obje4c870::Functione4c870(GRectF* a_bounds, std::size_t a_index)
{
    if (!a_bounds || a_index >= styledText->GetLength()) {
        return false;
    }
    UpdateLayout();
    const auto pos = buffer.Functione32e40(a_index);
    bool found = false;
    if (HasLine(pos)) {
        auto* line = static_cast<GlyphLine*>(pos.pLineBuffer->Lines[pos.CurrentPos]);
        a_index -= line->StartIndex();
        auto it = line->Begin_e087c0();
        int advance = 0;
        unsigned index = 0;
        for (; !it.IsFinished(); ++it, ++index) {
            const auto& glyph = *it.glyph00;
            const auto flags = glyph.flags06;
            if (index == a_index) {
                if (!IsInvisible(flags)) {
                    constexpr float kMargin = 40.0f;
                    // Start at the origin, size the box, then translate it into the line.
                    a_bounds->SetRect(0.0f, 0.0f, 0.0f, 0.0f);
                    found = true;
                    a_bounds->right = a_bounds->left + static_cast<float>(Advance(glyph));
                    a_bounds->top = kMargin;
                    a_bounds->bottom = static_cast<float>(line->GetHeight());
                    const float x = static_cast<float>(advance) + kMargin;
                    const float y = static_cast<float>(line->GetOffsetY());
                    a_bounds->left += x;
                    a_bounds->right += x;
                    a_bounds->top += y;
                    a_bounds->bottom += y;
                }
                break;
            }
            const int magnitude = glyph.advance02;
            advance += !IsNegAdvance(flags) ? magnitude : -magnitude;
        }
    }
    return found;
}
