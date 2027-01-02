// Source exposure: mixed (the pinned image listing; the image's run-time type information and setting names; sibling sources; CrashLogger PDB names; community declarations; merged neighbour units).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11cf0b0 MovementAgentPathFollowerStandard::GetStoppingPoint
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_6_o2.cpp:315
// Adapted bodies: MovementAgentPathFollowerStandard::GetStoppingPoint from the cited sibling
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// arRetStoppingPoint, arfRetDistance: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// parameter, result, readLock: GUESS(low)
#include "MovementAgentPathFollowerStandard_11cf0b0.h"

// Gives the place where the actor will stop and how far along the path it is; false without a path.
bool MovementAgentPathFollowerStandard::GetStoppingPoint(NiPoint3& arRetStoppingPoint, float& arfRetDistance) const
{
    BSReadLockGuard readLock(Lock);
    float           parameter = fPointOnRadiusParameter;
    if (spRequest && spRequest->goal.location.GetGoalKind() == BSPathingLocation::GOAL_KIND::kPoint) {
        parameter = static_cast<float>(spPath->currentPathingNodes.QSize() - 1);
    }
    // NOTE: original tests the path only here, one step after it was used.
    const bool result = spPath && GetDistanceToParameterImpl(parameter, arfRetDistance) && spPath->ComputeLocationFromParameter(parameter, arRetStoppingPoint);
    return result;
}
