// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xac1710 hkTrackerReport::CollectTraces
// CI hash: 0xac1710 ?CollectTraces@hkTrackerReport@@QEBAXPEAXPEBHH0@Z
// Adapted bodies: none
#include "hkTrackerReport_ac1710.h"

// Collects each of the given traces.
void hkTrackerReport::CollectTraces(void* a_unk1, const std::int32_t* a_traces, std::int32_t a_count, void* a_out) const
{
    for (std::int32_t i = 0; i < a_count; i++) {
        CollectTrace(a_unk1, a_traces[i], a_out);
    }
}
