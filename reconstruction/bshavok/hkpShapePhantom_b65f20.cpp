// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through WorldOperation_b65f20.h, hkpCdBody_b3fce0.h, hkpWorld_b65f20.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb65f20 hkpShapePhantom::SetShape
// CI hash: 0xb65f20 ?SetShape@hkpShapePhantom@@QEAAHPEBVhkpShape@@@Z
// Adapted bodies: none
#include "hkpShapePhantom_b65f20.h"

// Replaces the shape. While the world is locked, this waits in its queue, and the result is zero.
std::int32_t hkpShapePhantom::SetShape(const hkpShape* a_shape)
{
    if (world && world->criticalOperationsLockCount) {
        SetShapeOperation operation;
        operation.type = WorldOperation::kSetShape;
        operation.phantom = this;
        operation.shape = a_shape;
        world->QueueOperation(operation);
        return 0;
    }
    if (world) {
        world->criticalOperationsLockCount++;
        world->Functionb5e5d0(this);
    }
    a_shape->AddReference();
    if (shape) {
        shape->RemoveReference();
    }
    shape = a_shape;
    if (world) {
        world->Functionb6a840(this);
    }
    Functionb6f940();
    if (world) {
        world->Functionb5e430(this);
        world->UnlockCriticalOperations();
    }
    return 1;
}
