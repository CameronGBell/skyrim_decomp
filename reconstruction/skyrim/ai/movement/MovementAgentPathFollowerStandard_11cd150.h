// Source exposure: mixed (the pinned image listing; the image's run-time type information and setting names; sibling sources; CrashLogger PDB names; community declarations; merged neighbour units).
// Code origin: declarations, and inline bodies adapted from the cited sibling bodies and merged units, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_4_f4.cpp:200
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_5_f4.cpp:502
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_9_f2.cpp:195
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_8_f2.cpp:149
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_3_f2.cpp:452 (PathFollowerStateUpdateData; names)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_6_o2.cpp:289 (GetStoppingPoint; names)
// Adapted bodies: SetState, HasActionNodeBeforeEnd, PlayActionAtLastNode and the Start functions with a body after f4blk_142500000_4_f4.cpp of the sibling; PickPathStartIdle after f4blk_142500000_9_f2.cpp; StartRotateTowardsPathState and the constructor of BSPathingFaceTarget after f4blk_142500000_8_f2.cpp; PathIdleData::operator new after the merged MovementAgentPathFollowerStandard_11d0ee0.h; EndIdleIsValid after the draft drafts/sse-steam-1-7-104/11d11e0.cpp of this project, which has another name for it
// MovementAgentPathFollowerStandard, MovementAgent, IMovementPlannerAgent, IMovementPathManagerAgent, IMovementQueryPathFollowing, IMovementSetPathFollowing, IMovementPlayIdleResult, IMovementHandlerAgent, IMovementState, IMovementSelectIdle, IMovementControllerRegisterInterface: EXE_RTTI STANDIN; partial views, other units declare other parts
// IPathFollowerState, PathFollowerStateTurnToAngle, PathFollowerStateFollowPathToParameter, PathFollowerStateKeepLastDirection, ICheckEndReachedFunctor, CheckParameterReachedFunctor, CheckGoalReachedFunctor, CheckStoppedMovingFunctor: EXE_RTTI STANDIN; partial views
// MovementAgent::movementState, BSNavmeshInfo, BSPathingLocation, BSPathingLocation::location, BSPathingLocation::navMeshInfo, BSPathingLocation::navMeshInfoArray, BSPathingLocation::pathingCell, BSPathingLocation::triangle, BSPathingLocation::flags, BSPathingLocation::clientData, BSPathingGoal, BSPathingGoal::targetPoint, BSPathingGoal::targetAngleTolerance, BSPathingGoal::location, BSPathingGoal::zDelta, BSPathingGoal::goalRadius, BSPathingGoal::normalizeSpeedAtGoal, BSPathingRequest, BSPathingRequest::goal, BSPathingNode, BSPathingNode::location, BSPathingNode::actionAtNode, BSPathingNode::tangent, MovementMessage, BSPathingSolution::currentPathingNodes, BSPathingSolution, BSPathingSolution::firstLoadedVirtualNodeIndex, BSPathingSolution::lastLoadedVirtualNodeIndex, BSPathingSolution::bIncompletePath, BSPathingSolution::bRequestGoalUnused: CRASHLOGGER_PDB(59818@2026.10.24); as in merged units
// BSPathingSolution::ComputeLocationFromParameter, BSPathingRequest::GetActorRadius, IdleResultMovementData, DynamicAnimationFilename, MovementCorrection, eCorrectionType, PathIdleData, Correction, IdleData, GetInterface, MovementSelectIdleUtils, MovementSelectIdleUtils::PickPathStartIdle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in merged units
// MovementPlannerUpdateDataSmallDelta, MovementPlannerAgentReturnDataSmallDelta, fTranslationWeight, TranslationAngle, UpdateSmallDelta, arUpdateData, arRetData, GetCurrentGoalAndRadius, arRetGoal, arfRetRadius, GetDistanceToStoppingPoint, arDistance, GetStoppingPoint, arfRetDistance, Update, ComputeCurrentMovementDirection, IsEndReached: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingFaceTarget, BSPathingFaceTarget::FACE_TARGET_TYPE, BSPathingFaceTarget::FACE_TARGET_ANGLE, BSPathingFaceTarget::eType, BSPathingFaceTarget::Point, BSPathingFaceTarget::fAngle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared in src/f4global/f4g_140f1fc80.cpp:408
// PathFollowerStateTurnToAngle::Init, PathFollowerStateTurnToAngle::faceTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); PathFollowerStateFollowPathToParameter and PathFollowerStateKeepLastDirection use the same name for the same step; the merged MovementAgentPathFollowerStandard_11d0430.h declares it this way, the merged PathFollowerStateTurnToAngle_1246900.h calls it SetParameters and has a structure of its own
// IdleMovementData::Translation, IdleMovementData::Rotation, IdleMovementData::StartVelocity, IdleMovementData::EndVelocity, IdleMovementData::StartRotSpeed, IdleMovementData::EndRotSpeed, IdleMovementData::fDuration, IdleMovementData::fTweenStart, IdleMovementData::fTweenEnd: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling keeps these nine in this structure inside IdleResultMovementData, where they stand directly here
// arRetStoppingPoint: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetPolarAngle: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged gamebryo/nimain/NiPoint3_edbdc0.cpp, a free function here because the point class of the included header does not have it
// PathFollowerStateUpdateData, PathFollowerStateUpdateData::CurrentLocation, PathFollowerStateUpdateData::CurrentEuler, PathFollowerStateUpdateData::rMovementState, PathFollowerStateUpdateData::rCurrentPointOnPath, PathFollowerStateUpdateData::fCurrentParameter, PathFollowerStateUpdateData::fTimeDelta, arRequest, arPath, arState, apRegister, arPointOnPath, afParameter, afTimeDelta: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PATH_FOLLOWER_STATE, IDLE, PATH_START, PLAYING_START_IDLE, ROTATE_BEFORE_MOVING, FOLLOWING_PATH_FIRST_HALF, PLAYING_END_IDLE, ROTATE_AFTER_MOVING, WAITING_FOR_FULL_STOP, PATH_INTERRUPTED, LOADED_PATH_COMPLETE, WAITING_FOR_PATH_UPDATE, PATH_COMPLETE, FOLLOWING_PATH_SECOND_HALF, WAITING_TO_PLAY_PATH_START_IDLE: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// HasActionNodeBeforeEnd, SetState, aeState, apState, arData, auiNode, StartMovingTowardsIdlePoint, StartMovingTowardsGoal, StartRotateTowardsPathState, StartLoadedPathCompleteState, StartWaitingForFullStopState, StartPathInterruptedState, StartWaitForPathUpdateState, EndIdleIsValid, PlayActionAtLastNode, PickPathStartIdle, StartPlayEndIdleState, StartRotatingTowardsGoal, StartMovingTowardsHalfwayPoint, StartPlayStartIdleState, PickPathEndIdle, ShouldRotateTowardsMovementVector, ShouldRotateAtGoal, PrepareActionAtNode, PlayActionAtNode, SetNextActionParameter, FlushStoredIdle, GetDistanceToParameterImpl: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); guess: that the callees are the functions of these names there; they stand at the same steps
// TurnToAngleState, FollowPathToParameterState, KeepLastDirectionState, ParameterReachedFunctor, GoalReachedFunctor, StoppedMovingFunctor, fParameter, LastMovementEuler, LastPointOnPath, fLastParameter, MyID, pRegisterInterface, Lock, eState, spRequest, spPath, spStoredIdle, pCurrentState, fPointOnRadiusParameter, fNextActionParameter, fNextActionSpeed, uiNextNodeWithAction, eCannedTurnState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// DoGetLocation, GetMovementState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged MovementAgentPathFollowerStandard_11d0ee0.h
// IMovementState::DoGetMovementSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCurrentSpeedAtGoal: GUESS(low); the sibling has GetCurrentNormalizedSpeedAtGoal at this step
// WAITING_TO_PLAY_PATH_END_IDLE, HasMaxSpeeds11d69f0, Function11d0ee0, Function11d9020, Function11d9050, GOAL_KIND, kPoint, GetGoalKind, fActorRadius, SetParameter, virtualNodeCount, fAngleTolerance, kDegreesToRadians, UPDATE_RESULT, kFinished, endSpeed, endParameter, endCheck, direction, speed, parameters, times, kMaxIdleSpeed: GUESS(low); partly as in merged units
// g_zeroPoint331c458, g_noPoint20ced88, g_selectIdleName3350a30, g_stateName3350a10: GUESS(low); as in merged units
// g_fShortPathRadiusMult20d3e40, g_fRotateTowardsPathThreshold20d3e58: OBSERVED; the settings have these names in the image
// a_vector, a_parameter, a_location, a_point, a_startParameter, a_pointOnPath, a_angle, a_toleranceDegrees, a_other, a_size, a_name, a_update, a_return, a_faceTarget, a_direction, a_endSpeed, a_endParameter, a_endCheck, a_speed, a_state, a_selectIdle, a_query, a_idle, a_correction, result, selectIdle, state, idleData, correction: GUESS(low)
// unk04, unk08, unk0C, unk2C, unk44, unk10, unk048, unk60, unk84, unk8C, unk98, unk138, Slot01 to Slot11: GUESS(low)
// RegisterInterface, UnregisterInterface, a_interface: GUESS(low); as in the merged MovementAgentPathFollowerStandard_11d0d60.h
// BSPathingCell: EXE_RTTI; only named
// BSFixedString, BSIntrusiveRefCounted, BSReadWriteLock, BSReadLockGuard, BSWriteLockGuard, BSTArray, BSTSmartPointer, MemoryManager, Setting, NiPoint3, IMovementInterface, IPipelineStageInterface: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTArray_3ac6e0.h"
#include "bscore/BSTSmartPointer_194880.h"
#include "bscore/MemoryManager.h"
#include "bsmain/Setting_116fda0.h"
#include "gamebryo/nimain/NiPoint3_2dfa60.h"
#include "skyrim/ai/movement/IMovementInterface.h"
#include "skyrim/ai/movement/IPipelineStageInterface.h"

