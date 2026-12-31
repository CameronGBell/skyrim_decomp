// Source exposure: mixed (pinned image listing; Address Library names; CommonLibSSE-NG declarations; community declarations).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7a9c80 MovementPlannerAgentWarp::Function7a9c80
// Adapted bodies: none; the guard comes from the shared header.
#include "MovementPlannerAgentWarp_7a9c80.h"

// Takes the warp's spin lock for the length of the scope, reads the agent type
// through the holder's object and, when it differs from the value the free
// function reports, moves the warp state from 3 to 4.
void MovementPlannerAgentWarp::Function7a9c80(ArgHolder* a_argHolder)
{
    BSSpinLockGuard guard(lock);
    if (a_argHolder->object->GetType() != Function4f96b0()) {
        if (state == 3) {
            state = 4;
        }
    }
}
