// Source exposure: mixed (pinned image, community names, CrashLogger names and sibling symbol map via TESForm_262b20.h).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/forms/TESForm_262b20.h for TESForm.
// TESObjectARMA, TESObjectARMA::~TESObjectARMA, TESObjectARMA::InitializeData, TESObjectARMA::ClearData, TESObjectARMA::Load, TESObjectARMA::InitItemImpl, TESObject::~TESObject, TESObject::IsObject, TESObject::GetRefCount, TESObject::Unk_3B, TESObject::IsBoundAnimObject, TESObject::GetWaterType, TESObject::IsAutoCalc, TESObject::SetAutoCalc, TESObject::Clone3D, TESObject::UnClone3D, TESObject::IsMarker, TESObject::IsOcclusionMarker, TESObject::ReplaceModel, TESObject::IncRef, TESObject::DecRef, TESObject::LoadGraphics: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObject, TESWaterForm, NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown20: GUESS(low)
// TESObjectARMA::Function27cf80, Model27cf80, models, name, unk00, unk10, unkC0: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/forms/TESForm_262b20.h"

// TESObjectARMA view local to this unit.
class TESWaterForm;
class NiAVObject;

// TODO bases: the available class context also lists TESRaceForm, BGSBipedObjectForm after the first base; add them in that order if a compared function needs them (cookbook rule 25).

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

// The selected model has a name at offset 08 and a stride of 38.
struct Model27cf80
{
    std::uint64_t unk00;
    void* name;
    std::uint8_t unk10[0x28];
};
static_assert(sizeof(Model27cf80) == 0x38, "model stride");

class TESObjectARMA : public TESObject
{
public:
    virtual ~TESObjectARMA() ;  // 00
    virtual void InitializeData() ;  // 04
    virtual void ClearData() ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void InitItemImpl() ;  // 13
    static void* Function27cf80(TESForm* a_candidate, TESObjectREFR* a_ref);  // compared: 0x27cf80

    std::uint8_t unknown20[0x30];
    Model27cf80 models[2];  // 50
    std::uint8_t unkC0[0xB8];
};
static_assert(sizeof(TESObjectARMA) == 0x178, "TESObjectARMA size");
