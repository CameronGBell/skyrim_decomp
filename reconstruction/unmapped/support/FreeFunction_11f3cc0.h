// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TlsTagGuard_11f3cc0, SpinLock_11f3cc0, SpinLockGuard_11f3cc0, SubObj_11f3cc0, TaskletMgr_11f3cc0, Task_11f3cc0, Holder_11f3cc0, g_tlsMemTag_11f3cc0, Lock_11f3cc0, GetTaskletMgr_11f3cc0, Function11f3cc0, CallEc3a80, CallEc3a30, Call11f6910, VFunc0, VFunc1, Unlock, prevTag, ownerThread, lockCount, lock, flag08, sub00, unk08, state28, unk2C, lock40, task, holder, tid: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();  // external: 0x17c8440

extern __declspec(thread) std::uint32_t g_tlsMemTag_11f3cc0;  // external: tls:0x768

// Scoped guard that sets the thread-local memory tag and restores the previous tag on exit.
struct TlsTagGuard_11f3cc0
{
    explicit TlsTagGuard_11f3cc0(std::uint32_t tag)
    {
        prevTag = g_tlsMemTag_11f3cc0;
        g_tlsMemTag_11f3cc0 = tag;
    }

    ~TlsTagGuard_11f3cc0()
    {
        g_tlsMemTag_11f3cc0 = prevTag;
    }

    std::uint32_t prevTag;  // 00
};

// Reentrant spinlock tracking owning thread ID and recursion depth.
struct SpinLock_11f3cc0
{
    // External spinlock acquisition does not throw.
    void Lock_11f3cc0(std::uint32_t spinCount) noexcept;  // external: 0x1b4d80

    // Releases one recursive acquisition held by the current thread.
    void Unlock()
    {
        // Load fence before inspecting the spinlock owner thread ID.
        _mm_lfence();
        const std::uint32_t tid = GetCurrentThreadId();
        if (ownerThread == tid) {
            if (lockCount == 1) {
                ownerThread = 0u;
                // Memory fence before releasing the final spinlock count.
                _mm_mfence();
                // Release the spinlock count from 1 back to 0 atomically.
                _InterlockedCompareExchange(&lockCount, 0, 1);
            } else {
                // Decrement the nested spinlock recursion count atomically.
                _InterlockedDecrement(&lockCount);
            }
        }
    }

    std::uint32_t ownerThread;  // 00
    long          lockCount;    // 04
};
static_assert(sizeof(SpinLock_11f3cc0) == 0x08, "SpinLock_11f3cc0 size");

// Scoped guard acquiring and releasing a SpinLock_11f3cc0.
struct SpinLockGuard_11f3cc0
{
    explicit SpinLockGuard_11f3cc0(SpinLock_11f3cc0* a_lock)
        : lock(a_lock)
    {
        lock->Lock_11f3cc0(0u);
    }

    ~SpinLockGuard_11f3cc0()
    {
        if (lock != nullptr) {
            lock->Unlock();
        }
    }

    SpinLock_11f3cc0* lock;  // 00
};

// Polymorphic sub-object owned by a task with a completion flag and virtual callback.
struct SubObj_11f3cc0
{
    virtual void VFunc0();
    virtual void VFunc1(bool flag);

    std::uint8_t flag08;  // 08
};
static_assert(offsetof(SubObj_11f3cc0, flag08) == 0x08, "SubObj_11f3cc0::flag08 offset");

struct Task_11f3cc0;

// Tasklet manager interface handling task scheduling and completion callbacks.
struct TaskletMgr_11f3cc0
{
    void CallEc3a80(Task_11f3cc0* task);  // external: 0xec3a80
    void CallEc3a30(Task_11f3cc0* task);  // external: 0xec3a30
};

TaskletMgr_11f3cc0* GetTaskletMgr_11f3cc0();  // external: 0xec3870

// Task object holding a sub-object pointer, state flag, and synchronization lock.
struct Task_11f3cc0
{
    void Call11f6910();  // external: 0x11f6910

    SubObj_11f3cc0*  sub00;        // 00
    std::uint8_t     unk08[0x20];  // 08
    std::uint32_t    state28;      // 28
    std::uint8_t     unk2C[0x14];  // 2C
    SpinLock_11f3cc0 lock40;       // 40
};
static_assert(offsetof(Task_11f3cc0, state28) == 0x28, "Task_11f3cc0::state28 offset");
static_assert(offsetof(Task_11f3cc0, lock40) == 0x40, "Task_11f3cc0::lock40 offset");

// Wrapper holding a pointer to a Task_11f3cc0.
struct Holder_11f3cc0
{
    Task_11f3cc0* task;  // 00
};

// Acquires the task lock under thread tag 0x4E and completes task initialization when state28 is 0.
void Function11f3cc0(Holder_11f3cc0* holder);  // compared: 0x11f3cc0
