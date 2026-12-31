// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's run-time type information; merged units; the pinned image listing).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing
// Adapted bodies: SummonCreatureEffect::Update and AttachPlacementEffect, from the first two sibling lines below; ExtraDataList::HasType, Actor::IsAMount and Actor::IsBeingRidden, after src/RE/E/ExtraDataList.cpp:76 and src/RE/A/Actor.cpp:752 and 763 in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_5_o2.cpp:523
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_7_o2.cpp:267
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SummonCreatureEffect, SummonCreatureEffect::Update, location, rotation, commandedActor, summonPlacementEffect, unkAC, unkB8, unkB9, ActiveEffect, ActiveEffect::Dispel, target, elapsedSeconds, a_force, a_delta: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// SummonPlacementEffect, ReferenceEffect, BSTempEffect, SimpleAnimationGraphManagerHolder, IAnimationGraphManagerHolder, BSAnimationGraphEvent, SummonPlacementEffect::ProcessEvent, a_event, a_eventSource: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESObjectREFR, TESObjectREFR::IsDead, a_notEssential, parentCell, extraList, modelState, TESObjectCELL, ExtraDataList, ExtraDataList::HasType, a_type: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Actor, ActorHandle, currentProcess, boolFlags, IsAMount, IsBeingRidden, GetHandle, GetCommandingActor, MagicTarget: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TaskQueueInterface, TaskQueueInterface::QueueNodeAttach, TESObjectCELL::GetCell3D, artObject, artObject3D, loadedDataSubBuffer, animationComplete: CRASHLOGGER_PDB(59818@2026.10.24)
// GetOwnerActor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged skyrim_shared/magic/MagicTarget_5d26e0.h
// AdjustForPerks, OnAdd, OnRemove, GetVisualsTarget, EvaluateConditions, IsCausingHealthDamage, SetLocation, SaveGame, LoadGame, FinishLoadGame, Revert, Compare, HandleEvent, SwitchAttachedRoot, HandleQueuedStart, ShouldDispelOnDeath, GetAllowMultipleCastingSourceStacking, ClearTargetImpl, Start, Finish, CanFinish, CheckCustomSkillUseConditions, GetCustomSkillUseMagnitudeMultiplier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim/magic/ActiveEffect_5bd8f0.h; the effect, actor and reference classes stand alike in SummonCreatureEffect_5e3c70.h, whose headers bring another point type
// a_caster, a_target, a_forceUpdate, a_buf, a_otherEffect, a_eventName, a_attachRoot, a_mult, spell, effect, source, hitEffects, displacementSpell, duration, magnitude, ActiveEffect::flags, conditionStatus, usUniqueID, castingSource, MagicItem, Effect, refScale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in BSTempEffect::GetStackableMatch
// GetBestSummonLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetHeading, a_ignoreRaceSettings, GetBaseObject, EffectSetting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetBoundRadius: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// Initialize, Attach, Detach, Get3D, GetManagerHandlesSaveLoad, GetClearWhenCellIsUnloaded, GetType, IsInterfaceEffect, SetInterfaceEffect, GetStackable, GetStackableMatch, Push, Pop, a_arg1, a_set, BGSLoadGameBuffer, BGSSaveGameBuffer, TEMP_EFFECT_TYPE, lifetime, cell, age, initialized, effectID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// controller, ReferenceEffectController, ReferenceEffect::target, aimAtTarget, finished, ownController, animationGraphManager, BSAnimationGraphManager, loadingTask, SimpleAnimationGraphManagerLoadingTask, BGSArtObject, SummonPlacementEffect::location, cloneTask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged SummonPlacementEffect_5e4760.h
// ExtraDataType, kInteraction, BSExtraData, PresenceBitfield: from skyrim_shared/extradata/ExtraDataListBase.h, labelled there
// NiAVObject, NiNode, NiTObjectArray, NiUpdateData, NiPoint3: from gamebryo/nimain/NiAVObject_150ed00.h, labelled there
// a_root, a_arg3, a_arg4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SummonCreatureEffect::DoSummon, ActiveEffect::IsExpired, Actor::UpdateCommandedActor, Actor::StartBeingSummoned, SetCommandingActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); IsExpired is Function5bb910 and StartBeingSummoned is Function6d85d0 in their merged units; SetCommandingActor is a member of AIProcess there
// ActorProcess, HasTypeUnsafe: GUESS(low); as in the merged skyrim/ai/ActorProcess_726ce0.h and skyrim_shared/inventory/InventoryEntryData_22a610.h
// GetCommandedActor, ActorPointer, AttachPlacementEffect, GetChildAt, a_node, GameSettingCollection, g_longestSummonDelay20ab850, g_taskQueue3242650, g_invalidHandle219e55c, kPlacementNodeIndex, kRiddenTimeFactor, kModelReady, kIsAMountBit, a_parent, a_index, a_object, a_commander, a_commanded, a_activeEffect, a_result, a_actor, guard, unkBA, unk*, Slot*: GUESS(low)
// BaseExtraList::data, BaseExtraList::presence: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); here members of ExtraDataList itself
// NiPointer, BSPointerHandle, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface, BSHandleRefObject, NiObject, NiRefObject: from skyrim_shared/refs/BSPointerHandle_194880.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTEventSink.h"
#include "bsmain/SettingT.h"
#include "gamebryo/nimain/NiAVObject_150ed00.h"
#include "skyrim_shared/extradata/ExtraDataListBase.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandle_194880.h"

