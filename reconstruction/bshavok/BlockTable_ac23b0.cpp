// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xac23b0 BlockTable::Collect
// CI hash: 0xac23b0 ?Collect@BlockTable@@SAXPEAX_K_NH0@Z
// Adapted bodies: none
#include "BlockTable_ac23b0.h"

// Called for every block; notes down the used ones.
void BlockTable::Collect(void* a_start, std::uint64_t a_size, bool a_isAllocated, std::int32_t, void* a_table)
{
    if (a_isAllocated) {
        Block& block = static_cast<hkArray<Block>*>(a_table)->ExpandOne(*g_trackerAllocator);
        block.start = a_start;
        block.size = a_size;
    }
}
