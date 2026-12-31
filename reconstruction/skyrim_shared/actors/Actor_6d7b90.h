// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation through a merged unit; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below, offsets and virtual slots from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESObjectREFR, TESBoundObject, TESObjectWEAP, TESFullName, BGSKeywordForm, BGSKeyword, MagicItem, Effect, EffectSetting, BGSProjectile, ActiveEffect, MagicTarget, NiPoint3, BSTArray, ObjectRefHandle, FormID, ScriptEventSourceHolder, BSTEventSource, TESHitEvent, OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views with what the function uses
// BSSpinLock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included bscore/BSSpinLock.h
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from the merged header skyrim_shared/refs/BSPointerHandle_2e7400.h, labelled there; it keeps the lookup at 0x17ed00 out of line
// CreateRefHandle, SendEvent, TESObjectREFR::GetObjectReference, TESHitEvent::TESHitEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::AddTarget, GetTargetStatsObject, MagicTargetIsActor, IsInvulnerable, InvalidateCommandedActorEffect, CanAddActiveEffect, GetActiveEffectList, Actor::CheckValidTarget, Actor::IsGhost, GetSpellType, SetCastingType, GetCastingType, SetDelivery, GetDelivery: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicSystem, CastingSource, SpellType, CastingType, Delivery, kDisease, kAbility, kEnchantment, kPotion, kAddiction, kConstantEffect, kFireAndForget, kTouch: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the values used here
// EffectSettingData, EffectSettingData::flags, EffectSettingData::projectileBase, EffectSetting::data, kNoHitEvent, baseEffect, effects, hostileCount, boundMin, boundMax, FORMTYPE, data, capacity, size, objectReference, angle, location, x, y, z, fullName, keywords, numKeywords, postUpdateDispelList, MagicTarget::flags, sinks, pendingRegisters, pendingUnregisters, lock, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_angle, a_projectile, a_effect, a_caster, a_spell, a_target, a_location, a_type, a_rhs, a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESHitEvent::target, cause, source, projectile, kPowerAttack, kSneakAttack, kBashAttack, kHitBlocked: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); four single bits here
// AddTargetData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged header skyrim/magic/MagicCaster_5cf950.h
// IPostCreationModification, ResultsCollector, pCaster, pSpell, pEffect, pSource, pCallback, pResultsCollector, kExplosionLocation, fMagnitude, eCastingSource, bAreaTarget, bDualCast: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged header skyrim/magic/MagicCaster_5cf950.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c63ac0.cpp:1
// MagicItem::IsPermanent, GetScriptEventSourceHolder, TaskQueueInterface: CRASHLOGGER_PDB(59818@2026.10.24)
// IsWithinHeadingAngle: CRASHLOGGER_PDB(59818@2026.10.24); listed as Character::isWithinHeadingAngle with a numeric suffix. The local Actor declaration capitalizes the first letter as in skyrim/ai/combat/CombatController.h.
// Setting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the float value is declared
// Actor::GetAggression: GUESS(low); the callee reads actor value 0, which is aggression
// Actor::AbsorbWithWard: GUESS(low); asked only for explosions in the ward angle, changes a factor and can stop the effect
// TaskQueueInterface::QueueHostileEffect: GUESS(low); hands the target, the caster, the effect and the earlier aggression to a queued task
// Actor::IsStoppedByWard, ObjectRefHandlePtr, Actor::IsImmuneAsGhost, MagicItem::IsConstantEnchantment, MagicItem::IsCastOnTouch, MagicItem::IsBodyCondition, EffectSetting::HasFlag, SendHitEvent, hitSource, fWardFactor, a_factor, a_bit, a_aggression, a_cause, a_source, holder, event, g_actor31df300, g_taskQueue3242650, g_zeroPoint331c458, g_wardExplosionAngleSetting: GUESS(low)
// unk*, Unk*: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_2_o2.cpp:39 resembles EffectSetting::HasFlag (found by the origin check; that file was not opened while drafting and nothing was adapted from it; CC0-1.0)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
// FormType, FormType::Weapon, FormType::Ammo, TESForm::formID, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandle_2e7400.h"
#include "../../bscore/BSSpinLock.h"
#include "../forms/TESForm.h"

class Actor;
class ActiveEffect;
class BGSKeyword;
class TESObjectREFR;

extern Actor* g_actor31df300;  // data at 0x31df300, the player

using FormID = std::uint32_t;

