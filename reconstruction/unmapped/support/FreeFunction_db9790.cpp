// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdb9790 Functiondb9790
// Adapted bodies: none
#include "FreeFunction_db9790.h"

// Registers a_key on a_target with g_tag_db9790 when a_target is non-null, returning true on registration.
bool Functiondb9790(const void* a_key, Target_db9790* a_target)
{
    if (a_target == nullptr) {
        return false;
    }
    a_target->Register(a_key, g_tag_db9790, true);
    return true;
}
