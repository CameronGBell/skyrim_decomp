// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xabd7b0 AllocationTable::Find
// CI hash: 0xabd7b0 ?Find@AllocationTable@@QEBAPEBUAllocation@@_K@Z
// Adapted bodies: none
#include "AllocationTable_abd7b0.h"

// Searches the sorted table for the block that holds the address.
const Allocation* AllocationTable::Find(std::uintptr_t a_address) const
{
    const Allocation* first = allocations;
    std::int32_t      count = numAllocations;
    while (count > 0) {
        const std::int32_t middle = count / 2;
        const Allocation*  allocation = &first[middle];
        if (a_address < allocation->start) {
            count = middle;
        } else if (a_address < allocation->start + allocation->size) {
            return allocation;
        } else {
            count -= middle + 1;
            first += middle + 1;
        }
    }
    return nullptr;
}
