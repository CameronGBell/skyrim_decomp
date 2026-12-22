// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI3DSceneManager, UI3DSceneManager::DetachChild, NiAVObject: CRASHLOGGER_PDB(59818@2026.10.24)
// Function1516f70, SceneRoot98abb0, DetachNode, SpinLock98abb0, SpinLockGuard98abb0, AcquireSpinLockGuard98abb0, lock28, entries40, index90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct NiAVObject
{
    void Function1516f70();
};

struct SceneRoot98abb0
{
    virtual ~SceneRoot98abb0() = default;
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void DetachNode(NiAVObject* child);
};

struct SpinLock98abb0
{
    std::uint32_t owningThread;  // 00
    long lockCount;              // 04

    void Release()
    {
        // Serialize loads before reading thread ownership.
        _mm_lfence();
        const std::uint32_t tid = GetCurrentThreadId();
        if (owningThread == tid) {
            if (lockCount == 1) {
                owningThread = 0;
                // Ensure owner clear is visible before unlocking.
                _mm_mfence();
                // Release single lock hold atomically.
                _InterlockedCompareExchange(&lockCount, 0, 1);
            } else {
                // Decrement nested lock recursion count atomically.
                _InterlockedDecrement(&lockCount);
            }
        }
    }
};
static_assert(sizeof(SpinLock98abb0) == 0x8, "SpinLock98abb0 size");

struct SpinLockGuard98abb0;
extern "C" SpinLockGuard98abb0* AcquireSpinLockGuard98abb0(SpinLockGuard98abb0* self, SpinLock98abb0* target);

struct SpinLockGuard98abb0
{
    SpinLock98abb0* lock;  // 00

    explicit SpinLockGuard98abb0(SpinLock98abb0* target)
    {
        AcquireSpinLockGuard98abb0(this, target);
    }

    ~SpinLockGuard98abb0()
    {
        if (lock != nullptr) {
            lock->Release();
        }
    }
};
static_assert(sizeof(SpinLockGuard98abb0) == 0x8, "SpinLockGuard98abb0 size");

class UI3DSceneManager
{
public:
    void DetachChild(NiAVObject* child);

    std::uint8_t unk00[0x28];    // 00
    SpinLock98abb0 lock28;       // 28
    std::uint8_t unk30[0x10];    // 30
    SceneRoot98abb0* entries40[7];  // 40
    std::uint8_t unk78[0x18];    // 78
    std::int32_t index90;        // 90
};
static_assert(offsetof(UI3DSceneManager, lock28) == 0x28, "lock28 offset");
static_assert(offsetof(UI3DSceneManager, entries40) == 0x40, "entries40 offset");
static_assert(offsetof(UI3DSceneManager, index90) == 0x90, "index90 offset");
