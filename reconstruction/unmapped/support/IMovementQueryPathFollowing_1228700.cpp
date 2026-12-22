// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1228700 IMovementQueryPathFollowing::Func10_1411133A0
// Adapted bodies: none
#include "IMovementQueryPathFollowing_1228700.h"

// Query a predicted position and direction along the active path-following spline or path.
bool IMovementQueryPathFollowing::Func10_1411133A0(float scale, void* outPos, void* outDir)
{
    PathFollowReadGuard guard(&lock78);
    bool result = false;
    if (state10 == 1 && path20 && path20->countA0 > 0)
    {
        float dist = static_cast<PathFollowHost*>(this)->actor00->GetSpeed() * scale + offset14;
        float splineLength = spline38.GetLength();
        if (!(dist >= splineLength))
        {
            spline38.GetPoint(dist, outPos);
            spline38.GetDir(dist, outDir);
            result = true;
        }
        else
        {
            float outParam = 0.0f;
            path20->QueryPoint(static_cast<float>(index30 - 1u), dist - splineLength, &outParam, outPos);
            result = path20->QueryDir(outParam, outDir);
        }
    }
    return result;
}
