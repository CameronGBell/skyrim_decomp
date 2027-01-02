// Source exposure: mixed (community declarations; names and one body from the sibling momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c8b180.cpp:113
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c40000_f_o2.cpp:203 holds the same helper as ActiveEffect::GetFlag (found by the origin check; the copy used is in src/f4staging/f4blk_140c70000_9_o2.cpp; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_9_o2.cpp:1380 (the source of GetFlag, IsInactive and IsActive; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c41520.cpp:51 holds the same helper as ActiveEffect::IsActive (found by the origin check; the copy used is in src/f4staging/f4blk_140c70000_9_o2.cpp; CC0-1.0)
// ActiveEffect, ValueModifierEffect, ActorValueOwner, ActorState, IMovementState, IMovementInterface, TESObject, TESBoundObject, MagicItem, EffectSetting, Actor: EXE_RTTI
// BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: EXE_RTTI; only named
// AIProcess, Effect, NiNode, BGSSaveFormBuffer, BGSLoadFormBuffer, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicSystem, SpellType, kAbility, kEnchantment, kPotion, CastingType, kConstantEffect, CastingSource, kLeftHand, kRightHand, ActorValue, ActorValue::kNone, kHealth, kStamina, ACTOR_VALUE_MODIFIER, kPermanent, kTemporary, kDamage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect::AdjustForPerks, ::OnAdd, ::OnRemove, ::GetVisualsTarget, ::Update, ::EvaluateConditions, ::IsCausingHealthDamage, ::SetLocation, ::SaveGame, ::LoadGame, ::FinishLoadGame, ::Revert, ::Compare, ::HandleEvent, ::SwitchAttachedRoot, ::HandleQueuedStart, ::ShouldDispelOnDeath, ::GetAllowMultipleCastingSourceStacking, ::ClearTargetImpl, ::Start, ::Finish, ::CanFinish, ::CheckCustomSkillUseConditions, ::GetCustomSkillUseMagnitudeMultiplier, ::GetBaseObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ValueModifierEffect::SetActorValue, ::ShouldModifyOnStart, ::ModifyOnStart, ::ShouldModifyOnUpdate, ::ModifyOnUpdate, ::ShouldModifyOnFinish, ::ModifyOnFinish, ::ModifyActorValue, ValueModifierEffect::actorValue, ValueModifierEffect::value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect::caster, ::sourceNode, ::spell, ::effect, ::target, ::source, ::elapsedSeconds, ::duration, ::magnitude, ::flags, ::conditionStatus, ::usUniqueID, ::castingSource, ConditionStatus, kNA, kFalse, kTrue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueOwner::GetActorValue, ::GetPermanentActorValue, ::GetBaseActorValue, ::SetBaseActorValue, GetSpellType, GetCastingType, IsPoison, IsHostile, currentProcess, myKiller, actorState1, actorState2, ActorValueOwner::RestoreActorValue, EffectSetting::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_caster, a_target, a_delta, a_forceUpdate, a_location, a_buf, a_otherEffect, a_eventName, a_root, a_attachRoot, a_mult, a_actorValue, a_value, a_actor, a_akValue, a_modifier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::DamageHealth, Actor::RestoreActorValue, ActorValueOwner::ModBaseActorValue: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::ModActorValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged unit bsscript/Actor_6c5220.h
// a_damage, a_attacker: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the same two things in Actor::HandleHealthDamage there
// GetEquippedLeftHand, GetEquippedRightHand: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect::GetFlag, EffectSetting::Recovers: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kHasConditionsBit, kInactiveBit, kDispelledBit, kRecoverBit: GUESS(low); the bits of the flags kHasConditions, kInactive, kDispelled and kRecover of CommonLibSSE-NG
// kHasRecoveredBit, kRecoverPendingBit: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the bits of two flags that are written with another prefix there
// ActiveEffect::RefreshConditionState, ActiveEffect::GetCasterHandle: GUESS(low); the names of the merged unit skyrim_shared/magic/ActiveEffect_5bb470.h
// ActiveEffect::IsInactive, ActiveEffect::IsActive: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActiveEffect::SetInactive, a_inactive, Actor::GetKillerHandle, Actor::Function6d9c70, AIProcess::GetEquippedForm, a_sourceActor, a_restored, a_victim, a_usedObject, a_usedSpell, a_castingSource, a_unk3, a_bit, g_actor31df300, Slot and unk members: GUESS(low)
// BSPointerHandle, ActorHandle, ActorRefPtr: from skyrim/ai/BSPointerHandleManagerInterface.h; TESForm: from skyrim_shared/forms/TESForm.h; TESObjectREFR, NiPoint3, BSTEventSink: from skyrim_shared/refs/TESObjectREFR_2e6f30.h; MagicTarget, IPostAnimationChannelUpdateFunctor: from the headers of skyrim_shared/actors; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../ai/BSPointerHandleManagerInterface.h"
#include "../../skyrim_shared/actors/IPostAnimationChannelUpdateFunctor_73c5c0.h"
#include "../../skyrim_shared/actors/MagicTarget_73c5c0.h"
#include "../../skyrim_shared/forms/TESForm.h"
#include "../../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

class AIProcess;
class BSTransformDeltaEvent;
class NiNode;
class bhkCharacterMoveFinishEvent;

enum class ActorValue : std::uint32_t
{
    kNone = 0xFFFFFFFF,
    kHealth = 24,
    kStamina = 26
};

enum class ACTOR_VALUE_MODIFIER : std::int32_t
{
    kPermanent = 0,
    kTemporary = 1,
    kDamage = 2
};

namespace MagicSystem
{
    enum class SpellType
    {
        kAbility = 4,
        kEnchantment = 6,
        kPotion = 7
    };

    enum class CastingType
    {
        kConstantEffect = 0
    };

    enum class CastingSource
    {
        kLeftHand = 0,
        kRightHand = 1
    };
}

// Anything that can be carried or placed. Partial views: their own members are left out.
class TESObject : public TESForm
{
};

class TESBoundObject : public TESObject
{
};

// Anything that carries magic effects. Partial view: the other base classes, the members and the later virtual functions are left out.
class MagicItem : public TESBoundObject
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C();
    virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();
    virtual MagicSystem::SpellType GetSpellType() const;      // 53
    virtual void Slot54();                                    // 54
    virtual MagicSystem::CastingType GetCastingType() const;  // 55
    virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B();
    virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60();
    virtual bool IsPoison() const;  // 61
};

// One effect of a magic item. Partial view.
class Effect
{
public:
    bool IsHostile() const;  // callee at 0x1489c0
};

// What a kind of effect does. Partial view.
class EffectSetting
{
public:
    static constexpr std::uint32_t kRecoverBit = 1;

    // Whether the change is taken back when the effect ends.
    bool Recovers() const { return ((flags >> kRecoverBit) & 1) != 0; }

    std::uint8_t unk00[0x68];  // 00
    std::uint32_t flags;       // 68
};
static_assert(offsetof(EffectSetting, flags) == 0x68, "EffectSetting::flags offset");

// Holds the actor values. Partial view: the later virtual functions are left out.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                                                                             // 00
    virtual float GetActorValue(ActorValue a_akValue);                                                      // 01
    virtual float GetPermanentActorValue(ActorValue a_akValue);                                             // 02
    virtual float GetBaseActorValue(ActorValue a_akValue);                                                  // 03
    virtual void SetBaseActorValue(ActorValue a_akValue, float a_value);                                    // 04
    virtual void ModBaseActorValue(ActorValue a_akValue, float a_value);                                    // 05
    virtual void RestoreActorValue(ACTOR_VALUE_MODIFIER a_modifier, ActorValue a_akValue, float a_value);   // 06
};

