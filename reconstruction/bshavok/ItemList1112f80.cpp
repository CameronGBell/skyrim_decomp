// Source exposure: mixed (the pinned image listing; through ItemList1151fd0.h, BlockList_10ebfc0.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: the body follows ItemList1151fd0::AppendCopy of ItemList1151fd0.cpp, with the members from the pinned image listing; the block list comes from the included header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1112f80 ItemList1112f80::AppendCopy
// CI hash: 0x1112f80 ?AppendCopy@ItemList1112f80@@QEAAPEAUListItem1112f80@@AEBU2@@Z
// Adapted bodies: ItemList1112f80::AppendCopy from ItemList1151fd0::AppendCopy of ItemList1151fd0.cpp
// slot: GUESS(low)
#include "ItemList1112f80.h"

// Puts a copy of an item at the end of the list and returns the copy.
ListItem1112f80* ItemList1112f80::AppendCopy(const ListItem1112f80& a_source)
{
    Block* block = head;
    if (!block || !block->freeSlots) {
        block = AddBlock();
    }
    Slot* slot = block->freeSlots;
    block->freeSlots = slot->nextFree;

    ListItem1112f80* item = &slot->item;
    item->block = block;
    ++block->used;

    item->first = a_source.first;
    item->second = a_source.second;
    item->unk40 = a_source.unk40;
    item->unk48 = a_source.unk48;
    item->unk4C = a_source.unk4C;
    item->unk50 = a_source.unk50;
    item->unk54 = a_source.unk54;

    item->next = nullptr;
    item->prev = GetLast();
    if (GetLast()) {
        GetLast()->next = item;
    }
    ++count;
    current = item;
    return item;
}
