// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original; pinned-image listing
// Adapted bodies: none
// JobList, JobList::QueueJob: CRASHLOGGER_PDB(59818@2026.10.24)
// 0xebb070 JobList::QueueJob
// CI hash: 0xebb070 ?QueueJob@JobList@@QEAAXPEAX0@Z
// target, index, entry, scope: GUESS(low)
#include "JobList_ebb070.h"

void JobList::QueueJob(void* fn, void* data)
{
    JobListLocal* target = local;
    JobContextScope scope(0x59);
    std::uint32_t index;
    {
        JobGrowHelper helper(target);
        index = target->storage.Reserve(&helper, target->capacity, sizeof(JobEntry));
    }
    JobEntry& entry = target->jobs[index];
    entry.callback = fn;
    entry.userData = data;
}
