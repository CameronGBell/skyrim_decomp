// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xebc070 JobList::Finish_impl
// Adapted bodies: none.
#include "JobList_ebc070.h"

// Assist or wait until all queued jobs complete, then finalize the job list.
void JobList::Finish_impl()
{
    if (jobCount10 > 0u) {
        if (TestJobFlag(flagsD0, 1u)) {
            return;
        }
        if (stageCount28 == 0u) {
            return;
        }

        const std::uint32_t workerIdx = GetJobWorkerIndex(GetCurrentThreadId());
        JobWorkerEntry*     worker = (workerIdx < g_jobWorkerCount) ? &g_jobWorkers[workerIdx] : nullptr;

        while (true) {
            std::int64_t* counter = (stageCount28 == 0u) ? nullptr : &stageCounters18[stageCount28 - 1u];
            if (*counter <= 0) {
                break;
            }
            if (worker != nullptr && g_jobAllowAssist) {
                worker->AssistJobList(this);
            } else {
                SwitchToThread();
            }
        }

        // Atomically increment the finished wait-phase counter.
        _InterlockedIncrement64(&completedCountA0);

        while (pendingCount98 > 0) {
            WaitForSingleObjectEx(eventHandle68, 0xFFFFFFFFu, 0);
        }

        FinalizeList();
    }
    flagsD0 |= 2u;
}
