// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StackItem_15edf40, ItemStack_15edf40: GUESS(low) STANDIN
// RemoveLast, unk00, items, size, last: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

// guess: what the stack holds. The other slots are not known.
class StackItem_15edf40
{
public:
    virtual ~StackItem_15edf40();  // 00
};

// An object that owns a stack of such items. A partial view. guess: the merged Host15edf00 is the same object; it has a vector at the same place,
// but of pointers without a type, which cannot be deleted.
class ItemStack_15edf40
{
public:
    void RemoveLast();  // compared: 0x15edf40

    std::uint64_t                   unk00[18];  // 00
    std::vector<StackItem_15edf40*> items;      // 90
};
static_assert(offsetof(ItemStack_15edf40, items) == 0x90, "items offset");
