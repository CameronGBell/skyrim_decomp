// Source exposure: mixed (community declarations; the executable's run-time type information; merged units of this project: the included headers; the pinned image listing; included: bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/ByteOrder.h, skyrim_shared/forms/BGSMessage_3237c0.h, skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESObjectBOOK_280760.h, skyrim_shared/forms/TESForm_262b20.h, skyrim_shared/forms/TESFullName_3c8410.h, skyrim_shared/forms/FormIDStorage.h, labelled there).
// Code origin: the form of the function adapted from skyrim_shared/forms/BGSApparatus_25c640.cpp; cases, classes and offsets are original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESAmmo: EXE_RTTI; this view adds the function compared here
// AMMO_DATA, Flag, BGSProjectile, projectile, flags, damage, kNonBolt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESAmmo::Load, data, shortDesc, a_mod: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk09, kDATA, kDESC, kDEST, kDSTD, kEDID, kFULL, kICON, kKSIZ, kMICO, kMODD, kMODL, kMODS, kMODT, kMOSD, kOBND, kONAM, kVMAD, kYNAM, kZNAM, kAmmoForm, kBoltFormVersion, chunkID, soundID, size, swapData, buffer, context, editorID: GUESS(low)
// BGSMessageIcon, BGSPickupPutdownSounds, BGSSoundDescriptorForm, LoadMessageIconChunk, LoadSubrecord, LoadTextureSwaps, TESIcon, TESModel, TESModelTextureSwap, TESValueForm, TESWeightForm, BGSLocalizedString, LoadLocalizedString, AutoMemContext, AutoScrapBuffer, QPtr, kScratchAlignment, ByteOrder, GetChunkSize, GetCurrentSubRecordType, GetFormType, ReadData, SeekNextSubrecord, TESFile, formVersion, isBigEndian, kEditorIDReadLimit, kFormTextContext, FormType, PrepareLoad, SetInitialized, SetFormEditorID, LoadScriptData, LoadObjectBound, LoadData, TESFullName, LoadFullNameChunk, TESTexture, ReadTextureData, BGSDestructibleObjectForm, LoadDestructibleChunk, LoadKeywords, TESDescription, LoadDescriptionChunk, Swap, pickupSound, putdownSound, TESBoundObject, BGSKeywordForm, FormIDStorage, Store: from skyrim_shared/forms/TESObjectBOOK_280760.h and skyrim_shared/forms/BGSMessage_3237c0.h and bscore/AutoMemContext.h and bscore/AutoScrapBuffer_117f070.h and bscore/ByteOrder.h and skyrim_shared/forms/TESFile_262b20.h and skyrim_shared/forms/TESForm_262b20.h and skyrim_shared/forms/TESFullName_3c8410.h and skyrim_shared/forms/FormIDStorage.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/BGSMessage_3237c0.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"
#include "skyrim_shared/forms/TESFullName_3c8410.h"
#include "skyrim_shared/forms/TESObjectBOOK_280760.h"

class BGSProjectile;

struct AMMO_DATA
{
    // Bits of the flags.
    enum Flag : std::uint8_t
    {
        kNonBolt = 4
    };

    BGSProjectile* projectile;  // 00; holds the form id until InitItemImpl looks the form up
    std::uint8_t   flags;       // 08
    std::uint8_t   unk09[3];    // 09
    float          damage;      // 0C
};
static_assert(sizeof(AMMO_DATA) == 0x10, "AMMO_DATA size");

class TESAmmo :
    public TESBoundObject,             // 000
    public TESFullName,                // 030
    public TESModelTextureSwap,        // 040
    public TESIcon,                    // 078
    public BGSMessageIcon,             // 088
    public TESValueForm,               // 0A0
    public TESWeightForm,              // 0B0
    public BGSDestructibleObjectForm,  // 0C0
    public BGSPickupPutdownSounds,     // 0D0
    public TESDescription,             // 0E8
    public BGSKeywordForm              // 0F8
{
public:
    bool Load(TESFile* a_mod) override;

    AMMO_DATA          data;       // 110
    BGSLocalizedString shortDesc;  // 120
};
static_assert(sizeof(TESAmmo) == 0x128, "TESAmmo size");
static_assert(offsetof(TESAmmo, data) == 0x110, "data offset");
