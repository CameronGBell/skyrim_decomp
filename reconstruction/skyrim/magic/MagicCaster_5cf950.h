// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the public New Vegas sibling decompilation; the public Fallout 3 sibling decompilation).
// Code origin: declarations follow the cited sibling and the community layouts; offsets and virtual slots come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c63ac0.cpp:1
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer.h
// BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSHandleRefObject.h
// NiPointer::get: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged header skyrim_shared/refs/BSPointerHandleLookup.h
// MagicCaster, MagicCaster::GetCasterAsActor, MagicCaster::GetCastingSource, MagicCaster::GetIsDualCasting, magnitudeOverride, MagicTarget, MagicTarget::AddTarget, AddTargetData, TESObjectREFR, TESObjectREFR::GetMagicTarget, TESObjectREFR::Get3D2, Actor, Actor::IsGhost, Effect, Effect::GetMagnitude, Effect::GetArea, MagicItem, TESBoundObject, NiAVObject, NiPoint3, x, y, z, BSContainer, ForEachResult, kStop, kContinue, CastingSource, MagicSystem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicCaster::FindTargetsInAreaFunctor, MagicCaster::PostCreationCallback, MagicCaster::CheckWillKill, MagicCaster::ExplodeActor, MagicTarget::IPostCreationModification, MagicTarget::ResultsCollector, NiPoint3::ZERO: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// pCaster, pIgnoredTarget, pEffect, pControllingEffect, pSpell, pSource, pCasterActor, fEffectivenessMult, pLocation, fAreaSquared, pProjectile, uiTargetCount, bLoadCast, bAdjustOnlyHostileEffectiveness, bSummon, bIgnoreDistance, pCallback, pResultsCollector, kExplosionLocation, fMagnitude, eCastingSource, bAreaTarget, bDualCast: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Projectile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::DistanceSquaredTo: GUESS(low); the name the merged unit skyrim_shared/refs/TESObjectREFR_2f40e0.h gives it
// kLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IPostCreationModification::Function5cfcc0: GUESS(low) STANDIN; the second virtual of the callback, named by its address
// fUnk40: GUESS(low) STANDIN; starts at one
// Unk01 to Unk14, Unk3B to Unk6F, unknown08, unk30: GUESS(low) STANDIN
// Adapted bodies: IncRefCount, DecRefCount, NiPointer, ~NiPointer, operator= are treated as adapted; the sources below have bodies of the same shape; NiPointer is in the included gamebryo/nimain/NiPointer.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:18
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../skyrim_shared/forms/TESForm.h"
#include "../../gamebryo/nimain/NiPointer.h"
#include "../../skyrim_shared/refs/BSHandleRefObject.h"

class Actor;
class ActiveEffect;
class MagicItem;
class MagicTarget;
class NiAVObject;
class Projectile;
class TESBoundObject;

namespace BSContainer
{
enum class ForEachResult
{
    kStop = 0,
    kContinue = 1
};
}

namespace MagicSystem
{
enum class CastingSource : std::int32_t;
}

static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

class NiPoint3
{
public:
    NiPoint3() = default;
    NiPoint3(const NiPoint3& a_other) :
        x(a_other.x), y(a_other.y), z(a_other.z)
    {
    }
    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    static const NiPoint3 ZERO;  // data at 0x331c458

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

struct Effect
{
    float        GetMagnitude() const;  // callee at 0x1488a0
    std::int32_t GetArea() const;       // callee at 0x148900
};

static_assert(offsetof(TESForm, formType) == 0x1A, "formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Unk3B();
    virtual void Unk3C();
    virtual void Unk3D();
    virtual void Unk3E();
    virtual void Unk3F();
    virtual void Unk40();
    virtual void Unk41();
    virtual void Unk42();
    virtual void Unk43();
    virtual void Unk44();
    virtual void Unk45();
    virtual void Unk46();
    virtual void Unk47();
    virtual void Unk48();
    virtual void Unk49();
    virtual void Unk4A();
    virtual void Unk4B();
    virtual void Unk4C();
    virtual void Unk4D();
    virtual void Unk4E();
    virtual void Unk4F();
    virtual void Unk50();
    virtual void Unk51();
    virtual void Unk52();
    virtual void Unk53();
    virtual void Unk54();
    virtual void Unk55();
    virtual void Unk56();
    virtual void Unk57();
    virtual void Unk58();
    virtual void Unk59();
    virtual void Unk5A();
    virtual void Unk5B();
    virtual void Unk5C();
    virtual MagicTarget* GetMagicTarget();  // 5D
    virtual void Unk5E();
    virtual void Unk5F();
    virtual void Unk60();
    virtual void Unk61();
    virtual void Unk62();
    virtual void Unk63();
    virtual void Unk64();
    virtual void Unk65();
    virtual void Unk66();
    virtual void Unk67();
    virtual void Unk68();
    virtual void Unk69();
    virtual void Unk6A();
    virtual void Unk6B();
    virtual void Unk6C();
    virtual void Unk6D();
    virtual void Unk6E();
    virtual void Unk6F();
    virtual NiAVObject* Get3D2() const;  // 70

    float DistanceSquaredTo(const NiPoint3& a_point) const;  // callee at 0x2f40e0

    std::uint8_t unk30[0x24];  // 30
    NiPoint3     kLocation;    // 54
};
static_assert(offsetof(TESObjectREFR, kLocation) == 0x54, "kLocation offset");

class Actor : public TESObjectREFR
{
public:
    bool IsGhost() const;  // callee at 0x6756b0
};

class MagicTarget
{
public:
    // Told about every effect that the target gets, before the effect starts.
    class IPostCreationModification
    {
    public:
        virtual ~IPostCreationModification();                       // 00, callee at 0x5d1ac0
        virtual void Function5cfcc0(ActiveEffect* a_effect) = 0;  // 01
    };

