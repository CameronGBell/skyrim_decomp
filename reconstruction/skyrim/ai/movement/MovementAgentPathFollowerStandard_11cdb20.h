// Source exposure: mixed (sibling sources; CrashLogger PDB names; community declarations; the image's run-time type information; the pinned image listing).
// Code origin: declarations, and the inline bodies named under Adapted bodies; layouts, slots and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_5_f5_mbstarrayheap-nipoint3a.cpp:380 (the class that owns SetNewPath; names)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_a_f2.cpp:210
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_4_f4.cpp:276
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_4_f5_mbsscraparray-bstarrayheap-bstarray-nipoint3copy-nipoint3ops.cpp:233 resembles BSPathingSolution::GetLastNode (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_9_f2.cpp:138 resembles MovementAgent::GetMovementState (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: MovementAgentPathFollowerStandard::ComputePointOnGoalRadiusParameter from f4blk_142500000_a_f2.cpp of the sibling, as in the merged unmapped/support/MovementAgentPathFollowerStandard_11d19a0.cpp; BSPathingSolution::GetFirstNode and GetLastNode, and MovementAgent::GetMovementState, as in the same merged unit; MovementAgentPathFollowerStandard::HasActionNodeBeforeEnd after f4blk_142500000_4_f4.cpp of the sibling
// MovementAgentPathFollowerStandard, MovementAgent, IMovementPlannerAgent, IMovementPathManagerAgent, IMovementQueryPathFollowing, IMovementSetPathFollowing, IMovementPlayIdleResult, IMovementHandlerAgent, IMovementState, IMovementParameters, IMovementControllerRegisterInterface, IPathFollowerState, IMovementFormIDManager, BSPathingCell: EXE_RTTI STANDIN; partial views
// IMovementState::DoGetMovementSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); not used here
// BSNavmeshInfo, BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, BSPathingGoal, targetPoint, targetAngleTolerance, zDelta, goalRadius, normalizeSpeedAtGoal, goal, BSPathingRequest, BSVirtualPathingNode, BSPathingNode, BSPathingSolution, firstLoadedVirtualNodeIndex, lastLoadedVirtualNodeIndex, movementState: CRASHLOGGER_PDB(59818@2026.10.24)
// SetNewPath, aspRequest, aspSolution, ComputePointOnGoalRadiusParameter, FindPointOnPathOnCylinder, arCylinderCenter, afCylinderRadius, afCylinderHalfHeight, afCurrentParameter, abForward, arfNewSplineT, arNewPoint, afTolerance, BSNavmeshMath, SqrLengthFromVerticalSegment, arPoint, arSegmentMidPoint, afSegmentHalfHeight, GetFirstNode, GetLastNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingSolution::currentPathingNodes, BSPathingSolution::virtualPathingNodes: CRASHLOGGER_PDB(59818@2026.10.24)
// IdleMovementData::Translation, IdleMovementData::Rotation, IdleMovementData::StartVelocity, IdleMovementData::EndVelocity, IdleMovementData::StartRotSpeed, IdleMovementData::EndRotSpeed, IdleMovementData::fDuration, IdleMovementData::fTweenStart, IdleMovementData::fTweenEnd: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling keeps these nine in this structure inside IdleResultMovementData, where they stand directly here
// HasActionNodeBeforeEnd, GetCurrentGoalAndRadius, arRetGoal, arfRetRadius, GetObjectFromFormID, IMovementFormIDObject, MovementCorrection, PathIdleData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LastPointOnPath, fLastParameter, MyID, pRegisterInterface, Lock, eState, spRequest, spPath, spStoredIdle, pCurrentState, fPointOnRadiusParameter, fNextActionParameter, fNextActionSpeed, uiNextNodeWithAction, eCannedTurnState, SetNextActionParameter, PATH_FOLLOWER_STATE: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IDLE, PATH_START, PLAYING_START_IDLE, ROTATE_BEFORE_MOVING, FOLLOWING_PATH_FIRST_HALF, kUnusedWasPickEndIdle, PLAYING_END_IDLE, ROTATE_AFTER_MOVING, WAITING_FOR_FULL_STOP, PATH_INTERRUPTED, LOADED_PATH_COMPLETE, WAITING_FOR_PATH_UPDATE, PATH_COMPLETE, FOLLOWING_PATH_SECOND_HALF, WAITING_TO_PLAY_PATH_START_IDLE, WAITING_TO_PLAY_PATH_END_IDLE: GUESS(low); as in the merged MovementAgentPathFollowerStandard_11d8460.h
// GetMovementParameters, GetNormalizedSpeed, spDefaultParameters, IdleResultMovementData, DynamicAnimationFilename, eCorrectionType, Correction, IdleData, FlushStoredIdle, guard: GUESS(low); as in the merged MovementAgentPathFollowerStandard_11d0ee0.h
// DoGetLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetMovementState, DenormalizeSpeed, GetCurrentSpeedAtGoal, Function11d9020, parameters, times: GUESS(low); as in the merged MovementAgentPathFollowerStandard_11d0630.h
// g_instance324ea28: GUESS(low); as in the merged unmapped/support/IMovementFormIDManager_179d870.h, whose view of the class has no slot after the destructor
// kClientData10, pointOnRadiusParameter, lastParameter, goalLocation, ignoredPoint, halfHeight, object, a_point, a_startParameter, a_parameter, a_pointOnPath, a_location, a_id, a_parameters, a_speed, SlotNN, unk048, unk0F0, unk10, unk138, unk30, unk60, unk0C, unk2C, unk8C, unk98, unkA8: GUESS(low)
// BSFixedString, BSIntrusiveRefCounted, BSReadWriteLock, BSWriteLockGuard, BSTArray, BSTSmallArray, BSTSmartPointer, NiPoint3, g_zeroPoint331c458, IMovementInterface, IPipelineStageInterface: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTArray_3c39c0.h"
#include "bscore/BSTSmartPointer_194880.h"
#include "gamebryo/nimain/NiPoint3_7ab700.h"
#include "skyrim/ai/movement/IMovementInterface.h"
#include "skyrim/ai/movement/IPipelineStageInterface.h"

class BSNavmeshInfo;
class BSPathingCell;
class IMovementControllerRegisterInterface;
class IPathFollowerState;

// A place in the world and on the navigation mesh.
class BSPathingLocation
{
public:
    // The flag that the goal height is not to be used.
    static constexpr std::uint8_t kClientData10 = 0x10;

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

// How fast a mover goes. Partial view: the slots after 01 are left out.
class IMovementParameters : public BSIntrusiveRefCounted
{
public:
    virtual ~IMovementParameters();            // 00
    virtual float GetNormalizedSpeed() const;  // 01
};

// A request for a path; the last holder deletes it.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00

    std::uint64_t                        unk10[7];             // 10
    BSPathingGoal                        goal;                 // 48
    std::uint64_t                        unk98[12];            // 98
    BSTSmartPointer<IMovementParameters> spDefaultParameters;  // F8
};
static_assert(offsetof(BSPathingRequest, goal) == 0x48, "BSPathingRequest::goal offset");
static_assert(offsetof(BSPathingRequest, spDefaultParameters) == 0xF8, "BSPathingRequest::spDefaultParameters offset");

// One step between the parts of the world that are not loaded.
struct BSVirtualPathingNode
{
    BSPathingLocation location;  // 00
    std::uint64_t     unk30;     // 30
};
static_assert(sizeof(BSVirtualPathingNode) == 0x38, "BSVirtualPathingNode size");

// One step of a path on a loaded navigation mesh.
struct BSPathingNode
{
    BSPathingLocation location;  // 00
    std::uint64_t     unk30[3];  // 30
};
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

// A path that was found; it counts its owners.
class BSPathingSolution : public BSIntrusiveRefCounted
{
public:
    ~BSPathingSolution();  // callee at 0x11d7300

    // The first step on a loaded mesh, or null when there is none.
    const BSPathingNode* GetFirstNode() const { return currentPathingNodes.QSize() == 0 ? nullptr : currentPathingNodes.QBuffer(); }
    // The last step on a loaded mesh, or null when there is none.
    const BSPathingNode* GetLastNode() const
    {
        return currentPathingNodes.QSize() == 0 ? nullptr : currentPathingNodes.QBuffer() + (currentPathingNodes.QSize() - 1);
    }

    // Finds where the path meets an upright cylinder; false when it does not.
    bool FindPointOnPathOnCylinder(const NiPoint3& arCylinderCenter, float afCylinderRadius, float afCylinderHalfHeight, float afCurrentParameter, bool abForward,
        float& arfNewSplineT, NiPoint3& arNewPoint, float afTolerance) const;  // callee at 0x11d8ce0
    // Gives the place on the path that lies nearest to a point, and its parameter.
    void Function11d9020(const NiPoint3& a_point, float a_startParameter, float& a_parameter, NiPoint3& a_pointOnPath) const;  // callee at 0x11d9020

    BSTSmallArray<BSVirtualPathingNode, 2> virtualPathingNodes;          // 08
    std::int32_t                           firstLoadedVirtualNodeIndex;  // 88
    std::int32_t                           lastLoadedVirtualNodeIndex;   // 8C
    BSTArray<BSPathingNode>                currentPathingNodes;          // 90
    std::uint64_t                          unkA8;                        // A8
};
static_assert(offsetof(BSPathingSolution, currentPathingNodes) == 0x90, "BSPathingSolution::currentPathingNodes offset");
static_assert(sizeof(BSPathingSolution) == 0xB0, "BSPathingSolution size");

namespace BSNavmeshMath
{
    // The squared distance from a point to an upright segment.
    float SqrLengthFromVerticalSegment(const NiPoint3& arPoint, const NiPoint3& arSegmentMidPoint, float afSegmentHalfHeight);  // callee at 0x11fd2a0
}

// The movement that an idle animation brings, and the animation's file.
struct IdleResultMovementData
{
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
    ~MovementCorrection();  // callee at 0x1218890

    std::uint32_t eCorrectionType;  // 00
    float         parameters[30];   // 04
    float         times[3];         // 7C
};
static_assert(sizeof(MovementCorrection) == 0x88, "MovementCorrection size");

// An idle that was picked for a path.
struct PathIdleData : public BSIntrusiveRefCounted  // 00
{
    MovementCorrection     Correction;  // 04
    std::uint32_t          unk8C;       // 8C
    IdleResultMovementData IdleData;    // 90
};
static_assert(offsetof(PathIdleData, IdleData) == 0x90, "PathIdleData::IdleData offset");
static_assert(sizeof(PathIdleData) == 0xF8, "PathIdleData size");

// Something in the world that the movement code knows by its form number.
class IMovementFormIDObject
{
public:
    virtual ~IMovementFormIDObject();                        // 00
    virtual void Slot01() const;                             // 01
    virtual void Slot02() const;                             // 02
    virtual void DoGetLocation(NiPoint3& a_location) const;  // 03
};

// Finds such things. Partial view: its empty singleton base is left out.
class IMovementFormIDManager
{
public:
    virtual ~IMovementFormIDManager();                                       // 00
    virtual IMovementFormIDObject* GetObjectFromFormID(std::uint32_t a_id);  // 01
};
extern IMovementFormIDManager* g_instance324ea28;  // rva: 0x324ea28

// What moves. Partial view up to slot 0E.
struct IMovementState : public IMovementInterface
{
    virtual void Slot01() const;                                                                  // 01
    virtual void Slot02() const;                                                                  // 02
    virtual void DoGetLocation(NiPoint3& a_location) const;                                       // 03
    virtual void Slot04() const;                                                                  // 04
    virtual float DoGetMovementSpeed() const;                                                     // 05
    virtual void Slot06() const;                                                                  // 06
    virtual void Slot07() const;                                                                  // 07
    virtual void Slot08() const;                                                                  // 08
    virtual void Slot09() const;                                                                  // 09
    virtual void Slot0A() const;                                                                  // 0A
    virtual void Slot0B() const;                                                                  // 0B
    virtual void Slot0C() const;                                                                  // 0C
    virtual void Slot0D() const;                                                                  // 0D
    virtual void GetMovementParameters(BSTSmartPointer<IMovementParameters>& a_parameters) const;  // 0E

    float DenormalizeSpeed(float a_speed) const;  // callee at 0x11d6ac0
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
{};

struct IMovementPathManagerAgent : public IPipelineStageInterface
{
    virtual void Slot01();                                                                                                            // 01
    virtual void SetNewPath(const BSTSmartPointer<BSPathingRequest>& aspRequest, const BSTSmartPointer<BSPathingSolution>& aspSolution);  // 02
};

struct IMovementHandlerAgent : public IPipelineStageInterface
{};

// Answers questions about the path being followed. Later slots are not declared.
class IMovementQueryPathFollowing : public IMovementInterface
{
public:
    virtual void Slot01() const;                                                           // 01
    virtual void Slot02() const;                                                           // 02
    virtual void Slot03() const;                                                           // 03
    virtual void Slot04() const;                                                           // 04
    virtual bool GetCurrentGoalAndRadius(NiPoint3& arRetGoal, float& arfRetRadius) const;  // 05
};

class IMovementSetPathFollowing : public IMovementInterface
{};

class IMovementPlayIdleResult
{
public:
    virtual ~IMovementPlayIdleResult();  // 00
};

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
        kUnusedWasPickEndIdle = 5,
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

    void SetNewPath(const BSTSmartPointer<BSPathingRequest>& aspRequest, const BSTSmartPointer<BSPathingSolution>& aspSolution) override;  // 02, compared: 0x11cdb20
    bool GetCurrentGoalAndRadius(NiPoint3& arRetGoal, float& arfRetRadius) const override;                                                 // 05

    // True when an action waits at a node before the last one.
    bool HasActionNodeBeforeEnd() const { return spPath && uiNextNodeWithAction < spPath->currentPathingNodes.QSize() - 1; }

    // The parameter at which the path comes within the goal radius; also at 0x11d19a0.
    float ComputePointOnGoalRadiusParameter() const
    {
        float pointOnRadiusParameter = 0.0f;
        if (spPath && spRequest) {
            const float lastParameter = static_cast<float>(spPath->currentPathingNodes.QSize() - 1);
            float       goalRadius = 10.0f;
            NiPoint3    goalLocation;
            if (GetCurrentGoalAndRadius(goalLocation, goalRadius) && goalRadius > 0.0f) {
                NiPoint3 ignoredPoint(g_zeroPoint331c458);
                goalRadius -= 1.0f;
                float halfHeight = 0.0f;
                if (!(spPath->GetLastNode()->location.clientData & BSPathingLocation::kClientData10)) {
                    halfHeight = spRequest->goal.zDelta;
                }
                if (!spPath->FindPointOnPathOnCylinder(goalLocation, goalRadius, halfHeight, lastParameter, false, pointOnRadiusParameter, ignoredPoint, 1.0f)) {
                    if (BSNavmeshMath::SqrLengthFromVerticalSegment(spPath->GetFirstNode()->location.location, goalLocation, halfHeight) < goalRadius * goalRadius) {
                        pointOnRadiusParameter = 0.0f;
                    } else {
                        pointOnRadiusParameter = lastParameter;
                    }
                }
            }
        }
        return pointOnRadiusParameter;
    }

    float GetCurrentSpeedAtGoal() const;  // callee at 0x11d1bb0
    void  SetNextActionParameter();       // callee at 0x11d2230
    void  FlushStoredIdle();              // callee at 0x11d2350

    std::uint64_t                         unk048[21];               // 048
    std::uint32_t                         unk0F0;                   // 0F0
    NiPoint3                              LastPointOnPath;          // 0F4
    float                                 fLastParameter;           // 100
    std::uint32_t                         MyID;                     // 104
    IMovementControllerRegisterInterface* pRegisterInterface;       // 108
    mutable BSReadWriteLock               Lock;                     // 110
    PATH_FOLLOWER_STATE                   eState;                   // 118
    BSTSmartPointer<BSPathingRequest>     spRequest;                // 120
    BSTSmartPointer<BSPathingSolution>    spPath;                   // 128
    BSTSmartPointer<PathIdleData>         spStoredIdle;             // 130
    std::uint64_t                         unk138[2];                // 138
    IPathFollowerState*                   pCurrentState;            // 148
    float                                 fPointOnRadiusParameter;  // 150
    float                                 fNextActionParameter;     // 154
    float                                 fNextActionSpeed;         // 158
    std::uint32_t                         uiNextNodeWithAction;     // 15C
    std::uint32_t                         eCannedTurnState;         // 160
};
static_assert(offsetof(MovementAgentPathFollowerStandard, LastPointOnPath) == 0xF4, "MovementAgentPathFollowerStandard::LastPointOnPath offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, spRequest) == 0x120, "MovementAgentPathFollowerStandard::spRequest offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, fPointOnRadiusParameter) == 0x150, "MovementAgentPathFollowerStandard::fPointOnRadiusParameter offset");
static_assert(sizeof(MovementAgentPathFollowerStandard) == 0x168, "MovementAgentPathFollowerStandard size");
