// Source exposure: mixed (pinned image and included community, CrashLogger and sibling declarations).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// CreateManager7c5060, Manager7c5060, Entry7c5060, ActiveEntry7c5060, gManager7c5060, active, pending, pool, current, context, kContext, kPoolCapacity, bytes: GUESS(low) STANDIN; pointer arrays and the initial reserve
// BSTArray, MemoryManager, DialogueMemCtxGuard: from the included headers, labelled there
#pragma once

#include "DialogueMenu_92bbe0.h"
#include "../../bscore/BSTArray_73c7e0.h"
#include "../../bscore/MemoryManager.h"

class Entry7c5060;
class ActiveEntry7c5060;
struct Manager7c5060
{
    enum { kPoolCapacity = 128 };

    // Start with no current entry and an empty pool with room to grow.
    inline Manager7c5060() : active(0), current(nullptr), pool(kPoolCapacity) {}

    // Allocate from the current engine heap.
    static inline void* operator new(std::size_t bytes)
    {
        return MemoryManager::Instance().Allocate(bytes, 0, false);
    }

    BSTArray<ActiveEntry7c5060*> active;   // 00
    Entry7c5060* current;            // 18
    BSTArray<Entry7c5060*> pending;  // 20
    BSTArray<Entry7c5060*> pool;     // 38
};
static_assert(sizeof(Manager7c5060) == 0x50, "manager size");

extern Manager7c5060* gManager7c5060;
void CreateManager7c5060();
