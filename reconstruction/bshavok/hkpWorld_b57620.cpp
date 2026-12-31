// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkBool.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb57620 hkpWorld::ReintegrateCollision
// CI hash: 0xb57620 ?ReintegrateCollision@hkpWorld@@QEAAXPEAVhkpWorldObject@@0@Z
// Adapted bodies: none
#include "hkpWorld_b57620.h"

// Adds the pair again when the two objects touch in the broad phase and may collide. While the world is locked, the request is put off.
void hkpWorld::ReintegrateCollision(hkpWorldObject* a_first, hkpWorldObject* a_second)
{
    // guess: the original declares the pair for the whole function.
    HandlePair pair;
    if (criticalOperationsLockCount) {
        WorldOperation operation;
        operation.type = WorldOperation::kReintegrateCollision;
        operation.first = a_first;
        operation.second = a_second;
        QueueOperation(operation);
        return;
    }
    if (broadPhase->areAabbsOverlapping(&a_first->collidable.broadPhaseHandle, &a_second->collidable.broadPhaseHandle)) {
        if (collisionFilter->isCollisionEnabled(a_first->collidable, a_second->collidable)) {
            if (!FindSharedLink(&a_first->collidable, &a_second->collidable)) {
                pair.first = &a_first->collidable.broadPhaseHandle;
                pair.second = &a_second->collidable.broadPhaseHandle;
                broadPhaseDispatcher->addPairs(&pair, 1, collisionFilter);
            }
        }
    }
}
