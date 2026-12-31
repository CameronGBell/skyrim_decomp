// Source exposure: mixed (the Fallout 4 sibling decompilation; the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations and sibling names through the included headers and the merged partial views).
// Code origin: adapted from the cited sibling file and checked against the pinned image listing
// The adapted body of MovementAgentPathFollowerStandard::Func12_1410BD520 (LoadGame there): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_7_f4.cpp:233
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerStandard::Func12_1410BD520: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementAgentPathFollowerStandard, MovementAgent, IMovementPlannerAgent, IMovementPathManagerAgent, IMovementQueryPathFollowing, IMovementSetPathFollowing, IMovementHandlerAgent: EXE_RTTI; partial views
// PathFollowerStatePlayIdle, PathFollowerStateTurnToAngle, PathFollowerStateFollowPathToParameter, PathFollowerStateKeepLastDirection, CheckParameterReachedFunctor, CheckGoalReachedFunctor, CheckStoppedMovingFunctor, ICheckEndReachedFunctorMapper, CheckEndReachedFunctorMapper: EXE_RTTI
// BSPathingStreamRead, IPathFollowerState, ICheckEndReachedFunctor: STANDIN EXE_RTTI; partial views, only the slots up to the last one called
// ReadFloat, ReadRequest, ReadSolution, ReadIdleResult, PATH_FOLLOWER_STATE and its values (PLAYING_START_IDLE there is kPlayingStartIdle here, and so on): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ReadInt, Read, Slot00, Slot01, Slot02, Slot03, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C: GUESS(low)
// eState, activeState, spRequest, spPath, turnToAngle, previousPosition, previousMotion, pathIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged partial views of the follower
// a_stream, a_mapper, a_value, a_pointer, a_first, a_second, a_third, functors, playIdle, followPath, keepLastDirection, parameterCheck, goalCheck, stoppedCheck, direction, motion, pending: GUESS(low); as in the merged partial views of the follower where it has them
// PathFollowerStatePlayIdle::spIdleData, PathFollowerStatePlayIdle::eState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged MovementAgentPathFollowerStandard_11cca00.h
// type, point, angle, tolerance, speed, endReached: GUESS(low); as in the merged views of the three other states
// unk08, unk0C, unk10, unk14, unk104, unk130, unk150: GUESS(low)
// BSPathingRequest, BSPathingSolution, IMovementPlayIdleResult: EXE_RTTI STANDIN; partial views. skyrim_shared/pathfinding/PathingObjectPointer.h declares them too, but its array header cannot be included with bscore/BSScrapArray.h
// BSPathingSolution::IsValid, IncRef, DecRef: GUESS(low); IsValid as in the merged headers
// NiPoint3: from gamebryo/nimain/NiPoint3_f23b90.h, labelled there
// BSScrapArray, BSTSmartPointer, BSIntrusiveRefCounted: from bscore/BSScrapArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "MovementAgent.h"

class BSPathingRequest;

// The path a search found. Partial view.
class BSPathingSolution : public BSIntrusiveRefCounted
{
public:
    bool IsValid() const;  // callee at 0x11d7a50
};

// Told how an idle a mover asked for went. It counts its references itself.
class IMovementPlayIdleResult
{
public:
    virtual ~IMovementPlayIdleResult();  // 00
    virtual void Slot01();               // 01
    virtual void IncRef();               // 02
    virtual std::uint32_t DecRef();      // 03
};

struct ICheckEndReachedFunctorMapper
{
    virtual ~ICheckEndReachedFunctorMapper();  // callee at 0x12456c0
};

struct ICheckEndReachedFunctor;

// Gathers the end checks of the follower, so that a state can name one of them in a save.
struct CheckEndReachedFunctorMapper : public ICheckEndReachedFunctorMapper
{
    CheckEndReachedFunctorMapper(ICheckEndReachedFunctor* a_first, ICheckEndReachedFunctor* a_second, ICheckEndReachedFunctor* a_third);  // callee at 0x11d2490
    // Gives the list of checks back.
    ~CheckEndReachedFunctorMapper() override {}

