// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and sibling-build symbol names through hkArrayUtil.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10e4fd0 hkCpuJobThreadPool::GetTimerData
// Adapted bodies: none.
#include "hkCpuJobThreadPool_10e4fd0.h"

// Appends the timer stream of every worker thread.
void hkCpuJobThreadPool::GetTimerData(hkArray<hkTimerData>& a_timerDataOut, hkMemoryAllocator& a_allocator)
{
    for (int i = 0; i < numThreads; ++i) {
        hkTimerData& timerData = ExpandOne(a_timerDataOut, a_allocator);
        timerData.streamBegin = workerThreads[i].timerData.streamBegin;
        timerData.streamEnd = workerThreads[i].timerData.streamEnd;
    }
}
