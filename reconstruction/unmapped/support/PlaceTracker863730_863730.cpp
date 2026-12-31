// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x863730 PlaceTracker863730::Update
// Adapted bodies: none
#include "PlaceTracker863730_863730.h"

// The tracking also ends when the clock is past endTime.
bool PlaceTracker863730::Update()
{
    bool finished = false;
    if (g_clock324430c > endTime) {
        return true;
    }
    const RefPtr17ebe0 reference(handle);
    if (reference) {
        position.x = reference->data.location.x;
        position.y = reference->data.location.y;
        position.z = reference->data.location.z;
        angle.x = reference->data.angle.x;
        angle.y = reference->data.angle.y;
        angle.z = reference->data.angle.z;
        Update863f50(reference.get());
    } else {
        finished = true;
    }
    return finished;
}
