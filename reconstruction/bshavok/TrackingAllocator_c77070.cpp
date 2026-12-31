// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc77070 TrackingAllocator::Initialize
// CI hash: 0xc77070 ?Initialize@TrackingAllocator@@QEAAXPEAX00@Z
// Adapted bodies: none
#include "TrackingAllocator_c77070.h"

// Takes the parent and the shared tracker, which is made on first use.
void TrackingAllocator::Initialize(void* a_parent, void* a_unk2, void* a_unk3)
{
    parent = a_parent;
    traces.allocator = a_parent;
    unk90 = a_unk2;
    unk98 = a_unk3;
    tracker = g_tracker;
    if (!tracker) {
        tracker = CreateTracker();
        SetTracker(tracker);
    }
    tracker->AddReference();
}
