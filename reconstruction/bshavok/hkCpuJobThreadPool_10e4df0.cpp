// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10e4df0 hkCpuJobThreadPool::~hkCpuJobThreadPool
// CI hash: 0x10e4df0 ??1hkCpuJobThreadPool@@UEAA@XZ
// Adapted bodies: none
#include "hkCpuJobThreadPool_10e4df0.h"

// Tells every thread to end and waits until all of them have.
hkCpuJobThreadPool::~hkCpuJobThreadPool()
{
    WaitForCompletion();
    for (std::int32_t i = 0; i < numThreads; i++) {
        WorkerThreadData& data = workerThreads[i];
        data.isKilled = true;
        data.semaphore.Release(1);
    }
    for (std::int32_t i = 0; i < numThreads; i++) {
        workerIsFinished.Acquire();
    }
    Functionaa2ab0(0);
}
