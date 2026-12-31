// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the Fallout 4 symbol file, through a merged unit; sibling sources, through merged units; the pinned image listing; the sources the included headers name).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406cd7c0.cpp:529 (the same destructor of BGSActionData, with an empty body)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140de0000_1_o2.cpp:1007 (declares Actor::OnPathComplete; name only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ea0000_b_f4.cpp:106 (Actor::GetFlyState resembles that body; found by the origin check after drafting)
// Adapted bodies: BGSActionData, TESActionData and PathingRequestFlyTakeOff::FromRequest follow the merged unit skyrim_shared/actors/Actor_6a4530.h; BGSDefaultObjectManager::GetObject follows skyrim_shared/actors/Actor_6a92a0.h
// Community source: BGSDefaultObjectManager::GetObject resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSDefaultObjectManager.h:1028 (MIT); that body was not opened while drafting
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view that ends at movementController, its own virtual functions are left out
// Actor::movementController, GetFlyState, FLY_STATE, kNone, kTakeOff, kCruising, kHovering, kLanding, kPerching, kAction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the numbers are unsigned there, that they are signed is a guess
// GetActorMover: CRASHLOGGER_PDB(59818@2026.10.24)
// SetupGraphTweener: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through the merged units Actor_73c5c0.h, bsscript/Actor_6c5220.h and Actor_6a4530.h
// Actor::Function6a8d40, Function6b6cb0, ActorMover::Function792040, outRequest: GUESS(low); the names merged units use; the Fallout 4 sibling declares a handler of the same message as Actor::OnPathComplete
// BGSKeyword, BGSAction, TESIdleForm, TESIdleForm::animFileName, TESIdleForm::animEventName, ActorMover: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ActionInput, source, target, action, ActionOutput, animEvent, targetAnimEvent, result, sequence, animObjIdle, sequenceIndex, BGSActionData, flags, Clone, Process, TESActionData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorMediator: EXE_RTTI STANDIN; the bases and the members are left out
// PathingRequest, PathingRequestFly, PathingRequestFlyTakeOff, PathingRequestFlyHover, PathingRequestFlyLand, PathingRequestFlyAction: EXE_RTTI STANDIN; the last two are declared only for their type numbers
// PathingRequestFlyTakeOff::Function4f7960, PathingRequestFlyHover::Function4f63c0, PathingRequestFlyLand::Function4f6ed0, PathingRequestFlyAction::Function4f5b00: GUESS(low); the names of the merged units at these addresses
// PathingRequestFlyTakeOff::FromRequest, hoverPoint, GetTargetAngle11cb160, a_goal, a_from: GUESS(low); the last three as in skyrim/controls/FlightCrashLandStartHandler_7cd900.h
// MovementMessage, MovementMessagePathEvent, MovementMessagePathComplete: EXE_RTTI STANDIN; as in skyrim/ai/movement/MovementMessagePathComplete_1236e80.h, partial views
// MovementMessagePathEvent::spRequest: SYMBOLS(fo4-pdb); through that merged unit
// IMovementSetWarp: EXE_RTTI STANDIN
// IMovementSetWarp::Slot01, IMovementSetWarp::Slot02, IMovementSetWarp::OnPathComplete: GUESS(low)
// MovementControllerNPC: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// BSPathEventManager: EXE_RTTI STANDIN; partial view
// BSPathEventManager::Function12119d0, a_succeeded: GUESS(low)
// TESObjectREFR: EXE_RTTI STANDIN; partial views, of the bases and virtual functions only the first ones are declared
// TESObjectREFR::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDefaultObjectManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view, declared as in Actor_6a92a0.h
// BGSDefaultObjectManager::GetSingleton, GetObject, objects, objectInit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kObjectCount: GUESS(low)
// MovementMessageResult, kHandled: GUESS(low); as in the merged Actor_6a9570.h
// g_movementSetWarpName324fe60, g_actorMediator3230a38, g_pathEventManager32309f0: GUESS(low); the first holds the pooled name of the interface
// a_priority, a_source, a_action, a_target, a_actionData, a_flyState, a_now, a_placeToReach, a_rotationToReach, a_message, a_request, Slot*, unk*: GUESS(low)
// OBJ_REFR, ActorState, MagicTarget, ActorValueOwner, BSTEventSink, BSPathingRequest, BSPathingGoal, BSPathingLocation, BSTSmartPointer, BSFixedString, NiPoint3: from the included headers, labelled there
// a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorMediator::DoAction, SetFlyState, StopFlight, PathingRequestFly::flightIdle, MovementControllerNPC::GetInterface, arInterfaceType, kActionFlyStart, kActionHoverStart, kActionHoverStop: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSIntrusiveRefCounted.h"
#include "../../bscore/BSTEventSink.h"
#include "../../bscore/BSTSmartPointer_194880.h"
#include "../../gamebryo/nimain/NiTransform_73c5c0.h"
#include "../pathfinding/BSPathingRequest_46d520.h"
#include "../refs/OBJ_REFR_2e1810.h"
#include "ActorState_73c5c0.h"
#include "../forms/TESForm.h"

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;

