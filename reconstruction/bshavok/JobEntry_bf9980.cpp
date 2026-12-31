// Source exposure: mixed (the pinned image listing and CrashLogger PDB and sibling symbol map names through JobHandlerQueue_bf9f90.h).
// Code origin: original finish callback and push, polling adapted from the merged JobQueue_bf9b90.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbf9980 JobQueue_bf9b90::FinishAndPop
// Adapted bodies: FinishAndPop uses the polling loop from bshavok/JobQueue_bf9b90.cpp (CC0-1.0).
#include "JobEntry_bf9980.h"

// Finish the previous job once, enqueue any follow-up, then poll for the next job.
int JobQueue_bf9b90::FinishAndPop(JobHeader* a_previous, void* a_jobOut, int a_waitMode)
{
    MonitorTimer_bf9b90 timer;
    int result;
    do {
        QueueData_bf9b90 localBuf;
        QueueData_bf9b90* const data = AcquireData(&localBuf);
        int queueIdx = -1;
        if (a_previous) {
            JobCreation_bf9980 creation;
            if (finish(this, data, a_previous, &creation) == 0) {
                queueIdx = GetQueueIndex(&creation.job);
                auto& slot = data->slots[queueIdx];
                if (creation.priority == 0) {
                    if (slot.elementsInUse >= slot.capacity) {
                        if (slot.capacity == 0) {
                            slot.Reserve(8);
                        } else {
                            slot.Reserve(slot.capacity * 2);
                        }
                    }
                    if (slot.head == 0) {
                        slot.head = slot.capacity;
                    }
                    --slot.head;
                    slot.data[slot.head] = creation.job;
                    ++slot.elementsInUse;
                } else {
                    // PushFront is the name used for this end by GetNextJob.
                    slot.PushFront(&creation.job);
                }
            }
            --data->counts[a_previous->jobType.Get()];
            a_previous = nullptr;
        }
        result = PopNext(queueIdx, data, a_waitMode, a_jobOut);
    } while (result == -1);
    return result;
}
