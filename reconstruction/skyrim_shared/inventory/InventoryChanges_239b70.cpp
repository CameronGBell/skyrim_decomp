// Source exposure: mixed (community declarations; CrashLogger PDB names; the public New Vegas sibling decompilation through the shared header; merged units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x239b70 InventoryChanges::GetGoldAmount
// Adapted bodies: none in this file; the header names that of InventoryChanges::FindEntry
#include "InventoryChanges_239b70.h"

// Adds up the gold: what the owner's container starts with, together with its changes, and what the changes hold beyond that.
std::int32_t InventoryChanges::GetGoldAmount()
{
    std::int32_t  gold = 0;
    TESContainer* container = GetContainer();
    if (container) {
        TESContainer*       objects = GetContainer();
        const std::uint32_t numObjects = objects->numContainerObjects;
        ContainerObject**   items = objects->containerObjects;
        for (std::uint32_t i = 0; i < numObjects; ++i) {
            TESBoundObject* object = items[i]->obj;
            if (object && IsGold(object)) {
                InventoryEntryData* entry = FindEntry(object, 0, 0);
                if (entry) {
                    gold += entry->countDelta + items[i]->count;
                } else {
                    gold += items[i]->count;
                    if (gold < 0) {
                        gold = -gold;
                    }
                }
            }
        }
    }
    for (auto* node = entryList; node && (node->next || node->item); node = node->next) {
        TESBoundObject* object = node->item->object;
        if (object && IsGold(object) && (!container || !container->HasItem(object))) {
            if (node->item->countDelta > 0) {
                gold += node->item->countDelta;
            }
        }
    }
    return gold;
}
