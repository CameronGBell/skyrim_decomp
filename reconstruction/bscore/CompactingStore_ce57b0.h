// Source exposure: mixed (names and declarations from the sibling decompilation through CompactingStore_ce5c10.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CompactingStore_ce57b0, CompactingStore_ce57b0::Functionce57b0: GUESS(low) STANDIN; the same object as CompactingStore_ce5c10, with the members this function uses
// StoreLock_ce57b0, StoreLockGuard_ce57b0, Lock, Unlock, state, lock, a_lock, unk000, unk00C, unk010, unk018, unk258, unk260, compactingThread, a_milliseconds: GUESS(low)
// CompactingStore_ce5c10: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "CompactingStore_ce5c10.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// A lock that is either free or taken.
struct StoreLock_ce57b0
{
    // Waits until the lock is free and takes it.
    void Lock()
    {
        // atomic: several threads try to take the lock
        while (_InterlockedCompareExchange(&state, 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();  // nothing the lock protects is read before it is taken
    }
    void Unlock()
    {
        state = 0;
        _mm_mfence();  // the free lock is visible to the other threads
    }

    // volatile: other threads change it, and the interlocked intrinsic takes a volatile long pointer
    volatile long state;  // 00
};

// Holds a lock for the length of a scope.
class StoreLockGuard_ce57b0
{
public:
    explicit StoreLockGuard_ce57b0(StoreLock_ce57b0& a_lock) : lock(&a_lock) { lock->Lock(); }
    ~StoreLockGuard_ce57b0()
    {
        // NOTE: original tests the pointer although it always has one.
        if (lock) {
            lock->Unlock();
        }
    }

    StoreLock_ce57b0* lock;  // 00
};

class CompactingStore_ce57b0
{
public:
    void Functionce57b0();  // compared: 0xce57b0

    std::uint64_t    unk000;            // 000: the virtual table pointer in CompactingStore_ce5c10
    StoreLock_ce57b0 lock;              // 008
    std::uint32_t    unk00C;            // 00C
    std::uintptr_t   unk010;            // 010
    std::uint8_t     unk018[0x240];     // 018
    std::uintptr_t   unk258;            // 258
    std::uint8_t     unk260[0x10];      // 260
    std::uint32_t    compactingThread;  // 270
};
static_assert(offsetof(CompactingStore_ce57b0, unk258) == 0x258, "CompactingStore_ce57b0::unk258 offset");
static_assert(offsetof(CompactingStore_ce57b0, compactingThread) == 0x270, "CompactingStore_ce57b0::compactingThread offset");
