// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, hkpWorld_b55a60.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb55a60 hkpWorld::RemoveConstraint
// CI hash: 0xb55a60 ?RemoveConstraint@hkpWorld@@QEAA?AUhkBool@@PEAVhkpConstraintInstance@@@Z
// Adapted bodies: none
#include "hkpWorld_b55a60.h"
#include "RemoveConstraintOperation_b55a60.h"

// While the world is locked, the constraint waits in its queue, and the result is false.
hkBool hkpWorld::RemoveConstraint(hkpConstraintInstance* a_constraint)
{
    if (criticalOperationsLockCount) {
        RemoveConstraintOperation operation;
        operation.type = WorldOperation::kRemoveConstraint;
        operation.constraint = a_constraint;
        QueueOperation(operation);
        return false;
    }
    criticalOperationsLockCount++;
    if (a_constraint->GetType() == 1) {
        hkpEntity* entity = a_constraint->unk80;
        if (entity->world == this) {
            Functionb55e60(entity);
        }
    }
    a_constraint->AddReference();
    RemoveConstraintNow(a_constraint, 1);
    a_constraint->Functionb643b0(this);
    a_constraint->RemoveReference();
    UnlockCriticalOperations();
    return true;
}
