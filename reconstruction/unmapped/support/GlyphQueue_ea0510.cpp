// Source exposure: mixed (pinned image, community headers and names from thirdparty/scaleform/GlyphQueue_e9fc80.h at 6b6d607a4f, which credits the public Fallout 4 sibling).
// Code origin: original reconstruction from the pinned image with names from the labelled project declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xea0510 Scaleform::Render::GlyphQueue::initNewSlot
// CI hash: 0xea0510 ?initNewSlot@GlyphQueue@Render@Scaleform@@AEAAPEAUGlyphSlot@23@PEAUGlyphBand@23@II@Z
// Adapted bodies: none
#include "GlyphQueue_ea0510.h"

namespace Scaleform
{
    namespace Render
    {
        // Set up the slot and the root glyph covering its entire rectangle.
        GlyphSlot* GlyphQueue::initNewSlot(GlyphBand* band, unsigned x, unsigned w)
        {
            constexpr unsigned kDefault = 0x100000;
            GlyphSlot* slot = Acquire(Slots);
            GlyphNode* node = Acquire(Glyphs);
            slot->pRoot = node;
            slot->pBand = band;
            slot->TextureId = band->TextureId;
            slot->x = static_cast<unsigned short>(x);
            slot->w = static_cast<unsigned short>(w);
            slot->Failures = 0;
            node->key.font = nullptr;
            node->key.code = 0;
            node->key.size = 0;
            node->key.flags = kDefault;
            node->slot = slot;
            node->child = nullptr;
            node->sibling = nullptr;
            node->bounds = { slot->x, band->y, slot->w, band->h };
            node->originX = 0;
            node->originY = 0;
            return slot;
        }
    }
}
