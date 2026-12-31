// Source exposure: mixed (community declarations; the pinned image listing; sibling decompilation f4_decomp, cited for a resemblance only).
// Code origin: reconstruction from the pinned image listing and the sources labelled below; adapted bodies listed below; names as labelled below.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SpinLockGuard, owningThread, lockCount, lock: GUESS(low)
// BSSpinLock, Lock, Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCurrentThreadId: OBSERVED
// Adapted bodies: BSSpinLock::Unlock follows the community Unlock, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141610000_c_f4.cpp:192 resembles SpinLockGuard::SpinLockGuard (similar body; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140100000_3_f4.cpp:100 resembles SpinLockGuard::~SpinLockGuard (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// A recursive spin lock. The merged bscore/BSSpinLock.h declares Lock without noexcept, which adds an unwind state to the functions that take the lock.
class BSSpinLock
{
public:
    // noexcept: the merged unit SkyrimVM_9d7450 declares the same function noexcept; a spin lock acquire only spins and yields
    void Lock(std::uint32_t a_pauseAttempts = 0) noexcept;

    void Unlock()
    {
        // Check ownership after reads made under the lock.
        _mm_lfence();
        if (owningThread == GetCurrentThreadId()) {
            if (lockCount == 1) {
                owningThread = 0;
                // Publish the owner clearance before releasing the last hold.
                _mm_mfence();
                _InterlockedCompareExchange(&lockCount, 0, 1);  // Release only the final lock hold.
            } else {
                _InterlockedDecrement(&lockCount);  // Atomically drop one recursive hold.
            }
        }
    }

private:
    unsigned long owningThread;  // 00
    long lockCount;              // 04
};
static_assert(sizeof(BSSpinLock) == 0x8, "BSSpinLock size");

// Holds a spin lock for the length of a scope.
class SpinLockGuard
{
public:
    explicit SpinLockGuard(BSSpinLock& a_lock) : lock(&a_lock) { lock->Lock(); }

    ~SpinLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    BSSpinLock* lock;  // 00
};
