// Source exposure: mixed (the pinned image listing; through hkPointerMap_acaf10.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc72bf0 PatchManager::AddPatch
// CI hash: 0xc72bf0 ?AddPatch@PatchManager@@QEAAXPEBX@Z
// Adapted bodies: none
#include "PatchManager_c72bf0.h"

// Lists a valid patch; the index is emptied, so that it is made anew before the next use.
void PatchManager::AddPatch(const void* a_patch)
{
    if (IsValidPatch(a_patch)) {
        patches.PushBack(g_containerHeapAllocator, a_patch);
        patchIndex.Clear();
    }
}
