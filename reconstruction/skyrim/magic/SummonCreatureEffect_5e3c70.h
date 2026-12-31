// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's run-time type information; merged units; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// Adapted bodies: SummonCreatureEffect::GetBestSummonLocation, the constructors of BSPathingAvoidNode, CheckLineOfSightFilterMisc and BSTArrayRefCounted, BSTArrayRefCounted::~BSTArrayRefCounted and BSTArrayRefCounted::Append (there BSTArray::Add), from the sibling line below; operator* after src/RE/N/NiPoint3.cpp:42 in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_5_f4.cpp:556
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nicapsulebv.cpp:137 resembles operator* (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/particleshaderproperty.cpp:527 resembles operator* (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_f_f2_mnipoint3.cpp:120 resembles operator* (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140880000_8_f4_mbsscraparray-bstarray.cpp:249 resembles BSTArray::~BSTArray (found by the origin check; not opened for this file; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SummonCreatureEffect::GetBestSummonLocation, BSPathingAvoidNode::BSPathingAvoidNode, BSTArrayRefCounted, BSPathingAvoidNodeArray, BSPathing::CheckLineOfSight, Filter, Pathing::MakePathingLocation, Pathing::FindClosestLocationForSphere, GetBoundXYSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); MakePathingLocation is BuildFollowPath and FindClosestLocationForSphere is Function4db8d0 in other merged units
// BSPathing::CheckLineOfSightFilter, CheckLineOfSightFilterMisc, TESObject: EXE_RTTI
// SummonCreatureEffect, ActiveEffect, GetBaseObject, EffectSetting, EffectSettingData, data, flags, baseCost, associatedForm, TESBoundObject, TESObjectREFR, Actor, GetHeading, a_ignoreRaceSettings, operator*: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// SummonCreatureEffect::Update, location, rotation, commandedActor, summonPlacementEffect, SummonPlacementEffect, unkAC, unkB8, unkB9, ActiveEffect::Dispel, target, MagicTarget, elapsedSeconds, a_force, a_delta, IsDead, a_notEssential, parentCell, TESObjectCELL, extraList, modelState, ExtraDataList, HasType, ExtraDataType, a_type, _lock, ActorHandle, currentProcess, boolFlags, IsAMount, IsBeingRidden, GetHandle, GetCommandingActor, BSExtraData, BGSSaveFormBuffer, BGSLoadFormBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// PresenceBitfield: CRASHLOGGER_PDB(59818@2026.10.24); only named
// SummonCreatureEffect::DoSummon, ActiveEffect::IsExpired, Actor::UpdateCommandedActor, Actor::StartBeingSummoned: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); IsExpired is Function5bb910 and StartBeingSummoned is Function6d85d0 in their merged units
// ActorProcess, HasTypeUnsafe, kIsAMountBit, a_commander, a_activeEffect, unkBA: GUESS(low)
// BaseExtraList::data, BaseExtraList::presence: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); here members of ExtraDataList itself
// AdjustForPerks, OnAdd, OnRemove, GetVisualsTarget, EvaluateConditions, IsCausingHealthDamage, SetLocation, SaveGame, LoadGame, FinishLoadGame, Revert, Compare, HandleEvent, SwitchAttachedRoot, HandleQueuedStart, ShouldDispelOnDeath, GetAllowMultipleCastingSourceStacking, ClearTargetImpl, Start, Finish, CanFinish, CheckCustomSkillUseConditions, GetCustomSkillUseMagnitudeMultiplier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim/magic/ActiveEffect_5bd8f0.h; the effect, actor and reference classes stand alike in SummonCreatureEffect_5e3740.h, whose headers bring another point type
// a_caster, a_target, a_forceUpdate, a_buf, a_otherEffect, a_eventName, a_attachRoot, a_mult, spell, effect, source, hitEffects, displacementSpell, duration, magnitude, ActiveEffect::flags, conditionStatus, usUniqueID, castingSource, boundData, a_location, MagicItem, Effect, refScale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetBoundRadius: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSPathingAvoidNode, Pathing, BSPathing: CRASHLOGGER_PDB(59818@2026.10.24)
// point1, point2, radius, cost, AvoidNodeType, AVOID_NODE_SPHERE, avoidNodeType: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the merged BSPathingAvoidNode_11fe7f0.h has the class without constructors and with a point type of its own
// GetLocation, Append, refCount, largeObject, GameSettingCollection, INISettingCollection, g_pathing31df208, g_summonSearchRadius20ab868, g_largeActorRadius20d40b8: GUESS(low)
// a_actor, a_result, a_center, a_radius, a_cost, a_point, a_factor, a_item, a_arg1, a_from, a_to, a_locationOut, a_filter, a_searchLocation, a_searchRadius, a_sphereRadius, a_foundLocation, a_avoidNodes, a_checkLineOfSight, unk*, Slot*: GUESS(low)
// BSPathingLocation, NiPoint3, BSTArray, BSTArray::clear, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, BSTSingletonExplicit: from skyrim_shared/pathfinding/BSPathingLocation.h, labelled there; BSHandleRefObject, BSPointerHandle, NiPointer: from skyrim_shared/refs/BSPointerHandle_194880.h, labelled there
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/BSReadWriteLock.h"
#include "bsmain/SettingT.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/pathfinding/BSPathingLocation.h"
#include "skyrim_shared/refs/BSPointerHandle_194880.h"

class ActiveEffect;
class Actor;
class ActorProcess;
class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BSExtraData;
class BSFixedString;
class EffectSetting;
class GameSettingCollection;
class INISettingCollection;
class MagicItem;
class MagicTarget;
class NiNode;
class SummonPlacementEffect;
class TESBoundObject;
class TESObjectCELL;
enum class ExtraDataType : std::uint32_t;
struct Effect;
struct PresenceBitfield;

// A point with every component times a factor.
inline NiPoint3 operator*(const NiPoint3& a_point, float a_factor)
{
    return NiPoint3(a_point.x * a_factor, a_point.y * a_factor, a_point.z * a_factor);
}

// The place of a pathing location, by value, as the member of this name in the merged Pathing_11bd0e0.h and Pathing_11bda50.h gives it.
inline NiPoint3 GetLocation(const BSPathingLocation& a_location)
{
    return a_location.location;
}

// Partial view: its slots are left out; members it has none.
class TESObject : public TESForm
{
};

// Something that can be placed in the world. Partial view: its slots are left out.
class TESBoundObject : public TESObject
{
public:
    float GetBoundXYSize() const;  // callee at 0x277ad0

    std::int16_t  boundData[6];  // 20
    std::uint32_t unk2C;         // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

// What a magic effect does. Partial view: the bases after the form are counted in the gap.
class EffectSetting : public TESForm
{
public:
    struct EffectSettingData
    {
        std::uint32_t flags;           // 00
        float         baseCost;        // 04
        TESForm*      associatedForm;  // 08
    };

    std::uint8_t      unk20[0x48];  // 20
    EffectSettingData data;         // 68
};
static_assert(offsetof(EffectSetting, data) == 0x68, "EffectSetting::data offset");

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

// A ball that a search for a place stays out of, or pays for.
class BSPathingAvoidNode
{
public:
    enum class AvoidNodeType : std::int32_t
    {
        AVOID_NODE_SPHERE = 0
    };

    // A ball around a point.
    BSPathingAvoidNode(const NiPoint3& a_center, float a_radius, float a_cost) :
        point1(a_center), radius(a_radius), cost(a_cost), avoidNodeType(AvoidNodeType::AVOID_NODE_SPHERE)
    {
    }

    NiPoint3      point1;         // 00
    NiPoint3      point2;         // 0C
    float         radius;         // 18
    float         cost;           // 1C
    AvoidNodeType avoidNodeType;  // 20
};
static_assert(sizeof(BSPathingAvoidNode) == 0x24, "BSPathingAvoidNode size");

// Gives the storage back.
template <class T>
BSTArray<T>::~BSTArray()
{
    clear(true);
}

// An array that several owners share by counting themselves.
template <class T>
class BSTArrayRefCounted : public BSTArray<T>
{
public:
    // Starts empty and without owners.
    BSTArrayRefCounted() : refCount(0) {}
    // Empties the array, as the cited sibling does; the base destructor asks again.
    ~BSTArrayRefCounted() { this->clear(true); }

    // Appends a copy of an element.
    void Append(const T& a_item)
    {
        const std::uint32_t index = this->AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), this->_capacity, sizeof(T));
        new (this->data() + index) T(a_item);
    }

    std::uint32_t refCount;  // 18
};

// The balls for one search.
class BSPathingAvoidNodeArray : public BSTArrayRefCounted<BSPathingAvoidNode>
{
};
static_assert(sizeof(BSPathingAvoidNodeArray) == 0x20, "BSPathingAvoidNodeArray size");

class BSPathing : public BSTSingletonExplicit<BSPathing>
{
public:
    // Tells which triangles a line of sight may cross.
    struct CheckLineOfSightFilter
    {
        // Holds nothing to release.
        virtual ~CheckLineOfSightFilter() {}                      // 00
        virtual bool Filter(const void* a_arg1) const = 0;  // 01
    };

    bool CheckLineOfSight(BSPathingLocation& a_from, const NiPoint3& a_to, BSPathingLocation* a_locationOut, CheckLineOfSightFilter* a_filter);  // callee at 0x11bae60
};

extern SettingT<INISettingCollection> g_largeActorRadius20d40b8;  // data at 0x20d40b8; from this radius on an actor is large

// Lets a line of sight pass by the size of who will walk there.
struct CheckLineOfSightFilterMisc : public BSPathing::CheckLineOfSightFilter
{
    // Remembers whether something of this radius counts as large.
    explicit CheckLineOfSightFilterMisc(float a_radius) : largeObject(a_radius > g_largeActorRadius20d40b8.data.f) {}
    bool Filter(const void* a_arg1) const override;  // 01

    bool largeObject;  // 08
};

// Finds ways for actors. Partial view: the bases after the first are left out.
class Pathing : public BSPathing
{
public:
    BSPathingLocation MakePathingLocation(const Actor* a_actor);  // callee at 0x4d71a0
    bool FindClosestLocationForSphere(BSPathingLocation& a_searchLocation, float a_searchRadius, float a_sphereRadius, BSPathingLocation& a_foundLocation, BSPathingAvoidNodeArray* a_avoidNodes, bool a_checkLineOfSight) const;  // callee at 0x4db8d0
};

extern Pathing* g_pathing31df208;  // data at 0x31df208
extern SettingT<GameSettingCollection> g_summonSearchRadius20ab868;  // data at 0x20ab868; how far around its summoner a creature may appear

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

    void DoSummon();                                                  // callee at 0x5e3a50
    bool GetBestSummonLocation(Actor* a_actor, NiPoint3& a_result);  // compared: 0x5e3c70

    NiPoint3                         location;               // 90
    NiPoint3                         rotation;               // 9C
    ActorHandle                      commandedActor;         // A8
    std::uint32_t                    unkAC;                  // AC
    NiPointer<SummonPlacementEffect> summonPlacementEffect;  // B0
    bool                             unkB8;                  // B8; set by the merged DoSummon (0x5e3a50) once the creature stands in the world
    bool                             unkB9;                  // B9; guess: the summoning is under way
    bool                             unkBA;                  // BA; set once the visual hangs in the scene
};
static_assert(offsetof(SummonCreatureEffect, summonPlacementEffect) == 0xB0, "SummonCreatureEffect::summonPlacementEffect offset");
static_assert(sizeof(SummonCreatureEffect) == 0xC0, "SummonCreatureEffect size");
