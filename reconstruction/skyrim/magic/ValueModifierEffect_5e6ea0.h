// Source exposure: mixed (community declarations; CrashLogger PDB names; the included generated/crashlogger_pdb/types/ActorValue.h, labelled there; the executable's run-time type information; the pinned image listing; an FO3 and an FO4 sibling body it resembles, found by the similarity scan and not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ValueModifierEffect: EXE_RTTI; the table this function stores
// ValueModifierEffect::OnAdd, ValueModifierEffect::Update, ValueModifierEffect::IsCausingHealthDamage, ValueModifierEffect::GetAllowMultipleCastingSourceStacking, ValueModifierEffect::ClearTargetImpl, ValueModifierEffect::~ValueModifierEffect, ValueModifierEffect::Start, ValueModifierEffect::Finish, ValueModifierEffect::CheckCustomSkillUseConditions, ValueModifierEffect::GetCustomSkillUseMagnitudeMultiplier, ValueModifierEffect::SetActorValue, ValueModifierEffect::ShouldModifyOnStart, ValueModifierEffect::ModifyOnStart, ValueModifierEffect::ShouldModifyOnUpdate, ValueModifierEffect::ModifyOnUpdate, ValueModifierEffect::ShouldModifyOnFinish, ValueModifierEffect::ModifyOnFinish, ValueModifierEffect::ModifyActorValue, ActiveEffect::AdjustForPerks, ActiveEffect::OnAdd, ActiveEffect::OnRemove, ActiveEffect::GetVisualsTarget, ActiveEffect::Update, ActiveEffect::EvaluateConditions, ActiveEffect::IsCausingHealthDamage, ActiveEffect::SetLocation, ActiveEffect::SaveGame, ActiveEffect::LoadGame, ActiveEffect::FinishLoadGame, ActiveEffect::Revert, ActiveEffect::Compare, ActiveEffect::HandleEvent, ActiveEffect::SwitchAttachedRoot, ActiveEffect::HandleQueuedStart, ActiveEffect::ShouldDispelOnDeath, ActiveEffect::GetAllowMultipleCastingSourceStacking, ActiveEffect::ClearTargetImpl, ActiveEffect::~ActiveEffect, ActiveEffect::Start, ActiveEffect::Finish, ActiveEffect::CanFinish, ActiveEffect::CheckCustomSkillUseConditions, ActiveEffect::GetCustomSkillUseMagnitudeMultiplier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect, MagicTarget, MagicItem, Actor, TESObjectREFR, NiPoint3, BGSSaveFormBuffer, BGSLoadFormBuffer, BSFixedString, NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValue, ActorValueIndices_Health, ActorValueIndices_Total: CRASHLOGGER_PDB(59818@2026.10.24); from generated/crashlogger_pdb/types/ActorValue.h
// Effect, EffectSetting, baseEffect, flags, actorValue, value, magnitude: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); EffectSetting::actorValue is primaryAV there, and here it keeps the name of the merged unit ValueModifierEffect_5e6dd0.h
// The merged ValueModifierEffect_5e6dd0.h is not included: it declares the constructor out of line, and it lacks the operator new and the factory this function needs
// a_actor, a_actorValue, a_attachRoot, a_buf, a_caster, a_delta, a_eventName, a_forceUpdate, a_location, a_mult, a_otherEffect, a_root, a_target, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ValueModifierEffect::Create5e6ea0, kNoMagnitudeBit, TestBit, unk00, unk08, unk6C, unk7C, a_bit, a_effect, a_flags, a_size, a_spell: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h; ScopedCtx_147420: from leaves/ScopedCtx_147420.h
// Adapted bodies: the ValueModifierEffect constructor, after the merged unit of 0x5e6dd0 (reconstruction/skyrim/magic/ValueModifierEffect_5e6dd0.cpp); TestBit is the flag-test helper of docs/matching-cookbook.md (rule 16), as in the merged DualValueModifierEffect_5c6b00.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../generated/crashlogger_pdb/types/ActorValue.h"
#include "../../leaves/ScopedCtx_147420.h"

