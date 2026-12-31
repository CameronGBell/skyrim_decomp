// Source exposure: mixed (the pinned image listing; community headers, CrashLogger PDB names, sibling symbol names and sibling code through the included headers).
// Code origin: adapted in part; BSSpinLock::Lock and BSSpinLockGuard follow CommonLibSSE-NG via bscore/BSTEventSource_cf2b60.h, the rest is original from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSpinLock::Lock and BSSpinLockGuard_a4f7f0 from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT) via bscore/BSTEventSource_cf2b60.h; BSTArray::Add and BSStorage::ReadValue stand in the included headers.
// Functiona4f7f0, Entry_a4f7f0, State_a4f7f0, BSSpinLockGuard_a4f7f0, ReadFormID_a4f7f0, g_state_a4f7f0: GUESS(low) STANDIN
// BSStorage, BSStorageDefs, BSSpinLock, BSTArray, BSTArrayHeapAllocator: from bscore/BSStorage.h, bscore/BSSpinLock.h and bscore/BSTArray_ce0a20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSNonReentrantSpinLock.h"
#include "../../bscore/BSSpinLock.h"
#include "../../bscore/BSStorage.h"
#include "../../bscore/BSTArray_ce0a20.h"

inline void BSSpinLock::Lock(std::uint32_t a_pauses)
{
    const std::uint32_t currentThread = GetCurrentThreadId();
    _mm_lfence();  // load fence before the owner check
    if (owningThread == currentThread) {
        // atomic increment for recursive lock acquisition
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockCount));  // volatile: interlocked intrinsic requires volatile long pointer
    } else {
        std::uint32_t attempts = 0;
        std::uint32_t sleeps = 0;
        // atomic compare-exchange to acquire uncontested spin lock
        bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: interlocked intrinsic requires volatile long pointer
        if (!acquired) {
            do {
                ++attempts;
                _mm_pause();  // processor pause between spin attempts
                // atomic compare-exchange retry while spinning
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: interlocked intrinsic requires volatile long pointer
            } while (!acquired && attempts < a_pauses);
            while (!acquired) {
                if (sleeps < 10000) {
                    ++sleeps;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
                // atomic compare-exchange retry after yielding
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: interlocked intrinsic requires volatile long pointer
            }
            _mm_lfence();  // load fence after lock acquisition
        }
        owningThread = currentThread;
        _mm_sfence();  // store fence after writing lock owner
    }
}

class BSSpinLockGuard_a4f7f0
{
public:
    explicit BSSpinLockGuard_a4f7f0(BSSpinLock& a_lock) :
        lock(&a_lock)
    {
        lock->Lock(0);
    }

    ~BSSpinLockGuard_a4f7f0()
    {
        lock->Unlock();
    }

    BSSpinLock* lock;  // 00
};

struct Entry_a4f7f0
{
    std::uint32_t formID;  // 00
    std::uint32_t flag;    // 04
};
static_assert(sizeof(Entry_a4f7f0) == 0x08, "Entry_a4f7f0 size");

struct State_a4f7f0
{
    BSSpinLock                                   lock;     // 00
    BSTArray<Entry_a4f7f0, BSTArrayHeapAllocator> entries;  // 08
};
static_assert(offsetof(State_a4f7f0, entries) == 0x08, "State_a4f7f0::entries offset");

extern State_a4f7f0 g_state_a4f7f0;  // data at 0x325a1e0

bool ReadFormID_a4f7f0(const BSStorage& a_storage, std::uint32_t& a_formID);  // callee at 0x9cfa00

bool Functiona4f7f0(BSStorage& a_storage);  // compared: 0xa4f7f0
