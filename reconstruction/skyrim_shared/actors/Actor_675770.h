// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::SetIsGhost, SetIsGhost: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, TESActorBaseData, TESNPC, ExtraDataList, AIProcess, IsGhost, LockForWrite, UnlockForWrite, RemoveByType, AddChange, extraList, currentProcess, actorData, cachedValues, unk00, unk48: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// WriteGuard_675770, CachedValues_675770, RemoveImpl, SetGhostExtra, SetGhostFlag, ClearGhostFlag, lock, flags, baseObject, unk08, unk90, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSReadWriteLock.h"

class TESActorBaseData
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual bool IsGhost() const;
};

class TESNPC
{
public:
    std::uint8_t unk00[0x30];           // 00
    TESActorBaseData actorData;  // 30
};
static_assert(offsetof(TESNPC, actorData) == 0x30, "actorData offset mismatch");

static_assert(sizeof(BSReadWriteLock) == 0x08, "BSReadWriteLock size mismatch");

struct WriteGuard_675770
{
    // Acquires a write lock for the lifetime of the guard.
    explicit WriteGuard_675770(BSReadWriteLock* a_lock)
        : lock(a_lock)
    {
        lock->LockForWrite();
    }

    // Releases the write lock if held.
    ~WriteGuard_675770()
    {
        if (lock) {
            lock->UnlockForWrite();
        }
    }

    BSReadWriteLock* lock;  // 00
};

class ExtraDataList
{
public:
    void RemoveImpl(std::uint32_t a_type);
    void SetGhostExtra(bool a_isGhost);

    // Acquires the write lock and removes all extra data of type a_type.
    void RemoveByType(std::uint32_t a_type)
    {
        WriteGuard_675770 guard(&lock);
        RemoveImpl(a_type);
    }

    std::uint8_t unk00[0x18];     // 00
    BSReadWriteLock lock;  // 18
};
static_assert(offsetof(ExtraDataList, lock) == 0x18, "lock offset mismatch");

class CachedValues_675770
{
public:
    // Sets the cached ghost bit.
    void SetGhostFlag()
    {
        flags |= 0x100000u;
    }

    // Clears the cached ghost bit.
    void ClearGhostFlag()
    {
        flags &= ~0x100000u;
    }

    std::uint8_t unk00[0x2c];  // 00
    std::uint32_t flags;       // 2C
};
static_assert(offsetof(CachedValues_675770, flags) == 0x2c, "flags offset mismatch");

class AIProcess
{
public:
    std::uint8_t unk00[0x50];          // 00
    CachedValues_675770* cachedValues; // 50
};
static_assert(offsetof(AIProcess, cachedValues) == 0x50, "cachedValues offset mismatch");

class Actor
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void AddChange(std::uint32_t a_flags);

    void SetIsGhost(bool a_isGhost);

    std::uint8_t unk08[0x38];          // 08
    TESNPC* baseObject;         // 40
    std::uint8_t unk48[0x28];          // 48
    ExtraDataList extraList;    // 70
    std::uint8_t unk90[0x68];          // 90
    AIProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, baseObject) == 0x40, "baseObject offset mismatch");
static_assert(offsetof(Actor, extraList) == 0x70, "extraList offset mismatch");
static_assert(offsetof(Actor, currentProcess) == 0xf8, "currentProcess offset mismatch");
