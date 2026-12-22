// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MessageBoxMenu, MessageBoxMenu::RemoveMessageFromQueue: CRASHLOGGER_PDB(59818@2026.10.24)
// MsgBoxQueueEntry, MsgBoxSpinLock, MsgBoxSpinLockGuard, MsgBoxQueueStorage,
// MsgBoxAcquireSpinLock, g_msgBoxQueueData, g_msgBoxQueueStorage,
// g_msgBoxQueueLock, ShiftElements, owningThread, lockCount, lock, size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <emmintrin.h>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class MsgBoxQueueEntry
{
public:
    virtual ~MsgBoxQueueEntry();
};

struct MsgBoxSpinLock
{
    std::uint32_t owningThread;
    long lockCount;
};
static_assert(offsetof(MsgBoxSpinLock, owningThread) == 0x0, "MsgBoxSpinLock::owningThread offset");
static_assert(offsetof(MsgBoxSpinLock, lockCount) == 0x4, "MsgBoxSpinLock::lockCount offset");
static_assert(sizeof(MsgBoxSpinLock) == 0x8, "MsgBoxSpinLock size");

struct MsgBoxSpinLockGuard;
extern "C" void MsgBoxAcquireSpinLock(MsgBoxSpinLockGuard* a_guard, MsgBoxSpinLock* a_lock);

struct MsgBoxSpinLockGuard
{
    explicit MsgBoxSpinLockGuard(MsgBoxSpinLock* a_lock)
    {
        MsgBoxAcquireSpinLock(this, a_lock);
    }

    ~MsgBoxSpinLockGuard()
    {
        MsgBoxSpinLock* current = lock;
        if (current != nullptr) {
            // Load fence before checking the owning thread identifier.
            _mm_lfence();
            if (current->owningThread == GetCurrentThreadId()) {
                if (current->lockCount == 1L) {
                    current->owningThread = 0U;
                    // Memory fence before releasing the final lock reference.
                    _mm_mfence();
                    // Atomically release the spin lock from count 1 to 0.
                    _InterlockedCompareExchange(&current->lockCount, 0L, 1L);
                } else {
                    // Atomically decrement nested spin lock recursion count.
                    _InterlockedDecrement(&current->lockCount);
                }
            }
        }
    }

    MsgBoxSpinLock* lock;
};

struct MsgBoxQueueStorage
{
    void ShiftElements(
        MsgBoxQueueEntry** a_data,
        std::uint32_t a_dstIndex,
        std::uint32_t a_srcIndex,
        std::uint32_t a_count,
        std::uint32_t a_elemSize);

    std::uint32_t size;
};

extern MsgBoxQueueEntry** g_msgBoxQueueData;
extern MsgBoxQueueStorage g_msgBoxQueueStorage;
extern MsgBoxSpinLock g_msgBoxQueueLock;

class MessageBoxMenu
{
public:
    void RemoveMessageFromQueue(MsgBoxQueueEntry* a_entry);
};
