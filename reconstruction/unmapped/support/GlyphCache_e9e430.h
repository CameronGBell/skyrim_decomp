// Source exposure: mixed (pinned image, community headers and sibling declarations via the project Scaleform headers).
// Code origin: original reconstruction from the pinned image with names from the labelled project declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_ea2540, Key, KeyHash, KeyedMape9efb0, Find: from HashTypes_ea2540.h and KeyedMape9efb0.h, labelled there
// MinSlotSpace, MaxSlotHeight, allocateNewSlot, SlotQueue: from thirdparty/scaleform/GlyphQueue_e9fc80.h at 6b6d607a4f, labelled there
// GlyphCache_e9e430, Slot, Link, Node, Rect, KeyRef, Map, Allocate, Touch, Insert, TrySlot, Recycle, prev, next, key, node, slot, child, sibling, bounds, originX, originY, x, y, w, h, map, ref, Add, table: GUESS(low) STANDIN; slot links and keyed glyph insertion
#pragma once
#include <cstddef>
#include "../../thirdparty/scaleform/KeyedMape9efb0.h"

struct GlyphCache_e9e430
{
    using Key = HashTypes_ea2540::Key;
    struct Link
    {
        Link* prev;
        Link* next;
    };
    struct Slot;
    struct Rect
    {
        unsigned short x;
        unsigned short y;
        unsigned short w;
        unsigned short h;
    };
    struct Node
    {
        Key key;
        Slot* slot;
        Node* child;
        Node* sibling;
        Rect bounds;
        short originX;
        short originY;
    };
    struct Slot : Link
    {
        Node* node;
    };
    struct KeyRef
    {
        const Key* key;
        Node* const* node;
    };
    struct Map : KeyedMape9efb0
    {
        void Add(const Map*, const KeyRef&, std::size_t); // callee at 0xe9d440

        // Keep an existing mapping when the glyph has already been cached.
        inline void Insert(const Key& key, Node* const& node)
        {
            if (!Find(key)) {
                KeyRef ref = { &key, &node };
                Add(this, ref, HashTypes_ea2540::KeyHash()(key));
            }
        }
    };

    unsigned MinSlotSpace; // 00
    unsigned char unk04[0x10];
    unsigned MaxSlotHeight; // 14
    unsigned char unk18[0x30];
    Link SlotQueue; // 48
    unsigned char unk58[0x90];
    Map map; // E8

    Node* TrySlot(unsigned w, unsigned h); // callee at 0xea02a0
    Node* allocateNewSlot(unsigned w, unsigned h); // callee at 0xe9fc80
    Node* Recycle(unsigned w, unsigned h); // callee at 0xe9ff40
    Node* Allocate(const Key& key, unsigned w, unsigned h);

    // Move the used slot to the tail of the queue.
    static inline void Touch(Link& queue, Link* slot)
    {
        slot->prev->next = slot->next;
        slot->next->prev = slot->prev;
        slot->prev = queue.prev;
        slot->next = &queue;
        queue.prev->next = slot;
        queue.prev = slot;
    }
};
static_assert(offsetof(GlyphCache_e9e430, map) == 0xE8, "glyph map");