class BSNavmeshInfo;
class BSPathingCell;
class IMovementControllerRegisterInterface;
class IMovementSelectIdle;
class MovementMessage;
struct PathFollowerStateUpdateData;

extern const NiPoint3      g_zeroPoint331c458;                   // rva: 0x331c458
extern const NiPoint3      g_noPoint20ced88;                     // rva: 0x20ced88, stands for no point
extern const BSFixedString g_selectIdleName3350a30;              // rva: 0x3350a30
extern const BSFixedString g_stateName3350a10;                   // rva: 0x3350a10
extern Setting             g_fShortPathRadiusMult20d3e40;        // rva: 0x20d3e40
extern Setting             g_fRotateTowardsPathThreshold20d3e58;  // rva: 0x20d3e58

float GetPolarAngle(const NiPoint3& a_vector);  // callee at 0xedbdc0

// A place in the world and on the navigation mesh.
class BSPathingLocation
{
public:
    // What the two lowest bits of the client data say about a place that is a goal.
    enum class GOAL_KIND : std::uint8_t
    {
        kPoint = 1
    };

    // What kind of goal this place is.
    GOAL_KIND GetGoalKind() const { return static_cast<GOAL_KIND>(clientData & 3); }

    NiPoint3                       location;          // 00
    std::uint32_t                  unk0C;             // 0C
    BSNavmeshInfo*                 navMeshInfo;       // 10
    BSTArray<BSNavmeshInfo*>*      navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell> pathingCell;       // 20
    std::uint16_t                  triangle;          // 28
    std::uint8_t                   flags;             // 2A
    std::uint8_t                   clientData;        // 2B
    std::uint32_t                  unk2C;             // 2C
};
static_assert(offsetof(BSPathingLocation, clientData) == 0x2B, "BSPathingLocation::clientData offset");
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
};
static_assert(sizeof(BSPathingGoal) == 0x50, "BSPathingGoal size");

