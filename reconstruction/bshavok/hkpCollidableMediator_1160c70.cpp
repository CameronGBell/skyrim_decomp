// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1160c70 hkpCollidableMediator::hkpCollidableMediator
// CI hash: 0x1160c70 ??0hkpCollidableMediator@@QEAA@AEBU?$hkArray@PEAUWorldCollidable@@@@PEAVhkpWorld@@@Z
// Adapted bodies: none
#include "hkpCollidableMediator_1160c70.h"

// The ones that need it get a new place in the world.
hkpCollidableMediator::hkpCollidableMediator(const hkArray<WorldCollidable*>& a_collidables, hkpWorld* a_world) :
    collidables(a_collidables)
{
    if (a_world) {
        for (std::int32_t i = 0; i < collidables._size; i++) {
            const WorldCollidable* collidable = collidables._data[i];
            if (collidable->numUsed > collidable->numOwned) {
                if (collidable->type == 1) {
                    hkpEntity* entity = GetOwner<hkpEntity>(collidable);
                    CollideEntities(a_world->collisionInput, &entity, 1);
                } else {
                    hkpPhantom* phantom = GetOwner<hkpPhantom>(collidable);
                    hkAabb      box;
                    phantom->CalcAabb(box);
                    phantom->SetAabb(box);
                }
            }
        }
    }
}
