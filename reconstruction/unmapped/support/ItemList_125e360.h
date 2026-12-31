// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SharedItem_125e360, ItemList_125e360: GUESS(low) STANDIN
// unk00, order, FindLast, unk000, entries: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, last, item, Begin, End: from the included headers, labelled there
#pragma once

#include "bscore/BSTArray_ce0a20.h"

#include <cstddef>
#include <cstdint>
#include <memory>

// An item that several owners share. A partial view.
struct SharedItem_125e360
{
    std::uint64_t unk00[15];  // 00
    std::int64_t  order;      // 78; guess: a time or a version
};
static_assert(offsetof(SharedItem_125e360, order) == 0x78, "order offset");

// An object with a list of such items. The merged EntryTable_125e2a0 has the same kind of list at the same place, and is
// probably the same class; it has the number that is compared here inside unknown bytes.
class ItemList_125e360
{
public:
    std::shared_ptr<SharedItem_125e360> FindLast() const;  // compared: 0x125e360

    std::uint64_t                                                        unk000[69];  // 000
    BSTArray<std::shared_ptr<SharedItem_125e360>, BSTArrayHeapAllocator> entries;     // 228
};
static_assert(offsetof(ItemList_125e360, entries) == 0x228, "entries offset");
