// Source exposure: mixed (sibling sources; CrashLogger PDB names; community declarations through the included headers; the image's run-time type information; the pinned image listing).
// Code origin: declarations, the bodies named under Adapted bodies, and IsOnSameNavmesh, drafted from the pinned image listing; names as labelled below, layouts checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: StartLoadedPathCompleteState from f4blk_142500000_4_f4.cpp:229; BSPathingLocation::GetNavmesh from f4blk_140760000_a_f4.cpp:236; IsUsingDetailedPath and PathIdleData::operator new from the merged skyrim/ai/movement/MovementAgentPathFollowerStandard_11cee90.h and _11d0d60.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_9_f2.cpp:195 (the class that owns PickPathStartIdle; names)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_5_f4.cpp:545 (the path states and GetCurrentGoalAndRadius; names)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_4_f4.cpp:229 (the state members and StartLoadedPathCompleteState; names)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_a_f4.cpp:236
// MovementAgentPathFollowerStandard, MovementAgent, IMovementPlannerAgent, IPipelineStageInterface, IMovementPathManagerAgent, IMovementQueryPathFollowing, IMovementSetPathFollowing, IMovementPlayIdleResult, IMovementHandlerAgent, IMovementInterface, IMovementState, IMovementParameters, IMovementSelectIdle, IMovementControllerRegisterInterface, IPathFollowerState, PathFollowerStateKeepLastDirection: EXE_RTTI
// MovementAgent::movementState, BSNavmeshInfo, BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, BSPathingGoal, targetPoint, targetAngleTolerance, zDelta, goalRadius, normalizeSpeedAtGoal, BSPathingRequest, goal, BSPathingNode, BSPathingSolution: CRASHLOGGER_PDB(59818@2026.10.24)
// GetNavmesh, Location, CurrentPathingNodes, ComputeDistanceBetweenParameters, FindMinimumTurnRadius, spDefaultParameters, GetSpeed, GetAcceleration, GetDeceleration: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IdleResultMovementData, DynamicAnimationFilename, MovementCorrection, eCorrectionType, PathIdleData, Correction, IdleData, MovementSelectIdleUtils, PickPathStartIdle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// DoGetPathingLocation, DoGetLocation, GetMovementState, GetRadius, DenormalizeSpeed, DenormalizeAcceleration, GetInterface, ObstacleQuery, HasObstacle, GetCurrentGoalAndRadius, arRetGoal, arfRetRadius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PATH_FOLLOWER_STATE, PATH_START, WAITING_FOR_FULL_STOP, PATH_INTERRUPTED, LOADED_PATH_COMPLETE, FOLLOWING_PATH_SECOND_HALF, KeepLastDirectionState, StoppedMovingFunctor, LastMovementEuler, LastPointOnPath, fLastParameter, MyID, pRegisterInterface, Lock, eState, spRequest, spPath, spStoredIdle, pCurrentState, fNextActionParameter, fNextActionSpeed, PathFollowerStateUpdateData, arData, StartLoadedPathCompleteState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// guess: that the calls at 0x1234c40, 0x11da1b0, 0x11d6ac0 and 0x11d6c80 are the sibling functions of these names
// STOP_MOVING_PREFERENCE, Immediate, AtGoal, STOP_MOVING_RESULT, NoChange, Completed, Interrupted, StopMoving, aePreference: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_6_f2.cpp:491 (StopMoving; names)
// Function1246b70, Function11d0ee0, Function11d16a0, Function11cfff0, Function11d1bb0, Function11d2350, IsUsingDetailedPath, Translation, afStartParameter, afGoalParameter, IsOnSameNavmesh, kNoTriangle, direction, speed, endReached, parameters, times, g_*, a_*, unk*, Slot*: GUESS(low); g_selectIdleName3350a30, g_stateName3350a10 and g_avoidanceName3350b38 as in merged units
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSFixedString.h"
#include "../../../bscore/BSIntrusiveRefCounted.h"
#include "../../../bscore/BSReadWriteLock.h"
#include "../../../bscore/BSTArray_3ac6e0.h"
#include "../../../bscore/BSTSmartPointer_194880.h"
#include "../../../bscore/MemoryManager.h"
#include "../../../gamebryo/nimain/NiPoint3_7ab700.h"

class BSNavmeshInfo;
class IMovementSelectIdle;

// The names three parts of a movement controller are asked for by.
extern const BSFixedString g_selectIdleName3350a30;  // rva: 0x3350a30
extern const BSFixedString g_stateName3350a10;       // rva: 0x3350a10
extern const BSFixedString g_avoidanceName3350b38;   // rva: 0x3350b38
// guess: a path that turns within this many actor radii is too tight to start at speed.
extern float g_tightTurnFactor20d3f20;  // rva: 0x20d3f20

