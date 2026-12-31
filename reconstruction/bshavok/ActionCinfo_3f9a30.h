// Source exposure: mixed (the pinned image listing; through bscore/AutoMemContext.h, bscore/MemoryManager.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// action, unk08: GUESS(low); offsets and sizes are from the listing
// ActionCinfo: GUESS(low) STANDIN; only what these functions need is declared
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

// What the action is made of; it starts empty.
struct ActionCinfo
{
    ActionCinfo() : action(nullptr), unk08(nullptr) {}

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete(void* a_block);

    void* action;  // 00
    void* unk08;   // 08
};
