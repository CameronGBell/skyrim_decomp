// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names and the sibling-derived layout in unmapped/support/LightEffect_5c9650.h).
// Code origin: original reconstruction from the pinned image listing; the helpers and layouts follow the labelled declarations of unmapped/support/LightEffect_5c9650.h and skyrim/magic/LightEffect_5c95f0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LightEffect, LightEffect::Update, LightEffect::FinishLoadGame, LightEffect::Revert, LightEffect::SwitchAttachedRoot, LightEffect::~LightEffect, LightEffect::Start, LightEffect::Finish, ActiveEffect::AdjustForPerks, ActiveEffect::OnAdd, ActiveEffect::OnRemove, ActiveEffect::GetVisualsTarget, ActiveEffect::Update, ActiveEffect::EvaluateConditions, ActiveEffect::IsCausingHealthDamage, ActiveEffect::SetLocation, ActiveEffect::SaveGame, ActiveEffect::LoadGame, ActiveEffect::FinishLoadGame, ActiveEffect::Revert, ActiveEffect::Compare, ActiveEffect::HandleEvent, ActiveEffect::SwitchAttachedRoot, ActiveEffect::HandleQueuedStart, ActiveEffect::ShouldDispelOnDeath, ActiveEffect::GetAllowMultipleCastingSourceStacking, ActiveEffect::ClearTargetImpl, ActiveEffect::~ActiveEffect, ActiveEffect::Start, ActiveEffect::Finish, ActiveEffect::CanFinish, ActiveEffect::CheckCustomSkillUseConditions, ActiveEffect::GetCustomSkillUseMagnitudeMultiplier, ActiveEffect::GetBaseObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect, BGSLoadFormBuffer, NiNode, Actor, MagicTarget, TESObjectREFR, NiPoint3, BGSSaveFormBuffer, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::GetOwnerActor, MagicTarget::VisitEffects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the 0x5d2ed0 name follows the sibling LightEffect_5c9650.h
// light, NiPointLight: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AttachBestLightVisitor, Accept: EXE_RTTI
// LightEffect::Function5c9810, target, bestEffect, ActorVtbl, getNode, LightForm, BaseForm, light70, formType1A, GetLight_2e76f0, Function5c9cb0, GenDynamic_274390, AssignRef_5c9ab0, SetLight_2e7700, g_maxLights_20ab150, g_activeLights_3211450: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSLoadFormBuffer;
class NiNode;
class Actor;
class MagicTarget;
class TESObjectREFR;
class NiPoint3;
class BGSSaveFormBuffer;
class BSFixedString;
class ActiveEffect;
class LightEffect;
class AttachBestLightVisitor;
struct LightForm;
struct BaseForm;

// The actor's virtual table entries up to the node getter used here; only slot 0x380 is read.
struct ActorVtbl
{
    std::uint8_t unk000[0x380];  // 000
    void* (*getNode)(Actor* a_actor);  // 380
};
static_assert(offsetof(ActorVtbl, getNode) == 0x380, "ActorVtbl::getNode offset");

class Actor
{
public:
    ActorVtbl* vtbl;  // 00
};

// What the effect code uses of a target: its owner actor and its effect visitor.
class MagicTarget
{
public:
    Actor* GetOwnerActor();  // callee at 0x5d26e0, declared only
    void VisitEffects(AttachBestLightVisitor& a_visitor);  // callee at 0x5d2ed0, declared only
};

// The visitor that keeps the best light effect while the target's effects are visited.
class AttachBestLightVisitor
{
public:
    explicit AttachBestLightVisitor(MagicTarget* a_target) : target(a_target), bestEffect(nullptr) {}
    virtual ~AttachBestLightVisitor() {}
    virtual std::uint32_t Accept(ActiveEffect* a_effect);

    MagicTarget* target;      // 08
    LightEffect* bestEffect;  // 10
};
static_assert(sizeof(AttachBestLightVisitor) == 0x18, "AttachBestLightVisitor size");
static_assert(offsetof(AttachBestLightVisitor, bestEffect) == 0x10, "AttachBestLightVisitor::bestEffect offset");

// A light form: the base form is a light when its type byte is 0x1F.
struct LightForm
{
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType1A;   // 1A
};
static_assert(offsetof(LightForm, formType1A) == 0x1A, "LightForm::formType1A offset");

// The base-effect record the code reads: its light form pointer at 0x70.
struct BaseForm
{
    std::uint8_t unk00[0x70];  // 00
    LightForm* light70;        // 70
};
static_assert(offsetof(BaseForm, light70) == 0x70, "BaseForm::light70 offset");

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

    BaseForm* GetBaseObject();  // callee at 0x5bb090, declared only

    std::uint8_t unknown08[0x48];  // 08
    MagicTarget* target;  // 50
    std::uint8_t unknown58[0x38];  // 58
};
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");
static_assert(offsetof(ActiveEffect, target) == 0x50, "ActiveEffect::target offset");

class LightEffect : public ActiveEffect
{
public:
    virtual void Update(float a_delta);  // 04
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);  // 0A
    virtual void Revert(BGSLoadFormBuffer* a_buf);  // 0B
    virtual void SwitchAttachedRoot(NiNode* a_root, NiNode* a_attachRoot);  // 0E
    virtual ~LightEffect();  // 13
    virtual void Start();  // 14
    virtual void Finish();  // 15
    static void Function5c9810(MagicTarget* a_target);  // compared: 0x5c9810

    void* light;  // 90
};
static_assert(offsetof(LightEffect, light) == 0x90, "LightEffect::light offset");
static_assert(sizeof(LightEffect) == 0x98, "LightEffect size");

void* GetLight_2e76f0(Actor* a_actor);  // callee at 0x2e76f0
void* Function5c9cb0(ActiveEffect* a_effect, void* a_node);  // callee at 0x5c9cb0
void* GenDynamic_274390(LightForm* a_light, Actor* a_actor, void* a_node, bool a_arg4, bool a_arg5, bool a_arg6);  // callee at 0x274390
void AssignRef_5c9ab0(void** a_slot, void* a_value);  // callee at 0x5c9ab0
void SetLight_2e7700(Actor* a_actor, void* a_light);  // callee at 0x2e7700

extern std::int32_t g_maxLights_20ab150;
extern std::int32_t g_activeLights_3211450;