class ActiveEffect;
class Actor;
class ActorProcess;
class BGSArtObject;
class BGSLoadFormBuffer;
class BGSLoadGameBuffer;
class BGSSaveFormBuffer;
class BGSSaveGameBuffer;
class BSAnimationGraphManager;
class EffectSetting;
class MagicItem;
class MagicTarget;
class ReferenceEffectController;
class SimpleAnimationGraphManagerLoadingTask;
class SummonPlacementEffect;
class TESBoundObject;
class TESObjectCELL;
enum class TEMP_EFFECT_TYPE;
struct BSAnimationGraphEvent;
struct Effect;

// The child of a node at a place, or nothing behind the last one.
inline NiAVObject* GetChildAt(const NiNode* a_node, std::uint16_t a_index)
{
    return a_index < a_node->children._size ? a_node->children._data[a_index].get() : nullptr;
}

class TaskQueueInterface
{
public:
    void QueueNodeAttach(NiAVObject* a_object, NiNode* a_root, bool a_arg3, bool a_arg4);  // callee at 0x667a80
};
extern TaskQueueInterface* g_taskQueue3242650;  // data at 0x3242650

// A cell of the world. Partial view: the name base, its slots and its members are left out.
class TESObjectCELL : public TESForm
{
public:
    NiNode* GetCell3D() const;  // callee at 0x2be360
};

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c; the number of a handle that names nothing

// The extra data of one object with its lock.
class ExtraDataList
{
public:
    bool HasTypeUnsafe(ExtraDataType a_type) const;  // callee at 0x1573e0

    // Whether the list has a piece of that kind; asked under the list's lock.
    bool HasType(ExtraDataType a_type) const;

    std::uint64_t           unk00;     // 00
    BSExtraData*            data;      // 08
    PresenceBitfield*       presence;  // 10
    mutable BSReadWriteLock _lock;     // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// A placed object. Partial view: the two bases after the counted one are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C();
    virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();
    virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();
    virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A();
    virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70();
    virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76();
    virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C();
    virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82();
    virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88();
    virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E();
    virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94();
    virtual void Slot95(); virtual void Slot96(); virtual void Slot97(); virtual void Slot98();
    virtual bool IsDead(bool a_notEssential = true) const;  // 99
    virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F();
    virtual void SlotA0(); virtual void SlotA1();

