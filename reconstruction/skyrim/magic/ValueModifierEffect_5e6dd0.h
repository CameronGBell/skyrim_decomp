// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names; the included generated/crashlogger_pdb/types/ActorValue.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; community class declarations, stand-in layouts.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// ValueModifierEffect, ValueModifierEffect::OnAdd, ValueModifierEffect::Update, ValueModifierEffect::IsCausingHealthDamage, ValueModifierEffect::GetAllowMultipleCastingSourceStacking, ValueModifierEffect::ClearTargetImpl, ValueModifierEffect::~ValueModifierEffect, ValueModifierEffect::Start, ValueModifierEffect::Finish, ValueModifierEffect::CheckCustomSkillUseConditions, ValueModifierEffect::GetCustomSkillUseMagnitudeMultiplier, ValueModifierEffect::SetActorValue, ValueModifierEffect::ShouldModifyOnStart, ValueModifierEffect::ModifyOnStart, ValueModifierEffect::ShouldModifyOnUpdate, ValueModifierEffect::ModifyOnUpdate, ValueModifierEffect::ShouldModifyOnFinish, ValueModifierEffect::ModifyOnFinish, ValueModifierEffect::ModifyActorValue, ActiveEffect::AdjustForPerks, ActiveEffect::OnAdd, ActiveEffect::OnRemove, ActiveEffect::GetVisualsTarget, ActiveEffect::Update, ActiveEffect::EvaluateConditions, ActiveEffect::IsCausingHealthDamage, ActiveEffect::SetLocation, ActiveEffect::SaveGame, ActiveEffect::LoadGame, ActiveEffect::FinishLoadGame, ActiveEffect::Revert, ActiveEffect::Compare, ActiveEffect::HandleEvent, ActiveEffect::SwitchAttachedRoot, ActiveEffect::HandleQueuedStart, ActiveEffect::ShouldDispelOnDeath, ActiveEffect::GetAllowMultipleCastingSourceStacking, ActiveEffect::ClearTargetImpl, ActiveEffect::~ActiveEffect, ActiveEffect::Start, ActiveEffect::Finish, ActiveEffect::CanFinish, ActiveEffect::CheckCustomSkillUseConditions, ActiveEffect::GetCustomSkillUseMagnitudeMultiplier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect, MagicTarget, MagicItem, Actor, TESObjectREFR, NiPoint3, BGSSaveFormBuffer, BGSLoadFormBuffer, BSFixedString, NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ValueModifierEffect::ValueModifierEffect: CRASHLOGGER_PDB(59818@2026.10.24); C++ constructor matching Constructor in the CrashLogger PDB
// Effect, EffectSetting, baseEffect, flags, actorValue, magnitude, value, unk00, unk6C, unk08, unk7C, unk80, unk88: GUESS(low); member offsets read from the pinned image.
// ActiveEffect::ActiveEffect: GUESS(low); base constructor called with the same three arguments, prototype from the pinned image.
// ActorValue, ActorValueIndices_Health, ActorValueIndices_Total: CRASHLOGGER_PDB(59818@2026.10.24); from generated/crashlogger_pdb/types/ActorValue.h
// a_actor, a_actorValue, a_attachRoot, a_buf, a_caster, a_delta, a_effect, a_eventName, a_forceUpdate, a_location, a_mult, a_otherEffect, a_root, a_spell, a_target, a_value, powerAffectsMagnitude: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <cstddef>
#include "../../generated/crashlogger_pdb/types/ActorValue.h"

class MagicTarget;
class MagicItem;
class Actor;
class TESObjectREFR;
class NiPoint3;
class BGSSaveFormBuffer;
class BGSLoadFormBuffer;
class BSFixedString;
class NiNode;

