// Source exposure: mixed (community declarations; sibling names and bodies, through merged units; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the walk over the navigation meshes follows the merged NavMeshObstacleManager_4cdfb0.cpp; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4cd4f0 NavMeshObstacleManager::ProcessClosedDoors
// CI hash: 0x4cd4f0 ?ProcessClosedDoors@NavMeshObstacleManager@@QEAAXXZ
// Adapted bodies: none here; the header names those of its helpers
// position, door, obstacles, navmeshes, navmesh, last, info, i: GUESS(low)
#include "NavMeshObstacleManager_4cd4f0.h"

// Puts the obstacles of each queued closed door on the navigation meshes and files the door as closed. A door without a loaded model stays queued.
void NavMeshObstacleManager::ProcessClosedDoors()
{
    BSTArrayIterator<TESObjectREFR*> position = QBegin(QueuedClosedDoorA);
    while (position != QEnd(QueuedClosedDoorA)) {
        TESObjectREFR* const door = *position;
        if (door->Get3D2()) {
            ReferenceArrayPointer obstacles(new BSNavmeshReferenceObstacleArray);
            obstacles->formID = door->GetFormID();
            if (RebuildObstacles(door, obstacles)) {
                BSScrapArray<BSTSmartPointer<NavMesh>> navmeshes;
                for (std::uint32_t i = 0; i < obstacles->ObstacleA.size(); ++i) {
                    FindNavMeshes4d42d0(obstacles->ObstacleA[i], navmeshes);
                    if (!navmeshes.empty()) {
                        const BSTSmartPointer<NavMesh>*       navmesh = navmeshes.data();
                        const BSTSmartPointer<NavMesh>* const last = navmesh + navmeshes.size();
                        for (; navmesh != last; ++navmesh) {
                            GetTaskData4ce6f0((*navmesh)->GetInfo11deea0())->AddOperation4d5680(obstacles->ObstacleA[i], kAddClosedDoor);
                            BSNavmeshInfo* const& info = (*navmesh)->GetInfo11deea0();
                            AddUnchecked(obstacles->ObstacleA[i]->navmeshInfos, info);
                        }
                    }
                    navmeshes.clear(false);
                }
                RemoveKey(OpenDoorMap, door->GetFormID());
                InsertValue(ClosedDoorMap, door->GetFormID(), obstacles);
            }
            position = RemoveFast(QueuedClosedDoorA, position, 1);
        } else {
            ++position;
        }
    }
}
