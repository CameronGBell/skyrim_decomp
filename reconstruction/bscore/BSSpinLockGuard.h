// Source exposure: mixed (community headers).
// Code origin: adapted; the guard follows the community class
// Adapted bodies: BSSpinLockGuard::~BSSpinLockGuard from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT). Changes: the body is defined inside the class, and the lock is a pointer that is tested first.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLockGuard, BSSpinLockGuard::BSSpinLockGuard, BSSpinLockGuard::~BSSpinLockGuard, _lock, a_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "bscore/BSSpinLock.h"

// Holds a spin lock for as long as the guard lives.
// Include this header instead of declaring the class again in a unit that both takes and releases a lock.
class BSSpinLockGuard
{
public:
    // noexcept: taking a spin lock only spins and yields, so it cannot throw; the accepted definition declares it so.
    // The target's exception data for 0x98aae0 agrees: it opens no entry at this call, only at the later child attach.
    explicit BSSpinLockGuard(BSSpinLock& a_lock) noexcept;  // defined in bscore/BSSpinLockGuard_199fa0.cpp

    // Releases the lock.
    ~BSSpinLockGuard()
    {
        if (_lock) {
            _lock->Unlock();
        }
    }

private:
    BSSpinLock* _lock;  // 00
};
static_assert(sizeof(BSSpinLockGuard) == 0x8, "BSSpinLockGuard size");