// A request for a path; the last holder deletes it. Partial view.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00

    // How wide the actor is.
    float GetActorRadius() const { return fActorRadius; }

    std::uint64_t unk10[7];      // 10
    BSPathingGoal goal;          // 48
    std::uint64_t unk98[5];      // 98
    float         fActorRadius;  // C0
};
static_assert(offsetof(BSPathingRequest, goal) == 0x48, "BSPathingRequest::goal offset");

// One step of a path.
struct BSPathingNode
{
    BSPathingLocation                location;      // 00
    BSTSmartPointer<MovementMessage> actionAtNode;  // 30
    NiPoint3                         tangent;       // 38
    std::uint32_t                    unk44;         // 44
};
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

// A path that was found; it counts its owners.
class BSPathingSolution : public BSIntrusiveRefCounted
{
public:
    ~BSPathingSolution();  // callee at 0x11d7300

    bool ComputeLocationFromParameter(float a_parameter, NiPoint3& a_location) const;  // callee at 0x11d8b00
    // Give the place on the path that lies nearest to a point, and its parameter; each measures distances in its own way.
    void Function11d9020(const NiPoint3& a_point, float a_startParameter, float& a_parameter, NiPoint3& a_pointOnPath) const;  // callee at 0x11d9020
    void Function11d9050(const NiPoint3& a_point, float a_startParameter, float& a_parameter, NiPoint3& a_pointOnPath) const;  // callee at 0x11d9050

