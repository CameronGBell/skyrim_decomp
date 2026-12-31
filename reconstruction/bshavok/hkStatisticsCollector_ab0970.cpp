// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through HeapAllocator_aa9540.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xab0970 hkStatisticsCollector::AddObject
// CI hash: 0xab0970 ?AddObject@hkStatisticsCollector@@QEAAXPEBXH@Z
// Adapted bodies: none
#include "hkStatisticsCollector_ab0970.h"

// Reports an object, unless the flags ask to skip it.
void hkStatisticsCollector::AddObject(const void* a_object, std::int32_t a_flags)
{
    if (!(a_flags & 1)) {
        const std::int32_t size = GetObjectSize(a_object);
        AddChunk(0, nullptr, a_object, size, HeapSize(a_object, size));
    }
}
