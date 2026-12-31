// Source exposure: mixed (the pinned image listing; a Fallout 4 sibling body seen only as a scan result).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd256f0 GASRefCountCollector_d256f0::ForceCollect
// CI hash: 0xd256f0 ?ForceCollect@GASRefCountCollector_d256f0@@QEAAXXZ
// Adapted bodies: none
#include "GASRefCountCollector_d256f0.h"

// Runs a collection at once and starts counting again.
void GASRefCountCollector_d256f0::ForceCollect()
{
    const std::uint32_t rootsBefore = static_cast<std::uint32_t>(roots.size);
    Stats_d256f0 stats;
    Collect(&stats);
    frameCount = 0;
    // NOTE: original keeps the larger count here, although it sets the peak to zero below.
    peakRootCount = Larger(rootsBefore, peakRootCount);
    lastRootCount = rootsBefore;
    if (!IsCollecting() && roots.size == 0) {
        roots.Clear();
    }
    peakRootCount = 0;
    maxRootCount = presetMaxRootCount;
}
