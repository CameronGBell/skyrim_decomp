// Source exposure: mixed (sibling sources through the included headers and merged units; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4ceea0 NavMeshObstacleManager::ReallyRemoveObstaclesForReference
// CI hash: 0x4ceea0 ?ReallyRemoveObstaclesForReference@NavMeshObstacleManager@@QEAAXI@Z
// Adapted bodies: none here; RemoveKey in the header
#include "NavMeshObstacleManager_4ceea0.h"

// Forgets the obstacles of a reference and queues their removal from every mesh they lie on.
void NavMeshObstacleManager::ReallyRemoveObstaclesForReference(std::uint32_t a_formID)
{
    NiPointer<BSNavmeshReferenceObstacleArray> obstacles;
    if (GetValue(FormIDMap, a_formID, obstacles)) {
        RemoveKey(FormIDMap, a_formID);
        // NOTE: original; the stored pointer is used without a null check.
        for (std::uint32_t i = 0; i < ArraySize(obstacles->ObstacleA); ++i) {
            const ObstaclePointer& obstacle = ArrayItem(obstacles->ObstacleA, i);
            RemoveKey<bhkRigidBody*>(ColObjToObstacleMap, obstacle->rigidBody);
            RemoveFirstEqualFast(ObstaclesUpdateA, obstacle);
            if (ArraySize(obstacle->navmeshInfos) != 0) {
                for (std::uint32_t j = 0; j < ArraySize(obstacle->navmeshInfos); ++j) {
                    GetTask4ce6f0(ArrayItem(obstacle->navmeshInfos, j))->QueueObstacle4d5680(obstacle, kObstacleRemoved);
                }
                obstacle->navmeshInfos.Clear();
            }
        }
    }
}