    std::uint32_t           unk04;                        // 04
    std::uint64_t           unk08[15];                    // 08
    std::uint32_t           virtualNodeCount;             // 80
    std::uint32_t           unk84;                        // 84
    std::int32_t            firstLoadedVirtualNodeIndex;  // 88
    std::int32_t            lastLoadedVirtualNodeIndex;   // 8C
    BSTArray<BSPathingNode> currentPathingNodes;          // 90
    bool                    bIncompletePath;              // A8
    bool                    bRequestGoalUnused;           // A9
};
static_assert(offsetof(BSPathingSolution, lastLoadedVirtualNodeIndex) == 0x8C, "BSPathingSolution::lastLoadedVirtualNodeIndex offset");
static_assert(offsetof(BSPathingSolution, currentPathingNodes) == 0x90, "BSPathingSolution::currentPathingNodes offset");
static_assert(sizeof(BSPathingSolution) == 0xB0, "BSPathingSolution size");

// Which way a mover is to look.
struct BSPathingFaceTarget
{
    enum FACE_TARGET_TYPE : std::uint32_t
    {
        FACE_TARGET_ANGLE = 1
    };

    static constexpr float kDegreesToRadians = 0.017453292f;

    // Looks along an angle, with a tolerance in degrees.
    BSPathingFaceTarget(float a_angle, float a_toleranceDegrees) :
        eType(FACE_TARGET_ANGLE), Point(g_noPoint20ced88), fAngle(a_angle), fAngleTolerance(a_toleranceDegrees * kDegreesToRadians)
    {}

    FACE_TARGET_TYPE eType;            // 00
    NiPoint3         Point;            // 04
    float            fAngle;           // 10
    float            fAngleTolerance;  // 14
};
static_assert(sizeof(BSPathingFaceTarget) == 0x18, "BSPathingFaceTarget size");

// The movement that an idle animation brings, and the animation's file.
struct IdleResultMovementData
{
    IdleResultMovementData();  // callee at 0x11d25d0

    IdleResultMovementData& operator=(const IdleResultMovementData& a_other);  // callee at 0x11d2950

    NiPoint3      Translation;               // 00
    NiPoint3      Rotation;                  // 0C
    NiPoint3      StartVelocity;             // 18
    NiPoint3      EndVelocity;               // 24
    NiPoint3      StartRotSpeed;             // 30
    NiPoint3      EndRotSpeed;               // 3C
    float         fDuration;                 // 48
    float         fTweenStart;               // 4C
    float         fTweenEnd;                 // 50
    BSFixedString DynamicAnimationFilename;  // 58
    bool          unk60;                     // 60
};
static_assert(sizeof(IdleResultMovementData) == 0x68, "IdleResultMovementData size");

// How that movement is changed to end where it should.
struct MovementCorrection
{
    MovementCorrection();   // callee at 0x1218830
    ~MovementCorrection();  // callee at 0x1218890

    MovementCorrection& operator=(const MovementCorrection& a_other);  // callee at 0x1218990

    std::uint32_t eCorrectionType;  // 00
    float         parameters[30];   // 04
    float         times[3];         // 7C
};
static_assert(sizeof(MovementCorrection) == 0x88, "MovementCorrection size");

// An idle that was picked for a path.
struct PathIdleData : public BSIntrusiveRefCounted  // 00
{
    PathIdleData();  // callee at 0x11d26a0

    // Takes the memory from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    MovementCorrection     Correction;  // 04
    std::uint32_t          unk8C;       // 8C
    IdleResultMovementData IdleData;    // 90
};
static_assert(offsetof(PathIdleData, IdleData) == 0x90, "PathIdleData::IdleData offset");
static_assert(sizeof(PathIdleData) == 0xF8, "PathIdleData size");

// What moves: where it is and how it goes there. Partial view up to slot 11.
struct IMovementState : public IMovementInterface
{
    virtual void  Slot01() const;                             // 01
    virtual void  Slot02() const;                             // 02
    virtual void  DoGetLocation(NiPoint3& a_location) const;  // 03
    virtual void  Slot04() const;                             // 04
    virtual float DoGetMovementSpeed() const;                 // 05
    virtual void  Slot06() const;                             // 06
    virtual void  Slot07() const;                             // 07
    virtual void  Slot08() const;                             // 08
    virtual void  Slot09() const;                             // 09
    virtual void  Slot0A() const;                             // 0A
    virtual void  Slot0B() const;                             // 0B
    virtual void  Slot0C() const;                             // 0C
    virtual void  Slot0D() const;                             // 0D
    virtual void  Slot0E() const;                             // 0E
    virtual void  Slot0F() const;                             // 0F
    virtual void  Slot10() const;                             // 10
    virtual std::uint32_t Slot11() const;                     // 11

    bool HasMaxSpeeds11d69f0() const;  // callee at 0x11d69f0
};

