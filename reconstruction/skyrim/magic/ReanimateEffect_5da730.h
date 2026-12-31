// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the Fallout 4 sibling).
// Code origin: Start follows the Fallout 4 sibling, with the life state test, offsets and calls from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The adapted body of ReanimateEffect::Start: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_b_f4.cpp:683
// ReanimateEffect, CommandEffect, ActiveEffect, Actor, TESObjectREFR, MagicTarget, ActorValueOwner, ActorState, IAnimationGraphManagerHolder, BSTEventSinkBase: EXE_RTTI STANDIN; partial views
// caster, spell, commandedActor, currentProcess, boolFlags, actorState1, actorState2, GetLifeState, ACTOR_LIFE_STATE, kDead, ActorValue, kHealth, ACTOR_VALUE_MODIFIER, kDamage, Get3D, iGetUpType, kActionGetUp, DEFAULT_OBJECT, objects, objectInit, BGSDefaultObjectManager, BGSAction, FixedStrings, MagicItem, BSAnimationGraphManager, BShkbAnimationGraph, GetObject, RestoreActorValue, GetActorValueModifier, SetGraphVariableInt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ActiveEffect::Start, Dispel, a_force, FixedStrings::GetSingleton, BGSDefaultObjectManager::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetReanimateData, AIProcess, GetAnimationGraphManagerImpl, TaskQueueInterface: CRASHLOGGER_PDB(59818@2026.10.24)
// RagdollSystemUtils, HasRagdollFunctor, bHasRagdoll, ForEachAnimationGraph, QueueHavokMotionChange, QueueHavokInit, PostReanimate, IsInitialized: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActionInput, ActionOutput, BGSActionData, TESActionData, ActionName, PooledText, Process, animEvent, targetAnimEvent, result, sequence, animObjIdle, sequenceIndex, flags, source, target, action: as in the merged skyrim_shared/actors/Actor_6d2a40.h
// VisitGraphs_5dac30: GUESS(low); as in unmapped/support/FreeFunction_5dac30.h
// g_taskQueue3242650, a_priority, a_source, a_action, a_target, a_manager, a_functor, a_graph, a_object, a_type, a_flag, a_actor, a_caster, a_spell, a_name, a_value, a_amount, a_modifier, unk08, unk10, unk20, unk24, unk40, unkD0, unk100, unk20C, unk38, unk48, unk598, unk94, unk14, unk2C, unk5C, refCount, SlotNN, value, text, singleton: GUESS(low)
// BGSDefaultObjectManager::kTotal: OBSERVED; the number of objects this build makes room for, not one of the community header's totals
// BSHandleRefObject, ActorRefPtr, ActorHandle, NiPointer: from skyrim/ai/BSPointerHandleManagerInterface.h, labelled there
// BSTSmartPointer, BSIntrusiveRefCounted: from bscore/BSTSmartPointer.h, labelled there
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"
#include "../../skyrim_shared/forms/TESForm.h"

class NiAVObject;
class MagicItem;
class TESIdleForm;
class Actor;

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A text in the shared pool.
class PooledText
{
public:
    ~PooledText();  // callee at 0xeb1100

    const char* value;  // 00
};

// The name of an animation event or variable.
class ActionName
{
public:
    ActionName();  // callee at 0x1f3330

    PooledText text;  // 00
};
static_assert(sizeof(ActionName) == 0x8, "ActionName size");

// The base of everything that listens for events.
class BSTEventSinkBase
{
public:
    virtual ~BSTEventSinkBase();  // 00
};

class BShkbAnimationGraph;

// The graph manager of an object that is animated. It counts its references itself.
class BSAnimationGraphManager : public BSTEventSinkBase, public BSIntrusiveRefCounted
{
};

namespace RagdollSystemUtils
{
    // Records whether one of the graphs has a ragdoll.
    struct HasRagdollFunctor
    {
        bool bHasRagdoll;  // 00
    };
}

void VisitGraphs_5dac30(const BSAnimationGraphManager* a_manager, RagdollSystemUtils::HasRagdollFunctor& a_functor);  // callee at 0x5dac30

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();                                                        // 00
    virtual void Slot01();                                                                          // 01
    virtual bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_manager);  // 02

    void SetGraphVariableInt(const ActionName& a_name, std::int32_t a_value);  // callee at 0x553580

    // Shows each graph of the object to the functor.
    template <class Functor>
    void ForEachAnimationGraph(Functor& a_functor)
    {
        BSTSmartPointer<BSAnimationGraphManager> manager{ nullptr };
        if (GetAnimationGraphManagerImpl(manager)) {
            VisitGraphs_5dac30(manager.ptr, a_functor);
        }
    }
};

class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSinkBase, public IAnimationGraphManagerHolder
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual NiAVObject* Get3D();  // 70

    std::uint8_t unk40[0x60];  // 40
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    std::uint8_t unk08[0x10];  // 08
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kDead = 2
};

