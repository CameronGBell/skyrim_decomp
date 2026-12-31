// Source exposure: mixed (merged units of this project: bscore/MemoryManager.h and bscore/ScrapHeapAllocator1d04c0.h; community names through them; the pinned image listing).
// Code origin: original, from the pinned image listing; the order of the calls is that of CurrentScrapHeap in bscore/ScrapHeapAllocator1d04c0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// ScrapHeap, Allocate, Deallocate, a_size, a_alignment, a_block: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetThreadScrapHeap: GUESS(low); named after MemoryManager::GetThreadScrapHeap of the community headers
// ThreadScrapBlock, a_manager, a_reserved: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

// A heap for blocks that are given back soon.
class ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcdf660
    void  Deallocate(void* a_block);                              // callee at 0xcdfc60
};

// The scrap heap of the running thread.
ScrapHeap* GetThreadScrapHeap(MemoryManager* a_manager, std::uint32_t a_reserved);  // callee at 0xcdd7e0

// Takes blocks from the scrap heap of the running thread and gives them back.
struct ThreadScrapBlock
{
    static void* Allocate(std::size_t a_size, std::size_t a_alignment)
    {
        return GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Allocate(a_size, a_alignment);
    }

    static void Deallocate(void* a_block)
    {
        GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Deallocate(a_block);
    }
};
