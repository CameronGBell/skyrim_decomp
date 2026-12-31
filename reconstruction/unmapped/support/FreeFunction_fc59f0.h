// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemoryContextScope: from bscore/MemoryContextScope.h, labelled there
// Functionfc59f0, Task_fc59f0, TaskPtr_fc59f0, Node_fc59f0, TaggedPtr_fc59f0, MemMgr_fc59f0, InterfaceMgr_fc59f0, Map_fc59f0, g_memMgr_fc59f0, g_memMgrState_fc59f0: GUESS(low) STANDIN
// refCount08, ptr, Reset, bits, Unmark, Clear, key00, value08, next10, EnsureInit, Allocate, maxThreads00, unk04, ReleaseKey, hazardPointers08, bucketCount10, buckets18, deleteBatchSize20, interfaceMgr28, count30, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryContextScope.h"

struct Task_fc59f0 {
    virtual ~Task_fc59f0();

    long refCount08;
};
static_assert(offsetof(Task_fc59f0, refCount08) == 0x8, "Task_fc59f0::refCount08 offset");

struct TaskPtr_fc59f0 {
    Task_fc59f0* ptr;

    void Reset()
    {
        Task_fc59f0* const held = ptr;
        if (held) {
            ptr = nullptr;
            // The task reference count is shared across threads and decremented atomically.
            if (_InterlockedExchangeAdd(&held->refCount08, -1) == 1) {
                delete held;
            }
        }
    }

    ~TaskPtr_fc59f0()
    {
        Task_fc59f0* const held = ptr;
        if (held) {
            // The task reference count is shared across threads and decremented atomically.
            if (_InterlockedExchangeAdd(&held->refCount08, -1) == 1) {
                delete held;
            }
        }
    }
};

struct Node_fc59f0;

struct TaggedPtr_fc59f0 {
    std::atomic<std::uintptr_t> bits;

    Node_fc59f0* Unmark() const
    {
        union {
            std::uintptr_t raw;
            Node_fc59f0* ptr;
        } conv;
        conv.raw = bits.load() & ~static_cast<std::uintptr_t>(1u);
        return conv.ptr;
    }

    void Clear()
    {
        bits.store(0u, std::memory_order_relaxed);
    }
};

struct Node_fc59f0 {
    std::int64_t key00;
    TaskPtr_fc59f0 value08;
    TaggedPtr_fc59f0 next10;
};
static_assert(offsetof(Node_fc59f0, value08) == 0x8, "Node_fc59f0::value08 offset");
static_assert(offsetof(Node_fc59f0, next10) == 0x10, "Node_fc59f0::next10 offset");
static_assert(sizeof(Node_fc59f0) == 0x18, "Node_fc59f0 size");

struct MemMgr_fc59f0 {
    void EnsureInit(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignRequired);
};

extern MemMgr_fc59f0 g_memMgr_fc59f0;
extern std::uint32_t g_memMgrState_fc59f0;

struct InterfaceMgr_fc59f0 {
    explicit InterfaceMgr_fc59f0(std::uint32_t a_maxThreads);
    ~InterfaceMgr_fc59f0();

    static void* operator new(std::size_t a_size)
    {
        if (g_memMgrState_fc59f0 != 2u) {
            g_memMgr_fc59f0.EnsureInit(&g_memMgrState_fc59f0);
        }
        return g_memMgr_fc59f0.Allocate(a_size, 0, false);
    }

    std::uint32_t maxThreads00;
    std::uint8_t unk04[0x14];
};
static_assert(sizeof(InterfaceMgr_fc59f0) == 0x18, "InterfaceMgr_fc59f0 size");

struct Map_fc59f0 {
    virtual ~Map_fc59f0();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void ReleaseKey(std::int64_t a_key);

    void* hazardPointers08;
    std::uint32_t bucketCount10;
    TaggedPtr_fc59f0* buckets18;
    std::uint32_t deleteBatchSize20;
    InterfaceMgr_fc59f0* interfaceMgr28;
    std::uint32_t count30;
};
static_assert(offsetof(Map_fc59f0, bucketCount10) == 0x10, "Map_fc59f0::bucketCount10 offset");
static_assert(offsetof(Map_fc59f0, buckets18) == 0x18, "Map_fc59f0::buckets18 offset");
static_assert(offsetof(Map_fc59f0, interfaceMgr28) == 0x28, "Map_fc59f0::interfaceMgr28 offset");
static_assert(offsetof(Map_fc59f0, count30) == 0x30, "Map_fc59f0::count30 offset");

void Functionfc59f0(Map_fc59f0* a_self, bool a_destroying);  // compared: 0xfc59f0
