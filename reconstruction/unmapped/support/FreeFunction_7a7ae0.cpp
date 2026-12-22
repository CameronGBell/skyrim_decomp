// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7a7ae0 Function7a7ae0
// Adapted bodies: none
#include "FreeFunction_7a7ae0.h"

void* Function7a7ae0(Obj7a7ae0* a_obj)
{
    ReadGuard7a7ae0 guard(&a_obj->lock28);
    return &a_obj->data40;
}
