// Source exposure: mixed (the image's run-time type information; community declarations, sibling symbol-file names and CrashLogger PDB names through the included headers; the pinned image listing). Includes ConcreteExplosionFactory_7e3470.h, bscore/BSTArray_ce0cb0.h and bscore/BSTEventSink.h, labelled there
// Code origin: the constructor is adapted from the merged unit unmapped/support/ChainExplosion_64b370; everything else is written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ChainExplosion: EXE_RTTI; the merged unmapped/support/ChainExplosion_64b370.h has this class over stand-ins of its two bases, here it stands on the merged Explosion that the factory gives back; the two handles and origin follow the merged skyrim/magic/ChainExplosion_64b980.h
// BeamProjectileImpactEvent: EXE_RTTI; declared only
// Projectile, Projectile::castingSource, Projectile::range, BGSExplosion, BGSExplosion::spawnProjectile, MagicCaster, MagicCaster::GetCastingSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the constructor reads is declared
// ExplosionCause, ExplosionCauseSlots, asProjectile, ChainExplosionList, kNoSource, Unk_01 to Unk_14: GUESS(low)
// ExplosionData7e3470::definition, ExplosionData7e3470::target, ExplosionData7e3470::cause, ExplosionData7e3470::origin, ExplosionData7e3470::caster, ExplosionData7e3470::position, unk08, unk30: GUESS(low)
// ChainExplosion::Function64c130, SetSource, position, list, targetHandle, projectileHandle, projectile, ChainExplosion::origin, ChainExplosion::castingSource, index, scale, strength, active, a_data, a_actor, a_castingSource, a_strength, a_projectile: GUESS(low)
// slots, unk00, unk0A0, unk16C, a_event, a_source, a_explosionData, g_ChainExplosionScaleStep, cause, hit: GUESS(low)
// Adapted bodies: ChainExplosion::ChainExplosion, from unmapped/support/ChainExplosion_64b370.cpp
#pragma once

// BSTArrayBase_ce0970, BSTArrayHeapAllocator_ce0cb0: from bscore/BSTArray_ce0cb0.h, labelled there
// BSTEventSink, BSTEventSource, BSEventNotifyControl, ProcessEvent: from bscore/BSTEventSink.h, labelled there
// Explosion, IExplosionFactory, ConcreteExplosionFactory, Create: from skyrim_shared/tempeffects/ConcreteExplosionFactory_7e3470.h, labelled there
// ExplosionData7e3470: GUESS(low); declared in skyrim_shared/tempeffects/ConcreteExplosionFactory_7e3470.h, defined here
// TESObjectREFR, NiPoint3, GetBaseObject: from skyrim_shared/refs/TESObjectREFR.h, labelled there
// TESBoundObject: from skyrim_shared/forms/TESContainer.h, labelled there
// FormType::ActorCharacter, formType: from skyrim_shared/forms/TESForm.h, labelled there
#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0cb0.h"
#include "../../bscore/BSTEventSink.h"
#include "ConcreteExplosionFactory_7e3470.h"

struct BeamProjectileImpactEvent;

// A projectile, as far as a chain explosion takes something over from it.
class Projectile : public TESObjectREFR
{
public:
    std::uint8_t  unk0A0[0xC8];   // 0A0
    std::uint32_t castingSource;  // 168
    std::uint8_t  unk16C[0x24];   // 16C
    float         range;          // 190
};
static_assert(offsetof(Projectile, castingSource) == 0x168, "Projectile::castingSource offset");
static_assert(offsetof(Projectile, range) == 0x190, "Projectile::range offset");

// The kind of an explosion.
class BGSExplosion
{
public:
    void*           unk00[24];        // 00
    TESBoundObject* spawnProjectile;  // C0
};

// What has cast the spell that explodes.
class MagicCaster
{
public:
    virtual ~MagicCaster();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual std::uint32_t GetCastingSource() const;  // 15
};

