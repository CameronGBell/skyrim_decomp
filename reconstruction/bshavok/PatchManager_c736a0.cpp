// Source exposure: mixed (the pinned image listing; through PatchManager_c72bf0.h, hkPointerMap_acaf10.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc736a0 PatchManager::Apply
// CI hash: 0xc736a0 ?Apply@PatchManager@@QEAAHPEAX@Z
// Adapted bodies: none
#include "PatchManager_c736a0.h"

// Prepares the patches if needed, then applies them.
std::int32_t PatchManager::Apply(void* a_data)
{
    if ((patchIndex.numElems & 0x7FFFFFFF) == 0 && patches._size) {
        const std::int32_t result = Recompute();
        if (result == 1) {
            return result;
        }
    }
    return ApplyPatches(a_data, &patches);
}
