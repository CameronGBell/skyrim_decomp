// Source exposure: mixed (community headers; sibling game-code names and body, fo4-private, through reconstruction/bscore/BSTArray_3aa130.h; the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: the append adapts BSTArray::Add of reconstruction/bscore/BSTArray_3aa130.h without its failure test; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6036b0 Function6036b0
// CI hash: 0x6036b0 ?Function6036b0@@YAIAEAV?$BSTArray@UItem6036b0@@VBSTArrayHeapAllocator@@@@AEBUItem6036b0@@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through reconstruction/bscore/BSTArray_3aa130.h
#include "FreeFunction_6036b0.h"

// Appends a copy of a_item without testing for failure, and returns its index.
// BUG: original writes through the index even when the growth step returns 0xFFFFFFFF.
std::uint32_t Function6036b0(BSTArray<Item6036b0, BSTArrayHeapAllocator>& a_array, const Item6036b0& a_item)
{
    const std::uint32_t index = a_array.AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_array), a_array.QAllocSize(), sizeof(Item6036b0));
    new (static_cast<Item6036b0*>(a_array.QBuffer()) + index) Item6036b0(a_item);
    return index;
}