// What a movement message handler reports back to its caller.
enum class MovementMessageResult : std::uint32_t
{
    kHandled = 1
};

// What an actor in the air is doing.
enum class FLY_STATE : std::int32_t
{
    kNone = 0,
    kTakeOff = 1,
    kCruising = 2,
    kHovering = 3,
    kLanding = 4,
    kPerching = 5,
    kAction = 6
};

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Partial view: the members are left out.
class BGSKeyword : public TESForm
{
};

class BGSAction : public BGSKeyword
{
};

// The forms the game looks up by a fixed number. Partial view.
class BGSDefaultObjectManager : public TESForm
{
public:
    static constexpr std::size_t kActionFlyStart = 86;
    static constexpr std::size_t kActionHoverStart = 88;
    static constexpr std::size_t kActionHoverStop = 89;
    static constexpr std::size_t kObjectCount = 372;

    static BGSDefaultObjectManager* GetSingleton();  // callee at 0x1c8530

    // The form with the given number, or null when it was never set.
    TESForm* GetObject(std::size_t a_object) const { return objectInit[a_object] ? objects[a_object] : nullptr; }

    TESForm* objects[kObjectCount];     // 020
    bool     objectInit[kObjectCount];  // BC0
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "BGSDefaultObjectManager::objectInit offset");

// A placed object. Partial view: the bases after the first one are left out.
class TESObjectREFR : public TESForm
{
public:
    std::uint64_t unk20[4];  // 20
    OBJ_REFR      data;      // 40
    std::uint64_t unk60[8];  // 60
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// An idle animation, up to the name of its event.
class TESIdleForm : public TESForm
{
public:
    std::uint64_t unk20[5];       // 20
    BSFixedString animFileName;   // 48
    BSFixedString animEventName;  // 50
};
static_assert(offsetof(TESIdleForm, animEventName) == 0x50, "TESIdleForm::animEventName offset");

class ActionInput
{
public:
    ActionInput(std::uint32_t a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target);  // callee at 0x1f3a20
    virtual ~ActionInput();  // 00, callee at 0x1f3900
    virtual void Slot01();   // 01
    virtual void Slot02();   // 02
    virtual void Slot03();   // 03

    TESObjectREFR* source;  // 08
    TESObjectREFR* target;  // 10
    BGSAction*     action;  // 18
    std::uint32_t  unk20;   // 20
    std::uint32_t  unk24;   // 24
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

struct ActionOutput
{
    ActionOutput();  // callee at 0x23fea0

