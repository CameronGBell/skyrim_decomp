// Source exposure: mixed (the public FNV sibling decompilation; a name from the 2013 symbol map of this game; CrashLogger PDB names; community declarations through the included header; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1ab750 TES::AddToExteriorBuffer
// Adapted bodies: the steps of AddToExteriorBuffer, from the cited sibling body (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tes.cpp:1544
#include "TES_1ab750.h"

// Puts the cell in front of the buffered exterior cells and moves the others back, up to the place where the cell was.
// A cell that is not visible goes behind the places of the loaded grid. The cell that falls out at the end is unloaded.
void TES::AddToExteriorBuffer(TESObjectCELL* a_cell)
{
    PromoteBufferedCellsNearQueuedGrid();

    bool goesToFront = a_cell->IsVisible();
    // With a free place at the end of the grid the cell goes to the front, visible or not.
    const std::uint32_t gridCells = g_gridsToLoad2079eb0 * g_gridsToLoad2079eb0;
    if (!exteriorBuffer[gridCells - 1]) {
        goesToFront = true;
    }

    // The size is read here for the start and again by the loop.
    TESObjectCELL* moved = a_cell;
    const std::uint32_t bufferSize = g_exteriorBufferSize2077768;
    for (std::uint32_t i = !goesToFront && gridCells < bufferSize ? gridCells : 0; i < static_cast<std::uint32_t>(g_exteriorBufferSize2077768); ++i) {
        TESObjectCELL* const previous = exteriorBuffer[i];
        exteriorBuffer[i] = moved;
        if (previous == a_cell) {
            return;
        }
        moved = previous;
    }
    if (moved) {
        g_dataHandler219ded8->UnloadCell(moved);
    }
}
