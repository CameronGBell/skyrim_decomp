// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TES, TES::sub_1401552B0: CRASHLOGGER_PDB(59818@2026.10.24)
// TESCellView, TESGridView, TESSecondaryView, TESApplyCell, TESClearCell, TESApplyGrid, TESClearGrid, TESResolveCell, unknown00, grid, unknown80, cell, unknownC8, secondary, value, other: GUESS(low)
#pragma once

#include <cstdint>

struct TESCellView;
struct TESGridView;
struct TESSecondaryView;

void TESApplyCell(TESCellView*, void*);
void TESClearCell(TESCellView*);
void TESApplyGrid(TESGridView*, void*);
void TESClearGrid(TESGridView*);
TESCellView* TESResolveCell(TESSecondaryView*);

class TES
{
public:
    void sub_1401552B0(void* value);

    std::uint8_t unknown00[0x78];
    TESGridView* grid;
    std::uint8_t unknown80[0x40];
    TESCellView* cell;
    std::uint8_t unknownC8[0x80];
    TESSecondaryView* secondary;
};