    BSFixedString      animEvent;        // 00
    BSFixedString      targetAnimEvent;  // 08
    std::int32_t       result;           // 10
    std::uint32_t      unk14;            // 14
    TESIdleForm*       sequence;         // 18
    const TESIdleForm* animObjIdle;      // 20
    std::uint32_t      sequenceIndex;    // 28
    std::uint32_t      unk2C;            // 2C
};
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");

class BGSActionData : public ActionInput, public ActionOutput
{
public:
    // Builds the input part and clears the flags.
    BGSActionData(std::uint32_t a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        ActionInput(a_priority, a_source, a_action, a_target),
        flags(0)
    {}
    // Has nothing of its own to release.
    ~BGSActionData() override {}           // 00
    virtual BGSActionData* Clone() const;  // 04
    virtual bool Process();                // 05

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class TESActionData : public BGSActionData
{
public:
    // Builds the action record through its base.
    TESActionData(std::uint32_t a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        BGSActionData(a_priority, a_source, a_action, a_target)
    {}

    bool Process() override;  // 05
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");

class ActorMediator
{
public:
    // Plays the action; tells whether that worked.
    bool DoAction(BGSActionData& a_actionData);  // callee at 0x6dfbc0
};

extern ActorMediator* g_actorMediator3230a38;  // data at 0x3230a38

class PathingRequest : public BSPathingRequest
{
};

// A request for a flight path.
class PathingRequestFly : public PathingRequest
{
public:
    std::uint32_t unk100;      // 100
    std::uint32_t unk104;      // 104
    TESIdleForm*  flightIdle;  // 108
    std::uint32_t unk110;      // 110
    std::uint8_t  unk114;      // 114
    std::uint32_t unk118;      // 118
    std::uint32_t unk11C;      // 11C
    std::uint8_t  unk120;      // 120
};
static_assert(offsetof(PathingRequestFly, flightIdle) == 0x108, "PathingRequestFly::flightIdle offset");
static_assert(sizeof(PathingRequestFly) == 0x128, "PathingRequestFly size");

// A request to leave the ground.
class PathingRequestFlyTakeOff : public PathingRequestFly
{
public:
    static std::uint32_t Function4f7960();  // callee at 0x4f7960; the type number of this class

    // The request as a take-off request, or nothing when there is none or it is of another type.
    static const PathingRequestFlyTakeOff* FromRequest(const BSTSmartPointer<PathingRequest>& a_request)
    {
        if (a_request && a_request->GetTypeId() == Function4f7960()) {
            return static_cast<const PathingRequestFlyTakeOff*>(a_request.get());
        }
        return nullptr;
    }
};

// A request to stay in the air at a point (partial view: the goals after the point are left out).
class PathingRequestFlyHover : public PathingRequestFly
{
public:
    static std::uint32_t Function4f63c0();  // callee at 0x4f63c0; the type number of this class

    NiPoint3 hoverPoint;  // 128
};
static_assert(offsetof(PathingRequestFlyHover, hoverPoint) == 0x128, "PathingRequestFlyHover::hoverPoint offset");

// A request to land.
class PathingRequestFlyLand : public PathingRequestFly
{
public:
    static std::uint32_t Function4f6ed0();  // callee at 0x4f6ed0; the type number of this class
};

// A request to do something in flight.
class PathingRequestFlyAction : public PathingRequestFly
{
public:
    static std::uint32_t Function4f5b00();  // callee at 0x4f5b00; the type number of this class
};

// The heading to take at the end of the path, seen from the given place.
float GetTargetAngle11cb160(const BSPathingGoal& a_goal, const BSPathingLocation& a_from);  // callee at 0x11cb160

class MovementMessage : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementMessage();  // 00
};
static_assert(sizeof(MovementMessage) == 0x10, "MovementMessage size");

// Something happened to the path of a request.
class MovementMessagePathEvent : public MovementMessage
{
public:
    BSTSmartPointer<BSPathingRequest> spRequest;  // 10
};
static_assert(offsetof(MovementMessagePathEvent, spRequest) == 0x10, "MovementMessagePathEvent::spRequest offset");

// The mover reached the end of the path.
class MovementMessagePathComplete : public MovementMessagePathEvent
{
};

// The part of a movement controller that warps the mover along a path.
struct IMovementSetWarp : public IMovementInterface
{
    virtual void Slot01();                                                          // 01
    virtual void Slot02();                                                          // 02
    virtual void OnPathComplete(const BSTSmartPointer<BSPathingRequest>& a_request);  // 03
};

extern const BSFixedString g_movementSetWarpName324fe60;  // data at 0x324fe60

// Partial view: moves a character; its parts are found by their names.
class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();                                                // 00
    virtual void Slot01();                                                           // 01
    virtual void Slot02();                                                           // 02
    virtual IMovementInterface* GetInterface(const BSFixedString& arInterfaceType);  // 03

    BSIntrusiveRefCounted refCounted;  // 08
};

// Partial view: tells listeners what became of a path.
class BSPathEventManager
{
public:
    void Function12119d0(const BSPathingRequest* a_request, bool a_succeeded);  // callee at 0x12119d0
};

extern BSPathEventManager* g_pathEventManager32309f0;  // data at 0x32309f0

class ActorMover
{
public:
    void Function792040(BSTSmartPointer<PathingRequest>& outRequest);  // callee at 0x792040; hands out the current request
};

// A person or creature.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
public:
    MovementMessageResult Function6a8d40(const MovementMessagePathComplete& a_message);  // compared: 0x6a8d40

    FLY_STATE GetFlyState() const { return static_cast<FLY_STATE>((actorState1 >> 18) & 7); }

    void        StopFlight(bool a_now);                                                                    // callee at 0x6a46b0
    ActorMover* GetActorMover();                                                                           // callee at 0x6a5540
    bool        SetFlyState(FLY_STATE a_flyState);                                                         // callee at 0x6ae9c0
    void        SetupGraphTweener(const NiPoint3& a_placeToReach, const NiPoint3& a_rotationToReach);  // callee at 0x6b6920
    void        Function6b6cb0();                                                                          // callee at 0x6b6cb0; begins the action of the current flight request

    std::uint64_t                          unk0E8[13];          // 0E8
    BSTSmartPointer<MovementControllerNPC> movementController;  // 150
};
static_assert(offsetof(Actor, movementController) == 0x150, "Actor::movementController offset");
