// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xac16a0 hkTrackerReport::CollectNames
// CI hash: 0xac16a0 ?CollectNames@hkTrackerReport@@QEBAXPEBUNamedCount@@HAEAUCountMap@@@Z
// Adapted bodies: none
#include "hkTrackerReport_ac16a0.h"

// Copies the counts whose name is known.
void hkTrackerReport::CollectNames(const NamedCount* a_names, std::int32_t a_count, CountMap& a_out) const
{
    for (std::int32_t i = 0; i < a_count; i++) {
        const void* name = FindName(a_names[i].name);
        if (name) {
            a_out.Insert(g_containerHeapAllocator, name, a_names[i].count);
        }
    }
}
