// Source exposure: mixed (the pinned image listing; the sources of the included skyrim_shared/extradata/ExtraDataList_1631a0.h, community headers, CrashLogger PDB names, sibling game code and Fallout 4 symbol names among them, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x17e150 ExtraLargeRefOwnerCells::Function17e150
// CI hash: 0x17e150 ?Function17e150@ExtraLargeRefOwnerCells@@QEAAXPEAVTESObjectCELL@@@Z
// Adapted bodies: none
#include "ExtraLargeRefOwnerCells_17e150.h"

// Adds a cell to the list of owners under the lock, when it is not in it yet.
void ExtraLargeRefOwnerCells::Function17e150(TESObjectCELL* a_cell)
{
    BSSpinLockGuard guard(g_ownerCellLock219e580);
    if (ownerCells.Find(a_cell) == BSTArrayBase::kNoIndex) {
        ownerCells.Add(a_cell);
    }
}
