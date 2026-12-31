// Source exposure: mixed (sibling source; community declarations; the executable's run-time type information; merged units of this project: the included headers; the pinned image listing; included: bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/ByteOrder.h, skyrim_shared/forms/FormIDStorage.h, skyrim_shared/forms/TESBoundObject_3c8410.h, skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESFullName_3c8410.h, skyrim_shared/forms/TESObjectBOOK_280760.h, labelled there).
// Code origin: the subrecords, their order and the work after the light data adapted from the cited sibling function; classes, offsets and the subrecords this game adds are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/teslight.cpp:436
// Adapted bodies: TESObjectLIGH::Load, from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/teslight.cpp:436 (CC0-1.0)
// TESObjectLIGH: STANDIN EXE_RTTI; declared again because the merged ConcreteFormFactory_2734d0.h builds it on a form base that has only the first six virtual functions, and the loader calls later ones
// TESObjectLIGH::Load, a_mod, data, fade, sound, emittanceColor, lensFlare, BGSSoundDescriptorForm, BGSLensFlare: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_LIGH, time, radius, color, flags, fallofExponent, fov, nearDistance, flickerPeriodRecip, flickerIntensityAmplitude, flickerMovementAmplitude: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again together with the light
// NiColor, red, green, blue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSEquipType, BGSEquipSlot, equipSlot, GetEquipSlot, SetEquipSlot, a_slot: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because no merged header has it on the form base used here
// OBJ_LIGH::Endian: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// unk10C, unk124: GUESS(low); the community header treats them as padding
// kDATA, kDEST, kDSTD, kEDID, kFNAM, kFULL, kICON, kLNAM, kMICO, kMODD, kMODL, kMODS, kMODT, kMOSD, kOBND, kSNAM, kVMAD, kLightForm, kDefaultFOV, chunkID, soundID, lensFlareID, size, swapData, buffer, context, editorID: GUESS(low)
// AutoMemContext, AutoScrapBuffer, QPtr, kScratchAlignment, ByteOrder, ByteOrder::Swap, BaseFormComponent: from bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/ByteOrder.h and declarations/BaseFormComponent.h, labelled there
// FormIDStorage, FormIDStorage::Store, FormType, PrepareLoad, SetInitialized, LoadScriptData, LoadData, SetFormEditorID, LoadObjectBound, TESBoundAnimObject, GetChunkSize, GetCurrentSubRecordType, GetFormType, ReadData, SeekNextSubrecord, TESFile, formVersion, isBigEndian, kEditorIDReadLimit, kFormTextContext, BGSDestructibleObjectForm, LoadDestructibleChunk, LoadFullNameChunk, ReadTextureData, TESFullName, TESTexture, BGSMessageIcon, LoadMessageIconChunk, LoadSubrecord, LoadTextureSwaps, TESIcon, TESModel, TESModelTextureSwap, TESValueForm, TESWeightForm: from skyrim_shared/forms/FormIDStorage.h, skyrim_shared/forms/TESBoundObject_3c8410.h, skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESForm_262b20.h, skyrim_shared/forms/TESFullName_3c8410.h and skyrim_shared/forms/TESObjectBOOK_280760.h, labelled there

#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESBoundObject_3c8410.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESFullName_3c8410.h"
#include "skyrim_shared/forms/TESObjectBOOK_280760.h"

class BGSEquipSlot;
class BGSLensFlare;
class BGSSoundDescriptorForm;

class BGSEquipType : public BaseFormComponent
{
public:
    ~BGSEquipType() override;                           // 00
    virtual BGSEquipSlot* GetEquipSlot() const;         // 04
    virtual void SetEquipSlot(BGSEquipSlot* a_slot);    // 05

    BGSEquipSlot* equipSlot;  // 08
};
static_assert(sizeof(BGSEquipType) == 0x10, "BGSEquipType size");

struct NiColor
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
};
static_assert(sizeof(NiColor) == 0xC, "NiColor size");

// The data of a light as its record keeps it.
struct OBJ_LIGH
{
    // Puts the numbers in the machine's order.
    void Endian()
    {
        ByteOrder::Swap(time);
        ByteOrder::Swap(radius);
        ByteOrder::Swap(color);
        ByteOrder::Swap(flags);
        ByteOrder::Swap(fallofExponent);
        ByteOrder::Swap(fov);
        ByteOrder::Swap(nearDistance);
        ByteOrder::Swap(flickerPeriodRecip);
        ByteOrder::Swap(flickerIntensityAmplitude);
        ByteOrder::Swap(flickerMovementAmplitude);
    }

    std::int32_t  time;                       // 00
    std::uint32_t radius;                     // 04
    std::uint32_t color;                      // 08
    std::uint32_t flags;                      // 0C
    float         fallofExponent;             // 10
    float         fov;                        // 14
    float         nearDistance;               // 18
    float         flickerPeriodRecip;         // 1C
    float         flickerIntensityAmplitude;  // 20
    float         flickerMovementAmplitude;   // 24
};
static_assert(sizeof(OBJ_LIGH) == 0x28, "OBJ_LIGH size");

class TESObjectLIGH :
    public TESBoundAnimObject,         // 000
    public TESFullName,                // 030
    public TESModelTextureSwap,        // 040
    public TESIcon,                    // 078
    public BGSMessageIcon,             // 088
    public TESWeightForm,              // 0A0
    public TESValueForm,               // 0B0
    public BGSDestructibleObjectForm,  // 0C0
    public BGSEquipType                // 0D0
{
public:
    bool Load(TESFile* a_mod) override;

    OBJ_LIGH                data;            // 0E0
    float                   fade;            // 108
    std::uint32_t           unk10C;          // 10C
    BGSSoundDescriptorForm* sound;           // 110; holds the form id until InitItemImpl looks the form up
    NiColor                 emittanceColor;  // 118
    std::uint32_t           unk124;          // 124
    BGSLensFlare*           lensFlare;       // 128; holds the form id until InitItemImpl looks the form up
};
static_assert(sizeof(TESObjectLIGH) == 0x130, "TESObjectLIGH size");
static_assert(offsetof(TESObjectLIGH, data) == 0xE0, "TESObjectLIGH::data offset");
static_assert(offsetof(TESObjectLIGH, lensFlare) == 0x128, "TESObjectLIGH::lensFlare offset");
