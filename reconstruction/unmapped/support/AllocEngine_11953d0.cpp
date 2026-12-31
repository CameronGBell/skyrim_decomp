// Source exposure: mixed (the pinned image listing, CrashLogger and sibling names via the included headers).
// Code origin: original reconstruction with declarations from AllocEngine_1195860.h and AllocEngine_11954c0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x11953d0 AllocEngine_11953d0::ReleaseSegment
// CI hash: 0x11953d0 ?ReleaseSegment@AllocEngine_11953d0@@QEAAXPEAUSegment_1195860@@@Z
// Adapted bodies: none.
#include "AllocEngine_11953d0.h"

// Evict an unused cached segment and keep or free its replacement under the heap lock.
void AllocEngine_11953d0::ReleaseSegment(Segment_1195860* seg)
{
    constexpr std::size_t kCacheLimit = 4;
    ScopedLock117dc80 rootLock(g_heapRoot->lock);
    if (cached && cached != seg && !cached->useCount) {
        blocks.RemoveSegment(cached);
        freeSegment(cached);
    }
    cached = nullptr;
    if (UsedSpace() != 0 &&
        seg->dataSize <= granularity * kCacheLimit) {
        cached = seg;
    } else if (footprint >= reserve + seg->dataSize) {
        blocks.RemoveSegment(seg);
        freeSegment(seg);
    }
}