// A place in the world and on the navigation mesh.
class BSPathingLocation
{
public:
    BSPathingLocation();   // callee at 0x11b65c0
    ~BSPathingLocation();  // callee at 0x11b6ab0

    const BSNavmeshInfo* GetNavmesh() const { return navMeshInfo; }
    // True for two places on the same part of the mesh, or two that are both off it.
    bool IsOnSameNavmesh(const BSPathingLocation& a_other) const
    {
        return a_other.GetNavmesh() == GetNavmesh() || (a_other.triangle == kNoTriangle && triangle == kNoTriangle);
    }

    static constexpr std::uint16_t kNoTriangle = 0xFFFF;

    NiPoint3       location;          // 00
    std::uint32_t  unk0C;             // 0C
    BSNavmeshInfo* navMeshInfo;       // 10
    void*          navMeshInfoArray;  // 18
    void*          pathingCell;       // 20
    std::uint16_t  triangle;          // 28
    std::uint8_t   flags;             // 2A
    std::uint8_t   clientData;        // 2B
    std::uint32_t  unk2C;             // 2C
};
static_assert(offsetof(BSPathingLocation, triangle) == 0x28, "BSPathingLocation::triangle offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// Where a path is to end.
struct BSPathingGoal
{
    NiPoint3          targetPoint;           // 00
    float             targetAngleTolerance;  // 0C
    BSPathingLocation location;              // 10
    float             zDelta;                // 40
    float             goalRadius;            // 44
    float             normalizeSpeedAtGoal;  // 48
    std::uint32_t     unk4C;                 // 4C
};
static_assert(sizeof(BSPathingGoal) == 0x50, "BSPathingGoal size");

// How fast a mover goes, speeds up and slows down. Partial view: the slots after 03 are left out.
class IMovementParameters : public BSIntrusiveRefCounted
{
public:
    virtual ~IMovementParameters();         // 00
    virtual float GetSpeed() const;         // 01
    virtual float GetAcceleration() const;  // 02
    virtual float GetDeceleration() const;  // 03
};

// A request for a path; the last holder deletes it. Partial view up to the movement parameters.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00

    std::uint64_t              unk10[7];             // 10
    BSPathingGoal              goal;                 // 48
    std::uint64_t              unk98[12];            // 98
    const IMovementParameters* spDefaultParameters;  // F8
};
static_assert(offsetof(BSPathingRequest, goal) == 0x48, "BSPathingRequest::goal offset");
static_assert(offsetof(BSPathingRequest, spDefaultParameters) == 0xF8, "BSPathingRequest::spDefaultParameters offset");

// One step of a path.
struct BSPathingNode
{
    BSPathingLocation Location;    // 00
    std::uint64_t     unk30[0x3];  // 30
};
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

// A path that was found; it counts its owners.
class BSPathingSolution : public BSIntrusiveRefCounted
{
public:
    ~BSPathingSolution();  // callee at 0x11d7300

    float ComputeDistanceBetweenParameters(float afStartParameter, float afGoalParameter) const;  // callee at 0x11d8460
    float FindMinimumTurnRadius(float a_parameter, float a_length) const;                       // callee at 0x11da1b0

    std::uint32_t           unk04;                // 04
    std::uint64_t           unk08[0x11];          // 08
    BSTArray<BSPathingNode> CurrentPathingNodes;  // 90
    std::uint64_t           unkA8;                // A8
};
static_assert(offsetof(BSPathingSolution, CurrentPathingNodes) == 0x90, "BSPathingSolution::CurrentPathingNodes offset");
static_assert(sizeof(BSPathingSolution) == 0xB0, "BSPathingSolution size");

// The movement that an idle animation brings, and the animation's file.
struct IdleResultMovementData
{
    IdleResultMovementData();  // callee at 0x11d25d0

    IdleResultMovementData& operator=(const IdleResultMovementData& a_other);  // callee at 0x11d2950

    NiPoint3      Translation;               // 00
    std::uint32_t unk0C[0x13];               // 0C
    BSFixedString DynamicAnimationFilename;  // 58
    std::uint64_t unk60;                     // 60
};
static_assert(offsetof(IdleResultMovementData, DynamicAnimationFilename) == 0x58, "IdleResultMovementData::DynamicAnimationFilename offset");
static_assert(sizeof(IdleResultMovementData) == 0x68, "IdleResultMovementData size");

// How that movement is changed to end where it should.
struct MovementCorrection
{
    MovementCorrection();   // callee at 0x1218830
    ~MovementCorrection();  // callee at 0x1218890

