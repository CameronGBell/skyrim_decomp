// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1465dc0 Function1465dc0
// Adapted bodies: none
#include "FreeFunction_1465dc0.h"

// Invokes the cleanup callback if set and clears the stored data pointer.
void Function1465dc0(Obj_1465dc0* a_obj)
{
    if (a_obj->cleanup20d8) {
        a_obj->cleanup20d8(a_obj->data20d0);
        a_obj->data20d0 = nullptr;
    } else {
        a_obj->data20d0 = nullptr;
    }
}
