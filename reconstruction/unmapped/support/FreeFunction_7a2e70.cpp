// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7a2e70 Function7a2e70
// Adapted bodies: none
#include "FreeFunction_7a2e70.h"

// Acquires and releases the object's read lock and returns the address of its data block.
void* Function7a2e70(Obj_7a2e70* a_obj)
{
    ReadLockGuard_7a2e70 guard(&a_obj->lock50);
    return a_obj->data30;
}