    MovementCorrection& operator=(const MovementCorrection& a_other);  // callee at 0x1218990

    std::uint32_t eCorrectionType;   // 00
    float         parameters[0x1E];  // 04
    float         times[3];          // 7C
};
static_assert(sizeof(MovementCorrection) == 0x88, "MovementCorrection size");

// An idle that was picked for a path.
struct PathIdleData : public BSIntrusiveRefCounted  // 00
{
    PathIdleData();  // callee at 0x11d26a0

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    MovementCorrection     Correction;  // 04
    std::uint32_t          unk8C;       // 8C
    IdleResultMovementData IdleData;    // 90
};
static_assert(offsetof(PathIdleData, Correction) == 0x4, "PathIdleData::Correction offset");
static_assert(offsetof(PathIdleData, IdleData) == 0x90, "PathIdleData::IdleData offset");
static_assert(sizeof(PathIdleData) == 0xF8, "PathIdleData size");

// What moves: where it is, how large it is and how fast it can go. Partial view up to the radius.
struct IMovementState
{
    virtual ~IMovementState();                                             // 00
    virtual void  Slot01();                                                // 01
    virtual void  DoGetPathingLocation(BSPathingLocation& a_location) const;  // 02
    virtual void  DoGetLocation(NiPoint3& a_location) const;               // 03
    virtual void  Slot04();                                                // 04
    virtual void  Slot05();                                                // 05
    virtual void  Slot06();                                                // 06
    virtual void  Slot07();                                                // 07
    virtual void  Slot08();                                                // 08
    virtual float GetRadius() const;                                       // 09

    float DenormalizeSpeed(float a_speed) const;                // callee at 0x11d6ac0
    float DenormalizeAcceleration(float a_acceleration) const;  // callee at 0x11d6c80
};

// Where the parts of a movement controller find each other.
class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();                // 00
    virtual void  Slot01();                                         // 01
    virtual void  Slot02();                                         // 02
    virtual void* GetInterface(const BSFixedString& a_name) const;  // 03
};

// guess: answers whether something stands in the way.
class ObstacleQuery
{
public:
    virtual ~ObstacleQuery();          // 00
    virtual bool HasObstacle() const;  // 01
};

// Partial view: the slots after the destructor are left out.
class MovementAgent : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementAgent();  // 00

    // What the agent moves.
    const IMovementState& GetMovementState() const { return *movementState; }

    IMovementState* movementState;  // 10
};
static_assert(sizeof(MovementAgent) == 0x18, "MovementAgent size");

struct IMovementInterface
{
    virtual ~IMovementInterface();  // 00
};

struct IPipelineStageInterface
{
    virtual ~IPipelineStageInterface();  // 00
};

struct IMovementPlannerAgent : public IPipelineStageInterface {};
struct IMovementPathManagerAgent : public IPipelineStageInterface {};
struct IMovementHandlerAgent : public IPipelineStageInterface {};

// Answers questions about the path being followed. Later slots are not declared.
class IMovementQueryPathFollowing : public IMovementInterface
{
public:
    virtual void Slot01();                                                                     // 01
    virtual void Slot02();                                                                     // 02
    virtual void Slot03();                                                                     // 03
    virtual void Slot04();                                                                     // 04
    virtual bool GetCurrentGoalAndRadius(NiPoint3& arRetGoal, float& arfRetRadius) const = 0;  // 05
};

class IMovementSetPathFollowing : public IMovementInterface
{
public:
    // Whether to stop where the mover is, or to go on to the goal.
    enum STOP_MOVING_PREFERENCE : std::uint32_t
    {
        Immediate,
        AtGoal
    };
    enum STOP_MOVING_RESULT : std::uint32_t
    {
        NoChange,
        Completed,
        Interrupted
    };

    virtual STOP_MOVING_RESULT StopMoving(STOP_MOVING_PREFERENCE aePreference) = 0;  // 01
};

class IMovementPlayIdleResult
{
public:
    virtual ~IMovementPlayIdleResult();  // 00
};

// One way of moving that a follower can be in.
class IPathFollowerState
{
public:
    virtual ~IPathFollowerState();  // 00
};

struct PathFollowerStateUpdateData;

// Goes on in one direction until it is told to stop.
class PathFollowerStateKeepLastDirection : public IPathFollowerState
{
public:
    void Function1246b70(const PathFollowerStateUpdateData& a_data, const NiPoint3& a_direction, float a_speed, void* a_endReached);  // callee at 0x1246b70

    NiPoint3 direction;   // 08
    float    speed;       // 14
    void*    endReached;  // 18
};
static_assert(sizeof(PathFollowerStateKeepLastDirection) == 0x20, "PathFollowerStateKeepLastDirection size");

