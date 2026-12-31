// Source exposure: mixed (sibling sources, community declarations, CrashLogger PDB names and the image's run-time type information through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4c9450 NavMeshObstacleManager::ClearAllObstacles
// CI hash: 0x4c9450 ?ClearAllObstacles@NavMeshObstacleManager@@QEAAXXZ
// Adapted bodies: none in this file
// releaseCuts: GUESS(low)
#include "NavMeshObstacleManager_4c9450.h"

// Forgets every obstacle and door, and everything that is queued for them.
void NavMeshObstacleManager::ClearAllObstacles()
{
    BSWriteLockGuard guard(g_obstacleLock31ecc80);
    AutoMemContext   context(kObstacleMemContext);

    ReleaseObstacleCuts releaseCuts;
    FormIDMap.KillTable(releaseCuts, true);
    OpenDoorMap.KillTable(ReferenceMap::NoOpFunctor, true);
    ClosedDoorMap.KillTable(ReferenceMap::NoOpFunctor, true);
    ColObjToObstacleMap.KillTable(ObstacleMap::NoOpFunctor, true);

    ResetArray(QueuedClosedDoorA);
    ResetArray(QueuedOpenDoorA);
    ResetArray(QueuedRemovedDoorA);
    ResetArray(QueuedRefsToAddA);
    ResetArray(QueuedRefsToRemoveA);
    ResetArray(ObstaclesToAddToUpdateA);
    ResetArray(ObstaclesToRemoveFromUpdateA);
    ResetArray(unk228);
    ResetArray(ObstaclesUpdateA);
    ResetArray(unk210);
    ResetArray(ProcessedTasks);
    ResetArray(BackgroundTasks);

    CurrentNavMeshTaskMap.KillTable(TaskMap::NoOpFunctor, true);
}
