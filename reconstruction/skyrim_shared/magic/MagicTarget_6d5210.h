// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicTarget, MagicTarget::CheckResistance, MagicTarget::CheckAbsorb, ActorValueOwner, ActorValueOwner::GetActorValue, ActorValueOwner::ModActorValue, Effect, Effect::GetCost, Actor, BGSDefaultObjectManager, BGSDefaultObjectManager::GetDefaultObject, GetRandomNumber: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicTarget::AddTarget, MagicTarget::GetTargetStatsObject, MagicTarget::MagicTargetIsActor, MagicTarget::IsInvulnerable, MagicTarget::InvalidateCommandedActorEffect, MagicTarget::CanAddActiveEffect, MagicTarget::GetActiveEffectList, MagicTarget::EffectAdded, MagicTarget::EffectRemoved, TESForm::formType, Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem, TESForm, AIProcess::GetAbsorbTimer, AIProcess::SetAbsorbTimer, Actor::Function6af250, Function1ea850, Function36d190, g_absorbDuration: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class Effect;
class MagicItem;
class TESForm;
class AIProcess;

enum class ACTOR_VALUE_MODIFIER : std::int32_t
{
    kPermanent = 0,
    kTemporary = 1,
    kDamage = 2
};

enum class ActorValue : std::int32_t
{
    kNone = -1,
    kHealth = 24,
    kMagicka = 25,
    kStamina = 26
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                                                   // 00
    virtual float GetActorValue(std::uint32_t a_av);                              // 01 (0x08)
    virtual float GetActorValueMax(std::uint32_t a_av);                           // 02 (0x10)
    virtual float GetBaseActorValue(std::uint32_t a_av);                          // 03 (0x18)
    virtual void  SetBaseActorValue(std::uint32_t a_av, float a_value);           // 04 (0x20)
    virtual void  ModifyActorValue(std::uint32_t a_av, float a_delta);            // 05 (0x28)
    virtual void  ModActorValue(ACTOR_VALUE_MODIFIER a_modifier, ActorValue a_av, float a_value);  // 06 (0x30)
};
static_assert(sizeof(ActorValueOwner) == 0x8, "ActorValueOwner holds only its vtable pointer");

class Effect
{
public:
    float GetCost(Actor* a_caster) const;  // callee at 0x148a60
};

class AIProcess
{
public:
    float GetAbsorbTimer();          // callee at 0x701420
    void  SetAbsorbTimer(float a_value);  // callee at 0x701440
};

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00
    virtual bool AddTarget(void* a_targetData);  // 01
    virtual void* GetTargetStatsObject();  // 02
    virtual bool MagicTargetIsActor();  // 03
    virtual bool IsInvulnerable();  // 04
    virtual void InvalidateCommandedActorEffect(void* a_effect);  // 05
    virtual bool CanAddActiveEffect();  // 06
    virtual void* GetActiveEffectList();  // 07
    virtual void EffectAdded(void* a_effect);  // 08
    virtual void EffectRemoved(void* a_effect);  // 09
    virtual float CheckResistance(MagicItem* a_magicItem, Effect* a_effect, void* a_object);  // 0A
    virtual bool CheckAbsorb(Actor* a_actor, MagicItem* a_item, const Effect* a_effect);  // 0B (0x58)

    std::uint8_t    pad08[0x10];  // 08
    ActorValueOwner values;       // 18
};
static_assert(offsetof(MagicTarget, values) == 0x18, "MagicTarget values offset");

class TESForm
{
public:
    std::uint8_t pad00[0x1A];
    std::uint8_t formType;  // 1A
};

class BGSDefaultObjectManager
{
public:
    static TESForm* GetDefaultObject(std::uint32_t a_index);  // callee at 0x154440
};

class Actor
{
public:
    std::int32_t Function6af250();  // callee at 0x6af250

    std::uint8_t pad00[0xF8];   // 00
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

void* Function1ea850();
std::uint32_t GetRandomNumber(void* a_rng, std::uint32_t a_max);  // callee at 0xce44e0
void Function36d190(Actor* a_target, TESForm* a_form, float a_value, Actor* a_actor, bool a_flag1, bool a_flag2, void* a_arg, bool a_flag3);  // callee at 0x36d190
extern const float g_absorbDuration;
