// Source exposure: mixed (community headers; Fallout 4, New Vegas and Fallout 3 siblings and symbol names through the included headers; the pinned image listing).
// Code origin: original; the search uses the project's array and handle types
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x46b910 BGSProcedureFleeExecState::FindNearestAvoidRef
// Adapted bodies: none
#include "BGSProcedureFleeExecState_46b910.h"

#include <limits>

// Discard invalid threats and return the closest remaining handle when the flee goal is dynamic.
ObjectRefHandle BGSProcedureFleeExecState::FindNearestAvoidRef(ObjectRefHandle a_source)
{
    ObjectRefPtr source(a_source);
    if (!bUseDynamicGoalLocation) {
        return ObjectRefHandle();
    }

    auto current = AvoidRefsA.Begin();
    auto last = AvoidRefsA.End();
    float bestDistance = std::numeric_limits<float>::max();
    ObjectRefHandle nearest;
    while (current != last) {
        ObjectRefHandle handle = *current;
        ObjectRefPtr candidate(handle);
        if (candidate && !candidate->IsDisabled() && (!bForgetDeadThreats || !candidate->IsDead(false))) {
            const float distance = candidate->GetDistanceBetweenSquared(source.get(), false, false);
            if (distance < bestDistance) {
                bestDistance = distance;
                nearest = handle;
            }
            ++current;
        } else {
            current = AvoidRefsA.Remove(current);
            last = AvoidRefsA.End();
        }
    }
    return nearest;
}
