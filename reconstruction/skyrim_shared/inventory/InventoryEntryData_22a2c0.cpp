// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x22a2c0 InventoryEntryData::SetWorn
// Adapted bodies: none
#include "InventoryEntryData_22a2c0.h"

// Worn: adds a new extra data list marked worn. Not worn: if any list is worn, removes the first
// list worn in the given hand, and frees it when asked.
void InventoryEntryData::SetWorn(bool worn, bool leftHand, bool deleteList)
{
    if (worn) {
        ExtraDataList* const extra = new ExtraDataList();
        extra->SetWorn(true, leftHand);
        if (!extraLists) {
            extraLists = new BSSimpleList<ExtraDataList*>();
        }
        extraLists->PushFront(extra);
    } else if (HasWornList()) {
        BSSimpleList<ExtraDataList*>* link = extraLists;
        while (link) {
            ExtraDataList* const extra = link->item;
            if (!extra) {
                break;
            }
            if (extra->IsWorn(false, leftHand)) {
                link->Remove(extra);
                if (deleteList) {
                    delete extra;
                }
                break;
            }
            link = link->next;
        }
    }
}
