// Source exposure: mixed (community declarations; sibling names and a sibling symbol map (tesv-2013-map), through merged units; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x4d42d0 NavMeshObstacleManager::CollectObstacleNavMeshes
// CI hash: 0x4d42d0 ?CollectObstacleNavMeshes@NavMeshObstacleManager@@SA_NAEBV?$NiPointer@VBSNavmeshObstacleData@@@@AEAV?$BSScrapArray@V?$BSTSmartPointer@$$CBVNavMesh@@@@@@@Z
// Adapted bodies: none in this file
// meshMin, meshMax, cells, cell, last, cellMeshes, navMesh, i, kNavMeshHeadroom: GUESS(low)
#include "NavMeshObstacleManager_4d42d0.h"

namespace
{
    // How far above its own bounds a mesh still meets an obstacle.
    constexpr float kNavMeshHeadroom = 128.0f;
}

// Lists the navigation meshes of the loaded cells around an obstacle whose bounds the box of the obstacle overlaps.
bool NavMeshObstacleManager::CollectObstacleNavMeshes(const NiPointer<BSNavmeshObstacleData>& a_obstacle, BSScrapArray<BSTSmartPointer<const NavMesh>>& a_navMeshes)
{
    NiPoint3 meshMin(0.0f, 0.0f, 0.0f);
    NiPoint3 meshMax(0.0f, 0.0f, 0.0f);
    BSScrapArray<TESObjectCELL*> cells;
    CollectObstacleCells(a_obstacle, cells);

    if (!cells.empty()) {
        BSTArrayIterator<TESObjectCELL*> cell(cells.data());
        TESObjectCELL* const* const      last = cells.data() + cells.size();
        for (; cell != last; ++cell) {
            const NavMeshArray* const cellMeshes = (*cell)->GetNavMeshes2bcd60();
            if (cellMeshes) {
                for (std::uint32_t i = 0; i < cellMeshes->size(); ++i) {
                    const BSTSmartPointer<const NavMesh> navMesh = cellMeshes->GetNavMesh2d46a0(i);
                    if (navMesh->GetGridBounds(&meshMin, &meshMax) && !navMesh->IsDeleted()) {
                        meshMax.z += kNavMeshHeadroom;
                        if (g_pathing31df208->BoxesOverlap(meshMin, meshMax, a_obstacle->boundsMin, a_obstacle->boundsMax)) {
                            a_navMeshes.Add(navMesh);
                        }
                    }
                }
            }
        }
    }
    return true;
}
