// Source exposure: mixed (community declarations; CrashLogger PDB names; the public New Vegas sibling decompilation through the shared header; merged units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x234e50 InventoryChanges::FindObjectOfType
// Adapted bodies: none in this file; the header names that of InventoryChanges::FindEntry
#include "InventoryChanges_234e50.h"

// Finds the first object of a kind, in the owner's container and then among the changes, and says how many there are of it.
TESBoundObject* InventoryChanges::FindObjectOfType(std::uint32_t a_type, std::int32_t& a_count)
{
    TESContainer*       container = GetContainer();
    const std::uint32_t numObjects = container->numContainerObjects;
    ContainerObject**   items = container->containerObjects;
    TESBoundObject*     found = nullptr;
    a_count = 0;
    for (std::uint32_t i = 0; i < numObjects; ++i) {
        found = items[i]->obj;
        if (found && Function49dca0(found, a_type)) {
            InventoryEntryData* entry = FindEntry(found, 0, 0);
            a_count = items[i]->count;
            if (entry) {
                a_count += entry->countDelta;
            }
            i = numObjects;
        } else {
            found = nullptr;
        }
    }
    for (auto* node = entryList; node && !found; node = node->next) {
        InventoryEntryData* entry = node->item;
        if (entry && (found = entry->object) != nullptr && Function49dca0(found, a_type)) {
            if (!GetContainer()->HasItem(found) && node->item->countDelta > 0) {
                a_count = node->item->countDelta;
            }
        } else {
            found = nullptr;
        }
    }
    return found;
}