struct IMovementInterface
{
    virtual ~IMovementInterface();  // 00
};

// Partial view: its own virtual functions are left out.
struct IMovementState : public IMovementInterface
{
};

// What an actor is doing, in two words of bits. Partial view: its own virtual functions are left out.
class ActorState : public IMovementState
{
public:
    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// A character. Partial view: the later members are left out.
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
    using ActorValueOwner::RestoreActorValue;

    // Gives back a part of what the value has lost.
    void RestoreActorValue(ActorValue a_akValue, float a_restored);  // callee at 0x6c47f0

    // Changes one of the modifiers of the value; the source is the character who caused it.
    void ModActorValue(ACTOR_VALUE_MODIFIER a_modifier, ActorValue a_akValue, float a_value, Actor* a_sourceActor);  // callee at 0x6c5220

    bool DamageHealth(float a_damage, Actor* a_attacker, bool a_unk3);  // callee at 0x6797c0

    // guess: told to the caster when its weapon has killed the victim by magic.
    void Function6d9c70(Actor* a_victim, TESBoundObject* a_usedObject, MagicItem* a_usedSpell, MagicSystem::CastingSource a_castingSource);  // callee at 0x6d9c70

    // The handle of the character who killed this one.
    ActorHandle GetKillerHandle() const { return myKiller; }

