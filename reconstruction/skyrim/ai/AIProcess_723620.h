// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; names of the 2013 symbol map through a merged unit; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_3_o2.cpp:1353
// Adapted bodies: AIProcess::KnockParalyze and ActorState::GetKnockState and SetKnockState, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_3_o2.cpp:1353, :1196 and :1197 (CC0-1.0); GetSitSleepState follows GetKnockState
// AIProcess, middleLow, middleHigh, MiddleLowProcessData, MiddleHighProcessData, ClearMuzzleFlashes, Actor, BOOL_BITS, kParalyzed, boolBits, StopInteractingQuick, a_unk02, InterruptCast, TESObjectREFR, parentCell, Get3D2, kHavokMoved, TESObjectCELL, GetbhkWorld, bhkWorld, MagicTarget, ActorValueOwner: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ActorState, ActorState1, actorState1, sitSleepState, knockState, SIT_SLEEP_STATE, kNormal, kWantToStand, KNOCK_STATE_ENUM, kOut, kGetUp, NiAVObject, UpdateRigidConstraints, SetCollisionLayerAndGroup, a_enable, a_arg2, a_arg3, a_collisionLayer, a_group, COL_LAYER, kDeadBip, IAnimationGraphManagerHolder, SetGraphVariableInt, FixedStrings, FixedStrings::GetSingleton, iGetUpType, BSAnimationGraphEvent, IMovementState, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent, IPostAnimationChannelUpdateFunctor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::KnockParalyze, InitRagdollFunctor, GetCollisionFilterInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// arActor, ForEachAnimationGraph, SetPhysicsWorldFunctor, SetPhysicsWorldFunctor::world, GetKnockState, SetKnockState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetSitSleepState: SYMBOLS(tesv-2013-map); as in the merged skyrim/ai/AIProcess_7237c0.h
// Function7360d0, IsParalyzed, CollisionFilterInfo, CollisionFilterInfo::value, GraphFunctor_734b90, GraphFunctor_6b7d50, done, GetGroup, a_world, a_functor, a_name, a_value, a_refund, a_state, a_source, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTEventSink.h"
#include "skyrim_shared/forms/TESForm_2e1810.h"
#include "skyrim_shared/refs/BSHandleRefObject.h"

class BSAnimationGraphEvent;
class bhkCharacterMoveFinishEvent;
class bhkWorld;
class BSTransformDeltaEvent;
class MiddleHighProcessData;
class MiddleLowProcessData;

// Partial view: the bases after the form are left out.
class TESObjectCELL : public TESForm
{
public:
    bhkWorld* GetbhkWorld() const;  // callee at 0x2be9b0
};

enum class COL_LAYER : std::uint32_t
{
    kDeadBip = 0x20
};

// Partial view: its bases are left out and only the calls are declared.
class NiAVObject
{
public:
    void UpdateRigidConstraints(bool a_enable, bool a_arg2, bool a_arg3);               // callee at 0x105a360
    void SetCollisionLayerAndGroup(COL_LAYER a_collisionLayer, std::uint32_t a_group);  // callee at 0x10532a0
};

// The shared table of names. Partial view: only the graph variable used here is named.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    std::uint8_t  unk000[0x590];  // 000
    BSFixedString iGetUpType;     // 590
};
static_assert(offsetof(FixedStrings, iGetUpType) == 0x590, "iGetUpType offset");

// Puts the ragdoll of each graph into a physics world.
struct SetPhysicsWorldFunctor
{
    explicit SetPhysicsWorldFunctor(bhkWorld* a_world) : world(a_world), unk08(false) {}

    bhkWorld* world;  // 00
    bool      unk08;  // 08
};
static_assert(sizeof(SetPhysicsWorldFunctor) == 0x10, "SetPhysicsWorldFunctor size");

// guess: a step of the handover to the ragdoll, taken for each graph, and whether one of them did it.
struct GraphFunctor_734b90
{
    bool done;  // 00
};

// Sets up the ragdoll of each graph.
struct InitRagdollFunctor
{
    bool done;  // 00
};

