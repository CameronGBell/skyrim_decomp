// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CrashLogger PDB and sibling symbol map names through hkTrackerTypeTreeNode_abb5c0.h).
// Code origin: original reconstruction from the pinned image listing.
// TypeFilter_ac0c90, ItemList_ac0c90, Item_ac0c90, ItemMap_ac0c90, Allocator_ac0c90, g_allocator_ac0c90, ArrayReserveMore_ac0c90: declared and labelled in TypeFilter_ac0c90.h
// Allocator20bce08: declared and labelled in Global20bce08.h
// PendingItems_ac0e50, Insert_ac1eb0, a_map, a_context, a_other, a_out, pending, i, item, named: GUESS(low)
#pragma once

#include "TypeFilter_ac0c90.h"

void Insert_ac1eb0(ItemList_ac0c90*, Allocator_ac0c90*, int, Item_ac0c90**, int);

struct PendingItems_ac0e50 : ItemList_ac0c90
{
    // Start with an empty list that owns no storage.
    PendingItems_ac0e50() : ItemList_ac0c90{nullptr, 0, static_cast<int>(0x80000000u)}
    {}

    // Return the list's storage if it was allocated here.
    ~PendingItems_ac0e50()
    {
        size = 0;
        if (capacityAndFlags >= 0) {
            Allocator20bce08& allocator = g_allocator_ac0c90;
            allocator.BufFree(data, (capacityAndFlags & 0x3FFFFFFF) * sizeof(Item_ac0c90*));
        }
    }
};
