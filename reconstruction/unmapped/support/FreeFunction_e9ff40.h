// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione9ff40, GlyphNode_e9ff40, SlotLink_e9ff40, GlyphSlot_e9ff40, GlyphBand_e9ff40, GlyphQueue_e9ff40, MergeSlot_ea0ae0, PackGlyph_ea0f60, EvictSlot_ea2440: GUESS(low) STANDIN
// nextFree, unk08, w, prev, next, root, prevInBand, nextInBand, prevActive, nextActive, band, textureId, x, failures, y, h, rightSpace, slotsRoot, unk00, slotsFreeList, unk40, slotQueue, slotQueueSize, unk5C, glyphsFreeList: GUESS(low)
// a_queue, a_w, a_h, a_slot, PushFront, limit, count, slot, merged, band, width, cur, bwd, fwd, inBackHalf, s, nextSlot: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GlyphNode_e9ff40
{
    GlyphNode_e9ff40* nextFree;      // 00
    std::uint8_t      unk08[0x24];   // 08
    std::uint16_t     w;             // 2C
};
static_assert(offsetof(GlyphNode_e9ff40, w) == 0x2C, "GlyphNode_e9ff40::w offset");

struct GlyphSlot_e9ff40;
struct GlyphBand_e9ff40;

struct SlotLink_e9ff40
{
    void PushFront(GlyphSlot_e9ff40* a_slot);

    GlyphSlot_e9ff40* prev;  // 00
    GlyphSlot_e9ff40* next;  // 08
};

struct GlyphSlot_e9ff40 : SlotLink_e9ff40
{
    GlyphNode_e9ff40* root;        // 10
    GlyphSlot_e9ff40* prevInBand;  // 18
    GlyphSlot_e9ff40* nextInBand;  // 20
    GlyphSlot_e9ff40* prevActive;  // 28
    GlyphSlot_e9ff40* nextActive;  // 30
    GlyphBand_e9ff40* band;        // 38
    std::int16_t      textureId;   // 40
    std::uint16_t     x;           // 42
    std::uint16_t     w;           // 44
    std::uint16_t     failures;    // 46
};
static_assert(sizeof(GlyphSlot_e9ff40) == 0x48, "GlyphSlot_e9ff40 size");

inline void SlotLink_e9ff40::PushFront(GlyphSlot_e9ff40* a_slot)
{
    a_slot->next = next;
    a_slot->prev = static_cast<GlyphSlot_e9ff40*>(this);
    next->prev = a_slot;
    next = a_slot;
}

struct GlyphBand_e9ff40
{
    std::uint16_t    textureId;   // 00
    std::uint16_t    y;           // 02
    std::uint16_t    h;           // 04
    std::uint16_t    rightSpace;  // 06
    GlyphSlot_e9ff40 slotsRoot;   // 08
};
static_assert(sizeof(GlyphBand_e9ff40) == 0x50, "GlyphBand_e9ff40 size");
static_assert(offsetof(GlyphBand_e9ff40, slotsRoot) + offsetof(GlyphSlot_e9ff40, prevInBand) == 0x20, "band last slot offset");

struct GlyphQueue_e9ff40
{
    std::uint8_t      unk00[0x38];     // 00
    GlyphSlot_e9ff40* slotsFreeList;   // 38
    std::uint64_t     unk40;           // 40
    SlotLink_e9ff40   slotQueue;       // 48
    std::uint32_t     slotQueueSize;   // 58
    std::uint8_t      unk5C[0x64];     // 5C
    GlyphNode_e9ff40* glyphsFreeList;  // C0
};
static_assert(offsetof(GlyphQueue_e9ff40, slotsFreeList) == 0x38, "GlyphQueue_e9ff40::slotsFreeList offset");
static_assert(offsetof(GlyphQueue_e9ff40, slotQueue) == 0x48, "GlyphQueue_e9ff40::slotQueue offset");
static_assert(offsetof(GlyphQueue_e9ff40, slotQueueSize) == 0x58, "GlyphQueue_e9ff40::slotQueueSize offset");
static_assert(offsetof(GlyphQueue_e9ff40, glyphsFreeList) == 0xC0, "GlyphQueue_e9ff40::glyphsFreeList offset");

GlyphSlot_e9ff40* MergeSlot_ea0ae0(GlyphQueue_e9ff40* a_queue, GlyphSlot_e9ff40* a_slot);                               // callee at 0xea0ae0
GlyphNode_e9ff40* PackGlyph_ea0f60(GlyphQueue_e9ff40* a_queue, unsigned int a_w, unsigned int a_h, GlyphSlot_e9ff40* a_slot);  // callee at 0xea0f60
void              EvictSlot_ea2440(GlyphQueue_e9ff40* a_queue, GlyphSlot_e9ff40* a_slot);                               // callee at 0xea2440

// Evicts or merges old glyph cache slots to fit a glyph of size (a_w, a_h), then packs it.
GlyphNode_e9ff40* Functione9ff40(GlyphQueue_e9ff40* a_queue, unsigned int a_w, unsigned int a_h);  // compared: 0xe9ff40
