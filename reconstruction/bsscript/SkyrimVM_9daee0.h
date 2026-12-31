// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// SkyrimVM::frozenLock, SkyrimVM::isFrozen: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock, Lock, Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included bscore/BSSpinLock.h
// SkyrimVM::SetFrozen, BSAutoLock, held, unk000, unk691: GUESS(low)
// GetCurrentThreadId: OBSERVED; kernel32 import called by the target
// Adapted bodies: none known here. BSSpinLock::Unlock is the body in the included bscore/BSSpinLock.h, adapted there from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT). The other bodies were written from the pinned image listing. The nullable guard follows the merged unit reconstruction/bscore/BSSmallBlockAllocator_cea540.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "../bscore/BSSpinLock.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

template <class T>
class BSAutoLock
{
public:
    explicit BSAutoLock(T& lockToHold) : held(&lockToHold) { held->Lock(); }
    ~BSAutoLock()
    {
        if (held) {
            held->Unlock();
        }
    }

private:
    T* held;
};

class SkyrimVM
{
public:
    // Sets the frozen flag while holding its lock.
    void SetFrozen(bool frozen);  // compared: 0x9daee0

    std::uint8_t unk000[0x688];
    // 688
    BSSpinLock   frozenLock;
    // 690
    bool         isFrozen;
    std::uint8_t unk691[0x3];
};
static_assert(offsetof(SkyrimVM, frozenLock) == 0x688, "the frozen flag's lock sits at 0x688");
static_assert(offsetof(SkyrimVM, isFrozen) == 0x690, "the frozen flag follows its lock");
