// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESObjectREFR::Function2fd6a0: GUESS(low); placeholder class from the queue, kept as the unit's class
// BSReadWriteLock::LockForWrite, BSReadWriteLock::UnlockForWrite: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// FunctionArg2fd6a0, FunctionArg2fd6a0::unknown00: GUESS(low)
// Container2fd6a0, Container2fd6a0::lock, Container2fd6a0::Function157020, Container2fd6a0::Function15f380: GUESS(low)
// LockGuard2fd6a0, LockGuard2fd6a0::lock: GUESS(low); scoped lock shape read from the listing
// unknown00, unknown20, unknown60: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "../../bscore/BSReadWriteLock.h"

// The argument whose first eight bytes decide which path this method takes.
struct FunctionArg2fd6a0
{
    std::uint64_t unknown00;  // 00
};

// The member at offset 0x38: a lock at its own offset 0x18 and the two calls made on it here.
struct Container2fd6a0
{
    std::uint8_t unknown00[0x18];  // 00
    BSReadWriteLock lock;          // 18
    std::uint8_t unknown20[0x8];   // 20

    void Function157020(std::uint32_t a_arg);
    void* Function15f380();
};
static_assert(offsetof(Container2fd6a0, lock) == 0x18, "lock offset");

// Scoped lock: takes the lock on construction and releases it on destruction when set.
class LockGuard2fd6a0
{
public:
    explicit LockGuard2fd6a0(BSReadWriteLock* a_lock) : lock(a_lock)
    {
        lock->LockForWrite();
    }
    ~LockGuard2fd6a0()
    {
        if (lock) {
            lock->UnlockForWrite();
        }
    }

    BSReadWriteLock* lock;  // 00
};

class TESObjectREFR
{
public:
    bool Function2fd6a0(FunctionArg2fd6a0* a_arg);

    std::uint8_t unknown00[0x38];  // 00
    Container2fd6a0 container;     // 38
    std::uint8_t unknown60[0x38];  // 60
};
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, container) == 0x38, "container offset");
