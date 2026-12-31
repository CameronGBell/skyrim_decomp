// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed and from the included headers; CrashLogger PDB names; the pinned image listing; a sibling line of momusdigital/f3_decomp@f5bac1b5 named by the origin check; through bscore/Unlock118990.h: labelled there).
// Code origin: adapted from the sibling body cited below; the declarations follow the merged headers and the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1aabb0 TES::AttachCell
// CI hash: 0x1aabb0 ?AttachCell@TES@@QEAAXHHHH@Z
// Labels: in the header of this unit.
// TES::AttachCell: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, body adapted from the file named above
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400f0000_f_o2.cpp:661
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400f0000_8_o2.cpp:16 resembles HasWater (found by the origin check after drafting; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:30081 resembles HasWater (found by the origin check after drafting; CC0-1.0)
// Adapted bodies: TES::AttachCell, from src/f4staging/f4blk_1400f0000_f_o2.cpp of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TES_1aabb0.h"

#include "bscore/Unlock118990.h"

namespace
{
// Tells whether the cell is marked as having water.
inline bool HasWater(const TESObjectCELL& a_cell)
{
    return (a_cell.cellFlags >> TESObjectCELL::kHasWaterBit & 1) != 0;
}
}  // namespace

// A cell that does not exist yet is made first. When the place of the grid is attached already, the cell only goes into
// the buffer; otherwise it is put into the grid and its land is loaded.
void TES::AttachCell(std::int32_t gridX, std::int32_t gridY, std::int32_t cellX, std::int32_t cellY)
{
    if (!worldSpace) {
        return;
    }

    TESObjectCELL* cell = worldSpace->GetOrCreateCell(cellX, cellY);
    if (!cell) {
        // the place in the form that the cell maps of a world use, with coordinates of 16 bits
        CellID place;
        place.y = static_cast<std::int16_t>(cellY);
        place.x = static_cast<std::int16_t>(cellX);
        cell = g_dataHandler219ded8->CreateCellAt(place.x, place.y, worldSpace, true);
        worldSpace->Function310930(cell);
        cell->Function2c5c70(true);
        if (BGSLocation* location = cell->GetLocation()) {
            location->LoadLocation();
        }
        worldSpace->largeRefData.Function291560(cell);
    }

    if (gridCells->IsCellAttached(gridX, gridY)) {
        BufferCell(cell);
        return;
    }

    const std::uint32_t formID = cell->formID;
    const std::int32_t  y = cell->GetCellY();
    const std::int32_t  x = cell->GetCellX();
    // BUG: original writes the place and the form number of the cell into a message here, but never shows that message.
    char                message[260];
    Unlock118990::Function118990(message, sizeof(message), kText_17f40d0, g_emptyText1b58020, x, y, formID);

    gridCells->Set(gridX, gridY, cell);
    gridCells->sub_1401D5440(objRoot, gridX, gridY);

    TESObjectLAND* land = cell->GetLand();
    land->LoadLand(true, true);

    float minimum;
    cell->GetLand()->GetMinimumHeight(&minimum);
    if (!(minimum >= cell->GetExteriorWaterHeight())) {
        cell->cellFlags |= TESObjectCELL::kHasWater;
    } else {
        cell->cellFlags &= ~TESObjectCELL::kHasWater;
    }

    if (g_autoWaterEnabled20b3730 && HasWater(*cell) && !cell->autoWaterLoaded) {
        g_autoWater21a05e0->Function5210d0(cell, false);
        cell->autoWaterLoaded = true;
    }

    land->Function2ac260(unk12C, nullptr);
}
