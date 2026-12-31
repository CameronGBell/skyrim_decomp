// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; the sources of the included headers).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1246500 PathFollowerStateFollowPathToParameter::ComputeCurrentMovementDirection
// Adapted bodies: PathFollowerStateFollowPathToParameter::ComputeCurrentMovementDirection from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_8_o2_mnipoint3a.cpp:83 (CC0-1.0)
#include "PathFollowerStateFollowPathToParameter_1246500.h"

#include <cmath>

// Works out which way the actor should go: along the path, and the more back to it the farther it is off. False when there is no way to go.
bool PathFollowerStateFollowPathToParameter::ComputeCurrentMovementDirection(const PathFollowerStateUpdateData& a_update, NiPoint3& a_direction)
{
    const NiPoint3 offset = NiPoint3(a_update.CurrentLocation.x - a_update.rCurrentPointOnPath.x, a_update.CurrentLocation.y - a_update.rCurrentPointOnPath.y, 0.0f) * -1.0f;
    float          parameter = a_update.fCurrentParameter;
    NiPoint3       pointOnPath = a_update.rCurrentPointOnPath;
    const float    sqrDistance = offset.SqrLength();
    a_update.spPath->FindPointOnPath(parameter, std::sqrt(sqrDistance), true, parameter, pointOnPath, 1.0f);

    NiPoint3   pathDirection = g_zeroPoint331c458;
    bool       found = ComputeCurrentPathDirection(*a_update.spPath.get(), pointOnPath - a_update.CurrentLocation, parameter, pointOnPath, pathDirection);
    if (found) {
        // The path point has moved on, so the way to it is measured again.
        const NiPoint3 ahead = NiPoint3(a_update.CurrentLocation.x - pointOnPath.x, a_update.CurrentLocation.y - pointOnPath.y, 0.0f) * -1.0f;
        const float    distance = std::sqrt(ahead.SqrLength());
        if (distance > kMinDistance) {
            const NiPoint3 back = ahead * (1.0f / distance);
            float          share = distance / (g_fDistFromPathForFollowingRadiusMult20d4ce8.GetFloat() * a_update.rMovementState.GetRadius());
            if (share < 0.0f) {
                share = 0.0f;
            }
            if (share > 1.0f) {
                share = 1.0f;
            }
            const float rest = 1.0f - share;
            a_direction = back * share + pathDirection * rest;
        } else {
            a_direction = pathDirection;
        }
    } else if (sqrDistance > g_minSqrDistance18c1508) {
        a_direction = offset;
        found = true;
    } else {
        a_direction = g_zeroPoint331c458;
    }
    return found;
}
