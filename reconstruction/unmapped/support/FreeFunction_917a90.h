// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names through the inventory header; through the included array header: sibling game-code names and bodies, 2013 map names, type information of the image).
// Code origin: original reconstruction from the pinned image listing; the form, container, inventory, filter, array and visitor-result types come from shared headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSConstructibleObject, requiredItems, ContainerObject, containerObjects, numContainerObjects, count, obj, InventoryChanges, Function239600, TESBoundObject, InventoryUtils, QuestItemFilter, GetFormName, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, Add, kNoIndex, operator[], BSContainer, ForEachResult, kContinue: declared and labelled in the included shared headers and the form, container and filter headers they include
// Function917a90, a_object, a_list: GUESS(low); a free visitor over constructible objects, its caller is not identified
// ItemCount917a90, ItemCount917a90::name, ItemCount917a90::count, ItemCount917a90::expected: STANDIN GUESS(low); one row of the output list
// ItemCountList917a90, ItemCountList917a90::entries, ItemCountList917a90::changes: STANDIN GUESS(low); the output list and the inventory it counts in
// item, object, filter, held, name, index, entry, expected, i: GUESS(low); the locals of the function
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bscore/ForEachResult.h"
#include "../../skyrim_shared/forms/BGSConstructibleObject.h"
#include "../../skyrim_shared/inventory/InventoryChanges.h"

#include <cstdint>

struct ItemCount917a90 {
    const char*  name;      // 00
    std::int32_t count;     // 08
    std::int32_t expected;  // 0C
};

struct ItemCountList917a90 {
    BSTArray<ItemCount917a90, BSTArrayHeapAllocator> entries;  // 00
    InventoryChanges*                                 changes;  // 18
};

BSContainer::ForEachResult Function917a90(const BGSConstructibleObject* a_object, ItemCountList917a90* a_list);
