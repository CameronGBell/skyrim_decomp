// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through WorldOperation_b65f20.h, hkpCdBody_b3fce0.h, hkpWorld_b65f20.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb71a50 hkpConstraintCollisionFilter::ConstraintAddedCallback
// CI hash: 0xb71a50 ?ConstraintAddedCallback@hkpConstraintCollisionFilter@@UEAAXPEAVhkpConstraintInstance@@@Z
// Adapted bodies: none
#include "hkpConstraintCollisionFilter_b71a50.h"

// Two bodies that a constraint joins stop colliding, so the agent between them goes away.
void hkpConstraintCollisionFilter::ConstraintAddedCallback(hkpConstraintInstance* a_constraint)
{
    if (a_constraint && a_constraint->data->GetType() != 11) {
        hkpEntity* entity = a_constraint->entities[0];
        if (entity->collidable.shape && a_constraint->entities[1]->collidable.shape) {
            if (Functionb70bb0(entity, a_constraint->entities[1]) == 1) {
                AgentEntry* agent = FindAgent(&a_constraint->entities[0]->collidable, &a_constraint->entities[1]->collidable);
                if (agent) {
                    hkpWorld* world = entity->world;
                    if (world) {
                        world->criticalOperationsLockCount++;
                        Functionb7eff0(agent);
                        if (--world->criticalOperationsLockCount == 0) {
                            if (!world->blockExecutingPendingOperations) {
                                if (world->pendingBodyOperations) {
                                    world->ExecutePendingBodyOperations();
                                }
                                if (world->pendingOperationQueueCount == 1 && world->pendingOperations) {
                                    world->ExecutePendingOperations();
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
