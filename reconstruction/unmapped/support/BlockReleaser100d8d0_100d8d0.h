// Source exposure: mixed (community headers, through the merged MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows its neighbour, the merged 0x100d890 (reconstruction/unmapped/support/RefBlockReleaser100d890.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BlockReleaser100d8d0, Release, Block100d8d0, HeapCopy100d8d0, target, copy, data, FreeBlock100d8d0, unk10, a_block: GUESS(low)
#pragma once

#include "../../bscore/MemoryManager.h"
#include "RefBlockReleaser100d890.h"

#include <cstddef>
#include <cstdint>

// Gives a block back to the game heap.
// noexcept: in the compared function the exception data has a terminate state that covers just these two calls.
inline void FreeBlock100d8d0(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// Memory of the game heap that goes back when its holder goes.
struct HeapCopy100d8d0
{
    ~HeapCopy100d8d0()
    {
        if (data != nullptr) {
            FreeBlock100d8d0(data);
        }
    }

    void* data;  // 00
};

// A device object with the memory that was kept for it.
struct Block100d8d0
{
    Target100d890*  target;  // 00
    HeapCopy100d8d0 copy;    // 08
    std::uint64_t   unk10;   // 10
};
static_assert(sizeof(Block100d8d0) == 0x18, "Block100d8d0 size");

struct BlockReleaser100d8d0
{
    void Release(Block100d8d0* a_block);  // compared: 0x100d8d0
};