    BSScrapArray<ICheckEndReachedFunctor*> functors;  // 08
};
static_assert(sizeof(CheckEndReachedFunctorMapper) == 0x28, "CheckEndReachedFunctorMapper size");

// Reads path data back from a save.
class BSPathingStreamRead
{
public:
    virtual bool Slot00() = 0;                                          // 00
    virtual bool ReadFloat(float& a_value) = 0;                         // 01
    virtual bool Slot02() = 0;                                          // 02
    virtual bool Slot03() = 0;                                          // 03
    virtual bool ReadInt(std::int32_t& a_value) = 0;                    // 04
    virtual bool Slot05() = 0;                                          // 05
    virtual bool Slot06() = 0;                                          // 06
    virtual bool Slot07() = 0;                                          // 07
    virtual bool Slot08() = 0;                                          // 08
    virtual bool Slot09() = 0;                                          // 09
    virtual bool Slot0A() = 0;                                          // 0A
    virtual bool Slot0B() = 0;                                          // 0B
    virtual bool Slot0C() = 0;                                          // 0C
    virtual bool ReadRequest(BSTSmartPointer<BSPathingRequest>& a_pointer) = 0;     // 0D
    virtual bool ReadSolution(BSTSmartPointer<BSPathingSolution>& a_pointer) = 0;   // 0E
    virtual bool ReadIdleResult(BSTSmartPointer<IMovementPlayIdleResult>& a_pointer) = 0;  // 0F
};

class IPathFollowerState
{
public:
    virtual ~IPathFollowerState();                                                         // 00
    virtual void Slot01();                                                                 // 01
    virtual void Slot02();                                                                 // 02
    virtual void Read(BSPathingStreamRead& a_stream, CheckEndReachedFunctorMapper& a_mapper);  // 03
};

// Tells a state of the follower when it has gone far enough.
struct ICheckEndReachedFunctor
{
    virtual ~ICheckEndReachedFunctor();                // 00
    virtual void Slot01();                             // 01
    virtual void Slot02();                             // 02
    virtual void Read(BSPathingStreamRead& a_stream);  // 03
};

class PathFollowerStatePlayIdle : public IPathFollowerState
{
public:
    void Read(BSPathingStreamRead& a_stream, CheckEndReachedFunctorMapper& a_mapper) override;  // 03, the body at 0x1245ba0

    void*         spIdleData;  // 08
    std::uint32_t eState;      // 10
};

class PathFollowerStateTurnToAngle : public IPathFollowerState
{
public:
    void Read(BSPathingStreamRead& a_stream, CheckEndReachedFunctorMapper& a_mapper) override;  // 03, the body at 0x1246aa0

    std::uint32_t type;       // 08
    NiPoint3      point;      // 0C
    float         angle;      // 18
    float         tolerance;  // 1C
};

class PathFollowerStateFollowPathToParameter : public IPathFollowerState
{
public:
    void Read(BSPathingStreamRead& a_stream, CheckEndReachedFunctorMapper& a_mapper) override;  // 03, the body at 0x1246150

    float                    unk08;       // 08
    float                    unk0C;       // 0C
    float                    unk10;       // 10
    std::uint32_t            unk14;       // 14
    ICheckEndReachedFunctor* endReached;  // 18
};

class PathFollowerStateKeepLastDirection : public IPathFollowerState
{
public:
    void Read(BSPathingStreamRead& a_stream, CheckEndReachedFunctorMapper& a_mapper) override;  // 03, the body at 0x1246d00

    NiPoint3                 direction;   // 08
    float                    speed;       // 14
    ICheckEndReachedFunctor* endReached;  // 18
};

struct CheckParameterReachedFunctor : public ICheckEndReachedFunctor
{
    void Read(BSPathingStreamRead& a_stream) override;  // 03, the body at 0x11cc850

    std::uint64_t unk08;  // 08
};

struct CheckGoalReachedFunctor : public ICheckEndReachedFunctor
{
    void Read(BSPathingStreamRead& a_stream) override;  // 03, the body at 0x11cc960

