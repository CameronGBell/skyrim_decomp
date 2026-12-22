// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1087480 bhkSimpleShapePhantom::sub_140DE0A30
// Adapted bodies: none
#include "bhkSimpleShapePhantom_1087480.h"

// Locks the phantom inner object's owner while calling DoWork with a_arg and 0.0f.
void bhkSimpleShapePhantom::sub_140DE0A30(void* a_arg)
{
    PhantomInner_1087480* const obj = inner;
    if (obj != nullptr) {
        ScopedLock_1087480 lock(obj->owner);
        obj->DoWork(a_arg, 0.0f);
    }
}
