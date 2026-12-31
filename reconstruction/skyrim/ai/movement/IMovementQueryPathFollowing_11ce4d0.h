// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing, CommonLibSSE-NG declarations and CrashLogger PDB declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMovementQueryPathFollowing, MovementAgentPathFollowerStandard: CRASHLOGGER_PDB(59818@2026.10.24)
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// BSReadLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// Function11ce4d0, unk00, unkE8, unkF0: GUESS(low)
// 0x11ce4d0 MovementAgentPathFollowerStandard::Function11ce4d0
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../../bscore/BSReadWriteLock.h"

class IMovementQueryPathFollowing
{
};

class MovementAgentPathFollowerStandard : public IMovementQueryPathFollowing
{
public:
    bool Function11ce4d0();

    std::uint8_t unk00[0xE8];
    BSReadWriteLock unkE8;
    std::uint32_t unkF0;
};

static_assert(offsetof(MovementAgentPathFollowerStandard, unkE8) == 0xE8, "unkE8 offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, unkF0) == 0xF0, "unkF0 offset");
