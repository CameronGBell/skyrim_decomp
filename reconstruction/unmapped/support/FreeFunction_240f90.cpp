// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x240f90 Function240f90
// Adapted bodies: none
#include "FreeFunction_240f90.h"

// Read value08 while holding the object's read lock.
void* Function240f90(Obj240f90* a_obj)
{
    ReadGuard240f90 guard(&a_obj->lock18);
    return a_obj->value08;
}
