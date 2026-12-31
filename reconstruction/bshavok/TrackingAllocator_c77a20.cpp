// Source exposure: mixed (the pinned image listing; through TrackingAllocator_c77070.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc77a20 TrackingAllocator::Record
// CI hash: 0xc77a20 ?Record@TrackingAllocator@@QEAAPEBXPEBXH@Z
// Adapted bodies: none
#include "TrackingAllocator_c77a20.h"

// Notes the time, size and trace of a block.
const void* TrackingAllocator::Record(const void* a_block, std::int32_t a_size)
{
    AllocationRecord record;
    record.time = GetTickCounter();
    record.trace = traces.Add(tracker);
    record.size = a_size;
    blocks.Insert(parent, a_block, record);
    return a_block;
}
