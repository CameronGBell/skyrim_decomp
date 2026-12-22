// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x5c2b90 (reconstruction/skyrim/magic/ActorMagicCaster_5c2b90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// a_block: GUESS(low)
// HeapBlockOwner10f330, HeapBlockOwnerebfb40, HeapBlock, Release, unk00, a_holder: STANDIN GUESS(low); the owners are not known, the functions leave their first argument unread
#pragma once

#include <cstdint>

#include "bscore/MemoryManager.h"

// A block without a destructor that lives on the engine's heap.
struct HeapBlock
{
    // Gives the block back; sets the manager up first when that has not been done.
    static void operator delete(void* a_block)
    {
        MemoryManager::Instance().Deallocate(a_block, false);
    }

    std::uint64_t unk00;  // 00
};

// Two classes that free a block for a caller and clear its pointer.
class HeapBlockOwner10f330
{
public:
    void Release(HeapBlock*& a_holder);
};

class HeapBlockOwnerebfb40
{
public:
    void Release(HeapBlock*& a_holder);
};
