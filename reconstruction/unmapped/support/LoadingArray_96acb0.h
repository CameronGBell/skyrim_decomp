// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LoadingItem_96acb0, LoadingArray_96acb0, LoadingOwner_96acb0: GUESS(low) STANDIN
// kStateMask, kWaiting, kLoading, unk00, unk08, flags, IsReady, state, first, second, third, g_loadingOwner32584a0, AreItemsReady_96acb0: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, i, QSize, item, QItems: from the included headers, labelled there
#pragma once

#include "bscore/BSTArray_ce0a20.h"

#include <cstdint>

// Something that is loaded in the background. A partial view; the merged bssystem/EntryDB_246390.h has a resource entry with the same field and mask.
struct LoadingItem_96acb0
{
    static constexpr std::uint32_t kStateMask = 0x70000000;
    static constexpr std::uint32_t kWaiting = 0x10000000;  // guess: the first two states come before the item is ready
    static constexpr std::uint32_t kLoading = 0x20000000;

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    // volatile: the loading threads change the state; the array's buffer is read again after each look at it.
    volatile std::uint32_t flags;  // 0C
};

// An array of such items; a place can be empty.
struct LoadingArray_96acb0 : BSTArray<LoadingItem_96acb0*, BSTArrayHeapAllocator>
{
    // Tells whether none of the items is still being loaded.
    bool IsReady() const
    {
        for (std::uint32_t i = 0; i < QSize(); ++i) {
            const LoadingItem_96acb0* const item = QItems()[i];
            if (item) {
                const std::uint32_t state = item->flags & LoadingItem_96acb0::kStateMask;
                if (state == LoadingItem_96acb0::kWaiting || state == LoadingItem_96acb0::kLoading) {
                    return false;
                }
            }
        }
        return true;
    }
};

// The object that has the three arrays. The merged Owner17a9640.h has it as g_owner32584a0, with lists of its own kind.
struct LoadingOwner_96acb0
{
    LoadingArray_96acb0 first;   // 00
    LoadingArray_96acb0 second;  // 18
    LoadingArray_96acb0 third;   // 30
};
static_assert(sizeof(LoadingOwner_96acb0) == 0x48, "LoadingOwner_96acb0 size");

extern LoadingOwner_96acb0 g_loadingOwner32584a0;  // rva: 0x32584a0

bool AreItemsReady_96acb0();  // compared: 0x96acb0
