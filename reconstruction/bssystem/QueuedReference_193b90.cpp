// Source exposure: mixed (community headers; sibling sources; the pinned image listing; more sources through the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x193b90 QueuedReference::Unk0C
// CI hash: 0x193b90 ?Unk0C@QueuedReference@@UEAAXXZ
// Adapted bodies: none in this file; the included headers name theirs
// ref, handle: GUESS(low)
#include "QueuedReference_193b90.h"

// Gives up the loading of a reference: cancels the task that follows it, drops the model, takes the reference off the
// counts of what its cell waits for, and off the list of the model loader.
void QueuedReference::Unk0C()
{
    if (unk2D0) {
        unk2D0->SetState(BSTask::kStateCanceled);
    }

    ObjectRefHandlePtr ref(GetRefHandle());
    if (ref) {
        if (spCloned3D) {
            ref->Function2ebb20(spCloned3D.get());
            spCloned3D.reset();
            if (TryLock(ref->unk90)) {
                ref->Set3D(nullptr, false);
                ref->unk90.Unlock();
            }
        }
        if (ref->parentCell) {
            ref->parentCell->DecrementQueuedRefs();
            if (ref->Function2e6600()) {
                ref->parentCell->DecrementCriticalQueuedRefs();
            }
            if (ref->UsesDistant3D()) {
                ref->parentCell->DecQueuedDistantRefCount(ref.get());
            }
        }
    }

    ObjectRefHandle handle(hRef);
    g_modelLoader219e5e8->Function196cc0(&handle);
}
