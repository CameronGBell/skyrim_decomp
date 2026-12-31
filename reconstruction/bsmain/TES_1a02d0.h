// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// load, refresh, world, cell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LoadLand, FinishAttach, GetLand, GetExteriorWaterHeight, GetOrCreateCell: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, SetFormID: from skyrim_shared/forms/TESForm_3f2180.h, labelled there
// TESObjectCELL, TESWorldSpace, TES: as in the merged skyrim_shared/world/TESObjectCELL_68f2e0.h and bsmain/TES_1ab080.h, labelled there
// TESObjectCELL::cellFlags, TESObjectCELL::cellGameFlags, TESObjectCELL::cellState, TESObjectCELL::autoWaterLoaded, TESObjectCELL::GetLocation, BGSLocation, TESWorldSpace::largeRefData, TES::gridCells, TES::objRoot, NiNode, TES::worldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLAND, formID, GetMinimumHeight, a_height, CellState, kLoaded, kAttached, kHasWater, LoadCell, BufferCell: GUESS(low); names chosen here
// GridCellArray: from skyrim_shared/world/GridCellArray_227190.h, labelled there
// BGSLargeRefData, Function291560: from skyrim_shared/forms/BGSLargeRefData_290b50.h, labelled there
// Function2ac260, Function2c5c70, GetCellX, GetCellY, Function310930, gridX, gridY, cellX, cellY, a_arg1, a_arg2, a_set: GUESS(low); names chosen here
// TESWorldSpace::unk00, TES::unk000, TES::unk088, TES::unk12C, TES::unk130: GUESS(low); placeholders, purpose unknown
// kHasWaterBit: GUESS(low); name chosen here
// TES::AttachCell: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, body adapted from the file named in TES_1aabb0.cpp
// unk<offset>: GUESS(low); names chosen here
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/BGSLargeRefData_290b50.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"

// The land of an outside cell.
class TESObjectLAND
{
public:
    bool LoadLand(bool load, bool refresh);  // external: 0x2ad4b0
    void GetMinimumHeight(float* a_height);  // external: 0x2b0850
    void Function2ac260(std::uint32_t a_arg1, void* a_arg2);  // external: 0x2ac260
};

class BGSLocation;

// A square of the outside world. Partial view up to its state; the second base class lies in the bytes that are not named.
class TESObjectCELL : public TESForm
{
public:
    // The states that matter for loading.
    enum class CellState : std::uint8_t
    {
        kLoaded = 4,
        kAttached = 7
    };

    static constexpr std::uint16_t kHasWater = 2;
    static constexpr int           kHasWaterBit = 1;  // the number of that bit

    void           FinishAttach(bool load);   // external: 0x2c1f60
    TESObjectLAND* GetLand();                 // external: 0x2bcbf0
    float          GetExteriorWaterHeight() const;  // external: 0x2bee00
    void           Function2c5c70(bool a_set);  // external: 0x2c5c70
    BGSLocation*   GetLocation() const;  // external: 0x2bb180
    std::int32_t   GetCellX() const;  // external: 0x2bc620
    std::int32_t   GetCellY() const;  // external: 0x2bc640

    std::uint8_t  unk20[0x20];    // 20
    std::uint16_t cellFlags;      // 40
    std::uint16_t cellGameFlags;  // 42
    CellState     cellState;      // 44
    bool          autoWaterLoaded;  // 45
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");
static_assert(offsetof(TESObjectCELL, cellState) == 0x44, "TESObjectCELL::cellState offset");
static_assert(offsetof(TESObjectCELL, autoWaterLoaded) == 0x45, "TESObjectCELL::autoWaterLoaded offset");

// A world made of outside cells.
class TESWorldSpace
{
public:
    TESObjectCELL* GetOrCreateCell(std::int32_t x, std::int32_t y);  // external: 0x30d0e0
    void           Function310930(TESObjectCELL* cell);  // external: 0x310930

    std::uint8_t    unk00[0x250];  // 000
    BGSLargeRefData largeRefData;  // 250
};

class GridCellArray;
class NiNode;

// The manager of the loaded cells.
class TES
{
public:
    // Loads the cell at the given place of a world, under a new form ID if one is given; tells whether its land could be loaded.
    bool LoadCell(std::int32_t x, std::int32_t y, TESWorldSpace* world, std::uint32_t formID);  // compared: 0x1a02d0

    // Puts the cell into the buffer of loaded cells.
    void BufferCell(TESObjectCELL* cell);  // external: 0x1ab460

    // Puts the cell at a place of the current world into a place of the grid of attached cells.
    void AttachCell(std::int32_t gridX, std::int32_t gridY, std::int32_t cellX, std::int32_t cellY);  // compared: 0x1aabb0

    std::uint8_t   unk000[0x78];  // 000
    GridCellArray* gridCells;     // 078
    NiNode*        objRoot;       // 080
    std::uint8_t   unk088[0xA4];  // 088
    std::uint32_t  unk12C;        // 12C
    std::uint8_t   unk130[0x18];  // 130
    TESWorldSpace* worldSpace;    // 148
};
