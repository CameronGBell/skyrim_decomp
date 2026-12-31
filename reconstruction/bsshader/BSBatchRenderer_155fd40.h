// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger names and layouts; merged shared headers).
// Code origin: original reconstruction from the pinned image listing; the lock handle and pool guard have the form of bsshader/BSBatchRenderer_15612a0.h, the table lookup that of bsshader/BSBatchRenderer_155fc90.cpp; the list, allocation context and spin lock come from the merged bscore headers.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBatchRenderer, GetNextActivePassIndex, GetNextPassSlotInGroup, renderPassMap, currentFirstPass, currentLastPass, activePassIndexList, groupingAlphasCount, autoClearPasses: CRASHLOGGER_PDB(59818@2026.10.24)
// PassIndexList, PassNodePool, PassIndexTable, Entry, Recycle, Find, g_passNodePool: GUESS(low)
// head, lock, key, index, capacity, sentinel, entries, kRenderMemoryContext: GUESS(low)
// SpinLockHandle, SpinLockHandle::Release, target, handle, PassNodePoolGuard, held, a_lock, a_node, a_pool: GUESS(low)
// a_key, a_slot, a_position, a_group: GUESS(low)
// unknown00, unknown08, unknown10, unknown20: GUESS(low); not used here
// next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../bscore/BSSimpleList.h"
#include "../bscore/BSSpinLock.h"

// The active pass indices of a renderer, in ascending order.
using PassIndexList = BSSimpleList<std::uint32_t>;

// Names a lock the current scope holds; empty when nothing is held.
struct SpinLockHandle
{
    // Gives up the lock the handle names, if any.
    static void Release(SpinLockHandle handle)
    {
        if (handle.target) {
            handle.target->Unlock();
        }
    }

    BSSpinLock* target;  // 00
};
static_assert(sizeof(SpinLockHandle) == 0x8, "SpinLockHandle size");

// Holds the lock of a node pool for the length of a scope.
class PassNodePoolGuard
{
public:
    // noexcept: taking a spin lock only spins and yields, so it cannot throw; declared the same way in the merged bscore/BSSpinLockGuard_199fa0.h
    explicit PassNodePoolGuard(BSSpinLock& a_lock) noexcept;  // callee at 0x199fa0
    ~PassNodePoolGuard() { SpinLockHandle::Release(held); }

private:
    SpinLockHandle held;  // 00
};
static_assert(sizeof(PassNodePoolGuard) == 0x8, "PassNodePoolGuard size");

// Spare list nodes shared by every batch renderer.
struct PassNodePool
{
    static constexpr std::uint32_t kRenderMemoryContext = 32;

    // Takes over a node removed from a list; the second argument is the pool.
    static void Recycle(PassIndexList* a_node, void* a_pool);

    PassIndexList* head;  // 00
    BSSpinLock lock;      // 08
};
static_assert(offsetof(PassNodePool, lock) == 0x8, "PassNodePool::lock offset");

extern PassNodePool g_passNodePool;

// Maps a technique to the index of its pass group.
class PassIndexTable
{
public:
    struct Entry
    {
        std::uint32_t key;    // 00
        std::uint32_t index;  // 04
        Entry* next;          // 08; null while the entry is free
    };

    // Returns the group index of a technique, or zero when the technique is not mapped.
    std::uint32_t Find(const std::uint32_t& a_key) const
    {
        std::uint32_t index = 0;
        if (entries) {
            const Entry* entry = &entries[a_key & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        index = entry->index;
                        break;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return index;
    }

private:
    std::uint8_t unknown00[0xC];  // 00
    std::uint32_t capacity;       // 0C
    std::uint8_t unknown10[0x8];  // 10
    const Entry* sentinel;        // 18
    std::uint8_t unknown20[0x8];  // 20
    Entry* entries;               // 28
};
static_assert(sizeof(PassIndexTable) == 0x30, "PassIndexTable size");

class BSBatchRenderer
{
public:
    virtual ~BSBatchRenderer();

    bool GetNextPassSlotInGroup(std::uint32_t a_group, std::uint32_t* a_slot);
    bool GetNextActivePassIndex(std::uint32_t& a_key, std::uint32_t& a_slot, PassIndexList*& a_position);

private:
    std::uint8_t unknown08[0x18];       // 08
    PassIndexTable renderPassMap;       // 20
    std::uint32_t currentFirstPass;     // 50
    std::uint32_t currentLastPass;      // 54
    PassIndexList activePassIndexList;  // 58
    std::uint32_t groupingAlphasCount;  // 68
    bool autoClearPasses;               // 6C
};
static_assert(sizeof(BSBatchRenderer) == 0x70, "BSBatchRenderer recovered part");
