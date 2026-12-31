// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through the included headers, community declarations and sibling decompilation code and symbol-file names).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4d3fc0 NavMeshObstacleManager::CollectObstacleCells
// CI hash: 0x4d3fc0 ?CollectObstacleCells@NavMeshObstacleManager@@SAXAEBV?$NiPointer@VBSNavmeshObstacleData@@@@AEAV?$BSScrapArray@PEAVTESObjectCELL@@@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: WorldToCell has the arithmetic of FloorCellCoord_2a0cf0 in the merged unmapped/support/FreeFunction_2a0cf0.cpp
#include "NavMeshObstacleManager_4d3fc0.h"

#include <cfloat>

namespace
{
    // An exterior cell is two to this power world units long.
    constexpr int kCellShift = 12;

    // The grid position of the cell a world coordinate lies in.
    inline std::int32_t WorldToCell(float a_value)
    {
        const float whole = static_cast<float>(static_cast<std::int32_t>(a_value));
        return static_cast<std::int32_t>(a_value - whole >= 0.0f ? whole : whole - 1.0f) >> kCellShift;
    }
}

// Lists the loaded cells an obstacle may reach into.
void NavMeshObstacleManager::CollectObstacleCells(const NiPointer<BSNavmeshObstacleData>& a_obstacle, BSScrapArray<TESObjectCELL*>& a_cells)
{
    TESObjectCELL* const currentCell = g_tes32303b8->GetCurrentCell();
    if (!currentCell) {
        return;
    }

    if (currentCell->IsInteriorCell()) {
        a_cells.Add(currentCell);
        return;
    }

    const std::int32_t centerX = WorldToCell(a_obstacle->position.x);
    const std::int32_t centerY = WorldToCell(a_obstacle->position.y);
    for (std::int32_t x = centerX - 1; x <= centerX + 1; ++x) {
        for (std::int32_t y = centerY - 1; y <= centerY + 1; ++y) {
            TESObjectCELL* const cell = currentCell->GetWorldSpaceOfExteriorCell()->Function1b4b50(x, y);
            if (cell && cell->IsAttached()) {
                const NiPoint3 cellMin(static_cast<float>(x << kCellShift), static_cast<float>(y << kCellShift), -FLT_MAX);
                const NiPoint3 cellMax(cellMin.x + g_cellLength18215d4, cellMin.y + g_cellLength18215d4, FLT_MAX);
                if (g_pathing31df208->BoxesOverlap(cellMin, cellMax, a_obstacle->boundsMin, a_obstacle->boundsMax)) {
                    a_cells.Add(cell);
                }
            }
        }
    }
}
