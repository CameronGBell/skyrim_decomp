// Source exposure: mixed (the pinned image listing; community headers through included bscore/BSSpinLockGuard_199fa0.h and bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; spin lock guard and memory manager from included bscore headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functioned2030, Item_ed2030, Node_ed2030, Queue_ed2030: GUESS(low) STANDIN
// BSSpinLock, BSSpinLockGuard, MemoryManager: declared and labelled in included bscore headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/MemoryManager.h"

class Item_ed2030
{
public:
    virtual void          Vfunc00();  // 00
    virtual std::uint32_t Vfunc08();  // 08

    bool ready;  // 08
};
static_assert(offsetof(Item_ed2030, ready) == 0x08, "Item_ed2030::ready offset");

struct Node_ed2030
{
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    Node_ed2030() : next(nullptr), item(nullptr), priority(0xFFFFFFFFu) {}

    Node_ed2030*  next;      // 00
    Item_ed2030*  item;      // 08
    std::uint32_t priority;  // 10
};
static_assert(offsetof(Node_ed2030, item) == 0x08, "Node_ed2030::item offset");
static_assert(offsetof(Node_ed2030, priority) == 0x10, "Node_ed2030::priority offset");
static_assert(sizeof(Node_ed2030) == 0x18, "Node_ed2030 size");

struct Queue_ed2030
{
    std::uint8_t unk00[0x14];  // 00
    BSSpinLock   lock;         // 14
    std::uint32_t unk1C;       // 1C
    Node_ed2030* activeList;   // 20
    Node_ed2030* pendingList;  // 28
    Node_ed2030* freeList;     // 30
};
static_assert(offsetof(Queue_ed2030, lock) == 0x14, "Queue_ed2030::lock offset");
static_assert(offsetof(Queue_ed2030, activeList) == 0x20, "Queue_ed2030::activeList offset");
static_assert(offsetof(Queue_ed2030, pendingList) == 0x28, "Queue_ed2030::pendingList offset");
static_assert(offsetof(Queue_ed2030, freeList) == 0x30, "Queue_ed2030::freeList offset");

void Functioned2030(Queue_ed2030* a_queue);  // compared: 0xed2030
