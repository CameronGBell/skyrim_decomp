// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xb027f0 hkbBlenderGenerator::UpdateChildStates
// CI hash: 0xb027f0 ?UpdateChildStates@hkbBlenderGenerator@@QEAA_NXZ
// Adapted bodies: none
#include "hkbBlenderGenerator_b027f0.h"

// A child runs as long as it has a weight. The result says whether one began or ended.
bool hkbBlenderGenerator::UpdateChildStates()
{
    const std::int32_t count = children._size;
    bool               hasChanged = false;
    numActive = 0;
    if (flags & 0x10) {
        UpdateSortedOrder();
    }
    for (std::int32_t i = 0; i < count; i++) {
        ChildState& state = childStates._data[i];
        if (flags & 8) {
            state.isActive = true;
        } else if (i == indexOfSyncMaster) {
            state.isActive = true;
            state.isBeginning = false;
        } else {
            const float weight = GetChildWeight(i);
            const bool  wasActive = state.isActive;
            const bool  isActive = weight != 0.0f;
            state.isActive = isActive;
            state.isBeginning = !wasActive && isActive;
            hasChanged = hasChanged || wasActive != isActive;
        }
        numActive += state.isActive ? 1 : 0;
    }
    return hasChanged;
}