// Makes an actor follow a path. Partial view up to the speed at the next action.
class MovementAgentPathFollowerStandard :
    public MovementAgent,                // 000
    public IMovementPlannerAgent,        // 018
    public IMovementPathManagerAgent,    // 020
    public IMovementQueryPathFollowing,  // 028
    public IMovementSetPathFollowing,    // 030
    public IMovementPlayIdleResult,      // 038
    public IMovementHandlerAgent         // 040
{
public:
    enum PATH_FOLLOWER_STATE : std::uint32_t
    {
        PATH_START = 1,
        WAITING_FOR_FULL_STOP = 8,
        PATH_INTERRUPTED = 9,
        LOADED_PATH_COMPLETE = 10,
        FOLLOWING_PATH_SECOND_HALF = 13
    };

    bool               GetCurrentGoalAndRadius(NiPoint3& arRetGoal, float& arfRetRadius) const override;  // 05 of IMovementQueryPathFollowing
    STOP_MOVING_RESULT StopMoving(STOP_MOVING_PREFERENCE aePreference) override;                          // 01 of IMovementSetPathFollowing, compared: 0x11cf510

    bool Function11d0ee0();  // compared: 0x11d0ee0

    // True in the states that follow a path, once it has nodes.
    bool IsUsingDetailedPath() const
    {
        return ((eState >= PATH_START && eState <= WAITING_FOR_FULL_STOP) || eState == FOLLOWING_PATH_SECOND_HALF) && spPath && spPath->CurrentPathingNodes.size != 0;
    }

    // Goes on in the last direction until the mover has stopped.
    void StartLoadedPathCompleteState(const PathFollowerStateUpdateData& arData)
    {
        KeepLastDirectionState.Function1246b70(arData, LastMovementEuler, Function11d1bb0(), &StoppedMovingFunctor);
        eState = LOADED_PATH_COMPLETE;
        pCurrentState = &KeepLastDirectionState;
    }

    bool  Function11d16a0();  // callee at 0x11d16a0
    void  Function11cfff0();  // callee at 0x11cfff0
    float Function11d1bb0();  // callee at 0x11d1bb0
    void  Function11d2350();  // callee at 0x11d2350

    std::uint64_t                         unk048[0xB];           // 048
    PathFollowerStateKeepLastDirection    KeepLastDirectionState;  // 0A0
    std::uint64_t                         unk0C0[4];             // 0C0
    void*                                 StoppedMovingFunctor;  // 0E0
    NiPoint3                              LastMovementEuler;     // 0E8
    NiPoint3                              LastPointOnPath;       // 0F4
    float                                 fLastParameter;        // 100
    std::uint32_t                         MyID;                  // 104
    IMovementControllerRegisterInterface* pRegisterInterface;    // 108
    BSReadWriteLock                       Lock;                  // 110
    PATH_FOLLOWER_STATE                   eState;                // 118
    std::uint32_t                         unk11C;                // 11C
    BSTSmartPointer<BSPathingRequest>     spRequest;             // 120
    BSTSmartPointer<BSPathingSolution>    spPath;                // 128
    BSTSmartPointer<PathIdleData>         spStoredIdle;          // 130
    std::uint64_t                         unk138[2];             // 138
    IPathFollowerState*                   pCurrentState;         // 148
    std::uint32_t                         unk150;                // 150
    float                                 fNextActionParameter;  // 154
    float                                 fNextActionSpeed;      // 158
};
static_assert(offsetof(MovementAgentPathFollowerStandard, KeepLastDirectionState) == 0xA0, "MovementAgentPathFollowerStandard::KeepLastDirectionState offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, fLastParameter) == 0x100, "MovementAgentPathFollowerStandard::fLastParameter offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, spStoredIdle) == 0x130, "MovementAgentPathFollowerStandard::spStoredIdle offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, pCurrentState) == 0x148, "MovementAgentPathFollowerStandard::pCurrentState offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, fNextActionSpeed) == 0x158, "MovementAgentPathFollowerStandard::fNextActionSpeed offset");

namespace MovementSelectIdleUtils
{
    // Picks an idle to start along a path with, and works out how to bend it to the path.
    bool PickPathStartIdle(const IMovementState& a_state, IMovementSelectIdle& a_selectIdle, const IMovementQueryPathFollowing& a_pathFollowing, float a_desiredSpeed, float a_deceleration, float a_distanceToGoal, float a_speedAtGoal,
        IdleResultMovementData& a_result, MovementCorrection& a_correction);  // callee at 0x1234c40
}
