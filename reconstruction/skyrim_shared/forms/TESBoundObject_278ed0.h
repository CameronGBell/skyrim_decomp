// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESBoundObject, TESBoundObject::GetActivateText, TESBoundObject::~TESBoundObject, TESBoundObject::LoadObjectBound, TESBoundObject::IsBoundObject, TESBoundObject::Activate, TESBoundObject::Clone3D, TESBoundObject::ReplaceModel, TESBoundObject::SetObjectVoiceType, TESBoundObject::GetObjectVoiceType, TESBoundObject::CalculateDoFavor, TESBoundObject::HandleRemoveItemFromContainer, TESBoundObject::OnRemove3D, TESBoundObject::OnCheckModels, TESBoundObject::OnCopyReference, TESBoundObject::OnFinishScale, TESObject::~TESObject, TESObject::IsObject, TESObject::GetRefCount, TESObject::Unk_3B, TESObject::IsBoundAnimObject, TESObject::GetWaterType, TESObject::IsAutoCalc, TESObject::SetAutoCalc, TESObject::Clone3D, TESObject::UnClone3D, TESObject::IsMarker, TESObject::IsOcclusionMarker, TESObject::ReplaceModel, TESObject::IncRef, TESObject::DecRef, TESObject::LoadGraphics: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObject, BSString, NiAVObject, BGSVoiceType, Actor, TESWaterForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, TESObjectREFR::extraList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members this body reads are declared
// ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/extradata/ExtraDataList_2ff700.h
// ExtraDataList::GetCount: CRASHLOGGER_PDB(59818@2026.10.24)
// IsCrimeToActivate, GetDisplayFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) GUESS(low); the addresses come from the listing, the names from the sibling unit
// g_activateVerbTake, g_activateVerbSteal, FormatString: GUESS(low); the globals hold string pointers the image selects between, the format helper takes the destination, a format and variadic arguments
// unknown20: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"
#include "../extradata/ExtraDataList_2ff700.h"

class BSString;
class NiAVObject;
class BGSVoiceType;
class Actor;
class TESWaterForm;
class TESObjectREFR;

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
    virtual ~TESBoundObject() ;  // 00
    virtual void LoadObjectBound(TESFile* a_mod) ;  // 26
    virtual bool IsBoundObject() const ;  // 27
    virtual bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount) ;  // 37
    virtual NiAVObject* Clone3D(TESObjectREFR* a_ref, bool a_arg3) ;  // 40
    virtual bool ReplaceModel() ;  // 44
    virtual void SetObjectVoiceType(BGSVoiceType* a_voiceType);  // 48
    virtual BGSVoiceType* GetObjectVoiceType() const;  // 49
    virtual NiAVObject* Clone3D(TESObjectREFR* a_ref);  // 4A
    virtual bool ReplaceModel(const char* a_str);  // 4B
    virtual bool GetActivateText(TESObjectREFR* a_activator, BSString& a_dst);  // compared: 0x278ed0  // slot 4C
    virtual bool CalculateDoFavor(Actor* a_activator, bool a_arg2, TESObjectREFR* a_toActivate, float a_arg3);  // 4D
    virtual void HandleRemoveItemFromContainer(TESObjectREFR* a_container);  // 4E
    virtual void OnRemove3D(NiAVObject* a_obj3D);  // 4F
    virtual void OnCheckModels();  // 50
    virtual void OnCopyReference();  // 51
    virtual void OnFinishScale();  // 52

    std::uint8_t unknown20[0x10];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the
// activate text reads are declared, the rest of the object is kept as bytes
class TESObjectREFR
{
public:
    bool        IsCrimeToActivate();   // 0x2f4a50
    const char* GetDisplayFullName();  // 0x2f08d0

    std::uint8_t  unk00[0x70];
    ExtraDataList extraList;           // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra list offset");

// g_activateVerbTake, g_activateVerbSteal: GUESS(low); the globals hold string pointers the image
// selects between
extern const char* g_activateVerbTake;
extern const char* g_activateVerbSteal;

// FormatString: GUESS(low); the image calls it with the destination, a format, the verb, the display
// name and, on the counted path, the item count
std::int32_t FormatString(BSString* a_dst, const char* a_fmt, ...);
