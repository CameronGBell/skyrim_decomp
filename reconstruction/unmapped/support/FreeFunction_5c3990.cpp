// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5c3990 Function5c3990
// Adapted bodies: none
#include "FreeFunction_5c3990.h"

// Returns true when the owner field is below the threshold and the follow-up check succeeds.
bool Function5c3990(Obj_5c3990* a_obj)
{
    Owner_5c3990* owner = a_obj->target50 ? GetOwner_5c3990(a_obj->target50) : nullptr;
    // NOTE: original dereferences without null check when target50 is null.
    if (owner->value_c8 < 0x10000000u && Check_5c3990(a_obj)) {
        return true;
    }
    return false;
}