namespace MagicSystem
{
    enum class CastingSource : std::int32_t;

    enum class SpellType : std::int32_t
    {
        kDisease = 1,
        kAbility = 4,
        kEnchantment = 6,
        kPotion = 7,
        kAddiction = 10
    };

    enum class CastingType : std::int32_t
    {
        kConstantEffect = 0,
        kFireAndForget = 1
    };

    enum class Delivery : std::int32_t
    {
        kTouch = 1
    };
}

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// A reference that a handle names, held for as long as the pointer lives.
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

struct NiPoint3
{
    bool operator!=(const NiPoint3& a_rhs) const { return x != a_rhs.x || y != a_rhs.y || z != a_rhs.z; }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

template <class T>
struct BSTArray
{
    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

// A form that a reference can stand for.
class TESBoundObject : public TESForm
{
public:
    virtual void Unk3B();  // 3B
    virtual void Unk3C();  // 3C
    virtual void Unk3D();  // 3D
    virtual void Unk3E();  // 3E
    virtual void Unk3F();  // 3F
    virtual void Unk40();  // 40
    virtual void Unk41();  // 41
    virtual void Unk42();  // 42
    virtual void Unk43();  // 43
    virtual void Unk44();  // 44
    virtual void Unk45();  // 45
    virtual void Unk46();  // 46
    virtual void Unk47();  // 47
    virtual void Unk48();  // 48
    virtual void Unk49();  // 49
    virtual void Unk4A();  // 4A
    virtual void Unk4B();  // 4B
    virtual void Unk4C();  // 4C
    virtual void Unk4D();  // 4D
    virtual void Unk4E();  // 4E
    virtual void Unk4F();  // 4F
    virtual void Unk50();  // 50
    virtual void Unk51();  // 51
    virtual void Unk52();  // 52

    std::int16_t  boundMin[3];  // 20
    std::int16_t  boundMax[3];  // 26
    std::uint32_t unk2C;        // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESObjectWEAP : public TESBoundObject
{
public:
    static constexpr FormType FORMTYPE = FormType::Weapon;
};

class BGSProjectile : public TESBoundObject
{
};

class EffectSetting : public TESForm
{
public:
    struct EffectSettingData
    {
        std::uint32_t  flags;           // 00
        std::uint32_t  unk04[0x17];     // 04
        BGSProjectile* projectileBase;  // 60
    };

    // The flags are named by their bit number.
    static constexpr std::uint32_t kNoHitEvent = 4;
    bool HasFlag(std::uint32_t a_bit) const { return (data.flags >> a_bit) & 1; }

    std::uint64_t     unk20[9];  // 20
    EffectSettingData data;      // 68
};
static_assert(offsetof(EffectSetting, data.projectileBase) == 0xC8, "EffectSetting::data.projectileBase offset");

// One effect of a spell, potion or enchantment.
class Effect
{
public:
    bool IsHostile() const;  // callee at 0x1489c0

    std::uint64_t  unk00[2];    // 00
    EffectSetting* baseEffect;  // 10
};

class TESFullName
{
public:
    virtual ~TESFullName();  // 00
    const char* fullName;    // 08
};

class BGSKeywordForm
{
public:
    virtual ~BGSKeywordForm();  // 00
    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
    std::uint32_t unk14;        // 14
};

// A spell, enchantment, potion or scroll.
class MagicItem : public TESBoundObject, public TESFullName, public BGSKeywordForm
{
public:
    virtual MagicSystem::SpellType   GetSpellType() const = 0;                          // 53
    virtual void                     SetCastingType(MagicSystem::CastingType a_type);   // 54
    virtual MagicSystem::CastingType GetCastingType() const = 0;                        // 55
    virtual void                     SetDelivery(MagicSystem::Delivery a_type);         // 56
    virtual MagicSystem::Delivery    GetDelivery() const = 0;                           // 57

    bool IsPermanent() const;  // callee at 0x150310

    // Whether this is the enchantment of something worn.
    bool IsConstantEnchantment() const
    {
        return GetSpellType() == MagicSystem::SpellType::kEnchantment &&
               GetCastingType() == MagicSystem::CastingType::kConstantEffect;
    }

    // Whether this goes off once on whoever is touched.
    bool IsCastOnTouch() const
    {
        return GetCastingType() == MagicSystem::CastingType::kFireAndForget &&
               GetDelivery() == MagicSystem::Delivery::kTouch;
    }

