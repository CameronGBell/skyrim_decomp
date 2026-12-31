// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMovementQueryPathFollowing, MovementAgentPathFollowerStandard, MovementAgent: GUESS(low); the function's this is the interface subobject at +0x28 of the agent, read from the listing
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// BSReadLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// lock, unkF0, unkF4, unkF8, unk100, unk128, flags, nodeCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../../bscore/BSReadWriteLock.h"

// The first 0x28 bytes of the agent: the bases before the query interface.
class MovementAgent
{
public:
    std::uint8_t unk00[0x28];
};
static_assert(sizeof(MovementAgent) == 0x28, "the size before the query interface");

struct PathTarget
{
    std::uint8_t unk00[0x83];
    std::uint8_t flags;  // 83
};

struct PathData
{
    std::uint8_t  unk00[0xA0];
    std::uint32_t nodeCount;  // A0
};

class IMovementQueryPathFollowing
{
public:
    bool Function11cf000(float* a_out);

    std::uint8_t     unk00[0xE8];
    BSReadWriteLock  lock;    // E8
    std::uint32_t    unkF0;   // F0
    std::uint32_t    unkF4;   // F4
    PathTarget*      unkF8;   // F8
    PathData*        unk100;  // 100
    std::uint8_t     unk108[0x20];
    float            unk128;  // 128
};
static_assert(offsetof(IMovementQueryPathFollowing, lock) == 0xE8, "lock offset");
static_assert(offsetof(IMovementQueryPathFollowing, unkF8) == 0xF8, "unkF8 offset");
static_assert(offsetof(IMovementQueryPathFollowing, unk100) == 0x100, "unk100 offset");
static_assert(offsetof(IMovementQueryPathFollowing, unk128) == 0x128, "unk128 offset");

class MovementAgentPathFollowerStandard : public MovementAgent, public IMovementQueryPathFollowing
{
public:
    bool sub_1410BFC60(float a_arg, float* a_out);
};
