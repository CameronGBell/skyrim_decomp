// Source exposure: mixed (the pinned image listing; through bscore/BSCriticalSection_5eec80.h and LoadStateOwnerd82720.h, labelled there: sibling sources, a sibling symbol map and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// StateNotifierd81810, StateNotifierd81810::CancelAndNotify, StateNotifierd81810::unk00, StateNotifierd81810::owner, StateNotifierd81810::pendingB: GUESS(low) STANDIN
// StateNotifierd81810::unk28, StateNotifierd81810::lockA, StateNotifierd81810::unk70, StateNotifierd81810::pendingA, StateNotifierd81810::unk80: GUESS(low) STANDIN
// StateNotifierd81810::lockB, StateNotifierd81810::unkC0, StateNotifierd81810::state, StateNotifierd81810::unkDC, StateNotifierd81810::canceled: GUESS(low) STANDIN
// SyncOwnerd81810, SyncOwnerd81810::unk00, SyncOwnerd81810::sync, SyncOwnerHolderd81810, SyncOwnerHolderd81810::unk00, SyncOwnerHolderd81810::target: GUESS(low) STANDIN
// syncOwner, held: GUESS(low)
// RTL_CRITICAL_SECTION, EnterCriticalSection, LeaveCriticalSection: from bscore/BSCriticalSection_5eec80.h, labelled there
// StateSyncd82720, StateLockHolderd82720, lock, changed, NotifyAll: from thirdparty/scaleform/LoadStateOwnerd82720.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSCriticalSection_5eec80.h"
#include "LoadStateOwnerd82720.h"

// The object whose waiting threads are woken.
struct SyncOwnerd81810
{
    std::uint64_t    unk00[29];  // 00
    StateSyncd82720* sync;       // E8
};
static_assert(offsetof(SyncOwnerd81810, sync) == 0xE8, "sync offset");

struct SyncOwnerHolderd81810
{
    std::uint64_t    unk00[8];  // 00
    SyncOwnerd81810* target;    // 40
};
static_assert(offsetof(SyncOwnerHolderd81810, target) == 0x40, "target offset");

// Two values, each with a lock of its own, and a state.
class StateNotifierd81810
{
public:
    void CancelAndNotify();

    std::uint64_t          unk00[3];  // 00
    SyncOwnerHolderd81810* owner;     // 18
    std::uint64_t          pendingB;  // 20
    std::uint64_t          unk28[4];  // 28
    RTL_CRITICAL_SECTION   lockA;     // 48
    std::uint64_t          unk70;     // 70
    std::uint64_t          pendingA;  // 78
    std::uint64_t          unk80[3];  // 80
    RTL_CRITICAL_SECTION   lockB;     // 98
    std::uint64_t          unkC0[3];  // C0
    std::uint32_t          state;     // D8
    std::uint32_t          unkDC[5];  // DC
    bool                   canceled;  // F0
};
static_assert(offsetof(StateNotifierd81810, lockA) == 0x48, "lockA offset");
static_assert(offsetof(StateNotifierd81810, lockB) == 0x98, "lockB offset");
static_assert(offsetof(StateNotifierd81810, canceled) == 0xF0, "canceled offset");
