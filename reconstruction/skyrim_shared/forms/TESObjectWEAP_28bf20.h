// Source exposure: mixed (community declarations, the contributor-owned pack and the pinned image listing; through bscore/AutoMemContext.h, FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESObjectWEAP, TESObjectWEAP::~TESObjectWEAP, TESObjectWEAP::InitializeData, TESObjectWEAP::ClearData, TESObjectWEAP::Load, TESObjectWEAP::SaveGame, TESObjectWEAP::LoadGame, TESObjectWEAP::InitItemImpl, TESObjectWEAP::GetDescriptionOwnerFile, TESObjectWEAP::GetPlayable, TESObjectWEAP::GetObjectTypeName, TESObject::~TESObject, TESObject::IsObject, TESObject::GetRefCount, TESObject::Unk_3B, TESObject::IsBoundAnimObject, TESObject::GetWaterType, TESObject::IsAutoCalc, TESObject::SetAutoCalc, TESObject::Clone3D, TESObject::UnClone3D, TESObject::IsMarker, TESObject::IsOcclusionMarker, TESObject::ReplaceModel, TESObject::IncRef, TESObject::DecRef, TESObject::LoadGraphics, TESBoundObject::~TESBoundObject, TESBoundObject::LoadObjectBound, TESBoundObject::IsBoundObject, TESBoundObject::Activate, TESBoundObject::Clone3D, TESBoundObject::ReplaceModel, TESBoundObject::SetObjectVoiceType, TESBoundObject::GetObjectVoiceType, TESBoundObject::GetActivateText, TESBoundObject::CalculateDoFavor, TESBoundObject::HandleRemoveItemFromContainer, TESBoundObject::OnRemove3D, TESBoundObject::OnCheckModels, TESBoundObject::OnCopyReference, TESBoundObject::OnFinishScale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObject, TESBoundObject, BGSKeyword, TESWaterForm, NiAVObject, BGSVoiceType, BSString, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown20, unknown30: GUESS(low)
// Adapted bodies: none in this unit; the shared header it includes names its own.
// MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// g_memoryManager, g_memoryManagerGuard: GUESS(low)
// g_comparisonFloat207b16c, AllocatedBlock28bf20, TESObjectWEAP::Function28bf20: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "bscore/AutoMemContext.h"
#include "declarations/TESForm.h"

class BGSKeyword;
class TESWaterForm;
class NiAVObject;
class BGSVoiceType;
class BSString;
class Actor;

struct MemoryManager
{
    void EnsureInit(std::uint32_t* a_guard);
    void* Allocate(std::size_t a_bytes, std::int32_t a_align, bool a_aligned);
};

extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerGuard;
extern float g_comparisonFloat207b16c;

// Block allocated on demand by Function28bf20; only the float at offset 0x10 is used.
struct AllocatedBlock28bf20
{
    std::uint8_t unk00[0x10];
    float value10;
    std::uint8_t unk14[0x8];
};
static_assert(sizeof(AllocatedBlock28bf20) == 0x1C, "AllocatedBlock28bf20 size");

// TODO bases: the available class context also lists TESFullName, TESModelTextureSwap, TESIcon, TESEnchantableForm, TESValueForm, TESWeightForm, TESAttackDamageForm, BGSDestructibleObjectForm, BGSEquipType, BGSPreloadable, BGSMessageIcon, BGSPickupPutdownSounds, BGSBlockBashData, BGSKeywordForm, TESDescription after the first base; add them in that order if a compared function needs them (cookbook rule 25).

class TESObject : public TESForm
{
public:
    virtual ~TESObject() ;  // 00
    virtual bool IsObject() const ;  // 28
    virtual std::uint32_t GetRefCount() const ;  // 2D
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
static_assert(sizeof(TESObject) == 0x20, "TESObject size");

class TESBoundObject : public TESObject
{
public:
    ~TESBoundObject() override;  // 00
    void LoadObjectBound(TESFile* a_mod) override;  // 26
    bool IsBoundObject() const override;  // 27
    bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount) override;  // 37
    NiAVObject* Clone3D(TESObjectREFR* a_ref, bool a_arg3) override;  // 40
    bool ReplaceModel() override;  // 44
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
    std::uint8_t unknown20[0x10];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESObjectWEAP : public TESBoundObject
{
public:
    virtual ~TESObjectWEAP() ;  // 00
    virtual void InitializeData() ;  // 04
    virtual void ClearData() ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void SaveGame(BGSSaveFormBuffer* a_buf) ;  // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf) ;  // 0F
    virtual void InitItemImpl() ;  // 13
    virtual TESFile* GetDescriptionOwnerFile() const ;  // 14
    virtual bool GetPlayable() const ;  // 19
    virtual const char* GetObjectTypeName() const ;  // 39
    void Function28bf20(float a_value);  // compared: 0x28bf20

    std::uint8_t unk30[0x138];  // 30
    AllocatedBlock28bf20* unk168;  // 168
    std::uint8_t unk170[0x220 - 0x170];  // 170
};
static_assert(sizeof(TESObjectWEAP) == 0x220, "TESObjectWEAP size");
