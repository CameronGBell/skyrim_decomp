// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through HeapAllocator_aa9540.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaa9540 NamedString::AddTo
// CI hash: 0xaa9540 ?AddTo@NamedString@@QEBAXPEBDPEAVhkStatisticsCollector@@@Z
// Adapted bodies: none
#include "NamedString_aa9540.h"

// Reports the text and the size of its block.
void NamedString::AddTo(const char* a_text, hkStatisticsCollector* a_collector) const
{
    if (a_text) {
        const std::int32_t size = StringLength(a_text) + 1;
        const std::int32_t allocated = HeapSize(a_text, size);
        a_collector->AddChunk(1, name, a_text, size, allocated);
    }
}
