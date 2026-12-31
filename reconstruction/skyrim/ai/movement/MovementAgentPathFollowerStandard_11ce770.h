// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing; and through BSPathingSolution_8ded50.h and BSReadWriteLock.h, sibling sources).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerStandard, MovementAgent, IMovementPlannerAgent, IMovementPathManagerAgent, IMovementQueryPathFollowing, IMovementSetPathFollowing, IMovementPlayIdleResult, IMovementHandlerAgent: EXE_RTTI STANDIN; partial views, the bases at the offsets the type information gives
// MovementAgent::movementState: CRASHLOGGER_PDB(59818@2026.10.24)
// IMovementState: EXE_RTTI; only named here
// PATH_FOLLOWER_STATE, eState, currentParameter, path: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names only, as in the merged skyrim/ai/movement/MovementAgentPathFollowerStandard_11d8460.h, which cannot stand beside the path header used here
// kPathStart, kWaitingForFullStop, kFollowingPathSecondHalf: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); state names from the same merged header
// Function11ce770, Function11cf220: GUESS(low); slots 08 and 12 of the class's virtual table for the base at 28
// request, currentNodeIndex, lock, refCount, Unk_*, unk*, a_action, a_parameter, a_location: GUESS(low)
// BSPathingNode, BSPathingLocation, BSPathingSolution, BSPathingRequest, MovementMessage, BSTSmartPointer: from skyrim_shared/pathfinding/BSPathingSolution_8ded50.h; BSReadWriteLock, BSReadLockGuard: from bscore/BSReadWriteLock.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "skyrim_shared/pathfinding/BSPathingSolution_8ded50.h"

struct IMovementState;

// Partial view: the slots after the destructor are left out.
class MovementAgent
{
public:
    virtual ~MovementAgent();  // 00

    std::uint32_t   refCount;       // 08
    std::uint32_t   unk0C;          // 0C
    IMovementState* movementState;  // 10
};
static_assert(sizeof(MovementAgent) == 0x18, "MovementAgent size");

struct IMovementPlannerAgent
{
    virtual ~IMovementPlannerAgent();  // 00
};

struct IMovementPathManagerAgent
{
    virtual ~IMovementPathManagerAgent();  // 00
};

// Answers questions about the path being followed. The slots are those of the follower's virtual table for this base.
class IMovementQueryPathFollowing
{
public:
    virtual ~IMovementQueryPathFollowing();  // 00
    virtual void Unk_01();                   // 01
    virtual void Unk_02();                   // 02
    virtual void Unk_03();                   // 03
    virtual void Unk_04();                   // 04
    virtual void Unk_05();                   // 05
    virtual void Unk_06();                   // 06
    virtual void Unk_07();                   // 07
    virtual bool Function11ce770() const;    // 08
    virtual void Unk_09();                   // 09
    virtual void Unk_0A();                   // 0A
    virtual void Unk_0B();                   // 0B
    virtual void Unk_0C();                   // 0C
    virtual void Unk_0D();                   // 0D
    virtual void Unk_0E();                   // 0E
    virtual void Unk_0F();                   // 0F
    virtual void Unk_10();                   // 10
    virtual void Unk_11();                   // 11
    virtual bool Function11cf220(BSTSmartPointer<MovementMessage>& a_action, float& a_parameter, BSPathingLocation& a_location) const;  // 12
    virtual void Unk_13();                   // 13
    virtual void Unk_14();                   // 14
};

class IMovementSetPathFollowing
{
public:
    virtual ~IMovementSetPathFollowing();  // 00
};

class IMovementPlayIdleResult
{
public:
    virtual ~IMovementPlayIdleResult();  // 00
};

struct IMovementHandlerAgent
{
    virtual ~IMovementHandlerAgent();  // 00
};

// Makes an actor follow a path.
class MovementAgentPathFollowerStandard :
    public MovementAgent,                // 00
    public IMovementPlannerAgent,        // 18
    public IMovementPathManagerAgent,    // 20
    public IMovementQueryPathFollowing,  // 28
    public IMovementSetPathFollowing,    // 30
    public IMovementPlayIdleResult,      // 38
    public IMovementHandlerAgent         // 40
{
public:
    // Only the states the functions below test.
    enum class PATH_FOLLOWER_STATE : std::uint32_t
    {
        kPathStart = 1,
        kWaitingForFullStop = 8,
        kFollowingPathSecondHalf = 13
    };

    // guess: whether the path stops short of its goal, or is asked for in a way that expects so.
    bool Function11ce770() const override;  // 08, compared: 0x11ce770
    // Gives the action of the node being walked to, its number as a path parameter, and its place.
    bool Function11cf220(BSTSmartPointer<MovementMessage>& a_action, float& a_parameter, BSPathingLocation& a_location) const override;  // 12, compared: 0x11cf220

    std::uint64_t           unk48[23];         // 048
    float                   currentParameter;  // 100
    std::uint32_t           unk104[3];         // 104
    mutable BSReadWriteLock lock;              // 110
    PATH_FOLLOWER_STATE     eState;            // 118
    std::uint32_t           unk11C;            // 11C
    BSPathingRequest*       request;           // 120
    BSPathingSolution*      path;              // 128
    std::uint32_t           unk130[11];        // 130
    std::uint32_t           currentNodeIndex;  // 15C
    std::uint64_t           unk160;            // 160
};
static_assert(offsetof(MovementAgentPathFollowerStandard, currentParameter) == 0x100, "currentParameter offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, lock) == 0x110, "lock offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, eState) == 0x118, "eState offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, request) == 0x120, "request offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, path) == 0x128, "path offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, currentNodeIndex) == 0x15C, "currentNodeIndex offset");
static_assert(sizeof(MovementAgentPathFollowerStandard) == 0x168, "MovementAgentPathFollowerStandard size");