    class ResultsCollector;

    struct AddTargetData
    {
        AddTargetData(Actor* a_caster, MagicSystem::CastingSource a_castingSource, MagicItem* a_spell, Effect* a_effect,
            TESBoundObject* a_source, float a_magnitude, const NiPoint3& a_location, ResultsCollector* a_resultsCollector) :
            pCaster(a_caster),
            pSpell(a_spell),
            pEffect(a_effect),
            pSource(a_source),
            pResultsCollector(a_resultsCollector),
            kExplosionLocation(a_location),
            fUnk40(1.0f),
            eCastingSource(a_castingSource),
            bAreaTarget(false),
            bDualCast(false)
        {
            fMagnitude = a_magnitude;
        }

        Actor*                     pCaster;             // 00
        MagicItem*                 pSpell;              // 08
        Effect*                    pEffect;             // 10
        TESBoundObject*            pSource;             // 18
        IPostCreationModification* pCallback;           // 20
        ResultsCollector*          pResultsCollector;   // 28
        NiPoint3                   kExplosionLocation;  // 30
        float                      fMagnitude;          // 3C
        float                      fUnk40;              // 40
        MagicSystem::CastingSource eCastingSource;      // 44
        bool                       bAreaTarget;         // 48
        bool                       bDualCast;           // 49
    };
    static_assert(sizeof(AddTargetData) == 0x50, "AddTargetData size");

    virtual ~MagicTarget();                               // 00
    virtual bool AddTarget(AddTargetData& a_targetData);  // 01
};

class MagicCaster
{
public:
    // Passes the settings of an area cast on to the effects that it creates.
    class PostCreationCallback : public MagicTarget::IPostCreationModification
    {
    public:
        PostCreationCallback(MagicCaster& a_caster, bool a_loadCast, Effect* a_effect, Effect* a_controllingEffect,
            float a_effectivenessMult, bool a_adjustOnlyHostile, bool a_summon, const NiPoint3& a_location, Projectile* a_projectile) :
            pCaster(&a_caster),
            pEffect(a_effect),
            pControllingEffect(a_controllingEffect),
            pProjectile(a_projectile),
            fEffectivenessMult(a_effectivenessMult),
            pLocation(&a_location),
            bLoadCast(a_loadCast),
            bAdjustOnlyHostileEffectiveness(a_adjustOnlyHostile),
            bSummon(a_summon)
        {
            pCasterActor = pCaster->GetCasterAsActor();
        }

        void Function5cfcc0(ActiveEffect* a_effect) override;  // 01, body at 0x5cfcc0

        MagicCaster*    pCaster;                          // 08
        Effect*         pEffect;                          // 10
        Effect*         pControllingEffect;               // 18
        Actor*          pCasterActor;                     // 20
        Projectile*     pProjectile;                      // 28
        float           fEffectivenessMult;               // 30
        const NiPoint3* pLocation;                        // 38
        bool            bLoadCast;                        // 40
        bool            bAdjustOnlyHostileEffectiveness;  // 41
        bool            bSummon;                          // 42
    };

    // Adds the effect of an area cast to one reference after the other.
    class FindTargetsInAreaFunctor
    {
    public:
        BSContainer::ForEachResult operator()(TESObjectREFR* a_ref);

        MagicCaster*    pCaster;                          // 00
        MagicTarget*    pIgnoredTarget;                   // 08
        Effect*         pEffect;                          // 10
        Effect*         pControllingEffect;               // 18
        MagicItem*      pSpell;                           // 20
        TESBoundObject* pSource;                          // 28
        Actor*          pCasterActor;                     // 30
        float           fEffectivenessMult;               // 38
        const NiPoint3* pLocation;                        // 40
        float           fAreaSquared;                     // 48
        Projectile*     pProjectile;                      // 50
        std::uint32_t   uiTargetCount;                    // 58
        bool            bLoadCast;                        // 5C
        bool            bAdjustOnlyHostileEffectiveness;  // 5D
        bool            bSummon;                          // 5E
        bool            bIgnoreDistance;                  // 5F
    };
    static_assert(offsetof(FindTargetsInAreaFunctor, bIgnoreDistance) == 0x5F, "bIgnoreDistance offset");

    virtual ~MagicCaster();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual Actor* GetCasterAsActor() const;  // 0C
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual MagicSystem::CastingSource GetCastingSource() const;  // 15
    virtual bool                       GetIsDualCasting() const;  // 16

    bool CheckWillKill(TESObjectREFR* a_target, MagicItem* a_spell);           // callee at 0x5ccf00
    void ExplodeActor(Actor* a_actor, NiPoint3 a_location, Effect* a_effect);  // callee at 0x5ccbf0

    std::uint8_t unknown08[0x34];        // 08
    float        magnitudeOverride;  // 3C
};
static_assert(offsetof(MagicCaster, magnitudeOverride) == 0x3C, "magnitudeOverride offset");