    std::uint64_t  unk30[6];    // 30
    TESObjectCELL* parentCell;  // 60
    std::uint64_t  unk68;       // 68
    ExtraDataList  extraList;   // 70
    std::uint64_t  unk90;       // 90
    std::uint16_t  refScale;    // 98
    std::int8_t    modelState;  // 9A
    std::uint8_t   unk9B[5];    // 9B
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(offsetof(TESObjectREFR, modelState) == 0x9A, "TESObjectREFR::modelState offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

using ActorHandle = BSPointerHandle<Actor>;

class ActorProcess
{
public:
    // The merged unit of this callee takes the handle by reference; the caller here hands over a copy, as the Fallout 4 sibling declares it.
    void SetCommandingActor(ActorHandle a_commander, Actor* a_commanded, ActiveEffect* a_effect);  // callee at 0x726ce0
};

// Partial view: the bases after the reference, the slots after the heading and most members are left out.
class Actor : public TESObjectREFR
{
public:
    virtual void SlotA2(); virtual void SlotA3();
    virtual float GetHeading(bool a_ignoreRaceSettings) const;  // A4

    float       GetBoundRadius() const;                                                  // callee at 0x685900
    void        UpdateCommandedActor(Actor* a_commander, ActiveEffect* a_activeEffect);  // callee at 0x6d8890
    ActorHandle GetCommandingActor() const;                                              // callee at 0x69c120
    ActorHandle GetHandle();                                                             // callee at 0x687400
    void        StartBeingSummoned();                                                    // callee at 0x6d85d0

    // Whether the actor can be ridden.
    bool IsAMount() const;
    // Whether somebody rides the actor.
    bool IsBeingRidden() const;

    static constexpr std::uint32_t kIsAMountBit = 1;

    std::uint8_t  unk0A0[0x58];    // 0A0
    ActorProcess* currentProcess;  // 0F8
    std::uint8_t  unk100[0x104];   // 100
    std::uint32_t boolFlags;       // 204
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

inline bool ExtraDataList::HasType(ExtraDataType a_type) const
{
    const BSReadLockGuard guard(_lock);
    return HasTypeUnsafe(a_type);
}

inline bool Actor::IsAMount() const
{
    return ((boolFlags >> kIsAMountBit) & 1) != 0;
}

inline bool Actor::IsBeingRidden() const
{
    return IsAMount() && extraList.HasType(ExtraDataType::kInteraction);
}

using ActorPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

class MagicTarget
{
public:
    Actor* GetOwnerActor();  // callee at 0x5d26e0
};

// An effect that lives for a limited time in a cell.
class BSTempEffect : public NiObject
{
public:
    BSTempEffect(TESObjectCELL* a_cell, float a_lifetime);                    // callee at 0x4a9860
    ~BSTempEffect() override;                                                 // 00
    virtual void             Initialize();                                    // 25
    virtual void             Attach();                                        // 26
    virtual void             Detach();                                        // 27
    virtual bool             Update(float a_arg1);                            // 28
    virtual NiAVObject*      Get3D() const;                                   // 29
    virtual bool             GetManagerHandlesSaveLoad() const;               // 2A
    virtual bool             GetClearWhenCellIsUnloaded() const;              // 2B
    virtual TEMP_EFFECT_TYPE GetType() const;                                 // 2C
    virtual void             SaveGame(BGSSaveGameBuffer* a_buf);              // 2D
    virtual void             LoadGame(BGSLoadGameBuffer* a_buf);              // 2E
    virtual void             FinishLoadGame(BGSLoadGameBuffer* a_buf);        // 2F
    virtual bool             IsInterfaceEffect() const;                       // 30
    virtual void             SetInterfaceEffect(bool a_set);                  // 31
    virtual bool             GetStackable() const;                            // 32
    virtual bool             GetStackableMatch(BSTempEffect* a_effect) const;  // 33
    virtual void             Push();                                          // 34
    virtual void             Pop();                                           // 35

    float          lifetime;     // 10
    TESObjectCELL* cell;         // 18
    float          age;          // 20
    bool           initialized;  // 24
    std::uint32_t  effectID;     // 28
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

// An effect that belongs to a reference. Partial view: its slots are left out.
class ReferenceEffect : public BSTempEffect
{
public:
    ReferenceEffectController* controller;     // 30
    std::uint32_t              target;         // 38, a handle
    std::uint32_t              aimAtTarget;    // 3C, a handle
    bool                       finished;       // 40
    bool                       ownController;  // 41
};
static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect size");

// Partial view: the slots after the destructor are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

class SimpleAnimationGraphManagerHolder : public IAnimationGraphManagerHolder
{
public:
    BSAnimationGraphManager*                animationGraphManager;  // 08
    SimpleAnimationGraphManagerLoadingTask* loadingTask;            // 10
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");

// The visual that plays where the creature will appear.
class SummonPlacementEffect :
    public ReferenceEffect,                     // 00
    public SimpleAnimationGraphManagerHolder,   // 48
    public BSTEventSink<BSAnimationGraphEvent>  // 60
{
public:
    BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_eventSource) override;  // 01 of the event sink

    BGSArtObject*         artObject;            // 68
    NiPoint3              location;             // 70
    NiPointer<NiAVObject> artObject3D;          // 80
    void*                 loadedDataSubBuffer;  // 88
    void*                 cloneTask;            // 90
    bool                  animationComplete;    // 98
};
static_assert(offsetof(SummonPlacementEffect, artObject3D) == 0x80, "SummonPlacementEffect::artObject3D offset");
static_assert(sizeof(SummonPlacementEffect) == 0xA0, "SummonPlacementEffect size");

// Hangs the model of a visual into the scene below a node. The Fallout 4 sibling has this step as a function of its own, with the same two tests.
inline void AttachPlacementEffect(SummonPlacementEffect* a_effect, NiNode* a_parent)
{
    if (a_effect && a_parent) {
        NiUpdateData data{ 0.0f, 0 };
        a_effect->artObject3D->Update(data);
        g_taskQueue3242650->QueueNodeAttach(a_effect->artObject3D.get(), a_parent, true, false);
    }
}

// One effect of a spell at work on a target. Partial view: the first members are left out.
class ActiveEffect
{
public:
    virtual void           AdjustForPerks(Actor* a_caster, MagicTarget* a_target);    // 00
    virtual void           OnAdd(MagicTarget* a_target);                              // 01
    virtual void           OnRemove();                                                // 02
    virtual TESObjectREFR* GetVisualsTarget();                                        // 03
    virtual void           Update(float a_delta);                                     // 04
    virtual void           EvaluateConditions(float a_delta, bool a_forceUpdate);     // 05
    virtual bool           IsCausingHealthDamage();                                   // 06
    virtual void           SetLocation(const NiPoint3& a_location);                   // 07
    virtual void           SaveGame(BGSSaveFormBuffer* a_buf);                        // 08
    virtual void           LoadGame(BGSLoadFormBuffer* a_buf);                        // 09
    virtual void           FinishLoadGame(BGSLoadFormBuffer* a_buf);                  // 0A
    virtual void           Revert(BGSLoadFormBuffer* a_buf);                          // 0B
    virtual std::int32_t   Compare(ActiveEffect* a_otherEffect);                      // 0C
    virtual void           HandleEvent(const BSFixedString& a_eventName);             // 0D
    virtual void           SwitchAttachedRoot(NiNode* a_root, NiNode* a_attachRoot);  // 0E
    virtual void           HandleQueuedStart();                                       // 0F
    virtual bool           ShouldDispelOnDeath() const;                               // 10
    virtual bool           GetAllowMultipleCastingSourceStacking();                   // 11
    virtual void           ClearTargetImpl();                                         // 12
    virtual ~ActiveEffect();                                                          // 13
    virtual void           Start();                                                   // 14
    virtual void           Finish();                                                  // 15
    virtual bool           CanFinish();                                               // 16
    virtual bool           CheckCustomSkillUseConditions() const;                     // 17
    virtual float          GetCustomSkillUseMagnitudeMultiplier(float a_mult) const;  // 18

    const EffectSetting* GetBaseObject() const;  // callee at 0x5bb090
    void                 Dispel(bool a_force);   // callee at 0x5bb3b0
    bool                 IsExpired() const;      // callee at 0x5bb910

    std::uint64_t   unk08[7];           // 08
    MagicItem*      spell;              // 40
    Effect*         effect;             // 48
    MagicTarget*    target;             // 50
    TESBoundObject* source;             // 58
    void*           hitEffects;         // 60
    MagicItem*      displacementSpell;  // 68
    float           elapsedSeconds;     // 70
    float           duration;           // 74
    float           magnitude;          // 78
    std::uint32_t   flags;              // 7C
    std::int32_t    conditionStatus;    // 80
    std::uint16_t   usUniqueID;         // 84
    std::uint16_t   unk86;              // 86
    std::uint32_t   castingSource;      // 88
    std::uint32_t   unk8C;              // 8C
};
static_assert(offsetof(ActiveEffect, target) == 0x50, "ActiveEffect::target offset");
static_assert(offsetof(ActiveEffect, elapsedSeconds) == 0x70, "ActiveEffect::elapsedSeconds offset");
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

// Calls a creature to its caster's side.
class SummonCreatureEffect : public ActiveEffect
{
public:
    void Update(float a_delta) override;  // 04, compared: 0x5e3740

    // The handle of the creature that was called.
    ActorHandle GetCommandedActor() const { return commandedActor; }
    void DoSummon();                                                  // callee at 0x5e3a50
    bool GetBestSummonLocation(Actor* a_actor, NiPoint3& a_result);  // compared: 0x5e3c70

    NiPoint3                         location;               // 90
    NiPoint3                         rotation;               // 9C
    ActorHandle                      commandedActor;         // A8
    std::uint32_t                    unkAC;                  // AC
    NiPointer<SummonPlacementEffect> summonPlacementEffect;  // B0
    bool                             unkB8;                  // B8; set by DoSummon once the creature stands in the world
    bool                             unkB9;                  // B9; guess: the summoning is under way
    bool                             unkBA;                  // BA; set once the visual hangs in the scene
};
static_assert(offsetof(SummonCreatureEffect, summonPlacementEffect) == 0xB0, "SummonCreatureEffect::summonPlacementEffect offset");
static_assert(sizeof(SummonCreatureEffect) == 0xC0, "SummonCreatureEffect size");

class GameSettingCollection;
extern SettingT<GameSettingCollection> g_longestSummonDelay20ab850;  // data at 0x20ab850; after this many seconds the creature appears

// The part of a cell's scene that holds the visual.
constexpr std::uint16_t kPlacementNodeIndex = 4;
// Turns the clock of an expired effect back a little while somebody rides the creature.
constexpr float kRiddenTimeFactor = 0.9f;
// guess: the model of a reference is there.
constexpr std::int8_t kModelReady = 2;
