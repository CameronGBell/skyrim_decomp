// Source exposure: mixed (the pinned image listing; through the included skyrim/ai/combat/CombatInventory_824bb0.h, the sources it names and labels: a sibling decompilation, community declarations, CrashLogger PDB names, 2013 map symbol names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: explicit instantiation, for the pinned image listing, of the array insertion that the merged CombatInventory_824bb0.h defines.
// 0x82bd20 BSTArray<BSTTuple<float, CombatInventoryItem*>, BSTSmallArrayHeapAllocator<2048>>::Insert
// BSTArray, BSTSmallArrayHeapAllocator, BSTTuple, CombatInventoryItem, Insert: from skyrim/ai/combat/CombatInventory_824bb0.h, labelled there
// The element of this array, a BSTTuple<float, CombatInventoryItem*>: GUESS(low); as in bscore/BSTArray_82bee0.h, whose insertion of an unbuilt element into the same array stands close behind this one in the image
// Adapted bodies: none here; the included header has the body of Insert and names its source.
#pragma once

#include "skyrim/ai/combat/CombatInventory_824bb0.h"

static_assert(sizeof(BSTTuple<float, CombatInventoryItem*>) == 0x10, "element size");

// Instantiated in the matching .cpp.
extern template bool BSTArray<BSTTuple<float, CombatInventoryItem*>, BSTSmallArrayHeapAllocator<2048>>::Insert(std::uint32_t, const BSTTuple<float, CombatInventoryItem*>&);  // compared: 0x82bd20
