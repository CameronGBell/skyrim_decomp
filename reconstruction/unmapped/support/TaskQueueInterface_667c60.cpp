// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x667c60 TaskQueueInterface::QueueUpdateNiObject
// Adapted bodies: none.
#include "TaskQueueInterface_667c60.h"

// Queues a NiObject update under memory tag 0x59 when queueing is enabled, or updates the object directly otherwise.
void TaskQueueInterface::QueueUpdateNiObject(TaskNiObject* a_obj)
{
    TaskMemCtx ctx(0x59u);
    if (a_obj == nullptr) {
        return;
    }

    if (g_taskUseQueue != 0u) {
        TaskSpinLockGuard guard(&g_taskQueueLock);
        std::uint32_t idx;
        {
            TaskAllocFunctor functor(&g_taskQueueData);
            idx = g_taskQueueCount.Grow(&functor, g_taskQueueCap, sizeof(TaskNiObject*));
        }
        if (idx != 0xFFFFFFFFu) {
            g_taskQueueData[idx] = a_obj;
            // Atomically increment queued NiObject reference count on enqueue.
            _InterlockedIncrement(&a_obj->refCount08);
        }
    } else {
        TaskUpdateData data;
        data.time = 0.0f;
        data.flags = 0u;
        a_obj->Update(&data);
    }
}
