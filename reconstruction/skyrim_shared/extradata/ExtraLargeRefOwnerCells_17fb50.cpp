// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x17fb50 ExtraLargeRefOwnerCells::RemoveCell17fb50
// CI hash: 0x17fb50 ?RemoveCell17fb50@ExtraLargeRefOwnerCells@@QEAAXPEAVTESForm@@@Z
// Adapted bodies: none
#include "ExtraLargeRefOwnerCells_17fb50.h"

// Takes a_cell out of the owner list, moving the last entry into its place.
void ExtraLargeRefOwnerCells::RemoveCell17fb50(TESForm* a_cell)
{
    BSSpinLockGuard guard(g_ownerCellLock219e580);
    const std::uint32_t index = ownerCells.Find(a_cell);
    if (index != static_cast<std::uint32_t>(-1)) {
        const std::uint32_t after = ownerCells.size - index - 1;
        const std::uint32_t moved = after < 1 ? after : 1;
        ownerCells.RemoveElements(ownerCells.data, index, ownerCells.size - moved, moved, sizeof(TESForm*));
        --ownerCells.size;
    }
}
