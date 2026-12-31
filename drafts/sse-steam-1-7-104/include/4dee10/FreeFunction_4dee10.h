// Source exposure: mixed (community and sibling declarations through project array headers, pinned image listing).
// Code origin: original reconstruction using the existing search and growth declarations in bscore/BSTArrayFindAppend_645480.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function4dee10, Owner4dee10, Entry4dee10, entries, a_self, a_item, array, index, AppendSlot: GUESS(low) STANDIN
#pragma once

#include "../../../../reconstruction/bscore/BSTArrayFindAppend_645480.h"

class Entry4dee10;

struct Owner4dee10
{
    PointerList645480<Entry4dee10>* entries;  // 00
};

// Grow the array by one pointer and return the new slot.
// BUG: the original uses the new index without checking for allocation failure.
inline Entry4dee10*& AppendSlot(PointerList645480<Entry4dee10>* array)
{
    const std::uint32_t index = array->AddUninitialized(
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(array), array->QAllocSize(), sizeof(Entry4dee10*));
    return static_cast<Entry4dee10**>(array->QBuffer())[index];
}

std::uint32_t Function4dee10(const Owner4dee10* a_self, Entry4dee10* a_item);
