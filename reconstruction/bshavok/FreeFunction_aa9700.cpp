// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and community declarations through the included Havok headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaa9700 InitCheckTracking
// CI hash: 0xaa9700 ?InitCheckTracking@@YAXPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_aa9700.h"

// Set up the thread check lock and start with an empty trace tree.
void InitCheckTracking(void* a_allocator)
{
    g_threadCheckSection = new hkCriticalSection(1000);
    auto* tracker = g_tracker;
    if (!tracker) {
        tracker = CreateTracker();
        SetTracker(tracker);
    }
    g_checkTracker_325a8e8 = tracker;
    g_checkTree_325a8f0 = &g_traceTree_325a900;
    g_traceTree_325a900.nodes._data = nullptr;
    g_traceTree_325a900.nodes._size = 0;
    g_traceTree_325a900.nodes._capacityAndFlags = 0x80000000;
    g_traceTree_325a900.unk18 = -1;
    g_traceTree_325a900.allocator = a_allocator;
}
