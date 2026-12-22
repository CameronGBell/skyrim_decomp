// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BipedAnim, RemoveAllParts: CRASHLOGGER_PDB(59818@2026.10.24)
// BipedSpinLock, BipedSpinLockGuard, BipedPartSlot, RemovePart: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <emmintrin.h>
#include <intrin.h>

extern "C" {
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
__declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);
}

struct BipedSpinLock {
    std::uint32_t ownerThread00;
    long lockCount04;

    bool TryAcquire() {
        // Atomically try to transition spin-lock count from zero to one.
        return _InterlockedCompareExchange(&lockCount04, 1, 0) == 0;
    }

    void Lock(std::uint32_t a_pauseAttempts = 0) {
        unsigned long tid = GetCurrentThreadId();
        // Observe the owning thread before checking for recursive acquisition.
        _mm_lfence();
        if (ownerThread00 == tid) {
            // Atomically increment recursive spin-lock count for the current thread.
            _InterlockedIncrement(&lockCount04);
        } else {
            std::uint32_t sleeps = 0;
            std::uint32_t spins = 0;
            bool acquired = TryAcquire();
            if (!acquired) {
                do {
                    ++spins;
                    // Hint CPU spin-wait loop while waiting for lock.
                    _mm_pause();
                    acquired = TryAcquire();
                    if (acquired) {
                        break;
                    }
                } while (spins < a_pauseAttempts);
                while (!acquired) {
                    if (sleeps < 10000) {
                        ++sleeps;
                        Sleep(0);
                    } else {
                        Sleep(1);
                    }
                    acquired = TryAcquire();
                }
                // Observe writes made by the previous lock holder.
                _mm_lfence();
            }
            ownerThread00 = tid;
            // Publish owning thread after acquiring the spin lock.
            _mm_sfence();
        }
    }

    void Unlock() {
        // Order loads before checking spin-lock ownership during unlock.
        _mm_lfence();
        if (ownerThread00 == GetCurrentThreadId()) {
            if (lockCount04 == 1) {
                ownerThread00 = 0;
                // Drain prior stores before releasing final spin-lock count.
                _mm_mfence();
                // Atomically clear the final biped spin-lock ownership count.
                _InterlockedCompareExchange(&lockCount04, 0, 1);
            } else {
                // Atomically decrement recursive biped spin-lock count.
                _InterlockedDecrement(&lockCount04);
            }
        }
    }
};
static_assert(sizeof(BipedSpinLock) == 0x8, "BipedSpinLock size");

struct BipedSpinLockGuard {
    BipedSpinLock* lock00;

    explicit BipedSpinLockGuard(BipedSpinLock* a_lock) : lock00(a_lock) {
        lock00->Lock();
    }

    ~BipedSpinLockGuard() {
        lock00->Unlock();
    }
};

extern BipedSpinLock g_bipedAnimLock;
extern bool g_bipedSkipMainParts;

struct BipedPartSlot {
    std::uint8_t unk00[0x78];
};
static_assert(sizeof(BipedPartSlot) == 0x78, "BipedPartSlot size");

class BipedAnim {
public:
    std::uint8_t unk00[0x10];
    BipedPartSlot objects10[42];
    BipedPartSlot bufferedObjects13C0[42];

    void RemovePart(BipedPartSlot* a_slot, bool a_arg1, bool a_arg2);
    void RemoveAllParts();
};
static_assert(offsetof(BipedAnim, objects10) == 0x10, "BipedAnim::objects10 offset");
static_assert(offsetof(BipedAnim, bufferedObjects13C0) == 0x13C0, "BipedAnim::bufferedObjects13C0 offset");
