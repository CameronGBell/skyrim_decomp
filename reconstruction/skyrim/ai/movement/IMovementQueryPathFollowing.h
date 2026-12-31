// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IMovementQueryPathFollowing, IMovementPlannerAgent, IMovementPathManagerAgent, IMovementQueryFlight, IMovementSetPathFollowing: EXE_RTTI
// BSIntrusiveRefCounted: EXE_RTTI; through bscore/BSIntrusiveRefCounted.h
// MovementAgent, movementState, IMovementState: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; a partial view, only the destructor slot is declared
// refCounted, Unk_01, Unk_02, Unk_03, Slot00: GUESS(low)
// The bases of the path follower agents, in the order and at the offsets of the agents' type information. The interfaces' own bases are left out.
#pragma once

#include <cstdint>
#include "../../../bscore/BSIntrusiveRefCounted.h"

class IMovementState;

class MovementAgent
{
public:
    virtual ~MovementAgent();  // 00

    BSIntrusiveRefCounted refCounted;     // 08
    IMovementState*       movementState;  // 10
};
static_assert(sizeof(MovementAgent) == 0x18, "MovementAgent size");

struct IMovementPlannerAgent
{
    virtual void Slot00();
};

struct IMovementPathManagerAgent
{
    virtual void Slot00();
};

// Answers questions about the path being followed. Later slots are not declared.
class IMovementQueryPathFollowing
{
public:
    virtual ~IMovementQueryPathFollowing();  // 00
    virtual void Unk_01();                   // 01
    virtual bool Unk_02();                   // 02
    virtual bool Unk_03();                   // 03
};

class IMovementQueryFlight
{
public:
    virtual ~IMovementQueryFlight();  // 00
};

class IMovementSetPathFollowing
{
public:
    virtual ~IMovementSetPathFollowing();  // 00
};