    // Whether this is a condition of the body, which nobody is hit with.
    bool IsBodyCondition() const
    {
        const MagicSystem::SpellType type = GetSpellType();
        return type == MagicSystem::SpellType::kDisease || type == MagicSystem::SpellType::kAbility ||
               type == MagicSystem::SpellType::kAddiction;
    }

    BSTArray<Effect*> effects;       // 58
    std::int32_t      hostileCount;  // 70
};
static_assert(offsetof(MagicItem, hostileCount) == 0x70, "MagicItem::hostileCount offset");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// An object placed in the world.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Unk3B();  // 3B
    virtual void Unk3C();  // 3C
    virtual void Unk3D();  // 3D
    virtual void Unk3E();  // 3E
    virtual void Unk3F();  // 3F
    virtual void Unk40();  // 40
    virtual void Unk41();  // 41
    virtual void Unk42();  // 42
    virtual void Unk43();  // 43
    virtual void Unk44();  // 44
    virtual void Unk45();  // 45
    virtual void Unk46();  // 46
    virtual void Unk47();  // 47
    virtual void Unk48();  // 48
    virtual void Unk49();  // 49
    virtual void Unk4A();  // 4A
    virtual void Unk4B();  // 4B
    virtual void Unk4C();  // 4C
    virtual void Unk4D();  // 4D
    virtual void Unk4E();  // 4E
    virtual void Unk4F();  // 4F
    virtual void Unk50();  // 50
    virtual void Unk51();  // 51
    virtual void Unk52();  // 52
    virtual void Unk53();  // 53
    virtual void Unk54();  // 54
    virtual void Unk55();  // 55
    virtual void Unk56();  // 56
    virtual void Unk57();  // 57
    virtual void Unk58();  // 58
    virtual void Unk59();  // 59
    virtual void Unk5A();  // 5A
    virtual void Unk5B();  // 5B
    virtual void Unk5C();  // 5C
    virtual void Unk5D();  // 5D
    virtual void Unk5E();  // 5E
    virtual void Unk5F();  // 5F
    virtual void Unk60();  // 60
    virtual void Unk61();  // 61
    virtual void Unk62();  // 62
    virtual void Unk63();  // 63
    virtual void Unk64();  // 64
    virtual void Unk65();  // 65
    virtual void Unk66();  // 66
    virtual void Unk67();  // 67
    virtual void Unk68();  // 68
    virtual void Unk69();  // 69
    virtual void Unk6A();  // 6A
    virtual void Unk6B();  // 6B
    virtual void Unk6C();  // 6C
    virtual void Unk6D();  // 6D
    virtual void Unk6E();  // 6E
    virtual void Unk6F();  // 6F
    virtual void Unk70();  // 70
    virtual void Unk71();  // 71
    virtual void Unk72();  // 72
    virtual void Unk73();  // 73
    virtual void Unk74();  // 74
    virtual void Unk75();  // 75
    virtual void Unk76();  // 76
    virtual void Unk77();  // 77
    virtual void Unk78();  // 78
    virtual void Unk79();  // 79
    virtual void Unk7A();  // 7A
    virtual void Unk7B();  // 7B
    virtual void Unk7C();  // 7C
    virtual void Unk7D();  // 7D
    virtual void Unk7E();  // 7E
    virtual void Unk7F();  // 7F
    virtual void Unk80();  // 80
    virtual void Unk81();  // 81
    virtual void Unk82();  // 82
    virtual void Unk83();  // 83
    virtual void Unk84();  // 84
    virtual void Unk85();  // 85
    virtual void Unk86();  // 86
    virtual void Unk87();  // 87
    virtual void Unk88();  // 88
    virtual void Unk89();  // 89
    virtual void Unk8A();  // 8A
    virtual void Unk8B();  // 8B
    virtual void Unk8C();  // 8C
    virtual void Unk8D();  // 8D
    virtual void Unk8E();  // 8E
    virtual void Unk8F();  // 8F
    virtual void Unk90();  // 90
    virtual void Unk91();  // 91
    virtual void Unk92();  // 92
    virtual void Unk93();  // 93
    virtual void Unk94();  // 94
    virtual void Unk95();  // 95
    virtual void Unk96();  // 96
    virtual void Unk97();  // 97
    virtual void Unk98();  // 98
    virtual void Unk99();  // 99
    virtual void Unk9A();  // 9A
    virtual void Unk9B();  // 9B
    virtual void Unk9C();  // 9C
    virtual void Unk9D();  // 9D
    virtual void Unk9E();  // 9E
    virtual void Unk9F();  // 9F
    virtual void UnkA0();  // A0
    virtual void UnkA1();  // A1

