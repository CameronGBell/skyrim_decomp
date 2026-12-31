// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community declarations; CrashLogger PDB names; the merged Hazard_7ee0a0 unit; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted body is named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FindTargetsHighProcessVisitor: CRASHLOGGER_PDB(59818@2026.10.24)
// FindTargetsHighProcessVisitor::operator(), IsSpellTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// sourceActor, radiusSquared: GUESS(low); as in the merged Hazard_7ee0a0.h, whose visitor has the call operator as Function7ef530
// TESObjectREFR, Actor, Hazard, BGSHazard, BSExtraData, MagicCaster, ExtraMagicCaster, NonActorMagicCaster, MagicTarget: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the merged ones leave out GetMagicCaster, the location, the spell or CastSpellImmediate
// IsHostileToActor: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicItem, CastingSource, kInstant, GetMagicCaster, CastSpellImmediate, angle, location, magnitude, hazard, spell, next, blameActor, DeleteThis, a_spell, a_noHitEffectArt, a_target, a_effectiveness, a_hostileEffectivenessOnly, a_magnitudeOverride, a_blameActor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: from skyrim_shared/pathfinding/BSPathingLocation.h; BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h
// ActorHandle, ActorPointer, a_actor, a_source, a_item, unk<offset>, Slot<number>: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_c_f5_mbstarrayheap-bsuntypedpointerhandle.cpp:565
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/pathfinding/BSPathingLocation.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../forms/TESForm.h"

class Actor;
class MagicItem;
class TESObjectREFR;

enum class CastingSource : std::int32_t
{
    kInstant = 3
};

// The base of the data that hangs on a reference.
class BSExtraData
{
public:
    virtual ~BSExtraData();  // 00

    BSExtraData* next;  // 08
};

// Casts spells.
class MagicCaster
{
public:
    virtual ~MagicCaster();  // 00
    virtual void CastSpellImmediate(MagicItem* a_spell, bool a_noHitEffectArt, TESObjectREFR* a_target, float a_effectiveness, bool a_hostileEffectivenessOnly, float a_magnitudeOverride, Actor* a_blameActor);  // 01

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
};
static_assert(sizeof(MagicCaster) == 0x48, "MagicCaster size");

class ExtraMagicCaster : public BSExtraData, public MagicCaster
{
};

// Casts for something that is not an actor.
class NonActorMagicCaster : public ExtraMagicCaster
{
public:
    NonActorMagicCaster();            // callee at 0x5d8d20, declared only
    ~NonActorMagicCaster() override;  // callee at 0x5d8e10, declared only

    void*         unk58;       // 58
    std::uint32_t blameActor;  // 60
};
static_assert(sizeof(NonActorMagicCaster) == 0x68, "NonActorMagicCaster size");

// Something that magic works on.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    bool IsSpellTarget(MagicItem* a_item);  // callee at 0x5d1470, declared only

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual MagicCaster* GetMagicCaster(CastingSource a_source);  // 5C

    std::uint8_t unk30[0x18];  // 30
    NiPoint3     angle;        // 48
    NiPoint3     location;     // 54
    std::uint8_t unk60[0x40];  // 60
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR, public MagicTarget
{
public:
    bool IsHostileToActor(Actor* a_actor);  // callee at 0x68c9d0, declared only
};

// The kind of a hazard.
class BGSHazard
{
public:
    std::uint8_t unk00[0x98];  // 00
    MagicItem*   spell;        // 98
};
static_assert(offsetof(BGSHazard, spell) == 0x98, "BGSHazard::spell offset");

// A place that harms whoever comes near.
class Hazard : public TESObjectREFR
{
public:
    std::uint8_t unkA0[0x1C];  // A0
    float        magnitude;    // BC
    BGSHazard*   hazard;       // C0
};
static_assert(offsetof(Hazard, magnitude) == 0xBC, "Hazard::magnitude offset");
static_assert(offsetof(Hazard, hazard) == 0xC0, "Hazard::hazard offset");

using ActorHandle = BSPointerHandle<Actor>;
using ActorPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

// Casts the spell of a hazard on the actors it reaches.
class FindTargetsHighProcessVisitor
{
public:
    bool operator()(const ActorHandle& a_actor);  // compared: 0x7ef530

    Actor*  sourceActor;    // 00
    Hazard* hazard;         // 08
    float   radiusSquared;  // 10
};
