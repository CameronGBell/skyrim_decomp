// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1a3ea0 TES::sub_1401552B0
// Adapted bodies: none.
#include "TES_1a3ea0.h"

// Apply or clear a value on the current cell or grid and any secondary cell.
void TES::sub_1401552B0(void* value)
{
    if (value) {
        if (cell) {
            TESApplyCell(cell, value);
        } else {
            TESApplyGrid(grid, value);
        }

        if (secondary) {
            if (auto* other = TESResolveCell(secondary)) {
                TESApplyCell(other, value);
            }
        }
    } else {
        if (cell) {
            TESClearCell(cell);
        } else {
            TESClearGrid(grid);
        }

        if (secondary) {
            if (auto* other = TESResolveCell(secondary)) {
                TESClearCell(other);
            }
        }
    }
}
