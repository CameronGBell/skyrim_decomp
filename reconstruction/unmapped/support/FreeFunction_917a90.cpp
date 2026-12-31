// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names through the inventory header; through the included array header: sibling game-code names and bodies, 2013 map names, type information of the image).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x917a90 Function917a90
// Adapted bodies: none in this unit; the included array header lists its own.
#include "FreeFunction_917a90.h"

// For every item the object requires, appends the item's name, how many the inventory holds (counted through the
// quest-item filter, never below zero) and how many are required (never below zero).
BSContainer::ForEachResult Function917a90(const BGSConstructibleObject* a_object, ItemCountList917a90* a_list)
{
    for (std::uint32_t i = 0; i < a_object->requiredItems.numContainerObjects; ++i) {
        const ContainerObject* item = a_object->requiredItems.containerObjects[i];
        const std::int32_t expected = item->count;
        TESBoundObject* object = item->obj;
        InventoryUtils::QuestItemFilter filter;
        const std::int32_t held = a_list->changes ? a_list->changes->Function239600(object, &filter) : 0;
        const char* name = object->GetFormName();
        const std::uint32_t index = a_list->entries.Add();
        if (index != BSTArrayBase::kNoIndex) {
            ItemCount917a90& entry = a_list->entries[index];
            entry.name = name;
            entry.count = held >= 0 ? held : 0;
            entry.expected = expected > 0 ? expected : 0;
        }
    }
    return BSContainer::ForEachResult::kContinue;
}