// Where the parts of a movement controller find each other.
class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();                                              // 00
    virtual void  RegisterInterface(const BSFixedString& a_name, IMovementInterface* a_interface);  // 01
    virtual void  UnregisterInterface(const BSFixedString& a_name);                                 // 02
    virtual void* GetInterface(const BSFixedString& a_name) const;                                  // 03
    virtual void  Slot04();                                                                         // 04
};

// How long a step an agent is asked about. Partial view.
struct MovementPlannerUpdateDataSmallDelta
{
    float fTimeDelta;  // 00
};

// What an agent answers for a short time step. Partial view up to the direction.
struct MovementPlannerAgentReturnDataSmallDelta
{
    float    fTranslationWeight;  // 00
    NiPoint3 TranslationAngle;    // 04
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

struct IMovementPlannerAgent : public IPipelineStageInterface
{
    virtual void Slot01();                                                                                                                        // 01
    virtual void UpdateSmallDelta(const MovementPlannerUpdateDataSmallDelta& arUpdateData, MovementPlannerAgentReturnDataSmallDelta& arRetData);  // 02
};

struct IMovementPathManagerAgent : public IPipelineStageInterface
{};

struct IMovementHandlerAgent : public IPipelineStageInterface
{};

// Answers questions about the path being followed. Later slots are not declared.
class IMovementQueryPathFollowing : public IMovementInterface
{
public:
    virtual void Slot01() const;                                                               // 01
    virtual void Slot02() const;                                                               // 02
    virtual void Slot03() const;                                                               // 03
    virtual void Slot04() const;                                                               // 04
    virtual bool GetCurrentGoalAndRadius(NiPoint3& arRetGoal, float& arfRetRadius) const;      // 05
    virtual void Slot06() const;                                                               // 06
    virtual void Slot07() const;                                                               // 07
    virtual void Slot08() const;                                                               // 08
    virtual void Slot09() const;                                                               // 09
    virtual void Slot0A() const;                                                               // 0A
    virtual void Slot0B() const;                                                               // 0B
    virtual void Slot0C() const;                                                               // 0C
    virtual void Slot0D() const;                                                               // 0D
    virtual void Slot0E() const;                                                               // 0E
    virtual void Slot0F() const;                                                               // 0F
    virtual bool GetDistanceToStoppingPoint(float& arDistance) const;                          // 10
    virtual bool GetStoppingPoint(NiPoint3& arRetStoppingPoint, float& arfRetDistance) const;  // 11
};

class IMovementSetPathFollowing : public IMovementInterface
{};

class IMovementPlayIdleResult
{
public:
    virtual ~IMovementPlayIdleResult();  // 00
};

// What a path follower tells its states about itself.
struct PathFollowerStateUpdateData
{
    PathFollowerStateUpdateData(const BSTSmartPointer<BSPathingRequest>& arRequest, const BSTSmartPointer<BSPathingSolution>& arPath, const IMovementState& arState,
        IMovementControllerRegisterInterface* apRegister, const NiPoint3& arPointOnPath, float afParameter, float afTimeDelta);  // callee at 0x12455b0

    NiPoint3                              CurrentLocation;      // 00
    NiPoint3                              CurrentEuler;         // 0C
    BSTSmartPointer<BSPathingRequest>     spRequest;            // 18
    BSTSmartPointer<BSPathingSolution>    spPath;               // 20
    const IMovementState&                 rMovementState;       // 28
    IMovementControllerRegisterInterface* pRegisterInterface;   // 30
    const NiPoint3&                       rCurrentPointOnPath;  // 38
    float                                 fCurrentParameter;    // 40
    float                                 fTimeDelta;           // 44
};
static_assert(sizeof(PathFollowerStateUpdateData) == 0x48, "PathFollowerStateUpdateData size");

// Tells whether the place where a state ends has been reached. Partial view.
struct ICheckEndReachedFunctor
{
    virtual ~ICheckEndReachedFunctor();                                                // 00
    virtual bool IsEndReached(const PathFollowerStateUpdateData& a_update) const = 0;  // 01
};

struct CheckParameterReachedFunctor : public ICheckEndReachedFunctor
{
    bool IsEndReached(const PathFollowerStateUpdateData& a_update) const override;  // 01

    // Sets where on the path the end is.
    void SetParameter(float a_parameter) { fParameter = a_parameter; }

    float fParameter;  // 08
};

struct CheckGoalReachedFunctor : public ICheckEndReachedFunctor
{
    bool IsEndReached(const PathFollowerStateUpdateData& a_update) const override;  // 01

