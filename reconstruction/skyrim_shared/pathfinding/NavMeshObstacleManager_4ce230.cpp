// Source exposure: mixed (sibling sources through the included headers and merged units; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4ce230 NavMeshObstacleManager::UpdateObstaclesForReference
// CI hash: 0x4ce230 ?UpdateObstaclesForReference@NavMeshObstacleManager@@QEAAXIPEAVTESObjectREFR@@@Z
// Adapted bodies: none here; the header names those of its helpers
#include "NavMeshObstacleManager_4ce230.h"

// Takes the obstacles of a known reference off the navigation meshes, collects them again and puts the large ones on the meshes they touch now.
void NavMeshObstacleManager::UpdateObstaclesForReference(std::uint32_t a_formID, TESObjectREFR* a_ref)
{
    NiPointer<BSNavmeshReferenceObstacleArray> obstacles;
    if (GetValue(FormIDMap, a_formID, obstacles)) {
        for (std::uint32_t i = 0; i < obstacles->ObstacleA.size(); ++i) {
            const ObstaclePointer& obstacle = obstacles->ObstacleA[i];
            if (obstacle->isLarge) {
                for (std::uint32_t j = 0; j < obstacle->navmeshInfos.size(); ++j) {
                    GetTaskData4ce6f0(obstacle->navmeshInfos[j])->AddOperation4d5680(obstacle, kRemove);
                }
                obstacle->navmeshInfos.clear(true);
            }
            Function4cf210(obstacle->rigidBody);
            RemoveKey<bhkRigidBody*>(ColObjToObstacleMap, obstacle->rigidBody);
            RemoveFirstEqualFast(ObstaclesUpdateA, obstacle);
        }

        RebuildObstacles4d0a00(a_ref, obstacles);

        for (std::uint32_t i = 0; i < obstacles->ObstacleA.size(); ++i) {
            const ObstaclePointer& obstacle = obstacles->ObstacleA[i];
            obstacle->isLarge = IsLargeEnough(obstacle);
            if (obstacle->isLarge) {
                BSScrapArray<BSTSmartPointer<NavMesh>> navmeshes;
                FindNavMeshes4d42d0(obstacle, navmeshes);
                if (!navmeshes.empty()) {
                    const BSTSmartPointer<NavMesh>*       navmesh = navmeshes.data();
                    const BSTSmartPointer<NavMesh>* const last = navmesh + navmeshes.size();
                    for (; navmesh != last; ++navmesh) {
                        GetTaskData4ce6f0((*navmesh)->GetInfo11deea0())->AddOperation4d5680(obstacle, kAdd);
                        BSNavmeshInfo* const& info = (*navmesh)->GetInfo11deea0();
                        AddUnchecked4cdfb0(obstacle->navmeshInfos, info);
                    }
                }
            }
            Function4cf130(obstacle->rigidBody);
        }
    }
}
