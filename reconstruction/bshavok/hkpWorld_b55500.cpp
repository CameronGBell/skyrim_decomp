// Source exposure: mixed (the pinned image listing and its run-time type information; through the header, the sources named there, with sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb55500 hkpWorld::RemoveEntityBatch
// Adapted bodies: the timer helpers and the array helpers follow the headers.
#include "hkpWorld_b55500.h"

// Takes many entities out of the world at once; put off while the world is locked.
void hkpWorld::RemoveEntityBatch(hkpEntity** a_entities, std::int32_t a_numEntities)
{
    if (a_numEntities <= 0) {
        return;
    }
    if (criticalOperationsLockCount) {
        EntityBatchOperation operation;
        operation.type = EntityBatchOperation::kType;
        operation.batch = a_entities;
        operation.numEntities = static_cast<std::uint16_t>(a_numEntities);
        queueOperation(operation);
        return;
    }
    LockCriticalOperations();
    hkTimerBeginList(g_timerList19f5158, g_timer19f5168);
    simulation->Slot0C(a_entities, a_numEntities, this, 1);
    {
        hkTempArray<hkpBroadPhaseHandle*> handles;
        handles.reserve(a_numEntities);
        for (hkpEntity** entity = a_entities; entity != &a_entities[a_numEntities]; ++entity) {
            if ((*entity)->collidable.shape) {
                pushBackUnchecked<hkpBroadPhaseHandle*>(handles, &(*entity)->collidable.broadPhaseHandle);
            }
        }
        if (handles._size) {
            hkTimerSplitList(g_timer19f5178);
            hkLocalArray<hkpBroadPhaseHandlePair> endedPairs(broadPhaseQuerySize);
            broadPhase->RemoveObjectBatch(handles, endedPairs);
            hkTimerSplitList(g_timer19f5188);
            broadPhaseDispatcher->removePairs(endedPairs._data, endedPairs._size);
        }
    }
    hkTimerSplitList(g_timer19f5198);
    for (hkpEntity** entity = a_entities; entity != a_entities + a_numEntities; ++entity) {
        hkpWorldCallbackUtil::fireEntityRemoved(this, *entity);
        hkpEntityCallbackUtil::fireEntityRemoved(*entity);
        Functionb5e890(*entity);
        if ((*entity)->boundingVolumeData.childShapeAabbs) {
            (*entity)->boundingVolumeData.Free();
        }
        if ((*entity)->memSizeAndFlags == 0) {
            (*entity)->DeallocateInternalArrays();
        }
        (*entity)->removeReference();
    }
    hkTimerEndList();
    UnlockCriticalOperations();
}
