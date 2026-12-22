// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the FNV sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IAnimationGraphManagerHolder::ConstructAnimationGraph, ConstructAnimationGraph: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, TESRace, BShkbAnimationGraph, IAnimationGraphManagerHolder, MemoryManager, race, IncRef, unk0C, unk40: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Free, flags: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// ActorBase_6b00b0, GraphPtr_6b00b0, g_memMgr6b00b0, g_memGuard6b00b0, Init, Alloc, refCount, ptr, unk00, unk08: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class MemoryManager
{
public:
    void Init(std::uint32_t* a_guard);
    void* Alloc(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);
    void Free(void* a_ptr, bool a_aligned);
};

extern MemoryManager g_memMgr6b00b0;
extern std::uint32_t g_memGuard6b00b0;

class TESRace
{
public:
    std::uint8_t unk00[0x108];  // 000
    std::uint32_t flags;        // 108
};
static_assert(offsetof(TESRace, flags) == 0x108, "flags offset mismatch");

class Actor;

class BShkbAnimationGraph
{
public:
    BShkbAnimationGraph(Actor* a_actor, bool a_nonFlying);
    virtual ~BShkbAnimationGraph();

    // Allocates an aligned animation graph from the game memory manager.
    static void* operator new(std::size_t a_size)
    {
        if (g_memGuard6b00b0 != 2u) {
            g_memMgr6b00b0.Init(&g_memGuard6b00b0);
        }
        return g_memMgr6b00b0.Alloc(a_size, 0x10u, true);
    }

    // Frees an aligned animation graph back to the game memory manager.
    static void operator delete(void* a_ptr)
    {
        g_memMgr6b00b0.Free(a_ptr, true);
    }

    // Increments the intrusive reference count.
    void IncRef()
    {
        // Atomically increment the intrusive reference count.
        _InterlockedIncrement(&refCount);
    }

    // volatile: updated with interlocked operations in this unit
    volatile long refCount;     // 008
    std::uint8_t unk0C[0x244];  // 00C
};
static_assert(offsetof(BShkbAnimationGraph, refCount) == 0x08, "refCount offset mismatch");
static_assert(sizeof(BShkbAnimationGraph) == 0x250, "BShkbAnimationGraph size mismatch");

struct GraphPtr_6b00b0
{
    // Replaces the managed graph pointer, updating reference counts.
    void Reset(BShkbAnimationGraph* a_next)
    {
        BShkbAnimationGraph* old = ptr;
        if (a_next != old) {
            if (a_next) {
                a_next->IncRef();
            }
            ptr = a_next;
            // Atomically decrement the intrusive reference count.
            if (old && _InterlockedDecrement(&old->refCount) == 0) {
                delete old;
            }
        }
    }

    BShkbAnimationGraph* ptr;  // 00
};

class ActorBase_6b00b0
{
public:
    virtual ~ActorBase_6b00b0();

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(ActorBase_6b00b0) == 0x38, "ActorBase_6b00b0 size mismatch");

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();
    virtual bool ConstructAnimationGraph(GraphPtr_6b00b0& a_out);
};
static_assert(sizeof(IAnimationGraphManagerHolder) == 0x08, "IAnimationGraphManagerHolder size mismatch");

class Actor : public ActorBase_6b00b0, public IAnimationGraphManagerHolder
{
public:
    bool ConstructAnimationGraph(GraphPtr_6b00b0& a_out) override;

    std::uint8_t unk40[0x1b8];  // 040
    TESRace* race;       // 1F8
};
static_assert(offsetof(Actor, race) == 0x1f8, "race offset mismatch");
