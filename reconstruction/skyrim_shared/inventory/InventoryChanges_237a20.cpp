// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; sibling sources through the included headers).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x237a20 InventoryChanges::RemoveFavorite
// CI hash: 0x237a20 ?RemoveFavorite@InventoryChanges@@QEAAXPEAVInventoryEntryData@@PEAVExtraDataList@@@Z
// Adapted bodies: none in this file; the header names the one it has
#include "InventoryChanges_237a20.h"

// Takes the hotkey off one stack of an item. A stack with nothing else to tell it apart, or with only its count left, leaves the list of the entry.
void InventoryChanges::RemoveFavorite(InventoryEntryData* a_entry, ExtraDataList* a_extra)
{
    InventoryEntryData* const entry = FindEntry(a_entry->object, 0, 0);
    if (entry && a_extra) {
        BSSimpleList<ExtraDataList*>* node = entry->extraLists;
        while (node) {
            ExtraDataList* const extra = node->item;
            if (extra && extra->HasHotkey() && extra == a_extra) {
                extra->RemoveHotkey();
                if (extra->IsEmpty() || (extra->GetCount() > 1 && extra->CountNodes() == 1)) {
                    entry->extraLists->Remove(extra);
                    node = entry->extraLists;
                    continue;
                }
            }
            node = node->next;
        }
        SendInventoryUpdateMessage(owner, a_entry->object);
    }
}
