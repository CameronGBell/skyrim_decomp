// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5e9a70 Function5e9a70
// Adapted bodies: none
#include "FreeFunction_5e9a70.h"

// Stores the active object and forwards its data block to the manager when non-null.
void Function5e9a70(Obj_5e9a70* a_obj)
{
    gCurrent_5e9a70 = a_obj;
    if (a_obj) {
        Dispatch_5e9a70(GetManager_5e9a70(), a_obj->data20, 16);
    }
}
