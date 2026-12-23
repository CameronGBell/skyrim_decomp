// Source exposure: mixed (the pinned image listing; names from the included bscore/BSSpinLock.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of 0x1169700 (unmapped/support/Owner1169700_1169700): source copied, names replaced by placeholders, and the values that differ set to this function's.
// BSSpinLock, BSSpinLock::Unlock, owningThread, lockCount, GetCurrentThreadId: from bscore/BSSpinLock.h, labelled there
// Owner1169810, Owner1169810::Function1169810, unk00, unk120, unk124, unk174, g_spinLock333b050: GUESS(low) STANDIN; only what the code uses is declared
// Sleep, AcquireSpinLock1169810, kFastSleepLimit1169810: GUESS(low); Sleep is the Win32 import, the acquire helper is the inlined community Lock body
// a_lock, a_pauseAttempts, acquired, attempts, equal, sleeps, threadID: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <intrin.h>

#include "bscore/BSSpinLock.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

// guess: number of zero-length sleeps before the lock waiter sleeps for a millisecond at a time.
constexpr std::uint32_t kFastSleepLimit1169810 = 10000;

// guess: a shared lock that is not yet defined in this repository; it guards the two values compared below.
extern BSSpinLock g_spinLock333b050;

// Takes the lock like the community BSSpinLock::Lock (the default is no pause attempts): the owner only adds a hold;
// another thread polls once, then sleeps until the count is zero. Defined here because the compared code has it inline.
inline void AcquireSpinLock1169810(BSSpinLock& a_lock, std::uint32_t a_pauseAttempts = 0)
{
    std::uint32_t threadID = GetCurrentThreadId();
    _mm_lfence();  // ordering: read the owner only after the thread id is known
    if (a_lock.owningThread == threadID) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_lock.lockCount));  // volatile: the interlocked intrinsics take a volatile long pointer
    } else {
        std::uint32_t attempts = 0;
        std::uint32_t sleeps = 0;
        bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&a_lock.lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
        if (!acquired) {
            do {
                ++attempts;
                _mm_pause();  // processor pause between the polls
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&a_lock.lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
            } while (!acquired && attempts < a_pauseAttempts);
            while (!acquired) {
                if (sleeps < kFastSleepLimit1169810) {
                    ++sleeps;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&a_lock.lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
            }
            _mm_lfence();  // ordering: later loads see the previous owner writes
        }
        a_lock.owningThread = threadID;
        _mm_sfence();  // ordering: publish the owner
    }
}

// guess: an object whose two counters are compared while the shared lock is held.
class Owner1169810
{
public:
    // guess: takes the shared lock, compares two members and gives the lock back; true when they are equal.
    bool Function1169810();  // compared: 0x1169810

    std::uint32_t unk00[72];   // 00
    std::int32_t unk120;         // 120
    std::uint32_t unk124[20];  // 124
    std::int32_t unk174;         // 174
};
