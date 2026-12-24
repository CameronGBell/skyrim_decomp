// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x12163d0 Owner12163d0::Function12163d0
// Adapted bodies: none.
// CI hash: 0x12163d0 ?Function12163d0@Owner12163d0@@QEAA_NP6AIPEA_K@ZP6AH0@ZPEAVList12163d0@@@Z
#include "Owner12163d0_12163d0.h"

// For each entry of a_list in turn, asks a_getIndex for an index and passes the item at that index to a_apply; stops at the first result other than 1; returns whether the last result was 1.
bool Owner12163d0::Function12163d0(std::uint32_t (*a_getIndex)(std::uint64_t* a_entry), std::int32_t (*a_apply)(std::uint64_t* a_item), List12163d0* a_list)
{
    std::int32_t result = 1;
    for (std::uint32_t i = 0; i < a_list->count; ++i) {
        if (result != 1) {
            break;
        }
        std::uint64_t* entries = a_list->items;
        const std::uint32_t index = a_getIndex(&entries[i]);
        std::uint64_t* slots = storage.inlineItems;
        if (capacityAndFlags >= 0) {
            slots = storage.heap;
        }
        result = a_apply(slots + index);
    }
    return result == 1;
}
