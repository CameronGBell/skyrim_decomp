// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: declarations only; the base classes are those of the image's run-time type information
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObject, TESBoundObject, TESBoundAnimObject: STANDIN EXE_RTTI; partial views
// TESObject::Unk_3B, IsBoundAnimObject, GetWaterType, IsAutoCalc, SetAutoCalc, Clone3D, UnClone3D, IsMarker, IsOcclusionMarker, ReplaceModel, IncRef, DecRef, LoadGraphics: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundObject::SetObjectVoiceType, GetObjectVoiceType, Clone3D, ReplaceModel, GetActivateText, CalculateDoFavor, HandleRemoveItemFromContainer, OnRemove3D, OnCheckModels, OnCopyReference, OnFinishScale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWaterForm, NiAVObject, BGSVoiceType, Actor, a_autoCalc, a_ref, a_arg3, a_voiceType, a_str, a_activator, a_dst, a_arg2, a_toActivate, a_container, a_obj3D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BOUND_DATA, boundData, boundMax, boundMin, NiNPShortPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundObject::unk2C: GUESS(low)
#pragma once

#include <cstdint>

#include "skyrim_shared/forms/TESForm_262b20.h"

// The corners of the box around an object.
struct NiNPShortPoint3
{
    std::int16_t x;  // 00
    std::int16_t y;  // 02
    std::int16_t z;  // 04
};

struct BOUND_DATA
{
    NiNPShortPoint3 boundMin;  // 00
    NiNPShortPoint3 boundMax;  // 06
};
static_assert(sizeof(BOUND_DATA) == 0xC, "BOUND_DATA size");

class Actor;
class BSString;
class BGSVoiceType;
class NiAVObject;
class TESWaterForm;

class TESObject : public TESForm
{
public:
    virtual void          Unk_3B();                                              // 3B
    virtual bool          IsBoundAnimObject();                                   // 3C
    virtual TESWaterForm* GetWaterType() const;                                  // 3D
    virtual bool          IsAutoCalc() const;                                    // 3E
    virtual void          SetAutoCalc(bool a_autoCalc);                          // 3F
    virtual NiAVObject*   Clone3D(TESObjectREFR* a_ref, bool a_arg3);            // 40
    virtual void          UnClone3D(TESObjectREFR* a_ref);                       // 41
    virtual bool          IsMarker();                                            // 42
    virtual bool          IsOcclusionMarker();                                   // 43
    virtual bool          ReplaceModel();                                        // 44
    virtual std::uint32_t IncRef();                                              // 45
    virtual std::uint32_t DecRef();                                              // 46
    virtual NiAVObject*   LoadGraphics(TESObjectREFR* a_ref);                    // 47
};

class TESBoundObject : public TESObject
{
public:
    ~TESBoundObject() override;  // 00

    virtual void          SetObjectVoiceType(BGSVoiceType* a_voiceType);                   // 48
    virtual BGSVoiceType* GetObjectVoiceType() const;                                      // 49
    virtual NiAVObject*   Clone3D(TESObjectREFR* a_ref);                                   // 4A
    virtual bool          ReplaceModel(const char* a_str);                                 // 4B
    virtual bool          GetActivateText(TESObjectREFR* a_activator, BSString& a_dst);    // 4C
    virtual bool          CalculateDoFavor(Actor* a_activator, bool a_arg2, TESObjectREFR* a_toActivate, float a_arg3);  // 4D
    virtual void          HandleRemoveItemFromContainer(TESObjectREFR* a_container);       // 4E
    virtual void          OnRemove3D(NiAVObject* a_obj3D);                                 // 4F
    virtual void          OnCheckModels();                                                 // 50
    virtual void          OnCopyReference();                                               // 51
    virtual void          OnFinishScale();                                                 // 52

    BOUND_DATA    boundData;  // 20
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESBoundAnimObject : public TESBoundObject
{
};
static_assert(sizeof(TESBoundAnimObject) == 0x30, "TESBoundAnimObject size");