    // Sets where on the path the end is.
    void SetParameter(float a_parameter) { fParameter = a_parameter; }

    float fParameter;  // 08
};

struct CheckStoppedMovingFunctor : public ICheckEndReachedFunctor
{
    bool IsEndReached(const PathFollowerStateUpdateData& a_update) const override;  // 01
};

// One way of moving that a follower can be in. Partial view: the slots after 01 are left out.
class IPathFollowerState
{
public:
    enum UPDATE_RESULT : std::uint32_t
    {
        kFinished = 1
    };

    virtual ~IPathFollowerState();                                                                                                      // 00
    virtual UPDATE_RESULT Update(const PathFollowerStateUpdateData& a_update, MovementPlannerAgentReturnDataSmallDelta& a_return) = 0;  // 01
};

// Turns on the spot.
class PathFollowerStateTurnToAngle : public IPathFollowerState
{
public:
    UPDATE_RESULT Update(const PathFollowerStateUpdateData& a_update, MovementPlannerAgentReturnDataSmallDelta& a_return) override;  // 01

    void Init(const BSPathingFaceTarget& a_faceTarget);  // callee at 0x1246900

    BSPathingFaceTarget faceTarget;  // 08
};
static_assert(sizeof(PathFollowerStateTurnToAngle) == 0x20, "PathFollowerStateTurnToAngle size");

// Follows a path up to a parameter on it.
class PathFollowerStateFollowPathToParameter : public IPathFollowerState
{
public:
    UPDATE_RESULT Update(const PathFollowerStateUpdateData& a_update, MovementPlannerAgentReturnDataSmallDelta& a_return) override;  // 01

    void Init(const PathFollowerStateUpdateData& a_update, float a_parameter, float a_endSpeed, float a_endParameter, const ICheckEndReachedFunctor* a_endCheck);  // callee at 0x1245e50

    // Works out which way the actor should go; false when there is no way to go.
    static bool ComputeCurrentMovementDirection(const PathFollowerStateUpdateData& a_update, NiPoint3& a_direction);  // callee at 0x1246500

    float                          unk08;         // 08
    float                          endSpeed;      // 0C
    float                          endParameter;  // 10
    const ICheckEndReachedFunctor* endCheck;      // 18
};
static_assert(sizeof(PathFollowerStateFollowPathToParameter) == 0x20, "PathFollowerStateFollowPathToParameter size");

// Goes on in one direction until it is told to stop.
class PathFollowerStateKeepLastDirection : public IPathFollowerState
{
public:
    UPDATE_RESULT Update(const PathFollowerStateUpdateData& a_update, MovementPlannerAgentReturnDataSmallDelta& a_return) override;  // 01

    void Init(const PathFollowerStateUpdateData& a_update, const NiPoint3& a_direction, float a_speed, const ICheckEndReachedFunctor* a_endCheck);  // callee at 0x1246b70

    NiPoint3                       direction;  // 08
    float                          speed;      // 14
    const ICheckEndReachedFunctor* endCheck;   // 18
};
static_assert(sizeof(PathFollowerStateKeepLastDirection) == 0x20, "PathFollowerStateKeepLastDirection size");

namespace MovementSelectIdleUtils
{
    bool PickPathStartIdle(const IMovementState& a_state, IMovementSelectIdle& a_selectIdle, const IMovementQueryPathFollowing& a_query,
        IdleResultMovementData& a_idle, MovementCorrection& a_correction);  // callee at 0x1234bd0
}

// Makes an actor follow a path.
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
    enum PATH_FOLLOWER_STATE
    {
        IDLE = 0,
        PATH_START = 1,
        PLAYING_START_IDLE = 2,
        ROTATE_BEFORE_MOVING = 3,
        FOLLOWING_PATH_FIRST_HALF = 4,
        PLAYING_END_IDLE = 6,
        ROTATE_AFTER_MOVING = 7,
        WAITING_FOR_FULL_STOP = 8,
        PATH_INTERRUPTED = 9,
        LOADED_PATH_COMPLETE = 10,
        WAITING_FOR_PATH_UPDATE = 11,
        PATH_COMPLETE = 12,
        FOLLOWING_PATH_SECOND_HALF = 13,
        WAITING_TO_PLAY_PATH_START_IDLE = 14,
        WAITING_TO_PLAY_PATH_END_IDLE = 15
    };

    void UpdateSmallDelta(const MovementPlannerUpdateDataSmallDelta& arUpdateData, MovementPlannerAgentReturnDataSmallDelta& arRetData) override;  // 02, compared: 0x11cd150
    bool GetCurrentGoalAndRadius(NiPoint3& arRetGoal, float& arfRetRadius) const override;                                                         // 05, at 0x11ce5b0
    bool GetStoppingPoint(NiPoint3& arRetStoppingPoint, float& arfRetDistance) const override;                                                     // 11, compared: 0x11cf0b0

