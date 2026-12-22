// Source exposure: mixed (the pinned image listing and its run-time type information; community headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x11ce470 (reconstruction/skyrim/ai/movement/IMovementQueryPathFollowing_11ce470.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerFlight: EXE_RTTI; the compared function stands in slot 3 of the virtual table that belongs to its base IMovementQueryPathFollowing at 28
// Unk_03, lock, state, unk3C, guard: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "skyrim/ai/movement/IMovementQueryPathFollowing.h"

// A path follower that flies.
class MovementAgentPathFollowerFlight :
    public MovementAgent,                // 00
    public IMovementPlannerAgent,        // 18
    public IMovementPathManagerAgent,    // 20
    public IMovementQueryPathFollowing,  // 28
    public IMovementQueryFlight          // 30
{
public:
    ~MovementAgentPathFollowerFlight() override;

    bool Unk_03() override;

    std::uint32_t   state;        // 38
    std::uint8_t    unk3C[0x64];  // 3C
    BSReadWriteLock lock;         // A0
};
static_assert(offsetof(MovementAgentPathFollowerFlight, lock) == 0xA0, "lock offset");
