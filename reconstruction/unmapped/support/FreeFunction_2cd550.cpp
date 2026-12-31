// Source exposure: mixed (community headers, directly and through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x2cd550 Function2cd550
// Function2cd550, a_object, a_cell, index, tes, grid, result, x, y, cell, skyCell: GUESS(low)
#include "FreeFunction_2cd550.h"

// Switches the object on, with the cell's value, when the given cell is in the table. Otherwise switches it off once
// neither the interior cell nor, outdoors, an attached cell of the world is in the table.
void Function2cd550(Object2cd550* a_object, TESObjectCELL* a_cell)
{
    if (!a_object || !a_cell) {
        return;
    }
    std::size_t index;
    if (FindInTable2cd550(a_cell->formID, index)) {
        if (!a_object->active) {
            Function2cd350(true, a_object, g_table18215b0[index].value);
        }
        return;
    }
    if (!a_object->active) {
        return;
    }
    TES* const tes = gTES_32303b8;
    if (tes->interiorCell) {
        if (IsInTable2cd550(tes->interiorCell->formID)) {
            return;
        }
    } else {
        GridCellArray* const grid = tes->gridCells;
        ForEachResult result = ForEachResult::kContinue;
        for (std::uint32_t x = 0; x < grid->length; ++x) {
            for (std::uint32_t y = 0; y < grid->length && result == ForEachResult::kContinue; ++y) {
                TESObjectCELL* cell = grid->Get_227120(x, y);
                if (cell && IsAttached2cd550(cell)) {
                    result = IsInTable2cd550(cell->formID) ? ForEachResult::kStop : ForEachResult::kContinue;
                }
            }
        }
        if (result != ForEachResult::kContinue) {
            return;
        }
        if (tes->worldSpace) {
            TESObjectCELL* skyCell = tes->worldSpace->GetSkyCell_311640();
            if (skyCell && IsAttached2cd550(skyCell) && IsInTable2cd550(skyCell->formID)) {
                return;
            }
        }
    }
    Function2cd350(false, a_object, 0.0f);
}
