// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function2c5d10, Function2cda60, Cell2c5d10, LoadedCellData2c5d10, ReferenceCounter2c5d10, TES, GetLoadedCellCount, loadedCells, g_tes2c5d10, unk*: GUESS(low) STANDIN
// TESObjectCELL_1abd40, ForEachReference, BSSpinLock, BSContainer, TESObjectREFR: from ForEachReferenceFunc_1abd40.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/world/ForEachReferenceFunc_1abd40.h"

// The data a cell has while it is loaded.
struct LoadedCellData2c5d10
{
    std::uint8_t  unk000[0x174];  // 000
    std::uint32_t unk174;         // 174
    std::uint32_t unk178;         // 178
};
static_assert(offsetof(LoadedCellData2c5d10, unk178) == 0x178, "LoadedCellData2c5d10::unk178 offset");

// A cell with the member that ForEachReferenceFunc_1abd40.h leaves out.
class Cell2c5d10 : public TESObjectCELL_1abd40
{
public:
    std::uint64_t         unk128;      // 128
    LoadedCellData2c5d10* loadedData;  // 130
};
static_assert(sizeof(Cell2c5d10) == 0x138, "Cell2c5d10 size of the known part");

class TES
{
public:
    std::uint32_t GetLoadedCellCount() const;  // callee at 0x1a7f90

    std::uint8_t unk00[0xD0];  // 00
    Cell2c5d10** loadedCells;  // D0
};
static_assert(offsetof(TES, loadedCells) == 0xD0, "TES::loadedCells offset");

extern TES* g_tes2c5d10;  // data at 0x32303b8

BSContainer::ForEachResult Function2cda60(TESObjectREFR* const& a_ref);  // callee at 0x2cda60

// Counts a reference of the cell again.
struct ReferenceCounter2c5d10
{
    BSContainer::ForEachResult operator()(TESObjectREFR* const& a_ref) const { return Function2cda60(a_ref); }
};

void Function2c5d10();  // compared: 0x2c5d10
