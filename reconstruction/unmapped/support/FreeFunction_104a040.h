// Source exposure: mixed (pinned image listing; community declarations and sibling names through bscore/BSTArray_ce0a20.h; leaves/ScopedCtx_147420.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h; ScopedCtx_147420, g_tlsMemCtx: from leaves/ScopedCtx_147420.h, labelled there.
// Function104a040, RefObj_104a040, RefPtr_104a040, RefPtrArray_104a040, Entity_104a040, HkpWorld_104a040, WriteLock_104a040, WorldData_104a040, LockOwner_104a040, World_104a040, WorldLockGuard_104a040, g_lockEnabled_104a040: GUESS(low) STANDIN
// refCount, userObj20, AddReference, AddEntity, LockForWrite, UnlockForWrite, lockC598, worldData430, GetHkpWorld, GetLockOwner, Flush1, Flush2, Flush3, Flush4, queuedEntities20, trackedRefsC548, deferDepthC6E0, queuedCountC6E8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "bscore/BSTArray_ce0a20.h"
#include "leaves/ScopedCtx_147420.h"

extern bool g_lockEnabled_104a040;

struct RefObj_104a040 {
    std::uint64_t unk00;
    long refCount;
};
static_assert(offsetof(RefObj_104a040, refCount) == 0x8, "RefObj_104a040::refCount offset");

struct RefPtr_104a040 {
    RefObj_104a040* ptr;

    explicit RefPtr_104a040(RefObj_104a040* a_ptr)
        : ptr(a_ptr)
    {
        if (ptr) {
            // Referenced physics user object count is shared across threads.
            _InterlockedIncrement(&ptr->refCount);
        }
    }
};

struct RefPtrArray_104a040 : public BSTArray<RefPtr_104a040, BSTArrayHeapAllocator> {
    std::uint32_t AddPtr(RefObj_104a040* a_obj)
    {
        const std::uint32_t index = this->AddUninitialized(Functor(this), this->QAllocSize(), sizeof(RefPtr_104a040));
        if (index != BSTArrayBase::kNoIndex) {
            ::new (&QItems()[index]) RefPtr_104a040(a_obj);
        }
        return index;
    }
};

struct Entity_104a040 {
    std::uint8_t unk00[0x20];
    RefObj_104a040* userObj20;

    void AddReference();
};
static_assert(offsetof(Entity_104a040, userObj20) == 0x20, "Entity_104a040::userObj20 offset");

struct HkpWorld_104a040 {
    void AddEntity(Entity_104a040* a_entity);
};

struct WriteLock_104a040 {
    void LockForWrite();
    void UnlockForWrite();
};

struct WorldData_104a040 {
    std::uint8_t unk00[0xC598];
    WriteLock_104a040 lockC598;
};
static_assert(offsetof(WorldData_104a040, lockC598) == 0xC598, "WorldData_104a040::lockC598 offset");

struct LockOwner_104a040 {
    std::uint8_t unk00[0x430];
    WorldData_104a040* worldData430;
};
static_assert(offsetof(LockOwner_104a040, worldData430) == 0x430, "LockOwner_104a040::worldData430 offset");

struct World_104a040 {
    virtual void Slot00() = 0; virtual void Slot01() = 0; virtual void Slot02() = 0; virtual void Slot03() = 0;
    virtual void Slot04() = 0; virtual void Slot05() = 0; virtual void Slot06() = 0; virtual void Slot07() = 0;
    virtual void Slot08() = 0; virtual void Slot09() = 0; virtual void Slot0A() = 0; virtual void Slot0B() = 0;
    virtual void Slot0C() = 0; virtual void Slot0D() = 0; virtual void Slot0E() = 0; virtual void Slot0F() = 0;
    virtual void Slot10() = 0; virtual void Slot11() = 0; virtual void Slot12() = 0; virtual void Slot13() = 0;
    virtual void Slot14() = 0; virtual void Slot15() = 0; virtual void Slot16() = 0; virtual void Slot17() = 0;
    virtual void Slot18() = 0; virtual void Slot19() = 0; virtual void Slot1A() = 0; virtual void Slot1B() = 0;
    virtual void Slot1C() = 0; virtual void Slot1D() = 0; virtual void Slot1E() = 0; virtual void Slot1F() = 0;
    virtual void Slot20() = 0; virtual void Slot21() = 0; virtual void Slot22() = 0; virtual void Slot23() = 0;
    virtual void Slot24() = 0; virtual void Slot25() = 0; virtual void Slot26() = 0;
    virtual HkpWorld_104a040* GetHkpWorld() = 0;
    virtual LockOwner_104a040* GetLockOwner() = 0;

    std::uint8_t unk08[0x18];
    Entity_104a040* queuedEntities20[100];
    std::uint8_t unk340[0xC208];
    RefPtrArray_104a040 trackedRefsC548;
    std::uint8_t unkC560[0x180];
    std::uint32_t deferDepthC6E0;
    std::uint32_t unkC6E4;
    std::uint32_t queuedCountC6E8;

    void Flush1(std::uint32_t a_arg1, std::uint32_t a_arg2);
    void Flush2();
    void Flush3();
    void Flush4();
};
static_assert(offsetof(World_104a040, queuedEntities20) == 0x20, "World_104a040::queuedEntities20 offset");
static_assert(offsetof(World_104a040, trackedRefsC548) == 0xC548, "World_104a040::trackedRefsC548 offset");
static_assert(offsetof(World_104a040, deferDepthC6E0) == 0xC6E0, "World_104a040::deferDepthC6E0 offset");
static_assert(offsetof(World_104a040, queuedCountC6E8) == 0xC6E8, "World_104a040::queuedCountC6E8 offset");

struct WorldLockGuard_104a040 {
    LockOwner_104a040* owner;
    std::uint32_t isWrite;

    explicit WorldLockGuard_104a040(World_104a040* a_world)
        : isWrite(1u)
    {
        owner = a_world->GetLockOwner();
        if (owner && owner->worldData430 && g_lockEnabled_104a040) {
            owner->worldData430->lockC598.LockForWrite();
        }
    }

    ~WorldLockGuard_104a040()
    {
        if (owner && owner->worldData430 && g_lockEnabled_104a040) {
            owner->worldData430->lockC598.UnlockForWrite();
        }
    }
};

void Function104a040(World_104a040* a_world, Entity_104a040* a_entity);  // compared: 0x104a040
