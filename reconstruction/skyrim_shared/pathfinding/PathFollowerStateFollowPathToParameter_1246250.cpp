// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; CrashLogger PDB names; the sources of the included headers).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: PathFollowerStateFollowPathToParameter::ComputeCurrentPathDirection, from the cited sibling file (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_8_o2.cpp:510
// found, end: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// position: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1246250 PathFollowerStateFollowPathToParameter::ComputeCurrentPathDirection
#include "PathFollowerStateFollowPathToParameter_1246250.h"

// Works out which way the path runs at a point, as a unit vector: by its tangent there, or else by a point a bit ahead, a bit behind or at its end.
bool PathFollowerStateFollowPathToParameter::ComputeCurrentPathDirection(const BSPathingSolution& a_solution, const NiPoint3& a_offset, float a_parameter, const NiPoint3& a_pointOnPath, NiPoint3& a_direction)
{
    a_solution.FindTangentOnPath(a_parameter, a_direction);

    bool found;
    if (a_direction.x * a_direction.x + a_direction.y * a_direction.y > kMinSqrDistance && a_offset.Dot(a_direction) >= 0.0f) {
        found = true;
    } else {
        float position = 0.0f;
        found = a_solution.FindPointOnPath(a_parameter, kLookAheadDistance, true, position, a_direction, 1.0f);
        if (found) {
            a_direction -= a_pointOnPath;
        } else {
            found = a_solution.FindPointOnPath(a_parameter, kLookAheadDistance, false, position, a_direction, 1.0f);
            if (found) {
                a_direction -= a_pointOnPath;
                a_direction *= -1.0f;
            } else {
                const BSPathingNode* end = a_solution.GetLastNode();
                if (end) {
                    a_direction = end->location.location;
                    a_direction -= a_pointOnPath;
                    found = a_direction.SqrLength() >= kMinSqrDistance;
                }
            }
        }
    }
    if (found) {
        a_direction.Unitize();
    }
    return found;
}
