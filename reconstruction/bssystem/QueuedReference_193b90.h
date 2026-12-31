// Source exposure: mixed (community headers; sibling sources; the pinned image listing; more sources through the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_7_f4.cpp:16 resembles TryLock (named by the origin check after the code was written; not opened; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none in this file; the included headers name theirs
// QueuedReference, TESObjectREFR and their members: from QueuedReference_193d60.h and the headers it includes, labelled there
// TryLock, a_lock: GUESS(low)
#pragma once

#include "bscore/BSSpinLock.h"
#include "QueuedReference_193770.h"
#include "QueuedReference_193d60.h"

// Takes the lock when the running thread holds it already or nobody does; never waits.
inline bool TryLock(BSSpinLock& a_lock)
{
    const std::uint32_t threadID = GetCurrentThreadId();
    _mm_lfence();  // load fence before the owner check
    if (a_lock.owningThread == threadID) {
        // atomic: the owner takes the lock again
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_lock.lockCount));  // volatile: the interlocked intrinsics take a volatile long pointer
        return true;
    }
    // atomic: take the lock only while the count is zero
    const bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&a_lock.lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
    if (acquired) {
        a_lock.owningThread = threadID;
        _mm_sfence();  // store fence after the owner is written
    }
    return acquired;
}
