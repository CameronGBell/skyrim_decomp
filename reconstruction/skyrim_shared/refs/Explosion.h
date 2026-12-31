// Source exposure: mixed (names and declarations from community headers; the image's run-time type information; the pinned image listing; the included bscore/MemoryManager.h and skyrim_shared/forms/TESForm.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Code origin: original reconstruction from the pinned image listing.
// TESForm, LoadDataEndian, BGSLoadFormBuffer, BGSLoadGameBuffer, MemoryManager, Allocate, Instance: from skyrim_shared/forms/TESForm.h, skyrim_shared/forms/BGSLoadFormBuffer_1e5770.h and bscore/MemoryManager.h, labelled there
// Explosion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// TESObjectREFR: STANDIN EXE_RTTI
// Explosion::GetMagicCaster, Explosion::SetActorCause, Explosion::~Explosion: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// Explosion::FinishLoadGame: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the function takes nothing beyond this, so the declaration drops the buffer parameter
// MagicSystem::CastingSource: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicCaster: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// MagicCaster::~MagicCaster, CastSpellImmediate, FindTouchTarget, RequestCastImpl, StartChargeImpl, StartReadyImpl, StartCastImpl, FinishCastImpl, InterruptCastImpl, SpellCast, CheckCast, GetCasterStatsObject, GetCasterAsActor, GetCasterObjectReference, GetMagicNode, ClearMagicNode, SetCurrentSpellImpl, SelectSpellImpl, DeselectSpellImpl, SetSkipCheckCast, SetCastingTimerForCharge, GetCastingSource, GetIsDualCasting, SetDualCasting, SaveGame, LoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); its MagicCaster.h lists these functions in this order
// Actor, CannotCastReason, BGSSaveGameBuffer, MagicItem, NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as types
// ExplosionCasterHolder, ExplosionCasterHolder::caster: GUESS(low); the object at the pointer stored at +0x110, with the caster at +0x10
// ActorCause: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// ActorCause::refCount: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the 32-bit count at +0x14 that SetActorCause increments
// ExplosionManager: STANDIN GUESS(low); only the pointer is used
// g_explosionManager: GUESS(low); the global pointer at RVA 0x3211948 that FinishLoadGame passes on
// ReleaseActorCause: GUESS(low); the callee at RVA 0x441f30 takes the previous cause and releases its reference
// AddExplosionToManager: GUESS(low); the callee at RVA 0x7e3610 takes the manager and the explosion
// Explosion::PrepareLoadState: GUESS(low); the callee at RVA 0x2e1180 is called with this before the manager call
// Explosion::unk20, Explosion::cause108, Explosion::holder110: GUESS(low); cause108 is the ActorCause pointer at +0x108, holder110 the caster holder at +0x110
// Explosion::unk0B8, unk0BC, unk0C0, unk0F8, unk0FC, unk100, unk104, weapon118, unk120, unk124, unk130, unk13C, unk140, unk144: GUESS(low); the members a save record fills, and the bytes between them
// ExplosionCasterHolder::ExplosionCasterHolder, ExplosionCasterHolder::operator new, ExplosionCasterHolder::unk00, ExplosionCasterHolder::unk18, a_owner, a_size: GUESS(low)
// Explosion::hitKeyTime, Explosion::radius, Explosion::imodRadius, Explosion::unkB4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundObject, TESObjectWEAP: STANDIN EXE_RTTI
// ReadSavedFormID637ab0, LoadReferenceHandle17a940, LookupFormByID, a_buffer, a_formID, a_handle, a_causeID: GUESS(low); callees that are only declared
// FreeFunction_441fb0: GUESS(low); the name the merged skyrim_shared/actors/FreeFunction_441fb0.h gives it
// TESObjectREFR::LoadGame, Explosion::LoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_arg2, a_blameActor, a_cause, a_depleteEnergy, a_doCast, a_dualCast, a_effectStrength, a_effectiveness, a_explosion, a_hostileEffectivenessOnly, a_magnitudeOverride, a_manager, a_noHitEffectArt, a_outCaster, a_reason, a_set, a_source, a_spell, a_target, a_useBaseValueForCost, previous: GUESS(low) STANDIN; placeholder names
#pragma once

#include <intrin.h>
#include <cstdint>
#include <cstddef>
#include "../forms/TESForm.h"
#include "../../bscore/MemoryManager.h"

class Explosion;

class Actor;
class BGSLoadFormBuffer;
class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class MagicItem;
class NiNode;
class TESObjectREFR;

namespace MagicSystem
{
    enum class CannotCastReason : std::int32_t;
    enum class CastingSource : int;
}

