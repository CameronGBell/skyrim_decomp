// Source exposure: mixed (community headers; the project's own accepted InventoryChanges units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the FindEntry inline body is the project's own accepted InventoryChanges_23bcd0.h one.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x239620 InventoryChanges::Function239620
// Adapted bodies: none in this file (the header carries the project's own FindEntry body from InventoryChanges_23bcd0.h)
#include "InventoryChanges_239620.h"

// Counts the objects of a form type: the ones in the owner's container and the changed ones that are not there.
std::int32_t InventoryChanges::Function239620(std::uint32_t a_type)
{
    TESContainer*       container = GetContainer();
    const std::uint32_t numObjects = container->numContainerObjects;
    ContainerObject**   items = container->containerObjects;
    std::int32_t        count = 0;
    for (std::uint32_t i = 0; i < numObjects; ++i) {
        TESBoundObject* found = items[i]->obj;
        if (found && found->formType == a_type) {
            InventoryEntryData* entry = FindEntry(found, 0, 0);
            count += items[i]->count;
            if (entry) {
                count += entry->countDelta;
            }
        }
    }
    for (auto* node = entryList; node; node = node->next) {
        if (!node->next && !node->item) {
            break;
        }
        TESBoundObject* object = node->item->object;
        if (object && object->formType == a_type) {
            if (!GetContainer()->HasItem(object) && node->item->countDelta > 0) {
                count += node->item->countDelta;
            }
        }
    }
    return count;
}
