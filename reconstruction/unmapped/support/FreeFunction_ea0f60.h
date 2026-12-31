// Source exposure: mixed (the pinned image listing; declarations from thirdparty/scaleform/GlyphQueue_e9fc80.h).
// Code origin: original reconstruction from the pinned image listing with types from the labelled project header.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, Render, GlyphQueue, GlyphSlot, GlyphBand, GlyphNode, List, List2, Root, pPrev, pNext, pRoot, pPrevInBand, pNextInBand, pPrevActive, pNextActive, pBand, TextureId, x, w, h, Failures, SlotQueue, SlotQueueSize, ActiveSlots, initNewSlot, packGlyph, PushFront: from thirdparty/scaleform/GlyphQueue_e9fc80.h, labelled there
// font, code, size, flags, slot, child, sibling, y, originX, originY, PushFrontSlotQueue, InsertSlotBefore, InsertSlotAfter, PackGlyphInNode_ea0f60, a_list, a_slot, a_target, a_newSlot, a_queue, a_w, a_h, a_node: GUESS(low) STANDIN
#pragma once

#include "../../thirdparty/scaleform/GlyphQueue_e9fc80.h"

#include <cstddef>
#include <cstdint>

namespace Scaleform
{
    namespace Render
    {
        // Tree node representing a packed or free rectangle inside a GlyphSlot.
        struct GlyphNode
        {
            const void*    font;     // 00
            unsigned short code;     // 08
            unsigned short size;     // 0A
            unsigned int   flags;    // 0C
            GlyphSlot*     slot;     // 10
            GlyphNode*     child;    // 18
            GlyphNode*     sibling;  // 20
            unsigned short x;        // 28
            unsigned short y;        // 2A
            unsigned short w;        // 2C
            unsigned short h;        // 2E
            short          originX;  // 30
            short          originY;  // 32
        };
        static_assert(offsetof(GlyphNode, child) == 0x18, "GlyphNode::child offset");
        static_assert(offsetof(GlyphNode, sibling) == 0x20, "GlyphNode::sibling offset");
        static_assert(offsetof(GlyphNode, x) == 0x28, "GlyphNode::x offset");
        static_assert(offsetof(GlyphNode, w) == 0x2C, "GlyphNode::w offset");
        static_assert(offsetof(GlyphNode, h) == 0x2E, "GlyphNode::h offset");

        // Inserts a_slot at the front of the slot queue ring.
        inline void PushFrontSlotQueue(List<GlyphSlot, GlyphSlot>& a_list, GlyphSlot* a_slot)
        {
            a_slot->pNext = a_list.Root.pNext;
            a_slot->pPrev = reinterpret_cast<GlyphSlot*>(&a_list.Root);
            a_list.Root.pNext->pPrev = a_slot;
            a_list.Root.pNext = a_slot;
        }

        // Inserts a_newSlot directly after a_target in the band's slot ring.
        inline void InsertSlotAfter(GlyphSlot* a_target, GlyphSlot* a_newSlot)
        {
            GlyphSlot* next = a_target->pNextInBand;
            a_newSlot->pPrevInBand = a_target;
            a_newSlot->pNextInBand = next;
            next->pPrevInBand = a_newSlot;
            a_target->pNextInBand = a_newSlot;
        }

        // Inserts a_newSlot directly before a_target in the band's slot ring.
        inline void InsertSlotBefore(GlyphSlot* a_target, GlyphSlot* a_newSlot)
        {
            GlyphSlot* prev = a_target->pPrevInBand;
            a_newSlot->pNextInBand = a_target;
            a_newSlot->pPrevInBand = prev;
            prev->pNextInBand = a_newSlot;
            a_target->pPrevInBand = a_newSlot;
        }

        // Packs a glyph of dimensions (a_w, a_h) into the subtree rooted at a_node.
        GlyphNode* PackGlyphInNode_ea0f60(GlyphQueue* a_queue, unsigned int a_w, unsigned int a_h, GlyphNode* a_node);  // callee at 0xea0dc0
    }
}