    std::uint64_t unkE8[2];     // E8
    AIProcess* currentProcess;  // F8
    std::uint64_t unk100;       // 100
    ActorHandle myKiller;       // 108
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, myKiller) == 0x108, "Actor::myKiller offset");

// What an actor is doing. Partial view.
class AIProcess
{
public:
    TESForm* GetEquippedLeftHand() const;   // callee at 0x6eb4a0
    TESForm* GetEquippedRightHand() const;  // callee at 0x6eb4b0

    // What the actor holds in the hand that casts; null when the magic does not come from a hand.
    TESForm* GetEquippedForm(MagicSystem::CastingSource a_castingSource) const
    {
        switch (a_castingSource) {
        case MagicSystem::CastingSource::kLeftHand:
            return GetEquippedLeftHand();
        case MagicSystem::CastingSource::kRightHand:
            return GetEquippedRightHand();
        default:
            return nullptr;
        }
    }
};

extern Actor* g_actor31df300;  // data at 0x31df300, the player's actor

// An effect of a spell that is at work on a target.
class ActiveEffect
{
public:
    // Whether the conditions of the effect hold.
    enum class ConditionStatus : std::int32_t
    {
        kNA = -1,
        kFalse = 0,
        kTrue = 1
    };

    // The numbers of bits in the flags.
    static constexpr std::uint32_t kHasConditionsBit = 7;
    static constexpr std::uint32_t kInactiveBit = 15;
    static constexpr std::uint32_t kHasRecoveredBit = 16;
    static constexpr std::uint32_t kRecoverPendingBit = 17;
    static constexpr std::uint32_t kDispelledBit = 18;

