// Source exposure: mixed (sibling game-code body; the pinned image listing).
// Code origin: adapted from the sibling body listed in the header; names and prototypes as labelled there
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// CI hash: 0x4f3b50 ?DestroyItems@?$BSTArray@VBSPathingLocation@@VBSTArrayHeapAllocator@@@@QEAAXII@Z
// 0x4f3b50 BSTArray<BSPathingLocation, BSTArrayHeapAllocator>::DestroyItems
// Adapted bodies: loop of BSTArray::ConstructDefaultItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:427
#include "BSTArray_4f3b50.h"

template void BSTArray<BSPathingLocation, BSTArrayHeapAllocator>::DestroyItems(unsigned int, unsigned int);