class MagicCaster
{
public:
    virtual ~MagicCaster();  // 00
    virtual void CastSpellImmediate(MagicItem* a_spell, bool a_noHitEffectArt, TESObjectREFR* a_target, float a_effectiveness, bool a_hostileEffectivenessOnly, float a_magnitudeOverride, Actor* a_blameActor);  // 01
    virtual void FindTouchTarget();  // 02
    virtual void RequestCastImpl();  // 03
    virtual bool StartChargeImpl();  // 04
    virtual void StartReadyImpl();  // 05
    virtual void StartCastImpl();  // 06
    virtual void FinishCastImpl();  // 07
    virtual void InterruptCastImpl(bool a_depleteEnergy);  // 08
    virtual void SpellCast(bool a_doCast, std::uint32_t a_arg2, MagicItem* a_spell);  // 09
    virtual bool CheckCast(MagicItem* a_spell, bool a_dualCast, float* a_effectStrength, MagicSystem::CannotCastReason* a_reason, bool a_useBaseValueForCost);  // 0A
    virtual TESObjectREFR* GetCasterStatsObject() const;  // 0B
    virtual Actor* GetCasterAsActor() const;  // 0C
    virtual TESObjectREFR* GetCasterObjectReference(Actor** a_outCaster) const;  // 0D
    virtual NiNode* GetMagicNode();  // 0E
    virtual void ClearMagicNode();  // 0F
    virtual void SetCurrentSpellImpl(MagicItem* a_spell);  // 10
    virtual void SelectSpellImpl();  // 11
    virtual void DeselectSpellImpl();  // 12
    virtual void SetSkipCheckCast();  // 13
    virtual void SetCastingTimerForCharge();  // 14
    virtual MagicSystem::CastingSource GetCastingSource() const;  // 15
    virtual bool GetIsDualCasting() const;  // 16
    virtual void SetDualCasting(bool a_set);  // 17
    virtual void SaveGame(BGSSaveGameBuffer* a_buf);  // 18
    virtual void LoadGame(BGSLoadGameBuffer* a_buf);  // 19
};

class ExplosionCasterHolder
{
public:
    explicit ExplosionCasterHolder(TESObjectREFR* a_owner);  // callee at 0x5d8d90

    // It lives on the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t unk00[0x10];  // 00
    MagicCaster  caster;       // 10
    std::uint8_t unk18[0x50];  // 18
};
static_assert(sizeof(ExplosionCasterHolder) == 0x68, "ExplosionCasterHolder size");

class ActorCause
{
public:
    std::uint8_t             unk00[0x14];  // 00
    volatile long            refCount;     // 14
};

class ExplosionManager;

extern ExplosionManager* g_explosionManager;

void ReleaseActorCause(ActorCause* a_cause);
void AddExplosionToManager(ExplosionManager* a_manager, Explosion* a_explosion);

// The types a saved form identifier is checked against, as far as the check needs them: name and base.
class TESBoundObject : public TESForm
{
};

class TESObjectWEAP : public TESBoundObject
{
};

// Callees that are only declared.
bool        ReadSavedFormID637ab0(BGSLoadGameBuffer* a_buffer, std::uint32_t& a_formID);      // callee at 0x637ab0
bool        LoadReferenceHandle17a940(BGSLoadGameBuffer* a_buffer, std::uint32_t* a_handle);  // callee at 0x17a940
TESForm*    LookupFormByID(std::uint32_t a_formID);                                         // callee at 0x1e5860
ActorCause* FreeFunction_441fb0(std::int32_t a_causeID);                                      // callee at 0x441fb0

class TESObjectREFR : public TESForm
{
public:
    void LoadGame(BGSLoadFormBuffer* a_buf) override;  // 0F, callee at 0x2e0c70
};

class Explosion : public TESObjectREFR
{
public:
    virtual void* GetActorCause() const;
    Explosion();
    virtual MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source);  // compared: 0x7e8b50
    virtual void FinishLoadGame();  // compared: 0x7e5720
    virtual void SetActorCause(ActorCause* a_cause);  // compared: 0x64cea0
    virtual ~Explosion();  // compared: 0x7e9ca0 (scalar deleting destructor); declared only, the complete destructor is a separate call
    void PrepareLoadState();
    void LoadGame(BGSLoadFormBuffer* a_buf) override;  // 0F, compared: 0x7e53d0

    std::uint8_t           unk20[0x88];       // 20
    float                  hitKeyTime;             // A8
    float                  radius;             // AC
    float                  imodRadius;             // B0
    float                  unkB4;             // B4
    float                  unk0B8;             // B8
    float                  unk0BC;             // BC
    std::uint8_t           unk0C0[0x38];       // C0
    std::uint32_t          unk0F8;             // F8; a reference handle
    std::uint32_t          unk0FC;             // FC; a reference handle
    std::uint32_t          unk100;            // 100; a reference handle
    std::uint8_t           unk104[0x4];       // 104
    ActorCause*            cause108;          // 108
    ExplosionCasterHolder* holder110;         // 110
    TESObjectWEAP*         weapon118;         // 118
    std::int32_t           unk120;            // 120
    float                  unk124[3];         // 124
    float                  unk130[3];         // 130
    float                  unk13C;            // 13C
    std::uint32_t          unk140;            // 140
    std::uint32_t          unk144;            // 144; bits
};
static_assert(sizeof(Explosion) == 0x148, "Explosion size");
