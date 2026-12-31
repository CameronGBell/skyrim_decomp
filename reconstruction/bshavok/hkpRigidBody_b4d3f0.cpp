// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb4d3f0 hkpRigidBody::SetMotionType
// CI hash: 0xb4d3f0 ?SetMotionType@hkpRigidBody@@QEAAXEEE@Z
// Adapted bodies: none
#include "hkpRigidBody_b4d3f0.h"

// While the world is locked, the change waits in its queue.
void hkpRigidBody::SetMotionType(std::uint8_t a_motionType, std::uint8_t a_preferredActivation, std::uint8_t a_collisionFilterUpdate)
{
    if (world && world->criticalOperationsLockCount) {
        SetMotionTypeOperation operation;
        operation.type = 4;
        operation.body = this;
        operation.motionType = a_motionType;
        operation.preferredActivation = a_preferredActivation;
        operation.collisionFilterUpdate = a_collisionFilterUpdate;
        world->QueueOperation(operation);
        return;
    }
    SetMotionTypeNow(a_motionType, a_preferredActivation, a_collisionFilterUpdate);
    if (world) {
        UpdateSolver(world, this);
    }
    UpdateBody(this);
}
