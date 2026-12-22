// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1374390 Function1374390
// Adapted bodies: none
#include "FreeFunction_1374390.h"

// Locks the sub-object at +0x21FB8, calls the helper with the global key, and unlocks.
void Function1374390(Owner_1374390* a_owner, void* a_arg)
{
    Lock_1374390* const lock = &a_owner->lock;
    AcquireLock_1301070(lock);
    Process_128ab20(lock, &gGlobal_1afaa60, a_arg);
    ReleaseLock_13010b0(lock);
}
