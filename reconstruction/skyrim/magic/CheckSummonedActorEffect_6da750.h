// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CheckSummonedActorEffect, CheckSummonedActorEffect::Visit: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, ObjectRefHandle, ActiveEffect, ActiveEffect::GetBaseObject, ActiveEffect::Dispel: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceForm6da750: STANDIN GUESS(low)
// CheckSummonedActorEffect::Slot00, CheckSummonedActorEffect::found, CheckSummonedActorEffect::actor, CheckSummonedActorEffect::dispel, ActiveEffect::Slot00 to ActiveEffect::Slot18, ActiveEffect::unk08, ActiveEffect::unk28, ActiveEffect::unk86, ActiveEffect::unk8C, SummonEffect6da750, SummonEffect6da750::unk90, GetSummonedHandle, a_summon, SummonEffect6da750::summoned, g_invalidHandle219e55c, ReferencePointer6da750, kSummonKind, a_effect, handle, reference: GUESS(low)
// EffectSetting, g_archetypeInfo, BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from the included headers, labelled there
// Adapted bodies: none
// ReferenceForm6da750::sourceFiles, formFlags, formID, inGameFormFlags, formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG wraps the file pointer in a class of its own
// ReferenceForm6da750::unk1B, unk1C: GUESS(low)
// Effect, MagicItem, MagicTarget, NiNode, TESForm, ActiveEffect::~ActiveEffect, caster, sourceNode, spell, effect, target, source, hitEffects, displacementSpell, elapsedSeconds, duration, magnitude, flags, conditionStatus, usUniqueID, castingSource: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); plain pointers and numbers where NG has its own types
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/magic/EffectSetting_14b490.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

// The form part of a game reference, without its own fields.
class ReferenceForm6da750
{
public:
    virtual ~ReferenceForm6da750();

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};

class TESObjectREFR : public ReferenceForm6da750, public BSHandleRefObject
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// Looks a reference handle up through the shared header's lookup; the callee is at 0x18ff80.
using ReferencePointer6da750 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class Effect;
class MagicItem;
class MagicTarget;
class NiNode;
class TESForm;

class ActiveEffect
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual ~ActiveEffect();  // 13
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();

    EffectSetting* GetBaseObject();  // callee at 0x5bb090, declared only
    void Dispel(bool a_force);       // callee at 0x5bb3b0, declared only

    std::uint32_t   unk08[8];           // 08; the controller of the hit effects
    std::uint32_t   unk28[3];           // 28; a sound handle
    ObjectRefHandle caster;             // 34
    NiNode*         sourceNode;         // 38
    MagicItem*      spell;              // 40
    Effect*         effect;             // 48
    MagicTarget*    target;             // 50
    TESForm*        source;             // 58
    void*           hitEffects;         // 60
    MagicItem*      displacementSpell;  // 68
    float           elapsedSeconds;     // 70
    float           duration;           // 74
    float           magnitude;          // 78
    std::uint32_t   flags;              // 7C
    std::uint32_t   conditionStatus;    // 80
    std::uint16_t   usUniqueID;         // 84
    std::uint16_t   unk86;              // 86
    std::uint32_t   castingSource;      // 88
    std::uint32_t   unk8C;              // 8C
};
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

// An effect that brings an actor into the world.
class SummonEffect6da750 : public ActiveEffect
{
public:
    float           unk90[6];  // 90; two points
    ObjectRefHandle summoned;  // A8, the handle of the actor
};
static_assert(offsetof(SummonEffect6da750, summoned) == 0xA8, "SummonEffect6da750::summoned offset");

// The second number of a summoning archetype in the archetype table.
constexpr std::int32_t kSummonKind = 0x2B;

extern ObjectRefHandle g_invalidHandle219e55c;

// The handle of the actor a summoning effect brought, or the invalid handle without an effect.
inline ObjectRefHandle GetSummonedHandle(const SummonEffect6da750* a_summon)
{
    if (a_summon) {
        return a_summon->summoned;
    }
    return g_invalidHandle219e55c;
}

// Looks for the effect that summoned one actor.
class CheckSummonedActorEffect
{
public:
    virtual void         Slot00();
    virtual std::int32_t Visit(ActiveEffect* a_effect);  // 01, compared: 0x6da750

    ActiveEffect*  found;   // 08
    TESObjectREFR* actor;   // 10
    bool           dispel;  // 18
};
static_assert(offsetof(CheckSummonedActorEffect, dispel) == 0x18, "CheckSummonedActorEffect::dispel offset");
