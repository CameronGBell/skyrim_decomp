// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1203bc0 Function1203bc0
// Adapted bodies: none
#include "FreeFunction_1203bc0.h"

// Returns true when the subobject at offset 0x30 is non-null and its virtual ID matches the expected ID.
bool Function1203bc0(Obj_1203bc0* a_obj)
{
    Sub_1203bc0* const sub = a_obj->sub30;
    if (sub != nullptr && sub->GetId() == ExpectedId_1203bc0()) {
        return true;
    }
    return false;
}
