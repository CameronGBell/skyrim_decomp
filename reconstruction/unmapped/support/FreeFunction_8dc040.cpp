// Source exposure: mixed (the pinned image listing; community and sibling declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8dc040 Function8dc040
// Adapted bodies: none
#include "FreeFunction_8dc040.h"

// Updates the tracked target position and reports whether it moved beyond the threshold.
bool Function8dc040(TargetTracker_8dc040* a_tracker, const PathRequest_8dc040* a_request)
{
    bool moved = false;
    const BSPointerHandle<Actor_8dc040> actorHandle = a_request->actorHandle;
    const ActorPtr_8dc040 actor(actorHandle);
    const RefPtr_8dc040 target(a_tracker->targetHandle);
    if (actor && target) {
        Point3_8dc040 pos;
        WorldLoc_8dc040 knownLoc;
        bool useKnown = false;
        if (a_tracker->targetHandle.handle == actor->combatTarget &&
            !actor->combatController->group->flag07) {
            TargetRef_8dc040* actorTarget = (target->formType == 0x3E) ? target.get() : nullptr;
            if (actor->combatController->targets->GetLastLocation(actorTarget, knownLoc)) {
                pos = knownLoc.pos;
                useKnown = true;
            }
        }
        if (!useKnown) {
            CalcAnticipatedLocation_8dc040(target.get(), g_predictTime_8dc040, pos);
        }

        const WorldLoc_8dc040 currentLoc(pos, target->GetParentCell());
        const float threshold = g_moveThreshold_8dc040;
        if (GetDistanceSq_8dc040(currentLoc.pos, a_tracker->lastLocation.pos) > threshold * threshold) {
            a_tracker->lastLocation = currentLoc;
            moved = true;
        }

        const float delay = actor->GetRecheckDelay(target.get());
        a_tracker->lastCheckTime = g_clock_8dc040;
        a_tracker->recheckDelay = delay;
    }
    return moved;
}
