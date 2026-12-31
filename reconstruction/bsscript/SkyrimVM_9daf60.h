// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original declaration view; BSSpinLock and its bodies are in the included bscore/BSSpinLock.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// SkyrimVM::frozenLock, SkyrimVM::isFrozen: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM::IsFrozen, unk000: GUESS(low)
#pragma once

#include <cstdint>

#include <intrin.h>
#include "../bscore/BSSpinLock.h"

// BSSpinLock, Lock, Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included bscore/BSSpinLock.h
// SpinLockGuard, lock, acquiredLock: GUESS(low)
// GetCurrentThreadId: OBSERVED
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class SpinLockGuard
{
public:
    explicit SpinLockGuard(BSSpinLock* const& acquiredLock) : lock(acquiredLock) { acquiredLock->Lock(); }
    ~SpinLockGuard() { if (lock) { lock->Unlock(); } }

private:
    BSSpinLock* lock;
};

class SkyrimVM
{
public:
    bool IsFrozen() const;

private:
    std::uint8_t unk000[0x688];
    mutable BSSpinLock frozenLock;  // 688
    bool isFrozen;                 // 690
};
