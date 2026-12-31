// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NonActorMagicCaster, NonActorMagicCaster::GetMagicNode, NonActorMagicCaster::unk58, NonActorMagicCaster::blameActor, NonActorMagicCaster::unk64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetMagicNode is the virtual slot 0x0E the compared function fills in the NonActorMagicCaster table, which CrashLogger calls MagicCaster::GetEffectNode; unk58 at 0x58
// ExtraMagicCaster, BSExtraData, BSExtraData::next, MagicCaster: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the magic caster base sits at 0x10, so unk58 is read at 0x48 of it
// MagicCaster::~MagicCaster, MagicCaster::CastSpellImmediate, MagicCaster::FindTouchTarget, MagicCaster::RequestCastImpl, MagicCaster::StartChargeImpl, MagicCaster::StartReadyImpl, MagicCaster::StartCastImpl, MagicCaster::FinishCastImpl, MagicCaster::InterruptCastImpl, MagicCaster::SpellCast, MagicCaster::CheckCast, MagicCaster::GetCasterStatsObject, MagicCaster::GetCasterAsActor, MagicCaster::GetCasterObjectReference, MagicCaster::GetMagicNode, MagicCaster::ClearMagicNode, MagicCaster::SetCurrentSpellImpl, MagicCaster::SelectSpellImpl, MagicCaster::DeselectSpellImpl, MagicCaster::SetSkipCheckCast, MagicCaster::SetCastingTimerForCharge, MagicCaster::GetCastingSource, MagicCaster::GetIsDualCasting, MagicCaster::SetDualCasting, MagicCaster::SaveGame, MagicCaster::LoadGame, MagicCaster::FinishLoadGame, MagicCaster::PrepareSound, MagicCaster::AdjustActiveEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_spell, a_noHitEffectArt, a_target, a_effectiveness, a_hostileEffectivenessOnly, a_magnitudeOverride, a_blameActor, a_depleteEnergy, a_doCast, a_arg2, a_dualCast, a_effectStrength, a_reason, a_useBaseValueForCost, a_outCaster, a_set, a_buf, a_sound, a_activeEffect, a_power, a_arg3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicSystem, MagicSystem::CannotCastReason, MagicSystem::SoundID, MagicSystem::CastingSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings::FixedStrings, FixedStrings::~FixedStrings, singleton: GUESS(low); the constructor at 0x224be0 and the destructor at 0x153a00 of the shared string table, and its instance
// FixedStrings, FixedStrings::GetSingleton, FixedStrings::projectileNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); projectileNode at 0x208; the getter is written inline over a function-local static, as the listing builds the shared instance in place, and the merged unit skyrim_shared/actors/Actor_673bb0.h binds its out-of-line copy at 0x1544f0 under a placeholder name
// TESObjectREFR, TESObjectREFR::Get3D2, NiAVObject, NiAVObject::AsNode, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; Get3D2 is the virtual slot 0x70, AsNode the virtual slot 0x03
// NiAVObject::GetBoneFromName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the name and signature the merged header gamebryo/nimain/NiAVObject.h gives the callee at RVA 0xfddac0
// a_name, a_flag: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, NiNode, MagicItem, BGSSaveGameBuffer, BGSLoadGameBuffer, ActiveEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Slot00 to TESObjectREFR::Slot6F, NiAVObject::Slot00 to NiAVObject::Slot02: GUESS(low); virtual slots whose names are not needed here
// MagicCaster::unknown08, FixedStrings::unk000, FixedStrings::unk210, ActorHandle::handle, a_root, strings, root, bone: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "TESObjectREFR_5cd6b0.h"
#include "../../bscore/BSFixedString.h"

class Actor;
class NiNode;
class MagicItem;
class BGSSaveGameBuffer;
class BGSLoadGameBuffer;
class ActiveEffect;

namespace MagicSystem
{
    enum class CannotCastReason;
    enum class SoundID;
    enum class CastingSource;
}

class FixedStrings
{
public:
    FixedStrings();   // external: 0x224be0
    ~FixedStrings();  // external: 0x153a00

    // Returns the shared string table, built on first use.
    static FixedStrings* GetSingleton()
    {
        static FixedStrings singleton;
        return &singleton;
    }

    std::uint8_t  unk000[0x208];   // 000
    BSFixedString projectileNode;  // 208
    std::uint8_t  unk210[0x3E0];   // 210
};
static_assert(offsetof(FixedStrings, projectileNode) == 0x208, "FixedStrings::projectileNode offset");
static_assert(sizeof(FixedStrings) == 0x5F0, "FixedStrings size");

class NiAVObject
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual NiNode* AsNode();  // 03

    static NiAVObject* GetBoneFromName(NiAVObject* a_root, const BSFixedString& a_name, bool a_flag);  // external: 0xfddac0
};

struct ActorHandle
{
    std::uint32_t handle;  // 00
};

class BSExtraData
{
public:
    virtual ~BSExtraData();  // 00

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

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
    virtual void FinishLoadGame(BGSLoadGameBuffer* a_buf);  // 1A
    virtual void PrepareSound(MagicSystem::SoundID a_sound, MagicItem* a_spell);  // 1B
    virtual void AdjustActiveEffect(ActiveEffect* a_activeEffect, float a_power, bool a_arg3);  // 1C

    std::uint8_t unknown08[0x40];  // 08
};
static_assert(sizeof(MagicCaster) == 0x48, "MagicCaster size");

class ExtraMagicCaster : public BSExtraData, public MagicCaster
{
};

class NonActorMagicCaster : public ExtraMagicCaster
{
public:
    NiNode* GetMagicNode() override;  // 0E compared: 0x5d91e0

    TESObjectREFR* unk58;       // 58
    ActorHandle    blameActor;  // 60
    std::uint32_t  unk64;       // 64
};
static_assert(offsetof(NonActorMagicCaster, unk58) == 0x58, "NonActorMagicCaster::unk58 offset");
static_assert(sizeof(NonActorMagicCaster) == 0x68, "NonActorMagicCaster size");
