// Source exposure: mixed (community declarations, sibling-build symbol names and sibling source f3_decomp through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LockedItems188c70: GUESS(low) STANDIN; the class is not known
// LockedItems188c70::Contains, Find, kNotFound, kMemoryContext61, g_lock219e578, Item188c70, items, count, a_item, index, i, context, scope, unkNN: GUESS(low)
// AutoMemContext, BSSpinLock, SpinLockScopea21250: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/papyrus/FreeFunction_a21250.h"

class Item188c70;

// guess: the allocation context the search is counted under.
constexpr std::uint32_t kMemoryContext61 = 0x61;

// The lock the items are read under.
extern BSSpinLock g_lock219e578;  // data at 0x219e578

// Partial view: an object with an array of pointers that several threads use.
class LockedItems188c70
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;  // no index

    bool Contains(Item188c70* a_item) const;  // compared: 0x188c70

    // The index of the first element equal to the item, or kNotFound.
    std::uint32_t Find(Item188c70* a_item) const
    {
        std::uint32_t index = kNotFound;
        for (std::uint32_t i = 0; i < count && index == kNotFound; ++i) {
            if (items[i] == a_item) {
                index = i;
            }
        }
        return index;
    }

    std::uint64_t unk00[2];  // 00
    Item188c70**  items;     // 10
    std::uint64_t unk18;     // 18
    std::uint32_t count;     // 20
};
static_assert(offsetof(LockedItems188c70, items) == 0x10, "LockedItems188c70::items offset");
static_assert(offsetof(LockedItems188c70, count) == 0x20, "LockedItems188c70::count offset");
