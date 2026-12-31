// Source exposure: mixed (community declarations; sibling names and bodies, one body of the compared function read there; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included shared headers and merged units).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4cea00 NavMeshObstacleManager::ReallyAddObstaclesForReference
// CI hash: 0x4cea00 ?ReallyAddObstaclesForReference@NavMeshObstacleManager@@QEAAXPEAVTESObjectREFR@@@Z
// Adapted bodies: NavMeshObstacleManager::ReallyAddObstaclesForReference, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_b_f4_mbsscraparray-bstarray.cpp:704 (CC0-1.0), with the walk over the navigation meshes from the merged NavMeshObstacleManager_4cd4f0.cpp; the header names those of its helpers
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_b_f4_mbsscraparray-bstarray.cpp:704
// obstacles, known, obstacle, navmeshes, navmesh, last, info, i: GUESS(low)
#include "NavMeshObstacleManager_4cea00.h"

// Puts the obstacles of a reference on the navigation meshes. They are collected from its model unless the manager already knows them.
void NavMeshObstacleManager::ReallyAddObstaclesForReference(TESObjectREFR* a_ref)
{
    ReferenceArrayPointer obstacles;
    const auto* const known = FormIDMap.Find(a_ref->GetFormID());
    if (known) {
        obstacles = known->second;
    } else {
        obstacles = new BSNavmeshReferenceObstacleArray;
        RebuildObstacles(a_ref, obstacles);
        InsertValue(FormIDMap, a_ref->GetFormID(), obstacles);
    }

    for (std::uint32_t i = 0; i < obstacles->ObstacleA.size(); ++i) {
        ObstaclePointer obstacle = obstacles->ObstacleA[i];
        InsertValue<bhkRigidBody*>(ColObjToObstacleMap, obstacle->rigidBody.get(), obstacle);
        Function4cf130(obstacle->rigidBody.get());
        if (obstacle->rigidBody->referencedObject && obstacle->rigidBody->referencedObject->isActive()) {
            AddObstacleToUpdateList(obstacle->rigidBody.get());
        }

        obstacle->isLarge = IsLargeEnough(obstacle);
        if (obstacle->isLarge) {
            BSScrapArray<BSTSmartPointer<NavMesh>> navmeshes;
            FindNavMeshes4d42d0(obstacle, navmeshes);
            if (!navmeshes.empty()) {
                const BSTSmartPointer<NavMesh>*       navmesh = navmeshes.data();
                const BSTSmartPointer<NavMesh>* const last = navmesh + navmeshes.size();
                for (; navmesh != last; ++navmesh) {
                    GetTaskData4ce6f0((*navmesh)->GetInfo11deea0())->AddOperation4d5680(obstacle, kAddNew);
                    BSNavmeshInfo* const& info = (*navmesh)->GetInfo11deea0();
                    AddUnchecked(obstacle->navmeshInfos, info);
                }
            }
        }
    }
}
