// Source exposure: mixed (function names from the CrashLogger PDB table; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12fb5d0 Function12fb5d0
// CI hash: 0x12fb5d0 ?Function12fb5d0@@YAXPEAVObject12fb5d0@@@Z
// Adapted bodies: none
#include "FreeFunction_12fb5d0.h"

// Runs Function1382940 on the object while holding the object's lock.
void Function12fb5d0(Object12fb5d0* a_object)
{
    LockGuard_12f9b10 guard(&a_object->lock);
    Function1382940(a_object);
}
