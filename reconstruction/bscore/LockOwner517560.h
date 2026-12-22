// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LockOwner517560, LockOwner650740, LockOwner14d6700, Unlock, lock, unk00: STANDIN GUESS(low); the classes that own the locks are not known
#pragma once

#include <cstdint>

#include "bscore/BSSpinLock.h"

// Three classes that give their lock back through a function of their own.
class LockOwner517560
{
public:
    void Unlock();

    BSSpinLock lock;  // 00
};

class LockOwner650740
{
public:
    void Unlock();

    BSSpinLock lock;  // 00
};

class LockOwner14d6700
{
public:
    void Unlock();

    std::uint8_t unk00[0x14];  // 00
    BSSpinLock lock;  // 14
};
