// Source exposure: mixed (the pinned image listing; declarations from thirdparty/scaleform/GlyphQueue_e9fc80.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xea0f60 Scaleform::Render::GlyphQueue::packGlyph
// CI hash: 0xea0f60 ?packGlyph@GlyphQueue@Render@Scaleform@@AEAAPEAUGlyphNode@23@IIPEAUGlyphSlot@23@@Z
// Adapted bodies: none
#include "FreeFunction_ea0f60.h"

namespace Scaleform
{
    namespace Render
    {
        // Splits an oversized free slot if appropriate, packs a glyph into it, and retires slots that fail repeatedly.
        GlyphNode* GlyphQueue::packGlyph(unsigned int w, unsigned int h, GlyphSlot* slot)
        {
            GlyphNode* root = slot->pRoot;
            if (root->font == nullptr && slot->w > w * 2) {
                if (root->child == nullptr && root->sibling == nullptr) {
                    GlyphSlot* newSlot = initNewSlot(slot->pBand, slot->x + w, slot->w - w);
                    slot->w = static_cast<unsigned short>(w);
                    slot->pRoot->w = static_cast<unsigned short>(w);
                    PushFrontSlotQueue(SlotQueue, newSlot);
                    ++SlotQueueSize;
                    InsertSlotAfter(slot, newSlot);
                    ActiveSlots.PushFront(newSlot);
                } else if (root->sibling == nullptr &&
                           root->h == slot->pBand->h && root->w > w * 2) {
                    const bool atLeft = (root->x == slot->x);
                    const bool atRight = (root->x + root->w == slot->x + slot->w);
                    if (atLeft != atRight) {
                        unsigned int splitWidth = root->w - w;
                        GlyphSlot*   newSlot;
                        if (root->x == slot->x) {
                            newSlot = initNewSlot(slot->pBand, root->x, splitWidth);
                            InsertSlotBefore(slot, newSlot);
                            slot->x = static_cast<unsigned short>(slot->x + splitWidth);
                            root->x = slot->x;
                        } else {
                            newSlot = initNewSlot(slot->pBand, root->x + w, splitWidth);
                            InsertSlotAfter(slot, newSlot);
                        }
                        root->w = static_cast<unsigned short>(w);
                        slot->w = static_cast<unsigned short>(slot->w - splitWidth);
                        PushFrontSlotQueue(SlotQueue, newSlot);
                        ++SlotQueueSize;
                        ActiveSlots.PushFront(newSlot);
                    }
                }
            }

            GlyphNode* packed = PackGlyphInNode_ea0f60(this, w, h, slot->pRoot);
            if (packed == nullptr) {
                ++slot->Failures;
            }
            if (slot->Failures > 16) {
                slot->pPrevActive->pNextActive = slot->pNextActive;
                slot->pNextActive->pPrevActive = slot->pPrevActive;
                slot->TextureId |= 0x4000;
            } else if (slot->Failures != 0 && packed != nullptr) {
                --slot->Failures;
            }
            return packed;
        }
    }
}
