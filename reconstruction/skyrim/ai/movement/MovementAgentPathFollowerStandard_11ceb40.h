// Source exposure: mixed (community headers; compared functions from the pinned image; CrashLogger PDB names).
// Code origin: original; the listing, CommonLibSSE-NG declarations and CrashLogger PDB declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMovementQueryPathFollowing, MovementAgentPathFollowerStandard: CRASHLOGGER_PDB(59818@2026.10.24)
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// BSReadLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// PathData11ceb40, Helper11ceb40, Function11ceb40, kStepSeed11ceb40, kStepScale11ceb40, unk00, unkA0, unkD8, unkE8, unkF0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../../bscore/BSReadWriteLock.h"

// Path data whose flag at 0xA0 gates the step call.
struct PathData11ceb40
{
    std::uint8_t unk00[0xA0];
    std::int32_t unkA0;
};

class IMovementQueryPathFollowing
{
};

class MovementAgentPathFollowerStandard : public IMovementQueryPathFollowing
{
public:
    bool Function11ceb40(float a_speed, void* a_arg3);

    std::uint8_t unk00[0xD8];
    float unkD8;
    std::uint8_t unkDC[0x0C];
    BSReadWriteLock unkE8;
    std::uint32_t unkF0;
    std::uint32_t unkF4;
    std::uint8_t unkF8[0x8];
    PathData11ceb40* unk100;
};

// Out of unit: the path-step driver, given the follower's data, its cached scale, the caller's speed,
// a flag, a float output slot and that context again, plus one more float constant; answers whether
// it stepped.
bool Helper11ceb40(PathData11ceb40* a_data, float a_scale, float a_speed, bool a_flag,
                   float* a_out, void* a_arg3, float a_extra);

// Module-level float constants the body loads from the image rather than embedding as immediates.
extern const float kStepSeed11ceb40;
extern const float kStepScale11ceb40;

static_assert(offsetof(MovementAgentPathFollowerStandard, unkD8) == 0xD8, "unkD8 offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, unkE8) == 0xE8, "unkE8 offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, unkF0) == 0xF0, "unkF0 offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, unk100) == 0x100, "unk100 offset");
static_assert(offsetof(PathData11ceb40, unkA0) == 0xA0, "unkA0 offset");
