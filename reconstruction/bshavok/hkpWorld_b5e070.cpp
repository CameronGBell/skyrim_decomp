// Source exposure: mixed (the pinned image listing and its run-time type information; through the header, the sources named there, with sibling decompilation code).
// Code origin: written from the pinned image listing over the merged hkpShapePhantom_b6f9f0.cpp (this project), which does the same for a phantom
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb5e070 hkpWorld::Functionb5e070
// CI hash: 0xb5e070 ?Functionb5e070@hkpWorld@@QEAAXPEAVhkpEntity@@@Z
// Adapted bodies: the hkLocalArray constructor and destructor and their helpers follow the header.
#include "hkpWorld_b5e070.h"

// Tells the broad phase the box of a body and hands on the pairs that begin and end; put off while the world is locked.
void hkpWorld::Functionb5e070(hkpEntity* a_entity)
{
    if (criticalOperationsLockCount) {
        hkpUpdateEntityBroadPhaseOperation operation;
        operation.type = hkpUpdateEntityBroadPhaseOperation::kType;
        operation.entity = a_entity;
        queueOperation(operation);
        return;
    }
    hkpEntity* const      entity = a_entity;
    const hkpShape* const shape = entity->collidable.shape;
    LockCriticalOperations();
    if (shape) {
        hkLocalArray<hkpBroadPhaseHandlePair> newPairs(broadPhaseQuerySize);
        hkLocalArray<hkpBroadPhaseHandlePair> delPairs(broadPhaseQuerySize);
        if (!HasValidBox(entity->boundingVolumeData)) {
            CollideEntities(collisionInput, &a_entity, 1);
        }
        hkAabbUint32 box;
        ExpandBox(entity->boundingVolumeData, box);
        hkpBroadPhaseHandle* handle = &entity->collidable.broadPhaseHandle;
        broadPhase->UpdateAabbsUInt32(&handle, &box, 1, newPairs, delPairs);
        if (newPairs._size + delPairs._size > 0) {
            hkpTypedBroadPhaseDispatcher::removeDuplicates(newPairs, delPairs);
            broadPhaseDispatcher->removePairs(delPairs._data, delPairs._size);
            broadPhaseDispatcher->addPairs(newPairs._data, newPairs._size, collisionFilter);
        }
    }
    UnlockCriticalOperations();
}
