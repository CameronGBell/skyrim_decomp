// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcdf360 ScrapHeap::DeallocateAlignImpl
// Adapted bodies: none.
#include "ScrapHeap_cdf360.h"

// Coalesce adjacent free blocks, repair the backward link and clear the caller's pointer.
void ScrapHeap::DeallocateAlignImpl(void*& memory)
{
    auto* payload = static_cast<ScrapHeapBlock*>(memory);
    if (payload && payload >= begin && payload <= end) {
        --allocations;
        auto* block = payload - 1;
        allocatedBytes -= block->Size();

        auto* previous = block->previous;
        while (previous && !previous->InUse()) {
            Unlink(previous);
            previous->sizeAndFlags += sizeof(ScrapHeapBlock) + block->Size();
            if (block == last) {
                last = previous;
            }
            block = previous;
            previous = block->previous;
        }

        auto mergedSize = block->sizeAndFlags;
        auto* next = block == last ? nullptr : block->Following();
        while (next && !next->InUse()) {
            Unlink(next);
            if (next == last) {
                last = block;
            }
            mergedSize = block->sizeAndFlags + sizeof(ScrapHeapBlock) + next->Size();
            block->sizeAndFlags = mergedSize;
            next = Next(block);
        }

        block->sizeAndFlags = mergedSize & 0x7FFFFFFFFFFFFFFFULL;
        Insert(block);
        if (next) {
            next->previous = block;
        } else {
            last = block;
        }
        Trim();
    }
    memory = nullptr;
}
