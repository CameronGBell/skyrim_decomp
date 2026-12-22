// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1228600 IMovementQueryPathFollowing::Func9_1411132A0
// Adapted bodies: none.
#include "IMovementQueryPathFollowing_1228600.h"

// Predict a position on the current segment or continue along the route under a read lock.
bool IMovementQueryPathFollowing::Func9_1411132A0(float time, void* result)
{
    PathQueryReadGuard guard(&readLock);
    bool found = false;
    if (state == 1 && route && route->pointCount > 0) {
        auto* motion = static_cast<PathQueryOwner*>(this)->motion;
        float projected = motion->methods->speed(motion) * time + distance;
        float length = segment.length();
        if (!(projected >= length)) {
            segment.sample(projected, result);
        } else {
            float remainder = 0.0f;
            route->sampleFrom(static_cast<float>(nextPoint - 1), projected - length, remainder, result);
        }
        found = true;
    }
    return found;
}
