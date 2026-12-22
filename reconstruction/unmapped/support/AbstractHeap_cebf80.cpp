// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcebf80 AbstractHeap::GetHeapStats
// CI hash: 0xcebf80 ?GetHeapStats@AbstractHeap@@QEAAXPEAUAbstractHeapStats@@_N@Z
// Adapted bodies: none.
#include "AbstractHeap_cebf80.h"

// Snapshot heap usage under the lock and optionally measure individual free blocks.
void AbstractHeap::GetHeapStats(AbstractHeapStats* stats, bool full)
{
    AbstractHeapGuard guard(&lock);
    stats->name = name;
    stats->reserved = reserved;
    stats->committed = committed;
    stats->total = total;
    stats->blocks = blocks;
    stats->freeBlocks = freeBlocks;
    stats->heapSize = sizeof(*this);
    stats->tableSize = sizeof(table);
    stats->headerBytes = blocks * static_cast<int>(sizeof(AbstractHeapBlock));
    auto* block = first;
    stats->freeBytes = total - usedBytes;
    stats->usedBytes = usedBytes;
    stats->smallest = 0x0FFFFFFF;
    stats->largest = 0;

    if (full) {
        stats->freeBytes = 0;
        stats->usedBytes = 0;
        while (block) {
            if (block->isFree() && !block->isHeld()) {
                const auto size = block->size;
                stats->freeBytes += size + sizeof(*block);
                if (size < stats->smallest) {
                    stats->smallest = size;
                }
                if (size > stats->largest) {
                    stats->largest = size;
                }
            } else {
                stats->usedBytes += block->size + sizeof(*block);
            }
            if (block == last) {
                block = nullptr;
            } else {
                auto next = reinterpret_cast<std::uintptr_t>(block + 1) + block->size;
                block = reinterpret_cast<AbstractHeapBlock*>(next);
            }
        }
        if (!stats->freeBlocks) {
            stats->smallest = 0;
        }
    }
    stats->available = (stats->reserved - stats->total) + stats->freeBytes;
}