// What set the explosion off. The merged TESObjectREFR has a function without a result in the place that is asked here
// for the projectile.
struct ExplosionCause;
struct ExplosionCauseSlots
{
    void* unk00[0x8F];                             // 000
    Projectile* (*asProjectile)(ExplosionCause*);  // 478
};
struct ExplosionCause
{
    const ExplosionCauseSlots* slots;  // 00
};

// What describes a new explosion.
struct ExplosionData7e3470
{
    BGSExplosion*   definition;  // 00
    void*           unk08[2];    // 08
    TESObjectREFR*  target;      // 18
    ExplosionCause* cause;       // 20
    void*           origin;      // 28
    void*           unk30;       // 30
    MagicCaster*    caster;      // 38
    NiPoint3        position;    // 40
};

// An engine array whose destructor is a function of its own.
struct ChainExplosionList : BSTArrayHeapAllocator_ce0cb0, BSTArrayBase_ce0970
{
    ~ChainExplosionList();  // callee at 0x2855f0, declared only
};

// An explosion that goes on to the next target.
class ChainExplosion : public Explosion, public BSTEventSink<BeamProjectileImpactEvent>
{
public:
    static constexpr std::uint32_t kNoSource = 4;  // the casting source when nothing has cast it

    explicit ChainExplosion(const ExplosionData7e3470& a_data);
    ~ChainExplosion() override;  // 00, declared only
    BSEventNotifyControl ProcessEvent(const BeamProjectileImpactEvent* a_event, BSTEventSource<BeamProjectileImpactEvent>* a_source) override;  // 01, declared only

    void Function64c130(TESObjectREFR* a_actor);  // callee at 0x64c130, declared only

    // Sets what has cast the chain and how strong it is.
    void SetSource(std::uint32_t a_castingSource, float a_strength)
    {
        castingSource = a_castingSource;
        strength = a_strength;
    }
    // Takes both over from a projectile.
    void SetSource(const Projectile& a_projectile)
    {
        castingSource = a_projectile.castingSource;
        strength = a_projectile.range;
    }

    NiPoint3           position;                   // 150
    ChainExplosionList list;                       // 160
    std::uint32_t      targetHandle = 0;           // 178
    std::uint32_t      projectileHandle = 0;       // 17C
    TESBoundObject*    projectile = nullptr;       // 180
    void*              origin;                     // 188
    std::uint32_t      castingSource = kNoSource;  // 190
    std::uint32_t      index = 0;                  // 194
    float              scale = 1.0f;               // 198
    float              strength = 1.0f;            // 19C
    bool               active = false;             // 1A0
};
static_assert(offsetof(ChainExplosion, position) == 0x150, "ChainExplosion::position offset");
static_assert(offsetof(ChainExplosion, list) == 0x160, "ChainExplosion::list offset");
static_assert(sizeof(ChainExplosion) == 0x1A8, "ChainExplosion size");

// How much of its scale a chain explosion loses with each target. data at 0x20aaf28
extern const float g_ChainExplosionScaleStep;

// Goes on with the source, the strength and the kind of the projectile that set it off; without one the chain starts at
// full strength with what the data name. A target in the data is passed on if it is an actor, and costs one step of scale.
inline ChainExplosion::ChainExplosion(const ExplosionData7e3470& a_data) :
    Explosion(a_data),
    position{ a_data.position.x, a_data.position.y, a_data.position.z },
    origin(a_data.origin)
{
    ExplosionCause* const cause = a_data.cause;
    const Projectile* const hit = cause ? cause->slots->asProjectile(cause) : nullptr;
    if (hit) {
        SetSource(*hit);
        projectile = hit->GetBaseObject();
    } else {
        SetSource(a_data.caster ? a_data.caster->GetCastingSource() : kNoSource, 1.0f);
        projectile = a_data.definition->spawnProjectile;
    }

    if (a_data.target) {
        Function64c130(a_data.target->formType == FormType::ActorCharacter ? a_data.target : nullptr);
        scale -= g_ChainExplosionScaleStep;
    }
}
