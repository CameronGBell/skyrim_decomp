// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESObjectREFR, IAnimationGraphManagerHolder, IMovementState, ActorState, ActorMover, MovementControllerNPC: EXE_RTTI; partial views; declared again because no merged view of Actor has the graph variable slots, the state words and the movement members together
// IAnimationGraphManagerHolder::NotifyAnimationGraph, IAnimationGraphManagerHolder::GetGraphVariableImpl1, IAnimationGraphManagerHolder::GetGraphVariableImpl2, IAnimationGraphManagerHolder::GetGraphVariableImpl3, a_variableName, a_out, a_eventName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMovementState::Unk_01 to IMovementState::Unk_04, IMovementState::DoGetMovementSpeed, IMovementState::DoGetRotationSpeed, WEAPON_STATE, WEAPON_STATE::kSheathed, ActorState::GetWeaponState, ActorState::actorState1, ActorState::actorState2, ActorState2, ActorState2::talkingToPlayer, ActorState2::forceRun, ActorState2::forceSneak, ActorState2::headTracking, ActorState2::reanimating, ActorState2::weaponState, Actor::actorMover, Actor::movementController, FixedStrings, FixedStrings::GetSingleton, FixedStrings::bForceIdleStop: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::GetActorMover: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorMover::Function791db0: GUESS(low); as in the merged skyrim_shared/actors/ActorMover_791db0.h
// BSFixedString: from bscore/BSFixedString.h; BSFixedStringCI: from unmapped/support/FreeFunction_549640.h; labelled there
// Actor::Function673d40, Actor::Function6a6920, Actor::Function6af0d0, MovementControllerNPC::Function797b70, FixedStrings::QBForceIdleStop, kDialogueVariable191c1b8, dialogueVariable, newPathQueued, keepsPath, forceIdleStop, idleStop, animationDriven, ReferenceBases673d40, Slot02 to Slot0F, unk members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../unmapped/support/FreeFunction_549640.h"

// The shared table of animation and node names, created on first use. Partial view.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    // The name, as the callers read it.
    const BSFixedStringCI& QBForceIdleStop() const { return bForceIdleStop; }

    BSFixedStringCI unk000[0xB8];    // 000
    BSFixedStringCI bForceIdleStop;  // 5C0
};
static_assert(offsetof(FixedStrings, bForceIdleStop) == 0x5C0, "FixedStrings::bForceIdleStop offset");

// An object that is animated by behavior graphs.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();                              // 00
    virtual bool NotifyAnimationGraph(const BSFixedString& a_eventName);  // 01
    virtual void Slot02();                                                // 02
    virtual void Slot03();                                                // 03
    virtual void Slot04();                                                // 04
    virtual void Slot05();                                                // 05
    virtual void Slot06();                                                // 06
    virtual void Slot07();                                                // 07
    virtual void Slot08();                                                // 08
    virtual void Slot09();                                                // 09
    virtual void Slot0A();                                                // 0A
    virtual void Slot0B();                                                // 0B
    virtual void Slot0C();                                                // 0C
    virtual void Slot0D();                                                // 0D
    virtual void Slot0E();                                                // 0E
    virtual void Slot0F();                                                // 0F
    virtual bool GetGraphVariableImpl1(const BSFixedString& a_variableName, float& a_out) const;         // 10
    virtual bool GetGraphVariableImpl2(const BSFixedString& a_variableName, std::int32_t& a_out) const;  // 11
    virtual bool GetGraphVariableImpl3(const BSFixedString& a_variableName, bool& a_out) const;          // 12
};

// The bases before the graph holder are kept as one: a form, a counted object and an event sink.
class ReferenceBases673d40
{
public:
    virtual ~ReferenceBases673d40();  // 00

    std::uint64_t unk08[6];  // 08
};

class TESObjectREFR : public ReferenceBases673d40, public IAnimationGraphManagerHolder
{
public:
    std::uint64_t unk40[16];  // 40
};
static_assert(sizeof(TESObjectREFR) == 0xC0, "the state of an actor starts at 0xC0");

enum class WEAPON_STATE : std::uint32_t
{
    kSheathed = 0
};

// The second state word of an actor.
struct ActorState2
{
    std::uint32_t talkingToPlayer : 1;
    std::uint32_t forceRun : 1;
    std::uint32_t forceSneak : 1;
    std::uint32_t headTracking : 1;
    std::uint32_t reanimating : 1;
    WEAPON_STATE  weaponState : 3;
    std::uint32_t unk08 : 24;
};
static_assert(sizeof(ActorState2) == 0x4, "ActorState2 size");

class IMovementState
{
public:
    virtual ~IMovementState();           // 00
    virtual void  Unk_01();              // 01
    virtual void  Unk_02();              // 02
    virtual void  Unk_03();              // 03
    virtual void  Unk_04();              // 04
    virtual float DoGetMovementSpeed();  // 05
    virtual float DoGetRotationSpeed();  // 06
};

class ActorState : public IMovementState
{
public:
    WEAPON_STATE GetWeaponState() const { return actorState2.weaponState; }

    std::uint32_t actorState1;  // 08
    ActorState2   actorState2;  // 0C
};

class ActorMover
{
public:
    bool Function791db0();  // callee at 0x791db0; asks the movement controller about its state
};

class MovementControllerNPC
{
public:
    bool Function797b70();  // callee at 0x797b70; whether a message with a new path waits in its queue
};

class Actor : public TESObjectREFR, public ActorState
{
public:
    ActorMover* GetActorMover();   // callee at 0x6a5540
    bool        Function673d40();  // compared: 0x673d40
    bool        Function6a6920();  // callee at 0x6a6920; the state that the mover asks for. The merged unit of 0x6a6920 returns nothing; the callers here use a result
    float       Function6af0d0() const;  // callee at 0x6af0d0; the current movement speed

    std::uint64_t          unk0D0[15];          // 0D0
    ActorMover*            actorMover;          // 148
    MovementControllerNPC* movementController;  // 150, a counted pointer in the community header
};
static_assert(offsetof(Actor, movementController) == 0x150, "Actor::movementController offset");

extern const char kDialogueVariable191c1b8[];  // the variable that says whether a dialogue animation drives the actor
