// Source exposure: mixed (community headers; the pinned image listing)
// Code origin: the spin-lock release adapted from the community BSSpinLock::Unlock, member offsets checked against the pinned image listing; same code shape as matched 0xefd710.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT) inlined on a member lock.
// BSSpinLock, BSSpinLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included bscore/BSSpinLock.h
// Owner1571490, Function1571490, pad00, lock: GUESS(low) STANDIN; the owner is unknown, it holds a spin lock at 0x164
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "../../bscore/BSSpinLock.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class Owner1571490
{
public:
    void Function1571490();

    std::uint8_t pad00[0x164];  // 00
    BSSpinLock   lock;          // 164
};
static_assert(offsetof(Owner1571490, lock) == 0x164, "Owner1571490::lock offset");
