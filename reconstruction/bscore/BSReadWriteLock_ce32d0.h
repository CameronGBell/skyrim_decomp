// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSReadWriteLock::LockForWrite: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// SpinBackoff, SpinBackoff::SpinBackoff, SpinBackoff::Pause, SpinBackoff::spins: GUESS(low); original names for a one-member spin counter object, the shape is read from the pinned image listing
// GetCurrentThreadId, Sleep: OBSERVED; kernel32 imports called by the target
// BSReadWriteLock::_writerThread, BSReadWriteLock::_lock, BSReadWriteLock::kLockWrite: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
#pragma once

#include <cstdint>
#include <cstddef>
#include "BSReadWriteLock.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

class SpinBackoff
{
public:
    SpinBackoff();
    void Pause();

private:
    std::uint32_t spins;  // 0
};

inline SpinBackoff::SpinBackoff()
    : spins()
{
}

inline void SpinBackoff::Pause()
{
    if (spins < 10000) {
        ++spins;
        ::Sleep(0);
    } else {
        ::Sleep(1);
    }
}