// EffectSetting and Effect: minimal views of the objects the constructor reads.
class EffectSetting
{
public:
    std::uint8_t unk00[0x68];  // 00
    std::uint32_t flags;       // 68
    std::uint8_t unk6C[0x58];  // 6C
    ActorValue actorValue;     // C4
};
static_assert(offsetof(EffectSetting, actorValue) == 0xC4, "EffectSetting::actorValue offset");

class Effect
{
public:
    std::uint8_t unk00[0x10];   // 00
    EffectSetting* baseEffect;  // 10
};

class ActiveEffect
{
public:
    ActiveEffect(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect);
    virtual void AdjustForPerks(Actor* a_caster, MagicTarget* a_target);  // 00
    virtual void OnAdd(MagicTarget* a_target);  // 01
    virtual void OnRemove();  // 02
    virtual TESObjectREFR* GetVisualsTarget();  // 03
    virtual void Update(float a_delta);  // 04
    virtual void EvaluateConditions(float a_delta, bool a_forceUpdate);  // 05
    virtual bool IsCausingHealthDamage();  // 06
    virtual void SetLocation(const NiPoint3& a_location);  // 07
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);  // 08
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);  // 09
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);  // 0A
    virtual void Revert(BGSLoadFormBuffer* a_buf);  // 0B
    virtual std::int32_t Compare(ActiveEffect* a_otherEffect);  // 0C
    virtual void HandleEvent(const BSFixedString& a_eventName);  // 0D
    virtual void SwitchAttachedRoot(NiNode* a_root, NiNode* a_attachRoot);  // 0E
    virtual void HandleQueuedStart();  // 0F
    virtual bool ShouldDispelOnDeath() const;  // 10
    virtual bool GetAllowMultipleCastingSourceStacking();  // 11
    virtual void ClearTargetImpl();  // 12
    virtual ~ActiveEffect();  // 13
    virtual void Start();  // 14
    virtual void Finish();  // 15
    virtual bool CanFinish();  // 16
    virtual bool CheckCustomSkillUseConditions() const;  // 17
    virtual float GetCustomSkillUseMagnitudeMultiplier(float a_mult) const;  // 18
    std::uint64_t unk08[14];     // 08
    float magnitude;              // 78
    std::uint32_t unk7C;          // 7C
    std::uint64_t unk80;          // 80
    std::uint64_t unk88;          // 88
};
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class ValueModifierEffect : public ActiveEffect
{
public:
    ValueModifierEffect(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect);
    virtual void OnAdd(MagicTarget* a_target) ;  // 01
    virtual void Update(float a_delta) ;  // 04
    virtual bool IsCausingHealthDamage() ;  // 06
    virtual bool GetAllowMultipleCastingSourceStacking() ;  // 11
    virtual void ClearTargetImpl() ;  // 12
    virtual ~ValueModifierEffect() ;  // 13
    virtual void Start() ;  // 14
    virtual void Finish() ;  // 15
    virtual bool CheckCustomSkillUseConditions() const ;  // 17
    virtual float GetCustomSkillUseMagnitudeMultiplier(float a_mult) const ;  // 18
    virtual void SetActorValue(ActorValue a_actorValue);  // 19
    virtual bool ShouldModifyOnStart();  // 1A
    virtual void ModifyOnStart();  // 1B
    virtual bool ShouldModifyOnUpdate() const;  // 1C
    virtual void ModifyOnUpdate(float a_delta);  // 1D
    virtual bool ShouldModifyOnFinish() const;  // 1E
    virtual void ModifyOnFinish(Actor* a_caster, Actor* a_target, float a_value);  // 1F
    virtual void ModifyActorValue(Actor* a_actor, float a_value, ActorValue a_actorValue);  // 20

    ActorValue actorValue;  // 90
    float value;            // 94
};
static_assert(sizeof(ValueModifierEffect) == 0x98, "ValueModifierEffect size");
static_assert(offsetof(ValueModifierEffect, actorValue) == 0x90, "actorValue offset");
static_assert(offsetof(ValueModifierEffect, value) == 0x94, "value offset");
