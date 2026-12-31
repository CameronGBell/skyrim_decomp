// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10e51d0 hkMonitorThreadPool::StopLast
// CI hash: 0x10e51d0 ?StopLast@hkMonitorThreadPool@@QEAAXXZ
// Adapted bodies: none
#include "hkMonitorThreadPool_10e51d0.h"

// Asks the last thread to stop and waits until it has.
void hkMonitorThreadPool::StopLast()
{
    numThreads--;
    WorkerSlot& slot = slots[numThreads];
    slot.isStopping = true;
    slot.wake.Release(1);
    done.Acquire();
    slot.thread.Join();
}
