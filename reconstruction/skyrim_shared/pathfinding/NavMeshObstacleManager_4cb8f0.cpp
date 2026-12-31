// Source exposure: mixed (community headers; sibling sources through merged units; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x4cb8f0 NavMeshObstacleManager::QueueTasks
// CI hash: 0x4cb8f0 ?QueueTasks@NavMeshObstacleManager@@QEAAXXZ
// Adapted bodies: none here; the header names those of its helpers
// items, i, meshID, entry, task, last, iter: GUESS(low)
#include "NavMeshObstacleManager_4cb8f0.h"

// Gives the pending items to the tasks of their meshes, then starts every task and empties the task table.
void NavMeshObstacleManager::QueueTasks()
{
    ObstacleItemArray& items = PendingItems;
    for (std::uint32_t i = 0; i < items.QSize(); ++i) {
        const std::uint32_t meshID = items[i].info->navMeshID;
        const auto* const   entry = CurrentNavMeshTaskMap.Find(meshID);
        if (entry && entry->second) {
            ObstacleTaskData* const task = entry->second;
            task->items70.AddUnique(items[i]);
            task->items58.AddUnique(items[i]);
            RemoveFast(items, i, 1);
            --i;
        }
    }

    const TaskMap::iterator last = CurrentNavMeshTaskMap.end();
    ObstacleTaskData*       task = nullptr;
    for (TaskMap::iterator iter = CurrentNavMeshTaskMap.begin(); iter != last; ++iter) {
        CurrentNavMeshTaskMap.GetAt(iter, task);
        if (g_queueObstacleTasksInBackground.GetBool()) {
            AttachObstacleTask(task);
        } else {
            // Without background updates the work is done here at once.
            taskLock.Lock();
            ProcessedTasks.Add(task);
            taskLock.Unlock();
            task->Run();
        }
    }
    CurrentNavMeshTaskMap.KillTable(TaskMap::NoOpFunctor, false);
}
