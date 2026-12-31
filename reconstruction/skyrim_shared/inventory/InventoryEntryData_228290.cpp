// Source exposure: mixed (the pinned image listing; sibling sources; CrashLogger PDB names; community headers; the sources of the included headers).
// Code origin: adapted from the merged unit InventoryEntryData_2284d0 and the sibling body it cites, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x228290 InventoryEntryData::AddExtraList
// CI hash: 0x228290 ?AddExtraList@InventoryEntryData@@QEAAXPEAVExtraDataList@@_N@Z
// Adapted bodies: InventoryEntryData::AddExtraList from the merged InventoryEntryData_2284d0.cpp and the merge loop of momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/inventorychanges.cpp:1003 (CC0-1.0)
#include "InventoryEntryData_228290.h"

// Takes over a list of extra data: joins it with a stack that has the same data if that is asked for, or puts it in front as a stack of its own.
void InventoryEntryData::AddExtraList(ExtraDataList* a_extra, bool a_merge)
{
    if (!a_extra) {
        return;
    }

    bool                          isNew = true;
    BSSimpleList<ExtraDataList*>* node = extraLists;
    if (!node) {
        extraLists = new BSSimpleList<ExtraDataList*>;
    } else if (a_merge) {
        while (BSSimpleList<ExtraDataList*>::ItemOf(node) && isNew) {
            ExtraDataList* const existing = node->item;
            if (!a_extra->Function15ad80(existing, false) && !existing->Function15ad80(a_extra, false)) {
                std::uint16_t count = existing->GetCount();
                count += a_extra->GetCount();
                existing->SetCount(count);
                if (existing->IsEmpty()) {
                    extraLists->Remove(existing);
                    delete existing;
                }
                isNew = false;
            } else {
                node = node->next;
            }
        }
    }
    if (isNew) {
        extraLists->AddHead(a_extra);
    } else {
        delete a_extra;
    }
}