    // True when an action waits at a node before the last one.
    bool HasActionNodeBeforeEnd() const { return spPath && uiNextNodeWithAction < spPath->currentPathingNodes.QSize() - 1; }

    // Changes to a state and to the way of moving that goes with it.
    void SetState(PATH_FOLLOWER_STATE aeState, IPathFollowerState* apState)
    {
        eState = aeState;
        pCurrentState = apState;
    }

    // Starts on the way to the place where an idle or an action begins.
    void StartMovingTowardsIdlePoint(const PathFollowerStateUpdateData& arData)
    {
        ParameterReachedFunctor.SetParameter(fNextActionParameter);
        FollowPathToParameterState.Init(arData, fNextActionParameter, fNextActionSpeed, fNextActionParameter, &ParameterReachedFunctor);
        SetState(FOLLOWING_PATH_SECOND_HALF, &FollowPathToParameterState);
    }

    // Starts on the way to the goal.
    void StartMovingTowardsGoal(const PathFollowerStateUpdateData& arData)
    {
        GoalReachedFunctor.SetParameter(fNextActionParameter);
        FollowPathToParameterState.Init(arData, fNextActionParameter, fNextActionSpeed, fNextActionParameter, &GoalReachedFunctor);
        SetState(FOLLOWING_PATH_SECOND_HALF, &FollowPathToParameterState);
    }

    // Turns on the spot until the mover looks along its path.
    void StartRotateTowardsPathState(const PathFollowerStateUpdateData& arData)
    {
        NiPoint3 direction(g_zeroPoint331c458);
        PathFollowerStateFollowPathToParameter::ComputeCurrentMovementDirection(arData, direction);
        const BSPathingFaceTarget faceTarget(GetPolarAngle(direction), g_fRotateTowardsPathThreshold20d3e58.GetFloat());
        TurnToAngleState.Init(faceTarget);
        SetState(ROTATE_BEFORE_MOVING, &TurnToAngleState);
    }

    // Goes on in the last direction at the speed of the goal.
    void StartLoadedPathCompleteState(const PathFollowerStateUpdateData& arData)
    {
        KeepLastDirectionState.Init(arData, LastMovementEuler, GetCurrentSpeedAtGoal(), &StoppedMovingFunctor);
        SetState(LOADED_PATH_COMPLETE, &KeepLastDirectionState);
    }

    // Keeps the last direction until the mover stands still.
    void StartWaitingForFullStopState(const PathFollowerStateUpdateData& arData)
    {
        KeepLastDirectionState.Init(arData, LastMovementEuler, 0.0f, &StoppedMovingFunctor);
        SetState(WAITING_FOR_FULL_STOP, &KeepLastDirectionState);
    }

    // The same when the path ends before the goal.
    void StartPathInterruptedState(const PathFollowerStateUpdateData& arData)
    {
        KeepLastDirectionState.Init(arData, LastMovementEuler, 0.0f, &StoppedMovingFunctor);
        SetState(PATH_INTERRUPTED, &KeepLastDirectionState);
    }

    // The same when the rest of the path is not loaded yet.
    void StartWaitForPathUpdateState(const PathFollowerStateUpdateData& arData)
    {
        KeepLastDirectionState.Init(arData, LastMovementEuler, 0.0f, &StoppedMovingFunctor);
        SetState(WAITING_FOR_PATH_UPDATE, &KeepLastDirectionState);
    }

    bool EndIdleIsValid() const;  // also at 0x11d11e0

    // Plays what waits at the end of the path.
    void PlayActionAtLastNode(const PathFollowerStateUpdateData& arData) { PlayActionAtNode(arData, spPath->currentPathingNodes.QSize() - 1); }

