// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed and from the included headers; CrashLogger PDB names; the pinned image listing; through bsmain/TES_1a02d0.h, skyrim_shared/world/GridCellArray_227190.h: labelled there).
// Code origin: adapted from the sibling body cited in the .cpp; the declarations follow the merged headers named below and the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TES, TESObjectCELL, TESObjectLAND, TESWorldSpace, GridCellArray, BGSLocation: from the included headers, labelled there
// TESDataHandler, TESDataHandler::CreateCellAt, GridCellArray::sub_1401D5440: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLocation::LoadLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as merged units name it
// BGSAutoWater, Function5210d0, g_dataHandler219ded8, g_emptyText1b58020, g_autoWater21a05e0, g_autoWaterEnabled20b3730, kText_17f40d0, world, create, flag, location, message, minimum, land, cell, place, x, y: GUESS(low); names chosen here or in merged units
// Function291560, Function2ac260, Function2c5c70, Function310930, GetCellX, GetCellY, GetExteriorWaterHeight, GetLand, GetLocation, GetMinimumHeight, GetOrCreateCell, LoadLand, autoWaterLoaded, cellFlags, kHasWater, kHasWaterBit, largeRefData, objRoot, AttachCell, BufferCell, cellX, cellY, formID, gridCells, gridX, gridY, worldSpace, unk12C: from bsmain/TES_1a02d0.h, labelled there
// HasWater: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); named as in the sibling, the lines stand in the .cpp
// a_cell: GUESS(low)
// IsCellAttached, Set, CellID, CellID::x, CellID::y: from skyrim_shared/world/GridCellArray_227190.h and skyrim_shared/forms/BGSLargeRefData_290b50.h in that order, labelled there
// Function118990, Unlock118990: from bscore/Unlock118990.h, labelled there
#pragma once

#include "bsmain/TES_1a02d0.h"
#include "skyrim_shared/world/GridCellArray_227190.h"

// A place of the game's world; only the member that is called here.
class BGSLocation
{
public:
    void LoadLocation();  // external: 0x29a0d0
};

// The owner of all forms; only the member that is called here.
class TESDataHandler
{
public:
    TESObjectCELL* CreateCellAt(std::int32_t x, std::int32_t y, TESWorldSpace* world, bool create);  // external: 0x1bb4e0
};

// Makes the water of cells; only the member that is called here.
class BGSAutoWater
{
public:
    void Function5210d0(TESObjectCELL* cell, bool flag);  // external: 0x5210d0
};

extern const char     kText_17f40d0[];
extern const char     g_emptyText1b58020[];
extern TESDataHandler* g_dataHandler219ded8;
extern BGSAutoWater*   g_autoWater21a05e0;
extern bool            g_autoWaterEnabled20b3730;  // the meaning is a guess
