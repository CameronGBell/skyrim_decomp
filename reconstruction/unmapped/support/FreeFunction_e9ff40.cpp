// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0xe9ff40 Functione9ff40
// CI hash: 0xe9ff40 ?Functione9ff40@@YAPEAUGlyphNode_e9ff40@@PEAUGlyphQueue_e9ff40@@II@Z
#include "FreeFunction_e9ff40.h"

// Evicts or coalesces unlocked glyph cache slots until a_w fits, then packs the glyph.
GlyphNode_e9ff40* Functione9ff40(GlyphQueue_e9ff40* a_queue, unsigned int a_w, unsigned int a_h)
{
    const unsigned int limit = a_queue->slotQueueSize >> 1;
    GlyphSlot_e9ff40*  slot = a_queue->slotQueue.next;
    unsigned int       count = 0;
    do {
        if (slot == &a_queue->slotQueue) {
            break;
        }
        if (slot->textureId >= 0) {
            if (slot->w >= a_w) {
                EvictSlot_ea2440(a_queue, slot);
                return PackGlyph_ea0f60(a_queue, a_w, a_h, slot);
            }
            GlyphSlot_e9ff40* const merged = MergeSlot_ea0ae0(a_queue, slot);
            if (merged) {
                if (merged->root->w >= a_w) {
                    return PackGlyph_ea0f60(a_queue, a_w, a_h, merged);
                }
                break;
            }
        }
        slot = slot->next;
        ++count;
    } while (count <= limit);

    for (slot = a_queue->slotQueue.next; slot != &a_queue->slotQueue; slot = slot->next) {
        if (slot->textureId >= 0) {
            GlyphBand_e9ff40* const band = slot->band;
            unsigned int            width = 0;
            for (GlyphSlot_e9ff40* cur = slot; cur != &band->slotsRoot; cur = cur->nextInBand) {
                if (cur->textureId < 0) {
                    break;
                }
                if (cur != slot) {
                    GlyphSlot_e9ff40* bwd = cur;
                    GlyphSlot_e9ff40* fwd = cur;
                    bool              inBackHalf = false;
                    while (bwd != &a_queue->slotQueue) {
                        if (fwd == &a_queue->slotQueue) {
                            inBackHalf = true;
                            break;
                        }
                        bwd = bwd->prev;
                        fwd = fwd->next;
                    }
                    if (inBackHalf) {
                        break;
                    }
                }
                if (cur->w >= a_w) {
                    EvictSlot_ea2440(a_queue, cur);
                    return PackGlyph_ea0f60(a_queue, a_w, a_h, cur);
                }
                width += cur->w;
                if (band->rightSpace != 0 && cur == band->slotsRoot.prevInBand && width + band->rightSpace >= a_w) {
                    width += band->rightSpace;
                    band->rightSpace = 0;
                }
                if (width >= a_w) {
                    GlyphSlot_e9ff40* s = slot;
                    for (;;) {
                        GlyphSlot_e9ff40* const nextSlot = s->nextInBand;
                        EvictSlot_ea2440(a_queue, s);
                        if (s != slot) {
                            GlyphNode_e9ff40* const root = s->root;
                            root->nextFree = a_queue->glyphsFreeList;
                            a_queue->glyphsFreeList = root;
                            s->prev->next = s->next;
                            s->next->prev = s->prev;
                            --a_queue->slotQueueSize;
                            if ((s->textureId & 0x4000) == 0) {
                                s->prevActive->nextActive = s->nextActive;
                                s->nextActive->prevActive = s->prevActive;
                            }
                            s->prevInBand->nextInBand = s->nextInBand;
                            s->nextInBand->prevInBand = s->prevInBand;
                            s->prev = a_queue->slotsFreeList;
                            a_queue->slotsFreeList = s;
                        }
                        if (s == cur) {
                            break;
                        }
                        s = nextSlot;
                    }
                    slot->w = static_cast<std::uint16_t>(width);
                    slot->root->w = static_cast<std::uint16_t>(width);
                    slot->prev->next = slot->next;
                    slot->next->prev = slot->prev;
                    a_queue->slotQueue.PushFront(slot);
                    return PackGlyph_ea0f60(a_queue, a_w, a_h, slot);
                }
            }
        }
    }

    return nullptr;
}
