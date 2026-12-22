// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// ActorValueStorage, ActorValueStorage::ClearModifiers, BSReadWriteLock, BSReadWriteLock::LockForWrite, BSReadWriteLock::UnlockForWrite, BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorValueMemScope, ActorValueHeapManager, ActorValueWriteGuard, ActorValueModifierData, InitHeap, FreeMem, ClearBaseValues, g_actorValueMemCtx, g_actorValueHeapManager, g_actorValueHeapInitState, g_actorValueLock, g_emptyString, savedCtx, lock, data00, name10, modifiers, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_actorValueMemCtx;  // external: tls:0x768

struct ActorValueMemScope
{
    explicit ActorValueMemScope(std::uint32_t a_ctx) : savedCtx(g_actorValueMemCtx)
    {
        g_actorValueMemCtx = a_ctx;
    }

    ~ActorValueMemScope()
    {
        g_actorValueMemCtx = savedCtx;
    }

    std::uint32_t savedCtx;
};

class ActorValueHeapManager
{
public:
    void InitHeap(std::uint32_t* a_state);               // external: 0xcde810
    void FreeMem(void* a_ptr, bool a_aligned);           // external: 0xcde6a0
};

extern ActorValueHeapManager g_actorValueHeapManager;    // external: 0x369a810
extern std::uint32_t         g_actorValueHeapInitState;  // external: 0x369ac98

class BSReadWriteLock
{
public:
    void LockForWrite();    // external: 0xce32d0
    void UnlockForWrite();  // external: 0xce3520
};

extern BSReadWriteLock g_actorValueLock;  // external: 0x3243f88

struct ActorValueWriteGuard
{
    explicit ActorValueWriteGuard(BSReadWriteLock& a_lock) : lock(a_lock)
    {
        lock.LockForWrite();
    }

    ~ActorValueWriteGuard()
    {
        lock.UnlockForWrite();
    }

    BSReadWriteLock& lock;
};

class BSFixedString
{
public:
    BSFixedString& operator=(const char* a_str);  // external: 0xeb1120

    const char* data00;  // 00
};

extern const char g_emptyString[];  // external: 0x1b58020

struct ActorValueModifierData
{
    static void operator delete(void* a_ptr)
    {
        if (g_actorValueHeapInitState != 2)
        {
            g_actorValueHeapManager.InitHeap(&g_actorValueHeapInitState);
        }
        g_actorValueHeapManager.FreeMem(a_ptr, false);
    }

    std::uint32_t unk00;  // 00
};

// Actor value modifier container that frees its modifier table under the write lock and clears associated entries.
class ActorValueStorage
{
public:
    void ClearModifiers();   // compared: 0x6e3dc0
    void ClearBaseValues();  // external: 0x6e3430

    std::uint8_t            unk00[0x10];  // 00
    BSFixedString           name10;       // 10
    ActorValueModifierData* modifiers;    // 18
};
static_assert(offsetof(ActorValueStorage, name10) == 0x10, "ActorValueStorage::name10 offset");
static_assert(offsetof(ActorValueStorage, modifiers) == 0x18, "ActorValueStorage::modifiers offset");
