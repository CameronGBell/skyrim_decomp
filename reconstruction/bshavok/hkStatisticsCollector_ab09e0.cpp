// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through HeapAllocator_aa9540.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xab09e0 hkStatisticsCollector::AddClassObject
// CI hash: 0xab09e0 ?AddClassObject@hkStatisticsCollector@@QEAAXPEBVhkClass@@PEBXH@Z
// Adapted bodies: none
#include "hkStatisticsCollector_ab09e0.h"

// Reports an object whose size its class knows, unless the flags ask to skip it.
void hkStatisticsCollector::AddClassObject(const hkClass* a_class, const void* a_object, std::int32_t a_flags)
{
    if (!(a_flags & 1)) {
        const std::int32_t size = a_class->GetObjectSize();
        AddChunk(0, nullptr, a_object, size, HeapSize(a_object, size));
    }
}
