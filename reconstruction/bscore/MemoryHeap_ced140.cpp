// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xced140 MemoryHeap::sub_140C0F5B0
// CI hash: 0xced140 ?sub_140C0F5B0@MemoryHeap@@QEAAXPEAUHeapBlock@@@Z
// Adapted bodies: none
// a_block, units, index: GUESS(low)
// MemoryHeap::sub_140C0F5B0: CRASHLOGGER_PDB(59818@2026.10.24)
#include "MemoryHeap_ced140.h"

// Unlinks a free block from its small free list (or hands large blocks to the slow path), clears one flag bit
// of its size word and counts one free block less. The list index counts sixteen-byte units.
void MemoryHeap::sub_140C0F5B0(HeapBlock* a_block)
{
    const auto units = ((a_block->memSize & 0x1FFFFFFFFFFFFFFFULL) + 0xFULL) >> 4;
    const auto index = (units > 1 ? units : 1) - 1;
    if (index < 0x20) {
        if (smallFreeLists[index] == a_block) {
            smallFreeLists[index] = a_block->nextFree;
        }
        auto* nextFree = a_block->nextFree;
        auto* prevFree = a_block->prevFree;
        if (prevFree) {
            prevFree->nextFree = nextFree;
        }
        if (nextFree) {
            nextFree->prevFree = prevFree;
        }
        a_block->prevFree = nullptr;
        a_block->nextFree = nullptr;
    } else {
        UnlinkLargeBlock(a_block);
    }
    a_block->memSize &= 0xBFFFFFFFFFFFFFFFULL;
    --numFreeBlocks;
}
