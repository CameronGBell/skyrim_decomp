// Source exposure: mixed (pinned image listing; community declarations and sibling names through bscore/BSTArray_ce0a20.h; leaves/ScopedCtx_147420.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x104a040 Function104a040
// Adapted bodies: none
#include "FreeFunction_104a040.h"

// Adds or defers adding a physics entity to the world under the physics write lock and tracks its user object.
void Function104a040(World_104a040* a_world, Entity_104a040* a_entity)
{
    ScopedCtx_147420 context(0x31u);
    HkpWorld_104a040* const hkpWorld = a_world->GetHkpWorld();
    if (hkpWorld) {
        WorldLockGuard_104a040 lock(a_world);
        if (a_world->deferDepthC6E0 > 0u) {
            if (a_world->queuedCountC6E8 >= 100u) {
                a_world->Flush1(0u, 0u);
                a_world->Flush2();
                a_world->Flush3();
                a_world->Flush4();
            }
            a_entity->AddReference();
            a_world->queuedEntities20[a_world->queuedCountC6E8] = a_entity;
            ++a_world->queuedCountC6E8;
        } else {
            hkpWorld->AddEntity(a_entity);
        }
        if (a_entity) {
            RefObj_104a040* const userObj = a_entity->userObj20;
            if (userObj) {
                a_world->trackedRefsC548.AddPtr(userObj);
            }
        }
    }
}
