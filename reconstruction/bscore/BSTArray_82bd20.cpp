// Source exposure: mixed (the pinned image listing; through the included skyrim/ai/combat/CombatInventory_824bb0.h, the sources it names and labels: a sibling decompilation, community declarations, CrashLogger PDB names, 2013 map symbol names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: explicit instantiation, for the pinned image listing, of the array insertion that the merged CombatInventory_824bb0.h defines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x82bd20 BSTArray<BSTTuple<float, CombatInventoryItem*>, BSTSmallArrayHeapAllocator<2048>>::Insert
// CI hash: 0x82bd20 ?Insert@?$BSTArray@U?$BSTTuple@MPEAVCombatInventoryItem@@@@V?$BSTSmallArrayHeapAllocator@$0IAA@@@@@QEAA_NIAEBU?$BSTTuple@MPEAVCombatInventoryItem@@@@@Z
// Labels: in the header.
// Adapted bodies: none here; the included header has the body of Insert and names its source.
#include "BSTArray_82bd20.h"

// Puts a copy of a pair at an index of a small array, which has room of its own for elements.
template bool BSTArray<BSTTuple<float, CombatInventoryItem*>, BSTSmallArrayHeapAllocator<2048>>::Insert(std::uint32_t, const BSTTuple<float, CombatInventoryItem*>&);
