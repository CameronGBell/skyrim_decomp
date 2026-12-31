// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc03990 hkpSortedOverlaps::UpdateIndices
// CI hash: 0xc03990 ?UpdateIndices@hkpSortedOverlaps@@QEAAXXZ
// Adapted bodies: none
#include "hkpSortedOverlaps_c03990.h"

// Sorts the entries and tells every pair its new index.
void hkpSortedOverlaps::UpdateIndices()
{
    if (numEntries > 1) {
        QuickSort(entries, 0, numEntries - 1, IsLess);
    }
    for (std::int32_t i = 0; i < numEntries; i++) {
        const OverlapEntry& entry = entries[i];
        entry.pair->indices[this == entry.pair->owner] = static_cast<std::uint16_t>(i);
    }
}
