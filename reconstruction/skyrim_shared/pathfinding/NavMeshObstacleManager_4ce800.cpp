// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4ce800 NavMeshObstacleManager::AttachObstacleTask
// CI hash: 0x4ce800 ?AttachObstacleTask@NavMeshObstacleManager@@QEAA_NPEAVObstacleTaskData@@@Z
// Adapted bodies: none
// tasklet, attempts, index: GUESS(low)
#include "NavMeshObstacleManager_4ce800.h"

// Lists a task and offers it to the task group until the group takes it or the attempts run out.
bool NavMeshObstacleManager::AttachObstacleTask(ObstacleTaskData* a_task)
{
    BSTasklet tasklet(a_task);
    taskLock.Lock();
    ProcessedTasks.Add(a_task);
    taskLock.Unlock();

    std::uint32_t attempts = 0;
    while (!BSWin32TaskletManager::GetSingleton()->AttachTask(taskGroup, tasklet, false)) {
        ++attempts;
        if (attempts >= kMaxAttachAttempts) {
            // The group does not take the task, so it leaves the list again.
            taskLock.Lock();
            const std::uint32_t index = ProcessedTasks.Find(a_task);
            if (index != BSTArrayBase::kNoIndex) {
                RemoveItems(ProcessedTasks, index, 1);
            }
            taskLock.Unlock();
            return false;
        }
        Sleep(0);
    }
    return true;
}
