// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 map symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x237050 InventoryChanges::CollectWornObjects
// CI hash: 0x237050 ?CollectWornObjects@InventoryChanges@@QEAAXAEAV?$BSTArray@PEAVTESBoundObject@@VBSTArrayHeapAllocator@@@@@Z
// Adapted bodies: none.

#include "InventoryChanges_237050.h"

// Replaces the contents of a_out with the objects of which a stack is worn.
void InventoryChanges::CollectWornObjects(ObjectArray237050& a_out)
{
    if (a_out.QBuffer()) {
        a_out.iSize = 0;
    }
    for (ListNode237050<InventoryEntry237050>* node = entryList; node && node->item; node = node->next) {
        InventoryEntry237050* const entry = node->item;
        ListNode237050<ExtraDataList>* const lists = entry->extraLists;
        if (entry->HasLeveledItem237050() && entry->countDelta < 0) {
            entry->SetWorn(nullptr, nullptr, true);
        }
        for (ListNode237050<ExtraDataList>* stack = lists; stack && stack->item; stack = stack->next) {
            if (stack->item->IsWorn(true, false)) {
                AppendObject(a_out, entry->object);
                break;
            }
        }
    }
}
