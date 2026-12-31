// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xced080 MemoryHeap::sub_140C0F4F0
// Adapted bodies: none
#include "MemoryHeap_ced080.h"

#include <intrin.h>

// InsertLargeBlockced2f0: GUESS(low); the tree slot and block, as in Owner10e3b80_10e3b80.h.
void InsertLargeBlockced2f0(HeapBlock** a_tree, HeapBlock* a_block);

void MemoryHeap::sub_140C0F4F0(HeapBlock* block)
{
    block->memSize |= 0x4000000000000000ULL;
    std::uint64_t size = block->memSize & 0x1FFFFFFFFFFFFFFFULL;
    block->nextFree = nullptr;
    block->freeOrUsedPtr = nullptr;
    std::uint64_t computed = (size + 15) >> 4;
    std::uint64_t idx = computed > 1 ? computed : 1;
    --idx;
    if (idx < 32) {
        HeapBlock* entry = smallFreeLists[idx];
        if (entry) {
            block->nextFree = entry;
            HeapBlock* next = entry->freeOrUsedPtr;
            block->freeOrUsedPtr = next;
            if (next)
                next->nextFree = block;
            entry->freeOrUsedPtr = block;
        }
        smallFreeLists[idx] = block;
        ++numFreeBlocks;
        return;
    }
    unsigned long pos = 0;
    // Find the index of the highest set bit of the rounded block size.
    _BitScanReverse64(&pos, (size + 1023) >> 10);
    InsertLargeBlockced2f0(&largeFreeTrees[pos], block);
    ++numFreeBlocks;
}