    virtual void AdjustForPerks(Actor* a_caster, MagicTarget* a_target);     // 00
    virtual void OnAdd(MagicTarget* a_target);                               // 01
    virtual void OnRemove();                                                 // 02
    virtual TESObjectREFR* GetVisualsTarget();                               // 03
    virtual void Update(float a_delta);                                      // 04
    virtual void EvaluateConditions(float a_delta, bool a_forceUpdate);      // 05
    virtual bool IsCausingHealthDamage();                                    // 06
    virtual void SetLocation(const NiPoint3& a_location);                    // 07
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);                         // 08
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);                         // 09
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);                   // 0A
    virtual void Revert(BGSLoadFormBuffer* a_buf);                           // 0B
    virtual std::int32_t Compare(ActiveEffect* a_otherEffect);               // 0C
    virtual void HandleEvent(const BSFixedString& a_eventName);              // 0D
    virtual void SwitchAttachedRoot(NiNode* a_root, NiNode* a_attachRoot);   // 0E
    virtual void HandleQueuedStart();                                        // 0F
    virtual bool ShouldDispelOnDeath() const;                                // 10
    virtual bool GetAllowMultipleCastingSourceStacking();                    // 11
    virtual void ClearTargetImpl();                                          // 12
    virtual ~ActiveEffect();                                                 // 13
    virtual void Start();                                                    // 14
    virtual void Finish();                                                   // 15
    virtual bool CanFinish();                                                // 16
    virtual bool CheckCustomSkillUseConditions() const;                      // 17
    virtual float GetCustomSkillUseMagnitudeMultiplier(float a_mult) const;  // 18

    // Looks at the effect's conditions again and records whether they hold.
    void RefreshConditionState(float a_delta, bool a_forceUpdate);  // callee at 0x5bb470

    const EffectSetting* GetBaseObject() const;  // callee at 0x5bb090

    // The handle of the character who cast the effect.
    ActorHandle GetCasterHandle() const { return caster; }

    // Whether the bit with this number is set in the flags.
    bool GetFlag(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }

    bool IsInactive() const { return GetFlag(kInactiveBit); }
    bool IsActive() const { return !IsInactive(); }

    // Turns the effect off or on.
    void SetInactive(bool a_inactive)
    {
        flags = a_inactive ? flags | (1u << kInactiveBit) : flags & ~(1u << kInactiveBit);
    }

    std::uint8_t unk08[0x2C];         // 08
    ActorHandle caster;               // 34
    NiNode* sourceNode;               // 38
    MagicItem* spell;                 // 40
    Effect* effect;                   // 48
    MagicTarget* target;              // 50
    TESBoundObject* source;           // 58
    std::uint64_t unk60[2];           // 60
    float elapsedSeconds;             // 70
    float duration;                   // 74
    float magnitude;                  // 78
    std::uint32_t flags;              // 7C
    ConditionStatus conditionStatus;  // 80
    std::uint16_t usUniqueID;         // 84
    MagicSystem::CastingSource castingSource;  // 88
};
static_assert(offsetof(ActiveEffect, caster) == 0x34, "ActiveEffect::caster offset");
static_assert(offsetof(ActiveEffect, flags) == 0x7C, "ActiveEffect::flags offset");
static_assert(offsetof(ActiveEffect, conditionStatus) == 0x80, "ActiveEffect::conditionStatus offset");
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

// An effect that changes an actor value.
class ValueModifierEffect : public ActiveEffect
{
public:
    void OnAdd(MagicTarget* a_target) override;                               // 01
    void Update(float a_delta) override;                                      // 04
    bool IsCausingHealthDamage() override;                                    // 06
    bool GetAllowMultipleCastingSourceStacking() override;                    // 11
    void ClearTargetImpl() override;                                          // 12
    ~ValueModifierEffect() override;                                          // 13
    void Start() override;                                                    // 14
    void Finish() override;                                                   // 15
    bool CheckCustomSkillUseConditions() const override;                      // 17
    float GetCustomSkillUseMagnitudeMultiplier(float a_mult) const override;  // 18

    virtual void SetActorValue(ActorValue a_actorValue);                                    // 19
    virtual bool ShouldModifyOnStart();                                                     // 1A
    virtual void ModifyOnStart();                                                           // 1B
    virtual bool ShouldModifyOnUpdate() const;                                              // 1C
    virtual void ModifyOnUpdate(float a_delta);                                             // 1D
    virtual bool ShouldModifyOnFinish() const;                                              // 1E
    virtual void ModifyOnFinish(Actor* a_caster, Actor* a_target, float a_value);           // 1F
    virtual void ModifyActorValue(Actor* a_actor, float a_value, ActorValue a_actorValue);  // 20; compared: 0x5e7630

    ActorValue actorValue;  // 90
    float value;            // 94
};
static_assert(sizeof(ValueModifierEffect) == 0x98, "ValueModifierEffect size");
