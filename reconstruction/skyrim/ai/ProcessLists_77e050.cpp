// Source exposure: mixed (community declarations; sibling sources through the included and merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x77e050 ProcessLists::RemoveFinishedSyncs
// CI hash: 0x77e050 ?RemoveFinishedSyncs@ProcessLists@@QEAAXXZ
// Adapted bodies: none in this file; see ProcessLists_77e050.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:79 (RemoveFast, by way of bscore/BSTArray_4c9920.h)
#include "ProcessLists_77e050.h"

// Takes every entry out of the queue that is missing or whose virtual function no longer gives 1.
void ProcessLists::RemoveFinishedSyncs()
{
    BSSpinLockGuard guard(packageLocationsQueueLock);
    for (std::uint32_t i = 0; i < syncPositionQueue.size();) {
        BSTSmartPointer<SyncQueueObj> entry = syncPositionQueue[i];
        if (entry.get() && entry.get()->Unk01() == 1) {
            ++i;
        } else {
            RemoveFast(syncPositionQueue, i, 1);
        }
    }
}
