// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12b7e40 Function12b7e40
// Adapted bodies: none
#include "FreeFunction_12b7e40.h"

// Triggers the object when handle08 is -1, count28 is zero, and deadline88 has elapsed.
void Function12b7e40(Obj_12b7e40* a_obj)
{
    if (a_obj->handle08 == -1 && !(a_obj->count28 > 0u) && a_obj->deadline88 < GetNow_12b7e40()) {
        Trigger_12b7e40(a_obj);
    }
}
