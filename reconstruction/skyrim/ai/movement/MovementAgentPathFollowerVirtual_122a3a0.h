// Source exposure: mixed (the pinned image listing and its run-time type information; community headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x11ce470 (reconstruction/skyrim/ai/movement/IMovementQueryPathFollowing_11ce470.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerVirtual: EXE_RTTI; the compared functions stand in slots 2 and 3 of the virtual table that belongs to its base IMovementQueryPathFollowing at 28
// Unk_02, Unk_03, lock, state, guard: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "skyrim/ai/movement/IMovementQueryPathFollowing.h"

// A path follower agent; what the state values mean is not known.
class MovementAgentPathFollowerVirtual :
    public MovementAgent,                // 00
    public IMovementPlannerAgent,        // 18
    public IMovementPathManagerAgent,    // 20
    public IMovementQueryPathFollowing,  // 28
    public IMovementSetPathFollowing     // 30
{
public:
    ~MovementAgentPathFollowerVirtual() override;

    bool Unk_02() override;
    bool Unk_03() override;

    BSReadWriteLock lock;   // 38
    std::uint32_t   state;  // 40
};
static_assert(offsetof(MovementAgentPathFollowerVirtual, lock) == 0x38, "lock offset");