    std::uint64_t unk08;  // 08
};

struct CheckStoppedMovingFunctor : public ICheckEndReachedFunctor
{
    void Read(BSPathingStreamRead& a_stream) override;  // 03, the body at 0x12456b0
};

// The other bases of the follower, as the run-time type information lists them.
struct IMovementPlannerAgent
{
    virtual ~IMovementPlannerAgent();  // 00
};

struct IMovementPathManagerAgent
{
    virtual ~IMovementPathManagerAgent();  // 00
    virtual void Slot01();                 // 01
    virtual void Slot02();                 // 02
    virtual void Slot03();                 // 03
    virtual void Slot04();                 // 04
    virtual void Slot05();                 // 05
    virtual void Slot06();                 // 06
};

struct IMovementQueryPathFollowing
{
    virtual ~IMovementQueryPathFollowing();  // 00
};

struct IMovementSetPathFollowing
{
    virtual ~IMovementSetPathFollowing();  // 00
};

struct IMovementHandlerAgent
{
    virtual ~IMovementHandlerAgent();  // 00
};

// The agent that walks an actor along its path.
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
    enum class PATH_FOLLOWER_STATE : std::int32_t
    {
        kPlayingStartIdle = 2,
        kRotateBeforeMoving = 3,
        kFollowingPathFirstHalf = 4,
        kPlayingEndIdle = 6,
        kRotateAfterMoving = 7,
        kWaitingForFullStop = 8,
        kPathInterrupted = 9,
        kLoadedPathComplete = 10,
        kWaitingForPathUpdate = 11,
        kPathComplete = 12,
        kFollowingPathSecondHalf = 13
    };

    // Reads the follower back from a save and picks the state it was in.
    void Func12_1410BD520(BSPathingStreamRead& a_stream);  // compared: 0x11cfab0

    PathFollowerStatePlayIdle              playIdle;           // 48
    PathFollowerStateTurnToAngle           turnToAngle;        // 60
    PathFollowerStateFollowPathToParameter followPath;         // 80
    PathFollowerStateKeepLastDirection     keepLastDirection;  // A0
    CheckParameterReachedFunctor           parameterCheck;     // C0
    CheckGoalReachedFunctor                goalCheck;          // D0
    CheckStoppedMovingFunctor              stoppedCheck;       // E0
    NiPoint3                               previousPosition;   // E8
    NiPoint3                               direction;          // F4
    float                                  motion;             // 100
    std::uint32_t                          unk104[5];          // 104
    PATH_FOLLOWER_STATE                    eState;             // 118
    BSTSmartPointer<BSPathingRequest>      spRequest;          // 120
    BSTSmartPointer<BSPathingSolution>     spPath;             // 128
    std::uint64_t                          unk130[3];          // 130
    IPathFollowerState*                    activeState;        // 148
    float                                  unk150;             // 150
    float                                  previousMotion[2];  // 154
    std::int32_t                           pathIndex;          // 15C
    std::uint32_t                          pending;            // 160
};
static_assert(sizeof(PathFollowerStatePlayIdle) == 0x18, "PathFollowerStatePlayIdle size");
static_assert(sizeof(PathFollowerStateTurnToAngle) == 0x20, "PathFollowerStateTurnToAngle size");
static_assert(sizeof(PathFollowerStateFollowPathToParameter) == 0x20, "PathFollowerStateFollowPathToParameter size");
static_assert(sizeof(PathFollowerStateKeepLastDirection) == 0x20, "PathFollowerStateKeepLastDirection size");
static_assert(offsetof(MovementAgentPathFollowerStandard, playIdle) == 0x48, "MovementAgentPathFollowerStandard::playIdle offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, previousPosition) == 0xE8, "MovementAgentPathFollowerStandard::previousPosition offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, eState) == 0x118, "MovementAgentPathFollowerStandard::eState offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, activeState) == 0x148, "MovementAgentPathFollowerStandard::activeState offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, pending) == 0x160, "MovementAgentPathFollowerStandard::pending offset");
