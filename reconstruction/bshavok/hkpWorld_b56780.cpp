// Source exposure: mixed (the pinned image listing and its run-time type information; through the header, the sources named there, with sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb56780 hkpWorld::RemovePhantomBatch
// Adapted bodies: the timer helpers and the array helpers follow the headers.
#include "hkpWorld_b56780.h"

// Takes many phantoms out of the world at once; put off while the world is locked.
void hkpWorld::RemovePhantomBatch(hkpPhantom** a_phantoms, std::int32_t a_numPhantoms)
{
    if (a_numPhantoms <= 0) {
        return;
    }
    if (AreCriticalOperationsLocked()) {
        PhantomBatchOperation operation;
        operation.type = PhantomBatchOperation::kType;
        operation.phantoms = a_phantoms;
        operation.numPhantoms = static_cast<std::uint16_t>(a_numPhantoms);
        queueOperation(operation);
        return;
    }
    LockCriticalOperations();
    hkLocalArray<hkpBroadPhaseHandle*> handles(a_numPhantoms);
    for (std::int32_t i = 0; i < a_numPhantoms; ++i) {
        hkpPhantom* phantom = a_phantoms[i];
        pushBackUnchecked<hkpBroadPhaseHandle*>(handles, &phantom->collidable.broadPhaseHandle);
        hkpWorldCallbackUtil::firePhantomRemoved(this, phantom);
        phantom->Functionb6f8e0();
    }
    if (handles._size) {
        hkLocalArray<hkpBroadPhaseHandlePair> endedPairs(broadPhaseQuerySize);
        broadPhase->RemoveObjectBatch(handles, endedPairs);
        broadPhaseDispatcher->removePairs(endedPairs._data, endedPairs._size);
    }
    for (std::int32_t i = 0; i < a_numPhantoms; ++i) {
        hkpPhantom* phantom = a_phantoms[i];
        phantom->world = nullptr;
        hkArrayRemoval::RemoveAt(phantoms, hkArrayRemoval::findIndex(phantoms, phantom));
        if (phantom->memSizeAndFlags == 0) {
            phantom->DeallocateInternalArrays();
        }
        phantom->removeReference();
    }
    UnlockCriticalOperations();
}
