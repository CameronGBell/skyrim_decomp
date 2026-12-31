// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, the sources named there, with sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb57710 hkpWorld::UpdateFilterOnPhantom
// CI hash: 0xb57710 ?UpdateFilterOnPhantom@hkpWorld@@QEAAXPEAVhkpPhantom@@W4FilterUpdateMode@1@@Z
// Adapted bodies: the timer helpers and the array helpers follow the headers.
#include "hkpWorld_b57710.h"

// Asks the filter again about everything that touches the box of a phantom; put off while the world is locked.
void hkpWorld::UpdateFilterOnPhantom(hkpPhantom* a_phantom, FilterUpdateMode a_mode)
{
    if (criticalOperationsLockCount) {
        PhantomFilterOperation operation;
        operation.type = PhantomFilterOperation::kType;
        operation.phantom = a_phantom;
        operation.mode = static_cast<std::uint8_t>(a_mode);
        queueOperation(operation);
        return;
    }
    LockCriticalOperations();
    hkTimerBeginList(g_timerList19f5078, g_timer19f5090);
    hkLocalArray<hkpBroadPhaseHandlePair> pairs(broadPhaseQuerySize);
    hkpBroadPhaseHandle* const            handle = &a_phantom->collidable.broadPhaseHandle;
    broadPhase->ReQuerySingleObject(handle, pairs);
    hkTimerSplitList(g_timer19f50a0);
    for (std::int32_t i = 0; i < pairs._size; ++i) {
        if (pairs._data[i].b != handle) {
            SyncOverlap(a_phantom, GetOwningCollidable(pairs._data[i].b), collisionFilter);
        }
    }
    if (a_mode != FilterUpdateMode::kIgnoreShapeCollections) {
        hkTimerSplitList(g_timer19f50b8);
        a_phantom->UpdateShapeCollectionFilter();
    }
    UnlockCriticalOperations();
    hkTimerEndList();
}
