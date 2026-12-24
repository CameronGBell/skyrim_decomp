// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x923630 Function923630
// Adapted bodies: none
#include "FreeFunction_923630.h"

// Compares the dereferenced handle with the global target, notifies on match, and returns equality.
bool Function923630(void* a_obj, const void* const& a_handle)
{
    const void* const candidate = a_handle;
    const void* const target = gMgr_923630->target300;
    if (candidate == target) {
        Notify_923630(a_obj);
    }
    return candidate == target;
}
