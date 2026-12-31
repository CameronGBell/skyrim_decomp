// Source exposure: mixed (project array headers, community declarations and the pinned image listing).
// Code origin: original reconstruction using bscore/BSScrapArray.h and the search pattern in bscore/BSTArrayFindAppend_645480.h.
// SPDX-License-Identifier: CC0-1.0
// Function4ded60, Owner4ded60, Entry4ded60, entries, a_self, a_item: GUESS(low) STANDIN
// AppendUnique, Array, Allocator, Item, a_array, a_item, found, i, size, listed, index: GUESS(low)
#pragma once

#include "../../../../reconstruction/bscore/BSScrapArray.h"

// Return zero for an existing pointer and one for a new entry.
template <class Allocator, class Array, class Item>
inline std::uint32_t AppendUnique(Array& a_array, Item* a_item)
{
    std::uint32_t found = Array::kNoRoom;
    const std::uint32_t size = a_array.size();
    for (std::uint32_t i = 0; i < size && found == Array::kNoRoom; ++i) {
        Item* const& listed = a_array[i];
        if (listed == a_item) {
            found = i;
        }
    }
    if (found != Array::kNoRoom) {
        return 0;
    }

    // BUG: the original uses the new index without checking for allocation failure.
    const std::uint32_t index = a_array.AddUninitialized(
        BSTArrayAllocatorFunctor<Allocator>(&a_array), a_array._capacity, sizeof(Item*));
    a_array[index] = a_item;
    return 1;
}

class Entry4ded60;

struct Owner4ded60
{
    BSScrapArray<Entry4ded60*>* entries;  // 00
};

std::uint32_t Function4ded60(const Owner4ded60* a_self, Entry4ded60* a_item);
