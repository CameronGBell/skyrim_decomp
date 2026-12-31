// Source exposure: mixed (community declarations; sibling names, through merged units; CrashLogger PDB names and layouts; the image's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4cdfb0 NavMeshObstacleManager::UpdateObstacle
// CI hash: 0x4cdfb0 ?UpdateObstacle@NavMeshObstacleManager@@QEAAXAEAV?$NiPointer@VBSNavmeshObstacleData@@@@@Z
// Adapted bodies: none here; the header names those of its helpers
#include "NavMeshObstacleManager_4cdfb0.h"

// Takes an obstacle off the navigation meshes it was on, measures it again and, if it is large enough, puts it on those it touches now.
void NavMeshObstacleManager::UpdateObstacle(NiPointer<BSNavmeshObstacleData>& a_obstacle)
{
    if (a_obstacle->isLarge) {
        for (std::uint32_t i = 0; i < a_obstacle->navmeshInfos.size(); ++i) {
            GetTaskData4ce6f0(a_obstacle->navmeshInfos[i])->AddOperation4d5680(a_obstacle, kRemove);
        }
        a_obstacle->navmeshInfos.clear(true);
    }

    a_obstacle->UpdateBounds4cf4a0();
    a_obstacle->isLarge = IsLargeEnough(a_obstacle);

    if (a_obstacle->isLarge) {
        BSScrapArray<BSTSmartPointer<NavMesh>> navmeshes;
        FindNavMeshes4d42d0(a_obstacle, navmeshes);
        if (!navmeshes.empty()) {
            const BSTSmartPointer<NavMesh>*       navmesh = navmeshes.data();
            const BSTSmartPointer<NavMesh>* const last = navmesh + navmeshes.size();
            for (; navmesh != last; ++navmesh) {
                GetTaskData4ce6f0((*navmesh)->GetInfo11deea0())->AddOperation4d5680(a_obstacle, kAdd);
                BSNavmeshInfo* const& info = (*navmesh)->GetInfo11deea0();
                AddUnchecked4cdfb0(a_obstacle->navmeshInfos, info);
            }
        }
    }
}
