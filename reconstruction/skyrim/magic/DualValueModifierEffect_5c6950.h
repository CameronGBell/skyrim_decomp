// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// DualValueModifierEffect, DualValueModifierEffect::IsCausingHealthDamage, DualValueModifierEffect::SaveGame, DualValueModifierEffect::LoadGame, DualValueModifierEffect::~DualValueModifierEffect, DualValueModifierEffect::ModifyActorValue, DualValueModifierEffect::GetAdditionalActorValue, DualValueModifierEffect::GetSecondaryAVWeight, ActiveEffect::AdjustForPerks, ActiveEffect::OnAdd, ActiveEffect::OnRemove, ActiveEffect::GetVisualsTarget, ActiveEffect::Update, ActiveEffect::EvaluateConditions, ActiveEffect::IsCausingHealthDamage, ActiveEffect::SetLocation, ActiveEffect::SaveGame, ActiveEffect::LoadGame, ActiveEffect::FinishLoadGame, ActiveEffect::Revert, ActiveEffect::Compare, ActiveEffect::HandleEvent, ActiveEffect::SwitchAttachedRoot, ActiveEffect::HandleQueuedStart, ActiveEffect::ShouldDispelOnDeath, ActiveEffect::GetAllowMultipleCastingSourceStacking, ActiveEffect::ClearTargetImpl, ActiveEffect::~ActiveEffect, ActiveEffect::Start, ActiveEffect::Finish, ActiveEffect::CanFinish, ActiveEffect::CheckCustomSkillUseConditions, ActiveEffect::GetCustomSkillUseMagnitudeMultiplier, ValueModifierEffect::OnAdd, ValueModifierEffect::Update, ValueModifierEffect::IsCausingHealthDamage, ValueModifierEffect::GetAllowMultipleCastingSourceStacking, ValueModifierEffect::ClearTargetImpl, ValueModifierEffect::~ValueModifierEffect, ValueModifierEffect::Start, ValueModifierEffect::Finish, ValueModifierEffect::CheckCustomSkillUseConditions, ValueModifierEffect::GetCustomSkillUseMagnitudeMultiplier, ValueModifierEffect::SetActorValue, ValueModifierEffect::ShouldModifyOnStart, ValueModifierEffect::ModifyOnStart, ValueModifierEffect::ShouldModifyOnUpdate, ValueModifierEffect::ModifyOnUpdate, ValueModifierEffect::ShouldModifyOnFinish, ValueModifierEffect::ModifyOnFinish, ValueModifierEffect::ModifyActorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect, ValueModifierEffect, BGSSaveFormBuffer, BGSLoadFormBuffer, Actor, MagicTarget, TESObjectREFR, NiPoint3, BSFixedString, NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DualValueModifierEffect::LoadGame is the slot that holds 0x5c6950; the CrashLogger PDB calls that function ReadFromStream: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown08, unknown90, unknown9C: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class BGSSaveFormBuffer;
// ReadBytes_637e70, g_tlsPtr326750, TlsGuard326750: GUESS(low); placeholder names for a callee and for the thread-local tag that a scope sets
class BGSLoadFormBuffer
{
public:
    void ReadBytes_637e70(void* a_data, std::uint32_t a_size, std::uint32_t a_count);
};

extern __declspec(thread) std::uint32_t g_tlsPtr326750;

class Actor;
class MagicTarget;
class TESObjectREFR;
class NiPoint3;
class BSFixedString;
class NiNode;

// secondaryAVWeight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValue: GUESS(low); only the by-value mentions in the base declarations need a complete type here
using ActorValue = std::int32_t;

class ActiveEffect
{
public:
    virtual void AdjustForPerks(Actor* a_caster, MagicTarget* a_target);  // 00
    virtual void OnAdd(MagicTarget* a_target);  // 01
    virtual void OnRemove();  // 02
    virtual TESObjectREFR* GetVisualsTarget();  // 03
    virtual void Update(float a_delta);  // 04
    virtual void EvaluateConditions(float a_delta, bool a_forceUpdate);  // 05
    virtual bool IsCausingHealthDamage();  // 06
    virtual void SetLocation(const NiPoint3& a_location);  // 07
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);  // 08
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);  // 09, callee at 0x5bbc00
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
    std::uint8_t unknown08[0x88];  // 08
};
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class ValueModifierEffect : public ActiveEffect
{
public:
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
    std::uint8_t unknown90[0x8];  // 90
};
static_assert(sizeof(ValueModifierEffect) == 0x98, "ValueModifierEffect size");

class DualValueModifierEffect : public ValueModifierEffect
{
public:
    virtual bool IsCausingHealthDamage() ;  // 06
    virtual void SaveGame(BGSSaveFormBuffer* a_buf) ;  // 08
    virtual void LoadGame(BGSLoadFormBuffer* a_buf) ;  // 09, compared: 0x5c6950
    virtual ~DualValueModifierEffect();  // 13
    virtual void ModifyActorValue(Actor* a_actor, float a_value, ActorValue a_actorValue) ;  // 20
    virtual ActorValue GetAdditionalActorValue() const;  // 21
    virtual float GetSecondaryAVWeight() const;  // 22

    float secondaryAVWeight;      // 98
    std::uint32_t unknown9C;      // 9C
};
static_assert(sizeof(DualValueModifierEffect) == 0xA0, "DualValueModifierEffect size");