    TESBoundObject* GetObjectReference() const { return data.objectReference; }

    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0

    std::uint64_t unk30[2];  // 30
    OBJ_REFR      data;      // 40
    std::uint64_t unk60[8];  // 60
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Something that magic can act on.
class MagicTarget
{
public:
    class IPostCreationModification;
    class ResultsCollector;

    // What is to be added, by whom and with what.
    struct AddTargetData
    {
        Actor*                     pCaster;             // 00
        MagicItem*                 pSpell;              // 08
        Effect*                    pEffect;             // 10
        TESBoundObject*            pSource;             // 18
        IPostCreationModification* pCallback;           // 20
        ResultsCollector*          pResultsCollector;   // 28
        NiPoint3                   kExplosionLocation;  // 30
        float                      fMagnitude;          // 3C
        float                      fWardFactor;         // 40
        MagicSystem::CastingSource eCastingSource;      // 44
        bool                       bAreaTarget;         // 48
        bool                       bDualCast;           // 49
    };
    static_assert(sizeof(AddTargetData) == 0x50, "AddTargetData size");

    virtual ~MagicTarget();                                          // 00
    virtual bool AddTarget(AddTargetData& a_targetData);             // 01, callee at 0x5d1da0
    virtual TESObjectREFR* GetTargetStatsObject();                   // 02
    virtual bool MagicTargetIsActor() const;                         // 03
    virtual bool IsInvulnerable() const;                             // 04
    virtual void InvalidateCommandedActorEffect(ActiveEffect* a_effect);  // 05
    virtual bool CanAddActiveEffect();                               // 06
    virtual void* GetActiveEffectList();                             // 07

    void*         postUpdateDispelList;  // 08
    std::uint8_t  flags;                 // 10
    std::uint8_t  unk11;                 // 11
    std::uint16_t unk12;                 // 12
    std::uint32_t unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// A game setting.
class Setting
{
public:
    std::uint64_t unk00;  // 00
    float         data;   // 08
};
extern Setting g_wardExplosionAngleSetting;  // data at 0x20abad8

// A person or creature in the world. The bases after the magic target are left out.
class Actor : public TESObjectREFR, public MagicTarget
{
public:
    bool AddTarget(AddTargetData& a_targetData) override;  // compared: 0x6d7b90

    virtual void UnkA2();  // A2
    virtual void UnkA3();  // A3
    virtual void UnkA4();  // A4
    virtual void UnkA5();  // A5
    virtual void UnkA6();  // A6
    virtual void UnkA7();  // A7
    virtual void UnkA8();  // A8
    virtual void UnkA9();  // A9
    virtual void UnkAA();  // AA
    virtual void UnkAB();  // AB
    virtual void UnkAC();  // AC
    virtual void UnkAD();  // AD
    virtual void UnkAE();  // AE
    virtual void UnkAF();  // AF
    virtual void UnkB0();  // B0
    virtual void UnkB1();  // B1
    virtual void UnkB2();  // B2
    virtual void UnkB3();  // B3
    virtual void UnkB4();  // B4
    virtual void UnkB5();  // B5
    virtual void UnkB6();  // B6
    virtual void UnkB7();  // B7
    virtual void UnkB8();  // B8
    virtual void UnkB9();  // B9
    virtual void UnkBA();  // BA
    virtual void UnkBB();  // BB
    virtual void UnkBC();  // BC
    virtual void UnkBD();  // BD
    virtual void UnkBE();  // BE
    virtual void UnkBF();  // BF
    virtual void UnkC0();  // C0
    virtual void UnkC1();  // C1
    virtual void UnkC2();  // C2
    virtual void UnkC3();  // C3
    virtual void UnkC4();  // C4
    virtual void UnkC5();  // C5
    virtual void UnkC6();  // C6
    virtual void UnkC7();  // C7
    virtual void UnkC8();  // C8
    virtual void UnkC9();  // C9
    virtual void UnkCA();  // CA
    virtual void UnkCB();  // CB
    virtual void UnkCC();  // CC
    virtual void UnkCD();  // CD
    virtual void UnkCE();  // CE
    virtual void UnkCF();  // CF
    virtual void UnkD0();  // D0
    virtual void UnkD1();  // D1
    virtual void UnkD2();  // D2
    virtual void UnkD3();  // D3
    virtual void UnkD4();  // D4
    virtual void UnkD5();  // D5
    virtual bool CheckValidTarget(TESObjectREFR& a_target);  // D6