    bool  PickPathStartIdle();                                                                    // the body at 0x11d0d60
    void  StartPlayEndIdleState(const PathFollowerStateUpdateData& arData);                       // callee at 0x11cfef0
    void  StartRotatingTowardsGoal();                                                             // callee at 0x11cfff0
    void  StartMovingTowardsHalfwayPoint(const PathFollowerStateUpdateData& arData);              // callee at 0x11d0080
    void  StartPlayStartIdleState(const PathFollowerStateUpdateData& arData);                     // callee at 0x11d0380
    bool  PickPathEndIdle();                                                                      // callee at 0x11d0630
    bool  Function11d0ee0();                                                                      // callee at 0x11d0ee0
    bool  ShouldRotateTowardsMovementVector() const;                                              // callee at 0x11d1240
    bool  ShouldRotateAtGoal() const;                                                             // callee at 0x11d16a0
    float GetCurrentSpeedAtGoal() const;                                                          // callee at 0x11d1bb0
    void  PrepareActionAtNode(const PathFollowerStateUpdateData& arData, std::uint32_t auiNode);  // callee at 0x11d1c80
    void  PlayActionAtNode(const PathFollowerStateUpdateData& arData, std::uint32_t auiNode);     // callee at 0x11d1e20
    void  SetNextActionParameter();                                                               // callee at 0x11d2230
    void  FlushStoredIdle();                                                                      // callee at 0x11d2350
    bool GetDistanceToParameterImpl(float afParameter, float& arfRetDistance) const;              // callee at 0x11d23e0

    std::uint64_t                          unk048[3];                   // 048
    PathFollowerStateTurnToAngle           TurnToAngleState;            // 060
    PathFollowerStateFollowPathToParameter FollowPathToParameterState;  // 080
    PathFollowerStateKeepLastDirection     KeepLastDirectionState;      // 0A0
    CheckParameterReachedFunctor           ParameterReachedFunctor;     // 0C0
    CheckGoalReachedFunctor                GoalReachedFunctor;          // 0D0
    CheckStoppedMovingFunctor              StoppedMovingFunctor;        // 0E0
    NiPoint3                               LastMovementEuler;           // 0E8
    NiPoint3                               LastPointOnPath;             // 0F4
    float                                  fLastParameter;              // 100
    std::uint32_t                          MyID;                        // 104
    IMovementControllerRegisterInterface*  pRegisterInterface;          // 108
    mutable BSReadWriteLock                Lock;                        // 110
    PATH_FOLLOWER_STATE                    eState;                      // 118
    BSTSmartPointer<BSPathingRequest>      spRequest;                   // 120
    BSTSmartPointer<BSPathingSolution>     spPath;                      // 128
    BSTSmartPointer<PathIdleData>          spStoredIdle;                // 130
    std::uint64_t                          unk138[2];                   // 138
    IPathFollowerState*                    pCurrentState;               // 148
    float                                  fPointOnRadiusParameter;     // 150
    float                                  fNextActionParameter;        // 154
    float                                  fNextActionSpeed;            // 158
    std::uint32_t                          uiNextNodeWithAction;        // 15C
    std::uint32_t                          eCannedTurnState;            // 160
};
static_assert(offsetof(MovementAgentPathFollowerStandard, TurnToAngleState) == 0x60, "MovementAgentPathFollowerStandard::TurnToAngleState offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, LastMovementEuler) == 0xE8, "MovementAgentPathFollowerStandard::LastMovementEuler offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, Lock) == 0x110, "MovementAgentPathFollowerStandard::Lock offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, spStoredIdle) == 0x130, "MovementAgentPathFollowerStandard::spStoredIdle offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, fPointOnRadiusParameter) == 0x150, "MovementAgentPathFollowerStandard::fPointOnRadiusParameter offset");
static_assert(sizeof(MovementAgentPathFollowerStandard) == 0x168, "MovementAgentPathFollowerStandard size");

// Looks for an idle animation that starts the turn at the goal, and keeps the one that was found.
inline bool MovementAgentPathFollowerStandard::PickPathStartIdle()
{
    bool result = pRegisterInterface != nullptr;
    if (result) {
        IMovementSelectIdle* const selectIdle = static_cast<IMovementSelectIdle*>(pRegisterInterface->GetInterface(g_selectIdleName3350a30));
        IMovementState* const      state = static_cast<IMovementState*>(pRegisterInterface->GetInterface(g_stateName3350a10));
        result = selectIdle && state;
        if (result) {
            IdleResultMovementData idleData;
            MovementCorrection     correction;
            result = MovementSelectIdleUtils::PickPathStartIdle(*state, *selectIdle, *this, idleData, correction);
            if (result) {
                spStoredIdle = new PathIdleData;
                spStoredIdle->IdleData = idleData;
                spStoredIdle->Correction = correction;
            }
        }
    }
    return result;
}

// True when the idle that was picked for the end of the path can be played now.
inline bool MovementAgentPathFollowerStandard::EndIdleIsValid() const
{
    // Some idles wait until the mover is slower than this.
    constexpr float kMaxIdleSpeed = 5.0f;

    return spStoredIdle && eCannedTurnState == 0 && !(spStoredIdle->IdleData.unk60 && GetMovementState().DoGetMovementSpeed() >= kMaxIdleSpeed);
}
