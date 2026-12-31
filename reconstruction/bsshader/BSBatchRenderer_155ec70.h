// Source exposure: mixed (the pinned image listing; sibling symbol map (tesv-2013-map); community declarations; CrashLogger names and layouts; merged shared headers; sibling resemblances noted by origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; the lock handle and pool guard have the form of bsshader/BSBatchRenderer_155fd40.h, the table iteration that of bsscript/SkyrimVM_9eae70.h; the list, allocation context and spin lock come from the merged bscore headers.
// Adapted bodies: none.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_3_o2.cpp:921 resembles ConstIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBatchRenderer, ClearAllRenderPasses, PassGroup, BSRenderPass, passes, validPassBits, renderPass, renderPassMap, activePassIndexList: CRASHLOGGER_PDB(59818@2026.10.24)
// GetOccupied, ConstIterator: SYMBOLS(tesv-2013-map)
// PassIndexList, PassNodePool, PassIndexTable, Entry, Clear, Free, Recycle, ReadIndex, g_passNodePool: GUESS(low)
// head, lock, key, index, current, end, capacity, entries, kRenderMemoryContext: GUESS(low)
// SpinLockHandle, SpinLockHandle::Release, target, handle, PassNodePoolGuard, held, a_lock, a_node, a_pool, a_index, a_start, a_end: GUESS(low)
// unknown10, unknown00, unknown50: GUESS(low); not used here
// next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../bscore/BSSimpleList.h"
#include "../bscore/BSSpinLock.h"

struct BSRenderPass;

// The active pass indices of a renderer.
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

    // Puts a node at the front of the spare nodes.
    void Free(PassIndexList* a_node)
    {
        PassNodePoolGuard guard(lock);
        a_node->m_pkNext = head;
        head = a_node;
    }

    // Takes over a node removed from a list; the second argument is the pool, if there is one.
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

    // Visits the occupied entries in storage order.
    struct ConstIterator
    {
        ConstIterator(const Entry* a_start, const Entry* a_end) : current(GetOccupied(a_start, a_end)), end(a_end) {}

        bool AtEnd() const { return current == end; }

        // Reads the group index of the current entry; an iterator without an entry leaves it unchanged.
        void ReadIndex(std::uint32_t& a_index) const
        {
            if (current) {
                a_index = current->index;
            }
        }

        ConstIterator& operator++()
        {
            do {
                ++current;
            } while (current < end && !current->next);
            return *this;
        }

        const Entry* current;
        const Entry* end;
    };

    // Returns the first occupied entry of a range, or its end.
    static const Entry* GetOccupied(const Entry* a_start, const Entry* a_end)
    {
        bool occupied = false;
        const Entry* current = a_start;
        while (!occupied && current < a_end) {
            if (current->next) {
                occupied = true;
            } else {
                ++current;
            }
        }
        return current;
    }

    std::uint8_t unknown00[0xC];   // 00
    std::uint32_t capacity;        // 0C
    std::uint8_t unknown10[0x18];  // 10
    Entry* entries;                // 28
};
static_assert(sizeof(PassIndexTable) == 0x30, "PassIndexTable size");

class BSBatchRenderer
{
public:
    // The passes of one technique, one list per alpha and culling mode.
    struct PassGroup
    {
        void Clear()
        {
            for (std::uint32_t i = 0; i < 5; ++i) {
                passes[i] = nullptr;
            }
            validPassBits = 0;
        }

        BSRenderPass* passes[5];      // 00
        std::uint32_t validPassBits;  // 28
    };

    virtual ~BSBatchRenderer();

    void ClearAllRenderPasses();

private:
    PassGroup* renderPass;              // 08
    std::uint8_t unknown10[0x10];       // 10
    PassIndexTable renderPassMap;       // 20
    std::uint8_t unknown50[0x8];        // 50
    PassIndexList activePassIndexList;  // 58
};
static_assert(sizeof(BSBatchRenderer::PassGroup) == 0x30, "BSBatchRenderer::PassGroup size");
static_assert(sizeof(BSBatchRenderer) == 0x68, "BSBatchRenderer recovered part");
