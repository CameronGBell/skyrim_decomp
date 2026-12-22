// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1230670 Obj1230670::TryTake
// CI hash: 0x1230670 ?TryTake@Obj1230670@@QEAA_NAEAV1@@Z
// Adapted bodies: BSTSmartPointer::operator= (in the header) follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h (MIT)
#include "Obj1230670.h"

// Copies a ready value and object into `out` and marks this empty; says whether there was one.
bool Obj1230670::TryTake(Obj1230670& out)
{
    // atomic: claim the slot only while it is ready
    const bool ready = _InterlockedCompareExchange(&state, kStateTaken, kStateReady) == kStateReady;
    if (ready) {
        out.value = value;
        out.object = object;
        _InterlockedExchange(&state, kStateEmpty);  // atomic: publish the empty slot
    }
    return ready;
}
