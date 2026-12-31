// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x582580 BSTArray<ArrayItem_582580, BSTArrayHeapAllocator>::DestroyItems
// CI hash: 0x582580 ?DestroyItems@?$BSTArray@UArrayItem_582580@@VBSTArrayHeapAllocator@@@@AEAAXII@Z
// Adapted bodies: none
#include "BSTArray_582580.h"

// Runs the destructor of a_number elements from a_first on.
template <class T, class Allocator>
void BSTArray<T, Allocator>::DestroyItems(std::uint32_t a_first, std::uint32_t a_number)
{
    T* item = static_cast<T*>(this->data) + a_first;
    for (std::uint32_t i = 0; i < a_number; ++i) {
        item->~T();
        ++item;
    }
}

template void BSTArray<ArrayItem_582580, BSTArrayHeapAllocator>::DestroyItems(std::uint32_t, std::uint32_t);
