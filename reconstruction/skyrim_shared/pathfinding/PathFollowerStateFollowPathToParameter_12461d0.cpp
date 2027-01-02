// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; CrashLogger PDB names; the sources of the included headers).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: PathFollowerStateFollowPathToParameter::ComputeCurrentPathDirection, from the cited sibling file (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_8_o2.cpp:490
// pointOnPath, a_update, a_direction: GUESS(low); the last two as in the merged PathFollowerStateFollowPathToParameter_1246500.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12461d0 PathFollowerStateFollowPathToParameter::ComputeCurrentPathDirection
#include "PathFollowerStateFollowPathToParameter_12461d0.h"

// Works out which way the path of a follower runs where the follower is; false when it has no path.
bool PathFollowerStateFollowPathToParameter::ComputeCurrentPathDirection(const PathFollowerStateUpdateData& a_update, NiPoint3& a_direction)
{
    if (a_update.spPath) {
        const NiPoint3& pointOnPath = a_update.rCurrentPointOnPath;
        if (ComputeCurrentPathDirection(*a_update.spPath.get(), pointOnPath - a_update.CurrentLocation, a_update.fCurrentParameter, pointOnPath, a_direction)) {
            return true;
        }
    }
    return false;
}
