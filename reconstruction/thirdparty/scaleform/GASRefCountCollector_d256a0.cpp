// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xd256a0 GASRefCountCollector_d256a0::ForceCollect
// CI hash: 0xd256a0 ?ForceCollect@GASRefCountCollector_d256a0@@QEAAXXZ
// Adapted bodies: none.
#include "GASRefCountCollector_d256a0.h"

// guess: collects right away. Calls Collectcf3f60, then raises peakRootCount to what rootCount was before the call if
// that is larger, stores that number in lastRootCount and sets framesSinceCollect to zero.
void GASRefCountCollector_d256a0::ForceCollect()
{
    const std::uint32_t count = rootCount;
    // NOTE: original has the report filled in and does not look at it.
    CollectStatsd256a0 stats;
    Collectcf3f60(&stats);
    peakRootCount = LargerOfd256a0(count, peakRootCount);
    lastRootCount = count;
    framesSinceCollect = 0;
}
