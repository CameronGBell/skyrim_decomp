// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkBool.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaa2bb0 hkReferencedObject::SetLockMode
// CI hash: 0xaa2bb0 ?SetLockMode@hkReferencedObject@@SAXH@Z
// Adapted bodies: none
#include "hkReferencedObject_aa2bb0.h"

// Sets how the shared lock of the counts behaves; makes the lock on first use.
void hkReferencedObject::SetLockMode(std::int32_t a_mode)
{
    if (!g_lock) {
        hkReferencedObjectLock* lock = new hkReferencedObjectLock;
        lock->mode = a_mode;
        SetLock(lock);
    } else {
        g_lock->mode = a_mode;
    }
}
