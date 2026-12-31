// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, hkpWorld_b55a60.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb5ea10 hkpWorld::RemoveConstraintNow
// CI hash: 0xb5ea10 ?RemoveConstraintNow@hkpWorld@@QEAAXPEAVhkpConstraintInstance@@H@Z
// Adapted bodies: none
#include "hkpWorld_b5ea10.h"

// The island may fall apart without the constraint. Other operations are held back in the meantime.
void hkpWorld::RemoveConstraintNow(hkpConstraintInstance* a_constraint, std::int32_t a_fireCallbacks)
{
    hkpSimulationIsland* island = a_constraint->owner;
    island->splitCheckRequested = 1;
    if (criticalOperationsLockCount) {
        RemoveAndTell(this, a_constraint, a_fireCallbacks);
    } else {
        criticalOperationsLockCount++;
        RemoveAndTell(this, a_constraint, a_fireCallbacks);
        UnlockCriticalOperations();
    }
}
