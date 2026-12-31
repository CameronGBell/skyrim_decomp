// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, run-time type information via hkSemaphore_10e4ee0.h, CommonLibSSE-NG declarations, CrashLogger and Fallout 4 PDB names via the included headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10e5130 hkCpuJobThreadPool_10e5130::AddThread
// Adapted bodies: none.
#include "hkCpuJobThreadPool_10e5130.h"

// Number workers from one and cycle their processor assignments.
void hkCpuJobThreadPool_10e5130::AddThread()
{
    auto& worker = workerThreads[shared.numThreads];
    worker.shared = &shared;
    worker.index = shared.numThreads + 1;
    worker.unk30 = nullptr;
    worker.unk38 = nullptr;
    worker.flags = 0;

    HkpSysInfo_ab37d0 info;
    GetSystemInfo(&info);
    worker.processor = worker.index % info.numberOfProcessors;
    worker.thread.Start(WorkerEntry_10e52b0, &worker, shared.threadName, shared.stackSize);
    ++shared.numThreads;
}