class MagicTarget;
class MagicItem;
class Actor;
class TESObjectREFR;
class NiPoint3;
class BGSSaveFormBuffer;
class BGSLoadFormBuffer;
class BSFixedString;
class NiNode;

// The base form of an effect, with only the fields the constructor reads.
class EffectSetting
{
public:
    std::uint8_t  unk00[0x68];  // 00
    std::uint32_t flags;        // 68
    std::uint8_t  unk6C[0x58];  // 6C
    ActorValue    actorValue;   // C4
};
static_assert(offsetof(EffectSetting, flags) == 0x68, "EffectSetting::flags offset");
static_assert(offsetof(EffectSetting, actorValue) == 0xC4, "EffectSetting::actorValue offset");

class Effect
{
public:
    std::uint8_t   unk00[0x10];  // 00
    EffectSetting* baseEffect;   // 10
};
static_assert(offsetof(Effect, baseEffect) == 0x10, "Effect::baseEffect offset");

class ActiveEffect
{
public:
    ActiveEffect(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect);  // callee at 0x5baa30, declared only

    // The virtual functions in table order; declared only.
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

    std::uint8_t unk08[0x70];  // 08
    float        magnitude;    // 78
    std::uint8_t unk7C[0x14];  // 7C
};
static_assert(offsetof(ActiveEffect, magnitude) == 0x78, "ActiveEffect::magnitude offset");
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

// Tests one bit of a flag word.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class ValueModifierEffect : public ActiveEffect
{
public:
    static constexpr std::uint32_t kNoMagnitudeBit = 10;

    // Effects are allocated from the game heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The same steps as the constructor's own copy at 0x5e6dd0: takes the base form's actor value, uses
    // health when it is out of range, and sets the magnitude to one when the flag asks for it.
    ValueModifierEffect(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect) :
        ActiveEffect(a_target, a_spell, a_effect), value(0.0f)
    {
        const ActorValue setting = a_effect->baseEffect->actorValue;
        actorValue = setting;
        if (static_cast<std::int32_t>(setting) < 0 || setting > ActorValue::ActorValueIndices_Total) {
            actorValue = ActorValue::ActorValueIndices_Health;
        }
        if (TestBit(a_effect->baseEffect->flags, kNoMagnitudeBit)) {
            magnitude = 1.0f;
        }
    }

    // The overrides and the functions this class adds, in table order; declared only.
    void OnAdd(MagicTarget* a_target) override;  // 01
    void Update(float a_delta) override;  // 04
    bool IsCausingHealthDamage() override;  // 06
    bool GetAllowMultipleCastingSourceStacking() override;  // 11
    void ClearTargetImpl() override;  // 12
    ~ValueModifierEffect() override;  // 13
    void Start() override;  // 14
    void Finish() override;  // 15
    bool CheckCustomSkillUseConditions() const override;  // 17
    float GetCustomSkillUseMagnitudeMultiplier(float a_mult) const override;  // 18
    virtual void SetActorValue(ActorValue a_actorValue);  // 19
    virtual bool ShouldModifyOnStart();  // 1A
    virtual void ModifyOnStart();  // 1B
    virtual bool ShouldModifyOnUpdate() const;  // 1C
    virtual void ModifyOnUpdate(float a_delta);  // 1D
    virtual bool ShouldModifyOnFinish() const;  // 1E
    virtual void ModifyOnFinish(Actor* a_caster, Actor* a_target, float a_value);  // 1F
    virtual void ModifyActorValue(Actor* a_actor, float a_value, ActorValue a_actorValue);  // 20

    static ValueModifierEffect* Create5e6ea0(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect);  // compared: 0x5e6ea0

    ActorValue actorValue;  // 90
    float      value;       // 94
};
static_assert(offsetof(ValueModifierEffect, actorValue) == 0x90, "ValueModifierEffect::actorValue offset");
static_assert(sizeof(ValueModifierEffect) == 0x98, "the size this function allocates");
