// Source exposure: mixed (community headers, through the merged BSTSmallArray_19aa30.h and MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array and its destructor come from the merged BSTSmallArray_19aa30.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HeapBlock14a1290, BlockStack14a1290, RemoveLast, FreeBlock14a1290, block, unk08, a_block: GUESS(low)
#pragma once

#include "BSTSmallArray_19aa30.h"
#include "MemoryManager.h"

#include <cstddef>
#include <cstdint>

// Gives a block back to the game heap.
// noexcept: in both compared functions the exception data has a terminate state that covers just these two calls.
inline void FreeBlock14a1290(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// A block of the game heap with one more word that needs no clean-up.
struct HeapBlock14a1290
{
    ~HeapBlock14a1290()
    {
        if (block != nullptr) {
            FreeBlock14a1290(block);
        }
    }

    void*         block;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(HeapBlock14a1290) == 0x10, "HeapBlock14a1290 size");

// Up to three blocks are kept in the array itself.
class BlockStack14a1290 : public BSTSmallArray<HeapBlock14a1290, 3>
{
public:
    void RemoveLast();  // compared: 0x14a2000
};
static_assert(offsetof(BlockStack14a1290, size) == 0x38, "BlockStack14a1290::size offset");
