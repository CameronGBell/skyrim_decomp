// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x96acb0 AreItemsReady_96acb0
#include "LoadingArray_96acb0.h"

// Tells whether the items of all three arrays are loaded.
bool AreItemsReady_96acb0()
{
    if (!g_loadingOwner32584a0.first.IsReady()) {
        return false;
    }
    if (!g_loadingOwner32584a0.second.IsReady()) {
        return false;
    }
    return g_loadingOwner32584a0.third.IsReady();
}
