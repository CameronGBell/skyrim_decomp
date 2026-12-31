// Source exposure: mixed (community declarations through skyrim_shared/refs/HandleManager18ff80.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8d8da0 Function8d8da0
// Adapted bodies: none
#include "FreeFunction_8d8da0.h"

// Updates combat path state from the actor movement agent, retrying or timing out as needed, and notifies listeners.
void Function8d8da0(CombatPath_8d8da0* a_self)
{
    const std::uint32_t currentState = a_self->state;
    a_self->prevState = currentState;
    if (currentState >= 1 && currentState <= 3) {
        const BSPointerHandleSmartPointer<HandleManager18ff80<Actor_8d8da0>> actor(a_self->actorHandle);
        if (actor) {
            const PathPtr_8d8da0 path(a_self->GetPathHandle());
            MovementController_8d8da0* const controller = actor->GetMovementController()->controller;
            MovementAgent_8d8da0* const agent = controller ? controller->GetInterface(&g_agentKey_8d8da0) : nullptr;
            const std::int32_t queryResult = agent ? agent->QueryPath(path) : 0;
            if (queryResult > 0) {
                if (queryResult == 3) {
                    a_self->state = 4;
                } else if (queryResult == 1) {
                    a_self->state = 1;
                } else if (a_self->state == 1) {
                    a_self->state = 2;
                }
            } else if (a_self->state != 1 &&
                       path.ptr->state10.HasLocation() &&
                       !g_pathingService_8d8da0->IsBlocked(&path.ptr->state10.dest48)) {
                if (g_combatTime_8d8da0 - a_self->retryStart > a_self->retryLimit) {
                    a_self->ResetRetry();
                    a_self->StartPath();
                }
            } else {
                const float now = g_combatTime_8d8da0;
                if (now - a_self->waitStart > a_self->waitLimit) {
                    a_self->state = 5;
                } else {
                    a_self->retryStart = now;
                    a_self->retryLimit = 0.25f;
                    a_self->state = 3;
                }
            }
        }

        if (a_self->state >= 1 && a_self->state <= 3) {
            a_self->OnActive();
            if (a_self->listener) {
                a_self->listener->OnUpdated(a_self);
            }
        } else {
            actor->GetMovementController()->controller->ClearPath(nullptr);
        }
    } else if (currentState == 6) {
        a_self->state = g_pathManager_8d8da0->UpdatePending(a_self);
    }
}