    // Whether the actor is a ghost that this spell does not get through to. The player keeps what is permanent,
    // others keep their abilities, and worn enchantments always work. The answer is a whole number, zero for no.
    std::int32_t IsImmuneAsGhost(MagicItem* a_spell) const
    {
        if (!IsGhost() || a_spell->IsConstantEnchantment()) {
            return 0;
        }
        return this == g_actor31df300 ? !a_spell->IsPermanent() : a_spell->GetSpellType() != MagicSystem::SpellType::kAbility;
    }

    // Whether a ward takes up an explosion before it gets to the actor. A weakened explosion goes on with less strength.
    bool IsStoppedByWard(AddTargetData& a_targetData)
    {
        if (a_targetData.bAreaTarget && a_targetData.pEffect && a_targetData.pEffect->IsHostile() &&
            a_targetData.kExplosionLocation != g_zeroPoint331c458 &&
            IsWithinHeadingAngle(a_targetData.kExplosionLocation, g_wardExplosionAngleSetting.data)) {
            float wardFactor = 1.0f;
            if (AbsorbWithWard(a_targetData.pCaster, a_targetData.pSpell, &wardFactor, a_targetData.pEffect)) {
                return true;
            }
            a_targetData.fWardFactor = wardFactor;
        }
        return false;
    }

    std::int32_t GetAggression() const;  // callee at 0x69d160
    bool IsGhost() const;                // callee at 0x6756b0
    bool IsWithinHeadingAngle(const NiPoint3& a_location, float a_angle) const;                      // callee at 0x6a3290
    bool AbsorbWithWard(Actor* a_caster, MagicItem* a_spell, float* a_factor, Effect* a_effect);     // callee at 0x6d7f70

};

// Tells the scripts that something was hit.
struct TESHitEvent
{
    TESHitEvent(const NiPointer<TESObjectREFR>& a_target, const NiPointer<TESObjectREFR>& a_cause, FormID a_source, FormID a_projectile) :
        target(a_target),
        cause(a_cause),
        source(a_source),
        projectile(a_projectile),
        kPowerAttack(false),
        kSneakAttack(false),
        kBashAttack(false),
        kHitBlocked(false)
    {}

    NiPointer<TESObjectREFR> target;            // 00
    NiPointer<TESObjectREFR> cause;             // 08
    FormID                   source;            // 10
    FormID                   projectile;        // 14
    bool                     kPowerAttack : 1;  // 18
    bool                     kSneakAttack : 1;
    bool                     kBashAttack : 1;
    bool                     kHitBlocked : 1;
};
static_assert(sizeof(TESHitEvent) == 0x20, "TESHitEvent size");

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x6d1330 for TESHitEvent

    BSTArray<void*> sinks;               // 00
    BSTArray<void*> pendingRegisters;    // 18
    BSTArray<void*> pendingUnregisters;  // 30
    BSSpinLock      lock;                // 48
    bool            notifying;           // 50
    std::uint8_t    unk51;               // 51
    std::uint16_t   unk52;               // 52
    std::uint32_t   unk54;               // 54
};
static_assert(sizeof(BSTEventSource<TESHitEvent>) == 0x58, "BSTEventSource size");

// The events scripts can listen to. The sources are base classes in the game; this view names one, as a member.
class ScriptEventSourceHolder
{
public:
    std::uint64_t               unk000[0xBB];  // 000
    BSTEventSource<TESHitEvent> hitSource;     // 5D8
};
static_assert(offsetof(ScriptEventSourceHolder, hitSource) == 0x5D8, "ScriptEventSourceHolder::hitSource offset");

ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0

inline void SendHitEvent(const NiPointer<TESObjectREFR>& a_target, const NiPointer<TESObjectREFR>& a_cause, FormID a_source, FormID a_projectile)
{
    ScriptEventSourceHolder* const holder = GetScriptEventSourceHolder();
    const TESHitEvent              event(a_target, a_cause, a_source, a_projectile);
    holder->hitSource.SendEvent(&event);
}

class TaskQueueInterface
{
public:
    void QueueHostileEffect(Actor* a_target, Actor* a_caster, Effect* a_effect, std::int32_t a_aggression);  // callee at 0x669770
};
extern TaskQueueInterface* g_taskQueue3242650;  // data at 0x3242650
