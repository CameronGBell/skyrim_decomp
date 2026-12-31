// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xab0760 hkStatisticsCollector::AddString
// CI hash: 0xab0760 ?AddString@hkStatisticsCollector@@QEAAXPEBDAEBVhkStringPtr@@@Z
// Adapted bodies: none
#include "hkStatisticsCollector_ab0760.h"

// Reports a text without its owner bit.
void hkStatisticsCollector::AddString(const char* a_name, const hkStringPtr& a_text)
{
    const char* text = reinterpret_cast<const char*>(reinterpret_cast<std::uintptr_t>(a_text._data) & ~static_cast<std::uintptr_t>(1));
    if (text) {
        const std::int32_t size = StringLength(text);
        AddChunk(3, a_name, text, size, GetAllocatedSize(text, size));
    }
}
