// Source exposure: mixed (sibling sources through the included headers and merged units; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4cd200 NavMeshObstacleManager::ProcessOpenDoors
// CI hash: 0x4cd200 ?ProcessOpenDoors@NavMeshObstacleManager@@QEAAXXZ
// Adapted bodies: none here; the header names those of its helpers
// door, last, formID, obstacles, i, j: GUESS(low)
#include "NavMeshObstacleManager_4cd200.h"

// Takes the obstacles of every door queued as opened off their meshes, files them under the open doors and empties the queue.
void NavMeshObstacleManager::ProcessOpenDoors()
{
    const BSTArrayIterator<std::uint32_t> last = QueuedOpenDoorA.End();
    BSTArrayIterator<std::uint32_t>       door = QueuedOpenDoorA.Begin();
    while (door != last) {
        const std::uint32_t  formID = *door;
        ObstacleArrayPointer obstacles;
        if (ClosedDoorMap.GetAt(formID, obstacles)) {
            // NOTE: original; the stored pointer is used without a null check.
            for (std::uint32_t i = 0; i < obstacles->ObstacleA.QSize(); ++i) {
                for (std::uint32_t j = 0; j < obstacles->ObstacleA[i]->navmeshInfos.QSize(); ++j) {
                    GetTask4ce6f0(obstacles->ObstacleA[i]->navmeshInfos[j])->QueueObstacle4d5680(obstacles->ObstacleA[i], kDoorOpened);
                }
            }
            ClosedDoorMap.RemoveAt(formID);
            OpenDoorMap.SetAt(formID, obstacles);
        }
        ++door;
    }
    QueuedOpenDoorA.Clear();
}
