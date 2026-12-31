// Source exposure: mixed (community headers; the project's own accepted InventoryChanges units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the FindEntry inline body is the project's own accepted InventoryChanges_23bcd0.h one.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x234d10 InventoryChanges::Function234d10
// Adapted bodies: none in this file (the header carries the project's own FindEntry body from InventoryChanges_23bcd0.h)
#include "InventoryChanges_234d10.h"

// Finds the first object of a form type, in the owner's container and then among the changes, and says how many there are of it.
TESBoundObject* InventoryChanges::Function234d10(std::uint32_t a_type, std::int32_t& a_count)
{
    TESContainer*       container = GetContainer();
    const std::uint32_t numObjects = container->numContainerObjects;
    ContainerObject**   items = container->containerObjects;
    TESBoundObject*     found = nullptr;
    a_count = 0;
    for (std::uint32_t i = 0; i < numObjects; ++i) {
        found = items[i]->obj;
        if (found && found->formType == a_type) {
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
        if (!entry) {
            break;
        }
        if ((found = entry->object) != nullptr && found->formType == a_type) {
            if (!GetContainer()->HasItem(found) && node->item->countDelta > 0) {
                a_count = node->item->countDelta;
            }
        } else {
            found = nullptr;
        }
    }
    return found;
}
