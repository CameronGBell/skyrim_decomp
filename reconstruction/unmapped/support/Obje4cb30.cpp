// Source exposure: mixed (pinned image listing and shared headers with community declarations and sibling credits).
// Code origin: reconstruction using the project's line, iterator and document declarations, with adaptations listed below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xe4cb30 Obje4cb30::Functione4cb30
// Adapted bodies: Functione4cb30 follows the glyph walk of unmapped/support/FreeFunction_e4cf30.cpp (CC0-1.0), counting full advances only.
// CI hash: 0xe4cb30 ?Functione4cb30@Obje4cb30@@QEAA_KMM@Z
#include "Obje4cb30.h"

// Finds the first character at a point within a line, counting complete glyph advances.
std::size_t Obje4cb30::Functione4cb30(float a_x, float a_y)
{
    UpdateLayout();
    a_x -= buffer.visibleX - viewX;
    a_y -= buffer.visibleY - viewY;
    const auto pos = buffer.Functione32ce0(static_cast<float>(buffer.Functione332c0()) + a_y);
    if (HasLine(pos)) {
        auto* line = static_cast<GlyphLine*>(pos.pLineBuffer->Lines[pos.CurrentPos]);
        const float left = static_cast<float>(line->GetOffsetX());
        if (a_x >= left && a_x <= left + static_cast<float>(line->GetWidth())) {
            a_x -= left;
            int advance = 0;
            auto it = line->Begin_e087c0();
            unsigned offset = 0;
            for (; !it.IsFinished(); ++it) {
                const auto& glyph = *it.glyph00;
                advance += Advance(glyph);
                if (static_cast<float>(advance) > a_x) {
                    break;
                }
                offset += glyph.GetLength();
            }
            const unsigned start = line->StartIndex();
            return start + offset;
        }
    }
    return ~std::size_t(0);
}
