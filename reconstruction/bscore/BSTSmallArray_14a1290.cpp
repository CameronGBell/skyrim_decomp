// Source exposure: mixed (community headers, through the merged BSTSmallArray_19aa30.h and MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array and its destructor come from the merged BSTSmallArray_19aa30.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14a1290 BSTSmallArray<HeapBlock14a1290,3>::~BSTSmallArray<HeapBlock14a1290,3>
// CI hash: 0x14a1290 ??1?$BSTSmallArray@UHeapBlock14a1290@@$02@@QEAA@XZ
// CI hash: 0x14a2000 ?RemoveLast@BlockStack14a1290@@QEAAXXZ
// 0x14a2000 BlockStack14a1290::RemoveLast
// Adapted bodies: the array destructor, from the template in the merged bscore/BSTSmallArray_19aa30.h
#include "BSTSmallArray_14a1290.h"

// Frees every block, then the storage; the body is in the template.
template class BSTSmallArray<HeapBlock14a1290, 3>;

// Frees the last block and shortens the array by one.
void BlockStack14a1290::RemoveLast()
{
    const std::uint32_t last = size - 1;
    static_cast<HeapBlock14a1290*>(GetData())[last].~HeapBlock14a1290();
    --size;
}
