// Source exposure: mixed (pinned image, community headers and names from thirdparty/scaleform/GlyphQueue_e9fc80.h at 6b6d607a4f, which credits the public Fallout 4 sibling).
// Code origin: original reconstruction from the pinned image with names from the labelled project declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe9e430 GlyphCache_e9e430::Allocate
// CI hash: 0xe9e430 ?Allocate@GlyphCache_e9e430@@QEAAPEAUNode@1@AEBUKey@HashTypes_ea2540@@II@Z
// Adapted bodies: none
#include "GlyphCache_e9e430.h"

// Find space for a glyph, update the slot order and register its key.
GlyphCache_e9e430::Node* GlyphCache_e9e430::Allocate(const Key& key, unsigned w, unsigned h)
{
    if (h > MaxSlotHeight || !w || !h) {
        return nullptr;
    }
    if (h < MinSlotSpace) {
        MinSlotSpace = h;
    }
    if (w < MinSlotSpace) {
        MinSlotSpace = w;
    }
    Node* node = TrySlot(w, h);
    if (!node) {
        node = allocateNewSlot(w, h);
    }
    if (!node) {
        node = Recycle(w, h);
    }
    if (node) {
        node->key = key;
        node->originX = 0;
        node->originY = 0;
        Touch(SlotQueue, node->slot);
        map.Insert(key, node);
    }
    return node;
}
