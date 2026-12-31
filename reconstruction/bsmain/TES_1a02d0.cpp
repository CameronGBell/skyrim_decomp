// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: TES::LoadCell.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1a02d0 TES::LoadCell
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400f0000_5_o2.cpp:116
// Adapted bodies: TES::LoadCell, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// minimum: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "TES_1a02d0.h"

// Does nothing for a cell that is loaded or attached already.
bool TES::LoadCell(std::int32_t x, std::int32_t y, TESWorldSpace* world, std::uint32_t formID)
{
    bool loaded = false;
    if (world) {
        TESObjectCELL* cell = world->GetOrCreateCell(x, y);
        if (cell && cell->cellState != TESObjectCELL::CellState::kAttached && cell->cellState != TESObjectCELL::CellState::kLoaded) {
            if (formID) {
                cell->SetFormID(formID, true);
            }

            loaded = true;
            cell->FinishAttach(true);
            if (!cell->GetLand()->LoadLand(true, true)) {
                loaded = false;
            }

            float minimum;
            cell->GetLand()->GetMinimumHeight(&minimum);
            if (!(minimum >= cell->GetExteriorWaterHeight())) {
                cell->cellFlags |= TESObjectCELL::kHasWater;
            } else {
                cell->cellFlags &= ~TESObjectCELL::kHasWater;
            }

            BufferCell(cell);
            cell->cellState = TESObjectCELL::CellState::kLoaded;
        }
    }
    return loaded;
}
