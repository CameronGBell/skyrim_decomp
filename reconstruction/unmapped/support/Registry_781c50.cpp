// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; through bscore/BSSimpleList.h: what that header names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Registry_781c50::Function781c50.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x781c50 Registry_781c50::Function781c50
// CI hash: 0x781c50 ?Function781c50@Registry_781c50@@QEAAXPEAUItem_781c50@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_a_o2.cpp:10
// Adapted bodies: Registry_781c50::Function781c50, from src/f4staging/f4blk_140f00000_a_o2.cpp (0x140f0a2d0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: in the header of this unit.
#include "Registry_781c50.h"

// Puts the item into the list of its slot, unless it is there already, and makes the list when there is none. An item of another generation or without one of the slots is left out.
void Registry_781c50::Function781c50(Item_781c50* item)
{
    if (!item || item->generation != g_3230774) {
        return;
    }

    const std::int32_t slot = item->slot;
    if (slot < 0 || slot > kLastSlot) {
        return;
    }

    BSSimpleList<Item_781c50*>* list = lists[slot];
    if (!list) {
        list = new BSSimpleList<Item_781c50*>;
    }
    if (!list->IsInList(item)) {
        list->AddHead(item);
    }
    lists[item->slot] = list;
}
