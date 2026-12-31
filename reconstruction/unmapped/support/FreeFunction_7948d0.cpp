// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling names through included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; handle smart pointer and scrap array from skyrim/ai/BSPointerHandleManagerInterface.h and bscore/BSTArray_ce0a20.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x7948d0 Function7948d0
// Adapted bodies: none.
#include "FreeFunction_7948d0.h"

// Resolves a_handle to an Actor_7948d0, appends an AvoidanceNode_7948d0 to a_self->nodes populated from the actor's position and state, registers it with g_avoidanceManager_324f0a8, and returns true.
bool Function7948d0(Collector_7948d0* a_self, ActorHandle_7948d0& a_handle)
{
    ActorRefPtr_7948d0 actor(a_handle);
    if (actor) {
        const std::uint32_t   index = a_self->nodes->Add();
        ActorState_7948d0*    state = &actor->actorStateC0;
        const std::uint32_t   id = state->GetId_01();
        const float           val1 = state->GetFloat_09();
        const float           val2 = state->GetFloat_05();
        AvoidanceNode_7948d0& node = (*a_self->nodes)[index];
        node.id20 = id;
        node.pos00 = actor->pos54;
        node.val24 = val1;
        node.val28 = val2;
        state->ComputeVelocity_11d5f80(&node.vel0C, false);
        g_avoidanceManager_324f0a8->RegisterNode_02(id, val1, val2, &node.unk18);
    }
    return true;
}
