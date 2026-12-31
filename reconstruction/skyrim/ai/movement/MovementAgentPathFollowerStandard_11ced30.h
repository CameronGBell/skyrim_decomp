// Source exposure: mixed (community headers; the pinned image listing; the executable's run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerStandard, MovementAgent, IMovementPlannerAgent, IMovementPathManagerAgent, IMovementQueryPathFollowing: EXE_RTTI
// IMovementQueryPathFollowing::Function11ced30: GUESS(low)
// BSReadWriteLock, BSReadLockGuard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included bscore/BSReadWriteLock.h
// MovementAgent::movementState: CRASHLOGGER_PDB(59818@2026.10.24)
// Point3, x, y, z, IMovementState, IMovementState::GetValue, PathData, PathData::unkA0, PathData::Function11d9050, PathData::Function11d9020, PathData::Steer, lockE8, unkD8, unkF0, unk100, a_from, a_speed, a_goal, a_context, noVertical: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSReadWriteLock.h"

struct Point3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point3) == 0x0C, "Point3 size");

// The movement state of the owning agent; only the slot this function reads is named.
class IMovementState
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual std::uint32_t GetValue();  // slot 17
};

// The followed path. It sits in the owning agent; only the members this function reads are named.
class PathData
{
public:
    void Function11d9050(void* a_from, float a_parameter, void* a_speed, void* a_goal);  // callee at 0x11d9050
    void Function11d9020(void* a_from, float a_parameter, void* a_speed, void* a_goal);  // callee at 0x11d9020
    bool Steer(const Point3& a_offset, float a_speed, const Point3& a_goal, void* a_context);  // callee at 0x1246250

    std::uint8_t unk000[0xA0];  // 000
    std::uint32_t unkA0;        // 0A0
};
static_assert(offsetof(PathData, unkA0) == 0xA0, "PathData::unkA0 offset");

// The agent base, up to the first interface subobject.
class MovementAgent
{
public:
    virtual ~MovementAgent();  // 00

    std::uint32_t   refCount;       // 08
    std::uint32_t   unk0C;          // 0C
    IMovementState* movementState;  // 10
};
static_assert(sizeof(MovementAgent) == 0x18, "MovementAgent size");
static_assert(offsetof(MovementAgent, movementState) == 0x10, "MovementAgent::movementState offset");

// The two bases before the query interface; only their place in the object is used.
class IMovementPlannerAgent
{
public:
    virtual ~IMovementPlannerAgent();
};

class IMovementPathManagerAgent
{
public:
    virtual ~IMovementPathManagerAgent();
};

// The query-path interface subobject at +0x28 of the agent, through which the function is reached.
class IMovementQueryPathFollowing
{
public:
    bool Function11ced30(const Point3* a_from, float* a_speed, const Point3* a_goal, void* a_context);

    std::uint8_t unk00[0xD8];     // 000
    float unkD8;                  // 0D8
    std::uint8_t unkDC[0x0C];     // 0DC
    BSReadWriteLock lockE8;       // 0E8
    std::uint32_t unkF0;          // 0F0
    std::uint8_t unkF4[0x0C];     // 0F4
    PathData* unk100;             // 100
};
static_assert(offsetof(IMovementQueryPathFollowing, unkD8) == 0xD8, "unkD8 offset");
static_assert(offsetof(IMovementQueryPathFollowing, lockE8) == 0xE8, "lock offset");
static_assert(offsetof(IMovementQueryPathFollowing, unkF0) == 0xF0, "state offset");
static_assert(offsetof(IMovementQueryPathFollowing, unk100) == 0x100, "path offset");

class MovementAgentPathFollowerStandard : public MovementAgent, public IMovementPlannerAgent, public IMovementPathManagerAgent, public IMovementQueryPathFollowing {};
static_assert(offsetof(MovementAgentPathFollowerStandard, unkD8) == 0x100, "the query interface sits at 0x28");
