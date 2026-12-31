// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xabdc00 AllocationTable::Collect
// CI hash: 0xabdc00 ?Collect@AllocationTable@@SAXPEAX_K_NH0@Z
// Adapted bodies: none
#include "AllocationTable_abdc00.h"

// Called for every block; notes down the used ones.
void AllocationTable::Collect(void* a_start, std::uint64_t a_size, bool a_isAllocated, std::int32_t, void* a_table)
{
    if (a_isAllocated) {
        Allocation& allocation = static_cast<hkArray<Allocation>*>(a_table)->ExpandOne(g_containerHeapAllocator);
        allocation.start = a_start;
        allocation.size = a_size;
        allocation.trace = -1;
    }
}
