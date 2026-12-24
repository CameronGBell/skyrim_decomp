// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xce9ea0 BSSmallBlockAllocator::GetMemoryStats
// Adapted bodies: none.
#include "BSSmallBlockAllocator_ce9ea0.h"

#include <cstring>

// Total the used and free bytes across size classes and account for page metadata.
void BSSmallBlockAllocator::GetMemoryStats(BSSmallBlockAllocatorStats* stats)
{
    std::memset(stats, 0, sizeof(*stats));
    const std::size_t range = rangeEnd - rangeBegin;
    stats->name = g_BSSmallBlockAllocatorName;
    stats->committedBytes = committedBytes;
    stats->rangeBytes = range;
    stats->overheadBytes = sizeof(*this) + (range / 8192) * 32;

    std::uint32_t blockSize = 8;
    for (std::size_t i = 0; i < 64; ++i) {
        stats->freeBytes += buckets[i].freeCount * blockSize;
        stats->usedBytes += buckets[i].usedCount * blockSize;
        blockSize += 8;
    }
}