// guess: the last step of the handover to the ragdoll.
struct GraphFunctor_6b7d50
{
    bool done;  // 00
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00

    void ForEachAnimationGraph(SetPhysicsWorldFunctor& a_functor) const;  // callee at 0x6b7e60
    void ForEachAnimationGraph(GraphFunctor_734b90& a_functor) const;     // callee at 0x734b90
    void ForEachAnimationGraph(InitRagdollFunctor& a_functor) const;     // callee at 0x6b8190
    void ForEachAnimationGraph(GraphFunctor_6b7d50& a_functor) const;     // callee at 0x6b7d50
    bool SetGraphVariableInt(const BSFixedString& a_name, std::int32_t a_value);  // callee at 0x553580
};

// Partial view of a placed object.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    // The change flag of a reference that physics has moved.
    static constexpr std::uint32_t kHavokMoved = 1u << 2;

    NiAVObject* Get3D2() const;  // callee at 0x2ebce0

    std::uint8_t   unk40[0x20];  // 40
    TESObjectCELL* parentCell;   // 60
    std::uint8_t   unk68[0x38];  // 68
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

enum class SIT_SLEEP_STATE
{
    kNormal = 0,
    kWantToStand = 4
};

enum class KNOCK_STATE_ENUM
{
    kNormal = 0,
    kOut = 3,
    kGetUp = 6
};

struct ActorState1
{
    std::uint32_t unk00 : 14;         // 0:00
    std::uint32_t sitSleepState : 4;  // 0:14
    std::uint32_t unk18 : 7;          // 0:18
    std::uint32_t knockState : 3;     // 0:25
    std::uint32_t unk28 : 4;          // 0:28
};
static_assert(sizeof(ActorState1) == 0x4, "ActorState1 size");

// What a mover tells about itself. Partial view: its base and the slots after the destructor are left out.
struct IMovementState
{
    virtual ~IMovementState();  // 00
};

// What an actor is doing. The virtual functions after the destructor are not declared: nothing here calls one.
class ActorState : public IMovementState
{
public:
    ~ActorState() override;  // 00

    SIT_SLEEP_STATE  GetSitSleepState() const { return static_cast<SIT_SLEEP_STATE>(actorState1.sitSleepState); }
    KNOCK_STATE_ENUM GetKnockState() const { return static_cast<KNOCK_STATE_ENUM>(actorState1.knockState); }
    void             SetKnockState(KNOCK_STATE_ENUM a_state) { actorState1.knockState = static_cast<std::uint32_t>(a_state); }

    ActorState1   actorState1;  // 08
    std::uint32_t unk0C;        // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// Something that magic can affect.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

// The word that tells the physics what a body collides with.
struct CollisionFilterInfo
{
    explicit CollisionFilterInfo(std::uint32_t a_value);  // declared only; guess: starts with the given word

    // The group whose members do not collide with each other.
    std::uint16_t GetGroup() const { return static_cast<std::uint16_t>(value >> 16); }

    std::uint32_t value;  // 00
};

// Called after the animation has moved the bones. Partial view: the slot after the destructor is left out.
class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

// Partial view: the members after the last one here are left out.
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
    enum BOOL_BITS : std::uint32_t
    {
        kParalyzed = 1u << 31
    };

    void                StopInteractingQuick(bool a_unk02);  // callee at 0x6d2a40
    void                InterruptCast(bool a_refund);        // callee at 0x6d6690
    CollisionFilterInfo GetCollisionFilterInfo();            // callee at 0x690be0

    bool IsParalyzed() const { return (boolBits & kParalyzed) != 0; }

    std::uint32_t boolBits;  // 0E8
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");

void Function7360d0(TESObjectREFR* a_source);  // callee at 0x7360d0

class AIProcess
{
public:
    void KnockParalyze(Actor* arActor);  // compared: 0x723620

    void ClearMuzzleFlashes();  // callee at 0x6ff380

    MiddleLowProcessData*  middleLow;   // 00
    MiddleHighProcessData* middleHigh;  // 08
};
static_assert(offsetof(AIProcess, middleHigh) == 0x8, "AIProcess::middleHigh offset");
