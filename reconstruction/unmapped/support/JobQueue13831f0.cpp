// Source exposure: mixed (the pinned image listing; declarations of the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13831f0 JobQueue13831f0::TryPop
// CI hash: 0x13831f0 ?TryPop@JobQueue13831f0@@QEAA?AUAcquiredHandle_1383130@@XZ
// Adapted bodies: none
#include "JobQueue13831f0.h"

#include <utility>

// Takes the next job; the lists trade places first when all jobs of the one that is read are taken. Empty when there is no job.
AcquiredHandle_1383130 JobQueue13831f0::TryPop()
{
    JobLockGuard13831f0 guard(&readLock);
    auto& taken = Reading().jobs;
    if (readPosition >= taken.size()) {
        taken.clear();
        readPosition = 0;
        Swap();
    }
    auto& jobs = Reading().jobs;
    if (jobs.empty()) {
        return AcquiredHandle_1383130();
    }
    return std::move(jobs[readPosition++]);
}
