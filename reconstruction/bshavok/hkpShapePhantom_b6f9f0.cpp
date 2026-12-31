// Source exposure: mixed (the pinned image listing and its run-time type information; through the header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb6f9f0 hkpShapePhantom::UpdateBroadPhase
// Adapted bodies: the hkLocalArray constructor and destructor and their helpers follow the header.
#include "hkpShapePhantom_b6f9f0.h"

// Moves the phantom to a new box in the broad phase and hands on the pairs that begin and end; put off while the world is locked.
void hkpShapePhantom::UpdateBroadPhase(const hkAabb& a_aabb)
{
    if (!world) {
        return;
    }
    if (world->AreCriticalOperationsLocked()) {
        hkpUpdatePhantomBroadPhaseOperation operation;
        operation.type = hkpUpdatePhantomBroadPhaseOperation::kType;
        operation.phantom = this;
        operation.aabb = &a_aabb;
        world->queueOperation(operation);
        return;
    }
    world->LockCriticalOperations();
    hkLocalArray<hkpBroadPhaseHandlePair> newPairs(world->broadPhaseUpdateSize);
    hkLocalArray<hkpBroadPhaseHandlePair> delPairs(world->broadPhaseUpdateSize);
    hkpBroadPhaseHandle* handle = &collidable.broadPhaseHandle;
    world->broadPhase->Lock();
    world->broadPhase->UpdateAabbs(&handle, &a_aabb, 1, newPairs, delPairs);
    if (newPairs._size || delPairs._size) {
        hkpTypedBroadPhaseDispatcher::removeDuplicates(newPairs, delPairs);
        world->broadPhaseDispatcher->removePairs(delPairs._data, delPairs._size);
        world->broadPhaseDispatcher->addPairs(newPairs._data, newPairs._size, world->collisionFilter);
        Functionb6fe70();
    }
    world->broadPhase->Unlock();
    setBoundingVolumeData(a_aabb);
    if (world->kdTreeManager) {
        world->kdTreeManager->Slot05(nullptr);
    }
    world->UnlockCriticalOperations();
}