enum class ActorValue : std::int32_t
{
    kHealth = 24
};

enum class ACTOR_VALUE_MODIFIER : std::int32_t
{
    kDamage = 2
};

class ActorState
{
public:
    virtual ~ActorState();  // 00

    // The life state, four bits of the first state word.
    ACTOR_LIFE_STATE GetLifeState() const { return static_cast<ACTOR_LIFE_STATE>((actorState1 >> 21) & 0xF); }

    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};

class AIProcess
{
public:
    void SetReanimateData(Actor* a_caster, MagicItem* a_spell);  // callee at 0x701680
};

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    float GetActorValueModifier(ACTOR_VALUE_MODIFIER a_modifier, ActorValue a_value) const;  // callee at 0x6c5440
    void  RestoreActorValue(ActorValue a_value, float a_amount);                             // callee at 0x6c47f0
    void  PostReanimate();                                                                   // callee at 0x6d98f0

    std::uint8_t  unkD0[0x28];    // 0D0
    AIProcess*    currentProcess;  // 0F8
    std::uint8_t  unk100[0x104];   // 100
    std::uint32_t boolFlags;       // 204
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

class TaskQueueInterface
{
public:
    void QueueHavokMotionChange(NiAVObject* a_object, std::uint32_t a_type, bool a_flag);  // callee at 0x6684c0
    void QueueHavokInit(Actor* a_actor);                                                   // callee at 0x6683b0
};

extern TaskQueueInterface* g_taskQueue3242650;  // data at 0x3242650

// The names of the animation events and variables the game uses.
class FixedStrings
{
public:
    FixedStrings();   // callee at 0x224be0
    ~FixedStrings();  // callee at 0x153a00

    // The shared table, built on first use.
    static FixedStrings* GetSingleton()
    {
        static FixedStrings singleton;
        return &singleton;
    }

    std::uint8_t unk00[0x590];  // 000
    ActionName   iGetUpType;    // 590
    std::uint8_t unk598[0x58];  // 598
};
static_assert(sizeof(FixedStrings) == 0x5F0, "FixedStrings size");

enum class DEFAULT_OBJECT : std::uint32_t
{
    kActionGetUp = 108
};

// The forms the game itself needs, by number.
class BGSDefaultObjectManager : public TESForm
{
public:
    static constexpr std::uint32_t kTotal = 0x174;

    BGSDefaultObjectManager();            // callee at 0x31b830
    ~BGSDefaultObjectManager() override;  // 00

    // The shared manager, built on first use.
    static BGSDefaultObjectManager* GetSingleton()
    {
        static BGSDefaultObjectManager singleton;
        return &singleton;
    }

    // The form with the given number, or null when it was never set.
    TESForm* GetObject(DEFAULT_OBJECT a_object)
    {
        const std::uint32_t index = static_cast<std::uint32_t>(a_object);
        return objectInit[index] ? objects[index] : nullptr;
    }

    TESForm* objects[kTotal];     // 020
    bool     objectInit[kTotal];  // BC0
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "BGSDefaultObjectManager::objectInit offset");

class BGSAction : public TESForm
{
};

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
    ActionOutput() : result(0), sequence(nullptr), animObjIdle(nullptr), sequenceIndex(0) {}

    ActionName         animEvent;        // 00
    ActionName         targetAnimEvent;  // 08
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
    // Fills in the input part and starts without flags.
    BGSActionData(std::uint32_t a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        ActionInput(a_priority, a_source, a_action, a_target),
        flags(0)
    {}
    // Has nothing of its own to release.
    ~BGSActionData() override {}  // 00
    virtual void Slot04();        // 04
    virtual bool Process();       // 05

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class TESActionData : public BGSActionData
{
public:
    // Passes everything on to the base.
    TESActionData(std::uint32_t a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        BGSActionData(a_priority, a_source, a_action, a_target)
    {}
    bool Process() override;  // 05, callee at 0x78db80
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");

class ActiveEffect
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual ~ActiveEffect();  // 13
    virtual void Start();     // 14

    void Dispel(bool a_force);  // callee at 0x5bb3b0

    std::uint8_t unk08[0x2C];  // 08
    ActorHandle  caster;       // 34
    std::uint8_t unk38[0x8];   // 38
    MagicItem*   spell;        // 40
    std::uint8_t unk48[0x48];  // 48
};
static_assert(offsetof(ActiveEffect, spell) == 0x40, "ActiveEffect::spell offset");
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class CommandEffect : public ActiveEffect
{
public:
    void Start() override;  // 14, the body at 0x5c4c90

    ActorHandle   commandedActor;  // 90
    std::uint32_t unk94;           // 94
};
static_assert(sizeof(CommandEffect) == 0x98, "CommandEffect size");

class ReanimateEffect : public CommandEffect
{
public:
    void Start() override;  // 14, compared: 0x5da730
};
