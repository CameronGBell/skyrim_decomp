// Source exposure: mixed (the pinned image listing; names and layouts of bsmain/TaskQueueInterface_667130.h and bsmain/TaskQueueInterface_65b1f0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// RunTaken, RunAll, a_queue, a_task, task, scope: GUESS(low)
// PackedTaskQueue, BSPackedTask, TryPop, runTask, ThreadBitScope, BSSpinLockGuard, g_queueLock3242688: from bsmain/TaskQueueInterface_667130.h, labelled there
// TaskQueueInterface, Function667270: from bsmain/TaskQueueInterface_65b1f0.h, labelled there
#pragma once

#include "bsmain/TaskQueueInterface_65b1f0.h"
#include "bsmain/TaskQueueInterface_667130.h"

// Takes one task from the queue and carries it out; false when none can be taken.
inline bool RunTaken(PackedTaskQueue* const a_queue, BSPackedTask* const a_task)
{
    if (a_queue->TryPop(a_task)) {
        a_queue->runTask(a_task);
        return true;
    }
    return false;
}

// Carries out the tasks of a queue until none can be taken from it.
inline void RunAll(PackedTaskQueue* const a_queue)
{
    BSPackedTask task;
    while (RunTaken(a_queue, &task)) {
    }
}
