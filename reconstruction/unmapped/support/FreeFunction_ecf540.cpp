// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a routine that opens a task group, allocates and attaches a tasklet, records the task pointer in a global array, and closes the task group.
// Functionecf540, MemMgr_ecf540, TaskBase_ecf540, Task_ecf540, TaskletBase_ecf540, Tasklet_ecf540, TaskletMgr_ecf540, IAllocFunctor_ecf540, ArrayBase_ecf540, HeapAlloc_ecf540, AllocFunctor_ecf540, TaskArray_ecf540, InitMemMgr_ecf540, g_memMgr_ecf540, g_memMgrInit_ecf540, g_taskGroup_ecf540, g_taskArray_ecf540: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0xecf540 Functionecf540

#include "FreeFunction_ecf540.h"

// Opens the global task group, creates and attaches a tasklet wrapping a new task, stores the task in g_taskArray_ecf540, and closes the group.
void Functionecf540(void* a_arg1, void* a_arg2, void* a_arg3, void* a_arg4) {
    if (!TaskletMgr_ecf540::GetSingleton()->OpenTaskGroup(&g_taskGroup_ecf540)) {
        return;
    }

    Task_ecf540* task = new Task_ecf540(a_arg1, a_arg2, a_arg3, a_arg4);
    Tasklet_ecf540 tasklet;
    tasklet.task08 = task;
    if (!TaskletMgr_ecf540::GetSingleton()->AttachTask(&g_taskGroup_ecf540, &tasklet, 0)) {
        delete task;
    } else {
        g_taskArray_ecf540.Add(task);
    }

    TaskletMgr_ecf540::GetSingleton()->CloseTaskGroup(&g_taskGroup_ecf540);
}
