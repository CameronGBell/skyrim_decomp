// Source exposure: mixed (pinned image listing; Address Library names; CommonLibSSE-NG declarations; community declarations).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7a9c80 MovementPlannerAgentWarp::Function7a9c80
// Adapted bodies: none; the guard comes from the shared header.
// MovementPlannerAgentWarp, Function7a9c80, state, lock, unk00, unk94: GUESS(low)
// ArgHolder, Function4f96b0: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); read from this function's mangled name and from the names at the two callees
// BSSpinLock, BSSpinLockGuard: from bscore/BSSpinLockGuard_199fa0.h and the header it includes, labelled there
// TypeProvider, GetType, object, a_argHolder: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"

struct ArgHolder;

class TypeProvider
{
public:
    virtual ~TypeProvider();
    virtual std::uint32_t GetType() = 0;
};

unsigned int Function4f96b0();

class MovementPlannerAgentWarp
{
public:
    void Function7a9c80(ArgHolder* a_argHolder);

    std::uint8_t unk00[0x90];  // 00
    std::uint32_t state;       // 90
    std::uint32_t unk94;       // 94
    BSSpinLock lock;           // 98
};

struct ArgHolder
{
    TypeProvider* object;  // 00
};
