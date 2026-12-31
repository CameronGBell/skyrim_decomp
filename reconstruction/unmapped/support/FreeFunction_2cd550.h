// Source exposure: mixed (community headers, directly and through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES, TESObjectCELL, GridCellArray, TESWorldSpace, formID, cellState, gridCells, interiorCell, worldSpace, length, Get_227120, GetSkyCell_311640, gTES_32303b8, ForEachResult, kStop, kContinue: from bsmain/TES_1a73e0.h, labelled there
// CellState, kAttached: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function2cd550, Function2cd350, Object2cd550, TableEntry2cd550, IsInTable2cd550, FindInTable2cd550, g_table18215b0, active, value, unk00, a_index, index, a_object, a_cell, a_formID, a_enable, a_value, IsAttached2cd550, a_checked: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsmain/TES_1a73e0.h"

// One cell of the fixed table: its form id and the value that goes with it.
struct TableEntry2cd550
{
    std::uint32_t formID;  // 00
    float         value;   // 04
};
static_assert(sizeof(TableEntry2cd550) == 8, "TableEntry2cd550 size");

extern const TableEntry2cd550 g_table18215b0[4];  // external: 0x18215b0

// Tells whether the cell with this form id is in the table, and at which place.
inline bool FindInTable2cd550(std::uint32_t a_formID, std::size_t& a_index)
{
    for (a_index = 0; a_index < 4; ++a_index) {
        if (a_formID == g_table18215b0[a_index].formID) {
            return true;
        }
    }
    return false;
}

// Tells whether the cell with this form id is in the table.
inline bool IsInTable2cd550(std::uint32_t a_formID)
{
    std::size_t index;
    return FindInTable2cd550(a_formID, index);
}

// Where a cell stands in being attached to the world; the community header names only this value.
enum class CellState : std::uint8_t
{
    kAttached = 7
};

// Tells whether the cell is attached.
inline bool IsAttached2cd550(const TESObjectCELL* a_checked)
{
    return static_cast<CellState>(a_checked->cellState) == CellState::kAttached;
}

// The object that is switched on for the cells of the table. Partial view.
struct Object2cd550
{
    std::uint8_t unk00[0xC702];  // 0000
    bool         active;         // C702
};
static_assert(offsetof(Object2cd550, active) == 0xC702, "Object2cd550::active offset");

void Function2cd350(bool a_enable, Object2cd550* a_object, float a_value);  // external: 0x2cd350

void Function2cd550(Object2cd550* a_object, TESObjectCELL* a_cell);  // compared: 0x2cd550
