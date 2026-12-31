// Source exposure: mixed (sibling sources; CrashLogger PDB names; community declarations through the included headers; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11cf510 MovementAgentPathFollowerStandard::StopMoving
// Adapted bodies: none; the sibling body below was read after this one was drafted and gave only names
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_6_f2.cpp:491
// StopMoving, STOP_MOVING_RESULT, STOP_MOVING_PREFERENCE, NoChange, Completed, Interrupted, Immediate, aePreference: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// guard, result, location, radius, goal, delta, data, here, sameNavmesh: GUESS(low)
#include "MovementAgentPathFollowerStandard_11cf510.h"

#include <cmath>

// Ends the path when its goal is reached. Otherwise drops it, unless the mover may go on to the goal and is still on the mesh of the path.
IMovementSetPathFollowing::STOP_MOVING_RESULT MovementAgentPathFollowerStandard::StopMoving(STOP_MOVING_PREFERENCE aePreference)
{
    BSWriteLockGuard   guard(Lock);
    STOP_MOVING_RESULT result = NoChange;
    if (IsUsingDetailedPath()) {
        NiPoint3 location;
        movementState->DoGetLocation(location);

        float    radius = 0.0f;
        NiPoint3 goal;
        if (!GetCurrentGoalAndRadius(goal, radius)) {
            goal = location;
        }
        const NiPoint3 delta = goal - location;
        if (XYLength(delta) < radius && std::fabs(delta.z) < spRequest->goal.zDelta) {
            if (Function11d16a0()) {
                Function11cfff0();
            } else {
                PathFollowerStateUpdateData data(spRequest, spPath, *movementState, pRegisterInterface, LastPointOnPath, fLastParameter, 0.0f);
                StartLoadedPathCompleteState(data);
            }
            Function11d2350();
            result = Completed;
        } else {
            BSPathingLocation here;
            movementState->DoGetPathingLocation(here);
            const bool sameNavmesh = here.IsOnSameNavmesh(spPath->CurrentPathingNodes[static_cast<std::uint32_t>(fLastParameter)].Location);
            if (aePreference == Immediate || !sameNavmesh) {
                eState = PATH_INTERRUPTED;
                spRequest.reset();
                spPath.reset();
                fLastParameter = 0.0f;
                Function11d2350();
                result = Interrupted;
            }
        }
    }
    return result;
}
