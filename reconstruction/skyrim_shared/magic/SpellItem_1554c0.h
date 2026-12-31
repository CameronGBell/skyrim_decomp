// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SpellItem, MagicItem, TESBoundObject, TESObject, ActorValue, Actor, ActorValueOwner, ActorValueOwner::GetClampedActorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueOwner::GetClampedActorValue: CRASHLOGGER_PDB(59818@2026.10.24); the pack's reference table names the call target
// Actor::actorValueOwner, Function421dc0: GUESS(low); the owner subobject offset and the callee prototype are read from the listing
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstdint>
#include <cstddef>
#include "../forms/TESForm.h"

class TESFile;
class TESObjectREFR;
class TESWaterForm;
class NiAVObject;
class TESBoundObject;
class BGSVoiceType;
class BSString;
class Actor;

// The two bounds this unit tests: the eighteen skill actor values run from one-handed to
// enchanting; the community enum fills in the values between them.
enum class ActorValue : std::int32_t
{
    kOneHanded = 6,
    kEnchanting = 23
};

namespace MagicSystem
{
    enum class SpellType : int;
    enum class CastingType : int;
    enum class Delivery : int;
}

class TESObject : public TESForm
{
public:
    virtual void Unk_3B(void);  // 3B
    virtual bool IsBoundAnimObject();  // 3C
    virtual TESWaterForm* GetWaterType() const;  // 3D
    virtual bool IsAutoCalc() const;  // 3E
    virtual void SetAutoCalc(bool a_autoCalc);  // 3F
    virtual NiAVObject* Clone3D(TESObjectREFR* a_ref, bool a_arg3);  // 40
    virtual void UnClone3D(TESObjectREFR* a_ref);  // 41
    virtual bool IsMarker();  // 42
    virtual bool IsOcclusionMarker();  // 43
    virtual bool ReplaceModel();  // 44
    virtual std::uint32_t IncRef();  // 45
    virtual std::uint32_t DecRef();  // 46
    virtual NiAVObject* LoadGraphics(TESObjectREFR* a_ref);  // 47
};

class TESBoundObject : public TESObject
{
public:
    virtual void SetObjectVoiceType(BGSVoiceType* a_voiceType);  // 48
    virtual BGSVoiceType* GetObjectVoiceType() const;  // 49
    virtual NiAVObject* Clone3D(TESObjectREFR* a_ref);  // 4A
    virtual bool ReplaceModel(const char* a_str);  // 4B
    virtual bool GetActivateText(TESObjectREFR* a_activator, BSString& a_dst);  // 4C
    virtual bool CalculateDoFavor(Actor* a_activator, bool a_arg2, TESObjectREFR* a_toActivate, float a_arg3);  // 4D
    virtual void HandleRemoveItemFromContainer(TESObjectREFR* a_container);  // 4E
    virtual void OnRemove3D(NiAVObject* a_obj3D);  // 4F
    virtual void OnCheckModels();  // 50
    virtual void OnCopyReference();  // 51
    virtual void OnFinishScale();  // 52
};

class MagicItem : public TESBoundObject
{
public:
    struct Data
    {
        int costOverride;
        unsigned flags;
    };
    struct SkillUsageData;

    virtual MagicSystem::SpellType GetSpellType() const = 0;  // 53
    virtual void SetCastingType(MagicSystem::CastingType a_type);  // 54
    virtual MagicSystem::CastingType GetCastingType() const = 0;  // 55
    virtual void SetDelivery(MagicSystem::Delivery a_delivery);  // 56
    virtual MagicSystem::Delivery GetDelivery() const = 0;  // 57
    virtual bool IsValidDelivery(MagicSystem::Delivery a_delivery);  // 58
    virtual float GetFixedCastDuration() const;  // 59
    virtual float GetRange() const;  // 5A
    virtual bool IgnoresResistance() const;  // 5B
    virtual bool IgnoreLOS() const;  // 5C
    virtual bool IsFood() const;  // 5D
    virtual bool GetNoAbsorb() const;  // 5E
    virtual bool GetNoDualCastModifications() const;  // 5F
    virtual bool GetSkillUsageData(SkillUsageData& a_data) const;  // 60
    virtual bool IsPoison() const;  // 61
    virtual bool IsMedicine() const;  // 62
    virtual void AdjustCost(float& a_cost, Actor* a_actor) const;  // 63
    virtual float GetChargeTime() const;  // 64
    virtual std::uint32_t GetMaxEffectCount() const;  // 65
    virtual ActorValue GetAssociatedSkill() const;  // 66
    virtual bool IsTwoHanded() const;  // 67
    virtual std::uint32_t GetChunkID() = 0;  // 68
    virtual void CopyMagicItemData(MagicItem* a_src) = 0;  // 69
    virtual void LoadMagicItemChunk(TESFile* a_mod, std::uint32_t a_chunkID);  // 6A
    virtual void LoadChunkDataPostProcess(TESFile* a_mod);  // 6B
    virtual const Data* GetData1() const = 0;  // 6C
};

class SpellItem : public MagicItem
{
public:
    virtual void AdjustCost(float& a_cost, Actor* a_actor) const;  // compared: 0x1554c0 slot 63
};

// The actor value owner subobject of an actor; only the two members this unit calls.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();

    float GetClampedActorValue(ActorValue a_akValue);
    float Function421dc0(float a_cost, std::int32_t a_level) const;
};

// Only the owner subobject's offset is used: 0xB8, the same offset the accepted Actor units use.
class Actor
{
public:
    std::uint8_t unknown00[0xB8];  // 00
    ActorValueOwner actorValueOwner;  // B8
};
static_assert(offsetof(Actor, actorValueOwner) == 0xB8, "actor value owner offset");
