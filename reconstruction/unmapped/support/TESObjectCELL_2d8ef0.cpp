// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2d8ef0 TESObjectCELL::AddTranslateObject
// Adapted bodies: none.
#include "TESObjectCELL_2d8ef0.h"

// Queue a reference handle on the cell's translate list when its 3D or save-load extra data is active.
bool TESObjectCELL::AddTranslateObject(const CellRefHandle& a_handle)
{
    CellAllocTagGuard      tagGuard(0x6Au);
    const CellRefHandlePtr ref(a_handle);

    bool added;
    if (loadedData130 != nullptr && ref &&
        (ref->Get3D() != nullptr || TestCellFlagBit(g_cellSaveLoadGame->flags340, 1u)) &&
        ref->extraList70.HasType(0xA1u)) {
        added = true;
        loadedData130->translateObjects118.Add(a_handle);
    } else {
        added = false;
    }
    return added;
}
